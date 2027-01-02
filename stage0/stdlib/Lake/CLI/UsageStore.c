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
lean_object* lean_mk_io_user_error(lean_object*);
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
lean_object* l_Lake_Usage_Store_putRecords(lean_object*, lean_object*, lean_object*);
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
lean_object* l_Lake_Usage_SelfCheck_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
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
lean_object* l_Lake_Usage_Admission_ofStart(lean_object*);
lean_object* l_Lake_Usage_Asked_of(lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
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
lean_object* l_Lean_Toolchain_admitPinned(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1___boxed(lean_object*, lean_object*, lean_object*);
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
static const lean_closure_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qkeys"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtimes"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10_value;
static lean_once_cell_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "its closure's records do not bind: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "log"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is not UTF-8"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "its self-check gave no closure"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "it loaded "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = " modules through the search path, first "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "it recorded "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " for "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = ", where its closure's records give "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " answers differ)"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25_value;
static const lean_closure_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "toolchain-verified"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "its qkeys ran under another runtime than its COMPILE.json names"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "its qcontrib does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtrace"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "its qtrace does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "its qkeys does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36_value;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__37 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__37_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " has no qcontrib"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__38 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__38_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " has no qkeys"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__39 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__39_value;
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
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0(lean_object* v_what_1704_){
_start:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; 
v___x_1706_ = lean_mk_io_user_error(v_what_1704_);
v___x_1707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1706_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0___boxed(lean_object* v_what_1708_, lean_object* v___y_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__0(v_what_1708_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1(uint8_t v___x_1711_, lean_object* v_args_1712_){
_start:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1714_ = lean_box(0);
v___x_1715_ = l_Lake_outputProc(v_args_1712_, v___x_1714_, v___x_1711_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1___boxed(lean_object* v___x_1716_, lean_object* v_args_1717_, lean_object* v___y_1718_){
_start:
{
uint8_t v___x_24417__boxed_1719_; lean_object* v_res_1720_; 
v___x_24417__boxed_1719_ = lean_unbox(v___x_1716_);
v_res_1720_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___lam__1(v___x_24417__boxed_1719_, v_args_1717_);
lean_dec_ref(v_args_1717_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(lean_object* v_dir_1725_, lean_object* v_as_1726_, size_t v_sz_1727_, size_t v_i_1728_, lean_object* v_b_1729_){
_start:
{
uint8_t v___x_1731_; 
v___x_1731_ = lean_usize_dec_lt(v_i_1728_, v_sz_1727_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
lean_dec_ref(v_dir_1725_);
v___x_1732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1732_, 0, v_b_1729_);
return v___x_1732_;
}
else
{
lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v_a_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
lean_dec_ref(v_b_1729_);
v___x_1733_ = lean_box(0);
v___x_1734_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0));
v_a_1735_ = lean_array_uget_borrowed(v_as_1726_, v_i_1728_);
lean_inc(v_a_1735_);
lean_inc_ref(v_dir_1725_);
v___x_1736_ = l_Lake_joinRelative(v_dir_1725_, v_a_1735_);
v___x_1737_ = l_System_FilePath_pathExists(v___x_1736_);
lean_dec_ref(v___x_1736_);
if (v___x_1737_ == 0)
{
lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v___x_1738_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__1));
v___x_1739_ = lean_string_append(v_dir_1725_, v___x_1738_);
v___x_1740_ = lean_string_append(v___x_1739_, v_a_1735_);
v___x_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1740_);
v___x_1742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1742_, 0, v___x_1741_);
v___x_1743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1743_, 0, v___x_1742_);
lean_ctor_set(v___x_1743_, 1, v___x_1733_);
v___x_1744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1744_, 0, v___x_1743_);
return v___x_1744_;
}
else
{
size_t v___x_1745_; size_t v___x_1746_; 
v___x_1745_ = ((size_t)1ULL);
v___x_1746_ = lean_usize_add(v_i_1728_, v___x_1745_);
v_i_1728_ = v___x_1746_;
v_b_1729_ = v___x_1734_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___boxed(lean_object* v_dir_1748_, lean_object* v_as_1749_, lean_object* v_sz_1750_, lean_object* v_i_1751_, lean_object* v_b_1752_, lean_object* v___y_1753_){
_start:
{
size_t v_sz_boxed_1754_; size_t v_i_boxed_1755_; lean_object* v_res_1756_; 
v_sz_boxed_1754_ = lean_unbox_usize(v_sz_1750_);
lean_dec(v_sz_1750_);
v_i_boxed_1755_ = lean_unbox_usize(v_i_1751_);
lean_dec(v_i_1751_);
v_res_1756_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(v_dir_1748_, v_as_1749_, v_sz_boxed_1754_, v_i_boxed_1755_, v_b_1752_);
lean_dec_ref(v_as_1749_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(lean_object* v_dir_1757_, lean_object* v_as_1758_, size_t v_sz_1759_, size_t v_i_1760_, lean_object* v_b_1761_){
_start:
{
lean_object* v_a_1764_; uint8_t v___x_1768_; 
v___x_1768_ = lean_usize_dec_lt(v_i_1760_, v_sz_1759_);
if (v___x_1768_ == 0)
{
lean_object* v___x_1769_; 
lean_dec_ref(v_dir_1757_);
v___x_1769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1769_, 0, v_b_1761_);
return v___x_1769_;
}
else
{
lean_object* v_fst_1770_; lean_object* v_snd_1771_; lean_object* v___x_1773_; uint8_t v_isShared_1774_; uint8_t v_isSharedCheck_1826_; 
v_fst_1770_ = lean_ctor_get(v_b_1761_, 0);
v_snd_1771_ = lean_ctor_get(v_b_1761_, 1);
v_isSharedCheck_1826_ = !lean_is_exclusive(v_b_1761_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1773_ = v_b_1761_;
v_isShared_1774_ = v_isSharedCheck_1826_;
goto v_resetjp_1772_;
}
else
{
lean_inc(v_snd_1771_);
lean_inc(v_fst_1770_);
lean_dec(v_b_1761_);
v___x_1773_ = lean_box(0);
v_isShared_1774_ = v_isSharedCheck_1826_;
goto v_resetjp_1772_;
}
v_resetjp_1772_:
{
lean_object* v_a_1775_; lean_object* v___x_1776_; 
v_a_1775_ = lean_array_uget_borrowed(v_as_1758_, v_i_1760_);
lean_inc(v_a_1775_);
lean_inc_ref(v_dir_1757_);
v___x_1776_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1757_, v_a_1775_);
if (lean_obj_tag(v___x_1776_) == 0)
{
lean_object* v_a_1777_; 
v_a_1777_ = lean_ctor_get(v___x_1776_, 0);
lean_inc(v_a_1777_);
lean_dec_ref_known(v___x_1776_, 1);
if (lean_obj_tag(v_a_1777_) == 1)
{
lean_object* v_val_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1811_; 
v_val_1778_ = lean_ctor_get(v_a_1777_, 0);
v_isSharedCheck_1811_ = !lean_is_exclusive(v_a_1777_);
if (v_isSharedCheck_1811_ == 0)
{
v___x_1780_ = v_a_1777_;
v_isShared_1781_ = v_isSharedCheck_1811_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_val_1778_);
lean_dec(v_a_1777_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1811_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v___x_1782_; 
v___x_1782_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_1778_);
if (lean_obj_tag(v___x_1782_) == 0)
{
lean_object* v_a_1783_; lean_object* v_sha256_1784_; lean_object* v___x_1786_; 
v_a_1783_ = lean_ctor_get(v___x_1782_, 0);
lean_inc(v_a_1783_);
lean_dec_ref_known(v___x_1782_, 1);
v_sha256_1784_ = lean_ctor_get(v_a_1783_, 0);
lean_inc_ref(v_sha256_1784_);
if (v_isShared_1774_ == 0)
{
lean_ctor_set(v___x_1773_, 1, v_val_1778_);
lean_ctor_set(v___x_1773_, 0, v_sha256_1784_);
v___x_1786_ = v___x_1773_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_sha256_1784_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v_val_1778_);
v___x_1786_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
lean_object* v___x_1787_; lean_object* v___x_1789_; 
v___x_1787_ = lean_array_push(v_fst_1770_, v___x_1786_);
lean_inc(v_a_1783_);
if (v_isShared_1781_ == 0)
{
lean_ctor_set(v___x_1780_, 0, v_a_1783_);
v___x_1789_ = v___x_1780_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v_a_1783_);
v___x_1789_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1798_; 
v_isSharedCheck_1798_ = !lean_is_exclusive(v_a_1783_);
if (v_isSharedCheck_1798_ == 0)
{
lean_object* v_unused_1799_; lean_object* v_unused_1800_; 
v_unused_1799_ = lean_ctor_get(v_a_1783_, 1);
lean_dec(v_unused_1799_);
v_unused_1800_ = lean_ctor_get(v_a_1783_, 0);
lean_dec(v_unused_1800_);
v___x_1791_ = v_a_1783_;
v_isShared_1792_ = v_isSharedCheck_1798_;
goto v_resetjp_1790_;
}
else
{
lean_dec(v_a_1783_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1798_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1794_; 
lean_inc(v_a_1775_);
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v___x_1789_);
lean_ctor_set(v___x_1791_, 0, v_a_1775_);
v___x_1794_ = v___x_1791_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v_a_1775_);
lean_ctor_set(v_reuseFailAlloc_1797_, 1, v___x_1789_);
v___x_1794_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1795_ = lean_array_push(v_snd_1771_, v___x_1794_);
v___x_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1787_);
lean_ctor_set(v___x_1796_, 1, v___x_1795_);
v_a_1764_ = v___x_1796_;
goto v___jp_1763_;
}
}
}
}
}
else
{
lean_object* v_a_1803_; lean_object* v___x_1805_; uint8_t v_isShared_1806_; uint8_t v_isSharedCheck_1810_; 
lean_del_object(v___x_1780_);
lean_dec(v_val_1778_);
lean_del_object(v___x_1773_);
lean_dec(v_snd_1771_);
lean_dec(v_fst_1770_);
lean_dec_ref(v_dir_1757_);
v_a_1803_ = lean_ctor_get(v___x_1782_, 0);
v_isSharedCheck_1810_ = !lean_is_exclusive(v___x_1782_);
if (v_isSharedCheck_1810_ == 0)
{
v___x_1805_ = v___x_1782_;
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
else
{
lean_inc(v_a_1803_);
lean_dec(v___x_1782_);
v___x_1805_ = lean_box(0);
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
v_resetjp_1804_:
{
lean_object* v___x_1808_; 
if (v_isShared_1806_ == 0)
{
v___x_1808_ = v___x_1805_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v_a_1803_);
v___x_1808_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
return v___x_1808_;
}
}
}
}
}
else
{
lean_object* v___x_1812_; lean_object* v___x_1814_; 
lean_dec(v_a_1777_);
v___x_1812_ = lean_box(0);
lean_inc(v_a_1775_);
if (v_isShared_1774_ == 0)
{
lean_ctor_set(v___x_1773_, 1, v___x_1812_);
lean_ctor_set(v___x_1773_, 0, v_a_1775_);
v___x_1814_ = v___x_1773_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v_a_1775_);
lean_ctor_set(v_reuseFailAlloc_1817_, 1, v___x_1812_);
v___x_1814_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = lean_array_push(v_snd_1771_, v___x_1814_);
v___x_1816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1816_, 0, v_fst_1770_);
lean_ctor_set(v___x_1816_, 1, v___x_1815_);
v_a_1764_ = v___x_1816_;
goto v___jp_1763_;
}
}
}
else
{
lean_object* v_a_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1825_; 
lean_del_object(v___x_1773_);
lean_dec(v_snd_1771_);
lean_dec(v_fst_1770_);
lean_dec_ref(v_dir_1757_);
v_a_1818_ = lean_ctor_get(v___x_1776_, 0);
v_isSharedCheck_1825_ = !lean_is_exclusive(v___x_1776_);
if (v_isSharedCheck_1825_ == 0)
{
v___x_1820_ = v___x_1776_;
v_isShared_1821_ = v_isSharedCheck_1825_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_a_1818_);
lean_dec(v___x_1776_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1825_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v___x_1823_; 
if (v_isShared_1821_ == 0)
{
v___x_1823_ = v___x_1820_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_a_1818_);
v___x_1823_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
return v___x_1823_;
}
}
}
}
}
v___jp_1763_:
{
size_t v___x_1765_; size_t v___x_1766_; 
v___x_1765_ = ((size_t)1ULL);
v___x_1766_ = lean_usize_add(v_i_1760_, v___x_1765_);
v_i_1760_ = v___x_1766_;
v_b_1761_ = v_a_1764_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2___boxed(lean_object* v_dir_1827_, lean_object* v_as_1828_, lean_object* v_sz_1829_, lean_object* v_i_1830_, lean_object* v_b_1831_, lean_object* v___y_1832_){
_start:
{
size_t v_sz_boxed_1833_; size_t v_i_boxed_1834_; lean_object* v_res_1835_; 
v_sz_boxed_1833_ = lean_unbox_usize(v_sz_1829_);
lean_dec(v_sz_1829_);
v_i_boxed_1834_ = lean_unbox_usize(v_i_1830_);
lean_dec(v_i_1830_);
v_res_1835_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(v_dir_1827_, v_as_1828_, v_sz_boxed_1833_, v_i_boxed_1834_, v_b_1831_);
lean_dec_ref(v_as_1828_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(size_t v_sz_1836_, size_t v_i_1837_, lean_object* v_bs_1838_){
_start:
{
uint8_t v___x_1839_; 
v___x_1839_ = lean_usize_dec_lt(v_i_1837_, v_sz_1836_);
if (v___x_1839_ == 0)
{
lean_object* v___x_1840_; 
v___x_1840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1840_, 0, v_bs_1838_);
return v___x_1840_;
}
else
{
lean_object* v_v_1841_; lean_object* v___x_1842_; 
v_v_1841_ = lean_array_uget_borrowed(v_bs_1838_, v_i_1837_);
lean_inc(v_v_1841_);
v___x_1842_ = l_Lake_instFromJsonLogEntry_fromJson(v_v_1841_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec_ref(v_bs_1838_);
v_a_1843_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1842_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1842_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
else
{
lean_object* v_a_1851_; lean_object* v___x_1852_; lean_object* v_bs_x27_1853_; size_t v___x_1854_; size_t v___x_1855_; lean_object* v___x_1856_; 
v_a_1851_ = lean_ctor_get(v___x_1842_, 0);
lean_inc(v_a_1851_);
lean_dec_ref_known(v___x_1842_, 1);
v___x_1852_ = lean_unsigned_to_nat(0u);
v_bs_x27_1853_ = lean_array_uset(v_bs_1838_, v_i_1837_, v___x_1852_);
v___x_1854_ = ((size_t)1ULL);
v___x_1855_ = lean_usize_add(v_i_1837_, v___x_1854_);
v___x_1856_ = lean_array_uset(v_bs_x27_1853_, v_i_1837_, v_a_1851_);
v_i_1837_ = v___x_1855_;
v_bs_1838_ = v___x_1856_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5___boxed(lean_object* v_sz_1858_, lean_object* v_i_1859_, lean_object* v_bs_1860_){
_start:
{
size_t v_sz_boxed_1861_; size_t v_i_boxed_1862_; lean_object* v_res_1863_; 
v_sz_boxed_1861_ = lean_unbox_usize(v_sz_1858_);
lean_dec(v_sz_1858_);
v_i_boxed_1862_ = lean_unbox_usize(v_i_1859_);
lean_dec(v_i_1859_);
v_res_1863_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(v_sz_boxed_1861_, v_i_boxed_1862_, v_bs_1860_);
return v_res_1863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5(lean_object* v_x_1864_){
_start:
{
if (lean_obj_tag(v_x_1864_) == 4)
{
lean_object* v_elems_1865_; size_t v_sz_1866_; size_t v___x_1867_; lean_object* v___x_1868_; 
v_elems_1865_ = lean_ctor_get(v_x_1864_, 0);
lean_inc_ref(v_elems_1865_);
lean_dec_ref_known(v_x_1864_, 1);
v_sz_1866_ = lean_array_size(v_elems_1865_);
v___x_1867_ = ((size_t)0ULL);
v___x_1868_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(v_sz_1866_, v___x_1867_, v_elems_1865_);
return v___x_1868_;
}
else
{
lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1869_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0));
v___x_1870_ = lean_unsigned_to_nat(80u);
v___x_1871_ = l_Lean_Json_pretty(v_x_1864_, v___x_1870_);
v___x_1872_ = lean_string_append(v___x_1869_, v___x_1871_);
lean_dec_ref(v___x_1871_);
v___x_1873_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1));
v___x_1874_ = lean_string_append(v___x_1872_, v___x_1873_);
v___x_1875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1874_);
return v___x_1875_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(lean_object* v_store_1876_, size_t v_sz_1877_, size_t v_i_1878_, lean_object* v_bs_1879_){
_start:
{
uint8_t v___x_1880_; 
v___x_1880_ = lean_usize_dec_lt(v_i_1878_, v_sz_1877_);
if (v___x_1880_ == 0)
{
lean_dec_ref(v_store_1876_);
return v_bs_1879_;
}
else
{
lean_object* v_v_1881_; lean_object* v___x_1882_; lean_object* v_bs_x27_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; size_t v___x_1886_; size_t v___x_1887_; lean_object* v___x_1888_; 
v_v_1881_ = lean_array_uget(v_bs_1879_, v_i_1878_);
v___x_1882_ = lean_unsigned_to_nat(0u);
v_bs_x27_1883_ = lean_array_uset(v_bs_1879_, v_i_1878_, v___x_1882_);
lean_inc(v_v_1881_);
lean_inc_ref(v_store_1876_);
v___x_1884_ = l_Lake_Usage_Store_casPath(v_store_1876_, v_v_1881_);
v___x_1885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1885_, 0, v_v_1881_);
lean_ctor_set(v___x_1885_, 1, v___x_1884_);
v___x_1886_ = ((size_t)1ULL);
v___x_1887_ = lean_usize_add(v_i_1878_, v___x_1886_);
v___x_1888_ = lean_array_uset(v_bs_x27_1883_, v_i_1878_, v___x_1885_);
v_i_1878_ = v___x_1887_;
v_bs_1879_ = v___x_1888_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3___boxed(lean_object* v_store_1890_, lean_object* v_sz_1891_, lean_object* v_i_1892_, lean_object* v_bs_1893_){
_start:
{
size_t v_sz_boxed_1894_; size_t v_i_boxed_1895_; lean_object* v_res_1896_; 
v_sz_boxed_1894_ = lean_unbox_usize(v_sz_1891_);
lean_dec(v_sz_1891_);
v_i_boxed_1895_ = lean_unbox_usize(v_i_1892_);
lean_dec(v_i_1892_);
v_res_1896_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_store_1890_, v_sz_boxed_1894_, v_i_boxed_1895_, v_bs_1893_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(size_t v_sz_1897_, size_t v_i_1898_, lean_object* v_bs_1899_){
_start:
{
uint8_t v___x_1900_; 
v___x_1900_ = lean_usize_dec_lt(v_i_1898_, v_sz_1897_);
if (v___x_1900_ == 0)
{
return v_bs_1899_;
}
else
{
lean_object* v_v_1901_; lean_object* v_fst_1902_; lean_object* v_snd_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1931_; 
v_v_1901_ = lean_array_uget(v_bs_1899_, v_i_1898_);
v_fst_1902_ = lean_ctor_get(v_v_1901_, 0);
v_snd_1903_ = lean_ctor_get(v_v_1901_, 1);
v_isSharedCheck_1931_ = !lean_is_exclusive(v_v_1901_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1905_ = v_v_1901_;
v_isShared_1906_ = v_isSharedCheck_1931_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_snd_1903_);
lean_inc(v_fst_1902_);
lean_dec(v_v_1901_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1931_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1907_; lean_object* v_bs_x27_1908_; lean_object* v___y_1910_; 
v___x_1907_ = lean_unsigned_to_nat(0u);
v_bs_x27_1908_ = lean_array_uset(v_bs_1899_, v_i_1898_, v___x_1907_);
if (lean_obj_tag(v_snd_1903_) == 0)
{
lean_object* v___x_1915_; lean_object* v___x_1917_; 
v___x_1915_ = lean_box(0);
if (v_isShared_1906_ == 0)
{
lean_ctor_set(v___x_1905_, 1, v___x_1915_);
v___x_1917_ = v___x_1905_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v_fst_1902_);
lean_ctor_set(v_reuseFailAlloc_1918_, 1, v___x_1915_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
v___y_1910_ = v___x_1917_;
goto v___jp_1909_;
}
}
else
{
lean_object* v_val_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1930_; 
v_val_1919_ = lean_ctor_get(v_snd_1903_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v_snd_1903_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1921_ = v_snd_1903_;
v_isShared_1922_ = v_isSharedCheck_1930_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_val_1919_);
lean_dec(v_snd_1903_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1930_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v_sha256_1923_; lean_object* v___x_1925_; 
v_sha256_1923_ = lean_ctor_get(v_val_1919_, 0);
lean_inc_ref(v_sha256_1923_);
lean_dec(v_val_1919_);
if (v_isShared_1922_ == 0)
{
lean_ctor_set(v___x_1921_, 0, v_sha256_1923_);
v___x_1925_ = v___x_1921_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v_sha256_1923_);
v___x_1925_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
lean_object* v___x_1927_; 
if (v_isShared_1906_ == 0)
{
lean_ctor_set(v___x_1905_, 1, v___x_1925_);
v___x_1927_ = v___x_1905_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_fst_1902_);
lean_ctor_set(v_reuseFailAlloc_1928_, 1, v___x_1925_);
v___x_1927_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
v___y_1910_ = v___x_1927_;
goto v___jp_1909_;
}
}
}
}
v___jp_1909_:
{
size_t v___x_1911_; size_t v___x_1912_; lean_object* v___x_1913_; 
v___x_1911_ = ((size_t)1ULL);
v___x_1912_ = lean_usize_add(v_i_1898_, v___x_1911_);
v___x_1913_ = lean_array_uset(v_bs_x27_1908_, v_i_1898_, v___y_1910_);
v_i_1898_ = v___x_1912_;
v_bs_1899_ = v___x_1913_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4___boxed(lean_object* v_sz_1932_, lean_object* v_i_1933_, lean_object* v_bs_1934_){
_start:
{
size_t v_sz_boxed_1935_; size_t v_i_boxed_1936_; lean_object* v_res_1937_; 
v_sz_boxed_1935_ = lean_unbox_usize(v_sz_1932_);
lean_dec(v_sz_1932_);
v_i_boxed_1936_ = lean_unbox_usize(v_i_1933_);
lean_dec(v_i_1933_);
v_res_1937_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(v_sz_boxed_1935_, v_i_boxed_1936_, v_bs_1934_);
return v_res_1937_;
}
}
static size_t _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11(void){
_start:
{
lean_object* v___x_1951_; size_t v_sz_1952_; 
v___x_1951_ = l_Lake_Usage_outputParts;
v_sz_1952_ = lean_array_size(v___x_1951_);
return v_sz_1952_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(lean_object* v_store_1998_, lean_object* v_spec_1999_, lean_object* v_dir_2000_, lean_object* v_scratch_2001_, lean_object* v_writer_2002_, lean_object* v_commit_x3f_2003_){
_start:
{
lean_object* v___y_2009_; lean_object* v_a_2010_; lean_object* v___f_2019_; lean_object* v_identity_2020_; lean_object* v___y_2022_; lean_object* v___y_2023_; lean_object* v___y_2024_; lean_object* v___y_2025_; lean_object* v___y_2026_; lean_object* v___y_2027_; lean_object* v___y_2028_; lean_object* v___y_2029_; uint8_t v___y_2030_; lean_object* v___y_2031_; lean_object* v___y_2032_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v_a_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2800_; 
v___f_2019_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5));
lean_inc_ref(v_spec_1999_);
v_identity_2020_ = l_Lake_Usage_compileIdentity(v_spec_1999_);
v___x_2038_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6));
lean_inc_ref(v_dir_2000_);
v___x_2039_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_2000_, v___x_2038_);
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2800_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2800_ == 0)
{
v___x_2042_ = v___x_2039_;
v_isShared_2043_ = v_isSharedCheck_2800_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_a_2040_);
lean_dec(v___x_2039_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2800_;
goto v_resetjp_2041_;
}
v___jp_2005_:
{
lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2006_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__1));
v___x_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
return v___x_2007_;
}
v___jp_2008_:
{
lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; 
v___x_2011_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__2));
v___x_2012_ = lean_string_append(v___y_2009_, v___x_2011_);
v___x_2013_ = lean_string_append(v___x_2012_, v_a_2010_);
lean_dec_ref(v_a_2010_);
v___x_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2014_, 0, v___x_2013_);
v___x_2015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2015_, 0, v___x_2014_);
return v___x_2015_;
}
v___jp_2016_:
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2017_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__4));
v___x_2018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2017_);
return v___x_2018_;
}
v___jp_2021_:
{
lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; 
v___x_2033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2033_, 0, v___y_2028_);
v___x_2034_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2034_, 0, v_identity_2020_);
lean_ctor_set(v___x_2034_, 1, v___y_2023_);
lean_ctor_set(v___x_2034_, 2, v___y_2029_);
lean_ctor_set(v___x_2034_, 3, v___y_2032_);
lean_ctor_set(v___x_2034_, 4, v___x_2033_);
lean_ctor_set(v___x_2034_, 5, v___y_2026_);
lean_ctor_set(v___x_2034_, 6, v___y_2031_);
lean_ctor_set(v___x_2034_, 7, v___y_2025_);
lean_ctor_set(v___x_2034_, 8, v___y_2022_);
lean_ctor_set_uint8(v___x_2034_, sizeof(void*)*9, v___y_2030_);
v___x_2035_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2035_, 0, v___y_2024_);
lean_ctor_set(v___x_2035_, 1, v___y_2027_);
lean_ctor_set(v___x_2035_, 2, v___x_2034_);
v___x_2036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2036_, 0, v___x_2035_);
v___x_2037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2037_, 0, v___x_2036_);
return v___x_2037_;
}
v_resetjp_2041_:
{
if (lean_obj_tag(v_a_2040_) == 1)
{
lean_object* v_val_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2793_; 
lean_del_object(v___x_2042_);
v_val_2044_ = lean_ctor_get(v_a_2040_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v_a_2040_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2046_ = v_a_2040_;
v_isShared_2047_ = v_isSharedCheck_2793_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_val_2044_);
lean_dec(v_a_2040_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2793_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v_a_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2792_; 
v___x_2048_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7));
lean_inc_ref(v_dir_2000_);
v___x_2049_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_2000_, v___x_2048_);
v_a_2050_ = lean_ctor_get(v___x_2049_, 0);
v_isSharedCheck_2792_ = !lean_is_exclusive(v___x_2049_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2052_ = v___x_2049_;
v_isShared_2053_ = v_isSharedCheck_2792_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_a_2050_);
lean_dec(v___x_2049_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2792_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
if (lean_obj_tag(v_a_2050_) == 1)
{
lean_object* v_val_2054_; lean_object* v___x_2056_; uint8_t v_isShared_2057_; uint8_t v_isSharedCheck_2785_; 
v_val_2054_ = lean_ctor_get(v_a_2050_, 0);
v_isSharedCheck_2785_ = !lean_is_exclusive(v_a_2050_);
if (v_isSharedCheck_2785_ == 0)
{
v___x_2056_ = v_a_2050_;
v_isShared_2057_ = v_isSharedCheck_2785_;
goto v_resetjp_2055_;
}
else
{
lean_inc(v_val_2054_);
lean_dec(v_a_2050_);
v___x_2056_ = lean_box(0);
v_isShared_2057_ = v_isSharedCheck_2785_;
goto v_resetjp_2055_;
}
v_resetjp_2055_:
{
lean_object* v_module_2058_; uint8_t v_isModule_2059_; lean_object* v_compilerDigest_2060_; lean_object* v_toolchainGithash_2061_; lean_object* v_toolchainRoot_2062_; lean_object* v_runtimeDigest_2063_; lean_object* v___y_2065_; lean_object* v___y_2066_; lean_object* v___y_2067_; lean_object* v___y_2068_; lean_object* v___y_2069_; lean_object* v___y_2070_; lean_object* v___y_2071_; lean_object* v___y_2072_; lean_object* v___y_2073_; lean_object* v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; uint8_t v___y_2077_; size_t v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2107_; lean_object* v___y_2108_; lean_object* v___y_2109_; lean_object* v___y_2110_; lean_object* v___y_2111_; lean_object* v___y_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2117_; uint8_t v___y_2118_; lean_object* v___y_2119_; size_t v___y_2120_; lean_object* v___y_2121_; lean_object* v___y_2122_; lean_object* v___y_2128_; lean_object* v___y_2129_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v___y_2134_; lean_object* v___y_2135_; lean_object* v___y_2136_; lean_object* v___y_2137_; uint8_t v___y_2138_; size_t v___y_2139_; lean_object* v___y_2140_; lean_object* v___y_2141_; lean_object* v___y_2142_; lean_object* v___y_2148_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2153_; lean_object* v___y_2154_; lean_object* v___y_2155_; lean_object* v___y_2156_; uint8_t v___y_2157_; size_t v___y_2158_; lean_object* v___y_2159_; lean_object* v___y_2160_; lean_object* v___y_2169_; lean_object* v___y_2170_; lean_object* v___y_2171_; lean_object* v___y_2172_; lean_object* v___y_2173_; lean_object* v___y_2174_; lean_object* v___y_2175_; lean_object* v___y_2176_; uint8_t v___y_2177_; lean_object* v___y_2178_; lean_object* v___y_2179_; size_t v___y_2180_; lean_object* v_blobs_2181_; lean_object* v___y_2193_; lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v___y_2196_; lean_object* v___y_2197_; lean_object* v___y_2198_; lean_object* v___y_2199_; lean_object* v___y_2200_; uint8_t v___y_2201_; size_t v___y_2202_; lean_object* v___y_2203_; lean_object* v_blobs_2204_; lean_object* v___y_2228_; lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; uint8_t v___y_2235_; lean_object* v___y_2236_; lean_object* v___y_2237_; size_t v___y_2238_; lean_object* v_blobs_2239_; lean_object* v___x_2314_; lean_object* v___y_2316_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v___y_2319_; uint8_t v___y_2320_; lean_object* v___y_2321_; size_t v___y_2322_; lean_object* v___y_2323_; lean_object* v___x_2386_; uint8_t v___x_2387_; uint8_t v___y_2389_; lean_object* v___y_2390_; lean_object* v___y_2391_; lean_object* v___y_2392_; lean_object* v___y_2393_; lean_object* v___y_2394_; lean_object* v___y_2395_; size_t v___y_2396_; lean_object* v___y_2397_; lean_object* v___y_2532_; uint8_t v___y_2533_; lean_object* v___y_2534_; lean_object* v___y_2535_; lean_object* v___y_2536_; lean_object* v___y_2537_; size_t v___y_2538_; lean_object* v_start_2539_; lean_object* v___f_2549_; lean_object* v___y_2551_; uint8_t v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; size_t v___y_2555_; lean_object* v_trace_x3f_2556_; lean_object* v___y_2611_; lean_object* v___y_2612_; lean_object* v___y_2613_; size_t v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2700_; lean_object* v___y_2701_; size_t v___y_2702_; lean_object* v___y_2703_; lean_object* v___y_2714_; 
v_module_2058_ = lean_ctor_get(v_spec_1999_, 0);
lean_inc(v_module_2058_);
v_isModule_2059_ = lean_ctor_get_uint8(v_spec_1999_, sizeof(void*)*22);
v_compilerDigest_2060_ = lean_ctor_get(v_spec_1999_, 12);
lean_inc_ref(v_compilerDigest_2060_);
v_toolchainGithash_2061_ = lean_ctor_get(v_spec_1999_, 14);
lean_inc_ref(v_toolchainGithash_2061_);
v_toolchainRoot_2062_ = lean_ctor_get(v_spec_1999_, 17);
v_runtimeDigest_2063_ = lean_ctor_get(v_spec_1999_, 18);
lean_inc(v_runtimeDigest_2063_);
v___x_2314_ = lean_unsigned_to_nat(2u);
v___x_2386_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12));
v___x_2387_ = 1;
v___f_2549_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26));
if (v_isModule_2059_ == 0)
{
lean_object* v___x_2783_; 
v___x_2783_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5));
v___y_2714_ = v___x_2783_;
goto v___jp_2713_;
}
else
{
lean_object* v___x_2784_; 
v___x_2784_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__37));
v___y_2714_ = v___x_2784_;
goto v___jp_2713_;
}
v___jp_2064_:
{
lean_object* v___x_2082_; size_t v_sz_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2091_; 
v___x_2082_ = lean_box(0);
v_sz_2083_ = lean_array_size(v___y_2070_);
lean_inc(v___y_2070_);
v___x_2084_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(v_sz_2083_, v___y_2078_, v___y_2070_);
lean_inc_ref(v_identity_2020_);
v___x_2085_ = lean_alloc_ctor(0, 17, 0);
lean_ctor_set(v___x_2085_, 0, v_module_2058_);
lean_ctor_set(v___x_2085_, 1, v_identity_2020_);
lean_ctor_set(v___x_2085_, 2, v___y_2074_);
lean_ctor_set(v___x_2085_, 3, v___y_2071_);
lean_ctor_set(v___x_2085_, 4, v___y_2065_);
lean_ctor_set(v___x_2085_, 5, v___y_2066_);
lean_ctor_set(v___x_2085_, 6, v___y_2081_);
lean_ctor_set(v___x_2085_, 7, v___x_2082_);
lean_ctor_set(v___x_2085_, 8, v___y_2072_);
lean_ctor_set(v___x_2085_, 9, v___x_2084_);
lean_ctor_set(v___x_2085_, 10, v_toolchainGithash_2061_);
lean_ctor_set(v___x_2085_, 11, v_compilerDigest_2060_);
lean_ctor_set(v___x_2085_, 12, v___y_2079_);
lean_ctor_set(v___x_2085_, 13, v_writer_2002_);
lean_ctor_set(v___x_2085_, 14, v___x_2082_);
lean_ctor_set(v___x_2085_, 15, v_commit_x3f_2003_);
lean_ctor_set(v___x_2085_, 16, v___y_2080_);
lean_inc_ref(v___x_2085_);
v___x_2086_ = l_Lake_Usage_Entry_toJson(v___x_2085_);
v___x_2087_ = l_Lake_Usage_canonicalJson(v___x_2086_);
lean_inc_ref(v___x_2087_);
v___x_2088_ = lean_string_to_utf8(v___x_2087_);
v___x_2089_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_2088_);
lean_dec_ref(v___x_2088_);
if (v_isShared_2057_ == 0)
{
lean_ctor_set(v___x_2056_, 0, v___x_2089_);
v___x_2091_ = v___x_2056_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v___x_2089_);
v___x_2091_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
lean_object* v___x_2093_; 
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 0, v___x_2087_);
v___x_2093_ = v___x_2046_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v___x_2087_);
v___x_2093_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
if (lean_obj_tag(v___y_2073_) == 0)
{
v___y_2022_ = v___y_2070_;
v___y_2023_ = v___x_2091_;
v___y_2024_ = v___x_2085_;
v___y_2025_ = v___y_2075_;
v___y_2026_ = v___y_2067_;
v___y_2027_ = v___y_2076_;
v___y_2028_ = v___y_2068_;
v___y_2029_ = v___x_2093_;
v___y_2030_ = v___y_2077_;
v___y_2031_ = v___y_2069_;
v___y_2032_ = v___x_2082_;
goto v___jp_2021_;
}
else
{
lean_object* v_val_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2103_; 
v_val_2094_ = lean_ctor_get(v___y_2073_, 0);
v_isSharedCheck_2103_ = !lean_is_exclusive(v___y_2073_);
if (v_isSharedCheck_2103_ == 0)
{
v___x_2096_ = v___y_2073_;
v_isShared_2097_ = v_isSharedCheck_2103_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_val_2094_);
lean_dec(v___y_2073_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2103_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v_snd_2098_; lean_object* v_fst_2099_; lean_object* v___x_2101_; 
v_snd_2098_ = lean_ctor_get(v_val_2094_, 1);
lean_inc(v_snd_2098_);
lean_dec(v_val_2094_);
v_fst_2099_ = lean_ctor_get(v_snd_2098_, 0);
lean_inc(v_fst_2099_);
lean_dec(v_snd_2098_);
if (v_isShared_2097_ == 0)
{
lean_ctor_set(v___x_2096_, 0, v_fst_2099_);
v___x_2101_ = v___x_2096_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v_fst_2099_);
v___x_2101_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
v___y_2022_ = v___y_2070_;
v___y_2023_ = v___x_2091_;
v___y_2024_ = v___x_2085_;
v___y_2025_ = v___y_2075_;
v___y_2026_ = v___y_2067_;
v___y_2027_ = v___y_2076_;
v___y_2028_ = v___y_2068_;
v___y_2029_ = v___x_2093_;
v___y_2030_ = v___y_2077_;
v___y_2031_ = v___y_2069_;
v___y_2032_ = v___x_2101_;
goto v___jp_2021_;
}
}
}
}
}
}
v___jp_2106_:
{
if (lean_obj_tag(v___y_2108_) == 0)
{
lean_object* v___x_2123_; 
v___x_2123_ = lean_box(0);
v___y_2065_ = v___y_2107_;
v___y_2066_ = v___y_2122_;
v___y_2067_ = v___y_2108_;
v___y_2068_ = v___y_2109_;
v___y_2069_ = v___y_2110_;
v___y_2070_ = v___y_2111_;
v___y_2071_ = v___y_2112_;
v___y_2072_ = v___y_2113_;
v___y_2073_ = v___y_2114_;
v___y_2074_ = v___y_2115_;
v___y_2075_ = v___y_2116_;
v___y_2076_ = v___y_2117_;
v___y_2077_ = v___y_2118_;
v___y_2078_ = v___y_2120_;
v___y_2079_ = v___y_2119_;
v___y_2080_ = v___y_2121_;
v___y_2081_ = v___x_2123_;
goto v___jp_2064_;
}
else
{
lean_object* v_val_2124_; lean_object* v_sha256_2125_; lean_object* v___x_2126_; 
v_val_2124_ = lean_ctor_get(v___y_2108_, 0);
v_sha256_2125_ = lean_ctor_get(v_val_2124_, 0);
lean_inc_ref(v_sha256_2125_);
v___x_2126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2126_, 0, v_sha256_2125_);
v___y_2065_ = v___y_2107_;
v___y_2066_ = v___y_2122_;
v___y_2067_ = v___y_2108_;
v___y_2068_ = v___y_2109_;
v___y_2069_ = v___y_2110_;
v___y_2070_ = v___y_2111_;
v___y_2071_ = v___y_2112_;
v___y_2072_ = v___y_2113_;
v___y_2073_ = v___y_2114_;
v___y_2074_ = v___y_2115_;
v___y_2075_ = v___y_2116_;
v___y_2076_ = v___y_2117_;
v___y_2077_ = v___y_2118_;
v___y_2078_ = v___y_2120_;
v___y_2079_ = v___y_2119_;
v___y_2080_ = v___y_2121_;
v___y_2081_ = v___x_2126_;
goto v___jp_2064_;
}
}
v___jp_2127_:
{
if (lean_obj_tag(v___y_2131_) == 0)
{
lean_object* v___x_2143_; 
v___x_2143_ = lean_box(0);
v___y_2107_ = v___y_2128_;
v___y_2108_ = v___y_2129_;
v___y_2109_ = v___y_2130_;
v___y_2110_ = v___y_2131_;
v___y_2111_ = v___y_2132_;
v___y_2112_ = v___y_2142_;
v___y_2113_ = v___y_2133_;
v___y_2114_ = v___y_2134_;
v___y_2115_ = v___y_2135_;
v___y_2116_ = v___y_2136_;
v___y_2117_ = v___y_2137_;
v___y_2118_ = v___y_2138_;
v___y_2119_ = v___y_2140_;
v___y_2120_ = v___y_2139_;
v___y_2121_ = v___y_2141_;
v___y_2122_ = v___x_2143_;
goto v___jp_2106_;
}
else
{
lean_object* v_val_2144_; lean_object* v_sha256_2145_; lean_object* v___x_2146_; 
v_val_2144_ = lean_ctor_get(v___y_2131_, 0);
v_sha256_2145_ = lean_ctor_get(v_val_2144_, 0);
lean_inc_ref(v_sha256_2145_);
v___x_2146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2146_, 0, v_sha256_2145_);
v___y_2107_ = v___y_2128_;
v___y_2108_ = v___y_2129_;
v___y_2109_ = v___y_2130_;
v___y_2110_ = v___y_2131_;
v___y_2111_ = v___y_2132_;
v___y_2112_ = v___y_2142_;
v___y_2113_ = v___y_2133_;
v___y_2114_ = v___y_2134_;
v___y_2115_ = v___y_2135_;
v___y_2116_ = v___y_2136_;
v___y_2117_ = v___y_2137_;
v___y_2118_ = v___y_2138_;
v___y_2119_ = v___y_2140_;
v___y_2120_ = v___y_2139_;
v___y_2121_ = v___y_2141_;
v___y_2122_ = v___x_2146_;
goto v___jp_2106_;
}
}
v___jp_2147_:
{
lean_object* v___x_2161_; 
v___x_2161_ = l_Lake_utcNowText();
if (lean_obj_tag(v___y_2153_) == 0)
{
lean_object* v___x_2162_; 
v___x_2162_ = lean_box(0);
v___y_2128_ = v___y_2148_;
v___y_2129_ = v___y_2160_;
v___y_2130_ = v___y_2149_;
v___y_2131_ = v___y_2150_;
v___y_2132_ = v___y_2151_;
v___y_2133_ = v___y_2152_;
v___y_2134_ = v___y_2153_;
v___y_2135_ = v___y_2154_;
v___y_2136_ = v___y_2155_;
v___y_2137_ = v___y_2156_;
v___y_2138_ = v___y_2157_;
v___y_2139_ = v___y_2158_;
v___y_2140_ = v___y_2159_;
v___y_2141_ = v___x_2161_;
v___y_2142_ = v___x_2162_;
goto v___jp_2127_;
}
else
{
lean_object* v_val_2163_; lean_object* v_snd_2164_; lean_object* v_fst_2165_; lean_object* v_sha256_2166_; lean_object* v___x_2167_; 
v_val_2163_ = lean_ctor_get(v___y_2153_, 0);
v_snd_2164_ = lean_ctor_get(v_val_2163_, 1);
v_fst_2165_ = lean_ctor_get(v_snd_2164_, 0);
v_sha256_2166_ = lean_ctor_get(v_fst_2165_, 0);
lean_inc_ref(v_sha256_2166_);
v___x_2167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2167_, 0, v_sha256_2166_);
v___y_2128_ = v___y_2148_;
v___y_2129_ = v___y_2160_;
v___y_2130_ = v___y_2149_;
v___y_2131_ = v___y_2150_;
v___y_2132_ = v___y_2151_;
v___y_2133_ = v___y_2152_;
v___y_2134_ = v___y_2153_;
v___y_2135_ = v___y_2154_;
v___y_2136_ = v___y_2155_;
v___y_2137_ = v___y_2156_;
v___y_2138_ = v___y_2157_;
v___y_2139_ = v___y_2158_;
v___y_2140_ = v___y_2159_;
v___y_2141_ = v___x_2161_;
v___y_2142_ = v___x_2167_;
goto v___jp_2127_;
}
}
v___jp_2168_:
{
if (lean_obj_tag(v___y_2175_) == 0)
{
lean_object* v___x_2182_; 
v___x_2182_ = lean_box(0);
v___y_2148_ = v___y_2169_;
v___y_2149_ = v___y_2176_;
v___y_2150_ = v___y_2178_;
v___y_2151_ = v___y_2170_;
v___y_2152_ = v___y_2171_;
v___y_2153_ = v___y_2174_;
v___y_2154_ = v___y_2173_;
v___y_2155_ = v___y_2172_;
v___y_2156_ = v_blobs_2181_;
v___y_2157_ = v___y_2177_;
v___y_2158_ = v___y_2180_;
v___y_2159_ = v___y_2179_;
v___y_2160_ = v___x_2182_;
goto v___jp_2147_;
}
else
{
lean_object* v_val_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2191_; 
v_val_2183_ = lean_ctor_get(v___y_2175_, 0);
v_isSharedCheck_2191_ = !lean_is_exclusive(v___y_2175_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2185_ = v___y_2175_;
v_isShared_2186_ = v_isSharedCheck_2191_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_val_2183_);
lean_dec(v___y_2175_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2191_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v_snd_2187_; lean_object* v___x_2189_; 
v_snd_2187_ = lean_ctor_get(v_val_2183_, 1);
lean_inc(v_snd_2187_);
lean_dec(v_val_2183_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 0, v_snd_2187_);
v___x_2189_ = v___x_2185_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v_snd_2187_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
v___y_2148_ = v___y_2169_;
v___y_2149_ = v___y_2176_;
v___y_2150_ = v___y_2178_;
v___y_2151_ = v___y_2170_;
v___y_2152_ = v___y_2171_;
v___y_2153_ = v___y_2174_;
v___y_2154_ = v___y_2173_;
v___y_2155_ = v___y_2172_;
v___y_2156_ = v_blobs_2181_;
v___y_2157_ = v___y_2177_;
v___y_2158_ = v___y_2180_;
v___y_2159_ = v___y_2179_;
v___y_2160_ = v___x_2189_;
goto v___jp_2147_;
}
}
}
}
v___jp_2192_:
{
lean_object* v___x_2205_; uint8_t v___x_2206_; 
v___x_2205_ = lean_array_get_size(v___y_2195_);
v___x_2206_ = lean_nat_dec_eq(v___x_2205_, v___y_2203_);
if (v___x_2206_ == 0)
{
lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v_sha256_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2207_ = l_Lake_ReadCheck_toJsonSet(v___y_2195_);
v___x_2208_ = l_Lake_Usage_canonicalJson(v___x_2207_);
lean_inc_ref_n(v___x_2208_, 2);
v___x_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2209_, 0, v___x_2208_);
v___x_2210_ = lean_string_to_utf8(v___x_2208_);
v___x_2211_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_2210_);
lean_dec_ref(v___x_2210_);
v_sha256_2212_ = lean_ctor_get(v___x_2211_, 0);
lean_inc_ref_n(v_sha256_2212_, 2);
v___x_2213_ = l_Lake_joinRelative(v_scratch_2001_, v_sha256_2212_);
v___x_2214_ = l_IO_FS_writeFile(v___x_2213_, v___x_2208_);
lean_dec_ref(v___x_2208_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; 
lean_dec_ref_known(v___x_2214_, 1);
v___x_2215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2215_, 0, v___x_2211_);
v___x_2216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2216_, 0, v_sha256_2212_);
lean_ctor_set(v___x_2216_, 1, v___x_2213_);
v___x_2217_ = lean_array_push(v_blobs_2204_, v___x_2216_);
v___y_2169_ = v___y_2193_;
v___y_2170_ = v___y_2194_;
v___y_2171_ = v___y_2196_;
v___y_2172_ = v___x_2209_;
v___y_2173_ = v___y_2198_;
v___y_2174_ = v___y_2197_;
v___y_2175_ = v___y_2199_;
v___y_2176_ = v___y_2200_;
v___y_2177_ = v___y_2201_;
v___y_2178_ = v___x_2215_;
v___y_2179_ = v___y_2203_;
v___y_2180_ = v___y_2202_;
v_blobs_2181_ = v___x_2217_;
goto v___jp_2168_;
}
else
{
lean_object* v_a_2218_; lean_object* v___x_2220_; uint8_t v_isShared_2221_; uint8_t v_isSharedCheck_2225_; 
lean_dec_ref(v___x_2213_);
lean_dec_ref(v_sha256_2212_);
lean_dec_ref(v___x_2211_);
lean_dec_ref_known(v___x_2209_, 1);
lean_dec_ref(v_blobs_2204_);
lean_dec(v___y_2203_);
lean_dec_ref(v___y_2200_);
lean_dec(v___y_2199_);
lean_dec_ref(v___y_2198_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_dec(v___y_2194_);
lean_dec_ref(v___y_2193_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
v_a_2218_ = lean_ctor_get(v___x_2214_, 0);
v_isSharedCheck_2225_ = !lean_is_exclusive(v___x_2214_);
if (v_isSharedCheck_2225_ == 0)
{
v___x_2220_ = v___x_2214_;
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
else
{
lean_inc(v_a_2218_);
lean_dec(v___x_2214_);
v___x_2220_ = lean_box(0);
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
v_resetjp_2219_:
{
lean_object* v___x_2223_; 
if (v_isShared_2221_ == 0)
{
v___x_2223_ = v___x_2220_;
goto v_reusejp_2222_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v_a_2218_);
v___x_2223_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2222_;
}
v_reusejp_2222_:
{
return v___x_2223_;
}
}
}
}
else
{
lean_object* v___x_2226_; 
lean_dec_ref(v___y_2195_);
lean_dec_ref(v_scratch_2001_);
v___x_2226_ = lean_box(0);
v___y_2169_ = v___y_2193_;
v___y_2170_ = v___y_2194_;
v___y_2171_ = v___y_2196_;
v___y_2172_ = v___x_2226_;
v___y_2173_ = v___y_2198_;
v___y_2174_ = v___y_2197_;
v___y_2175_ = v___y_2199_;
v___y_2176_ = v___y_2200_;
v___y_2177_ = v___y_2201_;
v___y_2178_ = v___x_2226_;
v___y_2179_ = v___y_2203_;
v___y_2180_ = v___y_2202_;
v_blobs_2181_ = v_blobs_2204_;
goto v___jp_2168_;
}
}
v___jp_2227_:
{
lean_object* v___x_2240_; 
lean_inc_ref(v_store_1998_);
v___x_2240_ = l_Lake_Usage_Store_putRecords(v_store_1998_, v___y_2231_, v___f_2019_);
lean_dec_ref(v___y_2231_);
if (lean_obj_tag(v___x_2240_) == 0)
{
lean_object* v___x_2241_; 
lean_dec_ref_known(v___x_2240_, 1);
lean_inc_ref(v_store_1998_);
v___x_2241_ = l_Lake_Usage_Store_putList(v_store_1998_, v___y_2236_);
if (lean_obj_tag(v___x_2241_) == 0)
{
lean_object* v_a_2242_; lean_object* v___x_2243_; 
v_a_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc_n(v_a_2242_, 2);
lean_dec_ref_known(v___x_2241_, 1);
lean_inc_ref(v_store_1998_);
v___x_2243_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(v_store_1998_, v_a_2242_);
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; lean_object* v___x_2246_; uint8_t v_isShared_2247_; uint8_t v_isSharedCheck_2289_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2246_ = v___x_2243_;
v_isShared_2247_ = v_isSharedCheck_2289_;
goto v_resetjp_2245_;
}
else
{
lean_inc(v_a_2244_);
lean_dec(v___x_2243_);
v___x_2246_ = lean_box(0);
v_isShared_2247_ = v_isSharedCheck_2289_;
goto v_resetjp_2245_;
}
v_resetjp_2245_:
{
if (lean_obj_tag(v_a_2244_) == 0)
{
lean_object* v_a_2248_; lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2258_; 
lean_dec(v_a_2242_);
lean_dec_ref(v_blobs_2239_);
lean_dec(v___y_2237_);
lean_dec_ref(v___y_2234_);
lean_dec_ref(v___y_2233_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2248_ = lean_ctor_get(v_a_2244_, 0);
v_isSharedCheck_2258_ = !lean_is_exclusive(v_a_2244_);
if (v_isSharedCheck_2258_ == 0)
{
v___x_2250_ = v_a_2244_;
v_isShared_2251_ = v_isSharedCheck_2258_;
goto v_resetjp_2249_;
}
else
{
lean_inc(v_a_2248_);
lean_dec(v_a_2244_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2258_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
lean_object* v___x_2253_; 
if (v_isShared_2251_ == 0)
{
v___x_2253_ = v___x_2250_;
goto v_reusejp_2252_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v_a_2248_);
v___x_2253_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2252_;
}
v_reusejp_2252_:
{
lean_object* v___x_2255_; 
if (v_isShared_2247_ == 0)
{
lean_ctor_set(v___x_2246_, 0, v___x_2253_);
v___x_2255_ = v___x_2246_;
goto v_reusejp_2254_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v___x_2253_);
v___x_2255_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2254_;
}
v_reusejp_2254_:
{
return v___x_2255_;
}
}
}
}
else
{
lean_object* v_a_2259_; size_t v_sz_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v_a_2265_; 
lean_del_object(v___x_2246_);
v_a_2259_ = lean_ctor_get(v_a_2244_, 0);
lean_inc(v_a_2259_);
lean_dec_ref_known(v_a_2244_, 1);
v_sz_2260_ = lean_array_size(v_a_2259_);
v___x_2261_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_store_1998_, v_sz_2260_, v___y_2238_, v_a_2259_);
v___x_2262_ = l_Array_append___redArg(v_blobs_2239_, v___x_2261_);
lean_dec_ref(v___x_2261_);
v___x_2263_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8));
v___x_2264_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_2000_, v___x_2263_);
v_a_2265_ = lean_ctor_get(v___x_2264_, 0);
lean_inc(v_a_2265_);
lean_dec_ref(v___x_2264_);
if (lean_obj_tag(v_a_2265_) == 0)
{
lean_object* v___x_2266_; 
v___x_2266_ = lean_box(0);
v___y_2193_ = v___y_2228_;
v___y_2194_ = v___y_2229_;
v___y_2195_ = v___y_2230_;
v___y_2196_ = v_a_2242_;
v___y_2197_ = v___y_2232_;
v___y_2198_ = v___y_2233_;
v___y_2199_ = v___x_2266_;
v___y_2200_ = v___y_2234_;
v___y_2201_ = v___y_2235_;
v___y_2202_ = v___y_2238_;
v___y_2203_ = v___y_2237_;
v_blobs_2204_ = v___x_2262_;
goto v___jp_2192_;
}
else
{
lean_object* v_val_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2288_; 
v_val_2267_ = lean_ctor_get(v_a_2265_, 0);
v_isSharedCheck_2288_ = !lean_is_exclusive(v_a_2265_);
if (v_isSharedCheck_2288_ == 0)
{
v___x_2269_ = v_a_2265_;
v_isShared_2270_ = v_isSharedCheck_2288_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_val_2267_);
lean_dec(v_a_2265_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2288_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2271_; 
v___x_2271_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_2267_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v_a_2272_; lean_object* v_sha256_2273_; lean_object* v___x_2274_; lean_object* v___x_2276_; 
v_a_2272_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_a_2272_);
lean_dec_ref_known(v___x_2271_, 1);
v_sha256_2273_ = lean_ctor_get(v_a_2272_, 0);
lean_inc_ref(v_sha256_2273_);
lean_inc(v_val_2267_);
v___x_2274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2274_, 0, v_val_2267_);
lean_ctor_set(v___x_2274_, 1, v_a_2272_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 0, v___x_2274_);
v___x_2276_ = v___x_2269_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v___x_2274_);
v___x_2276_ = v_reuseFailAlloc_2279_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
lean_object* v___x_2277_; lean_object* v___x_2278_; 
v___x_2277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2277_, 0, v_sha256_2273_);
lean_ctor_set(v___x_2277_, 1, v_val_2267_);
v___x_2278_ = lean_array_push(v___x_2262_, v___x_2277_);
v___y_2193_ = v___y_2228_;
v___y_2194_ = v___y_2229_;
v___y_2195_ = v___y_2230_;
v___y_2196_ = v_a_2242_;
v___y_2197_ = v___y_2232_;
v___y_2198_ = v___y_2233_;
v___y_2199_ = v___x_2276_;
v___y_2200_ = v___y_2234_;
v___y_2201_ = v___y_2235_;
v___y_2202_ = v___y_2238_;
v___y_2203_ = v___y_2237_;
v_blobs_2204_ = v___x_2278_;
goto v___jp_2192_;
}
}
else
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2287_; 
lean_del_object(v___x_2269_);
lean_dec(v_val_2267_);
lean_dec_ref(v___x_2262_);
lean_dec(v_a_2242_);
lean_dec(v___y_2237_);
lean_dec_ref(v___y_2234_);
lean_dec_ref(v___y_2233_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
v_a_2280_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2282_ = v___x_2271_;
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2271_);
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
}
}
}
}
else
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2297_; 
lean_dec(v_a_2242_);
lean_dec_ref(v_blobs_2239_);
lean_dec(v___y_2237_);
lean_dec_ref(v___y_2234_);
lean_dec_ref(v___y_2233_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2290_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2292_ = v___x_2243_;
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_2243_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v___x_2295_; 
if (v_isShared_2293_ == 0)
{
v___x_2295_ = v___x_2292_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v_a_2290_);
v___x_2295_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
return v___x_2295_;
}
}
}
}
else
{
lean_object* v_a_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2305_; 
lean_dec_ref(v_blobs_2239_);
lean_dec(v___y_2237_);
lean_dec_ref(v___y_2234_);
lean_dec_ref(v___y_2233_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2298_ = lean_ctor_get(v___x_2241_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v___x_2241_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2300_ = v___x_2241_;
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_a_2298_);
lean_dec(v___x_2241_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2301_ == 0)
{
v___x_2303_ = v___x_2300_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_a_2298_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
}
}
}
else
{
lean_object* v_a_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2313_; 
lean_dec_ref(v_blobs_2239_);
lean_dec(v___y_2237_);
lean_dec_ref(v___y_2236_);
lean_dec_ref(v___y_2234_);
lean_dec_ref(v___y_2233_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2046_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2306_ = lean_ctor_get(v___x_2240_, 0);
v_isSharedCheck_2313_ = !lean_is_exclusive(v___x_2240_);
if (v_isSharedCheck_2313_ == 0)
{
v___x_2308_ = v___x_2240_;
v_isShared_2309_ = v_isSharedCheck_2313_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_a_2306_);
lean_dec(v___x_2240_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2313_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v___x_2311_; 
if (v_isShared_2309_ == 0)
{
v___x_2311_ = v___x_2308_;
goto v_reusejp_2310_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v_a_2306_);
v___x_2311_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2310_;
}
v_reusejp_2310_:
{
return v___x_2311_;
}
}
}
}
v___jp_2315_:
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; size_t v_sz_2327_; lean_object* v___x_2328_; 
v___x_2324_ = lean_mk_empty_array_with_capacity(v___y_2323_);
v___x_2325_ = l_Lake_Usage_outputParts;
lean_inc_ref(v___x_2324_);
v___x_2326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2326_, 0, v___x_2324_);
lean_ctor_set(v___x_2326_, 1, v___x_2324_);
v_sz_2327_ = lean_usize_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11);
lean_inc_ref(v_dir_2000_);
v___x_2328_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(v_dir_2000_, v___x_2325_, v_sz_2327_, v___y_2322_, v___x_2326_);
if (lean_obj_tag(v___x_2328_) == 0)
{
lean_object* v_a_2329_; lean_object* v_fst_2330_; lean_object* v_snd_2331_; lean_object* v___x_2333_; uint8_t v_isShared_2334_; uint8_t v_isSharedCheck_2377_; 
v_a_2329_ = lean_ctor_get(v___x_2328_, 0);
lean_inc(v_a_2329_);
lean_dec_ref_known(v___x_2328_, 1);
v_fst_2330_ = lean_ctor_get(v_a_2329_, 0);
v_snd_2331_ = lean_ctor_get(v_a_2329_, 1);
v_isSharedCheck_2377_ = !lean_is_exclusive(v_a_2329_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2333_ = v_a_2329_;
v_isShared_2334_ = v_isSharedCheck_2377_;
goto v_resetjp_2332_;
}
else
{
lean_inc(v_snd_2331_);
lean_inc(v_fst_2330_);
lean_dec(v_a_2329_);
v___x_2333_ = lean_box(0);
v_isShared_2334_ = v_isSharedCheck_2377_;
goto v_resetjp_2332_;
}
v_resetjp_2332_:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2335_ = l_Lake_Usage_BlobDigest_ofBytes(v___y_2319_);
lean_dec_ref(v___y_2319_);
v___x_2336_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_2054_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v_a_2337_; lean_object* v_sha256_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2367_; 
v_a_2337_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_a_2337_);
lean_dec_ref_known(v___x_2336_, 1);
v_sha256_2338_ = lean_ctor_get(v___x_2335_, 0);
v_isSharedCheck_2367_ = !lean_is_exclusive(v___x_2335_);
if (v_isSharedCheck_2367_ == 0)
{
lean_object* v_unused_2368_; 
v_unused_2368_ = lean_ctor_get(v___x_2335_, 1);
lean_dec(v_unused_2368_);
v___x_2340_ = v___x_2335_;
v_isShared_2341_ = v_isSharedCheck_2367_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_sha256_2338_);
lean_dec(v___x_2335_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2367_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v_sha256_2342_; lean_object* v___x_2344_; 
v_sha256_2342_ = lean_ctor_get(v_a_2337_, 0);
lean_inc_ref(v_sha256_2342_);
lean_inc_ref(v_sha256_2338_);
if (v_isShared_2334_ == 0)
{
lean_ctor_set(v___x_2333_, 1, v_val_2044_);
lean_ctor_set(v___x_2333_, 0, v_sha256_2338_);
v___x_2344_ = v___x_2333_;
goto v_reusejp_2343_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_sha256_2338_);
lean_ctor_set(v_reuseFailAlloc_2366_, 1, v_val_2044_);
v___x_2344_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2343_;
}
v_reusejp_2343_:
{
lean_object* v___x_2346_; 
lean_inc_ref(v_sha256_2342_);
if (v_isShared_2341_ == 0)
{
lean_ctor_set(v___x_2340_, 1, v_val_2054_);
lean_ctor_set(v___x_2340_, 0, v_sha256_2342_);
v___x_2346_ = v___x_2340_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v_sha256_2342_);
lean_ctor_set(v_reuseFailAlloc_2365_, 1, v_val_2054_);
v___x_2346_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; 
v___x_2347_ = lean_mk_empty_array_with_capacity(v___x_2314_);
v___x_2348_ = lean_array_push(v___x_2347_, v___x_2344_);
v___x_2349_ = lean_array_push(v___x_2348_, v___x_2346_);
v___x_2350_ = l_Array_append___redArg(v_fst_2330_, v___x_2349_);
lean_dec_ref(v___x_2349_);
if (lean_obj_tag(v___y_2318_) == 1)
{
lean_object* v_val_2351_; lean_object* v_snd_2352_; lean_object* v_fst_2353_; lean_object* v___x_2355_; uint8_t v_isShared_2356_; uint8_t v_isSharedCheck_2363_; 
v_val_2351_ = lean_ctor_get(v___y_2318_, 0);
v_snd_2352_ = lean_ctor_get(v_val_2351_, 1);
lean_inc(v_snd_2352_);
v_fst_2353_ = lean_ctor_get(v_snd_2352_, 0);
v_isSharedCheck_2363_ = !lean_is_exclusive(v_snd_2352_);
if (v_isSharedCheck_2363_ == 0)
{
lean_object* v_unused_2364_; 
v_unused_2364_ = lean_ctor_get(v_snd_2352_, 1);
lean_dec(v_unused_2364_);
v___x_2355_ = v_snd_2352_;
v_isShared_2356_ = v_isSharedCheck_2363_;
goto v_resetjp_2354_;
}
else
{
lean_inc(v_fst_2353_);
lean_dec(v_snd_2352_);
v___x_2355_ = lean_box(0);
v_isShared_2356_ = v_isSharedCheck_2363_;
goto v_resetjp_2354_;
}
v_resetjp_2354_:
{
lean_object* v_fst_2357_; lean_object* v_sha256_2358_; lean_object* v___x_2360_; 
v_fst_2357_ = lean_ctor_get(v_val_2351_, 0);
v_sha256_2358_ = lean_ctor_get(v_fst_2353_, 0);
lean_inc_ref(v_sha256_2358_);
lean_dec(v_fst_2353_);
lean_inc(v_fst_2357_);
if (v_isShared_2356_ == 0)
{
lean_ctor_set(v___x_2355_, 1, v_fst_2357_);
lean_ctor_set(v___x_2355_, 0, v_sha256_2358_);
v___x_2360_ = v___x_2355_;
goto v_reusejp_2359_;
}
else
{
lean_object* v_reuseFailAlloc_2362_; 
v_reuseFailAlloc_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2362_, 0, v_sha256_2358_);
lean_ctor_set(v_reuseFailAlloc_2362_, 1, v_fst_2357_);
v___x_2360_ = v_reuseFailAlloc_2362_;
goto v_reusejp_2359_;
}
v_reusejp_2359_:
{
lean_object* v___x_2361_; 
v___x_2361_ = lean_array_push(v___x_2350_, v___x_2360_);
v___y_2228_ = v_sha256_2342_;
v___y_2229_ = v_snd_2331_;
v___y_2230_ = v___y_2316_;
v___y_2231_ = v___y_2317_;
v___y_2232_ = v___y_2318_;
v___y_2233_ = v_sha256_2338_;
v___y_2234_ = v_a_2337_;
v___y_2235_ = v___y_2320_;
v___y_2236_ = v___y_2321_;
v___y_2237_ = v___y_2323_;
v___y_2238_ = v___y_2322_;
v_blobs_2239_ = v___x_2361_;
goto v___jp_2227_;
}
}
}
else
{
v___y_2228_ = v_sha256_2342_;
v___y_2229_ = v_snd_2331_;
v___y_2230_ = v___y_2316_;
v___y_2231_ = v___y_2317_;
v___y_2232_ = v___y_2318_;
v___y_2233_ = v_sha256_2338_;
v___y_2234_ = v_a_2337_;
v___y_2235_ = v___y_2320_;
v___y_2236_ = v___y_2321_;
v___y_2237_ = v___y_2323_;
v___y_2238_ = v___y_2322_;
v_blobs_2239_ = v___x_2350_;
goto v___jp_2227_;
}
}
}
}
}
else
{
lean_object* v_a_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2376_; 
lean_dec_ref(v___x_2335_);
lean_del_object(v___x_2333_);
lean_dec(v_snd_2331_);
lean_dec(v_fst_2330_);
lean_dec(v___y_2323_);
lean_dec_ref(v___y_2321_);
lean_dec(v___y_2318_);
lean_dec_ref(v___y_2317_);
lean_dec_ref(v___y_2316_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2369_ = lean_ctor_get(v___x_2336_, 0);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2371_ = v___x_2336_;
v_isShared_2372_ = v_isSharedCheck_2376_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_a_2369_);
lean_dec(v___x_2336_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2376_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
lean_object* v___x_2374_; 
if (v_isShared_2372_ == 0)
{
v___x_2374_ = v___x_2371_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v_a_2369_);
v___x_2374_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
return v___x_2374_;
}
}
}
}
}
else
{
lean_object* v_a_2378_; lean_object* v___x_2380_; uint8_t v_isShared_2381_; uint8_t v_isSharedCheck_2385_; 
lean_dec(v___y_2323_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2319_);
lean_dec(v___y_2318_);
lean_dec_ref(v___y_2317_);
lean_dec_ref(v___y_2316_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2378_ = lean_ctor_get(v___x_2328_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2328_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2380_ = v___x_2328_;
v_isShared_2381_ = v_isSharedCheck_2385_;
goto v_resetjp_2379_;
}
else
{
lean_inc(v_a_2378_);
lean_dec(v___x_2328_);
v___x_2380_ = lean_box(0);
v_isShared_2381_ = v_isSharedCheck_2385_;
goto v_resetjp_2379_;
}
v_resetjp_2379_:
{
lean_object* v___x_2383_; 
if (v_isShared_2381_ == 0)
{
v___x_2383_ = v___x_2380_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v_a_2378_);
v___x_2383_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
return v___x_2383_;
}
}
}
}
v___jp_2388_:
{
lean_object* v___x_2398_; uint8_t v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
v___x_2398_ = l_Lake_Usage_DecideFiles_disk;
v___x_2399_ = 0;
v___x_2400_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13));
lean_inc_ref(v___y_2391_);
lean_inc_ref(v_store_1998_);
v___x_2401_ = l_Lake_Usage_SelfCheck_run(v___y_2395_, v_spec_1999_, v_store_1998_, v___y_2390_, v___y_2391_, v___y_2394_, v___y_2397_, v___x_2398_, v___x_2387_, v___x_2400_);
lean_dec(v___y_2397_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2522_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2522_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2522_ == 0)
{
v___x_2404_ = v___x_2401_;
v_isShared_2405_ = v_isSharedCheck_2522_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_a_2402_);
lean_dec(v___x_2401_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2522_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
if (lean_obj_tag(v_a_2402_) == 0)
{
lean_object* v_a_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2419_; 
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2406_ = lean_ctor_get(v_a_2402_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v_a_2402_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2408_ = v_a_2402_;
v_isShared_2409_ = v_isSharedCheck_2419_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_a_2406_);
lean_dec(v_a_2402_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2419_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2414_; 
v___x_2410_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14));
v___x_2411_ = l_Lake_Usage_Reason_render(v_a_2406_);
lean_dec(v_a_2406_);
v___x_2412_ = lean_string_append(v___x_2410_, v___x_2411_);
lean_dec_ref(v___x_2411_);
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 0, v___x_2412_);
v___x_2414_ = v___x_2408_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v___x_2412_);
v___x_2414_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
lean_object* v___x_2416_; 
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2414_);
v___x_2416_ = v___x_2404_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v___x_2414_);
v___x_2416_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
return v___x_2416_;
}
}
}
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2521_; 
v_a_2420_ = lean_ctor_get(v_a_2402_, 0);
v_isSharedCheck_2521_ = !lean_is_exclusive(v_a_2402_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2422_ = v_a_2402_;
v_isShared_2423_ = v_isSharedCheck_2521_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v_a_2402_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2521_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v_checked_2424_; lean_object* v_misses_2425_; lean_object* v_searchLoads_2426_; lean_object* v_closure_x3f_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; 
v_checked_2424_ = lean_ctor_get(v_a_2420_, 1);
lean_inc(v_checked_2424_);
v_misses_2425_ = lean_ctor_get(v_a_2420_, 2);
lean_inc_ref(v_misses_2425_);
v_searchLoads_2426_ = lean_ctor_get(v_a_2420_, 3);
lean_inc_ref(v_searchLoads_2426_);
v_closure_x3f_2427_ = lean_ctor_get(v_a_2420_, 4);
lean_inc(v_closure_x3f_2427_);
lean_dec(v_a_2420_);
v___x_2428_ = lean_unsigned_to_nat(0u);
v___x_2429_ = lean_array_get_size(v_misses_2425_);
v___x_2430_ = lean_nat_dec_lt(v___x_2428_, v___x_2429_);
if (v___x_2430_ == 0)
{
lean_object* v___x_2431_; uint8_t v___x_2432_; 
lean_dec_ref(v_misses_2425_);
lean_dec(v_checked_2424_);
v___x_2431_ = lean_array_get_size(v_searchLoads_2426_);
v___x_2432_ = lean_nat_dec_lt(v___x_2428_, v___x_2431_);
if (v___x_2432_ == 0)
{
lean_dec_ref(v_searchLoads_2426_);
if (lean_obj_tag(v_closure_x3f_2427_) == 1)
{
lean_object* v_val_2433_; lean_object* v_fst_2434_; lean_object* v_snd_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v_a_2438_; 
lean_del_object(v___x_2404_);
v_val_2433_ = lean_ctor_get(v_closure_x3f_2427_, 0);
lean_inc(v_val_2433_);
lean_dec_ref_known(v_closure_x3f_2427_, 1);
v_fst_2434_ = lean_ctor_get(v_val_2433_, 0);
lean_inc(v_fst_2434_);
v_snd_2435_ = lean_ctor_get(v_val_2433_, 1);
lean_inc(v_snd_2435_);
lean_dec(v_val_2433_);
v___x_2436_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15));
lean_inc_ref(v_dir_2000_);
v___x_2437_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_2000_, v___x_2436_);
v_a_2438_ = lean_ctor_get(v___x_2437_, 0);
lean_inc(v_a_2438_);
lean_dec_ref(v___x_2437_);
if (lean_obj_tag(v_a_2438_) == 1)
{
lean_object* v_val_2439_; lean_object* v___x_2440_; 
v_val_2439_ = lean_ctor_get(v_a_2438_, 0);
lean_inc(v_val_2439_);
lean_dec_ref_known(v_a_2438_, 1);
v___x_2440_ = l_IO_FS_readBinFile(v_val_2439_);
if (lean_obj_tag(v___x_2440_) == 0)
{
lean_object* v_a_2441_; lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2462_; 
v_a_2441_ = lean_ctor_get(v___x_2440_, 0);
v_isSharedCheck_2462_ = !lean_is_exclusive(v___x_2440_);
if (v_isSharedCheck_2462_ == 0)
{
v___x_2443_ = v___x_2440_;
v_isShared_2444_ = v_isSharedCheck_2462_;
goto v_resetjp_2442_;
}
else
{
lean_inc(v_a_2441_);
lean_dec(v___x_2440_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2462_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
uint8_t v___x_2445_; 
v___x_2445_ = lean_string_validate_utf8(v_a_2441_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2449_; 
lean_dec(v_a_2441_);
lean_dec(v_snd_2435_);
lean_dec(v_fst_2434_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v___x_2446_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16));
v___x_2447_ = lean_string_append(v_val_2439_, v___x_2446_);
if (v_isShared_2423_ == 0)
{
lean_ctor_set_tag(v___x_2422_, 0);
lean_ctor_set(v___x_2422_, 0, v___x_2447_);
v___x_2449_ = v___x_2422_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v___x_2447_);
v___x_2449_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
lean_object* v___x_2451_; 
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 0, v___x_2449_);
v___x_2451_ = v___x_2443_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v___x_2449_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
}
}
}
else
{
lean_object* v___x_2454_; uint8_t v___x_2455_; 
lean_del_object(v___x_2443_);
lean_del_object(v___x_2422_);
v___x_2454_ = ((lean_object*)(l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0));
v___x_2455_ = lean_string_dec_eq(v_writer_2002_, v___x_2454_);
if (v___x_2455_ == 0)
{
lean_dec(v_a_2441_);
lean_dec(v_val_2439_);
v___y_2316_ = v___y_2391_;
v___y_2317_ = v_fst_2434_;
v___y_2318_ = v___y_2393_;
v___y_2319_ = v___y_2392_;
v___y_2320_ = v___x_2399_;
v___y_2321_ = v_snd_2435_;
v___y_2322_ = v___y_2396_;
v___y_2323_ = v___x_2428_;
goto v___jp_2315_;
}
else
{
lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2456_ = lean_string_from_utf8_unchecked(v_a_2441_);
v___x_2457_ = l_Lean_Json_parse(v___x_2456_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; 
lean_dec(v_snd_2435_);
lean_dec(v_fst_2434_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2458_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2458_);
lean_dec_ref_known(v___x_2457_, 1);
v___y_2009_ = v_val_2439_;
v_a_2010_ = v_a_2458_;
goto v___jp_2008_;
}
else
{
lean_object* v_a_2459_; lean_object* v___x_2460_; 
v_a_2459_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2459_);
lean_dec_ref_known(v___x_2457_, 1);
v___x_2460_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5(v_a_2459_);
if (lean_obj_tag(v___x_2460_) == 0)
{
lean_object* v_a_2461_; 
lean_dec(v_snd_2435_);
lean_dec(v_fst_2434_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2461_ = lean_ctor_get(v___x_2460_, 0);
lean_inc(v_a_2461_);
lean_dec_ref_known(v___x_2460_, 1);
v___y_2009_ = v_val_2439_;
v_a_2010_ = v_a_2461_;
goto v___jp_2008_;
}
else
{
lean_dec_ref_known(v___x_2460_, 1);
lean_dec(v_val_2439_);
v___y_2316_ = v___y_2391_;
v___y_2317_ = v_fst_2434_;
v___y_2318_ = v___y_2393_;
v___y_2319_ = v___y_2392_;
v___y_2320_ = v___x_2399_;
v___y_2321_ = v_snd_2435_;
v___y_2322_ = v___y_2396_;
v___y_2323_ = v___x_2428_;
goto v___jp_2315_;
}
}
}
}
}
}
else
{
lean_object* v_a_2463_; lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2470_; 
lean_dec(v_val_2439_);
lean_dec(v_snd_2435_);
lean_dec(v_fst_2434_);
lean_del_object(v___x_2422_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2463_ = lean_ctor_get(v___x_2440_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v___x_2440_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2465_ = v___x_2440_;
v_isShared_2466_ = v_isSharedCheck_2470_;
goto v_resetjp_2464_;
}
else
{
lean_inc(v_a_2463_);
lean_dec(v___x_2440_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2470_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v___x_2468_; 
if (v_isShared_2466_ == 0)
{
v___x_2468_ = v___x_2465_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v_a_2463_);
v___x_2468_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
return v___x_2468_;
}
}
}
}
else
{
lean_dec(v_a_2438_);
lean_del_object(v___x_2422_);
v___y_2316_ = v___y_2391_;
v___y_2317_ = v_fst_2434_;
v___y_2318_ = v___y_2393_;
v___y_2319_ = v___y_2392_;
v___y_2320_ = v___x_2399_;
v___y_2321_ = v_snd_2435_;
v___y_2322_ = v___y_2396_;
v___y_2323_ = v___x_2428_;
goto v___jp_2315_;
}
}
else
{
lean_object* v___x_2471_; lean_object* v___x_2473_; 
lean_dec(v_closure_x3f_2427_);
lean_del_object(v___x_2422_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v___x_2471_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18));
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2471_);
v___x_2473_ = v___x_2404_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v___x_2471_);
v___x_2473_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
return v___x_2473_;
}
}
}
else
{
lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2484_; 
lean_dec(v_closure_x3f_2427_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v___x_2475_ = lean_array_fget(v_searchLoads_2426_, v___x_2428_);
lean_dec_ref(v_searchLoads_2426_);
v___x_2476_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19));
v___x_2477_ = l_Nat_reprFast(v___x_2431_);
v___x_2478_ = lean_string_append(v___x_2476_, v___x_2477_);
lean_dec_ref(v___x_2477_);
v___x_2479_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20));
v___x_2480_ = lean_string_append(v___x_2478_, v___x_2479_);
v___x_2481_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2475_, v___y_2389_);
v___x_2482_ = lean_string_append(v___x_2480_, v___x_2481_);
lean_dec_ref(v___x_2481_);
if (v_isShared_2423_ == 0)
{
lean_ctor_set_tag(v___x_2422_, 0);
lean_ctor_set(v___x_2422_, 0, v___x_2482_);
v___x_2484_ = v___x_2422_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2488_; 
v_reuseFailAlloc_2488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2488_, 0, v___x_2482_);
v___x_2484_ = v_reuseFailAlloc_2488_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
lean_object* v___x_2486_; 
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2484_);
v___x_2486_ = v___x_2404_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v___x_2484_);
v___x_2486_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
return v___x_2486_;
}
}
}
}
else
{
lean_object* v___x_2489_; lean_object* v_snd_2490_; lean_object* v_fst_2491_; lean_object* v_fst_2492_; lean_object* v_snd_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2516_; 
lean_dec(v_closure_x3f_2427_);
lean_dec_ref(v_searchLoads_2426_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v___x_2489_ = lean_array_fget(v_misses_2425_, v___x_2428_);
lean_dec_ref(v_misses_2425_);
v_snd_2490_ = lean_ctor_get(v___x_2489_, 1);
lean_inc(v_snd_2490_);
v_fst_2491_ = lean_ctor_get(v___x_2489_, 0);
lean_inc(v_fst_2491_);
lean_dec(v___x_2489_);
v_fst_2492_ = lean_ctor_get(v_snd_2490_, 0);
lean_inc(v_fst_2492_);
v_snd_2493_ = lean_ctor_get(v_snd_2490_, 1);
lean_inc(v_snd_2493_);
lean_dec(v_snd_2490_);
v___x_2494_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21));
v___x_2495_ = l_Lake_Usage_Answer_text(v_fst_2492_);
lean_dec(v_fst_2492_);
v___x_2496_ = lean_string_append(v___x_2494_, v___x_2495_);
lean_dec_ref(v___x_2495_);
v___x_2497_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22));
v___x_2498_ = lean_string_append(v___x_2496_, v___x_2497_);
v___x_2499_ = l_Lean_ModuleUsage_Question_render(v_fst_2491_);
lean_dec(v_fst_2491_);
v___x_2500_ = lean_string_append(v___x_2498_, v___x_2499_);
lean_dec_ref(v___x_2499_);
v___x_2501_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23));
v___x_2502_ = lean_string_append(v___x_2500_, v___x_2501_);
v___x_2503_ = l_Lake_Usage_Answer_text(v_snd_2493_);
lean_dec(v_snd_2493_);
v___x_2504_ = lean_string_append(v___x_2502_, v___x_2503_);
lean_dec_ref(v___x_2503_);
v___x_2505_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24));
v___x_2506_ = lean_string_append(v___x_2504_, v___x_2505_);
v___x_2507_ = l_Nat_reprFast(v___x_2429_);
v___x_2508_ = lean_string_append(v___x_2506_, v___x_2507_);
lean_dec_ref(v___x_2507_);
v___x_2509_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2));
v___x_2510_ = lean_string_append(v___x_2508_, v___x_2509_);
v___x_2511_ = l_Nat_reprFast(v_checked_2424_);
v___x_2512_ = lean_string_append(v___x_2510_, v___x_2511_);
lean_dec_ref(v___x_2511_);
v___x_2513_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25));
v___x_2514_ = lean_string_append(v___x_2512_, v___x_2513_);
if (v_isShared_2423_ == 0)
{
lean_ctor_set_tag(v___x_2422_, 0);
lean_ctor_set(v___x_2422_, 0, v___x_2514_);
v___x_2516_ = v___x_2422_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v___x_2514_);
v___x_2516_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
lean_object* v___x_2518_; 
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2516_);
v___x_2518_ = v___x_2404_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v___x_2516_);
v___x_2518_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
return v___x_2518_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2530_; 
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec_ref(v___y_2391_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_store_1998_);
v_a_2523_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2530_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2530_ == 0)
{
v___x_2525_ = v___x_2401_;
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_dec(v___x_2401_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2528_; 
if (v_isShared_2526_ == 0)
{
v___x_2528_ = v___x_2525_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_a_2523_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
return v___x_2528_;
}
}
}
}
v___jp_2531_:
{
lean_object* v_toContribHeader_2540_; lean_object* v_searchLoads_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; 
v_toContribHeader_2540_ = lean_ctor_get(v___y_2532_, 0);
lean_inc_ref(v_toContribHeader_2540_);
lean_dec_ref(v___y_2532_);
v_searchLoads_2541_ = lean_ctor_get(v_toContribHeader_2540_, 3);
lean_inc_ref(v_searchLoads_2541_);
lean_dec_ref(v_toContribHeader_2540_);
v___x_2542_ = l_Lake_Usage_Admission_ofStart(v_start_2539_);
v___x_2543_ = l_Lake_Usage_Asked_of(v___y_2537_);
if (lean_obj_tag(v___y_2535_) == 0)
{
lean_object* v___x_2544_; 
v___x_2544_ = lean_box(0);
v___y_2389_ = v___y_2533_;
v___y_2390_ = v___x_2543_;
v___y_2391_ = v___y_2534_;
v___y_2392_ = v___y_2536_;
v___y_2393_ = v___y_2535_;
v___y_2394_ = v_searchLoads_2541_;
v___y_2395_ = v___x_2542_;
v___y_2396_ = v___y_2538_;
v___y_2397_ = v___x_2544_;
goto v___jp_2388_;
}
else
{
lean_object* v_val_2545_; lean_object* v_snd_2546_; lean_object* v_snd_2547_; lean_object* v___x_2548_; 
v_val_2545_ = lean_ctor_get(v___y_2535_, 0);
v_snd_2546_ = lean_ctor_get(v_val_2545_, 1);
v_snd_2547_ = lean_ctor_get(v_snd_2546_, 1);
lean_inc(v_snd_2547_);
v___x_2548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2548_, 0, v_snd_2547_);
v___y_2389_ = v___y_2533_;
v___y_2390_ = v___x_2543_;
v___y_2391_ = v___y_2534_;
v___y_2392_ = v___y_2536_;
v___y_2393_ = v___y_2535_;
v___y_2394_ = v_searchLoads_2541_;
v___y_2395_ = v___x_2542_;
v___y_2396_ = v___y_2538_;
v___y_2397_ = v___x_2548_;
goto v___jp_2388_;
}
}
v___jp_2550_:
{
lean_object* v___x_2557_; 
v___x_2557_ = lean_io_current_dir();
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_object* v_a_2558_; lean_object* v___x_2559_; 
v_a_2558_ = lean_ctor_get(v___x_2557_, 0);
lean_inc(v_a_2558_);
lean_dec_ref_known(v___x_2557_, 1);
lean_inc_ref(v_dir_2000_);
lean_inc_ref(v_spec_1999_);
v___x_2559_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks(v_spec_1999_, v_dir_2000_, v_a_2558_);
if (lean_obj_tag(v___x_2559_) == 0)
{
lean_object* v_a_2560_; lean_object* v___x_2562_; uint8_t v_isShared_2563_; uint8_t v_isSharedCheck_2593_; 
v_a_2560_ = lean_ctor_get(v___x_2559_, 0);
v_isSharedCheck_2593_ = !lean_is_exclusive(v___x_2559_);
if (v_isSharedCheck_2593_ == 0)
{
v___x_2562_ = v___x_2559_;
v_isShared_2563_ = v_isSharedCheck_2593_;
goto v_resetjp_2561_;
}
else
{
lean_inc(v_a_2560_);
lean_dec(v___x_2559_);
v___x_2562_ = lean_box(0);
v_isShared_2563_ = v_isSharedCheck_2593_;
goto v_resetjp_2561_;
}
v_resetjp_2561_:
{
if (lean_obj_tag(v_a_2560_) == 0)
{
lean_object* v_a_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2574_; 
lean_dec(v_trace_x3f_2556_);
lean_dec_ref(v___y_2554_);
lean_dec_ref(v___y_2553_);
lean_dec_ref(v___y_2551_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2564_ = lean_ctor_get(v_a_2560_, 0);
v_isSharedCheck_2574_ = !lean_is_exclusive(v_a_2560_);
if (v_isSharedCheck_2574_ == 0)
{
v___x_2566_ = v_a_2560_;
v_isShared_2567_ = v_isSharedCheck_2574_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_a_2564_);
lean_dec(v_a_2560_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2574_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
lean_object* v___x_2569_; 
if (v_isShared_2567_ == 0)
{
v___x_2569_ = v___x_2566_;
goto v_reusejp_2568_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_a_2564_);
v___x_2569_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2568_;
}
v_reusejp_2568_:
{
lean_object* v___x_2571_; 
if (v_isShared_2563_ == 0)
{
lean_ctor_set(v___x_2562_, 0, v___x_2569_);
v___x_2571_ = v___x_2562_;
goto v_reusejp_2570_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v___x_2569_);
v___x_2571_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2570_;
}
v_reusejp_2570_:
{
return v___x_2571_;
}
}
}
}
else
{
lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2592_; 
lean_del_object(v___x_2562_);
v_a_2575_ = lean_ctor_get(v_a_2560_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v_a_2560_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2577_ = v_a_2560_;
v_isShared_2578_ = v_isSharedCheck_2592_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_dec(v_a_2560_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2592_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v_root_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; 
v_root_2579_ = lean_ctor_get(v_store_1998_, 0);
v___x_2580_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27));
lean_inc_ref(v_root_2579_);
v___x_2581_ = l_Lake_joinRelative(v_root_2579_, v___x_2580_);
v___x_2582_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28));
v___x_2583_ = l_Lake_joinRelative(v___x_2581_, v___x_2582_);
lean_inc_ref(v_toolchainRoot_2062_);
v___x_2584_ = l_Lean_Toolchain_admitPinned(v_toolchainRoot_2062_, v___x_2583_, v___f_2549_);
if (lean_obj_tag(v___x_2584_) == 0)
{
lean_object* v_a_2585_; 
lean_del_object(v___x_2577_);
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_a_2585_);
lean_dec_ref_known(v___x_2584_, 1);
v___y_2532_ = v___y_2551_;
v___y_2533_ = v___y_2552_;
v___y_2534_ = v_a_2575_;
v___y_2535_ = v_trace_x3f_2556_;
v___y_2536_ = v___y_2553_;
v___y_2537_ = v___y_2554_;
v___y_2538_ = v___y_2555_;
v_start_2539_ = v_a_2585_;
goto v___jp_2531_;
}
else
{
lean_object* v_a_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2590_; 
v_a_2586_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_a_2586_);
lean_dec_ref_known(v___x_2584_, 1);
v___x_2587_ = lean_io_error_to_string(v_a_2586_);
lean_inc_ref(v_toolchainRoot_2062_);
v___x_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2588_, 0, v_toolchainRoot_2062_);
lean_ctor_set(v___x_2588_, 1, v___x_2587_);
if (v_isShared_2578_ == 0)
{
lean_ctor_set_tag(v___x_2577_, 0);
lean_ctor_set(v___x_2577_, 0, v___x_2588_);
v___x_2590_ = v___x_2577_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v___x_2588_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
v___y_2532_ = v___y_2551_;
v___y_2533_ = v___y_2552_;
v___y_2534_ = v_a_2575_;
v___y_2535_ = v_trace_x3f_2556_;
v___y_2536_ = v___y_2553_;
v___y_2537_ = v___y_2554_;
v___y_2538_ = v___y_2555_;
v_start_2539_ = v___x_2590_;
goto v___jp_2531_;
}
}
}
}
}
}
else
{
lean_object* v_a_2594_; lean_object* v___x_2596_; uint8_t v_isShared_2597_; uint8_t v_isSharedCheck_2601_; 
lean_dec(v_trace_x3f_2556_);
lean_dec_ref(v___y_2554_);
lean_dec_ref(v___y_2553_);
lean_dec_ref(v___y_2551_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2594_ = lean_ctor_get(v___x_2559_, 0);
v_isSharedCheck_2601_ = !lean_is_exclusive(v___x_2559_);
if (v_isSharedCheck_2601_ == 0)
{
v___x_2596_ = v___x_2559_;
v_isShared_2597_ = v_isSharedCheck_2601_;
goto v_resetjp_2595_;
}
else
{
lean_inc(v_a_2594_);
lean_dec(v___x_2559_);
v___x_2596_ = lean_box(0);
v_isShared_2597_ = v_isSharedCheck_2601_;
goto v_resetjp_2595_;
}
v_resetjp_2595_:
{
lean_object* v___x_2599_; 
if (v_isShared_2597_ == 0)
{
v___x_2599_ = v___x_2596_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v_a_2594_);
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
lean_object* v_a_2602_; lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2609_; 
lean_dec(v_trace_x3f_2556_);
lean_dec_ref(v___y_2554_);
lean_dec_ref(v___y_2553_);
lean_dec_ref(v___y_2551_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2602_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2609_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2609_ == 0)
{
v___x_2604_ = v___x_2557_;
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
else
{
lean_inc(v_a_2602_);
lean_dec(v___x_2557_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v___x_2607_; 
if (v_isShared_2605_ == 0)
{
v___x_2607_ = v___x_2604_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_a_2602_);
v___x_2607_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
return v___x_2607_;
}
}
}
}
v___jp_2610_:
{
uint8_t v___x_2616_; 
v___x_2616_ = l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1(v___y_2611_, v___y_2615_);
lean_dec(v___y_2615_);
lean_dec(v___y_2611_);
if (v___x_2616_ == 0)
{
lean_object* v___x_2617_; lean_object* v___x_2619_; 
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v___x_2617_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30));
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 0, v___x_2617_);
v___x_2619_ = v___x_2052_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v___x_2617_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
else
{
lean_object* v___x_2621_; 
lean_del_object(v___x_2052_);
v___x_2621_ = l_IO_FS_readBinFile(v_val_2054_);
if (lean_obj_tag(v___x_2621_) == 0)
{
lean_object* v_a_2622_; lean_object* v___x_2624_; uint8_t v_isShared_2625_; uint8_t v_isSharedCheck_2690_; 
v_a_2622_ = lean_ctor_get(v___x_2621_, 0);
v_isSharedCheck_2690_ = !lean_is_exclusive(v___x_2621_);
if (v_isSharedCheck_2690_ == 0)
{
v___x_2624_ = v___x_2621_;
v_isShared_2625_ = v_isSharedCheck_2690_;
goto v_resetjp_2623_;
}
else
{
lean_inc(v_a_2622_);
lean_dec(v___x_2621_);
v___x_2624_ = lean_box(0);
v_isShared_2625_ = v_isSharedCheck_2690_;
goto v_resetjp_2623_;
}
v_resetjp_2623_:
{
lean_object* v___x_2626_; 
v___x_2626_ = l_Lean_ModuleUsage_Contrib_decodeHead_x3f(v_a_2622_);
if (lean_obj_tag(v___x_2626_) == 0)
{
lean_object* v_a_2627_; lean_object* v___x_2629_; uint8_t v_isShared_2630_; uint8_t v_isSharedCheck_2639_; 
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2627_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2639_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2639_ == 0)
{
v___x_2629_ = v___x_2626_;
v_isShared_2630_ = v_isSharedCheck_2639_;
goto v_resetjp_2628_;
}
else
{
lean_inc(v_a_2627_);
lean_dec(v___x_2626_);
v___x_2629_ = lean_box(0);
v_isShared_2630_ = v_isSharedCheck_2639_;
goto v_resetjp_2628_;
}
v_resetjp_2628_:
{
lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2634_; 
v___x_2631_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31));
v___x_2632_ = lean_string_append(v___x_2631_, v_a_2627_);
lean_dec(v_a_2627_);
if (v_isShared_2630_ == 0)
{
lean_ctor_set(v___x_2629_, 0, v___x_2632_);
v___x_2634_ = v___x_2629_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v___x_2632_);
v___x_2634_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
lean_object* v___x_2636_; 
if (v_isShared_2625_ == 0)
{
lean_ctor_set(v___x_2624_, 0, v___x_2634_);
v___x_2636_ = v___x_2624_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v___x_2634_);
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
else
{
lean_object* v_a_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v_a_2643_; 
lean_del_object(v___x_2624_);
v_a_2640_ = lean_ctor_get(v___x_2626_, 0);
lean_inc(v_a_2640_);
lean_dec_ref_known(v___x_2626_, 1);
v___x_2641_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32));
lean_inc_ref(v_dir_2000_);
v___x_2642_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_2000_, v___x_2641_);
v_a_2643_ = lean_ctor_get(v___x_2642_, 0);
lean_inc(v_a_2643_);
lean_dec_ref(v___x_2642_);
if (lean_obj_tag(v_a_2643_) == 0)
{
lean_object* v___x_2644_; 
v___x_2644_ = lean_box(0);
v___y_2551_ = v_a_2640_;
v___y_2552_ = v___x_2616_;
v___y_2553_ = v___y_2612_;
v___y_2554_ = v___y_2613_;
v___y_2555_ = v___y_2614_;
v_trace_x3f_2556_ = v___x_2644_;
goto v___jp_2550_;
}
else
{
lean_object* v_val_2645_; lean_object* v___x_2647_; uint8_t v_isShared_2648_; uint8_t v_isSharedCheck_2689_; 
v_val_2645_ = lean_ctor_get(v_a_2643_, 0);
v_isSharedCheck_2689_ = !lean_is_exclusive(v_a_2643_);
if (v_isSharedCheck_2689_ == 0)
{
v___x_2647_ = v_a_2643_;
v_isShared_2648_ = v_isSharedCheck_2689_;
goto v_resetjp_2646_;
}
else
{
lean_inc(v_val_2645_);
lean_dec(v_a_2643_);
v___x_2647_ = lean_box(0);
v_isShared_2648_ = v_isSharedCheck_2689_;
goto v_resetjp_2646_;
}
v_resetjp_2646_:
{
lean_object* v___x_2649_; 
v___x_2649_ = l_IO_FS_readBinFile(v_val_2645_);
if (lean_obj_tag(v___x_2649_) == 0)
{
lean_object* v_a_2650_; lean_object* v___x_2652_; uint8_t v_isShared_2653_; uint8_t v_isSharedCheck_2680_; 
v_a_2650_ = lean_ctor_get(v___x_2649_, 0);
v_isSharedCheck_2680_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2680_ == 0)
{
v___x_2652_ = v___x_2649_;
v_isShared_2653_ = v_isSharedCheck_2680_;
goto v_resetjp_2651_;
}
else
{
lean_inc(v_a_2650_);
lean_dec(v___x_2649_);
v___x_2652_ = lean_box(0);
v_isShared_2653_ = v_isSharedCheck_2680_;
goto v_resetjp_2651_;
}
v_resetjp_2651_:
{
lean_object* v___x_2654_; 
lean_inc(v_a_2650_);
v___x_2654_ = l_Lean_ModuleUsage_Trace_decode_x3f(v_a_2650_);
if (lean_obj_tag(v___x_2654_) == 0)
{
lean_object* v_a_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2667_; 
lean_dec(v_a_2650_);
lean_del_object(v___x_2647_);
lean_dec(v_val_2645_);
lean_dec(v_a_2640_);
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2655_ = lean_ctor_get(v___x_2654_, 0);
v_isSharedCheck_2667_ = !lean_is_exclusive(v___x_2654_);
if (v_isSharedCheck_2667_ == 0)
{
v___x_2657_ = v___x_2654_;
v_isShared_2658_ = v_isSharedCheck_2667_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_a_2655_);
lean_dec(v___x_2654_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2667_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2662_; 
v___x_2659_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33));
v___x_2660_ = lean_string_append(v___x_2659_, v_a_2655_);
lean_dec(v_a_2655_);
if (v_isShared_2658_ == 0)
{
lean_ctor_set(v___x_2657_, 0, v___x_2660_);
v___x_2662_ = v___x_2657_;
goto v_reusejp_2661_;
}
else
{
lean_object* v_reuseFailAlloc_2666_; 
v_reuseFailAlloc_2666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2666_, 0, v___x_2660_);
v___x_2662_ = v_reuseFailAlloc_2666_;
goto v_reusejp_2661_;
}
v_reusejp_2661_:
{
lean_object* v___x_2664_; 
if (v_isShared_2653_ == 0)
{
lean_ctor_set(v___x_2652_, 0, v___x_2662_);
v___x_2664_ = v___x_2652_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v___x_2662_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
return v___x_2664_;
}
}
}
}
else
{
lean_object* v_a_2668_; lean_object* v_module_2669_; lean_object* v_identity_2670_; lean_object* v___x_2671_; uint8_t v___x_2672_; 
lean_del_object(v___x_2652_);
v_a_2668_ = lean_ctor_get(v___x_2654_, 0);
lean_inc(v_a_2668_);
lean_dec_ref_known(v___x_2654_, 1);
v_module_2669_ = lean_ctor_get(v_a_2668_, 0);
v_identity_2670_ = lean_ctor_get(v_a_2668_, 1);
v___x_2671_ = l_Lake_Usage_hexOfBytes(v_identity_2670_);
v___x_2672_ = lean_string_dec_eq(v___x_2671_, v_identity_2020_);
lean_dec_ref(v___x_2671_);
if (v___x_2672_ == 0)
{
lean_dec(v_a_2668_);
lean_dec(v_a_2650_);
lean_del_object(v___x_2647_);
lean_dec(v_val_2645_);
lean_dec(v_a_2640_);
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
goto v___jp_2005_;
}
else
{
uint8_t v___x_2673_; 
v___x_2673_ = lean_name_eq(v_module_2669_, v_module_2058_);
if (v___x_2673_ == 0)
{
lean_dec(v_a_2668_);
lean_dec(v_a_2650_);
lean_del_object(v___x_2647_);
lean_dec(v_val_2645_);
lean_dec(v_a_2640_);
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
goto v___jp_2005_;
}
else
{
lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2678_; 
v___x_2674_ = l_Lake_Usage_BlobDigest_ofBytes(v_a_2650_);
lean_dec(v_a_2650_);
v___x_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2675_, 0, v___x_2674_);
lean_ctor_set(v___x_2675_, 1, v_a_2668_);
v___x_2676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2676_, 0, v_val_2645_);
lean_ctor_set(v___x_2676_, 1, v___x_2675_);
if (v_isShared_2648_ == 0)
{
lean_ctor_set(v___x_2647_, 0, v___x_2676_);
v___x_2678_ = v___x_2647_;
goto v_reusejp_2677_;
}
else
{
lean_object* v_reuseFailAlloc_2679_; 
v_reuseFailAlloc_2679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2679_, 0, v___x_2676_);
v___x_2678_ = v_reuseFailAlloc_2679_;
goto v_reusejp_2677_;
}
v_reusejp_2677_:
{
v___y_2551_ = v_a_2640_;
v___y_2552_ = v___x_2616_;
v___y_2553_ = v___y_2612_;
v___y_2554_ = v___y_2613_;
v___y_2555_ = v___y_2614_;
v_trace_x3f_2556_ = v___x_2678_;
goto v___jp_2550_;
}
}
}
}
}
}
else
{
lean_object* v_a_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2688_; 
lean_del_object(v___x_2647_);
lean_dec(v_val_2645_);
lean_dec(v_a_2640_);
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2681_ = lean_ctor_get(v___x_2649_, 0);
v_isSharedCheck_2688_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2688_ == 0)
{
v___x_2683_ = v___x_2649_;
v_isShared_2684_ = v_isSharedCheck_2688_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_a_2681_);
lean_dec(v___x_2649_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2688_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___x_2686_; 
if (v_isShared_2684_ == 0)
{
v___x_2686_ = v___x_2683_;
goto v_reusejp_2685_;
}
else
{
lean_object* v_reuseFailAlloc_2687_; 
v_reuseFailAlloc_2687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2687_, 0, v_a_2681_);
v___x_2686_ = v_reuseFailAlloc_2687_;
goto v_reusejp_2685_;
}
v_reusejp_2685_:
{
return v___x_2686_;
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
lean_object* v_a_2691_; lean_object* v___x_2693_; uint8_t v_isShared_2694_; uint8_t v_isSharedCheck_2698_; 
lean_dec_ref(v___y_2613_);
lean_dec_ref(v___y_2612_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2691_ = lean_ctor_get(v___x_2621_, 0);
v_isSharedCheck_2698_ = !lean_is_exclusive(v___x_2621_);
if (v_isSharedCheck_2698_ == 0)
{
v___x_2693_ = v___x_2621_;
v_isShared_2694_ = v_isSharedCheck_2698_;
goto v_resetjp_2692_;
}
else
{
lean_inc(v_a_2691_);
lean_dec(v___x_2621_);
v___x_2693_ = lean_box(0);
v_isShared_2694_ = v_isSharedCheck_2698_;
goto v_resetjp_2692_;
}
v_resetjp_2692_:
{
lean_object* v___x_2696_; 
if (v_isShared_2694_ == 0)
{
v___x_2696_ = v___x_2693_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v_a_2691_);
v___x_2696_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
return v___x_2696_;
}
}
}
}
}
v___jp_2699_:
{
if (lean_obj_tag(v_runtimeDigest_2063_) == 0)
{
lean_object* v___x_2704_; 
v___x_2704_ = lean_box(0);
v___y_2611_ = v___y_2703_;
v___y_2612_ = v___y_2700_;
v___y_2613_ = v___y_2701_;
v___y_2614_ = v___y_2702_;
v___y_2615_ = v___x_2704_;
goto v___jp_2610_;
}
else
{
lean_object* v_val_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2712_; 
v_val_2705_ = lean_ctor_get(v_runtimeDigest_2063_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_runtimeDigest_2063_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2707_ = v_runtimeDigest_2063_;
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_val_2705_);
lean_dec(v_runtimeDigest_2063_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2710_; 
if (v_isShared_2708_ == 0)
{
v___x_2710_ = v___x_2707_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v_val_2705_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
v___y_2611_ = v___y_2703_;
v___y_2612_ = v___y_2700_;
v___y_2613_ = v___y_2701_;
v___y_2614_ = v___y_2702_;
v___y_2615_ = v___x_2710_;
goto v___jp_2610_;
}
}
}
}
v___jp_2713_:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; size_t v_sz_2718_; size_t v___x_2719_; lean_object* v___x_2720_; 
v___x_2715_ = l_Array_append___redArg(v___x_2386_, v___y_2714_);
v___x_2716_ = lean_box(0);
v___x_2717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0));
v_sz_2718_ = lean_array_size(v___x_2715_);
v___x_2719_ = ((size_t)0ULL);
lean_inc_ref(v_dir_2000_);
v___x_2720_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(v_dir_2000_, v___x_2715_, v_sz_2718_, v___x_2719_, v___x_2717_);
lean_dec_ref(v___x_2715_);
if (lean_obj_tag(v___x_2720_) == 0)
{
lean_object* v_a_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2774_; 
v_a_2721_ = lean_ctor_get(v___x_2720_, 0);
v_isSharedCheck_2774_ = !lean_is_exclusive(v___x_2720_);
if (v_isSharedCheck_2774_ == 0)
{
v___x_2723_ = v___x_2720_;
v_isShared_2724_ = v_isSharedCheck_2774_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_a_2721_);
lean_dec(v___x_2720_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2774_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v_fst_2725_; 
v_fst_2725_ = lean_ctor_get(v_a_2721_, 0);
lean_inc(v_fst_2725_);
lean_dec(v_a_2721_);
if (lean_obj_tag(v_fst_2725_) == 0)
{
lean_object* v___x_2726_; 
lean_del_object(v___x_2723_);
v___x_2726_ = l_IO_FS_readBinFile(v_val_2044_);
if (lean_obj_tag(v___x_2726_) == 0)
{
lean_object* v_a_2727_; lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2761_; 
v_a_2727_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2761_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2761_ == 0)
{
v___x_2729_ = v___x_2726_;
v_isShared_2730_ = v_isSharedCheck_2761_;
goto v_resetjp_2728_;
}
else
{
lean_inc(v_a_2727_);
lean_dec(v___x_2726_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2761_;
goto v_resetjp_2728_;
}
v_resetjp_2728_:
{
lean_object* v___x_2731_; 
lean_inc(v_a_2727_);
v___x_2731_ = l_Lean_ModuleUsage_Keys_decode_x3f(v_a_2727_);
if (lean_obj_tag(v___x_2731_) == 0)
{
lean_object* v_a_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2744_; 
lean_dec(v_a_2727_);
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2732_ = lean_ctor_get(v___x_2731_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2734_ = v___x_2731_;
v_isShared_2735_ = v_isSharedCheck_2744_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_a_2732_);
lean_dec(v___x_2731_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2744_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2739_; 
v___x_2736_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34));
v___x_2737_ = lean_string_append(v___x_2736_, v_a_2732_);
lean_dec(v_a_2732_);
if (v_isShared_2735_ == 0)
{
lean_ctor_set(v___x_2734_, 0, v___x_2737_);
v___x_2739_ = v___x_2734_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v___x_2737_);
v___x_2739_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
lean_object* v___x_2741_; 
if (v_isShared_2730_ == 0)
{
lean_ctor_set(v___x_2729_, 0, v___x_2739_);
v___x_2741_ = v___x_2729_;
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
else
{
lean_object* v_a_2745_; lean_object* v_module_2746_; lean_object* v_identity_2747_; lean_object* v_runtimeDigest_2748_; lean_object* v___x_2749_; uint8_t v___x_2750_; 
lean_del_object(v___x_2729_);
v_a_2745_ = lean_ctor_get(v___x_2731_, 0);
lean_inc(v_a_2745_);
lean_dec_ref_known(v___x_2731_, 1);
v_module_2746_ = lean_ctor_get(v_a_2745_, 0);
v_identity_2747_ = lean_ctor_get(v_a_2745_, 1);
v_runtimeDigest_2748_ = lean_ctor_get(v_a_2745_, 2);
lean_inc(v_runtimeDigest_2748_);
v___x_2749_ = l_Lake_Usage_hexOfBytes(v_identity_2747_);
v___x_2750_ = lean_string_dec_eq(v___x_2749_, v_identity_2020_);
lean_dec_ref(v___x_2749_);
if (v___x_2750_ == 0)
{
lean_dec(v_runtimeDigest_2748_);
lean_dec(v_a_2745_);
lean_dec(v_a_2727_);
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
goto v___jp_2016_;
}
else
{
uint8_t v___x_2751_; 
v___x_2751_ = lean_name_eq(v_module_2746_, v_module_2058_);
if (v___x_2751_ == 0)
{
lean_dec(v_runtimeDigest_2748_);
lean_dec(v_a_2745_);
lean_dec(v_a_2727_);
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
goto v___jp_2016_;
}
else
{
if (lean_obj_tag(v_runtimeDigest_2748_) == 0)
{
v___y_2700_ = v_a_2727_;
v___y_2701_ = v_a_2745_;
v___y_2702_ = v___x_2719_;
v___y_2703_ = v___x_2716_;
goto v___jp_2699_;
}
else
{
lean_object* v_val_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2760_; 
v_val_2752_ = lean_ctor_get(v_runtimeDigest_2748_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v_runtimeDigest_2748_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2754_ = v_runtimeDigest_2748_;
v_isShared_2755_ = v_isSharedCheck_2760_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_val_2752_);
lean_dec(v_runtimeDigest_2748_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2760_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2756_; lean_object* v___x_2758_; 
v___x_2756_ = l_Lake_Usage_hexOfBytes(v_val_2752_);
lean_dec(v_val_2752_);
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 0, v___x_2756_);
v___x_2758_ = v___x_2754_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v___x_2756_);
v___x_2758_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
v___y_2700_ = v_a_2727_;
v___y_2701_ = v_a_2745_;
v___y_2702_ = v___x_2719_;
v___y_2703_ = v___x_2758_;
goto v___jp_2699_;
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
lean_object* v_a_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2769_; 
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2762_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2769_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2769_ == 0)
{
v___x_2764_ = v___x_2726_;
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_a_2762_);
lean_dec(v___x_2726_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2767_; 
if (v_isShared_2765_ == 0)
{
v___x_2767_ = v___x_2764_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v_a_2762_);
v___x_2767_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
return v___x_2767_;
}
}
}
}
else
{
lean_object* v_val_2770_; lean_object* v___x_2772_; 
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_val_2770_ = lean_ctor_get(v_fst_2725_, 0);
lean_inc(v_val_2770_);
lean_dec_ref_known(v_fst_2725_, 1);
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 0, v_val_2770_);
v___x_2772_ = v___x_2723_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2773_; 
v_reuseFailAlloc_2773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2773_, 0, v_val_2770_);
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
else
{
lean_object* v_a_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
lean_dec(v_runtimeDigest_2063_);
lean_dec_ref(v_toolchainGithash_2061_);
lean_dec_ref(v_compilerDigest_2060_);
lean_dec(v_module_2058_);
lean_del_object(v___x_2056_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2052_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_dir_2000_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v_a_2775_ = lean_ctor_get(v___x_2720_, 0);
v_isSharedCheck_2782_ = !lean_is_exclusive(v___x_2720_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2777_ = v___x_2720_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_a_2775_);
lean_dec(v___x_2720_);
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
else
{
lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2790_; 
lean_dec(v_a_2050_);
lean_del_object(v___x_2046_);
lean_dec(v_val_2044_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v___x_2786_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__38));
v___x_2787_ = lean_string_append(v_dir_2000_, v___x_2786_);
v___x_2788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2788_, 0, v___x_2787_);
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 0, v___x_2788_);
v___x_2790_ = v___x_2052_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v___x_2788_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
}
}
}
else
{
lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2798_; 
lean_dec(v_a_2040_);
lean_dec_ref(v_identity_2020_);
lean_dec(v_commit_x3f_2003_);
lean_dec_ref(v_writer_2002_);
lean_dec_ref(v_scratch_2001_);
lean_dec_ref(v_spec_1999_);
lean_dec_ref(v_store_1998_);
v___x_2794_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__39));
v___x_2795_ = lean_string_append(v_dir_2000_, v___x_2794_);
v___x_2796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2796_, 0, v___x_2795_);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 0, v___x_2796_);
v___x_2798_ = v___x_2042_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2799_; 
v_reuseFailAlloc_2799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2799_, 0, v___x_2796_);
v___x_2798_ = v_reuseFailAlloc_2799_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
return v___x_2798_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___boxed(lean_object* v_store_2801_, lean_object* v_spec_2802_, lean_object* v_dir_2803_, lean_object* v_scratch_2804_, lean_object* v_writer_2805_, lean_object* v_commit_x3f_2806_, lean_object* v_a_2807_){
_start:
{
lean_object* v_res_2808_; 
v_res_2808_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(v_store_2801_, v_spec_2802_, v_dir_2803_, v_scratch_2804_, v_writer_2805_, v_commit_x3f_2806_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(lean_object* v_store_2809_, lean_object* v_as_2810_, size_t v_sz_2811_, size_t v_i_2812_, lean_object* v_b_2813_){
_start:
{
uint8_t v___x_2815_; 
v___x_2815_ = lean_usize_dec_lt(v_i_2812_, v_sz_2811_);
if (v___x_2815_ == 0)
{
lean_object* v___x_2816_; 
lean_dec_ref(v_store_2809_);
v___x_2816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2816_, 0, v_b_2813_);
return v___x_2816_;
}
else
{
lean_object* v_a_2817_; lean_object* v_snd_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; 
v_a_2817_ = lean_array_uget_borrowed(v_as_2810_, v_i_2812_);
v_snd_2818_ = lean_ctor_get(v_a_2817_, 1);
v___x_2819_ = lean_box(0);
lean_inc_ref(v_store_2809_);
v___x_2820_ = l_Lake_Usage_Store_putFile(v_store_2809_, v_snd_2818_);
if (lean_obj_tag(v___x_2820_) == 0)
{
size_t v___x_2821_; size_t v___x_2822_; 
lean_dec_ref_known(v___x_2820_, 1);
v___x_2821_ = ((size_t)1ULL);
v___x_2822_ = lean_usize_add(v_i_2812_, v___x_2821_);
v_i_2812_ = v___x_2822_;
v_b_2813_ = v___x_2819_;
goto _start;
}
else
{
lean_object* v_a_2824_; lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2831_; 
lean_dec_ref(v_store_2809_);
v_a_2824_ = lean_ctor_get(v___x_2820_, 0);
v_isSharedCheck_2831_ = !lean_is_exclusive(v___x_2820_);
if (v_isSharedCheck_2831_ == 0)
{
v___x_2826_ = v___x_2820_;
v_isShared_2827_ = v_isSharedCheck_2831_;
goto v_resetjp_2825_;
}
else
{
lean_inc(v_a_2824_);
lean_dec(v___x_2820_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2831_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
lean_object* v___x_2829_; 
if (v_isShared_2827_ == 0)
{
v___x_2829_ = v___x_2826_;
goto v_reusejp_2828_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v_a_2824_);
v___x_2829_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2828_;
}
v_reusejp_2828_:
{
return v___x_2829_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0___boxed(lean_object* v_store_2832_, lean_object* v_as_2833_, lean_object* v_sz_2834_, lean_object* v_i_2835_, lean_object* v_b_2836_, lean_object* v___y_2837_){
_start:
{
size_t v_sz_boxed_2838_; size_t v_i_boxed_2839_; lean_object* v_res_2840_; 
v_sz_boxed_2838_ = lean_unbox_usize(v_sz_2834_);
lean_dec(v_sz_2834_);
v_i_boxed_2839_ = lean_unbox_usize(v_i_2835_);
lean_dec(v_i_2835_);
v_res_2840_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(v_store_2832_, v_as_2833_, v_sz_boxed_2838_, v_i_boxed_2839_, v_b_2836_);
lean_dec_ref(v_as_2833_);
return v_res_2840_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(lean_object* v_store_2841_, lean_object* v_r_2842_, lean_object* v_marked_2843_){
_start:
{
lean_object* v_shared_x3f_2845_; 
v_shared_x3f_2845_ = lean_ctor_get(v_store_2841_, 4);
if (lean_obj_tag(v_shared_x3f_2845_) == 1)
{
lean_object* v_val_2846_; lean_object* v_entry_2847_; lean_object* v_blobs_2848_; lean_object* v___x_2849_; 
lean_inc_ref(v_shared_x3f_2845_);
lean_dec_ref(v_store_2841_);
v_val_2846_ = lean_ctor_get(v_shared_x3f_2845_, 0);
lean_inc(v_val_2846_);
lean_dec_ref_known(v_shared_x3f_2845_, 1);
v_entry_2847_ = lean_ctor_get(v_r_2842_, 0);
lean_inc_ref(v_entry_2847_);
v_blobs_2848_ = lean_ctor_get(v_r_2842_, 1);
lean_inc_ref(v_blobs_2848_);
lean_dec_ref(v_r_2842_);
v___x_2849_ = l_Lake_Usage_SharedStore_record(v_val_2846_, v_entry_2847_, v_blobs_2848_, v_marked_2843_);
return v___x_2849_;
}
else
{
lean_object* v_entry_2850_; lean_object* v_blobs_2851_; lean_object* v___x_2852_; size_t v_sz_2853_; size_t v___x_2854_; lean_object* v___x_2855_; 
lean_dec_ref(v_marked_2843_);
v_entry_2850_ = lean_ctor_get(v_r_2842_, 0);
lean_inc_ref(v_entry_2850_);
v_blobs_2851_ = lean_ctor_get(v_r_2842_, 1);
lean_inc_ref(v_blobs_2851_);
lean_dec_ref(v_r_2842_);
v___x_2852_ = lean_box(0);
v_sz_2853_ = lean_array_size(v_blobs_2851_);
v___x_2854_ = ((size_t)0ULL);
lean_inc_ref(v_store_2841_);
v___x_2855_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(v_store_2841_, v_blobs_2851_, v_sz_2853_, v___x_2854_, v___x_2852_);
lean_dec_ref(v_blobs_2851_);
if (lean_obj_tag(v___x_2855_) == 0)
{
lean_object* v___x_2856_; 
lean_dec_ref_known(v___x_2855_, 1);
v___x_2856_ = l_Lake_Usage_Store_write(v_store_2841_, v_entry_2850_);
if (lean_obj_tag(v___x_2856_) == 0)
{
lean_object* v_a_2857_; lean_object* v___x_2859_; uint8_t v_isShared_2860_; uint8_t v_isSharedCheck_2865_; 
v_a_2857_ = lean_ctor_get(v___x_2856_, 0);
v_isSharedCheck_2865_ = !lean_is_exclusive(v___x_2856_);
if (v_isSharedCheck_2865_ == 0)
{
v___x_2859_ = v___x_2856_;
v_isShared_2860_ = v_isSharedCheck_2865_;
goto v_resetjp_2858_;
}
else
{
lean_inc(v_a_2857_);
lean_dec(v___x_2856_);
v___x_2859_ = lean_box(0);
v_isShared_2860_ = v_isSharedCheck_2865_;
goto v_resetjp_2858_;
}
v_resetjp_2858_:
{
lean_object* v___x_2861_; lean_object* v___x_2863_; 
v___x_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2861_, 0, v_a_2857_);
if (v_isShared_2860_ == 0)
{
lean_ctor_set(v___x_2859_, 0, v___x_2861_);
v___x_2863_ = v___x_2859_;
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
else
{
lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2873_; 
v_a_2866_ = lean_ctor_get(v___x_2856_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2856_);
if (v_isSharedCheck_2873_ == 0)
{
v___x_2868_ = v___x_2856_;
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_dec(v___x_2856_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2871_; 
if (v_isShared_2869_ == 0)
{
v___x_2871_ = v___x_2868_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_a_2866_);
v___x_2871_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
return v___x_2871_;
}
}
}
}
else
{
lean_object* v_a_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2881_; 
lean_dec_ref(v_entry_2850_);
lean_dec_ref(v_store_2841_);
v_a_2874_ = lean_ctor_get(v___x_2855_, 0);
v_isSharedCheck_2881_ = !lean_is_exclusive(v___x_2855_);
if (v_isSharedCheck_2881_ == 0)
{
v___x_2876_ = v___x_2855_;
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_a_2874_);
lean_dec(v___x_2855_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v___x_2879_; 
if (v_isShared_2877_ == 0)
{
v___x_2879_ = v___x_2876_;
goto v_reusejp_2878_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v_a_2874_);
v___x_2879_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2878_;
}
v_reusejp_2878_:
{
return v___x_2879_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded___boxed(lean_object* v_store_2882_, lean_object* v_r_2883_, lean_object* v_marked_2884_, lean_object* v_a_2885_){
_start:
{
lean_object* v_res_2886_; 
v_res_2886_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_2882_, v_r_2883_, v_marked_2884_);
return v_res_2886_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(lean_object* v_a_2887_, lean_object* v_x_2888_){
_start:
{
if (lean_obj_tag(v_x_2888_) == 0)
{
lean_object* v___x_2889_; 
v___x_2889_ = lean_box(0);
return v___x_2889_;
}
else
{
lean_object* v_key_2890_; lean_object* v_value_2891_; lean_object* v_tail_2892_; uint8_t v___x_2893_; 
v_key_2890_ = lean_ctor_get(v_x_2888_, 0);
v_value_2891_ = lean_ctor_get(v_x_2888_, 1);
v_tail_2892_ = lean_ctor_get(v_x_2888_, 2);
v___x_2893_ = lean_string_dec_eq(v_key_2890_, v_a_2887_);
if (v___x_2893_ == 0)
{
v_x_2888_ = v_tail_2892_;
goto _start;
}
else
{
lean_object* v___x_2895_; 
lean_inc(v_value_2891_);
v___x_2895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2895_, 0, v_value_2891_);
return v___x_2895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg___boxed(lean_object* v_a_2896_, lean_object* v_x_2897_){
_start:
{
lean_object* v_res_2898_; 
v_res_2898_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_2896_, v_x_2897_);
lean_dec(v_x_2897_);
lean_dec_ref(v_a_2896_);
return v_res_2898_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(lean_object* v_m_2899_, lean_object* v_a_2900_){
_start:
{
lean_object* v_buckets_2901_; lean_object* v___x_2902_; uint64_t v___x_2903_; uint64_t v___x_2904_; uint64_t v___x_2905_; uint64_t v_fold_2906_; uint64_t v___x_2907_; uint64_t v___x_2908_; uint64_t v___x_2909_; size_t v___x_2910_; size_t v___x_2911_; size_t v___x_2912_; size_t v___x_2913_; size_t v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; 
v_buckets_2901_ = lean_ctor_get(v_m_2899_, 1);
v___x_2902_ = lean_array_get_size(v_buckets_2901_);
v___x_2903_ = lean_string_hash(v_a_2900_);
v___x_2904_ = 32ULL;
v___x_2905_ = lean_uint64_shift_right(v___x_2903_, v___x_2904_);
v_fold_2906_ = lean_uint64_xor(v___x_2903_, v___x_2905_);
v___x_2907_ = 16ULL;
v___x_2908_ = lean_uint64_shift_right(v_fold_2906_, v___x_2907_);
v___x_2909_ = lean_uint64_xor(v_fold_2906_, v___x_2908_);
v___x_2910_ = lean_uint64_to_usize(v___x_2909_);
v___x_2911_ = lean_usize_of_nat(v___x_2902_);
v___x_2912_ = ((size_t)1ULL);
v___x_2913_ = lean_usize_sub(v___x_2911_, v___x_2912_);
v___x_2914_ = lean_usize_land(v___x_2910_, v___x_2913_);
v___x_2915_ = lean_array_uget_borrowed(v_buckets_2901_, v___x_2914_);
v___x_2916_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_2900_, v___x_2915_);
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg___boxed(lean_object* v_m_2917_, lean_object* v_a_2918_){
_start:
{
lean_object* v_res_2919_; 
v_res_2919_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_m_2917_, v_a_2918_);
lean_dec_ref(v_a_2918_);
lean_dec_ref(v_m_2917_);
return v_res_2919_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0(lean_object* v_snd_2920_, lean_object* v_h_x3f_2921_){
_start:
{
if (lean_obj_tag(v_h_x3f_2921_) == 0)
{
lean_object* v___x_2922_; 
v___x_2922_ = lean_box(0);
return v___x_2922_;
}
else
{
lean_object* v_val_2923_; lean_object* v___x_2924_; 
v_val_2923_ = lean_ctor_get(v_h_x3f_2921_, 0);
v___x_2924_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_snd_2920_, v_val_2923_);
return v___x_2924_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0___boxed(lean_object* v_snd_2925_, lean_object* v_h_x3f_2926_){
_start:
{
lean_object* v_res_2927_; 
v_res_2927_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0(v_snd_2925_, v_h_x3f_2926_);
lean_dec(v_h_x3f_2926_);
lean_dec(v_snd_2925_);
return v_res_2927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(lean_object* v___x_2928_, lean_object* v_as_2929_, size_t v_i_2930_, size_t v_stop_2931_, lean_object* v_b_2932_){
_start:
{
lean_object* v___y_2934_; uint8_t v___x_2938_; 
v___x_2938_ = lean_usize_dec_eq(v_i_2930_, v_stop_2931_);
if (v___x_2938_ == 0)
{
lean_object* v___x_2939_; uint8_t v___x_2940_; 
v___x_2939_ = lean_array_uget_borrowed(v_as_2929_, v_i_2930_);
v___x_2940_ = l_Lake_instBEqSha256_beq(v___x_2939_, v___x_2928_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; 
lean_inc(v___x_2939_);
v___x_2941_ = lean_array_push(v_b_2932_, v___x_2939_);
v___y_2934_ = v___x_2941_;
goto v___jp_2933_;
}
else
{
v___y_2934_ = v_b_2932_;
goto v___jp_2933_;
}
}
else
{
return v_b_2932_;
}
v___jp_2933_:
{
size_t v___x_2935_; size_t v___x_2936_; 
v___x_2935_ = ((size_t)1ULL);
v___x_2936_ = lean_usize_add(v_i_2930_, v___x_2935_);
v_i_2930_ = v___x_2936_;
v_b_2932_ = v___y_2934_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4___boxed(lean_object* v___x_2942_, lean_object* v_as_2943_, lean_object* v_i_2944_, lean_object* v_stop_2945_, lean_object* v_b_2946_){
_start:
{
size_t v_i_boxed_2947_; size_t v_stop_boxed_2948_; lean_object* v_res_2949_; 
v_i_boxed_2947_ = lean_unbox_usize(v_i_2944_);
lean_dec(v_i_2944_);
v_stop_boxed_2948_ = lean_unbox_usize(v_stop_2945_);
lean_dec(v_stop_2945_);
v_res_2949_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(v___x_2942_, v_as_2943_, v_i_boxed_2947_, v_stop_boxed_2948_, v_b_2946_);
lean_dec_ref(v_as_2943_);
lean_dec_ref(v___x_2942_);
return v_res_2949_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(lean_object* v_a_2950_, lean_object* v_b_2951_, lean_object* v_x_2952_){
_start:
{
if (lean_obj_tag(v_x_2952_) == 0)
{
lean_dec(v_b_2951_);
lean_dec_ref(v_a_2950_);
return v_x_2952_;
}
else
{
lean_object* v_key_2953_; lean_object* v_value_2954_; lean_object* v_tail_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2967_; 
v_key_2953_ = lean_ctor_get(v_x_2952_, 0);
v_value_2954_ = lean_ctor_get(v_x_2952_, 1);
v_tail_2955_ = lean_ctor_get(v_x_2952_, 2);
v_isSharedCheck_2967_ = !lean_is_exclusive(v_x_2952_);
if (v_isSharedCheck_2967_ == 0)
{
v___x_2957_ = v_x_2952_;
v_isShared_2958_ = v_isSharedCheck_2967_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_tail_2955_);
lean_inc(v_value_2954_);
lean_inc(v_key_2953_);
lean_dec(v_x_2952_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2967_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
uint8_t v___x_2959_; 
v___x_2959_ = lean_string_dec_eq(v_key_2953_, v_a_2950_);
if (v___x_2959_ == 0)
{
lean_object* v___x_2960_; lean_object* v___x_2962_; 
v___x_2960_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_2950_, v_b_2951_, v_tail_2955_);
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 2, v___x_2960_);
v___x_2962_ = v___x_2957_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v_key_2953_);
lean_ctor_set(v_reuseFailAlloc_2963_, 1, v_value_2954_);
lean_ctor_set(v_reuseFailAlloc_2963_, 2, v___x_2960_);
v___x_2962_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
return v___x_2962_;
}
}
else
{
lean_object* v___x_2965_; 
lean_dec(v_value_2954_);
lean_dec(v_key_2953_);
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 1, v_b_2951_);
lean_ctor_set(v___x_2957_, 0, v_a_2950_);
v___x_2965_ = v___x_2957_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2966_; 
v_reuseFailAlloc_2966_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2966_, 0, v_a_2950_);
lean_ctor_set(v_reuseFailAlloc_2966_, 1, v_b_2951_);
lean_ctor_set(v_reuseFailAlloc_2966_, 2, v_tail_2955_);
v___x_2965_ = v_reuseFailAlloc_2966_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
return v___x_2965_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(lean_object* v_m_2968_, lean_object* v_a_2969_, lean_object* v_b_2970_){
_start:
{
lean_object* v_size_2971_; lean_object* v_buckets_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_3015_; 
v_size_2971_ = lean_ctor_get(v_m_2968_, 0);
v_buckets_2972_ = lean_ctor_get(v_m_2968_, 1);
v_isSharedCheck_3015_ = !lean_is_exclusive(v_m_2968_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_2974_ = v_m_2968_;
v_isShared_2975_ = v_isSharedCheck_3015_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_buckets_2972_);
lean_inc(v_size_2971_);
lean_dec(v_m_2968_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_3015_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2976_; uint64_t v___x_2977_; uint64_t v___x_2978_; uint64_t v___x_2979_; uint64_t v_fold_2980_; uint64_t v___x_2981_; uint64_t v___x_2982_; uint64_t v___x_2983_; size_t v___x_2984_; size_t v___x_2985_; size_t v___x_2986_; size_t v___x_2987_; size_t v___x_2988_; lean_object* v_bkt_2989_; uint8_t v___x_2990_; 
v___x_2976_ = lean_array_get_size(v_buckets_2972_);
v___x_2977_ = lean_string_hash(v_a_2969_);
v___x_2978_ = 32ULL;
v___x_2979_ = lean_uint64_shift_right(v___x_2977_, v___x_2978_);
v_fold_2980_ = lean_uint64_xor(v___x_2977_, v___x_2979_);
v___x_2981_ = 16ULL;
v___x_2982_ = lean_uint64_shift_right(v_fold_2980_, v___x_2981_);
v___x_2983_ = lean_uint64_xor(v_fold_2980_, v___x_2982_);
v___x_2984_ = lean_uint64_to_usize(v___x_2983_);
v___x_2985_ = lean_usize_of_nat(v___x_2976_);
v___x_2986_ = ((size_t)1ULL);
v___x_2987_ = lean_usize_sub(v___x_2985_, v___x_2986_);
v___x_2988_ = lean_usize_land(v___x_2984_, v___x_2987_);
v_bkt_2989_ = lean_array_uget_borrowed(v_buckets_2972_, v___x_2988_);
v___x_2990_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(v_a_2969_, v_bkt_2989_);
if (v___x_2990_ == 0)
{
lean_object* v___x_2991_; lean_object* v_size_x27_2992_; lean_object* v___x_2993_; lean_object* v_buckets_x27_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; uint8_t v___x_3000_; 
v___x_2991_ = lean_unsigned_to_nat(1u);
v_size_x27_2992_ = lean_nat_add(v_size_2971_, v___x_2991_);
lean_dec(v_size_2971_);
lean_inc(v_bkt_2989_);
v___x_2993_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2993_, 0, v_a_2969_);
lean_ctor_set(v___x_2993_, 1, v_b_2970_);
lean_ctor_set(v___x_2993_, 2, v_bkt_2989_);
v_buckets_x27_2994_ = lean_array_uset(v_buckets_2972_, v___x_2988_, v___x_2993_);
v___x_2995_ = lean_unsigned_to_nat(4u);
v___x_2996_ = lean_nat_mul(v_size_x27_2992_, v___x_2995_);
v___x_2997_ = lean_unsigned_to_nat(3u);
v___x_2998_ = lean_nat_div(v___x_2996_, v___x_2997_);
lean_dec(v___x_2996_);
v___x_2999_ = lean_array_get_size(v_buckets_x27_2994_);
v___x_3000_ = lean_nat_dec_le(v___x_2998_, v___x_2999_);
lean_dec(v___x_2998_);
if (v___x_3000_ == 0)
{
lean_object* v_val_3001_; lean_object* v___x_3003_; 
v_val_3001_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(v_buckets_x27_2994_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 1, v_val_3001_);
lean_ctor_set(v___x_2974_, 0, v_size_x27_2992_);
v___x_3003_ = v___x_2974_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v_size_x27_2992_);
lean_ctor_set(v_reuseFailAlloc_3004_, 1, v_val_3001_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
else
{
lean_object* v___x_3006_; 
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 1, v_buckets_x27_2994_);
lean_ctor_set(v___x_2974_, 0, v_size_x27_2992_);
v___x_3006_ = v___x_2974_;
goto v_reusejp_3005_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v_size_x27_2992_);
lean_ctor_set(v_reuseFailAlloc_3007_, 1, v_buckets_x27_2994_);
v___x_3006_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3005_;
}
v_reusejp_3005_:
{
return v___x_3006_;
}
}
}
else
{
lean_object* v___x_3008_; lean_object* v_buckets_x27_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3013_; 
lean_inc(v_bkt_2989_);
v___x_3008_ = lean_box(0);
v_buckets_x27_3009_ = lean_array_uset(v_buckets_2972_, v___x_2988_, v___x_3008_);
v___x_3010_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_2969_, v_b_2970_, v_bkt_2989_);
v___x_3011_ = lean_array_uset(v_buckets_x27_3009_, v___x_2988_, v___x_3010_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 1, v___x_3011_);
v___x_3013_ = v___x_2974_;
goto v_reusejp_3012_;
}
else
{
lean_object* v_reuseFailAlloc_3014_; 
v_reuseFailAlloc_3014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3014_, 0, v_size_2971_);
lean_ctor_set(v_reuseFailAlloc_3014_, 1, v___x_3011_);
v___x_3013_ = v_reuseFailAlloc_3014_;
goto v_reusejp_3012_;
}
v_reusejp_3012_:
{
return v___x_3013_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(lean_object* v_source_3018_, lean_object* v_name_3019_, lean_object* v_as_3020_, size_t v_sz_3021_, size_t v_i_3022_, lean_object* v_b_3023_){
_start:
{
uint8_t v___x_3025_; 
v___x_3025_ = lean_usize_dec_lt(v_i_3022_, v_sz_3021_);
if (v___x_3025_ == 0)
{
lean_object* v___x_3026_; 
lean_dec_ref(v_source_3018_);
v___x_3026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3026_, 0, v_b_3023_);
return v___x_3026_;
}
else
{
lean_object* v_snd_3027_; lean_object* v___x_3029_; uint8_t v_isShared_3030_; uint8_t v_isSharedCheck_3086_; 
v_snd_3027_ = lean_ctor_get(v_b_3023_, 1);
v_isSharedCheck_3086_ = !lean_is_exclusive(v_b_3023_);
if (v_isSharedCheck_3086_ == 0)
{
lean_object* v_unused_3087_; 
v_unused_3087_ = lean_ctor_get(v_b_3023_, 0);
lean_dec(v_unused_3087_);
v___x_3029_ = v_b_3023_;
v_isShared_3030_ = v_isSharedCheck_3086_;
goto v_resetjp_3028_;
}
else
{
lean_inc(v_snd_3027_);
lean_dec(v_b_3023_);
v___x_3029_ = lean_box(0);
v_isShared_3030_ = v_isSharedCheck_3086_;
goto v_resetjp_3028_;
}
v_resetjp_3028_:
{
lean_object* v___x_3031_; lean_object* v_a_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; 
v___x_3031_ = lean_box(0);
v_a_3032_ = lean_array_uget_borrowed(v_as_3020_, v_i_3022_);
lean_inc(v_a_3032_);
lean_inc_ref(v_source_3018_);
v___x_3033_ = l_Lake_Usage_Store_casPath(v_source_3018_, v_a_3032_);
v___x_3034_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v___x_3033_);
lean_dec_ref(v___x_3033_);
if (lean_obj_tag(v___x_3034_) == 0)
{
lean_object* v_a_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3063_; 
v_a_3035_ = lean_ctor_get(v___x_3034_, 0);
v_isSharedCheck_3063_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3063_ == 0)
{
v___x_3037_ = v___x_3034_;
v_isShared_3038_ = v_isSharedCheck_3063_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_a_3035_);
lean_dec(v___x_3034_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3063_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v_sha256_3039_; uint8_t v___x_3040_; 
v_sha256_3039_ = lean_ctor_get(v_a_3035_, 0);
v___x_3040_ = l_Lake_instBEqSha256_beq(v_sha256_3039_, v_a_3032_);
if (v___x_3040_ == 0)
{
lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3051_; 
lean_dec(v_a_3035_);
lean_dec_ref(v_source_3018_);
v___x_3041_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_3042_ = lean_string_append(v___x_3041_, v_a_3032_);
v___x_3043_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_3044_ = lean_string_append(v___x_3042_, v___x_3043_);
v___x_3045_ = lean_string_append(v___x_3044_, v_name_3019_);
v___x_3046_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__1));
v___x_3047_ = lean_string_append(v___x_3045_, v___x_3046_);
v___x_3048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3048_, 0, v___x_3047_);
v___x_3049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3048_);
if (v_isShared_3030_ == 0)
{
lean_ctor_set(v___x_3029_, 0, v___x_3049_);
v___x_3051_ = v___x_3029_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v___x_3049_);
lean_ctor_set(v_reuseFailAlloc_3055_, 1, v_snd_3027_);
v___x_3051_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
lean_object* v___x_3053_; 
if (v_isShared_3038_ == 0)
{
lean_ctor_set(v___x_3037_, 0, v___x_3051_);
v___x_3053_ = v___x_3037_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3054_; 
v_reuseFailAlloc_3054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3054_, 0, v___x_3051_);
v___x_3053_ = v_reuseFailAlloc_3054_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
return v___x_3053_;
}
}
}
else
{
lean_object* v___x_3056_; lean_object* v___x_3058_; 
lean_del_object(v___x_3037_);
lean_inc(v_a_3032_);
v___x_3056_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(v_snd_3027_, v_a_3032_, v_a_3035_);
if (v_isShared_3030_ == 0)
{
lean_ctor_set(v___x_3029_, 1, v___x_3056_);
lean_ctor_set(v___x_3029_, 0, v___x_3031_);
v___x_3058_ = v___x_3029_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3062_; 
v_reuseFailAlloc_3062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3062_, 0, v___x_3031_);
lean_ctor_set(v_reuseFailAlloc_3062_, 1, v___x_3056_);
v___x_3058_ = v_reuseFailAlloc_3062_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
size_t v___x_3059_; size_t v___x_3060_; 
v___x_3059_ = ((size_t)1ULL);
v___x_3060_ = lean_usize_add(v_i_3022_, v___x_3059_);
v_i_3022_ = v___x_3060_;
v_b_3023_ = v___x_3058_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3085_; 
lean_dec_ref(v_source_3018_);
v_a_3064_ = lean_ctor_get(v___x_3034_, 0);
v_isSharedCheck_3085_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3085_ == 0)
{
v___x_3066_ = v___x_3034_;
v_isShared_3067_ = v_isSharedCheck_3085_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_a_3064_);
lean_dec(v___x_3034_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3085_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3080_; 
v___x_3068_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_3069_ = lean_string_append(v___x_3068_, v_a_3032_);
v___x_3070_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_3071_ = lean_string_append(v___x_3069_, v___x_3070_);
v___x_3072_ = lean_string_append(v___x_3071_, v_name_3019_);
v___x_3073_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3074_ = lean_string_append(v___x_3072_, v___x_3073_);
v___x_3075_ = lean_io_error_to_string(v_a_3064_);
v___x_3076_ = lean_string_append(v___x_3074_, v___x_3075_);
lean_dec_ref(v___x_3075_);
v___x_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3077_, 0, v___x_3076_);
v___x_3078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3077_);
if (v_isShared_3030_ == 0)
{
lean_ctor_set(v___x_3029_, 0, v___x_3078_);
v___x_3080_ = v___x_3029_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3084_; 
v_reuseFailAlloc_3084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3084_, 0, v___x_3078_);
lean_ctor_set(v_reuseFailAlloc_3084_, 1, v_snd_3027_);
v___x_3080_ = v_reuseFailAlloc_3084_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
lean_object* v___x_3082_; 
if (v_isShared_3067_ == 0)
{
lean_ctor_set_tag(v___x_3066_, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3080_);
v___x_3082_ = v___x_3066_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v___x_3080_);
v___x_3082_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
return v___x_3082_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___boxed(lean_object* v_source_3088_, lean_object* v_name_3089_, lean_object* v_as_3090_, lean_object* v_sz_3091_, lean_object* v_i_3092_, lean_object* v_b_3093_, lean_object* v___y_3094_){
_start:
{
size_t v_sz_boxed_3095_; size_t v_i_boxed_3096_; lean_object* v_res_3097_; 
v_sz_boxed_3095_ = lean_unbox_usize(v_sz_3091_);
lean_dec(v_sz_3091_);
v_i_boxed_3096_ = lean_unbox_usize(v_i_3092_);
lean_dec(v_i_3092_);
v_res_3097_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(v_source_3088_, v_name_3089_, v_as_3090_, v_sz_boxed_3095_, v_i_boxed_3096_, v_b_3093_);
lean_dec_ref(v_as_3090_);
lean_dec_ref(v_name_3089_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(lean_object* v___x_3098_, size_t v_sz_3099_, size_t v_i_3100_, lean_object* v_bs_3101_){
_start:
{
uint8_t v___x_3102_; 
v___x_3102_ = lean_usize_dec_lt(v_i_3100_, v_sz_3099_);
if (v___x_3102_ == 0)
{
return v_bs_3101_;
}
else
{
lean_object* v_v_3103_; lean_object* v_fst_3104_; lean_object* v_snd_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3126_; 
v_v_3103_ = lean_array_uget(v_bs_3101_, v_i_3100_);
v_fst_3104_ = lean_ctor_get(v_v_3103_, 0);
v_snd_3105_ = lean_ctor_get(v_v_3103_, 1);
v_isSharedCheck_3126_ = !lean_is_exclusive(v_v_3103_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3107_ = v_v_3103_;
v_isShared_3108_ = v_isSharedCheck_3126_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_snd_3105_);
lean_inc(v_fst_3104_);
lean_dec(v_v_3103_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3126_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v___x_3109_; lean_object* v_bs_x27_3110_; lean_object* v___y_3112_; 
v___x_3109_ = lean_unsigned_to_nat(0u);
v_bs_x27_3110_ = lean_array_uset(v_bs_3101_, v_i_3100_, v___x_3109_);
if (lean_obj_tag(v_snd_3105_) == 0)
{
lean_object* v___x_3117_; lean_object* v___x_3119_; 
v___x_3117_ = lean_box(0);
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 1, v___x_3117_);
v___x_3119_ = v___x_3107_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v_fst_3104_);
lean_ctor_set(v_reuseFailAlloc_3120_, 1, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
v___y_3112_ = v___x_3119_;
goto v___jp_3111_;
}
}
else
{
lean_object* v_val_3121_; lean_object* v___x_3122_; lean_object* v___x_3124_; 
v_val_3121_ = lean_ctor_get(v_snd_3105_, 0);
lean_inc(v_val_3121_);
lean_dec_ref_known(v_snd_3105_, 1);
v___x_3122_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v___x_3098_, v_val_3121_);
lean_dec(v_val_3121_);
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 1, v___x_3122_);
v___x_3124_ = v___x_3107_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_fst_3104_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v___x_3122_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
v___y_3112_ = v___x_3124_;
goto v___jp_3111_;
}
}
v___jp_3111_:
{
size_t v___x_3113_; size_t v___x_3114_; lean_object* v___x_3115_; 
v___x_3113_ = ((size_t)1ULL);
v___x_3114_ = lean_usize_add(v_i_3100_, v___x_3113_);
v___x_3115_ = lean_array_uset(v_bs_x27_3110_, v_i_3100_, v___y_3112_);
v_i_3100_ = v___x_3114_;
v_bs_3101_ = v___x_3115_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5___boxed(lean_object* v___x_3127_, lean_object* v_sz_3128_, lean_object* v_i_3129_, lean_object* v_bs_3130_){
_start:
{
size_t v_sz_boxed_3131_; size_t v_i_boxed_3132_; lean_object* v_res_3133_; 
v_sz_boxed_3131_ = lean_unbox_usize(v_sz_3128_);
lean_dec(v_sz_3128_);
v_i_boxed_3132_ = lean_unbox_usize(v_i_3129_);
lean_dec(v_i_3129_);
v_res_3133_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(v___x_3127_, v_sz_boxed_3131_, v_i_boxed_3132_, v_bs_3130_);
lean_dec_ref(v___x_3127_);
return v_res_3133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(lean_object* v___x_3134_, size_t v_sz_3135_, size_t v_i_3136_, lean_object* v_bs_3137_){
_start:
{
uint8_t v___x_3138_; 
v___x_3138_ = lean_usize_dec_lt(v_i_3136_, v_sz_3135_);
if (v___x_3138_ == 0)
{
return v_bs_3137_;
}
else
{
lean_object* v_v_3139_; lean_object* v_fst_3140_; lean_object* v_snd_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3162_; 
v_v_3139_ = lean_array_uget(v_bs_3137_, v_i_3136_);
v_fst_3140_ = lean_ctor_get(v_v_3139_, 0);
v_snd_3141_ = lean_ctor_get(v_v_3139_, 1);
v_isSharedCheck_3162_ = !lean_is_exclusive(v_v_3139_);
if (v_isSharedCheck_3162_ == 0)
{
v___x_3143_ = v_v_3139_;
v_isShared_3144_ = v_isSharedCheck_3162_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_snd_3141_);
lean_inc(v_fst_3140_);
lean_dec(v_v_3139_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3162_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v___x_3145_; lean_object* v_bs_x27_3146_; lean_object* v___y_3148_; 
v___x_3145_ = lean_unsigned_to_nat(0u);
v_bs_x27_3146_ = lean_array_uset(v_bs_3137_, v_i_3136_, v___x_3145_);
if (lean_obj_tag(v_snd_3141_) == 0)
{
lean_object* v___x_3153_; lean_object* v___x_3155_; 
v___x_3153_ = lean_box(0);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 1, v___x_3153_);
v___x_3155_ = v___x_3143_;
goto v_reusejp_3154_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_fst_3140_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v___x_3153_);
v___x_3155_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3154_;
}
v_reusejp_3154_:
{
v___y_3148_ = v___x_3155_;
goto v___jp_3147_;
}
}
else
{
lean_object* v_val_3157_; lean_object* v___x_3158_; lean_object* v___x_3160_; 
v_val_3157_ = lean_ctor_get(v_snd_3141_, 0);
lean_inc(v_val_3157_);
lean_dec_ref_known(v_snd_3141_, 1);
v___x_3158_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v___x_3134_, v_val_3157_);
lean_dec(v_val_3157_);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 1, v___x_3158_);
v___x_3160_ = v___x_3143_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v_fst_3140_);
lean_ctor_set(v_reuseFailAlloc_3161_, 1, v___x_3158_);
v___x_3160_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
v___y_3148_ = v___x_3160_;
goto v___jp_3147_;
}
}
v___jp_3147_:
{
size_t v___x_3149_; size_t v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; 
v___x_3149_ = ((size_t)1ULL);
v___x_3150_ = lean_usize_add(v_i_3136_, v___x_3149_);
v___x_3151_ = lean_array_uset(v_bs_x27_3146_, v_i_3136_, v___y_3148_);
v___x_3152_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(v___x_3134_, v_sz_3135_, v___x_3150_, v___x_3151_);
return v___x_3152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3___boxed(lean_object* v___x_3163_, lean_object* v_sz_3164_, lean_object* v_i_3165_, lean_object* v_bs_3166_){
_start:
{
size_t v_sz_boxed_3167_; size_t v_i_boxed_3168_; lean_object* v_res_3169_; 
v_sz_boxed_3167_ = lean_unbox_usize(v_sz_3164_);
lean_dec(v_sz_3164_);
v_i_boxed_3168_ = lean_unbox_usize(v_i_3165_);
lean_dec(v_i_3165_);
v_res_3169_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(v___x_3163_, v_sz_boxed_3167_, v_i_boxed_3168_, v_bs_3166_);
lean_dec_ref(v___x_3163_);
return v_res_3169_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3(void){
_start:
{
lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; 
v___x_3173_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2);
v___x_3174_ = lean_box(0);
v___x_3175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3175_, 0, v___x_3174_);
lean_ctor_set(v___x_3175_, 1, v___x_3173_);
return v___x_3175_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(lean_object* v_source_3176_, lean_object* v_name_3177_){
_start:
{
lean_object* v___x_3179_; 
lean_inc_ref(v_name_3177_);
lean_inc_ref(v_source_3176_);
v___x_3179_ = l_Lake_Usage_Store_readEntry(v_source_3176_, v_name_3177_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3366_; 
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3366_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3366_ == 0)
{
v___x_3182_ = v___x_3179_;
v_isShared_3183_ = v_isSharedCheck_3366_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3179_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3366_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
if (lean_obj_tag(v_a_3180_) == 0)
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3208_; 
lean_dec_ref(v_source_3176_);
v_a_3184_ = lean_ctor_get(v_a_3180_, 0);
v_isSharedCheck_3208_ = !lean_is_exclusive(v_a_3180_);
if (v_isSharedCheck_3208_ == 0)
{
v___x_3186_ = v_a_3180_;
v_isShared_3187_ = v_isSharedCheck_3208_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v_a_3180_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3208_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
if (lean_obj_tag(v_a_3184_) == 0)
{
lean_object* v_why_3188_; lean_object* v___x_3190_; 
lean_dec_ref(v_name_3177_);
v_why_3188_ = lean_ctor_get(v_a_3184_, 0);
lean_inc_ref(v_why_3188_);
lean_dec_ref_known(v_a_3184_, 1);
if (v_isShared_3187_ == 0)
{
lean_ctor_set(v___x_3186_, 0, v_why_3188_);
v___x_3190_ = v___x_3186_;
goto v_reusejp_3189_;
}
else
{
lean_object* v_reuseFailAlloc_3194_; 
v_reuseFailAlloc_3194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3194_, 0, v_why_3188_);
v___x_3190_ = v_reuseFailAlloc_3194_;
goto v_reusejp_3189_;
}
v_reusejp_3189_:
{
lean_object* v___x_3192_; 
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3190_);
v___x_3192_ = v___x_3182_;
goto v_reusejp_3191_;
}
else
{
lean_object* v_reuseFailAlloc_3193_; 
v_reuseFailAlloc_3193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3193_, 0, v___x_3190_);
v___x_3192_ = v_reuseFailAlloc_3193_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
return v___x_3192_;
}
}
}
else
{
lean_object* v_v_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3203_; 
v_v_3195_ = lean_ctor_get(v_a_3184_, 0);
lean_inc(v_v_3195_);
lean_dec_ref_known(v_a_3184_, 1);
v___x_3196_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3197_ = lean_string_append(v___x_3196_, v_name_3177_);
lean_dec_ref(v_name_3177_);
v___x_3198_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1));
v___x_3199_ = lean_string_append(v___x_3197_, v___x_3198_);
v___x_3200_ = l_Nat_reprFast(v_v_3195_);
v___x_3201_ = lean_string_append(v___x_3199_, v___x_3200_);
lean_dec_ref(v___x_3200_);
if (v_isShared_3187_ == 0)
{
lean_ctor_set(v___x_3186_, 0, v___x_3201_);
v___x_3203_ = v___x_3186_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v___x_3201_);
v___x_3203_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
lean_object* v___x_3205_; 
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3203_);
v___x_3205_ = v___x_3182_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v___x_3203_);
v___x_3205_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
return v___x_3205_;
}
}
}
}
}
else
{
lean_object* v_a_3209_; lean_object* v___x_3211_; uint8_t v_isShared_3212_; uint8_t v_isSharedCheck_3365_; 
v_a_3209_ = lean_ctor_get(v_a_3180_, 0);
v_isSharedCheck_3365_ = !lean_is_exclusive(v_a_3180_);
if (v_isSharedCheck_3365_ == 0)
{
v___x_3211_ = v_a_3180_;
v_isShared_3212_ = v_isSharedCheck_3365_;
goto v_resetjp_3210_;
}
else
{
lean_inc(v_a_3209_);
lean_dec(v_a_3180_);
v___x_3211_ = lean_box(0);
v_isShared_3212_ = v_isSharedCheck_3365_;
goto v_resetjp_3210_;
}
v_resetjp_3210_:
{
lean_object* v___x_3213_; uint8_t v___x_3214_; 
lean_inc(v_a_3209_);
v___x_3213_ = l_Lake_Usage_Entry_name(v_a_3209_);
v___x_3214_ = l_Lake_instBEqSha256_beq(v___x_3213_, v_name_3177_);
lean_dec_ref(v___x_3213_);
if (v___x_3214_ == 0)
{
lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; lean_object* v___x_3220_; 
lean_dec(v_a_3209_);
lean_dec_ref(v_source_3176_);
v___x_3215_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3216_ = lean_string_append(v___x_3215_, v_name_3177_);
lean_dec_ref(v_name_3177_);
v___x_3217_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__2));
v___x_3218_ = lean_string_append(v___x_3216_, v___x_3217_);
if (v_isShared_3212_ == 0)
{
lean_ctor_set_tag(v___x_3211_, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3218_);
v___x_3220_ = v___x_3211_;
goto v_reusejp_3219_;
}
else
{
lean_object* v_reuseFailAlloc_3224_; 
v_reuseFailAlloc_3224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3224_, 0, v___x_3218_);
v___x_3220_ = v_reuseFailAlloc_3224_;
goto v_reusejp_3219_;
}
v_reusejp_3219_:
{
lean_object* v___x_3222_; 
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3220_);
v___x_3222_ = v___x_3182_;
goto v_reusejp_3221_;
}
else
{
lean_object* v_reuseFailAlloc_3223_; 
v_reuseFailAlloc_3223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3223_, 0, v___x_3220_);
v___x_3222_ = v_reuseFailAlloc_3223_;
goto v_reusejp_3221_;
}
v_reusejp_3221_:
{
return v___x_3222_;
}
}
}
else
{
lean_object* v_identity_3225_; lean_object* v_trace_3226_; lean_object* v_contrib_3227_; lean_object* v_reads_3228_; lean_object* v_times_3229_; lean_object* v_closure_3230_; lean_object* v_outputs_3231_; size_t v___y_3233_; lean_object* v___y_3234_; lean_object* v___y_3235_; lean_object* v___y_3236_; size_t v___y_3237_; lean_object* v_readsText_x3f_3238_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
v_identity_3225_ = lean_ctor_get(v_a_3209_, 1);
v_trace_3226_ = lean_ctor_get(v_a_3209_, 3);
v_contrib_3227_ = lean_ctor_get(v_a_3209_, 4);
v_reads_3228_ = lean_ctor_get(v_a_3209_, 5);
v_times_3229_ = lean_ctor_get(v_a_3209_, 6);
v_closure_3230_ = lean_ctor_get(v_a_3209_, 8);
v_outputs_3231_ = lean_ctor_get(v_a_3209_, 9);
v___x_3262_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_closure_3230_);
lean_inc_ref(v_source_3176_);
v___x_3263_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(v_source_3176_, v_closure_3230_);
if (lean_obj_tag(v___x_3263_) == 0)
{
lean_object* v_a_3264_; lean_object* v___x_3266_; uint8_t v_isShared_3267_; uint8_t v_isSharedCheck_3356_; 
v_a_3264_ = lean_ctor_get(v___x_3263_, 0);
v_isSharedCheck_3356_ = !lean_is_exclusive(v___x_3263_);
if (v_isSharedCheck_3356_ == 0)
{
v___x_3266_ = v___x_3263_;
v_isShared_3267_ = v_isSharedCheck_3356_;
goto v_resetjp_3265_;
}
else
{
lean_inc(v_a_3264_);
lean_dec(v___x_3263_);
v___x_3266_ = lean_box(0);
v_isShared_3267_ = v_isSharedCheck_3356_;
goto v_resetjp_3265_;
}
v_resetjp_3265_:
{
if (lean_obj_tag(v_a_3264_) == 0)
{
lean_object* v_a_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3283_; 
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_source_3176_);
v_a_3268_ = lean_ctor_get(v_a_3264_, 0);
v_isSharedCheck_3283_ = !lean_is_exclusive(v_a_3264_);
if (v_isSharedCheck_3283_ == 0)
{
v___x_3270_ = v_a_3264_;
v_isShared_3271_ = v_isSharedCheck_3283_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_a_3268_);
lean_dec(v_a_3264_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3283_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; lean_object* v___x_3278_; 
v___x_3272_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3273_ = lean_string_append(v___x_3272_, v_name_3177_);
lean_dec_ref(v_name_3177_);
v___x_3274_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3275_ = lean_string_append(v___x_3273_, v___x_3274_);
v___x_3276_ = lean_string_append(v___x_3275_, v_a_3268_);
lean_dec(v_a_3268_);
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v___x_3276_);
v___x_3278_ = v___x_3270_;
goto v_reusejp_3277_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v___x_3276_);
v___x_3278_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3277_;
}
v_reusejp_3277_:
{
lean_object* v___x_3280_; 
if (v_isShared_3267_ == 0)
{
lean_ctor_set(v___x_3266_, 0, v___x_3278_);
v___x_3280_ = v___x_3266_;
goto v_reusejp_3279_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3278_);
v___x_3280_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3279_;
}
v_reusejp_3279_:
{
return v___x_3280_;
}
}
}
}
else
{
lean_object* v_a_3284_; lean_object* v___x_3286_; uint8_t v_isShared_3287_; uint8_t v_isSharedCheck_3355_; 
lean_del_object(v___x_3266_);
v_a_3284_ = lean_ctor_get(v_a_3264_, 0);
v_isSharedCheck_3355_ = !lean_is_exclusive(v_a_3264_);
if (v_isSharedCheck_3355_ == 0)
{
v___x_3286_ = v_a_3264_;
v_isShared_3287_ = v_isSharedCheck_3355_;
goto v_resetjp_3285_;
}
else
{
lean_inc(v_a_3284_);
lean_dec(v_a_3264_);
v___x_3286_ = lean_box(0);
v_isShared_3287_ = v_isSharedCheck_3355_;
goto v_resetjp_3285_;
}
v_resetjp_3285_:
{
lean_object* v___x_3288_; lean_object* v___y_3290_; lean_object* v___x_3349_; lean_object* v___x_3350_; uint8_t v___x_3351_; 
v___x_3288_ = l_Lake_Usage_Entry_blobNames(v_a_3209_);
v___x_3349_ = lean_array_get_size(v_a_3284_);
v___x_3350_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5));
v___x_3351_ = lean_nat_dec_lt(v___x_3262_, v___x_3349_);
if (v___x_3351_ == 0)
{
lean_dec(v_a_3284_);
v___y_3290_ = v___x_3350_;
goto v___jp_3289_;
}
else
{
size_t v___x_3352_; size_t v___x_3353_; lean_object* v___x_3354_; 
v___x_3352_ = ((size_t)0ULL);
v___x_3353_ = lean_usize_of_nat(v___x_3349_);
v___x_3354_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(v_closure_3230_, v_a_3284_, v___x_3352_, v___x_3353_, v___x_3350_);
lean_dec(v_a_3284_);
v___y_3290_ = v___x_3354_;
goto v___jp_3289_;
}
v___jp_3289_:
{
lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; size_t v_sz_3294_; size_t v___x_3295_; lean_object* v___x_3296_; 
v___x_3291_ = l_Array_append___redArg(v___x_3288_, v___y_3290_);
lean_dec_ref(v___y_3290_);
v___x_3292_ = lean_box(0);
v___x_3293_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3);
v_sz_3294_ = lean_array_size(v___x_3291_);
v___x_3295_ = ((size_t)0ULL);
lean_inc_ref(v_source_3176_);
v___x_3296_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(v_source_3176_, v_name_3177_, v___x_3291_, v_sz_3294_, v___x_3295_, v___x_3293_);
if (lean_obj_tag(v___x_3296_) == 0)
{
lean_object* v_a_3297_; lean_object* v___x_3299_; uint8_t v_isShared_3300_; uint8_t v_isSharedCheck_3340_; 
v_a_3297_ = lean_ctor_get(v___x_3296_, 0);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3296_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3299_ = v___x_3296_;
v_isShared_3300_ = v_isSharedCheck_3340_;
goto v_resetjp_3298_;
}
else
{
lean_inc(v_a_3297_);
lean_dec(v___x_3296_);
v___x_3299_ = lean_box(0);
v_isShared_3300_ = v_isSharedCheck_3340_;
goto v_resetjp_3298_;
}
v_resetjp_3298_:
{
lean_object* v_fst_3301_; 
v_fst_3301_ = lean_ctor_get(v_a_3297_, 0);
if (lean_obj_tag(v_fst_3301_) == 0)
{
lean_object* v_snd_3302_; lean_object* v___f_3303_; 
lean_del_object(v___x_3299_);
v_snd_3302_ = lean_ctor_get(v_a_3297_, 1);
lean_inc_n(v_snd_3302_, 2);
lean_dec(v_a_3297_);
v___f_3303_ = lean_alloc_closure((void*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3303_, 0, v_snd_3302_);
if (lean_obj_tag(v_reads_3228_) == 0)
{
lean_del_object(v___x_3286_);
lean_dec_ref(v_name_3177_);
v___y_3233_ = v___x_3295_;
v___y_3234_ = v_snd_3302_;
v___y_3235_ = v___f_3303_;
v___y_3236_ = v___x_3291_;
v___y_3237_ = v_sz_3294_;
v_readsText_x3f_3238_ = v___x_3292_;
goto v___jp_3232_;
}
else
{
lean_object* v_val_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; 
v_val_3304_ = lean_ctor_get(v_reads_3228_, 0);
lean_inc(v_val_3304_);
lean_inc_ref(v_source_3176_);
v___x_3305_ = l_Lake_Usage_Store_casPath(v_source_3176_, v_val_3304_);
v___x_3306_ = l_IO_FS_readBinFile(v___x_3305_);
lean_dec_ref(v___x_3305_);
if (lean_obj_tag(v___x_3306_) == 0)
{
lean_object* v_a_3307_; lean_object* v___x_3309_; uint8_t v_isShared_3310_; uint8_t v_isSharedCheck_3327_; 
v_a_3307_ = lean_ctor_get(v___x_3306_, 0);
v_isSharedCheck_3327_ = !lean_is_exclusive(v___x_3306_);
if (v_isSharedCheck_3327_ == 0)
{
v___x_3309_ = v___x_3306_;
v_isShared_3310_ = v_isSharedCheck_3327_;
goto v_resetjp_3308_;
}
else
{
lean_inc(v_a_3307_);
lean_dec(v___x_3306_);
v___x_3309_ = lean_box(0);
v_isShared_3310_ = v_isSharedCheck_3327_;
goto v_resetjp_3308_;
}
v_resetjp_3308_:
{
uint8_t v___x_3311_; 
v___x_3311_ = lean_string_validate_utf8(v_a_3307_);
if (v___x_3311_ == 0)
{
lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3320_; 
lean_inc(v_val_3304_);
lean_dec(v_a_3307_);
lean_dec_ref(v___f_3303_);
lean_dec(v_snd_3302_);
lean_dec_ref(v___x_3291_);
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_source_3176_);
v___x_3312_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_3313_ = lean_string_append(v___x_3312_, v_val_3304_);
lean_dec(v_val_3304_);
v___x_3314_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_3315_ = lean_string_append(v___x_3313_, v___x_3314_);
v___x_3316_ = lean_string_append(v___x_3315_, v_name_3177_);
lean_dec_ref(v_name_3177_);
v___x_3317_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16));
v___x_3318_ = lean_string_append(v___x_3316_, v___x_3317_);
if (v_isShared_3287_ == 0)
{
lean_ctor_set_tag(v___x_3286_, 0);
lean_ctor_set(v___x_3286_, 0, v___x_3318_);
v___x_3320_ = v___x_3286_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3324_; 
v_reuseFailAlloc_3324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3324_, 0, v___x_3318_);
v___x_3320_ = v_reuseFailAlloc_3324_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
lean_object* v___x_3322_; 
if (v_isShared_3310_ == 0)
{
lean_ctor_set(v___x_3309_, 0, v___x_3320_);
v___x_3322_ = v___x_3309_;
goto v_reusejp_3321_;
}
else
{
lean_object* v_reuseFailAlloc_3323_; 
v_reuseFailAlloc_3323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3323_, 0, v___x_3320_);
v___x_3322_ = v_reuseFailAlloc_3323_;
goto v_reusejp_3321_;
}
v_reusejp_3321_:
{
return v___x_3322_;
}
}
}
else
{
lean_object* v___x_3325_; lean_object* v___x_3326_; 
lean_del_object(v___x_3309_);
lean_del_object(v___x_3286_);
lean_dec_ref(v_name_3177_);
v___x_3325_ = lean_string_from_utf8_unchecked(v_a_3307_);
v___x_3326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3325_);
v___y_3233_ = v___x_3295_;
v___y_3234_ = v_snd_3302_;
v___y_3235_ = v___f_3303_;
v___y_3236_ = v___x_3291_;
v___y_3237_ = v_sz_3294_;
v_readsText_x3f_3238_ = v___x_3326_;
goto v___jp_3232_;
}
}
}
else
{
lean_object* v_a_3328_; lean_object* v___x_3330_; uint8_t v_isShared_3331_; uint8_t v_isSharedCheck_3335_; 
lean_dec_ref(v___f_3303_);
lean_dec(v_snd_3302_);
lean_dec_ref(v___x_3291_);
lean_del_object(v___x_3286_);
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_name_3177_);
lean_dec_ref(v_source_3176_);
v_a_3328_ = lean_ctor_get(v___x_3306_, 0);
v_isSharedCheck_3335_ = !lean_is_exclusive(v___x_3306_);
if (v_isSharedCheck_3335_ == 0)
{
v___x_3330_ = v___x_3306_;
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
else
{
lean_inc(v_a_3328_);
lean_dec(v___x_3306_);
v___x_3330_ = lean_box(0);
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
v_resetjp_3329_:
{
lean_object* v___x_3333_; 
if (v_isShared_3331_ == 0)
{
v___x_3333_ = v___x_3330_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3334_; 
v_reuseFailAlloc_3334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3334_, 0, v_a_3328_);
v___x_3333_ = v_reuseFailAlloc_3334_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
return v___x_3333_;
}
}
}
}
}
else
{
lean_object* v_val_3336_; lean_object* v___x_3338_; 
lean_inc_ref(v_fst_3301_);
lean_dec(v_a_3297_);
lean_dec_ref(v___x_3291_);
lean_del_object(v___x_3286_);
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_name_3177_);
lean_dec_ref(v_source_3176_);
v_val_3336_ = lean_ctor_get(v_fst_3301_, 0);
lean_inc(v_val_3336_);
lean_dec_ref_known(v_fst_3301_, 1);
if (v_isShared_3300_ == 0)
{
lean_ctor_set(v___x_3299_, 0, v_val_3336_);
v___x_3338_ = v___x_3299_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_val_3336_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
return v___x_3338_;
}
}
}
}
else
{
lean_object* v_a_3341_; lean_object* v___x_3343_; uint8_t v_isShared_3344_; uint8_t v_isSharedCheck_3348_; 
lean_dec_ref(v___x_3291_);
lean_del_object(v___x_3286_);
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_name_3177_);
lean_dec_ref(v_source_3176_);
v_a_3341_ = lean_ctor_get(v___x_3296_, 0);
v_isSharedCheck_3348_ = !lean_is_exclusive(v___x_3296_);
if (v_isSharedCheck_3348_ == 0)
{
v___x_3343_ = v___x_3296_;
v_isShared_3344_ = v_isSharedCheck_3348_;
goto v_resetjp_3342_;
}
else
{
lean_inc(v_a_3341_);
lean_dec(v___x_3296_);
v___x_3343_ = lean_box(0);
v_isShared_3344_ = v_isSharedCheck_3348_;
goto v_resetjp_3342_;
}
v_resetjp_3342_:
{
lean_object* v___x_3346_; 
if (v_isShared_3344_ == 0)
{
v___x_3346_ = v___x_3343_;
goto v_reusejp_3345_;
}
else
{
lean_object* v_reuseFailAlloc_3347_; 
v_reuseFailAlloc_3347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3347_, 0, v_a_3341_);
v___x_3346_ = v_reuseFailAlloc_3347_;
goto v_reusejp_3345_;
}
v_reusejp_3345_:
{
return v___x_3346_;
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
lean_object* v_a_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3364_; 
lean_del_object(v___x_3211_);
lean_dec(v_a_3209_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_name_3177_);
lean_dec_ref(v_source_3176_);
v_a_3357_ = lean_ctor_get(v___x_3263_, 0);
v_isSharedCheck_3364_ = !lean_is_exclusive(v___x_3263_);
if (v_isSharedCheck_3364_ == 0)
{
v___x_3359_ = v___x_3263_;
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_a_3357_);
lean_dec(v___x_3263_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v___x_3362_; 
if (v_isShared_3360_ == 0)
{
v___x_3362_ = v___x_3359_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v_a_3357_);
v___x_3362_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
return v___x_3362_;
}
}
}
v___jp_3232_:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; uint8_t v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; size_t v_sz_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3257_; 
lean_inc(v_a_3209_);
v___x_3239_ = l_Lake_Usage_Entry_toJson(v_a_3209_);
v___x_3240_ = l_Lake_Usage_canonicalJson(v___x_3239_);
v___x_3241_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_source_3176_, v___y_3237_, v___y_3233_, v___y_3236_);
v___x_3242_ = 0;
lean_inc_ref(v___x_3240_);
v___x_3243_ = lean_string_to_utf8(v___x_3240_);
v___x_3244_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_3243_);
lean_dec_ref(v___x_3243_);
v___x_3245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3244_);
v___x_3246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3246_, 0, v___x_3240_);
lean_inc_ref_n(v___y_3235_, 3);
lean_inc(v_trace_3226_);
v___x_3247_ = lean_apply_1(v___y_3235_, v_trace_3226_);
lean_inc_ref(v_contrib_3227_);
v___x_3248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3248_, 0, v_contrib_3227_);
v___x_3249_ = lean_apply_1(v___y_3235_, v___x_3248_);
lean_inc(v_times_3229_);
v___x_3250_ = lean_apply_1(v___y_3235_, v_times_3229_);
lean_inc(v_reads_3228_);
v___x_3251_ = lean_apply_1(v___y_3235_, v_reads_3228_);
v_sz_3252_ = lean_array_size(v_outputs_3231_);
lean_inc_ref(v_outputs_3231_);
v___x_3253_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(v___y_3234_, v_sz_3252_, v___y_3233_, v_outputs_3231_);
lean_dec(v___y_3234_);
lean_inc_ref(v_identity_3225_);
v___x_3254_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3254_, 0, v_identity_3225_);
lean_ctor_set(v___x_3254_, 1, v___x_3245_);
lean_ctor_set(v___x_3254_, 2, v___x_3246_);
lean_ctor_set(v___x_3254_, 3, v___x_3247_);
lean_ctor_set(v___x_3254_, 4, v___x_3249_);
lean_ctor_set(v___x_3254_, 5, v___x_3250_);
lean_ctor_set(v___x_3254_, 6, v___x_3251_);
lean_ctor_set(v___x_3254_, 7, v_readsText_x3f_3238_);
lean_ctor_set(v___x_3254_, 8, v___x_3253_);
lean_ctor_set_uint8(v___x_3254_, sizeof(void*)*9, v___x_3242_);
v___x_3255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3255_, 0, v_a_3209_);
lean_ctor_set(v___x_3255_, 1, v___x_3241_);
lean_ctor_set(v___x_3255_, 2, v___x_3254_);
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 0, v___x_3255_);
v___x_3257_ = v___x_3211_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v___x_3255_);
v___x_3257_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3259_; 
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3257_);
v___x_3259_ = v___x_3182_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v___x_3257_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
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
lean_object* v_a_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3374_; 
lean_dec_ref(v_name_3177_);
lean_dec_ref(v_source_3176_);
v_a_3367_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3374_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3374_ == 0)
{
v___x_3369_ = v___x_3179_;
v_isShared_3370_ = v_isSharedCheck_3374_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_a_3367_);
lean_dec(v___x_3179_);
v___x_3369_ = lean_box(0);
v_isShared_3370_ = v_isSharedCheck_3374_;
goto v_resetjp_3368_;
}
v_resetjp_3368_:
{
lean_object* v___x_3372_; 
if (v_isShared_3370_ == 0)
{
v___x_3372_ = v___x_3369_;
goto v_reusejp_3371_;
}
else
{
lean_object* v_reuseFailAlloc_3373_; 
v_reuseFailAlloc_3373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3373_, 0, v_a_3367_);
v___x_3372_ = v_reuseFailAlloc_3373_;
goto v_reusejp_3371_;
}
v_reusejp_3371_:
{
return v___x_3372_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___boxed(lean_object* v_source_3375_, lean_object* v_name_3376_, lean_object* v_a_3377_){
_start:
{
lean_object* v_res_3378_; 
v_res_3378_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(v_source_3375_, v_name_3376_);
return v_res_3378_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0(lean_object* v_00_u03b2_3379_, lean_object* v_m_3380_, lean_object* v_a_3381_, lean_object* v_b_3382_){
_start:
{
lean_object* v___x_3383_; 
v___x_3383_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(v_m_3380_, v_a_3381_, v_b_3382_);
return v___x_3383_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2(lean_object* v_00_u03b2_3384_, lean_object* v_m_3385_, lean_object* v_a_3386_){
_start:
{
lean_object* v___x_3387_; 
v___x_3387_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_m_3385_, v_a_3386_);
return v___x_3387_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___boxed(lean_object* v_00_u03b2_3388_, lean_object* v_m_3389_, lean_object* v_a_3390_){
_start:
{
lean_object* v_res_3391_; 
v_res_3391_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2(v_00_u03b2_3388_, v_m_3389_, v_a_3390_);
lean_dec_ref(v_a_3390_);
lean_dec_ref(v_m_3389_);
return v_res_3391_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0(lean_object* v_00_u03b2_3392_, lean_object* v_a_3393_, lean_object* v_b_3394_, lean_object* v_x_3395_){
_start:
{
lean_object* v___x_3396_; 
v___x_3396_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_3393_, v_b_3394_, v_x_3395_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3(lean_object* v_00_u03b2_3397_, lean_object* v_a_3398_, lean_object* v_x_3399_){
_start:
{
lean_object* v___x_3400_; 
v___x_3400_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_3398_, v_x_3399_);
return v___x_3400_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___boxed(lean_object* v_00_u03b2_3401_, lean_object* v_a_3402_, lean_object* v_x_3403_){
_start:
{
lean_object* v_res_3404_; 
v_res_3404_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3(v_00_u03b2_3401_, v_a_3402_, v_x_3403_);
lean_dec(v_x_3403_);
lean_dec_ref(v_a_3402_);
return v_res_3404_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(uint8_t v_json_3408_, uint8_t v_named_3409_, lean_object* v_name_3410_, lean_object* v_r_3411_){
_start:
{
if (v_json_3408_ == 0)
{
if (v_named_3409_ == 0)
{
lean_object* v___x_3413_; 
lean_dec_ref(v_r_3411_);
v___x_3413_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v_name_3410_);
return v___x_3413_;
}
else
{
lean_object* v_entry_3414_; lean_object* v_module_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; 
v_entry_3414_ = lean_ctor_get(v_r_3411_, 0);
lean_inc_ref(v_entry_3414_);
lean_dec_ref(v_r_3411_);
v_module_3415_ = lean_ctor_get(v_entry_3414_, 0);
lean_inc(v_module_3415_);
lean_dec_ref(v_entry_3414_);
v___x_3416_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1));
v___x_3417_ = lean_string_append(v_name_3410_, v___x_3416_);
v___x_3418_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3415_, v_named_3409_);
v___x_3419_ = lean_string_append(v___x_3417_, v___x_3418_);
lean_dec_ref(v___x_3418_);
v___x_3420_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3419_);
return v___x_3420_;
}
}
else
{
lean_object* v_entry_3421_; lean_object* v_row_3422_; lean_object* v_module_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; 
v_entry_3421_ = lean_ctor_get(v_r_3411_, 0);
lean_inc_ref(v_entry_3421_);
v_row_3422_ = lean_ctor_get(v_r_3411_, 2);
lean_inc_ref(v_row_3422_);
lean_dec_ref(v_r_3411_);
v_module_3423_ = lean_ctor_get(v_entry_3421_, 0);
lean_inc(v_module_3423_);
lean_dec_ref(v_entry_3421_);
v___x_3424_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__0));
v___x_3425_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3425_, 0, v_name_3410_);
v___x_3426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3426_, 0, v___x_3424_);
lean_ctor_set(v___x_3426_, 1, v___x_3425_);
v___x_3427_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__1));
v___x_3428_ = l_Lean_Name_toString(v_module_3423_, v_json_3408_);
v___x_3429_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3429_, 0, v___x_3428_);
v___x_3430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3427_);
lean_ctor_set(v___x_3430_, 1, v___x_3429_);
v___x_3431_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__2));
v___x_3432_ = l_Lake_Usage_ManifestModule_toJson(v_row_3422_);
v___x_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3433_, 0, v___x_3431_);
lean_ctor_set(v___x_3433_, 1, v___x_3432_);
v___x_3434_ = lean_box(0);
v___x_3435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3435_, 0, v___x_3433_);
lean_ctor_set(v___x_3435_, 1, v___x_3434_);
v___x_3436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3436_, 0, v___x_3430_);
lean_ctor_set(v___x_3436_, 1, v___x_3435_);
v___x_3437_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3437_, 0, v___x_3426_);
lean_ctor_set(v___x_3437_, 1, v___x_3436_);
v___x_3438_ = l_Lean_Json_mkObj(v___x_3437_);
lean_dec_ref_known(v___x_3437_, 2);
v___x_3439_ = l_Lake_Usage_canonicalJson(v___x_3438_);
v___x_3440_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3439_);
return v___x_3440_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___boxed(lean_object* v_json_3441_, lean_object* v_named_3442_, lean_object* v_name_3443_, lean_object* v_r_3444_, lean_object* v_a_3445_){
_start:
{
uint8_t v_json_boxed_3446_; uint8_t v_named_boxed_3447_; lean_object* v_res_3448_; 
v_json_boxed_3446_ = lean_unbox(v_json_3441_);
v_named_boxed_3447_ = lean_unbox(v_named_3442_);
v_res_3448_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_boxed_3446_, v_named_boxed_3447_, v_name_3443_, v_r_3444_);
return v_res_3448_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(lean_object* v_e_3449_){
_start:
{
if (lean_obj_tag(v_e_3449_) == 0)
{
lean_object* v_a_3451_; lean_object* v___x_3453_; uint8_t v_isShared_3454_; uint8_t v_isSharedCheck_3459_; 
v_a_3451_ = lean_ctor_get(v_e_3449_, 0);
v_isSharedCheck_3459_ = !lean_is_exclusive(v_e_3449_);
if (v_isSharedCheck_3459_ == 0)
{
v___x_3453_ = v_e_3449_;
v_isShared_3454_ = v_isSharedCheck_3459_;
goto v_resetjp_3452_;
}
else
{
lean_inc(v_a_3451_);
lean_dec(v_e_3449_);
v___x_3453_ = lean_box(0);
v_isShared_3454_ = v_isSharedCheck_3459_;
goto v_resetjp_3452_;
}
v_resetjp_3452_:
{
lean_object* v___x_3455_; lean_object* v___x_3457_; 
v___x_3455_ = lean_mk_io_user_error(v_a_3451_);
if (v_isShared_3454_ == 0)
{
lean_ctor_set_tag(v___x_3453_, 1);
lean_ctor_set(v___x_3453_, 0, v___x_3455_);
v___x_3457_ = v___x_3453_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3455_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
}
}
}
else
{
lean_object* v_a_3460_; lean_object* v___x_3462_; uint8_t v_isShared_3463_; uint8_t v_isSharedCheck_3467_; 
v_a_3460_ = lean_ctor_get(v_e_3449_, 0);
v_isSharedCheck_3467_ = !lean_is_exclusive(v_e_3449_);
if (v_isSharedCheck_3467_ == 0)
{
v___x_3462_ = v_e_3449_;
v_isShared_3463_ = v_isSharedCheck_3467_;
goto v_resetjp_3461_;
}
else
{
lean_inc(v_a_3460_);
lean_dec(v_e_3449_);
v___x_3462_ = lean_box(0);
v_isShared_3463_ = v_isSharedCheck_3467_;
goto v_resetjp_3461_;
}
v_resetjp_3461_:
{
lean_object* v___x_3465_; 
if (v_isShared_3463_ == 0)
{
lean_ctor_set_tag(v___x_3462_, 0);
v___x_3465_ = v___x_3462_;
goto v_reusejp_3464_;
}
else
{
lean_object* v_reuseFailAlloc_3466_; 
v_reuseFailAlloc_3466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3466_, 0, v_a_3460_);
v___x_3465_ = v_reuseFailAlloc_3466_;
goto v_reusejp_3464_;
}
v_reusejp_3464_:
{
return v___x_3465_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg___boxed(lean_object* v_e_3468_, lean_object* v_a_3469_){
_start:
{
lean_object* v_res_3470_; 
v_res_3470_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v_e_3468_);
return v_res_3470_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0(lean_object* v_00_u03b1_3471_, lean_object* v_e_3472_){
_start:
{
lean_object* v___x_3474_; 
v___x_3474_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v_e_3472_);
return v___x_3474_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___boxed(lean_object* v_00_u03b1_3475_, lean_object* v_e_3476_, lean_object* v_a_3477_){
_start:
{
lean_object* v_res_3478_; 
v_res_3478_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0(v_00_u03b1_3475_, v_e_3476_);
return v_res_3478_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(lean_object* v_f_3479_){
_start:
{
lean_object* v___x_3481_; 
v___x_3481_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_3481_) == 0)
{
lean_object* v_a_3482_; lean_object* v_r_3483_; 
v_a_3482_ = lean_ctor_get(v___x_3481_, 0);
lean_inc_n(v_a_3482_, 2);
lean_dec_ref_known(v___x_3481_, 1);
v_r_3483_ = lean_apply_2(v_f_3479_, v_a_3482_, lean_box(0));
if (lean_obj_tag(v_r_3483_) == 0)
{
lean_object* v_a_3484_; lean_object* v___x_3485_; 
v_a_3484_ = lean_ctor_get(v_r_3483_, 0);
lean_inc(v_a_3484_);
lean_dec_ref_known(v_r_3483_, 1);
v___x_3485_ = l_IO_FS_removeDirAll(v_a_3482_);
lean_dec(v_a_3482_);
if (lean_obj_tag(v___x_3485_) == 0)
{
lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3492_; 
v_isSharedCheck_3492_ = !lean_is_exclusive(v___x_3485_);
if (v_isSharedCheck_3492_ == 0)
{
lean_object* v_unused_3493_; 
v_unused_3493_ = lean_ctor_get(v___x_3485_, 0);
lean_dec(v_unused_3493_);
v___x_3487_ = v___x_3485_;
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
else
{
lean_dec(v___x_3485_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3490_; 
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 0, v_a_3484_);
v___x_3490_ = v___x_3487_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3491_; 
v_reuseFailAlloc_3491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3491_, 0, v_a_3484_);
v___x_3490_ = v_reuseFailAlloc_3491_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
return v___x_3490_;
}
}
}
else
{
lean_object* v_a_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3501_; 
lean_dec(v_a_3484_);
v_a_3494_ = lean_ctor_get(v___x_3485_, 0);
v_isSharedCheck_3501_ = !lean_is_exclusive(v___x_3485_);
if (v_isSharedCheck_3501_ == 0)
{
v___x_3496_ = v___x_3485_;
v_isShared_3497_ = v_isSharedCheck_3501_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_a_3494_);
lean_dec(v___x_3485_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3501_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3499_; 
if (v_isShared_3497_ == 0)
{
v___x_3499_ = v___x_3496_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v_a_3494_);
v___x_3499_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
return v___x_3499_;
}
}
}
}
else
{
lean_object* v_a_3502_; lean_object* v___x_3503_; 
v_a_3502_ = lean_ctor_get(v_r_3483_, 0);
lean_inc(v_a_3502_);
lean_dec_ref_known(v_r_3483_, 1);
v___x_3503_ = l_IO_FS_removeDirAll(v_a_3482_);
lean_dec(v_a_3482_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3510_; 
v_isSharedCheck_3510_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3510_ == 0)
{
lean_object* v_unused_3511_; 
v_unused_3511_ = lean_ctor_get(v___x_3503_, 0);
lean_dec(v_unused_3511_);
v___x_3505_ = v___x_3503_;
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
else
{
lean_dec(v___x_3503_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3508_; 
if (v_isShared_3506_ == 0)
{
lean_ctor_set_tag(v___x_3505_, 1);
lean_ctor_set(v___x_3505_, 0, v_a_3502_);
v___x_3508_ = v___x_3505_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_a_3502_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
else
{
lean_object* v_a_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3519_; 
lean_dec(v_a_3502_);
v_a_3512_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3519_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3519_ == 0)
{
v___x_3514_ = v___x_3503_;
v_isShared_3515_ = v_isSharedCheck_3519_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_a_3512_);
lean_dec(v___x_3503_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3519_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v___x_3517_; 
if (v_isShared_3515_ == 0)
{
v___x_3517_ = v___x_3514_;
goto v_reusejp_3516_;
}
else
{
lean_object* v_reuseFailAlloc_3518_; 
v_reuseFailAlloc_3518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3518_, 0, v_a_3512_);
v___x_3517_ = v_reuseFailAlloc_3518_;
goto v_reusejp_3516_;
}
v_reusejp_3516_:
{
return v___x_3517_;
}
}
}
}
}
else
{
lean_object* v_a_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3527_; 
lean_dec_ref(v_f_3479_);
v_a_3520_ = lean_ctor_get(v___x_3481_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v___x_3481_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3522_ = v___x_3481_;
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_a_3520_);
lean_dec(v___x_3481_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3525_; 
if (v_isShared_3523_ == 0)
{
v___x_3525_ = v___x_3522_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v_a_3520_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg___boxed(lean_object* v_f_3528_, lean_object* v___y_3529_){
_start:
{
lean_object* v_res_3530_; 
v_res_3530_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v_f_3528_);
return v_res_3530_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2(lean_object* v_00_u03b1_3531_, lean_object* v_f_3532_){
_start:
{
lean_object* v___x_3534_; 
v___x_3534_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v_f_3532_);
return v___x_3534_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___boxed(lean_object* v_00_u03b1_3535_, lean_object* v_f_3536_, lean_object* v___y_3537_){
_start:
{
lean_object* v_res_3538_; 
v_res_3538_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2(v_00_u03b1_3535_, v_f_3536_);
return v_res_3538_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(lean_object* v_sargs_3541_, lean_object* v_store_3542_, lean_object* v_scratch_3543_, lean_object* v_a_3544_, lean_object* v___x_3545_, lean_object* v_marked_3546_, uint8_t v_json_3547_, lean_object* v___x_3548_, lean_object* v_as_3549_, size_t v_sz_3550_, size_t v_i_3551_, lean_object* v_b_3552_){
_start:
{
lean_object* v_a_3555_; uint8_t v___x_3559_; 
v___x_3559_ = lean_usize_dec_lt(v_i_3551_, v_sz_3550_);
if (v___x_3559_ == 0)
{
lean_object* v___x_3560_; 
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v___x_3560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3560_, 0, v_b_3552_);
return v___x_3560_;
}
else
{
lean_object* v_a_3561_; lean_object* v_fst_3562_; lean_object* v_snd_3563_; lean_object* v___x_3564_; uint8_t v___x_3565_; uint8_t v___x_3566_; lean_object* v___x_3567_; 
v_a_3561_ = lean_array_uget_borrowed(v_as_3549_, v_i_3551_);
v_fst_3562_ = lean_ctor_get(v_a_3561_, 0);
v_snd_3563_ = lean_ctor_get(v_a_3561_, 1);
v___x_3564_ = lean_unsigned_to_nat(0u);
v___x_3565_ = lean_nat_dec_eq(v___x_3545_, v___x_3564_);
v___x_3566_ = lean_nat_dec_eq(v___x_3548_, v___x_3564_);
lean_inc(v_fst_3562_);
v___x_3567_ = l_Lake_Usage_CompileSpec_load(v_fst_3562_);
if (lean_obj_tag(v___x_3567_) == 0)
{
lean_object* v_a_3568_; lean_object* v_batch_x3f_3569_; lean_object* v_writer_3570_; lean_object* v___x_3571_; 
v_a_3568_ = lean_ctor_get(v___x_3567_, 0);
lean_inc_n(v_a_3568_, 2);
lean_dec_ref_known(v___x_3567_, 1);
v_batch_x3f_3569_ = lean_ctor_get(v_sargs_3541_, 1);
v_writer_3570_ = lean_ctor_get(v_sargs_3541_, 4);
lean_inc(v_a_3544_);
lean_inc_ref(v_writer_3570_);
lean_inc_ref(v_scratch_3543_);
lean_inc(v_snd_3563_);
lean_inc_ref(v_store_3542_);
v___x_3571_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(v_store_3542_, v_a_3568_, v_snd_3563_, v_scratch_3543_, v_writer_3570_, v_a_3544_);
if (lean_obj_tag(v___x_3571_) == 0)
{
lean_object* v_a_3572_; 
v_a_3572_ = lean_ctor_get(v___x_3571_, 0);
lean_inc(v_a_3572_);
lean_dec_ref_known(v___x_3571_, 1);
if (lean_obj_tag(v_a_3572_) == 0)
{
lean_object* v_a_3573_; lean_object* v_module_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; 
v_a_3573_ = lean_ctor_get(v_a_3572_, 0);
lean_inc(v_a_3573_);
lean_dec_ref_known(v_a_3572_, 1);
v_module_3574_ = lean_ctor_get(v_a_3568_, 0);
lean_inc(v_module_3574_);
lean_dec(v_a_3568_);
v___x_3575_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0));
v___x_3576_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3574_, v___x_3565_);
v___x_3577_ = lean_string_append(v___x_3575_, v___x_3576_);
lean_dec_ref(v___x_3576_);
v___x_3578_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3579_ = lean_string_append(v___x_3577_, v___x_3578_);
v___x_3580_ = lean_string_append(v___x_3579_, v_a_3573_);
lean_dec(v_a_3573_);
v___x_3581_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1));
v___x_3582_ = lean_string_append(v___x_3580_, v___x_3581_);
v___x_3583_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3582_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v___x_3584_; lean_object* v___x_3585_; 
lean_dec_ref_known(v___x_3583_, 1);
v___x_3584_ = lean_unsigned_to_nat(1u);
v___x_3585_ = lean_nat_add(v_b_3552_, v___x_3584_);
lean_dec(v_b_3552_);
v_a_3555_ = v___x_3585_;
goto v___jp_3554_;
}
else
{
lean_object* v_a_3586_; lean_object* v___x_3588_; uint8_t v_isShared_3589_; uint8_t v_isSharedCheck_3593_; 
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3586_ = lean_ctor_get(v___x_3583_, 0);
v_isSharedCheck_3593_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3593_ == 0)
{
v___x_3588_ = v___x_3583_;
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
else
{
lean_inc(v_a_3586_);
lean_dec(v___x_3583_);
v___x_3588_ = lean_box(0);
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
v_resetjp_3587_:
{
lean_object* v___x_3591_; 
if (v_isShared_3589_ == 0)
{
v___x_3591_ = v___x_3588_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v_a_3586_);
v___x_3591_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
return v___x_3591_;
}
}
}
}
else
{
lean_object* v_a_3594_; lean_object* v___x_3595_; 
v_a_3594_ = lean_ctor_get(v_a_3572_, 0);
lean_inc_n(v_a_3594_, 2);
lean_dec_ref_known(v_a_3572_, 1);
lean_inc_ref(v_marked_3546_);
lean_inc_ref(v_store_3542_);
v___x_3595_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_3542_, v_a_3594_, v_marked_3546_);
if (lean_obj_tag(v___x_3595_) == 0)
{
lean_object* v_a_3596_; 
v_a_3596_ = lean_ctor_get(v___x_3595_, 0);
lean_inc(v_a_3596_);
lean_dec_ref_known(v___x_3595_, 1);
if (lean_obj_tag(v_a_3596_) == 0)
{
lean_object* v_a_3597_; lean_object* v_module_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; 
lean_dec(v_a_3594_);
v_a_3597_ = lean_ctor_get(v_a_3596_, 0);
lean_inc(v_a_3597_);
lean_dec_ref_known(v_a_3596_, 1);
v_module_3598_ = lean_ctor_get(v_a_3568_, 0);
lean_inc(v_module_3598_);
lean_dec(v_a_3568_);
v___x_3599_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0));
v___x_3600_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3598_, v___x_3565_);
v___x_3601_ = lean_string_append(v___x_3599_, v___x_3600_);
lean_dec_ref(v___x_3600_);
v___x_3602_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3603_ = lean_string_append(v___x_3601_, v___x_3602_);
v___x_3604_ = lean_string_append(v___x_3603_, v_a_3597_);
lean_dec(v_a_3597_);
v___x_3605_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3604_);
if (lean_obj_tag(v___x_3605_) == 0)
{
lean_object* v___x_3606_; lean_object* v___x_3607_; 
lean_dec_ref_known(v___x_3605_, 1);
v___x_3606_ = lean_unsigned_to_nat(1u);
v___x_3607_ = lean_nat_add(v_b_3552_, v___x_3606_);
lean_dec(v_b_3552_);
v_a_3555_ = v___x_3607_;
goto v___jp_3554_;
}
else
{
lean_object* v_a_3608_; lean_object* v___x_3610_; uint8_t v_isShared_3611_; uint8_t v_isSharedCheck_3615_; 
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3608_ = lean_ctor_get(v___x_3605_, 0);
v_isSharedCheck_3615_ = !lean_is_exclusive(v___x_3605_);
if (v_isSharedCheck_3615_ == 0)
{
v___x_3610_ = v___x_3605_;
v_isShared_3611_ = v_isSharedCheck_3615_;
goto v_resetjp_3609_;
}
else
{
lean_inc(v_a_3608_);
lean_dec(v___x_3605_);
v___x_3610_ = lean_box(0);
v_isShared_3611_ = v_isSharedCheck_3615_;
goto v_resetjp_3609_;
}
v_resetjp_3609_:
{
lean_object* v___x_3613_; 
if (v_isShared_3611_ == 0)
{
v___x_3613_ = v___x_3610_;
goto v_reusejp_3612_;
}
else
{
lean_object* v_reuseFailAlloc_3614_; 
v_reuseFailAlloc_3614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3614_, 0, v_a_3608_);
v___x_3613_ = v_reuseFailAlloc_3614_;
goto v_reusejp_3612_;
}
v_reusejp_3612_:
{
return v___x_3613_;
}
}
}
}
else
{
lean_object* v_a_3616_; uint8_t v___y_3618_; 
lean_dec(v_a_3568_);
v_a_3616_ = lean_ctor_get(v_a_3596_, 0);
lean_inc(v_a_3616_);
lean_dec_ref_known(v_a_3596_, 1);
if (lean_obj_tag(v_batch_x3f_3569_) == 0)
{
v___y_3618_ = v___x_3566_;
goto v___jp_3617_;
}
else
{
v___y_3618_ = v___x_3565_;
goto v___jp_3617_;
}
v___jp_3617_:
{
lean_object* v___x_3619_; 
v___x_3619_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_3547_, v___y_3618_, v_a_3616_, v_a_3594_);
if (lean_obj_tag(v___x_3619_) == 0)
{
lean_dec_ref_known(v___x_3619_, 1);
v_a_3555_ = v_b_3552_;
goto v___jp_3554_;
}
else
{
lean_object* v_a_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3627_; 
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3620_ = lean_ctor_get(v___x_3619_, 0);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3619_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3622_ = v___x_3619_;
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_a_3620_);
lean_dec(v___x_3619_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v___x_3625_; 
if (v_isShared_3623_ == 0)
{
v___x_3625_ = v___x_3622_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_a_3620_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
}
}
}
else
{
lean_object* v_a_3628_; lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3635_; 
lean_dec(v_a_3594_);
lean_dec(v_a_3568_);
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3628_ = lean_ctor_get(v___x_3595_, 0);
v_isSharedCheck_3635_ = !lean_is_exclusive(v___x_3595_);
if (v_isSharedCheck_3635_ == 0)
{
v___x_3630_ = v___x_3595_;
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
else
{
lean_inc(v_a_3628_);
lean_dec(v___x_3595_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v___x_3633_; 
if (v_isShared_3631_ == 0)
{
v___x_3633_ = v___x_3630_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v_a_3628_);
v___x_3633_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
return v___x_3633_;
}
}
}
}
}
else
{
lean_object* v_a_3636_; lean_object* v___x_3638_; uint8_t v_isShared_3639_; uint8_t v_isSharedCheck_3643_; 
lean_dec(v_a_3568_);
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3636_ = lean_ctor_get(v___x_3571_, 0);
v_isSharedCheck_3643_ = !lean_is_exclusive(v___x_3571_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3638_ = v___x_3571_;
v_isShared_3639_ = v_isSharedCheck_3643_;
goto v_resetjp_3637_;
}
else
{
lean_inc(v_a_3636_);
lean_dec(v___x_3571_);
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
v_reuseFailAlloc_3642_ = lean_alloc_ctor(1, 1, 0);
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
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3651_; 
lean_dec(v_b_3552_);
lean_dec_ref(v_marked_3546_);
lean_dec(v_a_3544_);
lean_dec_ref(v_scratch_3543_);
lean_dec_ref(v_store_3542_);
lean_dec_ref(v_sargs_3541_);
v_a_3644_ = lean_ctor_get(v___x_3567_, 0);
v_isSharedCheck_3651_ = !lean_is_exclusive(v___x_3567_);
if (v_isSharedCheck_3651_ == 0)
{
v___x_3646_ = v___x_3567_;
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3567_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3649_; 
if (v_isShared_3647_ == 0)
{
v___x_3649_ = v___x_3646_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v_a_3644_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
}
v___jp_3554_:
{
size_t v___x_3556_; size_t v___x_3557_; 
v___x_3556_ = ((size_t)1ULL);
v___x_3557_ = lean_usize_add(v_i_3551_, v___x_3556_);
v_i_3551_ = v___x_3557_;
v_b_3552_ = v_a_3555_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___boxed(lean_object* v_sargs_3652_, lean_object* v_store_3653_, lean_object* v_scratch_3654_, lean_object* v_a_3655_, lean_object* v___x_3656_, lean_object* v_marked_3657_, lean_object* v_json_3658_, lean_object* v___x_3659_, lean_object* v_as_3660_, lean_object* v_sz_3661_, lean_object* v_i_3662_, lean_object* v_b_3663_, lean_object* v___y_3664_){
_start:
{
uint8_t v_json_boxed_3665_; size_t v_sz_boxed_3666_; size_t v_i_boxed_3667_; lean_object* v_res_3668_; 
v_json_boxed_3665_ = lean_unbox(v_json_3658_);
v_sz_boxed_3666_ = lean_unbox_usize(v_sz_3661_);
lean_dec(v_sz_3661_);
v_i_boxed_3667_ = lean_unbox_usize(v_i_3662_);
lean_dec(v_i_3662_);
v_res_3668_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(v_sargs_3652_, v_store_3653_, v_scratch_3654_, v_a_3655_, v___x_3656_, v_marked_3657_, v_json_boxed_3665_, v___x_3659_, v_as_3660_, v_sz_boxed_3666_, v_i_boxed_3667_, v_b_3663_);
lean_dec_ref(v_as_3660_);
lean_dec(v___x_3659_);
lean_dec(v___x_3656_);
return v_res_3668_;
}
}
static lean_object* _init_l_Lake_Usage_recordCli___lam__0___boxed__const__1(void){
_start:
{
uint32_t v___x_3669_; lean_object* v___x_3670_; 
v___x_3669_ = 1;
v___x_3670_ = lean_box_uint32(v___x_3669_);
return v___x_3670_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0(lean_object* v_jobs_3671_, lean_object* v_sargs_3672_, lean_object* v_store_3673_, lean_object* v_a_3674_, lean_object* v___x_3675_, lean_object* v_marked_3676_, uint8_t v_json_3677_, lean_object* v___x_3678_, lean_object* v___x_3679_, lean_object* v_scratch_3680_){
_start:
{
size_t v_sz_3682_; size_t v___x_3683_; lean_object* v___x_3684_; 
v_sz_3682_ = lean_array_size(v_jobs_3671_);
v___x_3683_ = ((size_t)0ULL);
lean_inc(v___x_3679_);
v___x_3684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(v_sargs_3672_, v_store_3673_, v_scratch_3680_, v_a_3674_, v___x_3675_, v_marked_3676_, v_json_3677_, v___x_3678_, v_jobs_3671_, v_sz_3682_, v___x_3683_, v___x_3679_);
if (lean_obj_tag(v___x_3684_) == 0)
{
lean_object* v_a_3685_; lean_object* v___x_3687_; uint8_t v_isShared_3688_; uint8_t v_isSharedCheck_3698_; 
v_a_3685_ = lean_ctor_get(v___x_3684_, 0);
v_isSharedCheck_3698_ = !lean_is_exclusive(v___x_3684_);
if (v_isSharedCheck_3698_ == 0)
{
v___x_3687_ = v___x_3684_;
v_isShared_3688_ = v_isSharedCheck_3698_;
goto v_resetjp_3686_;
}
else
{
lean_inc(v_a_3685_);
lean_dec(v___x_3684_);
v___x_3687_ = lean_box(0);
v_isShared_3688_ = v_isSharedCheck_3698_;
goto v_resetjp_3686_;
}
v_resetjp_3686_:
{
uint8_t v___x_3689_; 
v___x_3689_ = lean_nat_dec_lt(v___x_3679_, v_a_3685_);
lean_dec(v_a_3685_);
lean_dec(v___x_3679_);
if (v___x_3689_ == 0)
{
lean_object* v___x_3690_; lean_object* v___x_3692_; 
v___x_3690_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 0, v___x_3690_);
v___x_3692_ = v___x_3687_;
goto v_reusejp_3691_;
}
else
{
lean_object* v_reuseFailAlloc_3693_; 
v_reuseFailAlloc_3693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3693_, 0, v___x_3690_);
v___x_3692_ = v_reuseFailAlloc_3693_;
goto v_reusejp_3691_;
}
v_reusejp_3691_:
{
return v___x_3692_;
}
}
else
{
lean_object* v___x_3694_; lean_object* v___x_3696_; 
v___x_3694_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 0, v___x_3694_);
v___x_3696_ = v___x_3687_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v___x_3694_);
v___x_3696_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
return v___x_3696_;
}
}
}
}
else
{
lean_object* v_a_3699_; lean_object* v___x_3701_; uint8_t v_isShared_3702_; uint8_t v_isSharedCheck_3706_; 
lean_dec(v___x_3679_);
v_a_3699_ = lean_ctor_get(v___x_3684_, 0);
v_isSharedCheck_3706_ = !lean_is_exclusive(v___x_3684_);
if (v_isSharedCheck_3706_ == 0)
{
v___x_3701_ = v___x_3684_;
v_isShared_3702_ = v_isSharedCheck_3706_;
goto v_resetjp_3700_;
}
else
{
lean_inc(v_a_3699_);
lean_dec(v___x_3684_);
v___x_3701_ = lean_box(0);
v_isShared_3702_ = v_isSharedCheck_3706_;
goto v_resetjp_3700_;
}
v_resetjp_3700_:
{
lean_object* v___x_3704_; 
if (v_isShared_3702_ == 0)
{
v___x_3704_ = v___x_3701_;
goto v_reusejp_3703_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v_a_3699_);
v___x_3704_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3703_;
}
v_reusejp_3703_:
{
return v___x_3704_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0___boxed(lean_object* v_jobs_3707_, lean_object* v_sargs_3708_, lean_object* v_store_3709_, lean_object* v_a_3710_, lean_object* v___x_3711_, lean_object* v_marked_3712_, lean_object* v_json_3713_, lean_object* v___x_3714_, lean_object* v___x_3715_, lean_object* v_scratch_3716_, lean_object* v___y_3717_){
_start:
{
uint8_t v_json_boxed_3718_; lean_object* v_res_3719_; 
v_json_boxed_3718_ = lean_unbox(v_json_3713_);
v_res_3719_ = l_Lake_Usage_recordCli___lam__0(v_jobs_3707_, v_sargs_3708_, v_store_3709_, v_a_3710_, v___x_3711_, v_marked_3712_, v_json_boxed_3718_, v___x_3714_, v___x_3715_, v_scratch_3716_);
lean_dec(v___x_3714_);
lean_dec(v___x_3711_);
lean_dec_ref(v_jobs_3707_);
return v_res_3719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(lean_object* v_as_3721_, size_t v_i_3722_, size_t v_stop_3723_, lean_object* v_b_3724_){
_start:
{
lean_object* v_a_3727_; uint8_t v___x_3731_; 
v___x_3731_ = lean_usize_dec_eq(v_i_3722_, v_stop_3723_);
if (v___x_3731_ == 0)
{
lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v_startInclusive_3737_; lean_object* v_endExclusive_3738_; lean_object* v___x_3739_; uint8_t v___x_3740_; 
v___x_3732_ = lean_array_uget_borrowed(v_as_3721_, v_i_3722_);
v___x_3733_ = lean_unsigned_to_nat(0u);
v___x_3734_ = lean_string_utf8_byte_size(v___x_3732_);
lean_inc(v___x_3732_);
v___x_3735_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3732_);
lean_ctor_set(v___x_3735_, 1, v___x_3733_);
lean_ctor_set(v___x_3735_, 2, v___x_3734_);
v___x_3736_ = l_String_Slice_trimAscii(v___x_3735_);
v_startInclusive_3737_ = lean_ctor_get(v___x_3736_, 1);
lean_inc(v_startInclusive_3737_);
v_endExclusive_3738_ = lean_ctor_get(v___x_3736_, 2);
lean_inc(v_endExclusive_3738_);
lean_dec_ref(v___x_3736_);
v___x_3739_ = lean_nat_sub(v_endExclusive_3738_, v_startInclusive_3737_);
lean_dec(v_startInclusive_3737_);
lean_dec(v_endExclusive_3738_);
v___x_3740_ = lean_nat_dec_eq(v___x_3739_, v___x_3733_);
lean_dec(v___x_3739_);
if (v___x_3740_ == 0)
{
lean_object* v___x_3741_; lean_object* v___x_3742_; 
lean_inc(v___x_3732_);
v___x_3741_ = l_Lean_Json_parse(v___x_3732_);
v___x_3742_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3741_);
if (lean_obj_tag(v___x_3742_) == 0)
{
lean_object* v_a_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; 
v_a_3743_ = lean_ctor_get(v___x_3742_, 0);
lean_inc_n(v_a_3743_, 2);
lean_dec_ref_known(v___x_3742_, 1);
v___x_3744_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___closed__0));
v___x_3745_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_a_3743_, v___x_3744_);
v___x_3746_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3745_);
if (lean_obj_tag(v___x_3746_) == 0)
{
lean_object* v_a_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; 
v_a_3747_ = lean_ctor_get(v___x_3746_, 0);
lean_inc(v_a_3747_);
lean_dec_ref_known(v___x_3746_, 1);
v___x_3748_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3));
v___x_3749_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_a_3743_, v___x_3748_);
v___x_3750_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3749_);
if (lean_obj_tag(v___x_3750_) == 0)
{
lean_object* v_a_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v_a_3751_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_a_3751_);
lean_dec_ref_known(v___x_3750_, 1);
v___x_3752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3752_, 0, v_a_3747_);
lean_ctor_set(v___x_3752_, 1, v_a_3751_);
v___x_3753_ = lean_array_push(v_b_3724_, v___x_3752_);
v_a_3727_ = v___x_3753_;
goto v___jp_3726_;
}
else
{
lean_object* v_a_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3761_; 
lean_dec(v_a_3747_);
lean_dec_ref(v_b_3724_);
v_a_3754_ = lean_ctor_get(v___x_3750_, 0);
v_isSharedCheck_3761_ = !lean_is_exclusive(v___x_3750_);
if (v_isSharedCheck_3761_ == 0)
{
v___x_3756_ = v___x_3750_;
v_isShared_3757_ = v_isSharedCheck_3761_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_a_3754_);
lean_dec(v___x_3750_);
v___x_3756_ = lean_box(0);
v_isShared_3757_ = v_isSharedCheck_3761_;
goto v_resetjp_3755_;
}
v_resetjp_3755_:
{
lean_object* v___x_3759_; 
if (v_isShared_3757_ == 0)
{
v___x_3759_ = v___x_3756_;
goto v_reusejp_3758_;
}
else
{
lean_object* v_reuseFailAlloc_3760_; 
v_reuseFailAlloc_3760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3760_, 0, v_a_3754_);
v___x_3759_ = v_reuseFailAlloc_3760_;
goto v_reusejp_3758_;
}
v_reusejp_3758_:
{
return v___x_3759_;
}
}
}
}
else
{
lean_object* v_a_3762_; lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3769_; 
lean_dec(v_a_3743_);
lean_dec_ref(v_b_3724_);
v_a_3762_ = lean_ctor_get(v___x_3746_, 0);
v_isSharedCheck_3769_ = !lean_is_exclusive(v___x_3746_);
if (v_isSharedCheck_3769_ == 0)
{
v___x_3764_ = v___x_3746_;
v_isShared_3765_ = v_isSharedCheck_3769_;
goto v_resetjp_3763_;
}
else
{
lean_inc(v_a_3762_);
lean_dec(v___x_3746_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3769_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3767_; 
if (v_isShared_3765_ == 0)
{
v___x_3767_ = v___x_3764_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3768_, 0, v_a_3762_);
v___x_3767_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
return v___x_3767_;
}
}
}
}
else
{
lean_object* v_a_3770_; lean_object* v___x_3772_; uint8_t v_isShared_3773_; uint8_t v_isSharedCheck_3777_; 
lean_dec_ref(v_b_3724_);
v_a_3770_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3777_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3777_ == 0)
{
v___x_3772_ = v___x_3742_;
v_isShared_3773_ = v_isSharedCheck_3777_;
goto v_resetjp_3771_;
}
else
{
lean_inc(v_a_3770_);
lean_dec(v___x_3742_);
v___x_3772_ = lean_box(0);
v_isShared_3773_ = v_isSharedCheck_3777_;
goto v_resetjp_3771_;
}
v_resetjp_3771_:
{
lean_object* v___x_3775_; 
if (v_isShared_3773_ == 0)
{
v___x_3775_ = v___x_3772_;
goto v_reusejp_3774_;
}
else
{
lean_object* v_reuseFailAlloc_3776_; 
v_reuseFailAlloc_3776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3776_, 0, v_a_3770_);
v___x_3775_ = v_reuseFailAlloc_3776_;
goto v_reusejp_3774_;
}
v_reusejp_3774_:
{
return v___x_3775_;
}
}
}
}
else
{
v_a_3727_ = v_b_3724_;
goto v___jp_3726_;
}
}
else
{
lean_object* v___x_3778_; 
v___x_3778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3778_, 0, v_b_3724_);
return v___x_3778_;
}
v___jp_3726_:
{
size_t v___x_3728_; size_t v___x_3729_; 
v___x_3728_ = ((size_t)1ULL);
v___x_3729_ = lean_usize_add(v_i_3722_, v___x_3728_);
v_i_3722_ = v___x_3729_;
v_b_3724_ = v_a_3727_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___boxed(lean_object* v_as_3779_, lean_object* v_i_3780_, lean_object* v_stop_3781_, lean_object* v_b_3782_, lean_object* v___y_3783_){
_start:
{
size_t v_i_boxed_3784_; size_t v_stop_boxed_3785_; lean_object* v_res_3786_; 
v_i_boxed_3784_ = lean_unbox_usize(v_i_3780_);
lean_dec(v_i_3780_);
v_stop_boxed_3785_ = lean_unbox_usize(v_stop_3781_);
lean_dec(v_stop_3781_);
v_res_3786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3779_, v_i_boxed_3784_, v_stop_boxed_3785_, v_b_3782_);
lean_dec_ref(v_as_3779_);
return v_res_3786_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(lean_object* v_as_3787_, lean_object* v_start_3788_, lean_object* v_stop_3789_){
_start:
{
lean_object* v___x_3791_; uint8_t v___x_3792_; 
v___x_3791_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4));
v___x_3792_ = lean_nat_dec_lt(v_start_3788_, v_stop_3789_);
if (v___x_3792_ == 0)
{
lean_object* v___x_3793_; 
v___x_3793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3793_, 0, v___x_3791_);
return v___x_3793_;
}
else
{
lean_object* v___x_3794_; uint8_t v___x_3795_; 
v___x_3794_ = lean_array_get_size(v_as_3787_);
v___x_3795_ = lean_nat_dec_le(v_stop_3789_, v___x_3794_);
if (v___x_3795_ == 0)
{
uint8_t v___x_3796_; 
v___x_3796_ = lean_nat_dec_lt(v_start_3788_, v___x_3794_);
if (v___x_3796_ == 0)
{
lean_object* v___x_3797_; 
v___x_3797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3797_, 0, v___x_3791_);
return v___x_3797_;
}
else
{
size_t v___x_3798_; size_t v___x_3799_; lean_object* v___x_3800_; 
v___x_3798_ = lean_usize_of_nat(v_start_3788_);
v___x_3799_ = lean_usize_of_nat(v___x_3794_);
v___x_3800_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3787_, v___x_3798_, v___x_3799_, v___x_3791_);
return v___x_3800_;
}
}
else
{
size_t v___x_3801_; size_t v___x_3802_; lean_object* v___x_3803_; 
v___x_3801_ = lean_usize_of_nat(v_start_3788_);
v___x_3802_ = lean_usize_of_nat(v_stop_3789_);
v___x_3803_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3787_, v___x_3801_, v___x_3802_, v___x_3791_);
return v___x_3803_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4___boxed(lean_object* v_as_3804_, lean_object* v_start_3805_, lean_object* v_stop_3806_, lean_object* v___y_3807_){
_start:
{
lean_object* v_res_3808_; 
v_res_3808_ = l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(v_as_3804_, v_start_3805_, v_stop_3806_);
lean_dec(v_stop_3806_);
lean_dec(v_start_3805_);
lean_dec_ref(v_as_3804_);
return v_res_3808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(lean_object* v_val_3812_, lean_object* v_store_3813_, lean_object* v_marked_3814_, uint8_t v_json_3815_, lean_object* v_as_3816_, size_t v_sz_3817_, size_t v_i_3818_, lean_object* v_b_3819_){
_start:
{
lean_object* v_a_3822_; uint8_t v___x_3826_; 
v___x_3826_ = lean_usize_dec_lt(v_i_3818_, v_sz_3817_);
if (v___x_3826_ == 0)
{
lean_object* v___x_3827_; 
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v___x_3827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3827_, 0, v_b_3819_);
return v___x_3827_;
}
else
{
lean_object* v_a_3828_; lean_object* v___x_3829_; 
v_a_3828_ = lean_array_uget_borrowed(v_as_3816_, v_i_3818_);
lean_inc(v_a_3828_);
v___x_3829_ = l_Lake_Sha256_ofHex_x3f(v_a_3828_);
if (lean_obj_tag(v___x_3829_) == 1)
{
lean_object* v_val_3830_; lean_object* v___x_3831_; 
v_val_3830_ = lean_ctor_get(v___x_3829_, 0);
lean_inc_n(v_val_3830_, 2);
lean_dec_ref_known(v___x_3829_, 1);
lean_inc_ref(v_val_3812_);
v___x_3831_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(v_val_3812_, v_val_3830_);
if (lean_obj_tag(v___x_3831_) == 0)
{
lean_object* v_a_3832_; 
v_a_3832_ = lean_ctor_get(v___x_3831_, 0);
lean_inc(v_a_3832_);
lean_dec_ref_known(v___x_3831_, 1);
if (lean_obj_tag(v_a_3832_) == 0)
{
lean_object* v_a_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; 
v_a_3833_ = lean_ctor_get(v_a_3832_, 0);
lean_inc(v_a_3833_);
lean_dec_ref_known(v_a_3832_, 1);
v___x_3834_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0));
v___x_3835_ = lean_string_append(v___x_3834_, v_val_3830_);
lean_dec(v_val_3830_);
v___x_3836_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3837_ = lean_string_append(v___x_3835_, v___x_3836_);
v___x_3838_ = lean_string_append(v___x_3837_, v_a_3833_);
lean_dec(v_a_3833_);
v___x_3839_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1));
v___x_3840_ = lean_string_append(v___x_3838_, v___x_3839_);
v___x_3841_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3840_);
if (lean_obj_tag(v___x_3841_) == 0)
{
lean_object* v___x_3842_; lean_object* v___x_3843_; 
lean_dec_ref_known(v___x_3841_, 1);
v___x_3842_ = lean_unsigned_to_nat(1u);
v___x_3843_ = lean_nat_add(v_b_3819_, v___x_3842_);
lean_dec(v_b_3819_);
v_a_3822_ = v___x_3843_;
goto v___jp_3821_;
}
else
{
lean_object* v_a_3844_; lean_object* v___x_3846_; uint8_t v_isShared_3847_; uint8_t v_isSharedCheck_3851_; 
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v_a_3844_ = lean_ctor_get(v___x_3841_, 0);
v_isSharedCheck_3851_ = !lean_is_exclusive(v___x_3841_);
if (v_isSharedCheck_3851_ == 0)
{
v___x_3846_ = v___x_3841_;
v_isShared_3847_ = v_isSharedCheck_3851_;
goto v_resetjp_3845_;
}
else
{
lean_inc(v_a_3844_);
lean_dec(v___x_3841_);
v___x_3846_ = lean_box(0);
v_isShared_3847_ = v_isSharedCheck_3851_;
goto v_resetjp_3845_;
}
v_resetjp_3845_:
{
lean_object* v___x_3849_; 
if (v_isShared_3847_ == 0)
{
v___x_3849_ = v___x_3846_;
goto v_reusejp_3848_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v_a_3844_);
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
lean_object* v_a_3852_; lean_object* v___x_3853_; 
v_a_3852_ = lean_ctor_get(v_a_3832_, 0);
lean_inc_n(v_a_3852_, 2);
lean_dec_ref_known(v_a_3832_, 1);
lean_inc_ref(v_marked_3814_);
lean_inc_ref(v_store_3813_);
v___x_3853_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_3813_, v_a_3852_, v_marked_3814_);
if (lean_obj_tag(v___x_3853_) == 0)
{
lean_object* v_a_3854_; 
v_a_3854_ = lean_ctor_get(v___x_3853_, 0);
lean_inc(v_a_3854_);
lean_dec_ref_known(v___x_3853_, 1);
if (lean_obj_tag(v_a_3854_) == 0)
{
lean_object* v_a_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; 
lean_dec(v_a_3852_);
v_a_3855_ = lean_ctor_get(v_a_3854_, 0);
lean_inc(v_a_3855_);
lean_dec_ref_known(v_a_3854_, 1);
v___x_3856_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0));
v___x_3857_ = lean_string_append(v___x_3856_, v_val_3830_);
lean_dec(v_val_3830_);
v___x_3858_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3859_ = lean_string_append(v___x_3857_, v___x_3858_);
v___x_3860_ = lean_string_append(v___x_3859_, v_a_3855_);
lean_dec(v_a_3855_);
v___x_3861_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3860_);
if (lean_obj_tag(v___x_3861_) == 0)
{
lean_object* v___x_3862_; lean_object* v___x_3863_; 
lean_dec_ref_known(v___x_3861_, 1);
v___x_3862_ = lean_unsigned_to_nat(1u);
v___x_3863_ = lean_nat_add(v_b_3819_, v___x_3862_);
lean_dec(v_b_3819_);
v_a_3822_ = v___x_3863_;
goto v___jp_3821_;
}
else
{
lean_object* v_a_3864_; lean_object* v___x_3866_; uint8_t v_isShared_3867_; uint8_t v_isSharedCheck_3871_; 
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v_a_3864_ = lean_ctor_get(v___x_3861_, 0);
v_isSharedCheck_3871_ = !lean_is_exclusive(v___x_3861_);
if (v_isSharedCheck_3871_ == 0)
{
v___x_3866_ = v___x_3861_;
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
else
{
lean_inc(v_a_3864_);
lean_dec(v___x_3861_);
v___x_3866_ = lean_box(0);
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
v_resetjp_3865_:
{
lean_object* v___x_3869_; 
if (v_isShared_3867_ == 0)
{
v___x_3869_ = v___x_3866_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3870_; 
v_reuseFailAlloc_3870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3870_, 0, v_a_3864_);
v___x_3869_ = v_reuseFailAlloc_3870_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
return v___x_3869_;
}
}
}
}
else
{
lean_object* v_a_3872_; lean_object* v___x_3873_; 
lean_dec(v_val_3830_);
v_a_3872_ = lean_ctor_get(v_a_3854_, 0);
lean_inc(v_a_3872_);
lean_dec_ref_known(v_a_3854_, 1);
v___x_3873_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_3815_, v___x_3826_, v_a_3872_, v_a_3852_);
if (lean_obj_tag(v___x_3873_) == 0)
{
lean_dec_ref_known(v___x_3873_, 1);
v_a_3822_ = v_b_3819_;
goto v___jp_3821_;
}
else
{
lean_object* v_a_3874_; lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3881_; 
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v_a_3874_ = lean_ctor_get(v___x_3873_, 0);
v_isSharedCheck_3881_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3881_ == 0)
{
v___x_3876_ = v___x_3873_;
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
else
{
lean_inc(v_a_3874_);
lean_dec(v___x_3873_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
lean_object* v___x_3879_; 
if (v_isShared_3877_ == 0)
{
v___x_3879_ = v___x_3876_;
goto v_reusejp_3878_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_a_3874_);
v___x_3879_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3878_;
}
v_reusejp_3878_:
{
return v___x_3879_;
}
}
}
}
}
else
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3889_; 
lean_dec(v_a_3852_);
lean_dec(v_val_3830_);
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v_a_3882_ = lean_ctor_get(v___x_3853_, 0);
v_isSharedCheck_3889_ = !lean_is_exclusive(v___x_3853_);
if (v_isSharedCheck_3889_ == 0)
{
v___x_3884_ = v___x_3853_;
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v___x_3853_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v___x_3887_; 
if (v_isShared_3885_ == 0)
{
v___x_3887_ = v___x_3884_;
goto v_reusejp_3886_;
}
else
{
lean_object* v_reuseFailAlloc_3888_; 
v_reuseFailAlloc_3888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3888_, 0, v_a_3882_);
v___x_3887_ = v_reuseFailAlloc_3888_;
goto v_reusejp_3886_;
}
v_reusejp_3886_:
{
return v___x_3887_;
}
}
}
}
}
else
{
lean_object* v_a_3890_; lean_object* v___x_3892_; uint8_t v_isShared_3893_; uint8_t v_isSharedCheck_3897_; 
lean_dec(v_val_3830_);
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v_a_3890_ = lean_ctor_get(v___x_3831_, 0);
v_isSharedCheck_3897_ = !lean_is_exclusive(v___x_3831_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3892_ = v___x_3831_;
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
else
{
lean_inc(v_a_3890_);
lean_dec(v___x_3831_);
v___x_3892_ = lean_box(0);
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
v_resetjp_3891_:
{
lean_object* v___x_3895_; 
if (v_isShared_3893_ == 0)
{
v___x_3895_ = v___x_3892_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3896_; 
v_reuseFailAlloc_3896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3896_, 0, v_a_3890_);
v___x_3895_ = v_reuseFailAlloc_3896_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
return v___x_3895_;
}
}
}
}
else
{
lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; 
lean_dec(v___x_3829_);
lean_dec(v_b_3819_);
lean_dec_ref(v_marked_3814_);
lean_dec_ref(v_store_3813_);
lean_dec_ref(v_val_3812_);
v___x_3898_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__1));
lean_inc(v_a_3828_);
v___x_3899_ = l_String_quote(v_a_3828_);
v___x_3900_ = lean_string_append(v___x_3898_, v___x_3899_);
lean_dec_ref(v___x_3899_);
v___x_3901_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2));
v___x_3902_ = lean_string_append(v___x_3900_, v___x_3901_);
v___x_3903_ = lean_mk_io_user_error(v___x_3902_);
v___x_3904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3904_, 0, v___x_3903_);
return v___x_3904_;
}
}
v___jp_3821_:
{
size_t v___x_3823_; size_t v___x_3824_; 
v___x_3823_ = ((size_t)1ULL);
v___x_3824_ = lean_usize_add(v_i_3818_, v___x_3823_);
v_i_3818_ = v___x_3824_;
v_b_3819_ = v_a_3822_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___boxed(lean_object* v_val_3905_, lean_object* v_store_3906_, lean_object* v_marked_3907_, lean_object* v_json_3908_, lean_object* v_as_3909_, lean_object* v_sz_3910_, lean_object* v_i_3911_, lean_object* v_b_3912_, lean_object* v___y_3913_){
_start:
{
uint8_t v_json_boxed_3914_; size_t v_sz_boxed_3915_; size_t v_i_boxed_3916_; lean_object* v_res_3917_; 
v_json_boxed_3914_ = lean_unbox(v_json_3908_);
v_sz_boxed_3915_ = lean_unbox_usize(v_sz_3910_);
lean_dec(v_sz_3910_);
v_i_boxed_3916_ = lean_unbox_usize(v_i_3911_);
lean_dec(v_i_3911_);
v_res_3917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(v_val_3905_, v_store_3906_, v_marked_3907_, v_json_boxed_3914_, v_as_3909_, v_sz_boxed_3915_, v_i_boxed_3916_, v_b_3912_);
lean_dec_ref(v_as_3909_);
return v_res_3917_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1(lean_object* v_entries_3922_, uint8_t v_json_3923_, lean_object* v_sargs_3924_, lean_object* v_a_3925_, lean_object* v_batch_x3f_3926_, lean_object* v_cmd_3927_, lean_object* v_compile_x3f_3928_, lean_object* v_outputs_x3f_3929_, lean_object* v_store_x3f_3930_, lean_object* v_store_3931_){
_start:
{
lean_object* v___y_3934_; lean_object* v___y_3935_; lean_object* v___y_3958_; lean_object* v___y_3959_; lean_object* v___y_3960_; lean_object* v___y_3961_; lean_object* v_jobs_3962_; lean_object* v_root_3975_; lean_object* v_workspace_3976_; lean_object* v_shared_x3f_3977_; uint8_t v___y_3979_; lean_object* v_marked_3980_; uint8_t v___y_4060_; 
v_root_3975_ = lean_ctor_get(v_store_3931_, 0);
v_workspace_3976_ = lean_ctor_get(v_store_3931_, 1);
v_shared_x3f_3977_ = lean_ctor_get(v_store_3931_, 4);
if (lean_obj_tag(v_shared_x3f_3977_) == 0)
{
if (lean_obj_tag(v_store_x3f_3930_) == 0)
{
lean_dec_ref(v_store_3931_);
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
goto v___jp_3971_;
}
else
{
lean_object* v___x_4085_; lean_object* v___x_4086_; uint8_t v___x_4087_; 
v___x_4085_ = lean_array_get_size(v_entries_3922_);
v___x_4086_ = lean_unsigned_to_nat(0u);
v___x_4087_ = lean_nat_dec_eq(v___x_4085_, v___x_4086_);
if (v___x_4087_ == 0)
{
lean_dec_ref(v_store_3931_);
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
goto v___jp_3971_;
}
else
{
uint8_t v___x_4088_; 
v___x_4088_ = 0;
v___y_4060_ = v___x_4088_;
goto v___jp_4059_;
}
}
}
else
{
uint8_t v___x_4089_; 
v___x_4089_ = 0;
v___y_4060_ = v___x_4089_;
goto v___jp_4059_;
}
v___jp_3933_:
{
lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; 
lean_inc_ref(v___y_3934_);
v___x_3936_ = lean_string_append(v___y_3934_, v___y_3935_);
v___x_3937_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__0));
v___x_3938_ = lean_string_append(v___x_3936_, v___x_3937_);
v___x_3939_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3938_);
if (lean_obj_tag(v___x_3939_) == 0)
{
lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3947_; 
v_isSharedCheck_3947_ = !lean_is_exclusive(v___x_3939_);
if (v_isSharedCheck_3947_ == 0)
{
lean_object* v_unused_3948_; 
v_unused_3948_ = lean_ctor_get(v___x_3939_, 0);
lean_dec(v_unused_3948_);
v___x_3941_ = v___x_3939_;
v_isShared_3942_ = v_isSharedCheck_3947_;
goto v_resetjp_3940_;
}
else
{
lean_dec(v___x_3939_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3947_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3943_; lean_object* v___x_3945_; 
v___x_3943_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 0, v___x_3943_);
v___x_3945_ = v___x_3941_;
goto v_reusejp_3944_;
}
else
{
lean_object* v_reuseFailAlloc_3946_; 
v_reuseFailAlloc_3946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3946_, 0, v___x_3943_);
v___x_3945_ = v_reuseFailAlloc_3946_;
goto v_reusejp_3944_;
}
v_reusejp_3944_:
{
return v___x_3945_;
}
}
}
else
{
lean_object* v_a_3949_; lean_object* v___x_3951_; uint8_t v_isShared_3952_; uint8_t v_isSharedCheck_3956_; 
v_a_3949_ = lean_ctor_get(v___x_3939_, 0);
v_isSharedCheck_3956_ = !lean_is_exclusive(v___x_3939_);
if (v_isSharedCheck_3956_ == 0)
{
v___x_3951_ = v___x_3939_;
v_isShared_3952_ = v_isSharedCheck_3956_;
goto v_resetjp_3950_;
}
else
{
lean_inc(v_a_3949_);
lean_dec(v___x_3939_);
v___x_3951_ = lean_box(0);
v_isShared_3952_ = v_isSharedCheck_3956_;
goto v_resetjp_3950_;
}
v_resetjp_3950_:
{
lean_object* v___x_3954_; 
if (v_isShared_3952_ == 0)
{
v___x_3954_ = v___x_3951_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v_a_3949_);
v___x_3954_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
return v___x_3954_;
}
}
}
}
v___jp_3957_:
{
lean_object* v___x_3963_; uint8_t v___x_3964_; 
v___x_3963_ = lean_array_get_size(v_jobs_3962_);
v___x_3964_ = lean_nat_dec_eq(v___x_3963_, v___y_3961_);
lean_dec(v___y_3961_);
if (v___x_3964_ == 0)
{
lean_object* v___x_3965_; lean_object* v___f_3966_; lean_object* v___x_3967_; 
v___x_3965_ = lean_box(v_json_3923_);
v___f_3966_ = lean_alloc_closure((void*)(l_Lake_Usage_recordCli___lam__0___boxed), 11, 9);
lean_closure_set(v___f_3966_, 0, v_jobs_3962_);
lean_closure_set(v___f_3966_, 1, v_sargs_3924_);
lean_closure_set(v___f_3966_, 2, v_store_3931_);
lean_closure_set(v___f_3966_, 3, v_a_3925_);
lean_closure_set(v___f_3966_, 4, v___y_3960_);
lean_closure_set(v___f_3966_, 5, v___y_3958_);
lean_closure_set(v___f_3966_, 6, v___x_3965_);
lean_closure_set(v___f_3966_, 7, v___x_3963_);
lean_closure_set(v___f_3966_, 8, v___y_3959_);
v___x_3967_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v___f_3966_);
return v___x_3967_;
}
else
{
lean_object* v___x_3968_; 
lean_dec_ref(v_jobs_3962_);
lean_dec(v___y_3960_);
lean_dec(v___y_3959_);
lean_dec_ref(v___y_3958_);
lean_dec_ref(v_store_3931_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v___x_3968_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0));
if (lean_obj_tag(v_batch_x3f_3926_) == 0)
{
lean_object* v___x_3969_; 
v___x_3969_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5));
v___y_3934_ = v___x_3968_;
v___y_3935_ = v___x_3969_;
goto v___jp_3933_;
}
else
{
lean_object* v_val_3970_; 
v_val_3970_ = lean_ctor_get(v_batch_x3f_3926_, 0);
v___y_3934_ = v___x_3968_;
v___y_3935_ = v_val_3970_;
goto v___jp_3933_;
}
}
}
v___jp_3971_:
{
lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; 
v___x_3972_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_3927_);
v___x_3973_ = lean_mk_io_user_error(v___x_3972_);
v___x_3974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3974_, 0, v___x_3973_);
return v___x_3974_;
}
v___jp_3978_:
{
lean_object* v___x_3981_; lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3981_ = lean_array_get_size(v_entries_3922_);
v___x_3982_ = lean_unsigned_to_nat(0u);
v___x_3983_ = lean_nat_dec_eq(v___x_3981_, v___x_3982_);
if (v___x_3983_ == 0)
{
lean_object* v___x_3984_; lean_object* v___x_3985_; size_t v_sz_3986_; size_t v___x_3987_; lean_object* v___x_3988_; 
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec_ref(v_cmd_3927_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v___x_3984_ = lean_box(0);
lean_inc_ref(v_workspace_3976_);
lean_inc_ref(v_root_3975_);
v___x_3985_ = l_Lake_Usage_Store_ofDir(v_root_3975_, v_workspace_3976_, v___x_3984_, v___x_3984_, v___y_3979_);
v_sz_3986_ = lean_array_size(v_entries_3922_);
v___x_3987_ = ((size_t)0ULL);
v___x_3988_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(v___x_3985_, v_store_3931_, v_marked_3980_, v_json_3923_, v_entries_3922_, v_sz_3986_, v___x_3987_, v___x_3982_);
if (lean_obj_tag(v___x_3988_) == 0)
{
lean_object* v_a_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_4002_; 
v_a_3989_ = lean_ctor_get(v___x_3988_, 0);
v_isSharedCheck_4002_ = !lean_is_exclusive(v___x_3988_);
if (v_isSharedCheck_4002_ == 0)
{
v___x_3991_ = v___x_3988_;
v_isShared_3992_ = v_isSharedCheck_4002_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_a_3989_);
lean_dec(v___x_3988_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_4002_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
uint8_t v___x_3993_; 
v___x_3993_ = lean_nat_dec_lt(v___x_3982_, v_a_3989_);
lean_dec(v_a_3989_);
if (v___x_3993_ == 0)
{
lean_object* v___x_3994_; lean_object* v___x_3996_; 
v___x_3994_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 0, v___x_3994_);
v___x_3996_ = v___x_3991_;
goto v_reusejp_3995_;
}
else
{
lean_object* v_reuseFailAlloc_3997_; 
v_reuseFailAlloc_3997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3997_, 0, v___x_3994_);
v___x_3996_ = v_reuseFailAlloc_3997_;
goto v_reusejp_3995_;
}
v_reusejp_3995_:
{
return v___x_3996_;
}
}
else
{
lean_object* v___x_3998_; lean_object* v___x_4000_; 
v___x_3998_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 0, v___x_3998_);
v___x_4000_ = v___x_3991_;
goto v_reusejp_3999_;
}
else
{
lean_object* v_reuseFailAlloc_4001_; 
v_reuseFailAlloc_4001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4001_, 0, v___x_3998_);
v___x_4000_ = v_reuseFailAlloc_4001_;
goto v_reusejp_3999_;
}
v_reusejp_3999_:
{
return v___x_4000_;
}
}
}
}
else
{
lean_object* v_a_4003_; lean_object* v___x_4005_; uint8_t v_isShared_4006_; uint8_t v_isSharedCheck_4010_; 
v_a_4003_ = lean_ctor_get(v___x_3988_, 0);
v_isSharedCheck_4010_ = !lean_is_exclusive(v___x_3988_);
if (v_isSharedCheck_4010_ == 0)
{
v___x_4005_ = v___x_3988_;
v_isShared_4006_ = v_isSharedCheck_4010_;
goto v_resetjp_4004_;
}
else
{
lean_inc(v_a_4003_);
lean_dec(v___x_3988_);
v___x_4005_ = lean_box(0);
v_isShared_4006_ = v_isSharedCheck_4010_;
goto v_resetjp_4004_;
}
v_resetjp_4004_:
{
lean_object* v___x_4008_; 
if (v_isShared_4006_ == 0)
{
v___x_4008_ = v___x_4005_;
goto v_reusejp_4007_;
}
else
{
lean_object* v_reuseFailAlloc_4009_; 
v_reuseFailAlloc_4009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4009_, 0, v_a_4003_);
v___x_4008_ = v_reuseFailAlloc_4009_;
goto v_reusejp_4007_;
}
v_reusejp_4007_:
{
return v___x_4008_;
}
}
}
}
else
{
if (lean_obj_tag(v_batch_x3f_3926_) == 0)
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
v___x_4011_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__1));
lean_inc_ref(v_cmd_3927_);
v___x_4012_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_3927_, v___x_4011_, v_compile_x3f_3928_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v_a_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; 
v_a_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_a_4013_);
lean_dec_ref_known(v___x_4012_, 1);
v___x_4014_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__2));
v___x_4015_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_3927_, v___x_4014_, v_outputs_x3f_3929_);
if (lean_obj_tag(v___x_4015_) == 0)
{
lean_object* v_a_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; 
v_a_4016_ = lean_ctor_get(v___x_4015_, 0);
lean_inc(v_a_4016_);
lean_dec_ref_known(v___x_4015_, 1);
v___x_4017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4017_, 0, v_a_4013_);
lean_ctor_set(v___x_4017_, 1, v_a_4016_);
v___x_4018_ = lean_unsigned_to_nat(1u);
v___x_4019_ = lean_mk_empty_array_with_capacity(v___x_4018_);
v___x_4020_ = lean_array_push(v___x_4019_, v___x_4017_);
v___y_3958_ = v_marked_3980_;
v___y_3959_ = v___x_3982_;
v___y_3960_ = v___x_3981_;
v___y_3961_ = v___x_3982_;
v_jobs_3962_ = v___x_4020_;
goto v___jp_3957_;
}
else
{
lean_object* v_a_4021_; lean_object* v___x_4023_; uint8_t v_isShared_4024_; uint8_t v_isSharedCheck_4028_; 
lean_dec(v_a_4013_);
lean_dec_ref(v_marked_3980_);
lean_dec_ref(v_store_3931_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4021_ = lean_ctor_get(v___x_4015_, 0);
v_isSharedCheck_4028_ = !lean_is_exclusive(v___x_4015_);
if (v_isSharedCheck_4028_ == 0)
{
v___x_4023_ = v___x_4015_;
v_isShared_4024_ = v_isSharedCheck_4028_;
goto v_resetjp_4022_;
}
else
{
lean_inc(v_a_4021_);
lean_dec(v___x_4015_);
v___x_4023_ = lean_box(0);
v_isShared_4024_ = v_isSharedCheck_4028_;
goto v_resetjp_4022_;
}
v_resetjp_4022_:
{
lean_object* v___x_4026_; 
if (v_isShared_4024_ == 0)
{
v___x_4026_ = v___x_4023_;
goto v_reusejp_4025_;
}
else
{
lean_object* v_reuseFailAlloc_4027_; 
v_reuseFailAlloc_4027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4027_, 0, v_a_4021_);
v___x_4026_ = v_reuseFailAlloc_4027_;
goto v_reusejp_4025_;
}
v_reusejp_4025_:
{
return v___x_4026_;
}
}
}
}
else
{
lean_object* v_a_4029_; lean_object* v___x_4031_; uint8_t v_isShared_4032_; uint8_t v_isSharedCheck_4036_; 
lean_dec_ref(v_marked_3980_);
lean_dec_ref(v_store_3931_);
lean_dec(v_outputs_x3f_3929_);
lean_dec_ref(v_cmd_3927_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4029_ = lean_ctor_get(v___x_4012_, 0);
v_isSharedCheck_4036_ = !lean_is_exclusive(v___x_4012_);
if (v_isSharedCheck_4036_ == 0)
{
v___x_4031_ = v___x_4012_;
v_isShared_4032_ = v_isSharedCheck_4036_;
goto v_resetjp_4030_;
}
else
{
lean_inc(v_a_4029_);
lean_dec(v___x_4012_);
v___x_4031_ = lean_box(0);
v_isShared_4032_ = v_isSharedCheck_4036_;
goto v_resetjp_4030_;
}
v_resetjp_4030_:
{
lean_object* v___x_4034_; 
if (v_isShared_4032_ == 0)
{
v___x_4034_ = v___x_4031_;
goto v_reusejp_4033_;
}
else
{
lean_object* v_reuseFailAlloc_4035_; 
v_reuseFailAlloc_4035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4035_, 0, v_a_4029_);
v___x_4034_ = v_reuseFailAlloc_4035_;
goto v_reusejp_4033_;
}
v_reusejp_4033_:
{
return v___x_4034_;
}
}
}
}
else
{
lean_object* v_val_4037_; lean_object* v___x_4038_; 
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec_ref(v_cmd_3927_);
v_val_4037_ = lean_ctor_get(v_batch_x3f_3926_, 0);
v___x_4038_ = l_IO_FS_lines(v_val_4037_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_a_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v_a_4039_ = lean_ctor_get(v___x_4038_, 0);
lean_inc(v_a_4039_);
lean_dec_ref_known(v___x_4038_, 1);
v___x_4040_ = lean_array_get_size(v_a_4039_);
v___x_4041_ = l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(v_a_4039_, v___x_3982_, v___x_4040_);
lean_dec(v_a_4039_);
if (lean_obj_tag(v___x_4041_) == 0)
{
lean_object* v_a_4042_; 
v_a_4042_ = lean_ctor_get(v___x_4041_, 0);
lean_inc(v_a_4042_);
lean_dec_ref_known(v___x_4041_, 1);
v___y_3958_ = v_marked_3980_;
v___y_3959_ = v___x_3982_;
v___y_3960_ = v___x_3981_;
v___y_3961_ = v___x_3982_;
v_jobs_3962_ = v_a_4042_;
goto v___jp_3957_;
}
else
{
lean_object* v_a_4043_; lean_object* v___x_4045_; uint8_t v_isShared_4046_; uint8_t v_isSharedCheck_4050_; 
lean_dec_ref(v_marked_3980_);
lean_dec_ref(v_store_3931_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4043_ = lean_ctor_get(v___x_4041_, 0);
v_isSharedCheck_4050_ = !lean_is_exclusive(v___x_4041_);
if (v_isSharedCheck_4050_ == 0)
{
v___x_4045_ = v___x_4041_;
v_isShared_4046_ = v_isSharedCheck_4050_;
goto v_resetjp_4044_;
}
else
{
lean_inc(v_a_4043_);
lean_dec(v___x_4041_);
v___x_4045_ = lean_box(0);
v_isShared_4046_ = v_isSharedCheck_4050_;
goto v_resetjp_4044_;
}
v_resetjp_4044_:
{
lean_object* v___x_4048_; 
if (v_isShared_4046_ == 0)
{
v___x_4048_ = v___x_4045_;
goto v_reusejp_4047_;
}
else
{
lean_object* v_reuseFailAlloc_4049_; 
v_reuseFailAlloc_4049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4049_, 0, v_a_4043_);
v___x_4048_ = v_reuseFailAlloc_4049_;
goto v_reusejp_4047_;
}
v_reusejp_4047_:
{
return v___x_4048_;
}
}
}
}
else
{
lean_object* v_a_4051_; lean_object* v___x_4053_; uint8_t v_isShared_4054_; uint8_t v_isSharedCheck_4058_; 
lean_dec_ref(v_marked_3980_);
lean_dec_ref(v_store_3931_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4051_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4058_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4058_ == 0)
{
v___x_4053_ = v___x_4038_;
v_isShared_4054_ = v_isSharedCheck_4058_;
goto v_resetjp_4052_;
}
else
{
lean_inc(v_a_4051_);
lean_dec(v___x_4038_);
v___x_4053_ = lean_box(0);
v_isShared_4054_ = v_isSharedCheck_4058_;
goto v_resetjp_4052_;
}
v_resetjp_4052_:
{
lean_object* v___x_4056_; 
if (v_isShared_4054_ == 0)
{
v___x_4056_ = v___x_4053_;
goto v_reusejp_4055_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v_a_4051_);
v___x_4056_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4055_;
}
v_reusejp_4055_:
{
return v___x_4056_;
}
}
}
}
}
}
v___jp_4059_:
{
if (lean_obj_tag(v_shared_x3f_3977_) == 0)
{
lean_object* v___x_4061_; 
v___x_4061_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2);
v___y_3979_ = v___y_4060_;
v_marked_3980_ = v___x_4061_;
goto v___jp_3978_;
}
else
{
lean_object* v_val_4062_; lean_object* v___x_4063_; 
v_val_4062_ = lean_ctor_get(v_shared_x3f_3977_, 0);
lean_inc(v_val_4062_);
v___x_4063_ = l_Lake_Usage_SharedStore_marked(v_val_4062_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_a_4064_; lean_object* v___x_4066_; uint8_t v_isShared_4067_; uint8_t v_isSharedCheck_4076_; 
v_a_4064_ = lean_ctor_get(v___x_4063_, 0);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___x_4063_);
if (v_isSharedCheck_4076_ == 0)
{
v___x_4066_ = v___x_4063_;
v_isShared_4067_ = v_isSharedCheck_4076_;
goto v_resetjp_4065_;
}
else
{
lean_inc(v_a_4064_);
lean_dec(v___x_4063_);
v___x_4066_ = lean_box(0);
v_isShared_4067_ = v_isSharedCheck_4076_;
goto v_resetjp_4065_;
}
v_resetjp_4065_:
{
if (lean_obj_tag(v_a_4064_) == 0)
{
lean_object* v_a_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4073_; 
lean_dec_ref(v_store_3931_);
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec_ref(v_cmd_3927_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4068_ = lean_ctor_get(v_a_4064_, 0);
lean_inc(v_a_4068_);
lean_dec_ref_known(v_a_4064_, 1);
v___x_4069_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__3));
v___x_4070_ = lean_string_append(v___x_4069_, v_a_4068_);
lean_dec(v_a_4068_);
v___x_4071_ = lean_mk_io_user_error(v___x_4070_);
if (v_isShared_4067_ == 0)
{
lean_ctor_set_tag(v___x_4066_, 1);
lean_ctor_set(v___x_4066_, 0, v___x_4071_);
v___x_4073_ = v___x_4066_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v___x_4071_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
else
{
lean_object* v_a_4075_; 
lean_del_object(v___x_4066_);
v_a_4075_ = lean_ctor_get(v_a_4064_, 0);
lean_inc(v_a_4075_);
lean_dec_ref_known(v_a_4064_, 1);
v___y_3979_ = v___y_4060_;
v_marked_3980_ = v_a_4075_;
goto v___jp_3978_;
}
}
}
else
{
lean_object* v_a_4077_; lean_object* v___x_4079_; uint8_t v_isShared_4080_; uint8_t v_isSharedCheck_4084_; 
lean_dec_ref(v_store_3931_);
lean_dec(v_outputs_x3f_3929_);
lean_dec(v_compile_x3f_3928_);
lean_dec_ref(v_cmd_3927_);
lean_dec(v_a_3925_);
lean_dec_ref(v_sargs_3924_);
v_a_4077_ = lean_ctor_get(v___x_4063_, 0);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___x_4063_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4079_ = v___x_4063_;
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
else
{
lean_inc(v_a_4077_);
lean_dec(v___x_4063_);
v___x_4079_ = lean_box(0);
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
v_resetjp_4078_:
{
lean_object* v___x_4082_; 
if (v_isShared_4080_ == 0)
{
v___x_4082_ = v___x_4079_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v_a_4077_);
v___x_4082_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
return v___x_4082_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1___boxed(lean_object* v_entries_4090_, lean_object* v_json_4091_, lean_object* v_sargs_4092_, lean_object* v_a_4093_, lean_object* v_batch_x3f_4094_, lean_object* v_cmd_4095_, lean_object* v_compile_x3f_4096_, lean_object* v_outputs_x3f_4097_, lean_object* v_store_x3f_4098_, lean_object* v_store_4099_, lean_object* v___y_4100_){
_start:
{
uint8_t v_json_boxed_4101_; lean_object* v_res_4102_; 
v_json_boxed_4101_ = lean_unbox(v_json_4091_);
v_res_4102_ = l_Lake_Usage_recordCli___lam__1(v_entries_4090_, v_json_boxed_4101_, v_sargs_4092_, v_a_4093_, v_batch_x3f_4094_, v_cmd_4095_, v_compile_x3f_4096_, v_outputs_x3f_4097_, v_store_x3f_4098_, v_store_4099_);
lean_dec(v_store_x3f_4098_);
lean_dec(v_batch_x3f_4094_);
lean_dec_ref(v_entries_4090_);
return v_res_4102_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli(lean_object* v_sel_4107_, lean_object* v_args_4108_, lean_object* v_sargs_4109_, uint8_t v_json_4110_){
_start:
{
lean_object* v_outputs_x3f_4112_; lean_object* v_batch_x3f_4113_; lean_object* v_commit_x3f_4114_; lean_object* v_writer_4115_; lean_object* v_cmd_4116_; lean_object* v_a_4118_; lean_object* v___x_4145_; uint8_t v___x_4146_; 
v_outputs_x3f_4112_ = lean_ctor_get(v_sargs_4109_, 0);
lean_inc(v_outputs_x3f_4112_);
v_batch_x3f_4113_ = lean_ctor_get(v_sargs_4109_, 1);
lean_inc(v_batch_x3f_4113_);
v_commit_x3f_4114_ = lean_ctor_get(v_sargs_4109_, 3);
lean_inc(v_commit_x3f_4114_);
v_writer_4115_ = lean_ctor_get(v_sargs_4109_, 4);
v_cmd_4116_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__0));
v___x_4145_ = ((lean_object*)(l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0));
v___x_4146_ = lean_string_dec_eq(v_writer_4115_, v___x_4145_);
if (v___x_4146_ == 0)
{
lean_object* v___x_4147_; uint8_t v___x_4148_; 
v___x_4147_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3));
v___x_4148_ = lean_string_dec_eq(v_writer_4115_, v___x_4147_);
if (v___x_4148_ == 0)
{
lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; 
lean_inc_ref(v_writer_4115_);
lean_dec(v_commit_x3f_4114_);
lean_dec(v_batch_x3f_4113_);
lean_dec(v_outputs_x3f_4112_);
lean_dec_ref(v_sargs_4109_);
lean_dec_ref(v_args_4108_);
lean_dec_ref(v_sel_4107_);
v___x_4149_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__2));
v___x_4150_ = l_String_quote(v_writer_4115_);
v___x_4151_ = lean_string_append(v___x_4149_, v___x_4150_);
lean_dec_ref(v___x_4150_);
v___x_4152_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__3));
v___x_4153_ = lean_string_append(v___x_4151_, v___x_4152_);
v___x_4154_ = lean_mk_io_user_error(v___x_4153_);
v___x_4155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4155_, 0, v___x_4154_);
return v___x_4155_;
}
else
{
goto v___jp_4125_;
}
}
else
{
goto v___jp_4125_;
}
v___jp_4117_:
{
lean_object* v_compile_x3f_4119_; lean_object* v_entries_4120_; lean_object* v_store_x3f_4121_; lean_object* v___x_4122_; lean_object* v___f_4123_; lean_object* v___x_4124_; 
v_compile_x3f_4119_ = lean_ctor_get(v_args_4108_, 0);
lean_inc(v_compile_x3f_4119_);
v_entries_4120_ = lean_ctor_get(v_args_4108_, 1);
lean_inc_ref(v_entries_4120_);
v_store_x3f_4121_ = lean_ctor_get(v_args_4108_, 2);
lean_inc_n(v_store_x3f_4121_, 2);
lean_dec_ref(v_args_4108_);
v___x_4122_ = lean_box(v_json_4110_);
v___f_4123_ = lean_alloc_closure((void*)(l_Lake_Usage_recordCli___lam__1___boxed), 11, 9);
lean_closure_set(v___f_4123_, 0, v_entries_4120_);
lean_closure_set(v___f_4123_, 1, v___x_4122_);
lean_closure_set(v___f_4123_, 2, v_sargs_4109_);
lean_closure_set(v___f_4123_, 3, v_a_4118_);
lean_closure_set(v___f_4123_, 4, v_batch_x3f_4113_);
lean_closure_set(v___f_4123_, 5, v_cmd_4116_);
lean_closure_set(v___f_4123_, 6, v_compile_x3f_4119_);
lean_closure_set(v___f_4123_, 7, v_outputs_x3f_4112_);
lean_closure_set(v___f_4123_, 8, v_store_x3f_4121_);
v___x_4124_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4107_, v_store_x3f_4121_, v___f_4123_);
return v___x_4124_;
}
v___jp_4125_:
{
if (lean_obj_tag(v_commit_x3f_4114_) == 0)
{
v_a_4118_ = v_commit_x3f_4114_;
goto v___jp_4117_;
}
else
{
lean_object* v_val_4126_; lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4144_; 
v_val_4126_ = lean_ctor_get(v_commit_x3f_4114_, 0);
v_isSharedCheck_4144_ = !lean_is_exclusive(v_commit_x3f_4114_);
if (v_isSharedCheck_4144_ == 0)
{
v___x_4128_ = v_commit_x3f_4114_;
v_isShared_4129_ = v_isSharedCheck_4144_;
goto v_resetjp_4127_;
}
else
{
lean_inc(v_val_4126_);
lean_dec(v_commit_x3f_4114_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4144_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4130_; lean_object* v___x_4131_; 
v___x_4130_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__1));
v___x_4131_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4116_, v___x_4130_, v_val_4126_);
if (lean_obj_tag(v___x_4131_) == 0)
{
lean_object* v_a_4132_; lean_object* v___x_4134_; 
v_a_4132_ = lean_ctor_get(v___x_4131_, 0);
lean_inc(v_a_4132_);
lean_dec_ref_known(v___x_4131_, 1);
if (v_isShared_4129_ == 0)
{
lean_ctor_set(v___x_4128_, 0, v_a_4132_);
v___x_4134_ = v___x_4128_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v_a_4132_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
v_a_4118_ = v___x_4134_;
goto v___jp_4117_;
}
}
else
{
lean_object* v_a_4136_; lean_object* v___x_4138_; uint8_t v_isShared_4139_; uint8_t v_isSharedCheck_4143_; 
lean_del_object(v___x_4128_);
lean_dec(v_batch_x3f_4113_);
lean_dec(v_outputs_x3f_4112_);
lean_dec_ref(v_sargs_4109_);
lean_dec_ref(v_args_4108_);
lean_dec_ref(v_sel_4107_);
v_a_4136_ = lean_ctor_get(v___x_4131_, 0);
v_isSharedCheck_4143_ = !lean_is_exclusive(v___x_4131_);
if (v_isSharedCheck_4143_ == 0)
{
v___x_4138_ = v___x_4131_;
v_isShared_4139_ = v_isSharedCheck_4143_;
goto v_resetjp_4137_;
}
else
{
lean_inc(v_a_4136_);
lean_dec(v___x_4131_);
v___x_4138_ = lean_box(0);
v_isShared_4139_ = v_isSharedCheck_4143_;
goto v_resetjp_4137_;
}
v_resetjp_4137_:
{
lean_object* v___x_4141_; 
if (v_isShared_4139_ == 0)
{
v___x_4141_ = v___x_4138_;
goto v_reusejp_4140_;
}
else
{
lean_object* v_reuseFailAlloc_4142_; 
v_reuseFailAlloc_4142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4142_, 0, v_a_4136_);
v___x_4141_ = v_reuseFailAlloc_4142_;
goto v_reusejp_4140_;
}
v_reusejp_4140_:
{
return v___x_4141_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___boxed(lean_object* v_sel_4156_, lean_object* v_args_4157_, lean_object* v_sargs_4158_, lean_object* v_json_4159_, lean_object* v_a_4160_){
_start:
{
uint8_t v_json_boxed_4161_; lean_object* v_res_4162_; 
v_json_boxed_4161_ = lean_unbox(v_json_4159_);
v_res_4162_ = l_Lake_Usage_recordCli(v_sel_4156_, v_args_4157_, v_sargs_4158_, v_json_boxed_4161_);
return v_res_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(lean_object* v_as_4163_, size_t v_i_4164_, size_t v_stop_4165_, lean_object* v_b_4166_){
_start:
{
lean_object* v___y_4168_; uint8_t v___x_4172_; 
v___x_4172_ = lean_usize_dec_eq(v_i_4164_, v_stop_4165_);
if (v___x_4172_ == 0)
{
lean_object* v___x_4173_; lean_object* v_snd_4174_; 
v___x_4173_ = lean_array_uget(v_as_4163_, v_i_4164_);
v_snd_4174_ = lean_ctor_get(v___x_4173_, 1);
lean_inc(v_snd_4174_);
if (lean_obj_tag(v_snd_4174_) == 0)
{
lean_dec(v___x_4173_);
v___y_4168_ = v_b_4166_;
goto v___jp_4167_;
}
else
{
lean_object* v_fst_4175_; lean_object* v___x_4177_; uint8_t v_isShared_4178_; uint8_t v_isSharedCheck_4184_; 
v_fst_4175_ = lean_ctor_get(v___x_4173_, 0);
v_isSharedCheck_4184_ = !lean_is_exclusive(v___x_4173_);
if (v_isSharedCheck_4184_ == 0)
{
lean_object* v_unused_4185_; 
v_unused_4185_ = lean_ctor_get(v___x_4173_, 1);
lean_dec(v_unused_4185_);
v___x_4177_ = v___x_4173_;
v_isShared_4178_ = v_isSharedCheck_4184_;
goto v_resetjp_4176_;
}
else
{
lean_inc(v_fst_4175_);
lean_dec(v___x_4173_);
v___x_4177_ = lean_box(0);
v_isShared_4178_ = v_isSharedCheck_4184_;
goto v_resetjp_4176_;
}
v_resetjp_4176_:
{
lean_object* v_val_4179_; lean_object* v___x_4181_; 
v_val_4179_ = lean_ctor_get(v_snd_4174_, 0);
lean_inc(v_val_4179_);
lean_dec_ref_known(v_snd_4174_, 1);
if (v_isShared_4178_ == 0)
{
lean_ctor_set(v___x_4177_, 1, v_val_4179_);
v___x_4181_ = v___x_4177_;
goto v_reusejp_4180_;
}
else
{
lean_object* v_reuseFailAlloc_4183_; 
v_reuseFailAlloc_4183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4183_, 0, v_fst_4175_);
lean_ctor_set(v_reuseFailAlloc_4183_, 1, v_val_4179_);
v___x_4181_ = v_reuseFailAlloc_4183_;
goto v_reusejp_4180_;
}
v_reusejp_4180_:
{
lean_object* v___x_4182_; 
v___x_4182_ = lean_array_push(v_b_4166_, v___x_4181_);
v___y_4168_ = v___x_4182_;
goto v___jp_4167_;
}
}
}
}
else
{
return v_b_4166_;
}
v___jp_4167_:
{
size_t v___x_4169_; size_t v___x_4170_; 
v___x_4169_ = ((size_t)1ULL);
v___x_4170_ = lean_usize_add(v_i_4164_, v___x_4169_);
v_i_4164_ = v___x_4170_;
v_b_4166_ = v___y_4168_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0___boxed(lean_object* v_as_4186_, lean_object* v_i_4187_, lean_object* v_stop_4188_, lean_object* v_b_4189_){
_start:
{
size_t v_i_boxed_4190_; size_t v_stop_boxed_4191_; lean_object* v_res_4192_; 
v_i_boxed_4190_ = lean_unbox_usize(v_i_4187_);
lean_dec(v_i_4187_);
v_stop_boxed_4191_ = lean_unbox_usize(v_stop_4188_);
lean_dec(v_stop_4188_);
v_res_4192_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4186_, v_i_boxed_4190_, v_stop_boxed_4191_, v_b_4189_);
lean_dec_ref(v_as_4186_);
return v_res_4192_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(lean_object* v_as_4193_, lean_object* v_start_4194_, lean_object* v_stop_4195_){
_start:
{
lean_object* v___x_4196_; uint8_t v___x_4197_; 
v___x_4196_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4));
v___x_4197_ = lean_nat_dec_lt(v_start_4194_, v_stop_4195_);
if (v___x_4197_ == 0)
{
return v___x_4196_;
}
else
{
lean_object* v___x_4198_; uint8_t v___x_4199_; 
v___x_4198_ = lean_array_get_size(v_as_4193_);
v___x_4199_ = lean_nat_dec_le(v_stop_4195_, v___x_4198_);
if (v___x_4199_ == 0)
{
uint8_t v___x_4200_; 
v___x_4200_ = lean_nat_dec_lt(v_start_4194_, v___x_4198_);
if (v___x_4200_ == 0)
{
return v___x_4196_;
}
else
{
size_t v___x_4201_; size_t v___x_4202_; lean_object* v___x_4203_; 
v___x_4201_ = lean_usize_of_nat(v_start_4194_);
v___x_4202_ = lean_usize_of_nat(v___x_4198_);
v___x_4203_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4193_, v___x_4201_, v___x_4202_, v___x_4196_);
return v___x_4203_;
}
}
else
{
size_t v___x_4204_; size_t v___x_4205_; lean_object* v___x_4206_; 
v___x_4204_ = lean_usize_of_nat(v_start_4194_);
v___x_4205_ = lean_usize_of_nat(v_stop_4195_);
v___x_4206_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4193_, v___x_4204_, v___x_4205_, v___x_4196_);
return v___x_4206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0___boxed(lean_object* v_as_4207_, lean_object* v_start_4208_, lean_object* v_stop_4209_){
_start:
{
lean_object* v_res_4210_; 
v_res_4210_ = l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(v_as_4207_, v_start_4208_, v_stop_4209_);
lean_dec(v_stop_4209_);
lean_dec(v_start_4208_);
lean_dec_ref(v_as_4207_);
return v_res_4210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(lean_object* v_a_4211_, lean_object* v_store_4212_, lean_object* v_as_4213_, size_t v_sz_4214_, size_t v_i_4215_, lean_object* v_b_4216_){
_start:
{
uint8_t v___x_4218_; 
v___x_4218_ = lean_usize_dec_lt(v_i_4215_, v_sz_4214_);
if (v___x_4218_ == 0)
{
lean_object* v___x_4219_; 
lean_dec_ref(v_store_4212_);
lean_dec_ref(v_a_4211_);
v___x_4219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4219_, 0, v_b_4216_);
return v___x_4219_;
}
else
{
lean_object* v_a_4220_; lean_object* v_fst_4221_; lean_object* v_snd_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; 
v_a_4220_ = lean_array_uget_borrowed(v_as_4213_, v_i_4215_);
v_fst_4221_ = lean_ctor_get(v_a_4220_, 0);
v_snd_4222_ = lean_ctor_get(v_a_4220_, 1);
v___x_4223_ = lean_box(0);
lean_inc(v_fst_4221_);
lean_inc_ref(v_a_4211_);
v___x_4224_ = l_Lake_joinRelative(v_a_4211_, v_fst_4221_);
lean_inc(v_snd_4222_);
lean_inc_ref(v_store_4212_);
v___x_4225_ = l_Lake_Usage_Store_restore(v_store_4212_, v_snd_4222_, v___x_4224_);
if (lean_obj_tag(v___x_4225_) == 0)
{
size_t v___x_4226_; size_t v___x_4227_; 
lean_dec_ref_known(v___x_4225_, 1);
v___x_4226_ = ((size_t)1ULL);
v___x_4227_ = lean_usize_add(v_i_4215_, v___x_4226_);
v_i_4215_ = v___x_4227_;
v_b_4216_ = v___x_4223_;
goto _start;
}
else
{
lean_dec_ref(v_store_4212_);
lean_dec_ref(v_a_4211_);
return v___x_4225_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1___boxed(lean_object* v_a_4229_, lean_object* v_store_4230_, lean_object* v_as_4231_, lean_object* v_sz_4232_, lean_object* v_i_4233_, lean_object* v_b_4234_, lean_object* v___y_4235_){
_start:
{
size_t v_sz_boxed_4236_; size_t v_i_boxed_4237_; lean_object* v_res_4238_; 
v_sz_boxed_4236_ = lean_unbox_usize(v_sz_4232_);
lean_dec(v_sz_4232_);
v_i_boxed_4237_ = lean_unbox_usize(v_i_4233_);
lean_dec(v_i_4233_);
v_res_4238_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(v_a_4229_, v_store_4230_, v_as_4231_, v_sz_boxed_4236_, v_i_boxed_4237_, v_b_4234_);
lean_dec_ref(v_as_4231_);
return v_res_4238_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0(lean_object* v_val_4243_, lean_object* v_a_4244_, lean_object* v___x_4245_, lean_object* v_store_4246_){
_start:
{
lean_object* v___x_4248_; 
lean_inc_ref(v_val_4243_);
lean_inc_ref(v_store_4246_);
v___x_4248_ = l_Lake_Usage_Store_readEntry(v_store_4246_, v_val_4243_);
if (lean_obj_tag(v___x_4248_) == 0)
{
lean_object* v_a_4249_; 
v_a_4249_ = lean_ctor_get(v___x_4248_, 0);
lean_inc(v_a_4249_);
lean_dec_ref_known(v___x_4248_, 1);
if (lean_obj_tag(v_a_4249_) == 0)
{
lean_object* v_a_4250_; 
lean_dec_ref(v_store_4246_);
lean_dec_ref(v_a_4244_);
v_a_4250_ = lean_ctor_get(v_a_4249_, 0);
lean_inc(v_a_4250_);
lean_dec_ref_known(v_a_4249_, 1);
if (lean_obj_tag(v_a_4250_) == 0)
{
lean_object* v_why_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; 
v_why_4251_ = lean_ctor_get(v_a_4250_, 0);
lean_inc_ref(v_why_4251_);
lean_dec_ref_known(v_a_4250_, 1);
v___x_4252_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__0));
v___x_4253_ = lean_string_append(v___x_4252_, v_val_4243_);
lean_dec_ref(v_val_4243_);
v___x_4254_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4255_ = lean_string_append(v___x_4253_, v___x_4254_);
v___x_4256_ = lean_string_append(v___x_4255_, v_why_4251_);
lean_dec_ref(v_why_4251_);
v___x_4257_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4256_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v___x_4259_; uint8_t v_isShared_4260_; uint8_t v_isSharedCheck_4265_; 
v_isSharedCheck_4265_ = !lean_is_exclusive(v___x_4257_);
if (v_isSharedCheck_4265_ == 0)
{
lean_object* v_unused_4266_; 
v_unused_4266_ = lean_ctor_get(v___x_4257_, 0);
lean_dec(v_unused_4266_);
v___x_4259_ = v___x_4257_;
v_isShared_4260_ = v_isSharedCheck_4265_;
goto v_resetjp_4258_;
}
else
{
lean_dec(v___x_4257_);
v___x_4259_ = lean_box(0);
v_isShared_4260_ = v_isSharedCheck_4265_;
goto v_resetjp_4258_;
}
v_resetjp_4258_:
{
lean_object* v___x_4261_; lean_object* v___x_4263_; 
v___x_4261_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_4260_ == 0)
{
lean_ctor_set(v___x_4259_, 0, v___x_4261_);
v___x_4263_ = v___x_4259_;
goto v_reusejp_4262_;
}
else
{
lean_object* v_reuseFailAlloc_4264_; 
v_reuseFailAlloc_4264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4264_, 0, v___x_4261_);
v___x_4263_ = v_reuseFailAlloc_4264_;
goto v_reusejp_4262_;
}
v_reusejp_4262_:
{
return v___x_4263_;
}
}
}
else
{
lean_object* v_a_4267_; lean_object* v___x_4269_; uint8_t v_isShared_4270_; uint8_t v_isSharedCheck_4274_; 
v_a_4267_ = lean_ctor_get(v___x_4257_, 0);
v_isSharedCheck_4274_ = !lean_is_exclusive(v___x_4257_);
if (v_isSharedCheck_4274_ == 0)
{
v___x_4269_ = v___x_4257_;
v_isShared_4270_ = v_isSharedCheck_4274_;
goto v_resetjp_4268_;
}
else
{
lean_inc(v_a_4267_);
lean_dec(v___x_4257_);
v___x_4269_ = lean_box(0);
v_isShared_4270_ = v_isSharedCheck_4274_;
goto v_resetjp_4268_;
}
v_resetjp_4268_:
{
lean_object* v___x_4272_; 
if (v_isShared_4270_ == 0)
{
v___x_4272_ = v___x_4269_;
goto v_reusejp_4271_;
}
else
{
lean_object* v_reuseFailAlloc_4273_; 
v_reuseFailAlloc_4273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4273_, 0, v_a_4267_);
v___x_4272_ = v_reuseFailAlloc_4273_;
goto v_reusejp_4271_;
}
v_reusejp_4271_:
{
return v___x_4272_;
}
}
}
}
else
{
lean_object* v_v_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; 
v_v_4275_ = lean_ctor_get(v_a_4250_, 0);
lean_inc(v_v_4275_);
lean_dec_ref_known(v_a_4250_, 1);
v___x_4276_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__0));
v___x_4277_ = lean_string_append(v___x_4276_, v_val_4243_);
lean_dec_ref(v_val_4243_);
v___x_4278_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1));
v___x_4279_ = lean_string_append(v___x_4277_, v___x_4278_);
v___x_4280_ = l_Nat_reprFast(v_v_4275_);
v___x_4281_ = lean_string_append(v___x_4279_, v___x_4280_);
lean_dec_ref(v___x_4280_);
v___x_4282_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4281_);
if (lean_obj_tag(v___x_4282_) == 0)
{
lean_object* v___x_4284_; uint8_t v_isShared_4285_; uint8_t v_isSharedCheck_4290_; 
v_isSharedCheck_4290_ = !lean_is_exclusive(v___x_4282_);
if (v_isSharedCheck_4290_ == 0)
{
lean_object* v_unused_4291_; 
v_unused_4291_ = lean_ctor_get(v___x_4282_, 0);
lean_dec(v_unused_4291_);
v___x_4284_ = v___x_4282_;
v_isShared_4285_ = v_isSharedCheck_4290_;
goto v_resetjp_4283_;
}
else
{
lean_dec(v___x_4282_);
v___x_4284_ = lean_box(0);
v_isShared_4285_ = v_isSharedCheck_4290_;
goto v_resetjp_4283_;
}
v_resetjp_4283_:
{
lean_object* v___x_4286_; lean_object* v___x_4288_; 
v___x_4286_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_4285_ == 0)
{
lean_ctor_set(v___x_4284_, 0, v___x_4286_);
v___x_4288_ = v___x_4284_;
goto v_reusejp_4287_;
}
else
{
lean_object* v_reuseFailAlloc_4289_; 
v_reuseFailAlloc_4289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4289_, 0, v___x_4286_);
v___x_4288_ = v_reuseFailAlloc_4289_;
goto v_reusejp_4287_;
}
v_reusejp_4287_:
{
return v___x_4288_;
}
}
}
else
{
lean_object* v_a_4292_; lean_object* v___x_4294_; uint8_t v_isShared_4295_; uint8_t v_isSharedCheck_4299_; 
v_a_4292_ = lean_ctor_get(v___x_4282_, 0);
v_isSharedCheck_4299_ = !lean_is_exclusive(v___x_4282_);
if (v_isSharedCheck_4299_ == 0)
{
v___x_4294_ = v___x_4282_;
v_isShared_4295_ = v_isSharedCheck_4299_;
goto v_resetjp_4293_;
}
else
{
lean_inc(v_a_4292_);
lean_dec(v___x_4282_);
v___x_4294_ = lean_box(0);
v_isShared_4295_ = v_isSharedCheck_4299_;
goto v_resetjp_4293_;
}
v_resetjp_4293_:
{
lean_object* v___x_4297_; 
if (v_isShared_4295_ == 0)
{
v___x_4297_ = v___x_4294_;
goto v_reusejp_4296_;
}
else
{
lean_object* v_reuseFailAlloc_4298_; 
v_reuseFailAlloc_4298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4298_, 0, v_a_4292_);
v___x_4297_ = v_reuseFailAlloc_4298_;
goto v_reusejp_4296_;
}
v_reusejp_4296_:
{
return v___x_4297_;
}
}
}
}
}
else
{
lean_object* v_a_4300_; lean_object* v_module_4301_; lean_object* v_keys_4302_; lean_object* v_trace_4303_; lean_object* v_contrib_4304_; lean_object* v_reads_4305_; lean_object* v_times_4306_; lean_object* v_outputs_4307_; lean_object* v___y_4309_; lean_object* v___y_4310_; lean_object* v___y_4373_; lean_object* v___y_4374_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___y_4395_; 
v_a_4300_ = lean_ctor_get(v_a_4249_, 0);
lean_inc(v_a_4300_);
lean_dec_ref_known(v_a_4249_, 1);
v_module_4301_ = lean_ctor_get(v_a_4300_, 0);
lean_inc(v_module_4301_);
v_keys_4302_ = lean_ctor_get(v_a_4300_, 2);
lean_inc_ref(v_keys_4302_);
v_trace_4303_ = lean_ctor_get(v_a_4300_, 3);
lean_inc(v_trace_4303_);
v_contrib_4304_ = lean_ctor_get(v_a_4300_, 4);
lean_inc_ref(v_contrib_4304_);
v_reads_4305_ = lean_ctor_get(v_a_4300_, 5);
lean_inc(v_reads_4305_);
v_times_4306_ = lean_ctor_get(v_a_4300_, 6);
lean_inc(v_times_4306_);
v_outputs_4307_ = lean_ctor_get(v_a_4300_, 9);
lean_inc_ref(v_outputs_4307_);
lean_dec(v_a_4300_);
v___x_4383_ = lean_array_get_size(v_outputs_4307_);
v___x_4384_ = l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(v_outputs_4307_, v___x_4245_, v___x_4383_);
lean_dec_ref(v_outputs_4307_);
v___x_4385_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6));
v___x_4386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4386_, 0, v___x_4385_);
lean_ctor_set(v___x_4386_, 1, v_keys_4302_);
v___x_4387_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7));
v___x_4388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4388_, 0, v___x_4387_);
lean_ctor_set(v___x_4388_, 1, v_contrib_4304_);
v___x_4389_ = lean_unsigned_to_nat(2u);
v___x_4390_ = lean_mk_empty_array_with_capacity(v___x_4389_);
v___x_4391_ = lean_array_push(v___x_4390_, v___x_4386_);
v___x_4392_ = lean_array_push(v___x_4391_, v___x_4388_);
v___x_4393_ = l_Array_append___redArg(v___x_4384_, v___x_4392_);
lean_dec_ref(v___x_4392_);
if (lean_obj_tag(v_trace_4303_) == 0)
{
lean_object* v___x_4404_; 
v___x_4404_ = lean_mk_empty_array_with_capacity(v___x_4245_);
v___y_4395_ = v___x_4404_;
goto v___jp_4394_;
}
else
{
lean_object* v_val_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; 
v_val_4405_ = lean_ctor_get(v_trace_4303_, 0);
lean_inc(v_val_4405_);
lean_dec_ref_known(v_trace_4303_, 1);
v___x_4406_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32));
v___x_4407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4407_, 0, v___x_4406_);
lean_ctor_set(v___x_4407_, 1, v_val_4405_);
v___x_4408_ = lean_unsigned_to_nat(1u);
v___x_4409_ = lean_mk_empty_array_with_capacity(v___x_4408_);
v___x_4410_ = lean_array_push(v___x_4409_, v___x_4407_);
v___y_4395_ = v___x_4410_;
goto v___jp_4394_;
}
v___jp_4308_:
{
lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; 
v___x_4311_ = l_Array_append___redArg(v___y_4309_, v___y_4310_);
lean_dec_ref(v___y_4310_);
v___x_4312_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__1));
lean_inc_ref(v_val_4243_);
v___x_4313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4313_, 0, v___x_4312_);
lean_ctor_set(v___x_4313_, 1, v_val_4243_);
v___x_4314_ = lean_unsigned_to_nat(1u);
v___x_4315_ = lean_mk_empty_array_with_capacity(v___x_4314_);
v___x_4316_ = lean_array_push(v___x_4315_, v___x_4313_);
v___x_4317_ = l_Array_append___redArg(v___x_4311_, v___x_4316_);
lean_dec_ref(v___x_4316_);
lean_inc_ref(v_a_4244_);
v___x_4318_ = l_IO_FS_createDirAll(v_a_4244_);
if (lean_obj_tag(v___x_4318_) == 0)
{
lean_object* v___x_4319_; size_t v_sz_4320_; size_t v___x_4321_; lean_object* v___x_4322_; 
lean_dec_ref_known(v___x_4318_, 1);
v___x_4319_ = lean_box(0);
v_sz_4320_ = lean_array_size(v___x_4317_);
v___x_4321_ = ((size_t)0ULL);
lean_inc_ref(v_a_4244_);
v___x_4322_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(v_a_4244_, v_store_4246_, v___x_4317_, v_sz_4320_, v___x_4321_, v___x_4319_);
if (lean_obj_tag(v___x_4322_) == 0)
{
lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; uint8_t v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; 
lean_dec_ref_known(v___x_4322_, 1);
v___x_4323_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__2));
v___x_4324_ = lean_string_append(v___x_4323_, v_val_4243_);
lean_dec_ref(v_val_4243_);
v___x_4325_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2));
v___x_4326_ = lean_string_append(v___x_4324_, v___x_4325_);
v___x_4327_ = 1;
v___x_4328_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_4301_, v___x_4327_);
v___x_4329_ = lean_string_append(v___x_4326_, v___x_4328_);
lean_dec_ref(v___x_4328_);
v___x_4330_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4331_ = lean_string_append(v___x_4329_, v___x_4330_);
v___x_4332_ = lean_array_get_size(v___x_4317_);
lean_dec_ref(v___x_4317_);
v___x_4333_ = l_Nat_reprFast(v___x_4332_);
v___x_4334_ = lean_string_append(v___x_4331_, v___x_4333_);
lean_dec_ref(v___x_4333_);
v___x_4335_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__3));
v___x_4336_ = lean_string_append(v___x_4334_, v___x_4335_);
v___x_4337_ = lean_string_append(v___x_4336_, v_a_4244_);
lean_dec_ref(v_a_4244_);
v___x_4338_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4337_);
if (lean_obj_tag(v___x_4338_) == 0)
{
lean_object* v___x_4340_; uint8_t v_isShared_4341_; uint8_t v_isSharedCheck_4346_; 
v_isSharedCheck_4346_ = !lean_is_exclusive(v___x_4338_);
if (v_isSharedCheck_4346_ == 0)
{
lean_object* v_unused_4347_; 
v_unused_4347_ = lean_ctor_get(v___x_4338_, 0);
lean_dec(v_unused_4347_);
v___x_4340_ = v___x_4338_;
v_isShared_4341_ = v_isSharedCheck_4346_;
goto v_resetjp_4339_;
}
else
{
lean_dec(v___x_4338_);
v___x_4340_ = lean_box(0);
v_isShared_4341_ = v_isSharedCheck_4346_;
goto v_resetjp_4339_;
}
v_resetjp_4339_:
{
lean_object* v___x_4342_; lean_object* v___x_4344_; 
v___x_4342_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_4341_ == 0)
{
lean_ctor_set(v___x_4340_, 0, v___x_4342_);
v___x_4344_ = v___x_4340_;
goto v_reusejp_4343_;
}
else
{
lean_object* v_reuseFailAlloc_4345_; 
v_reuseFailAlloc_4345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4345_, 0, v___x_4342_);
v___x_4344_ = v_reuseFailAlloc_4345_;
goto v_reusejp_4343_;
}
v_reusejp_4343_:
{
return v___x_4344_;
}
}
}
else
{
lean_object* v_a_4348_; lean_object* v___x_4350_; uint8_t v_isShared_4351_; uint8_t v_isSharedCheck_4355_; 
v_a_4348_ = lean_ctor_get(v___x_4338_, 0);
v_isSharedCheck_4355_ = !lean_is_exclusive(v___x_4338_);
if (v_isSharedCheck_4355_ == 0)
{
v___x_4350_ = v___x_4338_;
v_isShared_4351_ = v_isSharedCheck_4355_;
goto v_resetjp_4349_;
}
else
{
lean_inc(v_a_4348_);
lean_dec(v___x_4338_);
v___x_4350_ = lean_box(0);
v_isShared_4351_ = v_isSharedCheck_4355_;
goto v_resetjp_4349_;
}
v_resetjp_4349_:
{
lean_object* v___x_4353_; 
if (v_isShared_4351_ == 0)
{
v___x_4353_ = v___x_4350_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v_a_4348_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
}
}
else
{
lean_object* v_a_4356_; lean_object* v___x_4358_; uint8_t v_isShared_4359_; uint8_t v_isSharedCheck_4363_; 
lean_dec_ref(v___x_4317_);
lean_dec(v_module_4301_);
lean_dec_ref(v_a_4244_);
lean_dec_ref(v_val_4243_);
v_a_4356_ = lean_ctor_get(v___x_4322_, 0);
v_isSharedCheck_4363_ = !lean_is_exclusive(v___x_4322_);
if (v_isSharedCheck_4363_ == 0)
{
v___x_4358_ = v___x_4322_;
v_isShared_4359_ = v_isSharedCheck_4363_;
goto v_resetjp_4357_;
}
else
{
lean_inc(v_a_4356_);
lean_dec(v___x_4322_);
v___x_4358_ = lean_box(0);
v_isShared_4359_ = v_isSharedCheck_4363_;
goto v_resetjp_4357_;
}
v_resetjp_4357_:
{
lean_object* v___x_4361_; 
if (v_isShared_4359_ == 0)
{
v___x_4361_ = v___x_4358_;
goto v_reusejp_4360_;
}
else
{
lean_object* v_reuseFailAlloc_4362_; 
v_reuseFailAlloc_4362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4362_, 0, v_a_4356_);
v___x_4361_ = v_reuseFailAlloc_4362_;
goto v_reusejp_4360_;
}
v_reusejp_4360_:
{
return v___x_4361_;
}
}
}
}
else
{
lean_object* v_a_4364_; lean_object* v___x_4366_; uint8_t v_isShared_4367_; uint8_t v_isSharedCheck_4371_; 
lean_dec_ref(v___x_4317_);
lean_dec(v_module_4301_);
lean_dec_ref(v_store_4246_);
lean_dec_ref(v_a_4244_);
lean_dec_ref(v_val_4243_);
v_a_4364_ = lean_ctor_get(v___x_4318_, 0);
v_isSharedCheck_4371_ = !lean_is_exclusive(v___x_4318_);
if (v_isSharedCheck_4371_ == 0)
{
v___x_4366_ = v___x_4318_;
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
else
{
lean_inc(v_a_4364_);
lean_dec(v___x_4318_);
v___x_4366_ = lean_box(0);
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
v_resetjp_4365_:
{
lean_object* v___x_4369_; 
if (v_isShared_4367_ == 0)
{
v___x_4369_ = v___x_4366_;
goto v_reusejp_4368_;
}
else
{
lean_object* v_reuseFailAlloc_4370_; 
v_reuseFailAlloc_4370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4370_, 0, v_a_4364_);
v___x_4369_ = v_reuseFailAlloc_4370_;
goto v_reusejp_4368_;
}
v_reusejp_4368_:
{
return v___x_4369_;
}
}
}
}
v___jp_4372_:
{
lean_object* v___x_4375_; 
v___x_4375_ = l_Array_append___redArg(v___y_4373_, v___y_4374_);
lean_dec_ref(v___y_4374_);
if (lean_obj_tag(v_reads_4305_) == 0)
{
lean_object* v___x_4376_; 
v___x_4376_ = lean_mk_empty_array_with_capacity(v___x_4245_);
v___y_4309_ = v___x_4375_;
v___y_4310_ = v___x_4376_;
goto v___jp_4308_;
}
else
{
lean_object* v_val_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; 
v_val_4377_ = lean_ctor_get(v_reads_4305_, 0);
lean_inc(v_val_4377_);
lean_dec_ref_known(v_reads_4305_, 1);
v___x_4378_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0));
v___x_4379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4379_, 0, v___x_4378_);
lean_ctor_set(v___x_4379_, 1, v_val_4377_);
v___x_4380_ = lean_unsigned_to_nat(1u);
v___x_4381_ = lean_mk_empty_array_with_capacity(v___x_4380_);
v___x_4382_ = lean_array_push(v___x_4381_, v___x_4379_);
v___y_4309_ = v___x_4375_;
v___y_4310_ = v___x_4382_;
goto v___jp_4308_;
}
}
v___jp_4394_:
{
lean_object* v___x_4396_; 
v___x_4396_ = l_Array_append___redArg(v___x_4393_, v___y_4395_);
lean_dec_ref(v___y_4395_);
if (lean_obj_tag(v_times_4306_) == 0)
{
lean_object* v___x_4397_; 
v___x_4397_ = lean_mk_empty_array_with_capacity(v___x_4245_);
v___y_4373_ = v___x_4396_;
v___y_4374_ = v___x_4397_;
goto v___jp_4372_;
}
else
{
lean_object* v_val_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; 
v_val_4398_ = lean_ctor_get(v_times_4306_, 0);
lean_inc(v_val_4398_);
lean_dec_ref_known(v_times_4306_, 1);
v___x_4399_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8));
v___x_4400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4400_, 0, v___x_4399_);
lean_ctor_set(v___x_4400_, 1, v_val_4398_);
v___x_4401_ = lean_unsigned_to_nat(1u);
v___x_4402_ = lean_mk_empty_array_with_capacity(v___x_4401_);
v___x_4403_ = lean_array_push(v___x_4402_, v___x_4400_);
v___y_4373_ = v___x_4396_;
v___y_4374_ = v___x_4403_;
goto v___jp_4372_;
}
}
}
}
else
{
lean_object* v_a_4411_; lean_object* v___x_4413_; uint8_t v_isShared_4414_; uint8_t v_isSharedCheck_4418_; 
lean_dec_ref(v_store_4246_);
lean_dec_ref(v_a_4244_);
lean_dec_ref(v_val_4243_);
v_a_4411_ = lean_ctor_get(v___x_4248_, 0);
v_isSharedCheck_4418_ = !lean_is_exclusive(v___x_4248_);
if (v_isSharedCheck_4418_ == 0)
{
v___x_4413_ = v___x_4248_;
v_isShared_4414_ = v_isSharedCheck_4418_;
goto v_resetjp_4412_;
}
else
{
lean_inc(v_a_4411_);
lean_dec(v___x_4248_);
v___x_4413_ = lean_box(0);
v_isShared_4414_ = v_isSharedCheck_4418_;
goto v_resetjp_4412_;
}
v_resetjp_4412_:
{
lean_object* v___x_4416_; 
if (v_isShared_4414_ == 0)
{
v___x_4416_ = v___x_4413_;
goto v_reusejp_4415_;
}
else
{
lean_object* v_reuseFailAlloc_4417_; 
v_reuseFailAlloc_4417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4417_, 0, v_a_4411_);
v___x_4416_ = v_reuseFailAlloc_4417_;
goto v_reusejp_4415_;
}
v_reusejp_4415_:
{
return v___x_4416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0___boxed(lean_object* v_val_4419_, lean_object* v_a_4420_, lean_object* v___x_4421_, lean_object* v_store_4422_, lean_object* v___y_4423_){
_start:
{
lean_object* v_res_4424_; 
v_res_4424_ = l_Lake_Usage_fetchCli___lam__0(v_val_4419_, v_a_4420_, v___x_4421_, v_store_4422_);
lean_dec(v___x_4421_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli(lean_object* v_sel_4429_, lean_object* v_args_4430_, lean_object* v_sargs_4431_){
_start:
{
lean_object* v_entries_4433_; lean_object* v_store_x3f_4434_; lean_object* v_cmd_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___y_4439_; lean_object* v___y_4440_; lean_object* v___y_4441_; lean_object* v___y_4455_; lean_object* v___x_4492_; uint8_t v___x_4493_; 
v_entries_4433_ = lean_ctor_get(v_args_4430_, 1);
lean_inc_ref(v_entries_4433_);
v_store_x3f_4434_ = lean_ctor_get(v_args_4430_, 2);
lean_inc(v_store_x3f_4434_);
lean_dec_ref(v_args_4430_);
v_cmd_4435_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__0));
v___x_4436_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__1));
v___x_4437_ = lean_unsigned_to_nat(0u);
v___x_4492_ = lean_array_get_size(v_entries_4433_);
v___x_4493_ = lean_nat_dec_lt(v___x_4437_, v___x_4492_);
if (v___x_4493_ == 0)
{
lean_object* v___x_4494_; 
lean_dec_ref(v_entries_4433_);
v___x_4494_ = lean_box(0);
v___y_4455_ = v___x_4494_;
goto v___jp_4454_;
}
else
{
lean_object* v___x_4495_; lean_object* v___x_4496_; 
v___x_4495_ = lean_array_fget(v_entries_4433_, v___x_4437_);
lean_dec_ref(v_entries_4433_);
v___x_4496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4496_, 0, v___x_4495_);
v___y_4455_ = v___x_4496_;
goto v___jp_4454_;
}
v___jp_4438_:
{
lean_object* v___x_4442_; 
v___x_4442_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4435_, v___y_4440_, v___y_4441_);
if (lean_obj_tag(v___x_4442_) == 0)
{
lean_object* v_a_4443_; lean_object* v___f_4444_; lean_object* v___x_4445_; 
v_a_4443_ = lean_ctor_get(v___x_4442_, 0);
lean_inc(v_a_4443_);
lean_dec_ref_known(v___x_4442_, 1);
v___f_4444_ = lean_alloc_closure((void*)(l_Lake_Usage_fetchCli___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4444_, 0, v___y_4439_);
lean_closure_set(v___f_4444_, 1, v_a_4443_);
lean_closure_set(v___f_4444_, 2, v___x_4437_);
v___x_4445_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4429_, v_store_x3f_4434_, v___f_4444_);
return v___x_4445_;
}
else
{
lean_object* v_a_4446_; lean_object* v___x_4448_; uint8_t v_isShared_4449_; uint8_t v_isSharedCheck_4453_; 
lean_dec_ref(v___y_4439_);
lean_dec(v_store_x3f_4434_);
lean_dec_ref(v_sel_4429_);
v_a_4446_ = lean_ctor_get(v___x_4442_, 0);
v_isSharedCheck_4453_ = !lean_is_exclusive(v___x_4442_);
if (v_isSharedCheck_4453_ == 0)
{
v___x_4448_ = v___x_4442_;
v_isShared_4449_ = v_isSharedCheck_4453_;
goto v_resetjp_4447_;
}
else
{
lean_inc(v_a_4446_);
lean_dec(v___x_4442_);
v___x_4448_ = lean_box(0);
v_isShared_4449_ = v_isSharedCheck_4453_;
goto v_resetjp_4447_;
}
v_resetjp_4447_:
{
lean_object* v___x_4451_; 
if (v_isShared_4449_ == 0)
{
v___x_4451_ = v___x_4448_;
goto v_reusejp_4450_;
}
else
{
lean_object* v_reuseFailAlloc_4452_; 
v_reuseFailAlloc_4452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4452_, 0, v_a_4446_);
v___x_4451_ = v_reuseFailAlloc_4452_;
goto v_reusejp_4450_;
}
v_reusejp_4450_:
{
return v___x_4451_;
}
}
}
}
v___jp_4454_:
{
lean_object* v___x_4456_; 
v___x_4456_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4435_, v___x_4436_, v___y_4455_);
if (lean_obj_tag(v___x_4456_) == 0)
{
lean_object* v_a_4457_; lean_object* v___x_4459_; uint8_t v_isShared_4460_; uint8_t v_isSharedCheck_4483_; 
v_a_4457_ = lean_ctor_get(v___x_4456_, 0);
v_isSharedCheck_4483_ = !lean_is_exclusive(v___x_4456_);
if (v_isSharedCheck_4483_ == 0)
{
v___x_4459_ = v___x_4456_;
v_isShared_4460_ = v_isSharedCheck_4483_;
goto v_resetjp_4458_;
}
else
{
lean_inc(v_a_4457_);
lean_dec(v___x_4456_);
v___x_4459_ = lean_box(0);
v_isShared_4460_ = v_isSharedCheck_4483_;
goto v_resetjp_4458_;
}
v_resetjp_4458_:
{
lean_object* v___x_4461_; 
lean_inc(v_a_4457_);
v___x_4461_ = l_Lake_Sha256_ofHex_x3f(v_a_4457_);
if (lean_obj_tag(v___x_4461_) == 1)
{
lean_object* v_val_4462_; lean_object* v_into_x3f_4463_; lean_object* v___x_4464_; 
lean_del_object(v___x_4459_);
lean_dec(v_a_4457_);
v_val_4462_ = lean_ctor_get(v___x_4461_, 0);
lean_inc(v_val_4462_);
lean_dec_ref_known(v___x_4461_, 1);
v_into_x3f_4463_ = lean_ctor_get(v_sargs_4431_, 2);
lean_inc(v_into_x3f_4463_);
lean_dec_ref(v_sargs_4431_);
v___x_4464_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__2));
if (lean_obj_tag(v_into_x3f_4463_) == 0)
{
lean_object* v___x_4465_; 
v___x_4465_ = lean_box(0);
v___y_4439_ = v_val_4462_;
v___y_4440_ = v___x_4464_;
v___y_4441_ = v___x_4465_;
goto v___jp_4438_;
}
else
{
lean_object* v_val_4466_; lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4473_; 
v_val_4466_ = lean_ctor_get(v_into_x3f_4463_, 0);
v_isSharedCheck_4473_ = !lean_is_exclusive(v_into_x3f_4463_);
if (v_isSharedCheck_4473_ == 0)
{
v___x_4468_ = v_into_x3f_4463_;
v_isShared_4469_ = v_isSharedCheck_4473_;
goto v_resetjp_4467_;
}
else
{
lean_inc(v_val_4466_);
lean_dec(v_into_x3f_4463_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4473_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v___x_4471_; 
if (v_isShared_4469_ == 0)
{
v___x_4471_ = v___x_4468_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4472_; 
v_reuseFailAlloc_4472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4472_, 0, v_val_4466_);
v___x_4471_ = v_reuseFailAlloc_4472_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
v___y_4439_ = v_val_4462_;
v___y_4440_ = v___x_4464_;
v___y_4441_ = v___x_4471_;
goto v___jp_4438_;
}
}
}
}
else
{
lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4481_; 
lean_dec(v___x_4461_);
lean_dec(v_store_x3f_4434_);
lean_dec_ref(v_sargs_4431_);
lean_dec_ref(v_sel_4429_);
v___x_4474_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__3));
v___x_4475_ = l_String_quote(v_a_4457_);
v___x_4476_ = lean_string_append(v___x_4474_, v___x_4475_);
lean_dec_ref(v___x_4475_);
v___x_4477_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2));
v___x_4478_ = lean_string_append(v___x_4476_, v___x_4477_);
v___x_4479_ = lean_mk_io_user_error(v___x_4478_);
if (v_isShared_4460_ == 0)
{
lean_ctor_set_tag(v___x_4459_, 1);
lean_ctor_set(v___x_4459_, 0, v___x_4479_);
v___x_4481_ = v___x_4459_;
goto v_reusejp_4480_;
}
else
{
lean_object* v_reuseFailAlloc_4482_; 
v_reuseFailAlloc_4482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4482_, 0, v___x_4479_);
v___x_4481_ = v_reuseFailAlloc_4482_;
goto v_reusejp_4480_;
}
v_reusejp_4480_:
{
return v___x_4481_;
}
}
}
}
else
{
lean_object* v_a_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4491_; 
lean_dec(v_store_x3f_4434_);
lean_dec_ref(v_sargs_4431_);
lean_dec_ref(v_sel_4429_);
v_a_4484_ = lean_ctor_get(v___x_4456_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4456_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4486_ = v___x_4456_;
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_a_4484_);
lean_dec(v___x_4456_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4489_; 
if (v_isShared_4487_ == 0)
{
v___x_4489_ = v___x_4486_;
goto v_reusejp_4488_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v_a_4484_);
v___x_4489_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4488_;
}
v_reusejp_4488_:
{
return v___x_4489_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___boxed(lean_object* v_sel_4497_, lean_object* v_args_4498_, lean_object* v_sargs_4499_, lean_object* v_a_4500_){
_start:
{
lean_object* v_res_4501_; 
v_res_4501_ = l_Lake_Usage_fetchCli(v_sel_4497_, v_args_4498_, v_sargs_4499_);
return v_res_4501_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(lean_object* v_val_4503_, lean_object* v_a_4504_, lean_object* v_as_4505_, size_t v_sz_4506_, size_t v_i_4507_, lean_object* v_b_4508_){
_start:
{
lean_object* v_a_4511_; uint8_t v___x_4515_; 
v___x_4515_ = lean_usize_dec_lt(v_i_4507_, v_sz_4506_);
if (v___x_4515_ == 0)
{
lean_object* v___x_4516_; 
lean_dec_ref(v_val_4503_);
v___x_4516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4516_, 0, v_b_4508_);
return v___x_4516_;
}
else
{
lean_object* v___x_4517_; lean_object* v_a_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; 
v___x_4517_ = lean_box(0);
v_a_4518_ = lean_array_uget_borrowed(v_as_4505_, v_i_4507_);
v___x_4519_ = lean_unsigned_to_nat(1u);
v___x_4520_ = lean_mk_empty_array_with_capacity(v___x_4519_);
lean_inc(v_a_4518_);
v___x_4521_ = lean_array_push(v___x_4520_, v_a_4518_);
lean_inc_ref(v_val_4503_);
v___x_4522_ = l_Lake_Usage_SharedStore_refresh(v_val_4503_, v___x_4521_, v_a_4504_);
lean_dec_ref(v___x_4521_);
if (lean_obj_tag(v___x_4522_) == 0)
{
lean_object* v_a_4523_; 
v_a_4523_ = lean_ctor_get(v___x_4522_, 0);
lean_inc(v_a_4523_);
lean_dec_ref_known(v___x_4522_, 1);
if (lean_obj_tag(v_a_4523_) == 0)
{
lean_object* v_a_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; lean_object* v___x_4527_; 
v_a_4524_ = lean_ctor_get(v_a_4523_, 0);
lean_inc(v_a_4524_);
lean_dec_ref_known(v_a_4523_, 1);
v___x_4525_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4526_ = lean_string_append(v___x_4525_, v_a_4524_);
lean_dec(v_a_4524_);
v___x_4527_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_4526_);
if (lean_obj_tag(v___x_4527_) == 0)
{
lean_dec_ref_known(v___x_4527_, 1);
v_a_4511_ = v___x_4517_;
goto v___jp_4510_;
}
else
{
lean_dec_ref(v_val_4503_);
return v___x_4527_;
}
}
else
{
lean_dec(v_a_4523_);
v_a_4511_ = v___x_4517_;
goto v___jp_4510_;
}
}
else
{
lean_object* v_a_4528_; lean_object* v___x_4530_; uint8_t v_isShared_4531_; uint8_t v_isSharedCheck_4535_; 
lean_dec_ref(v_val_4503_);
v_a_4528_ = lean_ctor_get(v___x_4522_, 0);
v_isSharedCheck_4535_ = !lean_is_exclusive(v___x_4522_);
if (v_isSharedCheck_4535_ == 0)
{
v___x_4530_ = v___x_4522_;
v_isShared_4531_ = v_isSharedCheck_4535_;
goto v_resetjp_4529_;
}
else
{
lean_inc(v_a_4528_);
lean_dec(v___x_4522_);
v___x_4530_ = lean_box(0);
v_isShared_4531_ = v_isSharedCheck_4535_;
goto v_resetjp_4529_;
}
v_resetjp_4529_:
{
lean_object* v___x_4533_; 
if (v_isShared_4531_ == 0)
{
v___x_4533_ = v___x_4530_;
goto v_reusejp_4532_;
}
else
{
lean_object* v_reuseFailAlloc_4534_; 
v_reuseFailAlloc_4534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4534_, 0, v_a_4528_);
v___x_4533_ = v_reuseFailAlloc_4534_;
goto v_reusejp_4532_;
}
v_reusejp_4532_:
{
return v___x_4533_;
}
}
}
}
v___jp_4510_:
{
size_t v___x_4512_; size_t v___x_4513_; 
v___x_4512_ = ((size_t)1ULL);
v___x_4513_ = lean_usize_add(v_i_4507_, v___x_4512_);
v_i_4507_ = v___x_4513_;
v_b_4508_ = v_a_4511_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___boxed(lean_object* v_val_4536_, lean_object* v_a_4537_, lean_object* v_as_4538_, lean_object* v_sz_4539_, lean_object* v_i_4540_, lean_object* v_b_4541_, lean_object* v___y_4542_){
_start:
{
size_t v_sz_boxed_4543_; size_t v_i_boxed_4544_; lean_object* v_res_4545_; 
v_sz_boxed_4543_ = lean_unbox_usize(v_sz_4539_);
lean_dec(v_sz_4539_);
v_i_boxed_4544_ = lean_unbox_usize(v_i_4540_);
lean_dec(v_i_4540_);
v_res_4545_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(v_val_4536_, v_a_4537_, v_as_4538_, v_sz_boxed_4543_, v_i_boxed_4544_, v_b_4541_);
lean_dec_ref(v_as_4538_);
lean_dec_ref(v_a_4537_);
return v_res_4545_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(lean_object* v_val_4546_, lean_object* v_a_4547_, lean_object* v_as_4548_, size_t v_sz_4549_, size_t v_i_4550_, lean_object* v_b_4551_){
_start:
{
uint8_t v___x_4553_; 
v___x_4553_ = lean_usize_dec_lt(v_i_4550_, v_sz_4549_);
if (v___x_4553_ == 0)
{
lean_object* v___x_4554_; 
lean_dec_ref(v_val_4546_);
v___x_4554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4554_, 0, v_b_4551_);
return v___x_4554_;
}
else
{
lean_object* v_a_4555_; lean_object* v_snd_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; size_t v_sz_4559_; size_t v___x_4560_; lean_object* v___x_4561_; 
v_a_4555_ = lean_array_uget_borrowed(v_as_4548_, v_i_4550_);
v_snd_4556_ = lean_ctor_get(v_a_4555_, 1);
v___x_4557_ = lean_box(0);
lean_inc(v_snd_4556_);
v___x_4558_ = l_Lake_Usage_ManifestModule_blobs(v_snd_4556_);
v_sz_4559_ = lean_array_size(v___x_4558_);
v___x_4560_ = ((size_t)0ULL);
lean_inc_ref(v_val_4546_);
v___x_4561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(v_val_4546_, v_a_4547_, v___x_4558_, v_sz_4559_, v___x_4560_, v___x_4557_);
lean_dec_ref(v___x_4558_);
if (lean_obj_tag(v___x_4561_) == 0)
{
size_t v___x_4562_; size_t v___x_4563_; 
lean_dec_ref_known(v___x_4561_, 1);
v___x_4562_ = ((size_t)1ULL);
v___x_4563_ = lean_usize_add(v_i_4550_, v___x_4562_);
v_i_4550_ = v___x_4563_;
v_b_4551_ = v___x_4557_;
goto _start;
}
else
{
lean_dec_ref(v_val_4546_);
return v___x_4561_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3___boxed(lean_object* v_val_4565_, lean_object* v_a_4566_, lean_object* v_as_4567_, lean_object* v_sz_4568_, lean_object* v_i_4569_, lean_object* v_b_4570_, lean_object* v___y_4571_){
_start:
{
size_t v_sz_boxed_4572_; size_t v_i_boxed_4573_; lean_object* v_res_4574_; 
v_sz_boxed_4572_ = lean_unbox_usize(v_sz_4568_);
lean_dec(v_sz_4568_);
v_i_boxed_4573_ = lean_unbox_usize(v_i_4569_);
lean_dec(v_i_4569_);
v_res_4574_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(v_val_4565_, v_a_4566_, v_as_4567_, v_sz_boxed_4572_, v_i_boxed_4573_, v_b_4570_);
lean_dec_ref(v_as_4567_);
lean_dec_ref(v_a_4566_);
return v_res_4574_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0(lean_object* v_a_4581_, size_t v___x_4582_, lean_object* v___x_4583_, lean_object* v_size_4584_, lean_object* v_a_4585_, lean_object* v_store_x3f_4586_, lean_object* v_cmd_4587_, lean_object* v_store_4588_){
_start:
{
lean_object* v_shared_x3f_4593_; 
v_shared_x3f_4593_ = lean_ctor_get(v_store_4588_, 4);
if (lean_obj_tag(v_shared_x3f_4593_) == 1)
{
lean_object* v_val_4594_; lean_object* v___x_4595_; 
lean_inc_ref(v_shared_x3f_4593_);
lean_dec_ref(v_store_4588_);
lean_dec_ref(v_cmd_4587_);
v_val_4594_ = lean_ctor_get(v_shared_x3f_4593_, 0);
lean_inc_n(v_val_4594_, 2);
lean_dec_ref_known(v_shared_x3f_4593_, 1);
v___x_4595_ = l_Lake_Usage_SharedStore_marked(v_val_4594_);
if (lean_obj_tag(v___x_4595_) == 0)
{
lean_object* v_a_4596_; lean_object* v___x_4598_; uint8_t v_isShared_4599_; uint8_t v_isSharedCheck_4687_; 
v_a_4596_ = lean_ctor_get(v___x_4595_, 0);
v_isSharedCheck_4687_ = !lean_is_exclusive(v___x_4595_);
if (v_isSharedCheck_4687_ == 0)
{
v___x_4598_ = v___x_4595_;
v_isShared_4599_ = v_isSharedCheck_4687_;
goto v_resetjp_4597_;
}
else
{
lean_inc(v_a_4596_);
lean_dec(v___x_4595_);
v___x_4598_ = lean_box(0);
v_isShared_4599_ = v_isSharedCheck_4687_;
goto v_resetjp_4597_;
}
v_resetjp_4597_:
{
if (lean_obj_tag(v_a_4596_) == 0)
{
lean_object* v_a_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4605_; 
lean_dec(v_val_4594_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
lean_dec_ref(v_a_4581_);
v_a_4600_ = lean_ctor_get(v_a_4596_, 0);
lean_inc(v_a_4600_);
lean_dec_ref_known(v_a_4596_, 1);
v___x_4601_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__0));
v___x_4602_ = lean_string_append(v___x_4601_, v_a_4600_);
lean_dec(v_a_4600_);
v___x_4603_ = lean_mk_io_user_error(v___x_4602_);
if (v_isShared_4599_ == 0)
{
lean_ctor_set_tag(v___x_4598_, 1);
lean_ctor_set(v___x_4598_, 0, v___x_4603_);
v___x_4605_ = v___x_4598_;
goto v_reusejp_4604_;
}
else
{
lean_object* v_reuseFailAlloc_4606_; 
v_reuseFailAlloc_4606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4606_, 0, v___x_4603_);
v___x_4605_ = v_reuseFailAlloc_4606_;
goto v_reusejp_4604_;
}
v_reusejp_4604_:
{
return v___x_4605_;
}
}
else
{
lean_object* v_a_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; size_t v_sz_4610_; lean_object* v___x_4611_; 
lean_del_object(v___x_4598_);
v_a_4607_ = lean_ctor_get(v_a_4596_, 0);
lean_inc(v_a_4607_);
lean_dec_ref_known(v_a_4596_, 1);
v___x_4608_ = l_Lake_Usage_Manifest_rows(v_a_4581_);
v___x_4609_ = lean_box(0);
v_sz_4610_ = lean_array_size(v___x_4608_);
lean_inc(v_val_4594_);
v___x_4611_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(v_val_4594_, v_a_4607_, v___x_4608_, v_sz_4610_, v___x_4582_, v___x_4609_);
lean_dec_ref(v___x_4608_);
lean_dec(v_a_4607_);
if (lean_obj_tag(v___x_4611_) == 0)
{
lean_object* v___x_4612_; lean_object* v___x_4613_; 
lean_dec_ref_known(v___x_4611_, 1);
v___x_4612_ = l_Lake_Usage_Manifest_bytes(v_a_4581_);
lean_inc_ref(v___x_4583_);
lean_inc(v_val_4594_);
v___x_4613_ = l_Lake_Usage_SharedStore_putObject(v_val_4594_, v___x_4583_, v___x_4612_);
if (lean_obj_tag(v___x_4613_) == 0)
{
lean_object* v_a_4614_; lean_object* v___x_4616_; uint8_t v_isShared_4617_; uint8_t v_isSharedCheck_4670_; 
v_a_4614_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4670_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4670_ == 0)
{
v___x_4616_ = v___x_4613_;
v_isShared_4617_ = v_isSharedCheck_4670_;
goto v_resetjp_4615_;
}
else
{
lean_inc(v_a_4614_);
lean_dec(v___x_4613_);
v___x_4616_ = lean_box(0);
v_isShared_4617_ = v_isSharedCheck_4670_;
goto v_resetjp_4615_;
}
v_resetjp_4615_:
{
if (lean_obj_tag(v_a_4614_) == 0)
{
lean_object* v_a_4618_; lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; lean_object* v___x_4624_; lean_object* v___x_4626_; 
lean_dec(v_val_4594_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
v_a_4618_ = lean_ctor_get(v_a_4614_, 0);
lean_inc(v_a_4618_);
lean_dec_ref_known(v_a_4614_, 1);
v___x_4619_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4620_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4621_ = lean_string_append(v___x_4620_, v___x_4583_);
lean_dec_ref(v___x_4583_);
v___x_4622_ = lean_string_append(v___x_4621_, v___x_4619_);
v___x_4623_ = lean_string_append(v___x_4622_, v_a_4618_);
lean_dec(v_a_4618_);
v___x_4624_ = lean_mk_io_user_error(v___x_4623_);
if (v_isShared_4617_ == 0)
{
lean_ctor_set_tag(v___x_4616_, 1);
lean_ctor_set(v___x_4616_, 0, v___x_4624_);
v___x_4626_ = v___x_4616_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v___x_4624_);
v___x_4626_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
return v___x_4626_;
}
}
else
{
lean_object* v_a_4628_; uint8_t v___x_4629_; 
lean_del_object(v___x_4616_);
v_a_4628_ = lean_ctor_get(v_a_4614_, 0);
lean_inc(v_a_4628_);
lean_dec_ref_known(v_a_4614_, 1);
v___x_4629_ = lean_unbox(v_a_4628_);
lean_dec(v_a_4628_);
if (v___x_4629_ == 0)
{
lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4638_; 
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
v___x_4630_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4631_ = l_Lake_Usage_SharedStore_root(v_val_4594_);
v___x_4632_ = lean_string_append(v___x_4630_, v___x_4631_);
lean_dec_ref(v___x_4631_);
v___x_4633_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__2));
v___x_4634_ = lean_string_append(v___x_4632_, v___x_4633_);
v___x_4635_ = lean_string_append(v___x_4634_, v___x_4583_);
lean_dec_ref(v___x_4583_);
v___x_4636_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__3));
v___x_4637_ = lean_string_append(v___x_4635_, v___x_4636_);
v___x_4638_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4637_);
if (lean_obj_tag(v___x_4638_) == 0)
{
lean_dec_ref_known(v___x_4638_, 1);
goto v___jp_4590_;
}
else
{
lean_object* v_a_4639_; lean_object* v___x_4641_; uint8_t v_isShared_4642_; uint8_t v_isSharedCheck_4646_; 
v_a_4639_ = lean_ctor_get(v___x_4638_, 0);
v_isSharedCheck_4646_ = !lean_is_exclusive(v___x_4638_);
if (v_isSharedCheck_4646_ == 0)
{
v___x_4641_ = v___x_4638_;
v_isShared_4642_ = v_isSharedCheck_4646_;
goto v_resetjp_4640_;
}
else
{
lean_inc(v_a_4639_);
lean_dec(v___x_4638_);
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
lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; 
v___x_4647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4648_ = lean_string_append(v___x_4647_, v___x_4583_);
lean_dec_ref(v___x_4583_);
v___x_4649_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24));
v___x_4650_ = lean_string_append(v___x_4648_, v___x_4649_);
v___x_4651_ = l_Nat_reprFast(v_size_4584_);
v___x_4652_ = lean_string_append(v___x_4650_, v___x_4651_);
lean_dec_ref(v___x_4651_);
v___x_4653_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__4));
v___x_4654_ = lean_string_append(v___x_4652_, v___x_4653_);
v___x_4655_ = l_Nat_reprFast(v_a_4585_);
v___x_4656_ = lean_string_append(v___x_4654_, v___x_4655_);
lean_dec_ref(v___x_4655_);
v___x_4657_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__5));
v___x_4658_ = lean_string_append(v___x_4656_, v___x_4657_);
v___x_4659_ = l_Lake_Usage_SharedStore_root(v_val_4594_);
v___x_4660_ = lean_string_append(v___x_4658_, v___x_4659_);
lean_dec_ref(v___x_4659_);
v___x_4661_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4660_);
if (lean_obj_tag(v___x_4661_) == 0)
{
lean_dec_ref_known(v___x_4661_, 1);
goto v___jp_4590_;
}
else
{
lean_object* v_a_4662_; lean_object* v___x_4664_; uint8_t v_isShared_4665_; uint8_t v_isSharedCheck_4669_; 
v_a_4662_ = lean_ctor_get(v___x_4661_, 0);
v_isSharedCheck_4669_ = !lean_is_exclusive(v___x_4661_);
if (v_isSharedCheck_4669_ == 0)
{
v___x_4664_ = v___x_4661_;
v_isShared_4665_ = v_isSharedCheck_4669_;
goto v_resetjp_4663_;
}
else
{
lean_inc(v_a_4662_);
lean_dec(v___x_4661_);
v___x_4664_ = lean_box(0);
v_isShared_4665_ = v_isSharedCheck_4669_;
goto v_resetjp_4663_;
}
v_resetjp_4663_:
{
lean_object* v___x_4667_; 
if (v_isShared_4665_ == 0)
{
v___x_4667_ = v___x_4664_;
goto v_reusejp_4666_;
}
else
{
lean_object* v_reuseFailAlloc_4668_; 
v_reuseFailAlloc_4668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4668_, 0, v_a_4662_);
v___x_4667_ = v_reuseFailAlloc_4668_;
goto v_reusejp_4666_;
}
v_reusejp_4666_:
{
return v___x_4667_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4671_; lean_object* v___x_4673_; uint8_t v_isShared_4674_; uint8_t v_isSharedCheck_4678_; 
lean_dec(v_val_4594_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
v_a_4671_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4678_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4678_ == 0)
{
v___x_4673_ = v___x_4613_;
v_isShared_4674_ = v_isSharedCheck_4678_;
goto v_resetjp_4672_;
}
else
{
lean_inc(v_a_4671_);
lean_dec(v___x_4613_);
v___x_4673_ = lean_box(0);
v_isShared_4674_ = v_isSharedCheck_4678_;
goto v_resetjp_4672_;
}
v_resetjp_4672_:
{
lean_object* v___x_4676_; 
if (v_isShared_4674_ == 0)
{
v___x_4676_ = v___x_4673_;
goto v_reusejp_4675_;
}
else
{
lean_object* v_reuseFailAlloc_4677_; 
v_reuseFailAlloc_4677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4677_, 0, v_a_4671_);
v___x_4676_ = v_reuseFailAlloc_4677_;
goto v_reusejp_4675_;
}
v_reusejp_4675_:
{
return v___x_4676_;
}
}
}
}
else
{
lean_object* v_a_4679_; lean_object* v___x_4681_; uint8_t v_isShared_4682_; uint8_t v_isSharedCheck_4686_; 
lean_dec(v_val_4594_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
lean_dec_ref(v_a_4581_);
v_a_4679_ = lean_ctor_get(v___x_4611_, 0);
v_isSharedCheck_4686_ = !lean_is_exclusive(v___x_4611_);
if (v_isSharedCheck_4686_ == 0)
{
v___x_4681_ = v___x_4611_;
v_isShared_4682_ = v_isSharedCheck_4686_;
goto v_resetjp_4680_;
}
else
{
lean_inc(v_a_4679_);
lean_dec(v___x_4611_);
v___x_4681_ = lean_box(0);
v_isShared_4682_ = v_isSharedCheck_4686_;
goto v_resetjp_4680_;
}
v_resetjp_4680_:
{
lean_object* v___x_4684_; 
if (v_isShared_4682_ == 0)
{
v___x_4684_ = v___x_4681_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v_a_4679_);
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
lean_object* v_a_4688_; lean_object* v___x_4690_; uint8_t v_isShared_4691_; uint8_t v_isSharedCheck_4695_; 
lean_dec(v_val_4594_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
lean_dec_ref(v_a_4581_);
v_a_4688_ = lean_ctor_get(v___x_4595_, 0);
v_isSharedCheck_4695_ = !lean_is_exclusive(v___x_4595_);
if (v_isSharedCheck_4695_ == 0)
{
v___x_4690_ = v___x_4595_;
v_isShared_4691_ = v_isSharedCheck_4695_;
goto v_resetjp_4689_;
}
else
{
lean_inc(v_a_4688_);
lean_dec(v___x_4595_);
v___x_4690_ = lean_box(0);
v_isShared_4691_ = v_isSharedCheck_4695_;
goto v_resetjp_4689_;
}
v_resetjp_4689_:
{
lean_object* v___x_4693_; 
if (v_isShared_4691_ == 0)
{
v___x_4693_ = v___x_4690_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4694_; 
v_reuseFailAlloc_4694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4694_, 0, v_a_4688_);
v___x_4693_ = v_reuseFailAlloc_4694_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
return v___x_4693_;
}
}
}
}
else
{
if (lean_obj_tag(v_store_x3f_4586_) == 0)
{
lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; 
lean_dec_ref(v_store_4588_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
lean_dec_ref(v_a_4581_);
v___x_4696_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_4587_);
v___x_4697_ = lean_mk_io_user_error(v___x_4696_);
v___x_4698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4698_, 0, v___x_4697_);
return v___x_4698_;
}
else
{
lean_object* v_root_4699_; lean_object* v___x_4700_; lean_object* v___x_4701_; 
lean_dec_ref(v_cmd_4587_);
v_root_4699_ = lean_ctor_get(v_store_4588_, 0);
lean_inc_ref_n(v_root_4699_, 2);
lean_dec_ref(v_store_4588_);
lean_inc_ref(v___x_4583_);
v___x_4700_ = l_Lake_joinRelative(v_root_4699_, v___x_4583_);
lean_inc_ref(v___x_4700_);
v___x_4701_ = l_Lake_createParentDirs(v___x_4700_);
if (lean_obj_tag(v___x_4701_) == 0)
{
lean_object* v___x_4702_; lean_object* v___x_4703_; 
lean_dec_ref_known(v___x_4701_, 1);
v___x_4702_ = l_Lake_Usage_Manifest_bytes(v_a_4581_);
v___x_4703_ = l_Lake_writeBinFileReplacing(v___x_4700_, v___x_4702_);
lean_dec_ref(v___x_4702_);
if (lean_obj_tag(v___x_4703_) == 0)
{
lean_object* v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; lean_object* v___x_4710_; lean_object* v___x_4711_; lean_object* v___x_4712_; lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; 
lean_dec_ref_known(v___x_4703_, 1);
v___x_4704_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4705_ = lean_string_append(v___x_4704_, v___x_4583_);
lean_dec_ref(v___x_4583_);
v___x_4706_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24));
v___x_4707_ = lean_string_append(v___x_4705_, v___x_4706_);
v___x_4708_ = l_Nat_reprFast(v_size_4584_);
v___x_4709_ = lean_string_append(v___x_4707_, v___x_4708_);
lean_dec_ref(v___x_4708_);
v___x_4710_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__4));
v___x_4711_ = lean_string_append(v___x_4709_, v___x_4710_);
v___x_4712_ = l_Nat_reprFast(v_a_4585_);
v___x_4713_ = lean_string_append(v___x_4711_, v___x_4712_);
lean_dec_ref(v___x_4712_);
v___x_4714_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__5));
v___x_4715_ = lean_string_append(v___x_4713_, v___x_4714_);
v___x_4716_ = lean_string_append(v___x_4715_, v_root_4699_);
lean_dec_ref(v_root_4699_);
v___x_4717_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4716_);
if (lean_obj_tag(v___x_4717_) == 0)
{
lean_object* v___x_4719_; uint8_t v_isShared_4720_; uint8_t v_isSharedCheck_4725_; 
v_isSharedCheck_4725_ = !lean_is_exclusive(v___x_4717_);
if (v_isSharedCheck_4725_ == 0)
{
lean_object* v_unused_4726_; 
v_unused_4726_ = lean_ctor_get(v___x_4717_, 0);
lean_dec(v_unused_4726_);
v___x_4719_ = v___x_4717_;
v_isShared_4720_ = v_isSharedCheck_4725_;
goto v_resetjp_4718_;
}
else
{
lean_dec(v___x_4717_);
v___x_4719_ = lean_box(0);
v_isShared_4720_ = v_isSharedCheck_4725_;
goto v_resetjp_4718_;
}
v_resetjp_4718_:
{
lean_object* v___x_4721_; lean_object* v___x_4723_; 
v___x_4721_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_4720_ == 0)
{
lean_ctor_set(v___x_4719_, 0, v___x_4721_);
v___x_4723_ = v___x_4719_;
goto v_reusejp_4722_;
}
else
{
lean_object* v_reuseFailAlloc_4724_; 
v_reuseFailAlloc_4724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4724_, 0, v___x_4721_);
v___x_4723_ = v_reuseFailAlloc_4724_;
goto v_reusejp_4722_;
}
v_reusejp_4722_:
{
return v___x_4723_;
}
}
}
else
{
lean_object* v_a_4727_; lean_object* v___x_4729_; uint8_t v_isShared_4730_; uint8_t v_isSharedCheck_4734_; 
v_a_4727_ = lean_ctor_get(v___x_4717_, 0);
v_isSharedCheck_4734_ = !lean_is_exclusive(v___x_4717_);
if (v_isSharedCheck_4734_ == 0)
{
v___x_4729_ = v___x_4717_;
v_isShared_4730_ = v_isSharedCheck_4734_;
goto v_resetjp_4728_;
}
else
{
lean_inc(v_a_4727_);
lean_dec(v___x_4717_);
v___x_4729_ = lean_box(0);
v_isShared_4730_ = v_isSharedCheck_4734_;
goto v_resetjp_4728_;
}
v_resetjp_4728_:
{
lean_object* v___x_4732_; 
if (v_isShared_4730_ == 0)
{
v___x_4732_ = v___x_4729_;
goto v_reusejp_4731_;
}
else
{
lean_object* v_reuseFailAlloc_4733_; 
v_reuseFailAlloc_4733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4733_, 0, v_a_4727_);
v___x_4732_ = v_reuseFailAlloc_4733_;
goto v_reusejp_4731_;
}
v_reusejp_4731_:
{
return v___x_4732_;
}
}
}
}
else
{
lean_object* v_a_4735_; lean_object* v___x_4737_; uint8_t v_isShared_4738_; uint8_t v_isSharedCheck_4742_; 
lean_dec_ref(v_root_4699_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
v_a_4735_ = lean_ctor_get(v___x_4703_, 0);
v_isSharedCheck_4742_ = !lean_is_exclusive(v___x_4703_);
if (v_isSharedCheck_4742_ == 0)
{
v___x_4737_ = v___x_4703_;
v_isShared_4738_ = v_isSharedCheck_4742_;
goto v_resetjp_4736_;
}
else
{
lean_inc(v_a_4735_);
lean_dec(v___x_4703_);
v___x_4737_ = lean_box(0);
v_isShared_4738_ = v_isSharedCheck_4742_;
goto v_resetjp_4736_;
}
v_resetjp_4736_:
{
lean_object* v___x_4740_; 
if (v_isShared_4738_ == 0)
{
v___x_4740_ = v___x_4737_;
goto v_reusejp_4739_;
}
else
{
lean_object* v_reuseFailAlloc_4741_; 
v_reuseFailAlloc_4741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4741_, 0, v_a_4735_);
v___x_4740_ = v_reuseFailAlloc_4741_;
goto v_reusejp_4739_;
}
v_reusejp_4739_:
{
return v___x_4740_;
}
}
}
}
else
{
lean_object* v_a_4743_; lean_object* v___x_4745_; uint8_t v_isShared_4746_; uint8_t v_isSharedCheck_4750_; 
lean_dec_ref(v___x_4700_);
lean_dec_ref(v_root_4699_);
lean_dec(v_a_4585_);
lean_dec(v_size_4584_);
lean_dec_ref(v___x_4583_);
lean_dec_ref(v_a_4581_);
v_a_4743_ = lean_ctor_get(v___x_4701_, 0);
v_isSharedCheck_4750_ = !lean_is_exclusive(v___x_4701_);
if (v_isSharedCheck_4750_ == 0)
{
v___x_4745_ = v___x_4701_;
v_isShared_4746_ = v_isSharedCheck_4750_;
goto v_resetjp_4744_;
}
else
{
lean_inc(v_a_4743_);
lean_dec(v___x_4701_);
v___x_4745_ = lean_box(0);
v_isShared_4746_ = v_isSharedCheck_4750_;
goto v_resetjp_4744_;
}
v_resetjp_4744_:
{
lean_object* v___x_4748_; 
if (v_isShared_4746_ == 0)
{
v___x_4748_ = v___x_4745_;
goto v_reusejp_4747_;
}
else
{
lean_object* v_reuseFailAlloc_4749_; 
v_reuseFailAlloc_4749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4749_, 0, v_a_4743_);
v___x_4748_ = v_reuseFailAlloc_4749_;
goto v_reusejp_4747_;
}
v_reusejp_4747_:
{
return v___x_4748_;
}
}
}
}
}
v___jp_4590_:
{
lean_object* v___x_4591_; lean_object* v___x_4592_; 
v___x_4591_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
v___x_4592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4592_, 0, v___x_4591_);
return v___x_4592_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0___boxed(lean_object* v_a_4751_, lean_object* v___x_4752_, lean_object* v___x_4753_, lean_object* v_size_4754_, lean_object* v_a_4755_, lean_object* v_store_x3f_4756_, lean_object* v_cmd_4757_, lean_object* v_store_4758_, lean_object* v___y_4759_){
_start:
{
size_t v___x_7177__boxed_4760_; lean_object* v_res_4761_; 
v___x_7177__boxed_4760_ = lean_unbox_usize(v___x_4752_);
lean_dec(v___x_4752_);
v_res_4761_ = l_Lake_Usage_manifestCli___lam__0(v_a_4751_, v___x_7177__boxed_4760_, v___x_4753_, v_size_4754_, v_a_4755_, v_store_x3f_4756_, v_cmd_4757_, v_store_4758_);
lean_dec(v_store_x3f_4756_);
return v_res_4761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(lean_object* v_file_4762_, lean_object* v_as_4763_, size_t v_sz_4764_, size_t v_i_4765_, lean_object* v_b_4766_){
_start:
{
lean_object* v_a_4769_; uint8_t v___x_4773_; 
v___x_4773_ = lean_usize_dec_lt(v_i_4765_, v_sz_4764_);
if (v___x_4773_ == 0)
{
lean_object* v___x_4774_; 
v___x_4774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4774_, 0, v_b_4766_);
return v___x_4774_;
}
else
{
lean_object* v_a_4775_; lean_object* v_fst_4776_; lean_object* v_snd_4777_; lean_object* v___x_4778_; 
v_a_4775_ = lean_array_uget_borrowed(v_as_4763_, v_i_4765_);
v_fst_4776_ = lean_ctor_get(v_a_4775_, 0);
v_snd_4777_ = lean_ctor_get(v_a_4775_, 1);
lean_inc(v_fst_4776_);
lean_inc(v_snd_4777_);
v___x_4778_ = l_Lake_Usage_ManifestModule_check(v_snd_4777_, v_fst_4776_);
if (lean_obj_tag(v___x_4778_) == 0)
{
lean_object* v_a_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4792_; 
lean_dec(v_b_4766_);
v_a_4779_ = lean_ctor_get(v___x_4778_, 0);
v_isSharedCheck_4792_ = !lean_is_exclusive(v___x_4778_);
if (v_isSharedCheck_4792_ == 0)
{
v___x_4781_ = v___x_4778_;
v_isShared_4782_ = v_isSharedCheck_4792_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_a_4779_);
lean_dec(v___x_4778_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4792_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
lean_object* v___x_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; lean_object* v___x_4786_; lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4790_; 
v___x_4783_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4784_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4785_ = lean_string_append(v___x_4784_, v_file_4762_);
v___x_4786_ = lean_string_append(v___x_4785_, v___x_4783_);
v___x_4787_ = lean_string_append(v___x_4786_, v_a_4779_);
lean_dec(v_a_4779_);
v___x_4788_ = lean_mk_io_user_error(v___x_4787_);
if (v_isShared_4782_ == 0)
{
lean_ctor_set_tag(v___x_4781_, 1);
lean_ctor_set(v___x_4781_, 0, v___x_4788_);
v___x_4790_ = v___x_4781_;
goto v_reusejp_4789_;
}
else
{
lean_object* v_reuseFailAlloc_4791_; 
v_reuseFailAlloc_4791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4791_, 0, v___x_4788_);
v___x_4790_ = v_reuseFailAlloc_4791_;
goto v_reusejp_4789_;
}
v_reusejp_4789_:
{
return v___x_4790_;
}
}
}
else
{
lean_object* v_a_4793_; 
v_a_4793_ = lean_ctor_get(v___x_4778_, 0);
lean_inc(v_a_4793_);
lean_dec_ref_known(v___x_4778_, 1);
if (lean_obj_tag(v_a_4793_) == 0)
{
v_a_4769_ = v_b_4766_;
goto v___jp_4768_;
}
else
{
lean_object* v___x_4794_; lean_object* v___x_4795_; 
lean_dec_ref_known(v_a_4793_, 1);
v___x_4794_ = lean_unsigned_to_nat(1u);
v___x_4795_ = lean_nat_add(v_b_4766_, v___x_4794_);
lean_dec(v_b_4766_);
v_a_4769_ = v___x_4795_;
goto v___jp_4768_;
}
}
}
v___jp_4768_:
{
size_t v___x_4770_; size_t v___x_4771_; 
v___x_4770_ = ((size_t)1ULL);
v___x_4771_ = lean_usize_add(v_i_4765_, v___x_4770_);
v_i_4765_ = v___x_4771_;
v_b_4766_ = v_a_4769_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1___boxed(lean_object* v_file_4796_, lean_object* v_as_4797_, lean_object* v_sz_4798_, lean_object* v_i_4799_, lean_object* v_b_4800_, lean_object* v___y_4801_){
_start:
{
size_t v_sz_boxed_4802_; size_t v_i_boxed_4803_; lean_object* v_res_4804_; 
v_sz_boxed_4802_ = lean_unbox_usize(v_sz_4798_);
lean_dec(v_sz_4798_);
v_i_boxed_4803_ = lean_unbox_usize(v_i_4799_);
lean_dec(v_i_4799_);
v_res_4804_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(v_file_4796_, v_as_4797_, v_sz_boxed_4802_, v_i_boxed_4803_, v_b_4800_);
lean_dec_ref(v_as_4797_);
lean_dec_ref(v_file_4796_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(lean_object* v_init_4805_, lean_object* v_x_4806_){
_start:
{
if (lean_obj_tag(v_x_4806_) == 0)
{
lean_object* v_k_4807_; lean_object* v_v_4808_; lean_object* v_l_4809_; lean_object* v_r_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; 
v_k_4807_ = lean_ctor_get(v_x_4806_, 1);
v_v_4808_ = lean_ctor_get(v_x_4806_, 2);
v_l_4809_ = lean_ctor_get(v_x_4806_, 3);
v_r_4810_ = lean_ctor_get(v_x_4806_, 4);
v___x_4811_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4805_, v_l_4809_);
lean_inc(v_v_4808_);
lean_inc(v_k_4807_);
v___x_4812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4812_, 0, v_k_4807_);
lean_ctor_set(v___x_4812_, 1, v_v_4808_);
v___x_4813_ = lean_array_push(v___x_4811_, v___x_4812_);
v_init_4805_ = v___x_4813_;
v_x_4806_ = v_r_4810_;
goto _start;
}
else
{
return v_init_4805_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0___boxed(lean_object* v_init_4815_, lean_object* v_x_4816_){
_start:
{
lean_object* v_res_4817_; 
v_res_4817_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4815_, v_x_4816_);
lean_dec(v_x_4816_);
return v_res_4817_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli(lean_object* v_sel_4825_, lean_object* v_args_4826_, lean_object* v_sargs_4827_, lean_object* v_file_4828_){
_start:
{
lean_object* v_commit_x3f_4830_; lean_object* v_builder_x3f_4831_; lean_object* v_cmd_4832_; lean_object* v___x_4833_; lean_object* v___x_4834_; 
v_commit_x3f_4830_ = lean_ctor_get(v_sargs_4827_, 3);
lean_inc(v_commit_x3f_4830_);
v_builder_x3f_4831_ = lean_ctor_get(v_sargs_4827_, 5);
lean_inc(v_builder_x3f_4831_);
lean_dec_ref(v_sargs_4827_);
v_cmd_4832_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__0));
v___x_4833_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__1));
v___x_4834_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4832_, v___x_4833_, v_commit_x3f_4830_);
if (lean_obj_tag(v___x_4834_) == 0)
{
lean_object* v_a_4835_; lean_object* v___x_4836_; 
v_a_4835_ = lean_ctor_get(v___x_4834_, 0);
lean_inc(v_a_4835_);
lean_dec_ref_known(v___x_4834_, 1);
v___x_4836_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4832_, v___x_4833_, v_a_4835_);
if (lean_obj_tag(v___x_4836_) == 0)
{
lean_object* v_a_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; 
v_a_4837_ = lean_ctor_get(v___x_4836_, 0);
lean_inc(v_a_4837_);
lean_dec_ref_known(v___x_4836_, 1);
v___x_4838_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1));
v___x_4839_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4832_, v___x_4838_, v_builder_x3f_4831_);
if (lean_obj_tag(v___x_4839_) == 0)
{
lean_object* v_a_4840_; lean_object* v___x_4841_; 
v_a_4840_ = lean_ctor_get(v___x_4839_, 0);
lean_inc(v_a_4840_);
lean_dec_ref_known(v___x_4839_, 1);
v___x_4841_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4832_, v___x_4838_, v_a_4840_);
if (lean_obj_tag(v___x_4841_) == 0)
{
lean_object* v_a_4842_; lean_object* v___x_4844_; uint8_t v_isShared_4845_; uint8_t v_isSharedCheck_4919_; 
v_a_4842_ = lean_ctor_get(v___x_4841_, 0);
v_isSharedCheck_4919_ = !lean_is_exclusive(v___x_4841_);
if (v_isSharedCheck_4919_ == 0)
{
v___x_4844_ = v___x_4841_;
v_isShared_4845_ = v_isSharedCheck_4919_;
goto v_resetjp_4843_;
}
else
{
lean_inc(v_a_4842_);
lean_dec(v___x_4841_);
v___x_4844_ = lean_box(0);
v_isShared_4845_ = v_isSharedCheck_4919_;
goto v_resetjp_4843_;
}
v_resetjp_4843_:
{
lean_object* v___x_4846_; 
v___x_4846_ = l_IO_FS_readBinFile(v_file_4828_);
if (lean_obj_tag(v___x_4846_) == 0)
{
lean_object* v_a_4847_; lean_object* v___x_4849_; uint8_t v_isShared_4850_; uint8_t v_isSharedCheck_4910_; 
v_a_4847_ = lean_ctor_get(v___x_4846_, 0);
v_isSharedCheck_4910_ = !lean_is_exclusive(v___x_4846_);
if (v_isSharedCheck_4910_ == 0)
{
v___x_4849_ = v___x_4846_;
v_isShared_4850_ = v_isSharedCheck_4910_;
goto v_resetjp_4848_;
}
else
{
lean_inc(v_a_4847_);
lean_dec(v___x_4846_);
v___x_4849_ = lean_box(0);
v_isShared_4850_ = v_isSharedCheck_4910_;
goto v_resetjp_4848_;
}
v_resetjp_4848_:
{
lean_object* v___x_4851_; 
v___x_4851_ = l_Lake_Usage_Manifest_ofBytes_x3f(v_a_4847_);
if (lean_obj_tag(v___x_4851_) == 0)
{
lean_object* v_a_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4860_; 
lean_del_object(v___x_4844_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4852_ = lean_ctor_get(v___x_4851_, 0);
lean_inc(v_a_4852_);
lean_dec_ref_known(v___x_4851_, 1);
v___x_4853_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4854_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4855_ = lean_string_append(v___x_4854_, v_file_4828_);
v___x_4856_ = lean_string_append(v___x_4855_, v___x_4853_);
v___x_4857_ = lean_string_append(v___x_4856_, v_a_4852_);
lean_dec(v_a_4852_);
v___x_4858_ = lean_mk_io_user_error(v___x_4857_);
if (v_isShared_4850_ == 0)
{
lean_ctor_set_tag(v___x_4849_, 1);
lean_ctor_set(v___x_4849_, 0, v___x_4858_);
v___x_4860_ = v___x_4849_;
goto v_reusejp_4859_;
}
else
{
lean_object* v_reuseFailAlloc_4861_; 
v_reuseFailAlloc_4861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4861_, 0, v___x_4858_);
v___x_4860_ = v_reuseFailAlloc_4861_;
goto v_reusejp_4859_;
}
v_reusejp_4859_:
{
return v___x_4860_;
}
}
else
{
lean_object* v_a_4862_; lean_object* v_commit_4863_; lean_object* v_builder_4864_; lean_object* v_modules_4865_; uint8_t v___x_4879_; 
v_a_4862_ = lean_ctor_get(v___x_4851_, 0);
lean_inc(v_a_4862_);
lean_dec_ref_known(v___x_4851_, 1);
v_commit_4863_ = lean_ctor_get(v_a_4862_, 0);
v_builder_4864_ = lean_ctor_get(v_a_4862_, 1);
v_modules_4865_ = lean_ctor_get(v_a_4862_, 2);
v___x_4879_ = lean_string_dec_eq(v_commit_4863_, v_a_4837_);
if (v___x_4879_ == 0)
{
lean_inc_ref(v_builder_4864_);
lean_inc_ref(v_commit_4863_);
lean_dec(v_a_4862_);
lean_del_object(v___x_4844_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
goto v___jp_4866_;
}
else
{
uint8_t v___x_4880_; 
v___x_4880_ = lean_string_dec_eq(v_builder_4864_, v_a_4842_);
if (v___x_4880_ == 0)
{
lean_inc_ref(v_builder_4864_);
lean_inc_ref(v_commit_4863_);
lean_dec(v_a_4862_);
lean_del_object(v___x_4844_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
goto v___jp_4866_;
}
else
{
lean_del_object(v___x_4849_);
if (lean_obj_tag(v_modules_4865_) == 0)
{
lean_object* v_size_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; size_t v_sz_4885_; size_t v___x_4886_; lean_object* v___x_4887_; 
lean_del_object(v___x_4844_);
v_size_4881_ = lean_ctor_get(v_modules_4865_, 0);
lean_inc(v_size_4881_);
v___x_4882_ = lean_unsigned_to_nat(0u);
v___x_4883_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__2));
v___x_4884_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v___x_4883_, v_modules_4865_);
v_sz_4885_ = lean_array_size(v___x_4884_);
v___x_4886_ = ((size_t)0ULL);
v___x_4887_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(v_file_4828_, v___x_4884_, v_sz_4885_, v___x_4886_, v___x_4882_);
lean_dec_ref(v___x_4884_);
if (lean_obj_tag(v___x_4887_) == 0)
{
lean_object* v_a_4888_; lean_object* v_store_x3f_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___f_4892_; lean_object* v___x_4893_; 
v_a_4888_ = lean_ctor_get(v___x_4887_, 0);
lean_inc(v_a_4888_);
lean_dec_ref_known(v___x_4887_, 1);
v_store_x3f_4889_ = lean_ctor_get(v_args_4826_, 2);
lean_inc_n(v_store_x3f_4889_, 2);
lean_dec_ref(v_args_4826_);
v___x_4890_ = l_Lake_Usage_manifestPath(v_a_4837_, v_a_4842_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
v___x_4891_ = ((lean_object*)(l_Lake_Usage_manifestCli___boxed__const__1));
v___f_4892_ = lean_alloc_closure((void*)(l_Lake_Usage_manifestCli___lam__0___boxed), 9, 7);
lean_closure_set(v___f_4892_, 0, v_a_4862_);
lean_closure_set(v___f_4892_, 1, v___x_4891_);
lean_closure_set(v___f_4892_, 2, v___x_4890_);
lean_closure_set(v___f_4892_, 3, v_size_4881_);
lean_closure_set(v___f_4892_, 4, v_a_4888_);
lean_closure_set(v___f_4892_, 5, v_store_x3f_4889_);
lean_closure_set(v___f_4892_, 6, v_cmd_4832_);
v___x_4893_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4825_, v_store_x3f_4889_, v___f_4892_);
return v___x_4893_;
}
else
{
lean_object* v_a_4894_; lean_object* v___x_4896_; uint8_t v_isShared_4897_; uint8_t v_isSharedCheck_4901_; 
lean_dec(v_size_4881_);
lean_dec(v_a_4862_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4894_ = lean_ctor_get(v___x_4887_, 0);
v_isSharedCheck_4901_ = !lean_is_exclusive(v___x_4887_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4896_ = v___x_4887_;
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
else
{
lean_inc(v_a_4894_);
lean_dec(v___x_4887_);
v___x_4896_ = lean_box(0);
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
v_resetjp_4895_:
{
lean_object* v___x_4899_; 
if (v_isShared_4897_ == 0)
{
v___x_4899_ = v___x_4896_;
goto v_reusejp_4898_;
}
else
{
lean_object* v_reuseFailAlloc_4900_; 
v_reuseFailAlloc_4900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4900_, 0, v_a_4894_);
v___x_4899_ = v_reuseFailAlloc_4900_;
goto v_reusejp_4898_;
}
v_reusejp_4898_:
{
return v___x_4899_;
}
}
}
}
else
{
lean_object* v___x_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4908_; 
lean_dec(v_a_4862_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v___x_4902_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4903_ = lean_string_append(v___x_4902_, v_file_4828_);
v___x_4904_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__3));
v___x_4905_ = lean_string_append(v___x_4903_, v___x_4904_);
v___x_4906_ = lean_mk_io_user_error(v___x_4905_);
if (v_isShared_4845_ == 0)
{
lean_ctor_set_tag(v___x_4844_, 1);
lean_ctor_set(v___x_4844_, 0, v___x_4906_);
v___x_4908_ = v___x_4844_;
goto v_reusejp_4907_;
}
else
{
lean_object* v_reuseFailAlloc_4909_; 
v_reuseFailAlloc_4909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4909_, 0, v___x_4906_);
v___x_4908_ = v_reuseFailAlloc_4909_;
goto v_reusejp_4907_;
}
v_reusejp_4907_:
{
return v___x_4908_;
}
}
}
}
v___jp_4866_:
{
lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; lean_object* v___x_4877_; 
v___x_4867_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4868_ = lean_string_append(v___x_4867_, v_file_4828_);
v___x_4869_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__1));
v___x_4870_ = lean_string_append(v___x_4868_, v___x_4869_);
v___x_4871_ = lean_string_append(v___x_4870_, v_commit_4863_);
lean_dec_ref(v_commit_4863_);
v___x_4872_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3));
v___x_4873_ = lean_string_append(v___x_4871_, v___x_4872_);
v___x_4874_ = lean_string_append(v___x_4873_, v_builder_4864_);
lean_dec_ref(v_builder_4864_);
v___x_4875_ = lean_mk_io_user_error(v___x_4874_);
if (v_isShared_4850_ == 0)
{
lean_ctor_set_tag(v___x_4849_, 1);
lean_ctor_set(v___x_4849_, 0, v___x_4875_);
v___x_4877_ = v___x_4849_;
goto v_reusejp_4876_;
}
else
{
lean_object* v_reuseFailAlloc_4878_; 
v_reuseFailAlloc_4878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4878_, 0, v___x_4875_);
v___x_4877_ = v_reuseFailAlloc_4878_;
goto v_reusejp_4876_;
}
v_reusejp_4876_:
{
return v___x_4877_;
}
}
}
}
}
else
{
lean_object* v_a_4911_; lean_object* v___x_4913_; uint8_t v_isShared_4914_; uint8_t v_isSharedCheck_4918_; 
lean_del_object(v___x_4844_);
lean_dec(v_a_4842_);
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4911_ = lean_ctor_get(v___x_4846_, 0);
v_isSharedCheck_4918_ = !lean_is_exclusive(v___x_4846_);
if (v_isSharedCheck_4918_ == 0)
{
v___x_4913_ = v___x_4846_;
v_isShared_4914_ = v_isSharedCheck_4918_;
goto v_resetjp_4912_;
}
else
{
lean_inc(v_a_4911_);
lean_dec(v___x_4846_);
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
else
{
lean_object* v_a_4920_; lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4927_; 
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4920_ = lean_ctor_get(v___x_4841_, 0);
v_isSharedCheck_4927_ = !lean_is_exclusive(v___x_4841_);
if (v_isSharedCheck_4927_ == 0)
{
v___x_4922_ = v___x_4841_;
v_isShared_4923_ = v_isSharedCheck_4927_;
goto v_resetjp_4921_;
}
else
{
lean_inc(v_a_4920_);
lean_dec(v___x_4841_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4927_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v___x_4925_; 
if (v_isShared_4923_ == 0)
{
v___x_4925_ = v___x_4922_;
goto v_reusejp_4924_;
}
else
{
lean_object* v_reuseFailAlloc_4926_; 
v_reuseFailAlloc_4926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4926_, 0, v_a_4920_);
v___x_4925_ = v_reuseFailAlloc_4926_;
goto v_reusejp_4924_;
}
v_reusejp_4924_:
{
return v___x_4925_;
}
}
}
}
else
{
lean_object* v_a_4928_; lean_object* v___x_4930_; uint8_t v_isShared_4931_; uint8_t v_isSharedCheck_4935_; 
lean_dec(v_a_4837_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4928_ = lean_ctor_get(v___x_4839_, 0);
v_isSharedCheck_4935_ = !lean_is_exclusive(v___x_4839_);
if (v_isSharedCheck_4935_ == 0)
{
v___x_4930_ = v___x_4839_;
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
else
{
lean_inc(v_a_4928_);
lean_dec(v___x_4839_);
v___x_4930_ = lean_box(0);
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
v_resetjp_4929_:
{
lean_object* v___x_4933_; 
if (v_isShared_4931_ == 0)
{
v___x_4933_ = v___x_4930_;
goto v_reusejp_4932_;
}
else
{
lean_object* v_reuseFailAlloc_4934_; 
v_reuseFailAlloc_4934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4934_, 0, v_a_4928_);
v___x_4933_ = v_reuseFailAlloc_4934_;
goto v_reusejp_4932_;
}
v_reusejp_4932_:
{
return v___x_4933_;
}
}
}
}
else
{
lean_object* v_a_4936_; lean_object* v___x_4938_; uint8_t v_isShared_4939_; uint8_t v_isSharedCheck_4943_; 
lean_dec(v_builder_x3f_4831_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4936_ = lean_ctor_get(v___x_4836_, 0);
v_isSharedCheck_4943_ = !lean_is_exclusive(v___x_4836_);
if (v_isSharedCheck_4943_ == 0)
{
v___x_4938_ = v___x_4836_;
v_isShared_4939_ = v_isSharedCheck_4943_;
goto v_resetjp_4937_;
}
else
{
lean_inc(v_a_4936_);
lean_dec(v___x_4836_);
v___x_4938_ = lean_box(0);
v_isShared_4939_ = v_isSharedCheck_4943_;
goto v_resetjp_4937_;
}
v_resetjp_4937_:
{
lean_object* v___x_4941_; 
if (v_isShared_4939_ == 0)
{
v___x_4941_ = v___x_4938_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4942_; 
v_reuseFailAlloc_4942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4942_, 0, v_a_4936_);
v___x_4941_ = v_reuseFailAlloc_4942_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
return v___x_4941_;
}
}
}
}
else
{
lean_object* v_a_4944_; lean_object* v___x_4946_; uint8_t v_isShared_4947_; uint8_t v_isSharedCheck_4951_; 
lean_dec(v_builder_x3f_4831_);
lean_dec_ref(v_args_4826_);
lean_dec_ref(v_sel_4825_);
v_a_4944_ = lean_ctor_get(v___x_4834_, 0);
v_isSharedCheck_4951_ = !lean_is_exclusive(v___x_4834_);
if (v_isSharedCheck_4951_ == 0)
{
v___x_4946_ = v___x_4834_;
v_isShared_4947_ = v_isSharedCheck_4951_;
goto v_resetjp_4945_;
}
else
{
lean_inc(v_a_4944_);
lean_dec(v___x_4834_);
v___x_4946_ = lean_box(0);
v_isShared_4947_ = v_isSharedCheck_4951_;
goto v_resetjp_4945_;
}
v_resetjp_4945_:
{
lean_object* v___x_4949_; 
if (v_isShared_4947_ == 0)
{
v___x_4949_ = v___x_4946_;
goto v_reusejp_4948_;
}
else
{
lean_object* v_reuseFailAlloc_4950_; 
v_reuseFailAlloc_4950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4950_, 0, v_a_4944_);
v___x_4949_ = v_reuseFailAlloc_4950_;
goto v_reusejp_4948_;
}
v_reusejp_4948_:
{
return v___x_4949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___boxed(lean_object* v_sel_4952_, lean_object* v_args_4953_, lean_object* v_sargs_4954_, lean_object* v_file_4955_, lean_object* v_a_4956_){
_start:
{
lean_object* v_res_4957_; 
v_res_4957_ = l_Lake_Usage_manifestCli(v_sel_4952_, v_args_4953_, v_sargs_4954_, v_file_4955_);
lean_dec_ref(v_file_4955_);
return v_res_4957_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0(lean_object* v_init_4958_, lean_object* v_t_4959_){
_start:
{
lean_object* v___x_4960_; 
v___x_4960_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4958_, v_t_4959_);
return v___x_4960_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0___boxed(lean_object* v_init_4961_, lean_object* v_t_4962_){
_start:
{
lean_object* v_res_4963_; 
v_res_4963_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0(v_init_4961_, v_t_4962_);
lean_dec(v_t_4962_);
return v_res_4963_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f_spec__0(lean_object* v_a_4964_){
_start:
{
lean_object* v___x_4965_; 
v___x_4965_ = lean_nat_to_int(v_a_4964_);
return v___x_4965_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f(lean_object* v_s_4966_){
_start:
{
lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; 
v___x_4967_ = lean_unsigned_to_nat(0u);
v___x_4968_ = lean_string_utf8_byte_size(v_s_4966_);
lean_inc_ref(v_s_4966_);
v___x_4969_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4969_, 0, v_s_4966_);
lean_ctor_set(v___x_4969_, 1, v___x_4967_);
lean_ctor_set(v___x_4969_, 2, v___x_4968_);
v___x_4970_ = l_String_Slice_Pos_prev_x3f(v___x_4969_, v___x_4968_);
if (lean_obj_tag(v___x_4970_) == 0)
{
lean_object* v___x_4971_; 
lean_dec_ref_known(v___x_4969_, 3);
lean_dec_ref(v_s_4966_);
v___x_4971_ = lean_box(0);
return v___x_4971_;
}
else
{
lean_object* v_val_4972_; lean_object* v___x_4973_; 
v_val_4972_ = lean_ctor_get(v___x_4970_, 0);
lean_inc(v_val_4972_);
lean_dec_ref_known(v___x_4970_, 1);
v___x_4973_ = l_String_Slice_Pos_get_x3f(v___x_4969_, v_val_4972_);
lean_dec(v_val_4972_);
if (lean_obj_tag(v___x_4973_) == 0)
{
lean_object* v___x_4974_; 
lean_dec_ref_known(v___x_4969_, 3);
lean_dec_ref(v_s_4966_);
v___x_4974_ = lean_box(0);
return v___x_4974_;
}
else
{
lean_object* v_val_4975_; lean_object* v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; 
v_val_4975_ = lean_ctor_get(v___x_4973_, 0);
lean_inc(v_val_4975_);
lean_dec_ref_known(v___x_4973_, 1);
v___x_4976_ = lean_unsigned_to_nat(1u);
v___x_4977_ = l_String_Slice_Pos_prevn(v___x_4969_, v___x_4968_, v___x_4976_);
lean_dec_ref_known(v___x_4969_, 3);
v___x_4978_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4978_, 0, v_s_4966_);
lean_ctor_set(v___x_4978_, 1, v___x_4967_);
lean_ctor_set(v___x_4978_, 2, v___x_4977_);
v___x_4979_ = l_String_Slice_toString(v___x_4978_);
lean_dec_ref_known(v___x_4978_, 3);
v___x_4980_ = lean_string_utf8_byte_size(v___x_4979_);
v___x_4981_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4981_, 0, v___x_4979_);
lean_ctor_set(v___x_4981_, 1, v___x_4967_);
lean_ctor_set(v___x_4981_, 2, v___x_4980_);
v___x_4982_ = l_String_Slice_toNat_x3f(v___x_4981_);
lean_dec_ref_known(v___x_4981_, 3);
if (lean_obj_tag(v___x_4982_) == 0)
{
lean_object* v___x_4983_; 
lean_dec(v_val_4975_);
v___x_4983_ = lean_box(0);
return v___x_4983_;
}
else
{
lean_object* v_val_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_5011_; 
v_val_4984_ = lean_ctor_get(v___x_4982_, 0);
v_isSharedCheck_5011_ = !lean_is_exclusive(v___x_4982_);
if (v_isSharedCheck_5011_ == 0)
{
v___x_4986_ = v___x_4982_;
v_isShared_4987_ = v_isSharedCheck_5011_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_val_4984_);
lean_dec(v___x_4982_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_5011_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v_secs_4989_; uint32_t v___x_4995_; uint32_t v___x_4996_; uint8_t v___x_4997_; 
v___x_4995_ = 100;
v___x_4996_ = lean_unbox_uint32(v_val_4975_);
v___x_4997_ = lean_uint32_dec_eq(v___x_4996_, v___x_4995_);
if (v___x_4997_ == 0)
{
uint32_t v___x_4998_; uint32_t v___x_4999_; uint8_t v___x_5000_; 
v___x_4998_ = 104;
v___x_4999_ = lean_unbox_uint32(v_val_4975_);
v___x_5000_ = lean_uint32_dec_eq(v___x_4999_, v___x_4998_);
if (v___x_5000_ == 0)
{
uint32_t v___x_5001_; uint32_t v___x_5002_; uint8_t v___x_5003_; 
v___x_5001_ = 109;
v___x_5002_ = lean_unbox_uint32(v_val_4975_);
v___x_5003_ = lean_uint32_dec_eq(v___x_5002_, v___x_5001_);
if (v___x_5003_ == 0)
{
uint32_t v___x_5004_; uint32_t v___x_5005_; uint8_t v___x_5006_; 
v___x_5004_ = 115;
v___x_5005_ = lean_unbox_uint32(v_val_4975_);
lean_dec(v_val_4975_);
v___x_5006_ = lean_uint32_dec_eq(v___x_5005_, v___x_5004_);
if (v___x_5006_ == 0)
{
lean_object* v___x_5007_; 
lean_del_object(v___x_4986_);
lean_dec(v_val_4984_);
v___x_5007_ = lean_box(0);
return v___x_5007_;
}
else
{
v_secs_4989_ = v___x_4976_;
goto v___jp_4988_;
}
}
else
{
lean_object* v___x_5008_; 
lean_dec(v_val_4975_);
v___x_5008_ = lean_unsigned_to_nat(60u);
v_secs_4989_ = v___x_5008_;
goto v___jp_4988_;
}
}
else
{
lean_object* v___x_5009_; 
lean_dec(v_val_4975_);
v___x_5009_ = lean_unsigned_to_nat(3600u);
v_secs_4989_ = v___x_5009_;
goto v___jp_4988_;
}
}
else
{
lean_object* v___x_5010_; 
lean_dec(v_val_4975_);
v___x_5010_ = lean_unsigned_to_nat(86400u);
v_secs_4989_ = v___x_5010_;
goto v___jp_4988_;
}
v___jp_4988_:
{
lean_object* v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4993_; 
v___x_4990_ = lean_nat_mul(v_val_4984_, v_secs_4989_);
lean_dec(v_secs_4989_);
lean_dec(v_val_4984_);
v___x_4991_ = lean_nat_to_int(v___x_4990_);
if (v_isShared_4987_ == 0)
{
lean_ctor_set(v___x_4986_, 0, v___x_4991_);
v___x_4993_ = v___x_4986_;
goto v_reusejp_4992_;
}
else
{
lean_object* v_reuseFailAlloc_4994_; 
v_reuseFailAlloc_4994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4994_, 0, v___x_4991_);
v___x_4993_ = v_reuseFailAlloc_4994_;
goto v_reusejp_4992_;
}
v_reusejp_4992_:
{
return v___x_4993_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(lean_object* v_url_5016_){
_start:
{
lean_object* v___x_5038_; lean_object* v___x_5039_; uint8_t v___x_5040_; 
v___x_5038_ = lean_string_utf8_byte_size(v_url_5016_);
v___x_5039_ = lean_unsigned_to_nat(11u);
v___x_5040_ = lean_nat_dec_le(v___x_5039_, v___x_5038_);
if (v___x_5040_ == 0)
{
goto v___jp_5031_;
}
else
{
lean_object* v___x_5041_; lean_object* v___x_5042_; uint8_t v___x_5043_; 
v___x_5041_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__3));
v___x_5042_ = lean_unsigned_to_nat(0u);
v___x_5043_ = lean_string_memcmp(v_url_5016_, v___x_5041_, v___x_5042_, v___x_5042_, v___x_5039_);
if (v___x_5043_ == 0)
{
goto v___jp_5031_;
}
else
{
return v___x_5043_;
}
}
v___jp_5017_:
{
lean_object* v___x_5018_; lean_object* v___x_5019_; uint8_t v___x_5020_; 
v___x_5018_ = lean_string_utf8_byte_size(v_url_5016_);
v___x_5019_ = lean_unsigned_to_nat(12u);
v___x_5020_ = lean_nat_dec_le(v___x_5019_, v___x_5018_);
if (v___x_5020_ == 0)
{
return v___x_5020_;
}
else
{
lean_object* v___x_5021_; lean_object* v___x_5022_; uint8_t v___x_5023_; 
v___x_5021_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__0));
v___x_5022_ = lean_unsigned_to_nat(0u);
v___x_5023_ = lean_string_memcmp(v_url_5016_, v___x_5021_, v___x_5022_, v___x_5022_, v___x_5019_);
return v___x_5023_;
}
}
v___jp_5024_:
{
lean_object* v___x_5025_; lean_object* v___x_5026_; uint8_t v___x_5027_; 
v___x_5025_ = lean_string_utf8_byte_size(v_url_5016_);
v___x_5026_ = lean_unsigned_to_nat(17u);
v___x_5027_ = lean_nat_dec_le(v___x_5026_, v___x_5025_);
if (v___x_5027_ == 0)
{
goto v___jp_5017_;
}
else
{
lean_object* v___x_5028_; lean_object* v___x_5029_; uint8_t v___x_5030_; 
v___x_5028_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__1));
v___x_5029_ = lean_unsigned_to_nat(0u);
v___x_5030_ = lean_string_memcmp(v_url_5016_, v___x_5028_, v___x_5029_, v___x_5029_, v___x_5026_);
if (v___x_5030_ == 0)
{
goto v___jp_5017_;
}
else
{
return v___x_5030_;
}
}
}
v___jp_5031_:
{
lean_object* v___x_5032_; lean_object* v___x_5033_; uint8_t v___x_5034_; 
v___x_5032_ = lean_string_utf8_byte_size(v_url_5016_);
v___x_5033_ = lean_unsigned_to_nat(17u);
v___x_5034_ = lean_nat_dec_le(v___x_5033_, v___x_5032_);
if (v___x_5034_ == 0)
{
goto v___jp_5024_;
}
else
{
lean_object* v___x_5035_; lean_object* v___x_5036_; uint8_t v___x_5037_; 
v___x_5035_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__2));
v___x_5036_ = lean_unsigned_to_nat(0u);
v___x_5037_ = lean_string_memcmp(v_url_5016_, v___x_5035_, v___x_5036_, v___x_5036_, v___x_5033_);
if (v___x_5037_ == 0)
{
goto v___jp_5024_;
}
else
{
return v___x_5037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___boxed(lean_object* v_url_5044_){
_start:
{
uint8_t v_res_5045_; lean_object* v_r_5046_; 
v_res_5045_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(v_url_5044_);
lean_dec_ref(v_url_5044_);
v_r_5046_ = lean_box(v_res_5045_);
return v_r_5046_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0(uint8_t v___y_5050_, lean_object* v_cmd_5051_, lean_object* v_now_5052_, lean_object* v_unreferencedFor_5053_, lean_object* v___y_5054_, lean_object* v_store_5055_){
_start:
{
lean_object* v_fst_5058_; lean_object* v_val_5059_; 
if (v___y_5050_ == 0)
{
lean_object* v_shared_x3f_5130_; 
v_shared_x3f_5130_ = lean_ctor_get(v_store_5055_, 4);
lean_inc(v_shared_x3f_5130_);
lean_dec_ref(v_store_5055_);
if (lean_obj_tag(v_shared_x3f_5130_) == 0)
{
lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; 
lean_dec(v___y_5054_);
lean_dec(v_unreferencedFor_5053_);
lean_dec(v_now_5052_);
v___x_5131_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_5051_);
v___x_5132_ = lean_mk_io_user_error(v___x_5131_);
v___x_5133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5133_, 0, v___x_5132_);
return v___x_5133_;
}
else
{
lean_object* v_val_5134_; lean_object* v___x_5135_; lean_object* v___x_5136_; 
lean_dec_ref(v_cmd_5051_);
v_val_5134_ = lean_ctor_get(v_shared_x3f_5130_, 0);
lean_inc_n(v_val_5134_, 2);
lean_dec_ref_known(v_shared_x3f_5130_, 1);
v___x_5135_ = l_Lake_Usage_SharedStore_backend(v_val_5134_);
v___x_5136_ = l_Lake_Usage_collect(v___x_5135_, v_now_5052_, v_unreferencedFor_5053_, v___y_5054_);
lean_dec(v_unreferencedFor_5053_);
if (lean_obj_tag(v___x_5136_) == 0)
{
lean_object* v_a_5137_; lean_object* v___x_5138_; 
v_a_5137_ = lean_ctor_get(v___x_5136_, 0);
lean_inc(v_a_5137_);
lean_dec_ref_known(v___x_5136_, 1);
v___x_5138_ = l_Lake_Usage_SharedStore_root(v_val_5134_);
v_fst_5058_ = v___x_5138_;
v_val_5059_ = v_a_5137_;
goto v___jp_5057_;
}
else
{
lean_object* v_a_5139_; lean_object* v___x_5141_; uint8_t v_isShared_5142_; uint8_t v_isSharedCheck_5146_; 
lean_dec(v_val_5134_);
v_a_5139_ = lean_ctor_get(v___x_5136_, 0);
v_isSharedCheck_5146_ = !lean_is_exclusive(v___x_5136_);
if (v_isSharedCheck_5146_ == 0)
{
v___x_5141_ = v___x_5136_;
v_isShared_5142_ = v_isSharedCheck_5146_;
goto v_resetjp_5140_;
}
else
{
lean_inc(v_a_5139_);
lean_dec(v___x_5136_);
v___x_5141_ = lean_box(0);
v_isShared_5142_ = v_isSharedCheck_5146_;
goto v_resetjp_5140_;
}
v_resetjp_5140_:
{
lean_object* v___x_5144_; 
if (v_isShared_5142_ == 0)
{
v___x_5144_ = v___x_5141_;
goto v_reusejp_5143_;
}
else
{
lean_object* v_reuseFailAlloc_5145_; 
v_reuseFailAlloc_5145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5145_, 0, v_a_5139_);
v___x_5144_ = v_reuseFailAlloc_5145_;
goto v_reusejp_5143_;
}
v_reusejp_5143_:
{
return v___x_5144_;
}
}
}
}
}
else
{
lean_object* v_root_5147_; lean_object* v___x_5148_; lean_object* v___x_5149_; 
lean_dec_ref(v_cmd_5051_);
v_root_5147_ = lean_ctor_get(v_store_5055_, 0);
lean_inc_ref_n(v_root_5147_, 3);
lean_dec_ref(v_store_5055_);
v___x_5148_ = lean_alloc_closure((void*)(l_Lake_Usage_collectLocal___boxed), 5, 4);
lean_closure_set(v___x_5148_, 0, v_root_5147_);
lean_closure_set(v___x_5148_, 1, v_now_5052_);
lean_closure_set(v___x_5148_, 2, v_unreferencedFor_5053_);
lean_closure_set(v___x_5148_, 3, v___y_5054_);
v___x_5149_ = l_Lake_Usage_withCollectionLock___redArg(v_root_5147_, v___y_5050_, v___x_5148_);
if (lean_obj_tag(v___x_5149_) == 0)
{
lean_object* v_a_5150_; 
v_a_5150_ = lean_ctor_get(v___x_5149_, 0);
lean_inc(v_a_5150_);
lean_dec_ref_known(v___x_5149_, 1);
if (lean_obj_tag(v_a_5150_) == 0)
{
lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; 
v___x_5151_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__0));
v___x_5152_ = lean_string_append(v___x_5151_, v_root_5147_);
lean_dec_ref(v_root_5147_);
v___x_5153_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__2));
v___x_5154_ = lean_string_append(v___x_5152_, v___x_5153_);
v___x_5155_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_5154_);
if (lean_obj_tag(v___x_5155_) == 0)
{
lean_object* v___x_5157_; uint8_t v_isShared_5158_; uint8_t v_isSharedCheck_5163_; 
v_isSharedCheck_5163_ = !lean_is_exclusive(v___x_5155_);
if (v_isSharedCheck_5163_ == 0)
{
lean_object* v_unused_5164_; 
v_unused_5164_ = lean_ctor_get(v___x_5155_, 0);
lean_dec(v_unused_5164_);
v___x_5157_ = v___x_5155_;
v_isShared_5158_ = v_isSharedCheck_5163_;
goto v_resetjp_5156_;
}
else
{
lean_dec(v___x_5155_);
v___x_5157_ = lean_box(0);
v_isShared_5158_ = v_isSharedCheck_5163_;
goto v_resetjp_5156_;
}
v_resetjp_5156_:
{
lean_object* v___x_5159_; lean_object* v___x_5161_; 
v___x_5159_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_5158_ == 0)
{
lean_ctor_set(v___x_5157_, 0, v___x_5159_);
v___x_5161_ = v___x_5157_;
goto v_reusejp_5160_;
}
else
{
lean_object* v_reuseFailAlloc_5162_; 
v_reuseFailAlloc_5162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5162_, 0, v___x_5159_);
v___x_5161_ = v_reuseFailAlloc_5162_;
goto v_reusejp_5160_;
}
v_reusejp_5160_:
{
return v___x_5161_;
}
}
}
else
{
lean_object* v_a_5165_; lean_object* v___x_5167_; uint8_t v_isShared_5168_; uint8_t v_isSharedCheck_5172_; 
v_a_5165_ = lean_ctor_get(v___x_5155_, 0);
v_isSharedCheck_5172_ = !lean_is_exclusive(v___x_5155_);
if (v_isSharedCheck_5172_ == 0)
{
v___x_5167_ = v___x_5155_;
v_isShared_5168_ = v_isSharedCheck_5172_;
goto v_resetjp_5166_;
}
else
{
lean_inc(v_a_5165_);
lean_dec(v___x_5155_);
v___x_5167_ = lean_box(0);
v_isShared_5168_ = v_isSharedCheck_5172_;
goto v_resetjp_5166_;
}
v_resetjp_5166_:
{
lean_object* v___x_5170_; 
if (v_isShared_5168_ == 0)
{
v___x_5170_ = v___x_5167_;
goto v_reusejp_5169_;
}
else
{
lean_object* v_reuseFailAlloc_5171_; 
v_reuseFailAlloc_5171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5171_, 0, v_a_5165_);
v___x_5170_ = v_reuseFailAlloc_5171_;
goto v_reusejp_5169_;
}
v_reusejp_5169_:
{
return v___x_5170_;
}
}
}
}
else
{
lean_object* v_val_5173_; 
v_val_5173_ = lean_ctor_get(v_a_5150_, 0);
lean_inc(v_val_5173_);
lean_dec_ref_known(v_a_5150_, 1);
v_fst_5058_ = v_root_5147_;
v_val_5059_ = v_val_5173_;
goto v___jp_5057_;
}
}
else
{
lean_object* v_a_5174_; lean_object* v___x_5176_; uint8_t v_isShared_5177_; uint8_t v_isSharedCheck_5181_; 
lean_dec_ref(v_root_5147_);
v_a_5174_ = lean_ctor_get(v___x_5149_, 0);
v_isSharedCheck_5181_ = !lean_is_exclusive(v___x_5149_);
if (v_isSharedCheck_5181_ == 0)
{
v___x_5176_ = v___x_5149_;
v_isShared_5177_ = v_isSharedCheck_5181_;
goto v_resetjp_5175_;
}
else
{
lean_inc(v_a_5174_);
lean_dec(v___x_5149_);
v___x_5176_ = lean_box(0);
v_isShared_5177_ = v_isSharedCheck_5181_;
goto v_resetjp_5175_;
}
v_resetjp_5175_:
{
lean_object* v___x_5179_; 
if (v_isShared_5177_ == 0)
{
v___x_5179_ = v___x_5176_;
goto v_reusejp_5178_;
}
else
{
lean_object* v_reuseFailAlloc_5180_; 
v_reuseFailAlloc_5180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5180_, 0, v_a_5174_);
v___x_5179_ = v_reuseFailAlloc_5180_;
goto v_reusejp_5178_;
}
v_reusejp_5178_:
{
return v___x_5179_;
}
}
}
}
v___jp_5057_:
{
if (lean_obj_tag(v_val_5059_) == 0)
{
lean_object* v_a_5060_; lean_object* v_error_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; lean_object* v___x_5064_; lean_object* v___x_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; 
v_a_5060_ = lean_ctor_get(v_val_5059_, 0);
lean_inc(v_a_5060_);
lean_dec_ref_known(v_val_5059_, 1);
v_error_5061_ = lean_ctor_get(v_a_5060_, 0);
lean_inc_ref(v_error_5061_);
lean_dec(v_a_5060_);
v___x_5062_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__0));
v___x_5063_ = lean_string_append(v___x_5062_, v_fst_5058_);
lean_dec_ref(v_fst_5058_);
v___x_5064_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_5065_ = lean_string_append(v___x_5063_, v___x_5064_);
v___x_5066_ = lean_string_append(v___x_5065_, v_error_5061_);
lean_dec_ref(v_error_5061_);
v___x_5067_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_5066_);
if (lean_obj_tag(v___x_5067_) == 0)
{
lean_object* v___x_5069_; uint8_t v_isShared_5070_; uint8_t v_isSharedCheck_5075_; 
v_isSharedCheck_5075_ = !lean_is_exclusive(v___x_5067_);
if (v_isSharedCheck_5075_ == 0)
{
lean_object* v_unused_5076_; 
v_unused_5076_ = lean_ctor_get(v___x_5067_, 0);
lean_dec(v_unused_5076_);
v___x_5069_ = v___x_5067_;
v_isShared_5070_ = v_isSharedCheck_5075_;
goto v_resetjp_5068_;
}
else
{
lean_dec(v___x_5067_);
v___x_5069_ = lean_box(0);
v_isShared_5070_ = v_isSharedCheck_5075_;
goto v_resetjp_5068_;
}
v_resetjp_5068_:
{
lean_object* v___x_5071_; lean_object* v___x_5073_; 
v___x_5071_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_5070_ == 0)
{
lean_ctor_set(v___x_5069_, 0, v___x_5071_);
v___x_5073_ = v___x_5069_;
goto v_reusejp_5072_;
}
else
{
lean_object* v_reuseFailAlloc_5074_; 
v_reuseFailAlloc_5074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5074_, 0, v___x_5071_);
v___x_5073_ = v_reuseFailAlloc_5074_;
goto v_reusejp_5072_;
}
v_reusejp_5072_:
{
return v___x_5073_;
}
}
}
else
{
lean_object* v_a_5077_; lean_object* v___x_5079_; uint8_t v_isShared_5080_; uint8_t v_isSharedCheck_5084_; 
v_a_5077_ = lean_ctor_get(v___x_5067_, 0);
v_isSharedCheck_5084_ = !lean_is_exclusive(v___x_5067_);
if (v_isSharedCheck_5084_ == 0)
{
v___x_5079_ = v___x_5067_;
v_isShared_5080_ = v_isSharedCheck_5084_;
goto v_resetjp_5078_;
}
else
{
lean_inc(v_a_5077_);
lean_dec(v___x_5067_);
v___x_5079_ = lean_box(0);
v_isShared_5080_ = v_isSharedCheck_5084_;
goto v_resetjp_5078_;
}
v_resetjp_5078_:
{
lean_object* v___x_5082_; 
if (v_isShared_5080_ == 0)
{
v___x_5082_ = v___x_5079_;
goto v_reusejp_5081_;
}
else
{
lean_object* v_reuseFailAlloc_5083_; 
v_reuseFailAlloc_5083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5083_, 0, v_a_5077_);
v___x_5082_ = v_reuseFailAlloc_5083_;
goto v_reusejp_5081_;
}
v_reusejp_5081_:
{
return v___x_5082_;
}
}
}
}
else
{
lean_object* v_a_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; 
v_a_5085_ = lean_ctor_get(v_val_5059_, 0);
lean_inc_n(v_a_5085_, 2);
lean_dec_ref_known(v_val_5059_, 1);
v___x_5086_ = l_Lake_Usage_GcReport_line(v_a_5085_);
v___x_5087_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_5086_);
if (lean_obj_tag(v___x_5087_) == 0)
{
lean_object* v___x_5089_; uint8_t v_isShared_5090_; uint8_t v_isSharedCheck_5120_; 
v_isSharedCheck_5120_ = !lean_is_exclusive(v___x_5087_);
if (v_isSharedCheck_5120_ == 0)
{
lean_object* v_unused_5121_; 
v_unused_5121_ = lean_ctor_get(v___x_5087_, 0);
lean_dec(v_unused_5121_);
v___x_5089_ = v___x_5087_;
v_isShared_5090_ = v_isSharedCheck_5120_;
goto v_resetjp_5088_;
}
else
{
lean_dec(v___x_5087_);
v___x_5089_ = lean_box(0);
v_isShared_5090_ = v_isSharedCheck_5120_;
goto v_resetjp_5088_;
}
v_resetjp_5088_:
{
lean_object* v_listed_5091_; lean_object* v___x_5092_; uint8_t v___x_5093_; 
v_listed_5091_ = lean_ctor_get(v_a_5085_, 0);
lean_inc(v_listed_5091_);
lean_dec(v_a_5085_);
v___x_5092_ = lean_unsigned_to_nat(0u);
v___x_5093_ = lean_nat_dec_eq(v_listed_5091_, v___x_5092_);
lean_dec(v_listed_5091_);
if (v___x_5093_ == 0)
{
lean_object* v___x_5094_; lean_object* v___x_5096_; 
lean_dec_ref(v_fst_5058_);
v___x_5094_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_5090_ == 0)
{
lean_ctor_set(v___x_5089_, 0, v___x_5094_);
v___x_5096_ = v___x_5089_;
goto v_reusejp_5095_;
}
else
{
lean_object* v_reuseFailAlloc_5097_; 
v_reuseFailAlloc_5097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5097_, 0, v___x_5094_);
v___x_5096_ = v_reuseFailAlloc_5097_;
goto v_reusejp_5095_;
}
v_reusejp_5095_:
{
return v___x_5096_;
}
}
else
{
lean_object* v___x_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; 
lean_del_object(v___x_5089_);
v___x_5098_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0));
v___x_5099_ = lean_string_append(v___x_5098_, v_fst_5058_);
lean_dec_ref(v_fst_5058_);
v___x_5100_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__1));
v___x_5101_ = lean_string_append(v___x_5099_, v___x_5100_);
v___x_5102_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_5101_);
if (lean_obj_tag(v___x_5102_) == 0)
{
lean_object* v___x_5104_; uint8_t v_isShared_5105_; uint8_t v_isSharedCheck_5110_; 
v_isSharedCheck_5110_ = !lean_is_exclusive(v___x_5102_);
if (v_isSharedCheck_5110_ == 0)
{
lean_object* v_unused_5111_; 
v_unused_5111_ = lean_ctor_get(v___x_5102_, 0);
lean_dec(v_unused_5111_);
v___x_5104_ = v___x_5102_;
v_isShared_5105_ = v_isSharedCheck_5110_;
goto v_resetjp_5103_;
}
else
{
lean_dec(v___x_5102_);
v___x_5104_ = lean_box(0);
v_isShared_5105_ = v_isSharedCheck_5110_;
goto v_resetjp_5103_;
}
v_resetjp_5103_:
{
lean_object* v___x_5106_; lean_object* v___x_5108_; 
v___x_5106_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_5105_ == 0)
{
lean_ctor_set(v___x_5104_, 0, v___x_5106_);
v___x_5108_ = v___x_5104_;
goto v_reusejp_5107_;
}
else
{
lean_object* v_reuseFailAlloc_5109_; 
v_reuseFailAlloc_5109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5109_, 0, v___x_5106_);
v___x_5108_ = v_reuseFailAlloc_5109_;
goto v_reusejp_5107_;
}
v_reusejp_5107_:
{
return v___x_5108_;
}
}
}
else
{
lean_object* v_a_5112_; lean_object* v___x_5114_; uint8_t v_isShared_5115_; uint8_t v_isSharedCheck_5119_; 
v_a_5112_ = lean_ctor_get(v___x_5102_, 0);
v_isSharedCheck_5119_ = !lean_is_exclusive(v___x_5102_);
if (v_isSharedCheck_5119_ == 0)
{
v___x_5114_ = v___x_5102_;
v_isShared_5115_ = v_isSharedCheck_5119_;
goto v_resetjp_5113_;
}
else
{
lean_inc(v_a_5112_);
lean_dec(v___x_5102_);
v___x_5114_ = lean_box(0);
v_isShared_5115_ = v_isSharedCheck_5119_;
goto v_resetjp_5113_;
}
v_resetjp_5113_:
{
lean_object* v___x_5117_; 
if (v_isShared_5115_ == 0)
{
v___x_5117_ = v___x_5114_;
goto v_reusejp_5116_;
}
else
{
lean_object* v_reuseFailAlloc_5118_; 
v_reuseFailAlloc_5118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5118_, 0, v_a_5112_);
v___x_5117_ = v_reuseFailAlloc_5118_;
goto v_reusejp_5116_;
}
v_reusejp_5116_:
{
return v___x_5117_;
}
}
}
}
}
}
else
{
lean_object* v_a_5122_; lean_object* v___x_5124_; uint8_t v_isShared_5125_; uint8_t v_isSharedCheck_5129_; 
lean_dec(v_a_5085_);
lean_dec_ref(v_fst_5058_);
v_a_5122_ = lean_ctor_get(v___x_5087_, 0);
v_isSharedCheck_5129_ = !lean_is_exclusive(v___x_5087_);
if (v_isSharedCheck_5129_ == 0)
{
v___x_5124_ = v___x_5087_;
v_isShared_5125_ = v_isSharedCheck_5129_;
goto v_resetjp_5123_;
}
else
{
lean_inc(v_a_5122_);
lean_dec(v___x_5087_);
v___x_5124_ = lean_box(0);
v_isShared_5125_ = v_isSharedCheck_5129_;
goto v_resetjp_5123_;
}
v_resetjp_5123_:
{
lean_object* v___x_5127_; 
if (v_isShared_5125_ == 0)
{
v___x_5127_ = v___x_5124_;
goto v_reusejp_5126_;
}
else
{
lean_object* v_reuseFailAlloc_5128_; 
v_reuseFailAlloc_5128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5128_, 0, v_a_5122_);
v___x_5127_ = v_reuseFailAlloc_5128_;
goto v_reusejp_5126_;
}
v_reusejp_5126_:
{
return v___x_5127_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0___boxed(lean_object* v___y_5182_, lean_object* v_cmd_5183_, lean_object* v_now_5184_, lean_object* v_unreferencedFor_5185_, lean_object* v___y_5186_, lean_object* v_store_5187_, lean_object* v___y_5188_){
_start:
{
uint8_t v___y_2332__boxed_5189_; lean_object* v_res_5190_; 
v___y_2332__boxed_5189_ = lean_unbox(v___y_5182_);
v_res_5190_ = l_Lake_Usage_gcCli___lam__0(v___y_2332__boxed_5189_, v_cmd_5183_, v_now_5184_, v_unreferencedFor_5185_, v___y_5186_, v_store_5187_);
return v_res_5190_;
}
}
static lean_object* _init_l_Lake_Usage_gcCli___closed__1(void){
_start:
{
lean_object* v___x_5192_; lean_object* v___x_5193_; 
v___x_5192_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__0));
v___x_5193_ = lean_mk_io_user_error(v___x_5192_);
return v___x_5193_;
}
}
static lean_object* _init_l_Lake_Usage_gcCli___closed__6(void){
_start:
{
lean_object* v___x_5198_; lean_object* v___x_5199_; 
v___x_5198_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__5));
v___x_5199_ = lean_mk_io_user_error(v___x_5198_);
return v___x_5199_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli(lean_object* v_sel_5202_, lean_object* v_args_5203_, lean_object* v_sargs_5204_){
_start:
{
lean_object* v_unreferencedFor_x3f_5209_; lean_object* v_now_x3f_5210_; uint8_t v_localStore_5211_; lean_object* v_hold_x3f_5212_; lean_object* v_cmd_5213_; lean_object* v___y_5215_; uint8_t v___y_5216_; lean_object* v___y_5217_; lean_object* v___y_5218_; uint8_t v___y_5224_; lean_object* v___y_5225_; lean_object* v_now_5226_; uint8_t v___y_5237_; lean_object* v___y_5238_; uint8_t v___y_5269_; lean_object* v___y_5270_; uint8_t v___y_5271_; lean_object* v___y_5276_; uint8_t v___y_5277_; lean_object* v___y_5279_; lean_object* v_unreferencedFor_5285_; 
v_unreferencedFor_x3f_5209_ = lean_ctor_get(v_sargs_5204_, 7);
lean_inc(v_unreferencedFor_x3f_5209_);
v_now_x3f_5210_ = lean_ctor_get(v_sargs_5204_, 8);
lean_inc(v_now_x3f_5210_);
v_localStore_5211_ = lean_ctor_get_uint8(v_sargs_5204_, sizeof(void*)*10);
v_hold_x3f_5212_ = lean_ctor_get(v_sargs_5204_, 9);
lean_inc(v_hold_x3f_5212_);
lean_dec_ref(v_sargs_5204_);
v_cmd_5213_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__2));
if (lean_obj_tag(v_unreferencedFor_x3f_5209_) == 0)
{
lean_object* v___x_5297_; 
v___x_5297_ = l_Lake_Usage_defaultUnreferencedFor;
v_unreferencedFor_5285_ = v___x_5297_;
goto v___jp_5284_;
}
else
{
lean_object* v_val_5298_; lean_object* v___x_5300_; uint8_t v_isShared_5301_; uint8_t v_isSharedCheck_5313_; 
v_val_5298_ = lean_ctor_get(v_unreferencedFor_x3f_5209_, 0);
v_isSharedCheck_5313_ = !lean_is_exclusive(v_unreferencedFor_x3f_5209_);
if (v_isSharedCheck_5313_ == 0)
{
v___x_5300_ = v_unreferencedFor_x3f_5209_;
v_isShared_5301_ = v_isSharedCheck_5313_;
goto v_resetjp_5299_;
}
else
{
lean_inc(v_val_5298_);
lean_dec(v_unreferencedFor_x3f_5209_);
v___x_5300_ = lean_box(0);
v_isShared_5301_ = v_isSharedCheck_5313_;
goto v_resetjp_5299_;
}
v_resetjp_5299_:
{
lean_object* v___x_5302_; 
lean_inc(v_val_5298_);
v___x_5302_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f(v_val_5298_);
if (lean_obj_tag(v___x_5302_) == 0)
{
lean_object* v___x_5303_; lean_object* v___x_5304_; lean_object* v___x_5305_; lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5310_; 
lean_dec(v_hold_x3f_5212_);
lean_dec(v_now_x3f_5210_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
v___x_5303_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__7));
v___x_5304_ = l_String_quote(v_val_5298_);
v___x_5305_ = lean_string_append(v___x_5303_, v___x_5304_);
lean_dec_ref(v___x_5304_);
v___x_5306_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__8));
v___x_5307_ = lean_string_append(v___x_5305_, v___x_5306_);
v___x_5308_ = lean_mk_io_user_error(v___x_5307_);
if (v_isShared_5301_ == 0)
{
lean_ctor_set(v___x_5300_, 0, v___x_5308_);
v___x_5310_ = v___x_5300_;
goto v_reusejp_5309_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v___x_5308_);
v___x_5310_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5309_;
}
v_reusejp_5309_:
{
return v___x_5310_;
}
}
else
{
lean_object* v_val_5312_; 
lean_del_object(v___x_5300_);
lean_dec(v_val_5298_);
v_val_5312_ = lean_ctor_get(v___x_5302_, 0);
lean_inc(v_val_5312_);
lean_dec_ref_known(v___x_5302_, 1);
v_unreferencedFor_5285_ = v_val_5312_;
goto v___jp_5284_;
}
}
}
v___jp_5206_:
{
lean_object* v___x_5207_; lean_object* v___x_5208_; 
v___x_5207_ = lean_obj_once(&l_Lake_Usage_gcCli___closed__1, &l_Lake_Usage_gcCli___closed__1_once, _init_l_Lake_Usage_gcCli___closed__1);
v___x_5208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5208_, 0, v___x_5207_);
return v___x_5208_;
}
v___jp_5214_:
{
lean_object* v_store_x3f_5219_; lean_object* v___x_5220_; lean_object* v___f_5221_; lean_object* v___x_5222_; 
v_store_x3f_5219_ = lean_ctor_get(v_args_5203_, 2);
lean_inc(v_store_x3f_5219_);
lean_dec_ref(v_args_5203_);
v___x_5220_ = lean_box(v___y_5216_);
v___f_5221_ = lean_alloc_closure((void*)(l_Lake_Usage_gcCli___lam__0___boxed), 7, 5);
lean_closure_set(v___f_5221_, 0, v___x_5220_);
lean_closure_set(v___f_5221_, 1, v_cmd_5213_);
lean_closure_set(v___f_5221_, 2, v___y_5215_);
lean_closure_set(v___f_5221_, 3, v___y_5217_);
lean_closure_set(v___f_5221_, 4, v___y_5218_);
v___x_5222_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_5202_, v_store_x3f_5219_, v___f_5221_);
return v___x_5222_;
}
v___jp_5223_:
{
if (lean_obj_tag(v_hold_x3f_5212_) == 0)
{
lean_object* v___x_5227_; 
v___x_5227_ = lean_box(0);
v___y_5215_ = v_now_5226_;
v___y_5216_ = v___y_5224_;
v___y_5217_ = v___y_5225_;
v___y_5218_ = v___x_5227_;
goto v___jp_5214_;
}
else
{
lean_object* v_val_5228_; lean_object* v___x_5230_; uint8_t v_isShared_5231_; uint8_t v_isSharedCheck_5235_; 
v_val_5228_ = lean_ctor_get(v_hold_x3f_5212_, 0);
v_isSharedCheck_5235_ = !lean_is_exclusive(v_hold_x3f_5212_);
if (v_isSharedCheck_5235_ == 0)
{
v___x_5230_ = v_hold_x3f_5212_;
v_isShared_5231_ = v_isSharedCheck_5235_;
goto v_resetjp_5229_;
}
else
{
lean_inc(v_val_5228_);
lean_dec(v_hold_x3f_5212_);
v___x_5230_ = lean_box(0);
v_isShared_5231_ = v_isSharedCheck_5235_;
goto v_resetjp_5229_;
}
v_resetjp_5229_:
{
lean_object* v___x_5233_; 
if (v_isShared_5231_ == 0)
{
v___x_5233_ = v___x_5230_;
goto v_reusejp_5232_;
}
else
{
lean_object* v_reuseFailAlloc_5234_; 
v_reuseFailAlloc_5234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5234_, 0, v_val_5228_);
v___x_5233_ = v_reuseFailAlloc_5234_;
goto v_reusejp_5232_;
}
v_reusejp_5232_:
{
v___y_5215_ = v_now_5226_;
v___y_5216_ = v___y_5224_;
v___y_5217_ = v___y_5225_;
v___y_5218_ = v___x_5233_;
goto v___jp_5214_;
}
}
}
}
v___jp_5236_:
{
if (lean_obj_tag(v_now_x3f_5210_) == 0)
{
lean_object* v___x_5239_; 
v___x_5239_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_5239_) == 0)
{
lean_object* v_a_5240_; 
v_a_5240_ = lean_ctor_get(v___x_5239_, 0);
lean_inc(v_a_5240_);
lean_dec_ref_known(v___x_5239_, 1);
v___y_5224_ = v___y_5237_;
v___y_5225_ = v___y_5238_;
v_now_5226_ = v_a_5240_;
goto v___jp_5223_;
}
else
{
lean_object* v_a_5241_; lean_object* v___x_5243_; uint8_t v_isShared_5244_; uint8_t v_isSharedCheck_5248_; 
lean_dec(v___y_5238_);
lean_dec(v_hold_x3f_5212_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
v_a_5241_ = lean_ctor_get(v___x_5239_, 0);
v_isSharedCheck_5248_ = !lean_is_exclusive(v___x_5239_);
if (v_isSharedCheck_5248_ == 0)
{
v___x_5243_ = v___x_5239_;
v_isShared_5244_ = v_isSharedCheck_5248_;
goto v_resetjp_5242_;
}
else
{
lean_inc(v_a_5241_);
lean_dec(v___x_5239_);
v___x_5243_ = lean_box(0);
v_isShared_5244_ = v_isSharedCheck_5248_;
goto v_resetjp_5242_;
}
v_resetjp_5242_:
{
lean_object* v___x_5246_; 
if (v_isShared_5244_ == 0)
{
v___x_5246_ = v___x_5243_;
goto v_reusejp_5245_;
}
else
{
lean_object* v_reuseFailAlloc_5247_; 
v_reuseFailAlloc_5247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5247_, 0, v_a_5241_);
v___x_5246_ = v_reuseFailAlloc_5247_;
goto v_reusejp_5245_;
}
v_reusejp_5245_:
{
return v___x_5246_;
}
}
}
}
else
{
lean_object* v_val_5249_; lean_object* v___x_5251_; uint8_t v_isShared_5252_; uint8_t v_isSharedCheck_5267_; 
v_val_5249_ = lean_ctor_get(v_now_x3f_5210_, 0);
v_isSharedCheck_5267_ = !lean_is_exclusive(v_now_x3f_5210_);
if (v_isSharedCheck_5267_ == 0)
{
v___x_5251_ = v_now_x3f_5210_;
v_isShared_5252_ = v_isSharedCheck_5267_;
goto v_resetjp_5250_;
}
else
{
lean_inc(v_val_5249_);
lean_dec(v_now_x3f_5210_);
v___x_5251_ = lean_box(0);
v_isShared_5252_ = v_isSharedCheck_5267_;
goto v_resetjp_5250_;
}
v_resetjp_5250_:
{
lean_object* v___x_5253_; lean_object* v___x_5254_; lean_object* v___x_5255_; lean_object* v___x_5256_; 
v___x_5253_ = lean_unsigned_to_nat(0u);
v___x_5254_ = lean_string_utf8_byte_size(v_val_5249_);
lean_inc(v_val_5249_);
v___x_5255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5255_, 0, v_val_5249_);
lean_ctor_set(v___x_5255_, 1, v___x_5253_);
lean_ctor_set(v___x_5255_, 2, v___x_5254_);
v___x_5256_ = l_String_Slice_toInt_x3f(v___x_5255_);
if (lean_obj_tag(v___x_5256_) == 0)
{
lean_object* v___x_5257_; lean_object* v___x_5258_; lean_object* v___x_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; lean_object* v___x_5262_; lean_object* v___x_5264_; 
lean_dec(v___y_5238_);
lean_dec(v_hold_x3f_5212_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
v___x_5257_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__3));
v___x_5258_ = l_String_quote(v_val_5249_);
v___x_5259_ = lean_string_append(v___x_5257_, v___x_5258_);
lean_dec_ref(v___x_5258_);
v___x_5260_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__4));
v___x_5261_ = lean_string_append(v___x_5259_, v___x_5260_);
v___x_5262_ = lean_mk_io_user_error(v___x_5261_);
if (v_isShared_5252_ == 0)
{
lean_ctor_set(v___x_5251_, 0, v___x_5262_);
v___x_5264_ = v___x_5251_;
goto v_reusejp_5263_;
}
else
{
lean_object* v_reuseFailAlloc_5265_; 
v_reuseFailAlloc_5265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5265_, 0, v___x_5262_);
v___x_5264_ = v_reuseFailAlloc_5265_;
goto v_reusejp_5263_;
}
v_reusejp_5263_:
{
return v___x_5264_;
}
}
else
{
lean_object* v_val_5266_; 
lean_del_object(v___x_5251_);
lean_dec(v_val_5249_);
v_val_5266_ = lean_ctor_get(v___x_5256_, 0);
lean_inc(v_val_5266_);
lean_dec_ref_known(v___x_5256_, 1);
v___y_5224_ = v___y_5237_;
v___y_5225_ = v___y_5238_;
v_now_5226_ = v_val_5266_;
goto v___jp_5223_;
}
}
}
}
v___jp_5268_:
{
if (v___y_5271_ == 0)
{
lean_object* v_store_x3f_5272_; 
v_store_x3f_5272_ = lean_ctor_get(v_args_5203_, 2);
if (lean_obj_tag(v_store_x3f_5272_) == 0)
{
lean_dec(v___y_5270_);
lean_dec(v_hold_x3f_5212_);
lean_dec(v_now_x3f_5210_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
goto v___jp_5206_;
}
else
{
lean_object* v_val_5273_; uint8_t v___x_5274_; 
v_val_5273_ = lean_ctor_get(v_store_x3f_5272_, 0);
v___x_5274_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(v_val_5273_);
if (v___x_5274_ == 0)
{
lean_dec(v___y_5270_);
lean_dec(v_hold_x3f_5212_);
lean_dec(v_now_x3f_5210_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
goto v___jp_5206_;
}
else
{
v___y_5237_ = v___y_5269_;
v___y_5238_ = v___y_5270_;
goto v___jp_5236_;
}
}
}
else
{
v___y_5237_ = v___y_5269_;
v___y_5238_ = v___y_5270_;
goto v___jp_5236_;
}
}
v___jp_5275_:
{
if (lean_obj_tag(v_now_x3f_5210_) == 0)
{
if (lean_obj_tag(v_hold_x3f_5212_) == 0)
{
v___y_5237_ = v___y_5277_;
v___y_5238_ = v___y_5276_;
goto v___jp_5236_;
}
else
{
v___y_5269_ = v___y_5277_;
v___y_5270_ = v___y_5276_;
v___y_5271_ = v___y_5277_;
goto v___jp_5268_;
}
}
else
{
v___y_5269_ = v___y_5277_;
v___y_5270_ = v___y_5276_;
v___y_5271_ = v___y_5277_;
goto v___jp_5268_;
}
}
v___jp_5278_:
{
if (v_localStore_5211_ == 0)
{
lean_object* v_store_x3f_5280_; 
v_store_x3f_5280_ = lean_ctor_get(v_args_5203_, 2);
if (lean_obj_tag(v_store_x3f_5280_) == 0)
{
v___y_5276_ = v___y_5279_;
v___y_5277_ = v_localStore_5211_;
goto v___jp_5275_;
}
else
{
lean_object* v_val_5281_; uint8_t v___x_5282_; 
v_val_5281_ = lean_ctor_get(v_store_x3f_5280_, 0);
v___x_5282_ = l_Lake_Usage_isStoreUrl(v_val_5281_);
if (v___x_5282_ == 0)
{
uint8_t v___x_5283_; 
v___x_5283_ = 1;
v___y_5276_ = v___y_5279_;
v___y_5277_ = v___x_5283_;
goto v___jp_5275_;
}
else
{
v___y_5276_ = v___y_5279_;
v___y_5277_ = v_localStore_5211_;
goto v___jp_5275_;
}
}
}
else
{
v___y_5276_ = v___y_5279_;
v___y_5277_ = v_localStore_5211_;
goto v___jp_5275_;
}
}
v___jp_5284_:
{
if (v_localStore_5211_ == 0)
{
v___y_5279_ = v_unreferencedFor_5285_;
goto v___jp_5278_;
}
else
{
lean_object* v_store_x3f_5286_; 
v_store_x3f_5286_ = lean_ctor_get(v_args_5203_, 2);
lean_inc(v_store_x3f_5286_);
if (lean_obj_tag(v_store_x3f_5286_) == 0)
{
v___y_5279_ = v_unreferencedFor_5285_;
goto v___jp_5278_;
}
else
{
lean_object* v_val_5287_; lean_object* v___x_5289_; uint8_t v_isShared_5290_; uint8_t v_isSharedCheck_5296_; 
v_val_5287_ = lean_ctor_get(v_store_x3f_5286_, 0);
v_isSharedCheck_5296_ = !lean_is_exclusive(v_store_x3f_5286_);
if (v_isSharedCheck_5296_ == 0)
{
v___x_5289_ = v_store_x3f_5286_;
v_isShared_5290_ = v_isSharedCheck_5296_;
goto v_resetjp_5288_;
}
else
{
lean_inc(v_val_5287_);
lean_dec(v_store_x3f_5286_);
v___x_5289_ = lean_box(0);
v_isShared_5290_ = v_isSharedCheck_5296_;
goto v_resetjp_5288_;
}
v_resetjp_5288_:
{
uint8_t v___x_5291_; 
v___x_5291_ = l_Lake_Usage_isStoreUrl(v_val_5287_);
lean_dec(v_val_5287_);
if (v___x_5291_ == 0)
{
lean_del_object(v___x_5289_);
v___y_5279_ = v_unreferencedFor_5285_;
goto v___jp_5278_;
}
else
{
lean_object* v___x_5292_; lean_object* v___x_5294_; 
lean_dec(v_unreferencedFor_5285_);
lean_dec(v_hold_x3f_5212_);
lean_dec(v_now_x3f_5210_);
lean_dec_ref(v_args_5203_);
lean_dec_ref(v_sel_5202_);
v___x_5292_ = lean_obj_once(&l_Lake_Usage_gcCli___closed__6, &l_Lake_Usage_gcCli___closed__6_once, _init_l_Lake_Usage_gcCli___closed__6);
if (v_isShared_5290_ == 0)
{
lean_ctor_set(v___x_5289_, 0, v___x_5292_);
v___x_5294_ = v___x_5289_;
goto v_reusejp_5293_;
}
else
{
lean_object* v_reuseFailAlloc_5295_; 
v_reuseFailAlloc_5295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5295_, 0, v___x_5292_);
v___x_5294_ = v_reuseFailAlloc_5295_;
goto v_reusejp_5293_;
}
v_reusejp_5293_:
{
return v___x_5294_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___boxed(lean_object* v_sel_5314_, lean_object* v_args_5315_, lean_object* v_sargs_5316_, lean_object* v_a_5317_){
_start:
{
lean_object* v_res_5318_; 
v_res_5318_ = l_Lake_Usage_gcCli(v_sel_5314_, v_args_5315_, v_sargs_5316_);
return v_res_5318_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli(lean_object* v_sel_5319_, lean_object* v_args_5320_, lean_object* v_sargs_5321_, uint8_t v_json_5322_){
_start:
{
lean_object* v_manifest_x3f_5324_; 
v_manifest_x3f_5324_ = lean_ctor_get(v_sargs_5321_, 6);
if (lean_obj_tag(v_manifest_x3f_5324_) == 0)
{
lean_object* v___x_5325_; 
lean_dec_ref(v_sargs_5321_);
v___x_5325_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile(v_sel_5319_, v_args_5320_, v_json_5322_);
return v___x_5325_;
}
else
{
lean_object* v_val_5326_; lean_object* v___x_5327_; 
v_val_5326_ = lean_ctor_get(v_manifest_x3f_5324_, 0);
lean_inc(v_val_5326_);
v___x_5327_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest(v_sel_5319_, v_args_5320_, v_sargs_5321_, v_val_5326_);
return v___x_5327_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli___boxed(lean_object* v_sel_5328_, lean_object* v_args_5329_, lean_object* v_sargs_5330_, lean_object* v_json_5331_, lean_object* v_a_5332_){
_start:
{
uint8_t v_json_boxed_5333_; lean_object* v_res_5334_; 
v_json_boxed_5333_ = lean_unbox(v_json_5331_);
v_res_5334_ = l_Lake_Usage_entriesCli(v_sel_5328_, v_args_5329_, v_sargs_5330_, v_json_boxed_5333_);
return v_res_5334_;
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
