// Lean compiler output
// Module: Lake.Load.Lean.Elab
// Imports: public import Lake.Load.Config import Lean.Compiler.IR.CompilerM import Lean.Elab.Frontend import Lake.DSL.Extensions import Lake.Util.IO import Lake.Util.JsonObject import Init.System.Platform import Lake.DSL.AttributesCore import Lean.Util.ToolchainDigest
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImport_beq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_instInhabitedPersistentEnvExtension___redArg();
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_Lake_uniqueTmpPath(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_IO_FS_writeBinFile(lean_object*, lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint64_t l_Lean_instHashableImport_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_enable_initializer_execution();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
extern lean_object* l_Lean_persistentEnvExtensionsRef;
lean_object* l_Lean_mkExtNameMap(lean_object*);
lean_object* l_Lean_ModuleData_entries(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_rewind(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_prim_handle_truncate(lean_object*);
lean_object* l_Lake_uniqueTmpSuffix();
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_System_Platform_target;
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lake_LogEntry_ofMessage(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_parseHeader(lean_object*);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
extern lean_object* l_Lake_nameExt;
extern lean_object* l_Lake_dirExt;
extern lean_object* l_Lake_optsExt;
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l_Lean_EnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_IO_processCommands(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
size_t lean_usize_shift_left(size_t, size_t);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* l_Lean_writeModule(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_get_line(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
lean_object* l_IO_FS_Handle_readBinToEnd(lean_object*);
lean_object* l_List_range(lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_hex(lean_object*);
lean_object* lean_io_prim_handle_read(lean_object*, size_t);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_computeTextFileHash(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_toolchain_file_sha256(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* lean_io_app_path();
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_String_crlfToLf(lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
lean_object* l_Lake_Env_leanGithash(lean_object*);
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_importModulesUsingCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_importModulesUsingCache___closed__0 = (const lean_object*)&l_Lake_importModulesUsingCache___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_configModuleName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lakefile"};
static const lean_object* l_Lake_configModuleName___closed__0 = (const lean_object*)&l_Lake_configModuleName___closed__0_value;
static const lean_ctor_object l_Lake_configModuleName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_configModuleName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 28, 93, 140, 254, 254, 56, 70)}};
static const lean_object* l_Lake_configModuleName___closed__1 = (const lean_object*)&l_Lake_configModuleName___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_configModuleName = (const lean_object*)&l_Lake_configModuleName___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = ": package configuration has errors"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lake_environment_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_addToEnv___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "packageAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 216, 234, 151, 184, 29, 39, 9)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "packageDepAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value),LEAN_SCALAR_PTR_LITERAL(45, 68, 99, 181, 205, 9, 187, 35)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "postUpdateAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value),LEAN_SCALAR_PTR_LITERAL(85, 79, 83, 54, 241, 232, 152, 172)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scriptAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value),LEAN_SCALAR_PTR_LITERAL(26, 29, 82, 124, 109, 105, 242, 204)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "defaultScriptAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value),LEAN_SCALAR_PTR_LITERAL(102, 220, 227, 87, 142, 243, 134, 10)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanLibAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value),LEAN_SCALAR_PTR_LITERAL(32, 216, 106, 32, 231, 39, 130, 108)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanExeAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value),LEAN_SCALAR_PTR_LITERAL(188, 182, 7, 15, 47, 104, 138, 158)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "externLibAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value),LEAN_SCALAR_PTR_LITERAL(101, 0, 33, 72, 82, 211, 54, 104)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "targetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value),LEAN_SCALAR_PTR_LITERAL(230, 170, 78, 40, 161, 217, 169, 127)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "defaultTargetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value),LEAN_SCALAR_PTR_LITERAL(136, 50, 195, 92, 10, 179, 138, 115)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "testDriverAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value),LEAN_SCALAR_PTR_LITERAL(145, 171, 145, 31, 167, 29, 89, 20)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lintDriverAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value),LEAN_SCALAR_PTR_LITERAL(162, 200, 112, 121, 111, 252, 78, 167)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "moduleFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value),LEAN_SCALAR_PTR_LITERAL(184, 177, 55, 179, 152, 236, 7, 155)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "packageFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value),LEAN_SCALAR_PTR_LITERAL(30, 214, 121, 146, 170, 223, 202, 251)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "libraryFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value),LEAN_SCALAR_PTR_LITERAL(68, 159, 200, 109, 254, 124, 216, 54)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "docStringExt"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value),LEAN_SCALAR_PTR_LITERAL(220, 176, 252, 112, 223, 70, 141, 135)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IR"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "declMapExt"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value),LEAN_SCALAR_PTR_LITERAL(225, 220, 115, 150, 240, 139, 111, 12)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value_aux_1),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value),LEAN_SCALAR_PTR_LITERAL(176, 236, 150, 45, 29, 146, 124, 106)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "libLake_shared.so"};
static const lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__0 = (const lean_object*)&l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__0_value;
static const lean_ctor_object l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__0_value)}};
static const lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__1 = (const lean_object*)&l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___closed__0 = (const lean_object*)&l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sha256-"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bid-"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "/proc/self/maps"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__3_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "(deleted)"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__4_value;
static const lean_array_object l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeIdRef;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId___boxed(lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "+compiler."};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "+lake."};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "platform"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "leanHash"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "configHash"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "options"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value;
static const lean_array_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "expected a `Name`, got '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(lean_object*, lean_object*);
static const lean_string_object l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected a `NameMap`, got '"};
static const lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0 = (const lean_object*)&l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 152, 205, 91, 21, 95, 180)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Load"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(220, 161, 253, 19, 127, 236, 68, 167)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value),LEAN_SCALAR_PTR_LITERAL(253, 154, 30, 39, 33, 163, 227, 110)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(203, 94, 47, 233, 25, 155, 207, 4)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(182, 71, 227, 32, 192, 195, 122, 155)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 249, 1, 41, 61, 175, 29, 187)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ConfigTrace"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value),LEAN_SCALAR_PTR_LITERAL(112, 234, 7, 233, 55, 68, 23, 133)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 160, 71, 192, 5, 128, 186)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 42, 147, 74, 160, 173, 203, 244)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(240, 241, 210, 157, 244, 84, 172, 19)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(226, 162, 205, 82, 193, 115, 8, 28)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value),LEAN_SCALAR_PTR_LITERAL(15, 45, 121, 141, 112, 165, 100, 9)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0(lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "elaborated"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "failure"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "outputSize"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson(lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "ConfigAttemptResult"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__0_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 72, 32, 34, 70, 103, 165, 162)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__1_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__4_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(202, 72, 14, 170, 115, 151, 24, 200)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__8 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__8_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(7, 132, 126, 160, 245, 143, 88, 87)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__12 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__12_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(156, 238, 44, 199, 212, 118, 45, 36)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__16 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__16_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson(lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_configure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_configure_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_wait_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_wait_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 89, .m_capacity = 89, .m_length = 88, .m_data = ": source file was modified during the build (build again to compile the current version)"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___boxed(lean_object**);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__0_value;
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__1_value;
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_importConfigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "invalid configuration file name"};
static const lean_object* l_Lake_importConfigFile___closed__0 = (const lean_object*)&l_Lake_importConfigFile___closed__0_value;
static const lean_ctor_object l_Lake_importConfigFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_importConfigFile___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_importConfigFile___closed__1 = (const lean_object*)&l_Lake_importConfigFile___closed__1_value;
static const lean_string_object l_Lake_importConfigFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l_Lake_importConfigFile___closed__2 = (const lean_object*)&l_Lake_importConfigFile___closed__2_value;
static const lean_string_object l_Lake_importConfigFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_importConfigFile___closed__3 = (const lean_object*)&l_Lake_importConfigFile___closed__3_value;
static const lean_string_object l_Lake_importConfigFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "olean.trace"};
static const lean_object* l_Lake_importConfigFile___closed__4 = (const lean_object*)&l_Lake_importConfigFile___closed__4_value;
static const lean_string_object l_Lake_importConfigFile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "olean.election"};
static const lean_object* l_Lake_importConfigFile___closed__5 = (const lean_object*)&l_Lake_importConfigFile___closed__5_value;
static const lean_string_object l_Lake_importConfigFile___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.attempt"};
static const lean_object* l_Lake_importConfigFile___closed__6 = (const lean_object*)&l_Lake_importConfigFile___closed__6_value;
static const lean_string_object l_Lake_importConfigFile___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "package configuration attempt ended without a result"};
static const lean_object* l_Lake_importConfigFile___closed__7 = (const lean_object*)&l_Lake_importConfigFile___closed__7_value;
static const lean_ctor_object l_Lake_importConfigFile___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_importConfigFile___closed__7_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_importConfigFile___closed__8 = (const lean_object*)&l_Lake_importConfigFile___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_importConfigFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importConfigFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_, &l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_8_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_, &l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_);
v___x_9_ = lean_st_mk_ref(v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2____boxed(lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4(){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_enable_initializer_execution();
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4___boxed(lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4();
return v_res_16_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(lean_object* v_xs_17_, lean_object* v_ys_18_, lean_object* v_x_19_){
_start:
{
lean_object* v_zero_20_; uint8_t v_isZero_21_; 
v_zero_20_ = lean_unsigned_to_nat(0u);
v_isZero_21_ = lean_nat_dec_eq(v_x_19_, v_zero_20_);
if (v_isZero_21_ == 1)
{
lean_dec(v_x_19_);
return v_isZero_21_;
}
else
{
lean_object* v_one_22_; lean_object* v_n_23_; lean_object* v___x_24_; lean_object* v___x_25_; uint8_t v___x_26_; 
v_one_22_ = lean_unsigned_to_nat(1u);
v_n_23_ = lean_nat_sub(v_x_19_, v_one_22_);
lean_dec(v_x_19_);
v___x_24_ = lean_array_fget_borrowed(v_xs_17_, v_n_23_);
v___x_25_ = lean_array_fget_borrowed(v_ys_18_, v_n_23_);
v___x_26_ = l_Lean_instBEqImport_beq(v___x_24_, v___x_25_);
if (v___x_26_ == 0)
{
lean_dec(v_n_23_);
return v___x_26_;
}
else
{
v_x_19_ = v_n_23_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_xs_28_, lean_object* v_ys_29_, lean_object* v_x_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_xs_28_, v_ys_29_, v_x_30_);
lean_dec_ref(v_ys_29_);
lean_dec_ref(v_xs_28_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(lean_object* v_a_33_, lean_object* v_b_34_, lean_object* v_x_35_){
_start:
{
if (lean_obj_tag(v_x_35_) == 0)
{
lean_dec(v_b_34_);
lean_dec_ref(v_a_33_);
return v_x_35_;
}
else
{
lean_object* v_key_36_; lean_object* v_value_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_52_; 
v_key_36_ = lean_ctor_get(v_x_35_, 0);
v_value_37_ = lean_ctor_get(v_x_35_, 1);
v_tail_38_ = lean_ctor_get(v_x_35_, 2);
v_isSharedCheck_52_ = !lean_is_exclusive(v_x_35_);
if (v_isSharedCheck_52_ == 0)
{
v___x_40_ = v_x_35_;
v_isShared_41_ = v_isSharedCheck_52_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_value_37_);
lean_inc(v_key_36_);
lean_dec(v_x_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_52_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_47_ = lean_array_get_size(v_key_36_);
v___x_48_ = lean_array_get_size(v_a_33_);
v___x_49_ = lean_nat_dec_eq(v___x_47_, v___x_48_);
if (v___x_49_ == 0)
{
goto v___jp_42_;
}
else
{
uint8_t v___x_50_; 
v___x_50_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_36_, v_a_33_, v___x_47_);
if (v___x_50_ == 0)
{
goto v___jp_42_;
}
else
{
lean_object* v___x_51_; 
lean_del_object(v___x_40_);
lean_dec(v_value_37_);
lean_dec(v_key_36_);
v___x_51_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_51_, 0, v_a_33_);
lean_ctor_set(v___x_51_, 1, v_b_34_);
lean_ctor_set(v___x_51_, 2, v_tail_38_);
return v___x_51_;
}
}
v___jp_42_:
{
lean_object* v___x_43_; lean_object* v___x_45_; 
v___x_43_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_33_, v_b_34_, v_tail_38_);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 2, v___x_43_);
v___x_45_ = v___x_40_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_key_36_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v_value_37_);
lean_ctor_set(v_reuseFailAlloc_46_, 2, v___x_43_);
v___x_45_ = v_reuseFailAlloc_46_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
return v___x_45_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(lean_object* v_a_53_, lean_object* v_x_54_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
else
{
lean_object* v_key_56_; lean_object* v_tail_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_key_56_ = lean_ctor_get(v_x_54_, 0);
v_tail_57_ = lean_ctor_get(v_x_54_, 2);
v___x_58_ = lean_array_get_size(v_key_56_);
v___x_59_ = lean_array_get_size(v_a_53_);
v___x_60_ = lean_nat_dec_eq(v___x_58_, v___x_59_);
if (v___x_60_ == 0)
{
v_x_54_ = v_tail_57_;
goto _start;
}
else
{
uint8_t v___x_62_; 
v___x_62_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_56_, v_a_53_, v___x_58_);
if (v___x_62_ == 0)
{
v_x_54_ = v_tail_57_;
goto _start;
}
else
{
return v___x_62_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg___boxed(lean_object* v_a_64_, lean_object* v_x_65_){
_start:
{
uint8_t v_res_66_; lean_object* v_r_67_; 
v_res_66_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_64_, v_x_65_);
lean_dec(v_x_65_);
lean_dec_ref(v_a_64_);
v_r_67_ = lean_box(v_res_66_);
return v_r_67_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(lean_object* v_as_68_, size_t v_i_69_, size_t v_stop_70_, uint64_t v_b_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lean_usize_dec_eq(v_i_69_, v_stop_70_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; uint64_t v___x_74_; uint64_t v___x_75_; size_t v___x_76_; size_t v___x_77_; 
v___x_73_ = lean_array_uget_borrowed(v_as_68_, v_i_69_);
v___x_74_ = l_Lean_instHashableImport_hash(v___x_73_);
v___x_75_ = lean_uint64_mix_hash(v_b_71_, v___x_74_);
v___x_76_ = ((size_t)1ULL);
v___x_77_ = lean_usize_add(v_i_69_, v___x_76_);
v_i_69_ = v___x_77_;
v_b_71_ = v___x_75_;
goto _start;
}
else
{
return v_b_71_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1___boxed(lean_object* v_as_79_, lean_object* v_i_80_, lean_object* v_stop_81_, lean_object* v_b_82_){
_start:
{
size_t v_i_boxed_83_; size_t v_stop_boxed_84_; uint64_t v_b_boxed_85_; uint64_t v_res_86_; lean_object* v_r_87_; 
v_i_boxed_83_ = lean_unbox_usize(v_i_80_);
lean_dec(v_i_80_);
v_stop_boxed_84_ = lean_unbox_usize(v_stop_81_);
lean_dec(v_stop_81_);
v_b_boxed_85_ = lean_unbox_uint64(v_b_82_);
lean_dec_ref(v_b_82_);
v_res_86_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_as_79_, v_i_boxed_83_, v_stop_boxed_84_, v_b_boxed_85_);
lean_dec_ref(v_as_79_);
v_r_87_ = lean_box_uint64(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
if (lean_obj_tag(v_x_89_) == 0)
{
return v_x_88_;
}
else
{
lean_object* v_key_90_; lean_object* v_value_91_; lean_object* v_tail_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_123_; 
v_key_90_ = lean_ctor_get(v_x_89_, 0);
v_value_91_ = lean_ctor_get(v_x_89_, 1);
v_tail_92_ = lean_ctor_get(v_x_89_, 2);
v_isSharedCheck_123_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_123_ == 0)
{
v___x_94_ = v_x_89_;
v_isShared_95_ = v_isSharedCheck_123_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_tail_92_);
lean_inc(v_value_91_);
lean_inc(v_key_90_);
lean_dec(v_x_89_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_123_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_96_; uint64_t v___y_98_; uint64_t v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_96_ = lean_array_get_size(v_x_88_);
v___x_116_ = 7ULL;
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_array_get_size(v_key_90_);
v___x_119_ = lean_nat_dec_lt(v___x_117_, v___x_118_);
if (v___x_119_ == 0)
{
v___y_98_ = v___x_116_;
goto v___jp_97_;
}
else
{
size_t v___x_120_; size_t v___x_121_; uint64_t v___x_122_; 
v___x_120_ = ((size_t)0ULL);
v___x_121_ = lean_usize_of_nat(v___x_118_);
v___x_122_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_key_90_, v___x_120_, v___x_121_, v___x_116_);
v___y_98_ = v___x_122_;
goto v___jp_97_;
}
v___jp_97_:
{
uint64_t v___x_99_; uint64_t v___x_100_; uint64_t v_fold_101_; uint64_t v___x_102_; uint64_t v___x_103_; uint64_t v___x_104_; size_t v___x_105_; size_t v___x_106_; size_t v___x_107_; size_t v___x_108_; size_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_99_ = 32ULL;
v___x_100_ = lean_uint64_shift_right(v___y_98_, v___x_99_);
v_fold_101_ = lean_uint64_xor(v___y_98_, v___x_100_);
v___x_102_ = 16ULL;
v___x_103_ = lean_uint64_shift_right(v_fold_101_, v___x_102_);
v___x_104_ = lean_uint64_xor(v_fold_101_, v___x_103_);
v___x_105_ = lean_uint64_to_usize(v___x_104_);
v___x_106_ = lean_usize_of_nat(v___x_96_);
v___x_107_ = ((size_t)1ULL);
v___x_108_ = lean_usize_sub(v___x_106_, v___x_107_);
v___x_109_ = lean_usize_land(v___x_105_, v___x_108_);
v___x_110_ = lean_array_uget_borrowed(v_x_88_, v___x_109_);
lean_inc(v___x_110_);
if (v_isShared_95_ == 0)
{
lean_ctor_set(v___x_94_, 2, v___x_110_);
v___x_112_ = v___x_94_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_key_90_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v_value_91_);
lean_ctor_set(v_reuseFailAlloc_115_, 2, v___x_110_);
v___x_112_ = v_reuseFailAlloc_115_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_113_; 
v___x_113_ = lean_array_uset(v_x_88_, v___x_109_, v___x_112_);
v_x_88_ = v___x_113_;
v_x_89_ = v_tail_92_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(lean_object* v_i_124_, lean_object* v_source_125_, lean_object* v_target_126_){
_start:
{
lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_127_ = lean_array_get_size(v_source_125_);
v___x_128_ = lean_nat_dec_lt(v_i_124_, v___x_127_);
if (v___x_128_ == 0)
{
lean_dec_ref(v_source_125_);
lean_dec(v_i_124_);
return v_target_126_;
}
else
{
lean_object* v_es_129_; lean_object* v___x_130_; lean_object* v_source_131_; lean_object* v_target_132_; lean_object* v___x_133_; lean_object* v___x_134_; 
v_es_129_ = lean_array_fget(v_source_125_, v_i_124_);
v___x_130_ = lean_box(0);
v_source_131_ = lean_array_fset(v_source_125_, v_i_124_, v___x_130_);
v_target_132_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(v_target_126_, v_es_129_);
v___x_133_ = lean_unsigned_to_nat(1u);
v___x_134_ = lean_nat_add(v_i_124_, v___x_133_);
lean_dec(v_i_124_);
v_i_124_ = v___x_134_;
v_source_125_ = v_source_131_;
v_target_126_ = v_target_132_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(lean_object* v_data_136_){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v_nbuckets_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_137_ = lean_array_get_size(v_data_136_);
v___x_138_ = lean_unsigned_to_nat(2u);
v_nbuckets_139_ = lean_nat_mul(v___x_137_, v___x_138_);
v___x_140_ = lean_unsigned_to_nat(0u);
v___x_141_ = lean_box(0);
v___x_142_ = lean_mk_array(v_nbuckets_139_, v___x_141_);
v___x_143_ = lean_array_propagate_mark(v_data_136_, v___x_142_);
v___x_144_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(v___x_140_, v_data_136_, v___x_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(lean_object* v_m_145_, lean_object* v_a_146_, lean_object* v_b_147_){
_start:
{
lean_object* v_size_148_; lean_object* v_buckets_149_; lean_object* v___x_151_; uint8_t v_isShared_152_; uint8_t v_isSharedCheck_200_; 
v_size_148_ = lean_ctor_get(v_m_145_, 0);
v_buckets_149_ = lean_ctor_get(v_m_145_, 1);
v_isSharedCheck_200_ = !lean_is_exclusive(v_m_145_);
if (v_isSharedCheck_200_ == 0)
{
v___x_151_ = v_m_145_;
v_isShared_152_ = v_isSharedCheck_200_;
goto v_resetjp_150_;
}
else
{
lean_inc(v_buckets_149_);
lean_inc(v_size_148_);
lean_dec(v_m_145_);
v___x_151_ = lean_box(0);
v_isShared_152_ = v_isSharedCheck_200_;
goto v_resetjp_150_;
}
v_resetjp_150_:
{
lean_object* v___x_153_; uint64_t v___y_155_; uint64_t v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_153_ = lean_array_get_size(v_buckets_149_);
v___x_193_ = 7ULL;
v___x_194_ = lean_unsigned_to_nat(0u);
v___x_195_ = lean_array_get_size(v_a_146_);
v___x_196_ = lean_nat_dec_lt(v___x_194_, v___x_195_);
if (v___x_196_ == 0)
{
v___y_155_ = v___x_193_;
goto v___jp_154_;
}
else
{
size_t v___x_197_; size_t v___x_198_; uint64_t v___x_199_; 
v___x_197_ = ((size_t)0ULL);
v___x_198_ = lean_usize_of_nat(v___x_195_);
v___x_199_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_a_146_, v___x_197_, v___x_198_, v___x_193_);
v___y_155_ = v___x_199_;
goto v___jp_154_;
}
v___jp_154_:
{
uint64_t v___x_156_; uint64_t v___x_157_; uint64_t v_fold_158_; uint64_t v___x_159_; uint64_t v___x_160_; uint64_t v___x_161_; size_t v___x_162_; size_t v___x_163_; size_t v___x_164_; size_t v___x_165_; size_t v___x_166_; lean_object* v_bkt_167_; uint8_t v___x_168_; 
v___x_156_ = 32ULL;
v___x_157_ = lean_uint64_shift_right(v___y_155_, v___x_156_);
v_fold_158_ = lean_uint64_xor(v___y_155_, v___x_157_);
v___x_159_ = 16ULL;
v___x_160_ = lean_uint64_shift_right(v_fold_158_, v___x_159_);
v___x_161_ = lean_uint64_xor(v_fold_158_, v___x_160_);
v___x_162_ = lean_uint64_to_usize(v___x_161_);
v___x_163_ = lean_usize_of_nat(v___x_153_);
v___x_164_ = ((size_t)1ULL);
v___x_165_ = lean_usize_sub(v___x_163_, v___x_164_);
v___x_166_ = lean_usize_land(v___x_162_, v___x_165_);
v_bkt_167_ = lean_array_uget_borrowed(v_buckets_149_, v___x_166_);
v___x_168_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_146_, v_bkt_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; lean_object* v_size_x27_170_; lean_object* v___x_171_; lean_object* v_buckets_x27_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; 
v___x_169_ = lean_unsigned_to_nat(1u);
v_size_x27_170_ = lean_nat_add(v_size_148_, v___x_169_);
lean_dec(v_size_148_);
lean_inc(v_bkt_167_);
v___x_171_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_171_, 0, v_a_146_);
lean_ctor_set(v___x_171_, 1, v_b_147_);
lean_ctor_set(v___x_171_, 2, v_bkt_167_);
v_buckets_x27_172_ = lean_array_uset(v_buckets_149_, v___x_166_, v___x_171_);
v___x_173_ = lean_unsigned_to_nat(4u);
v___x_174_ = lean_nat_mul(v_size_x27_170_, v___x_173_);
v___x_175_ = lean_unsigned_to_nat(3u);
v___x_176_ = lean_nat_div(v___x_174_, v___x_175_);
lean_dec(v___x_174_);
v___x_177_ = lean_array_get_size(v_buckets_x27_172_);
v___x_178_ = lean_nat_dec_le(v___x_176_, v___x_177_);
lean_dec(v___x_176_);
if (v___x_178_ == 0)
{
lean_object* v_val_179_; lean_object* v___x_181_; 
v_val_179_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(v_buckets_x27_172_);
if (v_isShared_152_ == 0)
{
lean_ctor_set(v___x_151_, 1, v_val_179_);
lean_ctor_set(v___x_151_, 0, v_size_x27_170_);
v___x_181_ = v___x_151_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_size_x27_170_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_val_179_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
else
{
lean_object* v___x_184_; 
if (v_isShared_152_ == 0)
{
lean_ctor_set(v___x_151_, 1, v_buckets_x27_172_);
lean_ctor_set(v___x_151_, 0, v_size_x27_170_);
v___x_184_ = v___x_151_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_size_x27_170_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v_buckets_x27_172_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
else
{
lean_object* v___x_186_; lean_object* v_buckets_x27_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_191_; 
lean_inc(v_bkt_167_);
v___x_186_ = lean_box(0);
v_buckets_x27_187_ = lean_array_uset(v_buckets_149_, v___x_166_, v___x_186_);
v___x_188_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_146_, v_b_147_, v_bkt_167_);
v___x_189_ = lean_array_uset(v_buckets_x27_187_, v___x_166_, v___x_188_);
if (v_isShared_152_ == 0)
{
lean_ctor_set(v___x_151_, 1, v___x_189_);
v___x_191_ = v___x_151_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_size_148_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v___x_189_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(lean_object* v_a_201_, lean_object* v_x_202_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
lean_object* v___x_203_; 
v___x_203_ = lean_box(0);
return v___x_203_;
}
else
{
lean_object* v_key_204_; lean_object* v_value_205_; lean_object* v_tail_206_; lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v_key_204_ = lean_ctor_get(v_x_202_, 0);
v_value_205_ = lean_ctor_get(v_x_202_, 1);
v_tail_206_ = lean_ctor_get(v_x_202_, 2);
v___x_207_ = lean_array_get_size(v_key_204_);
v___x_208_ = lean_array_get_size(v_a_201_);
v___x_209_ = lean_nat_dec_eq(v___x_207_, v___x_208_);
if (v___x_209_ == 0)
{
v_x_202_ = v_tail_206_;
goto _start;
}
else
{
uint8_t v___x_211_; 
v___x_211_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_204_, v_a_201_, v___x_207_);
if (v___x_211_ == 0)
{
v_x_202_ = v_tail_206_;
goto _start;
}
else
{
lean_object* v___x_213_; 
lean_inc(v_value_205_);
v___x_213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_213_, 0, v_value_205_);
return v___x_213_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg___boxed(lean_object* v_a_214_, lean_object* v_x_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_214_, v_x_215_);
lean_dec(v_x_215_);
lean_dec_ref(v_a_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(lean_object* v_m_217_, lean_object* v_a_218_){
_start:
{
lean_object* v_buckets_219_; lean_object* v___x_220_; uint64_t v___y_222_; uint64_t v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v_buckets_219_ = lean_ctor_get(v_m_217_, 1);
v___x_220_ = lean_array_get_size(v_buckets_219_);
v___x_236_ = 7ULL;
v___x_237_ = lean_unsigned_to_nat(0u);
v___x_238_ = lean_array_get_size(v_a_218_);
v___x_239_ = lean_nat_dec_lt(v___x_237_, v___x_238_);
if (v___x_239_ == 0)
{
v___y_222_ = v___x_236_;
goto v___jp_221_;
}
else
{
size_t v___x_240_; size_t v___x_241_; uint64_t v___x_242_; 
v___x_240_ = ((size_t)0ULL);
v___x_241_ = lean_usize_of_nat(v___x_238_);
v___x_242_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_a_218_, v___x_240_, v___x_241_, v___x_236_);
v___y_222_ = v___x_242_;
goto v___jp_221_;
}
v___jp_221_:
{
uint64_t v___x_223_; uint64_t v___x_224_; uint64_t v_fold_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; size_t v___x_229_; size_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_223_ = 32ULL;
v___x_224_ = lean_uint64_shift_right(v___y_222_, v___x_223_);
v_fold_225_ = lean_uint64_xor(v___y_222_, v___x_224_);
v___x_226_ = 16ULL;
v___x_227_ = lean_uint64_shift_right(v_fold_225_, v___x_226_);
v___x_228_ = lean_uint64_xor(v_fold_225_, v___x_227_);
v___x_229_ = lean_uint64_to_usize(v___x_228_);
v___x_230_ = lean_usize_of_nat(v___x_220_);
v___x_231_ = ((size_t)1ULL);
v___x_232_ = lean_usize_sub(v___x_230_, v___x_231_);
v___x_233_ = lean_usize_land(v___x_229_, v___x_232_);
v___x_234_ = lean_array_uget_borrowed(v_buckets_219_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_218_, v___x_234_);
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg___boxed(lean_object* v_m_243_, lean_object* v_a_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v_m_243_, v_a_244_);
lean_dec_ref(v_a_244_);
lean_dec_ref(v_m_243_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache(lean_object* v_imports_248_, lean_object* v_opts_249_, uint32_t v_trustLevel_250_){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_252_ = l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache;
v___x_253_ = lean_st_ref_get(v___x_252_);
v___x_254_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v___x_253_, v_imports_248_);
lean_dec(v___x_253_);
if (lean_obj_tag(v___x_254_) == 1)
{
lean_object* v_val_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_262_; 
lean_dec_ref(v_opts_249_);
lean_dec_ref(v_imports_248_);
v_val_255_ = lean_ctor_get(v___x_254_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_262_ == 0)
{
v___x_257_ = v___x_254_;
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_val_255_);
lean_dec(v___x_254_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_260_; 
if (v_isShared_258_ == 0)
{
lean_ctor_set_tag(v___x_257_, 0);
v___x_260_ = v___x_257_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_val_255_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
else
{
lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; uint8_t v___x_266_; uint8_t v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec(v___x_254_);
v___x_263_ = lean_enable_initializer_execution();
v___x_264_ = ((lean_object*)(l_Lake_importModulesUsingCache___closed__0));
v___x_265_ = 0;
v___x_266_ = 1;
v___x_267_ = 2;
v___x_268_ = lean_box(1);
v___x_269_ = lean_box(0);
lean_inc_ref(v_imports_248_);
v___x_270_ = l_Lean_importModules(v_imports_248_, v_opts_249_, v_trustLevel_250_, v___x_264_, v___x_265_, v___x_266_, v___x_267_, v___x_268_, v___x_265_, v___x_269_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v_a_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_281_; 
v_a_271_ = lean_ctor_get(v___x_270_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_281_ == 0)
{
v___x_273_ = v___x_270_;
v_isShared_274_ = v_isSharedCheck_281_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_a_271_);
lean_dec(v___x_270_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_281_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_275_ = lean_st_ref_take(v___x_252_);
lean_inc(v_a_271_);
v___x_276_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(v___x_275_, v_imports_248_, v_a_271_);
v___x_277_ = lean_st_ref_put(v___x_252_, v___x_276_);
if (v_isShared_274_ == 0)
{
v___x_279_ = v___x_273_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_a_271_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
else
{
lean_dec_ref(v_imports_248_);
return v___x_270_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache___boxed(lean_object* v_imports_282_, lean_object* v_opts_283_, lean_object* v_trustLevel_284_, lean_object* v_a_285_){
_start:
{
uint32_t v_trustLevel_boxed_286_; lean_object* v_res_287_; 
v_trustLevel_boxed_286_ = lean_unbox_uint32(v_trustLevel_284_);
lean_dec(v_trustLevel_284_);
v_res_287_ = l_Lake_importModulesUsingCache(v_imports_282_, v_opts_283_, v_trustLevel_boxed_286_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(lean_object* v_00_u03b2_288_, lean_object* v_m_289_, lean_object* v_a_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v_m_289_, v_a_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___boxed(lean_object* v_00_u03b2_292_, lean_object* v_m_293_, lean_object* v_a_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(v_00_u03b2_292_, v_m_293_, v_a_294_);
lean_dec_ref(v_a_294_);
lean_dec_ref(v_m_293_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1(lean_object* v_00_u03b2_296_, lean_object* v_m_297_, lean_object* v_a_298_, lean_object* v_b_299_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(v_m_297_, v_a_298_, v_b_299_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(lean_object* v_00_u03b2_301_, lean_object* v_a_302_, lean_object* v_x_303_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_302_, v_x_303_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___boxed(lean_object* v_00_u03b2_305_, lean_object* v_a_306_, lean_object* v_x_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(v_00_u03b2_305_, v_a_306_, v_x_307_);
lean_dec(v_x_307_);
lean_dec_ref(v_a_306_);
return v_res_308_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(lean_object* v_00_u03b2_309_, lean_object* v_a_310_, lean_object* v_x_311_){
_start:
{
uint8_t v___x_312_; 
v___x_312_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_310_, v_x_311_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___boxed(lean_object* v_00_u03b2_313_, lean_object* v_a_314_, lean_object* v_x_315_){
_start:
{
uint8_t v_res_316_; lean_object* v_r_317_; 
v_res_316_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(v_00_u03b2_313_, v_a_314_, v_x_315_);
lean_dec(v_x_315_);
lean_dec_ref(v_a_314_);
v_r_317_ = lean_box(v_res_316_);
return v_r_317_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4(lean_object* v_00_u03b2_318_, lean_object* v_data_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(v_data_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5(lean_object* v_00_u03b2_321_, lean_object* v_a_322_, lean_object* v_b_323_, lean_object* v_x_324_){
_start:
{
lean_object* v___x_325_; 
v___x_325_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_322_, v_b_323_, v_x_324_);
return v___x_325_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(lean_object* v_xs_326_, lean_object* v_ys_327_, lean_object* v_hsz_328_, lean_object* v_x_329_, lean_object* v_x_330_){
_start:
{
uint8_t v___x_331_; 
v___x_331_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_xs_326_, v_ys_327_, v_x_329_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___boxed(lean_object* v_xs_332_, lean_object* v_ys_333_, lean_object* v_hsz_334_, lean_object* v_x_335_, lean_object* v_x_336_){
_start:
{
uint8_t v_res_337_; lean_object* v_r_338_; 
v_res_337_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(v_xs_332_, v_ys_333_, v_hsz_334_, v_x_335_, v_x_336_);
lean_dec_ref(v_ys_333_);
lean_dec_ref(v_xs_332_);
v_r_338_ = lean_box(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6(lean_object* v_00_u03b2_339_, lean_object* v_i_340_, lean_object* v_source_341_, lean_object* v_target_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(v_i_340_, v_source_341_, v_target_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7(lean_object* v_00_u03b2_344_, lean_object* v_x_345_, lean_object* v_x_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(v_x_345_, v_x_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(lean_object* v_header_349_, lean_object* v_opts_350_, lean_object* v_inputCtx_351_, lean_object* v_a_352_){
_start:
{
uint8_t v___x_354_; lean_object* v_imports_355_; uint32_t v___x_356_; lean_object* v___x_357_; 
v___x_354_ = 1;
lean_inc(v_header_349_);
v_imports_355_ = l_Lean_Elab_HeaderSyntax_imports(v_header_349_, v___x_354_);
v___x_356_ = 1024;
v___x_357_ = l_Lake_importModulesUsingCache(v_imports_355_, v_opts_350_, v___x_356_);
if (lean_obj_tag(v___x_357_) == 0)
{
lean_object* v_a_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_366_; 
lean_dec_ref(v_inputCtx_351_);
lean_dec(v_header_349_);
v_a_358_ = lean_ctor_get(v___x_357_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_357_);
if (v_isSharedCheck_366_ == 0)
{
v___x_360_ = v___x_357_;
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_a_358_);
lean_dec(v___x_357_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_362_, 0, v_a_358_);
lean_ctor_set(v___x_362_, 1, v_a_352_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 0, v___x_362_);
v___x_364_ = v___x_360_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
else
{
lean_object* v_a_367_; lean_object* v_fileName_368_; lean_object* v_fileMap_369_; uint8_t v___x_370_; lean_object* v___y_372_; lean_object* v___x_401_; 
v_a_367_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_a_367_);
lean_dec_ref_known(v___x_357_, 1);
v_fileName_368_ = lean_ctor_get(v_inputCtx_351_, 1);
lean_inc_ref(v_fileName_368_);
v_fileMap_369_ = lean_ctor_get(v_inputCtx_351_, 2);
lean_inc_ref(v_fileMap_369_);
lean_dec_ref(v_inputCtx_351_);
v___x_370_ = 0;
v___x_401_ = l_Lean_Syntax_getPos_x3f(v_header_349_, v___x_370_);
lean_dec(v_header_349_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_object* v___x_402_; 
v___x_402_ = lean_unsigned_to_nat(0u);
v___y_372_ = v___x_402_;
goto v___jp_371_;
}
else
{
lean_object* v_val_403_; 
v_val_403_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_val_403_);
lean_dec_ref_known(v___x_401_, 1);
v___y_372_ = v_val_403_;
goto v___jp_371_;
}
v___jp_371_:
{
lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; uint32_t v___x_382_; lean_object* v___x_383_; 
v___x_373_ = l_Lean_FileMap_toPosition(v_fileMap_369_, v___y_372_);
lean_dec(v___y_372_);
v___x_374_ = lean_box(0);
v___x_375_ = 2;
v___x_376_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0));
v___x_377_ = lean_io_error_to_string(v_a_367_);
v___x_378_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_378_, 0, v___x_377_);
v___x_379_ = l_Lean_MessageData_ofFormat(v___x_378_);
v___x_380_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_380_, 0, v_fileName_368_);
lean_ctor_set(v___x_380_, 1, v___x_373_);
lean_ctor_set(v___x_380_, 2, v___x_374_);
lean_ctor_set(v___x_380_, 3, v___x_376_);
lean_ctor_set(v___x_380_, 4, v___x_379_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5, v___x_370_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5 + 1, v___x_375_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5 + 2, v___x_370_);
v___x_381_ = l_Lean_MessageLog_add(v___x_380_, v_a_352_);
v___x_382_ = 0;
v___x_383_ = l_Lean_mkEmptyEnvironment(v___x_382_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v_a_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_392_; 
v_a_384_ = lean_ctor_get(v___x_383_, 0);
v_isSharedCheck_392_ = !lean_is_exclusive(v___x_383_);
if (v_isSharedCheck_392_ == 0)
{
v___x_386_ = v___x_383_;
v_isShared_387_ = v_isSharedCheck_392_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_a_384_);
lean_dec(v___x_383_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_392_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_388_; lean_object* v___x_390_; 
v___x_388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_388_, 0, v_a_384_);
lean_ctor_set(v___x_388_, 1, v___x_381_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 0, v___x_388_);
v___x_390_ = v___x_386_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v___x_388_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
}
else
{
lean_object* v_a_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_400_; 
lean_dec_ref(v___x_381_);
v_a_393_ = lean_ctor_get(v___x_383_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_383_);
if (v_isSharedCheck_400_ == 0)
{
v___x_395_ = v___x_383_;
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_a_393_);
lean_dec(v___x_383_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v___x_398_; 
if (v_isShared_396_ == 0)
{
v___x_398_ = v___x_395_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v_a_393_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___boxed(lean_object* v_header_404_, lean_object* v_opts_405_, lean_object* v_inputCtx_406_, lean_object* v_a_407_, lean_object* v_a_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(v_header_404_, v_opts_405_, v_inputCtx_406_, v_a_407_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(lean_object* v_x_414_, lean_object* v___y_415_){
_start:
{
uint8_t v_isSilent_417_; 
v_isSilent_417_ = lean_ctor_get_uint8(v_x_414_, sizeof(void*)*5 + 2);
if (v_isSilent_417_ == 0)
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_418_ = l_Lake_LogEntry_ofMessage(v_x_414_);
v___x_419_ = lean_box(0);
v___x_420_ = lean_array_push(v___y_415_, v___x_418_);
v___x_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_419_);
lean_ctor_set(v___x_421_, 1, v___x_420_);
return v___x_421_;
}
else
{
lean_object* v___x_422_; lean_object* v___x_423_; 
lean_dec_ref(v_x_414_);
v___x_422_ = lean_box(0);
v___x_423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_423_, 0, v___x_422_);
lean_ctor_set(v___x_423_, 1, v___y_415_);
return v___x_423_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed(lean_object* v_x_424_, lean_object* v___y_425_, lean_object* v___y_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(v_x_424_, v___y_425_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(lean_object* v_f_428_, lean_object* v_as_429_, size_t v_i_430_, size_t v_stop_431_, lean_object* v_b_432_, lean_object* v___y_433_){
_start:
{
uint8_t v___x_435_; 
v___x_435_ = lean_usize_dec_eq(v_i_430_, v_stop_431_);
if (v___x_435_ == 0)
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_array_uget_borrowed(v_as_429_, v_i_430_);
lean_inc_ref(v_f_428_);
lean_inc(v___x_436_);
v___x_437_ = lean_apply_3(v_f_428_, v___x_436_, v___y_433_, lean_box(0));
if (lean_obj_tag(v___x_437_) == 0)
{
lean_object* v_a_438_; lean_object* v_a_439_; size_t v___x_440_; size_t v___x_441_; 
v_a_438_ = lean_ctor_get(v___x_437_, 0);
lean_inc(v_a_438_);
v_a_439_ = lean_ctor_get(v___x_437_, 1);
lean_inc(v_a_439_);
lean_dec_ref_known(v___x_437_, 2);
v___x_440_ = ((size_t)1ULL);
v___x_441_ = lean_usize_add(v_i_430_, v___x_440_);
v_i_430_ = v___x_441_;
v_b_432_ = v_a_438_;
v___y_433_ = v_a_439_;
goto _start;
}
else
{
lean_dec_ref(v_f_428_);
return v___x_437_;
}
}
else
{
lean_object* v___x_443_; 
lean_dec_ref(v_f_428_);
v___x_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_443_, 0, v_b_432_);
lean_ctor_set(v___x_443_, 1, v___y_433_);
return v___x_443_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2___boxed(lean_object* v_f_444_, lean_object* v_as_445_, lean_object* v_i_446_, lean_object* v_stop_447_, lean_object* v_b_448_, lean_object* v___y_449_, lean_object* v___y_450_){
_start:
{
size_t v_i_boxed_451_; size_t v_stop_boxed_452_; lean_object* v_res_453_; 
v_i_boxed_451_ = lean_unbox_usize(v_i_446_);
lean_dec(v_i_446_);
v_stop_boxed_452_ = lean_unbox_usize(v_stop_447_);
lean_dec(v_stop_447_);
v_res_453_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_444_, v_as_445_, v_i_boxed_451_, v_stop_boxed_452_, v_b_448_, v___y_449_);
lean_dec_ref(v_as_445_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(lean_object* v_f_454_, lean_object* v_x_455_, lean_object* v___y_456_){
_start:
{
if (lean_obj_tag(v_x_455_) == 0)
{
lean_object* v_cs_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; 
v_cs_458_ = lean_ctor_get(v_x_455_, 0);
v___x_459_ = lean_unsigned_to_nat(0u);
v___x_460_ = lean_array_get_size(v_cs_458_);
v___x_461_ = lean_box(0);
v___x_462_ = lean_nat_dec_lt(v___x_459_, v___x_460_);
if (v___x_462_ == 0)
{
lean_object* v___x_463_; 
lean_dec_ref(v_f_454_);
v___x_463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_461_);
lean_ctor_set(v___x_463_, 1, v___y_456_);
return v___x_463_;
}
else
{
size_t v___x_464_; size_t v___x_465_; lean_object* v___x_466_; 
v___x_464_ = ((size_t)0ULL);
v___x_465_ = lean_usize_of_nat(v___x_460_);
v___x_466_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_454_, v_cs_458_, v___x_464_, v___x_465_, v___x_461_, v___y_456_);
return v___x_466_;
}
}
else
{
lean_object* v_vs_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v_vs_467_ = lean_ctor_get(v_x_455_, 0);
v___x_468_ = lean_unsigned_to_nat(0u);
v___x_469_ = lean_array_get_size(v_vs_467_);
v___x_470_ = lean_box(0);
v___x_471_ = lean_nat_dec_lt(v___x_468_, v___x_469_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; 
lean_dec_ref(v_f_454_);
v___x_472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_472_, 0, v___x_470_);
lean_ctor_set(v___x_472_, 1, v___y_456_);
return v___x_472_;
}
else
{
size_t v___x_473_; size_t v___x_474_; lean_object* v___x_475_; 
v___x_473_ = ((size_t)0ULL);
v___x_474_ = lean_usize_of_nat(v___x_469_);
v___x_475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_454_, v_vs_467_, v___x_473_, v___x_474_, v___x_470_, v___y_456_);
return v___x_475_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(lean_object* v_f_476_, lean_object* v_as_477_, size_t v_i_478_, size_t v_stop_479_, lean_object* v_b_480_, lean_object* v___y_481_){
_start:
{
uint8_t v___x_483_; 
v___x_483_ = lean_usize_dec_eq(v_i_478_, v_stop_479_);
if (v___x_483_ == 0)
{
lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_484_ = lean_array_uget_borrowed(v_as_477_, v_i_478_);
lean_inc_ref(v_f_476_);
v___x_485_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_476_, v___x_484_, v___y_481_);
if (lean_obj_tag(v___x_485_) == 0)
{
lean_object* v_a_486_; lean_object* v_a_487_; size_t v___x_488_; size_t v___x_489_; 
v_a_486_ = lean_ctor_get(v___x_485_, 0);
lean_inc(v_a_486_);
v_a_487_ = lean_ctor_get(v___x_485_, 1);
lean_inc(v_a_487_);
lean_dec_ref_known(v___x_485_, 2);
v___x_488_ = ((size_t)1ULL);
v___x_489_ = lean_usize_add(v_i_478_, v___x_488_);
v_i_478_ = v___x_489_;
v_b_480_ = v_a_486_;
v___y_481_ = v_a_487_;
goto _start;
}
else
{
lean_dec_ref(v_f_476_);
return v___x_485_;
}
}
else
{
lean_object* v___x_491_; 
lean_dec_ref(v_f_476_);
v___x_491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_491_, 0, v_b_480_);
lean_ctor_set(v___x_491_, 1, v___y_481_);
return v___x_491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_f_492_, lean_object* v_as_493_, lean_object* v_i_494_, lean_object* v_stop_495_, lean_object* v_b_496_, lean_object* v___y_497_, lean_object* v___y_498_){
_start:
{
size_t v_i_boxed_499_; size_t v_stop_boxed_500_; lean_object* v_res_501_; 
v_i_boxed_499_ = lean_unbox_usize(v_i_494_);
lean_dec(v_i_494_);
v_stop_boxed_500_ = lean_unbox_usize(v_stop_495_);
lean_dec(v_stop_495_);
v_res_501_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_492_, v_as_493_, v_i_boxed_499_, v_stop_boxed_500_, v_b_496_, v___y_497_);
lean_dec_ref(v_as_493_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_f_502_, lean_object* v_x_503_, lean_object* v___y_504_, lean_object* v___y_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_502_, v_x_503_, v___y_504_);
lean_dec_ref(v_x_503_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(lean_object* v_f_507_, lean_object* v_t_508_, lean_object* v___y_509_){
_start:
{
lean_object* v_root_511_; lean_object* v_tail_512_; lean_object* v___x_513_; 
v_root_511_ = lean_ctor_get(v_t_508_, 0);
v_tail_512_ = lean_ctor_get(v_t_508_, 1);
lean_inc_ref(v_f_507_);
v___x_513_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_507_, v_root_511_, v___y_509_);
if (lean_obj_tag(v___x_513_) == 0)
{
lean_object* v_a_514_; lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_528_; 
v_a_514_ = lean_ctor_get(v___x_513_, 1);
v_isSharedCheck_528_ = !lean_is_exclusive(v___x_513_);
if (v_isSharedCheck_528_ == 0)
{
lean_object* v_unused_529_; 
v_unused_529_ = lean_ctor_get(v___x_513_, 0);
lean_dec(v_unused_529_);
v___x_516_ = v___x_513_;
v_isShared_517_ = v_isSharedCheck_528_;
goto v_resetjp_515_;
}
else
{
lean_inc(v_a_514_);
lean_dec(v___x_513_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_528_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_518_ = lean_unsigned_to_nat(0u);
v___x_519_ = lean_array_get_size(v_tail_512_);
v___x_520_ = lean_box(0);
v___x_521_ = lean_nat_dec_lt(v___x_518_, v___x_519_);
if (v___x_521_ == 0)
{
lean_object* v___x_523_; 
lean_dec_ref(v_f_507_);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 0, v___x_520_);
v___x_523_ = v___x_516_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v___x_520_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_a_514_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
else
{
size_t v___x_525_; size_t v___x_526_; lean_object* v___x_527_; 
lean_del_object(v___x_516_);
v___x_525_ = ((size_t)0ULL);
v___x_526_ = lean_usize_of_nat(v___x_519_);
v___x_527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_507_, v_tail_512_, v___x_525_, v___x_526_, v___x_520_, v_a_514_);
return v___x_527_;
}
}
}
else
{
lean_dec_ref(v_f_507_);
return v___x_513_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3___boxed(lean_object* v_f_530_, lean_object* v_t_531_, lean_object* v___y_532_, lean_object* v___y_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(v_f_530_, v_t_531_, v___y_532_);
lean_dec_ref(v_t_531_);
return v_res_534_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0(void){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(lean_object* v_f_536_, lean_object* v_x_537_, size_t v_x_538_, size_t v_x_539_, lean_object* v___y_540_){
_start:
{
if (lean_obj_tag(v_x_537_) == 0)
{
lean_object* v_cs_542_; lean_object* v___x_543_; size_t v___x_544_; lean_object* v_j_545_; lean_object* v___x_546_; size_t v___x_547_; size_t v___x_548_; size_t v___x_549_; size_t v___x_550_; size_t v___x_551_; size_t v___x_552_; lean_object* v___x_553_; 
v_cs_542_ = lean_ctor_get(v_x_537_, 0);
v___x_543_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0);
v___x_544_ = lean_usize_shift_right(v_x_538_, v_x_539_);
v_j_545_ = lean_usize_to_nat(v___x_544_);
v___x_546_ = lean_array_get_borrowed(v___x_543_, v_cs_542_, v_j_545_);
v___x_547_ = ((size_t)1ULL);
v___x_548_ = lean_usize_shift_left(v___x_547_, v_x_539_);
v___x_549_ = lean_usize_sub(v___x_548_, v___x_547_);
v___x_550_ = lean_usize_land(v_x_538_, v___x_549_);
v___x_551_ = ((size_t)5ULL);
v___x_552_ = lean_usize_sub(v_x_539_, v___x_551_);
lean_inc_ref(v_f_536_);
v___x_553_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_536_, v___x_546_, v___x_550_, v___x_552_, v___y_540_);
if (lean_obj_tag(v___x_553_) == 0)
{
lean_object* v_a_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_569_; 
v_a_554_ = lean_ctor_get(v___x_553_, 1);
v_isSharedCheck_569_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_569_ == 0)
{
lean_object* v_unused_570_; 
v_unused_570_ = lean_ctor_get(v___x_553_, 0);
lean_dec(v_unused_570_);
v___x_556_ = v___x_553_;
v_isShared_557_ = v_isSharedCheck_569_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_a_554_);
lean_dec(v___x_553_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_569_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; 
v___x_558_ = lean_unsigned_to_nat(1u);
v___x_559_ = lean_nat_add(v_j_545_, v___x_558_);
lean_dec(v_j_545_);
v___x_560_ = lean_array_get_size(v_cs_542_);
v___x_561_ = lean_box(0);
v___x_562_ = lean_nat_dec_lt(v___x_559_, v___x_560_);
if (v___x_562_ == 0)
{
lean_object* v___x_564_; 
lean_dec(v___x_559_);
lean_dec_ref(v_f_536_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_561_);
v___x_564_ = v___x_556_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_561_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v_a_554_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
return v___x_564_;
}
}
else
{
size_t v___x_566_; size_t v___x_567_; lean_object* v___x_568_; 
lean_del_object(v___x_556_);
v___x_566_ = lean_usize_of_nat(v___x_559_);
lean_dec(v___x_559_);
v___x_567_ = lean_usize_of_nat(v___x_560_);
v___x_568_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_536_, v_cs_542_, v___x_566_, v___x_567_, v___x_561_, v_a_554_);
return v___x_568_;
}
}
}
else
{
lean_dec(v_j_545_);
lean_dec_ref(v_f_536_);
return v___x_553_;
}
}
else
{
lean_object* v_vs_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_vs_571_ = lean_ctor_get(v_x_537_, 0);
v___x_572_ = lean_usize_to_nat(v_x_538_);
v___x_573_ = lean_array_get_size(v_vs_571_);
v___x_574_ = lean_box(0);
v___x_575_ = lean_nat_dec_lt(v___x_572_, v___x_573_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; 
lean_dec(v___x_572_);
lean_dec_ref(v_f_536_);
v___x_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_576_, 0, v___x_574_);
lean_ctor_set(v___x_576_, 1, v___y_540_);
return v___x_576_;
}
else
{
size_t v___x_577_; size_t v___x_578_; lean_object* v___x_579_; 
v___x_577_ = lean_usize_of_nat(v___x_572_);
lean_dec(v___x_572_);
v___x_578_ = lean_usize_of_nat(v___x_573_);
v___x_579_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_536_, v_vs_571_, v___x_577_, v___x_578_, v___x_574_, v___y_540_);
return v___x_579_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___boxed(lean_object* v_f_580_, lean_object* v_x_581_, lean_object* v_x_582_, lean_object* v_x_583_, lean_object* v___y_584_, lean_object* v___y_585_){
_start:
{
size_t v_x_10554__boxed_586_; size_t v_x_10555__boxed_587_; lean_object* v_res_588_; 
v_x_10554__boxed_586_ = lean_unbox_usize(v_x_582_);
lean_dec(v_x_582_);
v_x_10555__boxed_587_ = lean_unbox_usize(v_x_583_);
lean_dec(v_x_583_);
v_res_588_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_580_, v_x_581_, v_x_10554__boxed_586_, v_x_10555__boxed_587_, v___y_584_);
lean_dec_ref(v_x_581_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(lean_object* v_f_589_, lean_object* v_t_590_, lean_object* v_start_591_, lean_object* v___y_592_){
_start:
{
lean_object* v___x_594_; uint8_t v___x_595_; 
v___x_594_ = lean_unsigned_to_nat(0u);
v___x_595_ = lean_nat_dec_eq(v_start_591_, v___x_594_);
if (v___x_595_ == 0)
{
lean_object* v_root_596_; lean_object* v_tail_597_; size_t v_shift_598_; lean_object* v_tailOff_599_; uint8_t v___x_600_; 
v_root_596_ = lean_ctor_get(v_t_590_, 0);
v_tail_597_ = lean_ctor_get(v_t_590_, 1);
v_shift_598_ = lean_ctor_get_usize(v_t_590_, 4);
v_tailOff_599_ = lean_ctor_get(v_t_590_, 3);
v___x_600_ = lean_nat_dec_le(v_tailOff_599_, v_start_591_);
if (v___x_600_ == 0)
{
size_t v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_usize_of_nat(v_start_591_);
lean_inc_ref(v_f_589_);
v___x_602_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_589_, v_root_596_, v___x_601_, v_shift_598_, v___y_592_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_616_; 
v_a_603_ = lean_ctor_get(v___x_602_, 1);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_602_);
if (v_isSharedCheck_616_ == 0)
{
lean_object* v_unused_617_; 
v_unused_617_ = lean_ctor_get(v___x_602_, 0);
lean_dec(v_unused_617_);
v___x_605_ = v___x_602_;
v_isShared_606_ = v_isSharedCheck_616_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_a_603_);
lean_dec(v___x_602_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_616_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_607_ = lean_array_get_size(v_tail_597_);
v___x_608_ = lean_box(0);
v___x_609_ = lean_nat_dec_lt(v___x_594_, v___x_607_);
if (v___x_609_ == 0)
{
lean_object* v___x_611_; 
lean_dec_ref(v_f_589_);
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 0, v___x_608_);
v___x_611_ = v___x_605_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v___x_608_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_a_603_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
else
{
size_t v___x_613_; size_t v___x_614_; lean_object* v___x_615_; 
lean_del_object(v___x_605_);
v___x_613_ = ((size_t)0ULL);
v___x_614_ = lean_usize_of_nat(v___x_607_);
v___x_615_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_589_, v_tail_597_, v___x_613_, v___x_614_, v___x_608_, v_a_603_);
return v___x_615_;
}
}
}
else
{
lean_dec_ref(v_f_589_);
return v___x_602_;
}
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_618_ = lean_nat_sub(v_start_591_, v_tailOff_599_);
v___x_619_ = lean_array_get_size(v_tail_597_);
v___x_620_ = lean_box(0);
v___x_621_ = lean_nat_dec_lt(v___x_618_, v___x_619_);
if (v___x_621_ == 0)
{
lean_object* v___x_622_; 
lean_dec(v___x_618_);
lean_dec_ref(v_f_589_);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_620_);
lean_ctor_set(v___x_622_, 1, v___y_592_);
return v___x_622_;
}
else
{
size_t v___x_623_; size_t v___x_624_; lean_object* v___x_625_; 
v___x_623_ = lean_usize_of_nat(v___x_618_);
lean_dec(v___x_618_);
v___x_624_ = lean_usize_of_nat(v___x_619_);
v___x_625_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_589_, v_tail_597_, v___x_623_, v___x_624_, v___x_620_, v___y_592_);
return v___x_625_;
}
}
}
else
{
lean_object* v___x_626_; 
v___x_626_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(v_f_589_, v_t_590_, v___y_592_);
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0___boxed(lean_object* v_f_627_, lean_object* v_t_628_, lean_object* v_start_629_, lean_object* v___y_630_, lean_object* v___y_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(v_f_627_, v_t_628_, v_start_629_, v___y_630_);
lean_dec(v_start_629_);
lean_dec_ref(v_t_628_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(lean_object* v_log_633_, lean_object* v_f_634_, lean_object* v___y_635_){
_start:
{
lean_object* v_unreported_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v_unreported_637_ = lean_ctor_get(v_log_633_, 1);
v___x_638_ = lean_unsigned_to_nat(0u);
v___x_639_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(v_f_634_, v_unreported_637_, v___x_638_, v___y_635_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0___boxed(lean_object* v_log_640_, lean_object* v_f_641_, lean_object* v___y_642_, lean_object* v___y_643_){
_start:
{
lean_object* v_res_644_; 
v_res_644_ = l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(v_log_640_, v_f_641_, v___y_642_);
lean_dec_ref(v_log_640_);
return v_res_644_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(lean_object* v_pkgIdx_647_, lean_object* v_pkgName_648_, lean_object* v_pkgDir_649_, lean_object* v_lakeOpts_650_, lean_object* v_leanOpts_651_, lean_object* v_configFile_652_, lean_object* v_input_653_, lean_object* v_a_654_){
_start:
{
lean_object* v___f_656_; uint8_t v___x_657_; lean_object* v___x_658_; lean_object* v_inputCtx_659_; lean_object* v___x_660_; 
v___f_656_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0));
v___x_657_ = 1;
v___x_658_ = lean_string_utf8_byte_size(v_input_653_);
lean_inc_ref(v_configFile_652_);
v_inputCtx_659_ = l_Lean_Parser_mkInputContext___redArg(v_input_653_, v_configFile_652_, v___x_657_, v___x_658_);
lean_inc_ref(v_inputCtx_659_);
v___x_660_ = l_Lean_Parser_parseHeader(v_inputCtx_659_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_759_; 
v_a_661_ = lean_ctor_get(v___x_660_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_759_ == 0)
{
v___x_663_ = v___x_660_;
v_isShared_664_ = v_isSharedCheck_759_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_660_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_759_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v_snd_665_; lean_object* v_fst_666_; lean_object* v_fst_667_; lean_object* v_snd_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_758_; 
v_snd_665_ = lean_ctor_get(v_a_661_, 1);
lean_inc(v_snd_665_);
v_fst_666_ = lean_ctor_get(v_a_661_, 0);
lean_inc(v_fst_666_);
lean_dec(v_a_661_);
v_fst_667_ = lean_ctor_get(v_snd_665_, 0);
v_snd_668_ = lean_ctor_get(v_snd_665_, 1);
v_isSharedCheck_758_ = !lean_is_exclusive(v_snd_665_);
if (v_isSharedCheck_758_ == 0)
{
v___x_670_ = v_snd_665_;
v_isShared_671_ = v_isSharedCheck_758_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_snd_668_);
lean_inc(v_fst_667_);
lean_dec(v_snd_665_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_758_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_672_; 
lean_inc_ref(v_inputCtx_659_);
lean_inc_ref(v_leanOpts_651_);
v___x_672_ = l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(v_fst_666_, v_leanOpts_651_, v_inputCtx_659_, v_snd_668_);
if (lean_obj_tag(v___x_672_) == 0)
{
lean_object* v_a_673_; lean_object* v___x_675_; uint8_t v_isShared_676_; uint8_t v_isSharedCheck_748_; 
v_a_673_ = lean_ctor_get(v___x_672_, 0);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_672_);
if (v_isSharedCheck_748_ == 0)
{
v___x_675_ = v___x_672_;
v_isShared_676_ = v_isSharedCheck_748_;
goto v_resetjp_674_;
}
else
{
lean_inc(v_a_673_);
lean_dec(v___x_672_);
v___x_675_ = lean_box(0);
v_isShared_676_ = v_isSharedCheck_748_;
goto v_resetjp_674_;
}
v_resetjp_674_:
{
lean_object* v_fst_677_; lean_object* v_snd_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_747_; 
v_fst_677_ = lean_ctor_get(v_a_673_, 0);
v_snd_678_ = lean_ctor_get(v_a_673_, 1);
v_isSharedCheck_747_ = !lean_is_exclusive(v_a_673_);
if (v_isSharedCheck_747_ == 0)
{
v___x_680_ = v_a_673_;
v_isShared_681_ = v_isSharedCheck_747_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_snd_678_);
lean_inc(v_fst_677_);
lean_dec(v_a_673_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_747_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_682_; lean_object* v_asyncMode_683_; lean_object* v___x_684_; lean_object* v_asyncMode_685_; lean_object* v___x_686_; lean_object* v_asyncMode_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_691_; 
v___x_682_ = l_Lake_nameExt;
v_asyncMode_683_ = lean_ctor_get(v___x_682_, 2);
v___x_684_ = l_Lake_dirExt;
v_asyncMode_685_ = lean_ctor_get(v___x_684_, 2);
v___x_686_ = l_Lake_optsExt;
v_asyncMode_687_ = lean_ctor_get(v___x_686_, 2);
v___x_688_ = ((lean_object*)(l_Lake_configModuleName));
v___x_689_ = l_Lean_Environment_setMainModule(v_fst_677_, v___x_688_);
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v_pkgName_648_);
lean_ctor_set(v___x_680_, 0, v_pkgIdx_647_);
v___x_691_ = v___x_680_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v_pkgIdx_647_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v_pkgName_648_);
v___x_691_ = v_reuseFailAlloc_746_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_692_ = lean_box(0);
v___x_693_ = l_Lean_EnvExtension_setState___redArg(v___x_682_, v___x_689_, v___x_691_, v_asyncMode_683_, v___x_692_);
if (v_isShared_676_ == 0)
{
lean_ctor_set_tag(v___x_675_, 1);
lean_ctor_set(v___x_675_, 0, v_pkgDir_649_);
v___x_695_ = v___x_675_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_pkgDir_649_);
v___x_695_ = v_reuseFailAlloc_745_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
lean_object* v___x_696_; lean_object* v___x_698_; 
v___x_696_ = l_Lean_EnvExtension_setState___redArg(v___x_684_, v___x_693_, v___x_695_, v_asyncMode_685_, v___x_692_);
if (v_isShared_664_ == 0)
{
lean_ctor_set_tag(v___x_663_, 1);
lean_ctor_set(v___x_663_, 0, v_lakeOpts_650_);
v___x_698_ = v___x_663_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_lakeOpts_650_);
v___x_698_ = v_reuseFailAlloc_744_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_699_ = l_Lean_EnvExtension_setState___redArg(v___x_686_, v___x_696_, v___x_698_, v_asyncMode_687_, v___x_692_);
v___x_700_ = l_Lean_Elab_Command_mkState(v___x_699_, v_snd_678_, v_leanOpts_651_);
v___x_701_ = l_Lean_Elab_IO_processCommands(v_inputCtx_659_, v_fst_667_, v___x_700_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; lean_object* v_commandState_703_; lean_object* v_env_704_; lean_object* v_messages_705_; lean_object* v___x_706_; 
lean_del_object(v___x_670_);
v_a_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_a_702_);
lean_dec_ref_known(v___x_701_, 1);
v_commandState_703_ = lean_ctor_get(v_a_702_, 0);
lean_inc_ref(v_commandState_703_);
lean_dec(v_a_702_);
v_env_704_ = lean_ctor_get(v_commandState_703_, 0);
lean_inc_ref(v_env_704_);
v_messages_705_ = lean_ctor_get(v_commandState_703_, 1);
lean_inc_ref(v_messages_705_);
lean_dec_ref(v_commandState_703_);
v___x_706_ = l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(v_messages_705_, v___f_656_, v_a_654_);
if (lean_obj_tag(v___x_706_) == 0)
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_724_; 
v_a_707_ = lean_ctor_get(v___x_706_, 1);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_724_ == 0)
{
lean_object* v_unused_725_; 
v_unused_725_ = lean_ctor_get(v___x_706_, 0);
lean_dec(v_unused_725_);
v___x_709_ = v___x_706_;
v_isShared_710_ = v_isSharedCheck_724_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v___x_706_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_724_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
uint8_t v___x_711_; 
v___x_711_ = l_Lean_MessageLog_hasErrors(v_messages_705_);
lean_dec_ref(v_messages_705_);
if (v___x_711_ == 0)
{
lean_object* v___x_713_; 
lean_dec_ref(v_configFile_652_);
if (v_isShared_710_ == 0)
{
lean_ctor_set(v___x_709_, 0, v_env_704_);
v___x_713_ = v___x_709_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v_env_704_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_a_707_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
else
{
lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_722_; 
lean_dec_ref(v_env_704_);
v___x_715_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1));
v___x_716_ = lean_string_append(v_configFile_652_, v___x_715_);
v___x_717_ = 3;
v___x_718_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_718_, 0, v___x_716_);
lean_ctor_set_uint8(v___x_718_, sizeof(void*)*1, v___x_717_);
v___x_719_ = lean_array_get_size(v_a_707_);
v___x_720_ = lean_array_push(v_a_707_, v___x_718_);
if (v_isShared_710_ == 0)
{
lean_ctor_set_tag(v___x_709_, 1);
lean_ctor_set(v___x_709_, 1, v___x_720_);
lean_ctor_set(v___x_709_, 0, v___x_719_);
v___x_722_ = v___x_709_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_719_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v___x_720_);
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
else
{
lean_object* v_a_726_; lean_object* v_a_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_734_; 
lean_dec_ref(v_messages_705_);
lean_dec_ref(v_env_704_);
lean_dec_ref(v_configFile_652_);
v_a_726_ = lean_ctor_get(v___x_706_, 0);
v_a_727_ = lean_ctor_get(v___x_706_, 1);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_734_ == 0)
{
v___x_729_ = v___x_706_;
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_a_727_);
lean_inc(v_a_726_);
lean_dec(v___x_706_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_732_; 
if (v_isShared_730_ == 0)
{
v___x_732_ = v___x_729_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_a_726_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v_a_727_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
}
else
{
lean_object* v_a_735_; lean_object* v___x_736_; uint8_t v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_742_; 
lean_dec_ref(v_configFile_652_);
v_a_735_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_a_735_);
lean_dec_ref_known(v___x_701_, 1);
v___x_736_ = lean_io_error_to_string(v_a_735_);
v___x_737_ = 3;
v___x_738_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_738_, 0, v___x_736_);
lean_ctor_set_uint8(v___x_738_, sizeof(void*)*1, v___x_737_);
v___x_739_ = lean_array_get_size(v_a_654_);
v___x_740_ = lean_array_push(v_a_654_, v___x_738_);
if (v_isShared_671_ == 0)
{
lean_ctor_set_tag(v___x_670_, 1);
lean_ctor_set(v___x_670_, 1, v___x_740_);
lean_ctor_set(v___x_670_, 0, v___x_739_);
v___x_742_ = v___x_670_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v___x_739_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v___x_740_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
return v___x_742_;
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
lean_object* v_a_749_; lean_object* v___x_750_; uint8_t v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_756_; 
lean_dec(v_fst_667_);
lean_del_object(v___x_663_);
lean_dec_ref(v_inputCtx_659_);
lean_dec_ref(v_configFile_652_);
lean_dec_ref(v_leanOpts_651_);
lean_dec(v_lakeOpts_650_);
lean_dec_ref(v_pkgDir_649_);
lean_dec(v_pkgName_648_);
lean_dec(v_pkgIdx_647_);
v_a_749_ = lean_ctor_get(v___x_672_, 0);
lean_inc(v_a_749_);
lean_dec_ref_known(v___x_672_, 1);
v___x_750_ = lean_io_error_to_string(v_a_749_);
v___x_751_ = 3;
v___x_752_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_752_, 0, v___x_750_);
lean_ctor_set_uint8(v___x_752_, sizeof(void*)*1, v___x_751_);
v___x_753_ = lean_array_get_size(v_a_654_);
v___x_754_ = lean_array_push(v_a_654_, v___x_752_);
if (v_isShared_671_ == 0)
{
lean_ctor_set_tag(v___x_670_, 1);
lean_ctor_set(v___x_670_, 1, v___x_754_);
lean_ctor_set(v___x_670_, 0, v___x_753_);
v___x_756_ = v___x_670_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v___x_753_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v___x_754_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
}
}
}
else
{
lean_object* v_a_760_; lean_object* v___x_761_; uint8_t v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
lean_dec_ref(v_inputCtx_659_);
lean_dec_ref(v_configFile_652_);
lean_dec_ref(v_leanOpts_651_);
lean_dec(v_lakeOpts_650_);
lean_dec_ref(v_pkgDir_649_);
lean_dec(v_pkgName_648_);
lean_dec(v_pkgIdx_647_);
v_a_760_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_a_760_);
lean_dec_ref_known(v___x_660_, 1);
v___x_761_ = lean_io_error_to_string(v_a_760_);
v___x_762_ = 3;
v___x_763_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_763_, 0, v___x_761_);
lean_ctor_set_uint8(v___x_763_, sizeof(void*)*1, v___x_762_);
v___x_764_ = lean_array_get_size(v_a_654_);
v___x_765_ = lean_array_push(v_a_654_, v___x_763_);
v___x_766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_766_, 0, v___x_764_);
lean_ctor_set(v___x_766_, 1, v___x_765_);
return v___x_766_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___boxed(lean_object* v_pkgIdx_767_, lean_object* v_pkgName_768_, lean_object* v_pkgDir_769_, lean_object* v_lakeOpts_770_, lean_object* v_leanOpts_771_, lean_object* v_configFile_772_, lean_object* v_input_773_, lean_object* v_a_774_, lean_object* v_a_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(v_pkgIdx_767_, v_pkgName_768_, v_pkgDir_769_, v_lakeOpts_770_, v_leanOpts_771_, v_configFile_772_, v_input_773_, v_a_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_addToEnv___boxed(lean_object* v_env_779_, lean_object* v_x_00___x40_Lake_Load_Lean_Elab_1076801777____hygCtx___hyg_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = lake_environment_add(v_env_779_, v_x_00___x40_Lake_Load_Lean_Elab_1076801777____hygCtx___hyg_780_);
return v_res_781_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3(void){
_start:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_787_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2));
v___x_788_ = l_Lean_NameSet_empty;
v___x_789_ = l_Lean_NameSet_insert(v___x_788_, v___x_787_);
return v___x_789_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6(void){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_794_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5));
v___x_795_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3);
v___x_796_ = l_Lean_NameSet_insert(v___x_795_, v___x_794_);
return v___x_796_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_801_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8));
v___x_802_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6);
v___x_803_ = l_Lean_NameSet_insert(v___x_802_, v___x_801_);
return v___x_803_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12(void){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_808_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11));
v___x_809_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9);
v___x_810_ = l_Lean_NameSet_insert(v___x_809_, v___x_808_);
return v___x_810_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15(void){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14));
v___x_816_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12);
v___x_817_ = l_Lean_NameSet_insert(v___x_816_, v___x_815_);
return v___x_817_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17));
v___x_823_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15);
v___x_824_ = l_Lean_NameSet_insert(v___x_823_, v___x_822_);
return v___x_824_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21(void){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_829_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20));
v___x_830_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18);
v___x_831_ = l_Lean_NameSet_insert(v___x_830_, v___x_829_);
return v___x_831_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24(void){
_start:
{
lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_836_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23));
v___x_837_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21);
v___x_838_ = l_Lean_NameSet_insert(v___x_837_, v___x_836_);
return v___x_838_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27(void){
_start:
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v___x_843_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26));
v___x_844_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24);
v___x_845_ = l_Lean_NameSet_insert(v___x_844_, v___x_843_);
return v___x_845_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30(void){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_850_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29));
v___x_851_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27);
v___x_852_ = l_Lean_NameSet_insert(v___x_851_, v___x_850_);
return v___x_852_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33(void){
_start:
{
lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_857_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32));
v___x_858_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30);
v___x_859_ = l_Lean_NameSet_insert(v___x_858_, v___x_857_);
return v___x_859_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36(void){
_start:
{
lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_864_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35));
v___x_865_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33);
v___x_866_ = l_Lean_NameSet_insert(v___x_865_, v___x_864_);
return v___x_866_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39(void){
_start:
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___x_871_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38));
v___x_872_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36);
v___x_873_ = l_Lean_NameSet_insert(v___x_872_, v___x_871_);
return v___x_873_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42(void){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_878_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41));
v___x_879_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39);
v___x_880_ = l_Lean_NameSet_insert(v___x_879_, v___x_878_);
return v___x_880_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45(void){
_start:
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_885_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44));
v___x_886_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42);
v___x_887_ = l_Lean_NameSet_insert(v___x_886_, v___x_885_);
return v___x_887_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49(void){
_start:
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_893_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48));
v___x_894_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45);
v___x_895_ = l_Lean_NameSet_insert(v___x_894_, v___x_893_);
return v___x_895_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53(void){
_start:
{
lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v___x_902_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52));
v___x_903_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49);
v___x_904_ = l_Lean_NameSet_insert(v___x_903_, v___x_902_);
return v___x_904_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts(void){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53);
return v___x_905_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0(void){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = l_Lean_instInhabitedPersistentEnvExtension___redArg();
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(lean_object* v_val_907_, lean_object* v_val_908_, lean_object* v_as_909_, size_t v_i_910_, size_t v_stop_911_, lean_object* v_b_912_){
_start:
{
uint8_t v___x_913_; 
v___x_913_ = lean_usize_dec_eq(v_i_910_, v_stop_911_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; size_t v___x_921_; size_t v___x_922_; 
v___x_914_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0);
v___x_915_ = lean_array_uget_borrowed(v_as_909_, v_i_910_);
v___x_916_ = lean_array_get_borrowed(v___x_914_, v_val_907_, v_val_908_);
v___x_917_ = lean_box(0);
v___x_918_ = lean_box(0);
v___x_919_ = lean_box(0);
lean_inc(v___x_915_);
lean_inc(v___x_916_);
v___x_920_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_916_, v_b_912_, v___x_915_, v___x_917_, v___x_918_, v___x_919_);
v___x_921_ = ((size_t)1ULL);
v___x_922_ = lean_usize_add(v_i_910_, v___x_921_);
v_i_910_ = v___x_922_;
v_b_912_ = v___x_920_;
goto _start;
}
else
{
return v_b_912_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___boxed(lean_object* v_val_924_, lean_object* v_val_925_, lean_object* v_as_926_, lean_object* v_i_927_, lean_object* v_stop_928_, lean_object* v_b_929_){
_start:
{
size_t v_i_boxed_930_; size_t v_stop_boxed_931_; lean_object* v_res_932_; 
v_i_boxed_930_ = lean_unbox_usize(v_i_927_);
lean_dec(v_i_927_);
v_stop_boxed_931_ = lean_unbox_usize(v_stop_928_);
lean_dec(v_stop_928_);
v_res_932_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(v_val_924_, v_val_925_, v_as_926_, v_i_boxed_930_, v_stop_boxed_931_, v_b_929_);
lean_dec_ref(v_as_926_);
lean_dec(v_val_925_);
lean_dec_ref(v_val_924_);
return v_res_932_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(lean_object* v_a_933_, lean_object* v_x_934_){
_start:
{
if (lean_obj_tag(v_x_934_) == 0)
{
lean_object* v___x_935_; 
v___x_935_ = lean_box(0);
return v___x_935_;
}
else
{
lean_object* v_key_936_; lean_object* v_value_937_; lean_object* v_tail_938_; uint8_t v___x_939_; 
v_key_936_ = lean_ctor_get(v_x_934_, 0);
v_value_937_ = lean_ctor_get(v_x_934_, 1);
v_tail_938_ = lean_ctor_get(v_x_934_, 2);
v___x_939_ = lean_name_eq(v_key_936_, v_a_933_);
if (v___x_939_ == 0)
{
v_x_934_ = v_tail_938_;
goto _start;
}
else
{
lean_object* v___x_941_; 
lean_inc(v_value_937_);
v___x_941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_941_, 0, v_value_937_);
return v___x_941_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg___boxed(lean_object* v_a_942_, lean_object* v_x_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_942_, v_x_943_);
lean_dec(v_x_943_);
lean_dec(v_a_942_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(lean_object* v_m_945_, lean_object* v_a_946_){
_start:
{
lean_object* v_buckets_947_; lean_object* v___x_948_; uint64_t v___y_950_; 
v_buckets_947_ = lean_ctor_get(v_m_945_, 1);
v___x_948_ = lean_array_get_size(v_buckets_947_);
if (lean_obj_tag(v_a_946_) == 0)
{
uint64_t v___x_964_; 
v___x_964_ = 1723ULL;
v___y_950_ = v___x_964_;
goto v___jp_949_;
}
else
{
uint64_t v_hash_965_; 
v_hash_965_ = lean_ctor_get_uint64(v_a_946_, sizeof(void*)*2);
v___y_950_ = v_hash_965_;
goto v___jp_949_;
}
v___jp_949_:
{
uint64_t v___x_951_; uint64_t v___x_952_; uint64_t v_fold_953_; uint64_t v___x_954_; uint64_t v___x_955_; uint64_t v___x_956_; size_t v___x_957_; size_t v___x_958_; size_t v___x_959_; size_t v___x_960_; size_t v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_951_ = 32ULL;
v___x_952_ = lean_uint64_shift_right(v___y_950_, v___x_951_);
v_fold_953_ = lean_uint64_xor(v___y_950_, v___x_952_);
v___x_954_ = 16ULL;
v___x_955_ = lean_uint64_shift_right(v_fold_953_, v___x_954_);
v___x_956_ = lean_uint64_xor(v_fold_953_, v___x_955_);
v___x_957_ = lean_uint64_to_usize(v___x_956_);
v___x_958_ = lean_usize_of_nat(v___x_948_);
v___x_959_ = ((size_t)1ULL);
v___x_960_ = lean_usize_sub(v___x_958_, v___x_959_);
v___x_961_ = lean_usize_land(v___x_957_, v___x_960_);
v___x_962_ = lean_array_uget_borrowed(v_buckets_947_, v___x_961_);
v___x_963_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_946_, v___x_962_);
return v___x_963_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg___boxed(lean_object* v_m_966_, lean_object* v_a_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_m_966_, v_a_967_);
lean_dec(v_a_967_);
lean_dec_ref(v_m_966_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(lean_object* v_a_969_, lean_object* v_val_970_, lean_object* v_as_971_, size_t v_i_972_, size_t v_stop_973_, lean_object* v_b_974_){
_start:
{
lean_object* v___y_976_; uint8_t v___x_980_; 
v___x_980_ = lean_usize_dec_eq(v_i_972_, v_stop_973_);
if (v___x_980_ == 0)
{
lean_object* v___x_981_; lean_object* v_fst_982_; lean_object* v_snd_983_; lean_object* v___x_984_; uint8_t v___x_985_; 
v___x_981_ = lean_array_uget_borrowed(v_as_971_, v_i_972_);
v_fst_982_ = lean_ctor_get(v___x_981_, 0);
v_snd_983_ = lean_ctor_get(v___x_981_, 1);
v___x_984_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts;
v___x_985_ = l_Lean_NameSet_contains(v___x_984_, v_fst_982_);
if (v___x_985_ == 0)
{
v___y_976_ = v_b_974_;
goto v___jp_975_;
}
else
{
lean_object* v___x_986_; 
v___x_986_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_a_969_, v_fst_982_);
if (lean_obj_tag(v___x_986_) == 0)
{
v___y_976_ = v_b_974_;
goto v___jp_975_;
}
else
{
lean_object* v_val_987_; lean_object* v___x_988_; lean_object* v___x_989_; uint8_t v___x_990_; 
v_val_987_ = lean_ctor_get(v___x_986_, 0);
lean_inc(v_val_987_);
lean_dec_ref_known(v___x_986_, 1);
v___x_988_ = lean_unsigned_to_nat(0u);
v___x_989_ = lean_array_get_size(v_snd_983_);
v___x_990_ = lean_nat_dec_lt(v___x_988_, v___x_989_);
if (v___x_990_ == 0)
{
lean_dec(v_val_987_);
v___y_976_ = v_b_974_;
goto v___jp_975_;
}
else
{
size_t v___x_991_; size_t v___x_992_; lean_object* v___x_993_; 
v___x_991_ = ((size_t)0ULL);
v___x_992_ = lean_usize_of_nat(v___x_989_);
v___x_993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(v_val_970_, v_val_987_, v_snd_983_, v___x_991_, v___x_992_, v_b_974_);
lean_dec(v_val_987_);
v___y_976_ = v___x_993_;
goto v___jp_975_;
}
}
}
}
else
{
return v_b_974_;
}
v___jp_975_:
{
size_t v___x_977_; size_t v___x_978_; 
v___x_977_ = ((size_t)1ULL);
v___x_978_ = lean_usize_add(v_i_972_, v___x_977_);
v_i_972_ = v___x_978_;
v_b_974_ = v___y_976_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2___boxed(lean_object* v_a_994_, lean_object* v_val_995_, lean_object* v_as_996_, lean_object* v_i_997_, lean_object* v_stop_998_, lean_object* v_b_999_){
_start:
{
size_t v_i_boxed_1000_; size_t v_stop_boxed_1001_; lean_object* v_res_1002_; 
v_i_boxed_1000_ = lean_unbox_usize(v_i_997_);
lean_dec(v_i_997_);
v_stop_boxed_1001_ = lean_unbox_usize(v_stop_998_);
lean_dec(v_stop_998_);
v_res_1002_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(v_a_994_, v_val_995_, v_as_996_, v_i_boxed_1000_, v_stop_boxed_1001_, v_b_999_);
lean_dec_ref(v_as_996_);
lean_dec_ref(v_val_995_);
lean_dec_ref(v_a_994_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(lean_object* v_as_1003_, size_t v_i_1004_, size_t v_stop_1005_, lean_object* v_b_1006_){
_start:
{
uint8_t v___x_1007_; 
v___x_1007_ = lean_usize_dec_eq(v_i_1004_, v_stop_1005_);
if (v___x_1007_ == 0)
{
lean_object* v___x_1008_; lean_object* v___x_1009_; size_t v___x_1010_; size_t v___x_1011_; 
v___x_1008_ = lean_array_uget_borrowed(v_as_1003_, v_i_1004_);
lean_inc(v___x_1008_);
v___x_1009_ = lake_environment_add(v_b_1006_, v___x_1008_);
v___x_1010_ = ((size_t)1ULL);
v___x_1011_ = lean_usize_add(v_i_1004_, v___x_1010_);
v_i_1004_ = v___x_1011_;
v_b_1006_ = v___x_1009_;
goto _start;
}
else
{
return v_b_1006_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3___boxed(lean_object* v_as_1013_, lean_object* v_i_1014_, lean_object* v_stop_1015_, lean_object* v_b_1016_){
_start:
{
size_t v_i_boxed_1017_; size_t v_stop_boxed_1018_; lean_object* v_res_1019_; 
v_i_boxed_1017_ = lean_unbox_usize(v_i_1014_);
lean_dec(v_i_1014_);
v_stop_boxed_1018_ = lean_unbox_usize(v_stop_1015_);
lean_dec(v_stop_1015_);
v_res_1019_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(v_as_1013_, v_i_boxed_1017_, v_stop_boxed_1018_, v_b_1016_);
lean_dec_ref(v_as_1013_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(lean_object* v_olean_1020_, lean_object* v_leanOpts_1021_){
_start:
{
lean_object* v___x_1023_; 
v___x_1023_ = l_Lean_readModuleData(v_olean_1020_);
if (lean_obj_tag(v___x_1023_) == 0)
{
lean_object* v_a_1024_; lean_object* v_fst_1025_; lean_object* v_imports_1026_; lean_object* v_constants_1027_; uint32_t v___x_1028_; lean_object* v___x_1029_; 
v_a_1024_ = lean_ctor_get(v___x_1023_, 0);
lean_inc(v_a_1024_);
lean_dec_ref_known(v___x_1023_, 1);
v_fst_1025_ = lean_ctor_get(v_a_1024_, 0);
lean_inc(v_fst_1025_);
lean_dec(v_a_1024_);
v_imports_1026_ = lean_ctor_get(v_fst_1025_, 0);
v_constants_1027_ = lean_ctor_get(v_fst_1025_, 2);
v___x_1028_ = 1024;
lean_inc_ref(v_imports_1026_);
v___x_1029_ = l_Lake_importModulesUsingCache(v_imports_1026_, v_leanOpts_1021_, v___x_1028_);
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v_a_1030_; lean_object* v___x_1031_; lean_object* v___y_1033_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v_a_1030_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_a_1030_);
lean_dec_ref_known(v___x_1029_, 1);
v___x_1031_ = lean_unsigned_to_nat(0u);
v___x_1062_ = lean_array_get_size(v_constants_1027_);
v___x_1063_ = lean_nat_dec_lt(v___x_1031_, v___x_1062_);
if (v___x_1063_ == 0)
{
v___y_1033_ = v_a_1030_;
goto v___jp_1032_;
}
else
{
size_t v___x_1064_; size_t v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = ((size_t)0ULL);
v___x_1065_ = lean_usize_of_nat(v___x_1062_);
v___x_1066_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(v_constants_1027_, v___x_1064_, v___x_1065_, v_a_1030_);
v___y_1033_ = v___x_1066_;
goto v___jp_1032_;
}
v___jp_1032_:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1034_ = l_Lean_persistentEnvExtensionsRef;
v___x_1035_ = lean_st_ref_get(v___x_1034_);
v___x_1036_ = l_Lean_mkExtNameMap(v___x_1031_);
if (lean_obj_tag(v___x_1036_) == 0)
{
lean_object* v_a_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1053_; 
v_a_1037_ = lean_ctor_get(v___x_1036_, 0);
v_isSharedCheck_1053_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1053_ == 0)
{
v___x_1039_ = v___x_1036_;
v_isShared_1040_ = v_isSharedCheck_1053_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_a_1037_);
lean_dec(v___x_1036_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1053_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v___x_1041_ = l_Lean_ModuleData_entries(v_fst_1025_);
v___x_1042_ = lean_array_get_size(v___x_1041_);
v___x_1043_ = lean_nat_dec_lt(v___x_1031_, v___x_1042_);
if (v___x_1043_ == 0)
{
lean_object* v___x_1045_; 
lean_dec_ref(v___x_1041_);
lean_dec(v_a_1037_);
lean_dec(v___x_1035_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v___y_1033_);
v___x_1045_ = v___x_1039_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v___y_1033_);
v___x_1045_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
return v___x_1045_;
}
}
else
{
size_t v___x_1047_; size_t v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1051_; 
v___x_1047_ = ((size_t)0ULL);
v___x_1048_ = lean_usize_of_nat(v___x_1042_);
v___x_1049_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(v_a_1037_, v___x_1035_, v___x_1041_, v___x_1047_, v___x_1048_, v___y_1033_);
lean_dec_ref(v___x_1041_);
lean_dec(v___x_1035_);
lean_dec(v_a_1037_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v___x_1049_);
v___x_1051_ = v___x_1039_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
}
}
else
{
lean_object* v_a_1054_; lean_object* v___x_1056_; uint8_t v_isShared_1057_; uint8_t v_isSharedCheck_1061_; 
lean_dec(v___x_1035_);
lean_dec_ref(v___y_1033_);
lean_dec(v_fst_1025_);
v_a_1054_ = lean_ctor_get(v___x_1036_, 0);
v_isSharedCheck_1061_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_1056_ = v___x_1036_;
v_isShared_1057_ = v_isSharedCheck_1061_;
goto v_resetjp_1055_;
}
else
{
lean_inc(v_a_1054_);
lean_dec(v___x_1036_);
v___x_1056_ = lean_box(0);
v_isShared_1057_ = v_isSharedCheck_1061_;
goto v_resetjp_1055_;
}
v_resetjp_1055_:
{
lean_object* v___x_1059_; 
if (v_isShared_1057_ == 0)
{
v___x_1059_ = v___x_1056_;
goto v_reusejp_1058_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v_a_1054_);
v___x_1059_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1058_;
}
v_reusejp_1058_:
{
return v___x_1059_;
}
}
}
}
}
else
{
lean_dec(v_fst_1025_);
return v___x_1029_;
}
}
else
{
lean_object* v_a_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1074_; 
lean_dec_ref(v_leanOpts_1021_);
v_a_1067_ = lean_ctor_get(v___x_1023_, 0);
v_isSharedCheck_1074_ = !lean_is_exclusive(v___x_1023_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_1069_ = v___x_1023_;
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_a_1067_);
lean_dec(v___x_1023_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1072_; 
if (v_isShared_1070_ == 0)
{
v___x_1072_ = v___x_1069_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v_a_1067_);
v___x_1072_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
return v___x_1072_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore___boxed(lean_object* v_olean_1075_, lean_object* v_leanOpts_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(v_olean_1075_, v_leanOpts_1076_);
lean_dec_ref(v_olean_1075_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(lean_object* v_00_u03b2_1079_, lean_object* v_m_1080_, lean_object* v_a_1081_){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_m_1080_, v_a_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___boxed(lean_object* v_00_u03b2_1083_, lean_object* v_m_1084_, lean_object* v_a_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(v_00_u03b2_1083_, v_m_1084_, v_a_1085_);
lean_dec(v_a_1085_);
lean_dec_ref(v_m_1084_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(lean_object* v_00_u03b2_1087_, lean_object* v_a_1088_, lean_object* v_x_1089_){
_start:
{
lean_object* v___x_1090_; 
v___x_1090_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_1088_, v_x_1089_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1091_, lean_object* v_a_1092_, lean_object* v_x_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(v_00_u03b2_1091_, v_a_1092_, v_x_1093_);
lean_dec(v_x_1093_);
lean_dec(v_a_1092_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0(lean_object* v_i_1095_, lean_object* v_b_1096_, lean_object* v_x_1097_, lean_object* v_x_1098_){
_start:
{
if (lean_obj_tag(v_x_1098_) == 0)
{
return v_x_1097_;
}
else
{
lean_object* v_head_1099_; lean_object* v_tail_1100_; lean_object* v___x_1101_; uint8_t v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v_head_1099_ = lean_ctor_get(v_x_1098_, 0);
v_tail_1100_ = lean_ctor_get(v_x_1098_, 1);
v___x_1101_ = lean_nat_add(v_i_1095_, v_head_1099_);
v___x_1102_ = lean_byte_array_get(v_b_1096_, v___x_1101_);
lean_dec(v___x_1101_);
v___x_1103_ = lean_uint8_to_nat(v___x_1102_);
v___x_1104_ = lean_unsigned_to_nat(8u);
v___x_1105_ = lean_nat_mul(v___x_1104_, v_head_1099_);
v___x_1106_ = lean_nat_shiftl(v___x_1103_, v___x_1105_);
lean_dec(v___x_1105_);
v___x_1107_ = lean_nat_add(v_x_1097_, v___x_1106_);
lean_dec(v___x_1106_);
lean_dec(v_x_1097_);
v_x_1097_ = v___x_1107_;
v_x_1098_ = v_tail_1100_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0___boxed(lean_object* v_i_1109_, lean_object* v_b_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0(v_i_1109_, v_b_1110_, v_x_1111_, v_x_1112_);
lean_dec(v_x_1112_);
lean_dec_ref(v_b_1110_);
lean_dec(v_i_1109_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(lean_object* v_b_1114_, lean_object* v_i_1115_, lean_object* v_n_1116_){
_start:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; 
v___x_1117_ = lean_nat_add(v_i_1115_, v_n_1116_);
v___x_1118_ = lean_byte_array_size(v_b_1114_);
v___x_1119_ = lean_nat_dec_le(v___x_1117_, v___x_1118_);
lean_dec(v___x_1117_);
if (v___x_1119_ == 0)
{
lean_object* v___x_1120_; 
lean_dec(v_n_1116_);
v___x_1120_ = lean_box(0);
return v___x_1120_;
}
else
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1121_ = lean_unsigned_to_nat(0u);
v___x_1122_ = l_List_range(v_n_1116_);
v___x_1123_ = l_List_foldl___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__0(v_i_1115_, v_b_1114_, v___x_1121_, v___x_1122_);
lean_dec(v___x_1122_);
v___x_1124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
return v___x_1124_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0___boxed(lean_object* v_b_1125_, lean_object* v_i_1126_, lean_object* v_n_1127_){
_start:
{
lean_object* v_res_1128_; 
v_res_1128_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1125_, v_i_1126_, v_n_1127_);
lean_dec(v_i_1126_);
lean_dec_ref(v_b_1125_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg(lean_object* v_val_1131_, lean_object* v_val_1132_, lean_object* v_b_1133_, lean_object* v___x_1134_, lean_object* v_range_1135_, lean_object* v_b_1136_, lean_object* v_i_1137_){
_start:
{
lean_object* v_stop_1138_; lean_object* v_step_1139_; uint8_t v___x_1140_; 
v_stop_1138_ = lean_ctor_get(v_range_1135_, 1);
v_step_1139_ = lean_ctor_get(v_range_1135_, 2);
v___x_1140_ = lean_nat_dec_lt(v_i_1137_, v_stop_1138_);
if (v___x_1140_ == 0)
{
lean_dec(v_i_1137_);
return v_b_1136_;
}
else
{
lean_object* v_snd_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1232_; 
v_snd_1141_ = lean_ctor_get(v_b_1136_, 1);
v_isSharedCheck_1232_ = !lean_is_exclusive(v_b_1136_);
if (v_isSharedCheck_1232_ == 0)
{
lean_object* v_unused_1233_; 
v_unused_1233_ = lean_ctor_get(v_b_1136_, 0);
lean_dec(v_unused_1233_);
v___x_1143_ = v_b_1136_;
v_isShared_1144_ = v_isSharedCheck_1232_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_snd_1141_);
lean_dec(v_b_1136_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1232_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; uint8_t v___x_1149_; 
v___x_1145_ = lean_unsigned_to_nat(12u);
v___x_1146_ = lean_box(0);
v___x_1147_ = lean_nat_add(v_val_1131_, v_val_1132_);
v___x_1148_ = lean_nat_add(v_snd_1141_, v___x_1145_);
v___x_1149_ = lean_nat_dec_lt(v___x_1147_, v___x_1148_);
lean_dec(v___x_1147_);
if (v___x_1149_ == 0)
{
lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___x_1150_ = lean_unsigned_to_nat(4u);
v___x_1151_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1133_, v_snd_1141_, v___x_1150_);
if (lean_obj_tag(v___x_1151_) == 1)
{
lean_object* v_val_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v_val_1152_ = lean_ctor_get(v___x_1151_, 0);
lean_inc(v_val_1152_);
lean_dec_ref_known(v___x_1151_, 1);
v___x_1153_ = lean_nat_add(v_snd_1141_, v___x_1150_);
v___x_1154_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1133_, v___x_1153_, v___x_1150_);
lean_dec(v___x_1153_);
if (lean_obj_tag(v___x_1154_) == 1)
{
lean_object* v_val_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1220_; 
v_val_1155_ = lean_ctor_get(v___x_1154_, 0);
v_isSharedCheck_1220_ = !lean_is_exclusive(v___x_1154_);
if (v_isSharedCheck_1220_ == 0)
{
v___x_1157_ = v___x_1154_;
v_isShared_1158_ = v_isSharedCheck_1220_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_val_1155_);
lean_dec(v___x_1154_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1220_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1159_ = lean_unsigned_to_nat(8u);
v___x_1160_ = lean_nat_add(v_snd_1141_, v___x_1159_);
v___x_1161_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1133_, v___x_1160_, v___x_1150_);
lean_dec(v___x_1160_);
if (lean_obj_tag(v___x_1161_) == 1)
{
lean_object* v_val_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1215_; 
v_val_1162_ = lean_ctor_get(v___x_1161_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1161_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1164_ = v___x_1161_;
v_isShared_1165_ = v_isSharedCheck_1215_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_val_1162_);
lean_dec(v___x_1161_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1215_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1182_; uint8_t v___x_1183_; 
v___x_1166_ = lean_unsigned_to_nat(3u);
v___x_1167_ = lean_nat_add(v_val_1152_, v___x_1166_);
v___x_1168_ = lean_unsigned_to_nat(2u);
v___x_1169_ = lean_nat_shiftr(v___x_1167_, v___x_1168_);
lean_dec(v___x_1167_);
v___x_1170_ = lean_nat_mul(v___x_1169_, v___x_1150_);
lean_dec(v___x_1169_);
v___x_1171_ = lean_nat_add(v___x_1148_, v___x_1170_);
lean_dec(v___x_1170_);
v___x_1182_ = lean_nat_add(v___x_1171_, v_val_1155_);
v___x_1183_ = lean_nat_dec_lt(v___x_1134_, v___x_1182_);
if (v___x_1183_ == 0)
{
uint8_t v___x_1184_; 
v___x_1184_ = lean_nat_dec_eq(v_val_1162_, v___x_1166_);
lean_dec(v_val_1162_);
if (v___x_1184_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v_val_1152_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
uint8_t v___x_1185_; 
v___x_1185_ = lean_nat_dec_eq(v_val_1152_, v___x_1150_);
lean_dec(v_val_1152_);
if (v___x_1185_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
lean_object* v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = lean_unsigned_to_nat(0u);
v___x_1187_ = lean_nat_dec_lt(v___x_1186_, v_val_1155_);
if (v___x_1187_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
uint8_t v___x_1188_; uint8_t v___x_1189_; uint8_t v___x_1190_; 
v___x_1188_ = lean_byte_array_get(v_b_1133_, v___x_1148_);
v___x_1189_ = 71;
v___x_1190_ = lean_uint8_dec_eq(v___x_1188_, v___x_1189_);
if (v___x_1190_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
lean_object* v___x_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; uint8_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1191_ = lean_unsigned_to_nat(1u);
v___x_1192_ = lean_nat_add(v___x_1148_, v___x_1191_);
v___x_1193_ = lean_byte_array_get(v_b_1133_, v___x_1192_);
lean_dec(v___x_1192_);
v___x_1194_ = 78;
v___x_1195_ = lean_uint8_dec_eq(v___x_1193_, v___x_1194_);
if (v___x_1195_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
lean_object* v___x_1196_; uint8_t v___x_1197_; uint8_t v___x_1198_; uint8_t v___x_1199_; 
v___x_1196_ = lean_nat_add(v___x_1148_, v___x_1168_);
v___x_1197_ = lean_byte_array_get(v_b_1133_, v___x_1196_);
lean_dec(v___x_1196_);
v___x_1198_ = 85;
v___x_1199_ = lean_uint8_dec_eq(v___x_1197_, v___x_1198_);
if (v___x_1199_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v___x_1148_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
lean_object* v___x_1200_; uint8_t v___x_1201_; uint8_t v___x_1202_; uint8_t v___x_1203_; 
v___x_1200_ = lean_nat_add(v___x_1148_, v___x_1166_);
lean_dec(v___x_1148_);
v___x_1201_ = lean_byte_array_get(v_b_1133_, v___x_1200_);
lean_dec(v___x_1200_);
v___x_1202_ = 0;
v___x_1203_ = lean_uint8_dec_eq(v___x_1201_, v___x_1202_);
if (v___x_1203_ == 0)
{
lean_dec(v___x_1182_);
lean_del_object(v___x_1164_);
lean_del_object(v___x_1157_);
lean_dec(v_snd_1141_);
goto v___jp_1172_;
}
else
{
lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1207_; 
lean_dec(v_val_1155_);
lean_del_object(v___x_1143_);
lean_dec(v_i_1137_);
v___x_1204_ = l_ByteArray_extract(v_b_1133_, v___x_1171_, v___x_1182_);
lean_dec(v___x_1182_);
v___x_1205_ = l_Lean_Toolchain_hex(v___x_1204_);
lean_dec_ref(v___x_1204_);
if (v_isShared_1165_ == 0)
{
lean_ctor_set(v___x_1164_, 0, v___x_1205_);
v___x_1207_ = v___x_1164_;
goto v_reusejp_1206_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1205_);
v___x_1207_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1206_;
}
v_reusejp_1206_:
{
lean_object* v___x_1209_; 
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 0, v___x_1207_);
v___x_1209_ = v___x_1157_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v___x_1207_);
v___x_1209_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
lean_object* v___x_1210_; 
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1209_);
lean_ctor_set(v___x_1210_, 1, v_snd_1141_);
return v___x_1210_;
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
lean_object* v___x_1213_; lean_object* v___x_1214_; 
lean_dec(v___x_1182_);
lean_dec(v___x_1171_);
lean_del_object(v___x_1164_);
lean_dec(v_val_1162_);
lean_del_object(v___x_1157_);
lean_dec(v_val_1155_);
lean_dec(v_val_1152_);
lean_dec(v___x_1148_);
lean_del_object(v___x_1143_);
lean_dec(v_i_1137_);
v___x_1213_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0));
v___x_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1214_, 0, v___x_1213_);
lean_ctor_set(v___x_1214_, 1, v_snd_1141_);
return v___x_1214_;
}
v___jp_1172_:
{
lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1178_; 
v___x_1173_ = lean_nat_add(v_val_1155_, v___x_1166_);
lean_dec(v_val_1155_);
v___x_1174_ = lean_nat_shiftr(v___x_1173_, v___x_1168_);
lean_dec(v___x_1173_);
v___x_1175_ = lean_nat_mul(v___x_1174_, v___x_1150_);
lean_dec(v___x_1174_);
v___x_1176_ = lean_nat_add(v___x_1171_, v___x_1175_);
lean_dec(v___x_1175_);
lean_dec(v___x_1171_);
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 1, v___x_1176_);
lean_ctor_set(v___x_1143_, 0, v___x_1146_);
v___x_1178_ = v___x_1143_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1146_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v___x_1176_);
v___x_1178_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_nat_add(v_i_1137_, v_step_1139_);
lean_dec(v_i_1137_);
v_b_1136_ = v___x_1178_;
v_i_1137_ = v___x_1179_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1216_; lean_object* v___x_1218_; 
lean_dec(v___x_1161_);
lean_del_object(v___x_1157_);
lean_dec(v_val_1155_);
lean_dec(v_val_1152_);
lean_dec(v___x_1148_);
lean_dec(v_i_1137_);
v___x_1216_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0));
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1216_);
v___x_1218_ = v___x_1143_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___x_1216_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_snd_1141_);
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
else
{
lean_object* v___x_1221_; lean_object* v___x_1223_; 
lean_dec(v___x_1154_);
lean_dec(v_val_1152_);
lean_dec(v___x_1148_);
lean_dec(v_i_1137_);
v___x_1221_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0));
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1221_);
v___x_1223_ = v___x_1143_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v___x_1221_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_snd_1141_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
else
{
lean_object* v___x_1225_; lean_object* v___x_1227_; 
lean_dec(v___x_1151_);
lean_dec(v___x_1148_);
lean_dec(v_i_1137_);
v___x_1225_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___closed__0));
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1225_);
v___x_1227_ = v___x_1143_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v___x_1225_);
lean_ctor_set(v_reuseFailAlloc_1228_, 1, v_snd_1141_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
else
{
lean_object* v___x_1230_; 
lean_dec(v___x_1148_);
lean_dec(v_i_1137_);
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1146_);
v___x_1230_ = v___x_1143_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v___x_1146_);
lean_ctor_set(v_reuseFailAlloc_1231_, 1, v_snd_1141_);
v___x_1230_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
return v___x_1230_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg___boxed(lean_object* v_val_1234_, lean_object* v_val_1235_, lean_object* v_b_1236_, lean_object* v___x_1237_, lean_object* v_range_1238_, lean_object* v_b_1239_, lean_object* v_i_1240_){
_start:
{
lean_object* v_res_1241_; 
v_res_1241_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg(v_val_1234_, v_val_1235_, v_b_1236_, v___x_1237_, v_range_1238_, v_b_1239_, v_i_1240_);
lean_dec_ref(v_range_1238_);
lean_dec(v___x_1237_);
lean_dec_ref(v_b_1236_);
lean_dec(v_val_1235_);
lean_dec(v_val_1234_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg(lean_object* v_val_1253_, lean_object* v_val_1254_, lean_object* v_b_1255_, lean_object* v___x_1256_, lean_object* v_range_1257_, lean_object* v_b_1258_, lean_object* v_i_1259_){
_start:
{
lean_object* v_stop_1260_; lean_object* v_step_1261_; uint8_t v___x_1262_; 
v_stop_1260_ = lean_ctor_get(v_range_1257_, 1);
v_step_1261_ = lean_ctor_get(v_range_1257_, 2);
v___x_1262_ = lean_nat_dec_lt(v_i_1259_, v_stop_1260_);
if (v___x_1262_ == 0)
{
lean_dec(v_i_1259_);
lean_inc_ref(v_b_1258_);
return v_b_1258_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v___x_1263_ = lean_box(0);
v___x_1264_ = lean_nat_mul(v_i_1259_, v_val_1253_);
v___x_1265_ = lean_nat_add(v_val_1254_, v___x_1264_);
lean_dec(v___x_1264_);
v___x_1266_ = lean_unsigned_to_nat(4u);
v___x_1267_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1255_, v___x_1265_, v___x_1266_);
if (lean_obj_tag(v___x_1267_) == 1)
{
lean_object* v_val_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; uint8_t v___x_1274_; 
v_val_1268_ = lean_ctor_get(v___x_1267_, 0);
lean_inc(v_val_1268_);
lean_dec_ref_known(v___x_1267_, 1);
v___x_1269_ = lean_box(0);
v___x_1270_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__0));
v___x_1274_ = lean_nat_dec_eq(v_val_1268_, v___x_1266_);
lean_dec(v_val_1268_);
if (v___x_1274_ == 0)
{
lean_dec(v___x_1265_);
goto v___jp_1271_;
}
else
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1275_ = lean_unsigned_to_nat(8u);
v___x_1276_ = lean_nat_add(v___x_1265_, v___x_1275_);
v___x_1277_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1255_, v___x_1276_, v___x_1275_);
lean_dec(v___x_1276_);
if (lean_obj_tag(v___x_1277_) == 1)
{
lean_object* v_val_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v_val_1278_ = lean_ctor_get(v___x_1277_, 0);
lean_inc(v_val_1278_);
lean_dec_ref_known(v___x_1277_, 1);
v___x_1279_ = lean_unsigned_to_nat(32u);
v___x_1280_ = lean_nat_add(v___x_1265_, v___x_1279_);
lean_dec(v___x_1265_);
v___x_1281_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1255_, v___x_1280_, v___x_1275_);
lean_dec(v___x_1280_);
if (lean_obj_tag(v___x_1281_) == 1)
{
lean_object* v_val_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v_fst_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
v_val_1282_ = lean_ctor_get(v___x_1281_, 0);
lean_inc(v_val_1282_);
lean_dec_ref_known(v___x_1281_, 1);
v___x_1283_ = lean_unsigned_to_nat(0u);
v___x_1284_ = lean_unsigned_to_nat(1u);
v___x_1285_ = lean_unsigned_to_nat(12u);
v___x_1286_ = lean_nat_div(v_val_1282_, v___x_1285_);
v___x_1287_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1283_);
lean_ctor_set(v___x_1287_, 1, v___x_1286_);
lean_ctor_set(v___x_1287_, 2, v___x_1284_);
lean_inc(v_val_1278_);
v___x_1288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1288_, 0, v___x_1269_);
lean_ctor_set(v___x_1288_, 1, v_val_1278_);
v___x_1289_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg(v_val_1278_, v_val_1282_, v_b_1255_, v___x_1256_, v___x_1287_, v___x_1288_, v___x_1283_);
lean_dec_ref_known(v___x_1287_, 3);
lean_dec(v_val_1282_);
lean_dec(v_val_1278_);
v_fst_1290_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1297_ == 0)
{
lean_object* v_unused_1298_; 
v_unused_1298_ = lean_ctor_get(v___x_1289_, 1);
lean_dec(v_unused_1298_);
v___x_1292_ = v___x_1289_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_fst_1290_);
lean_dec(v___x_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
if (lean_obj_tag(v_fst_1290_) == 0)
{
lean_del_object(v___x_1292_);
goto v___jp_1271_;
}
else
{
lean_object* v___x_1295_; 
lean_dec(v_i_1259_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 1, v___x_1263_);
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_fst_1290_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v___x_1263_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
else
{
lean_object* v___x_1299_; 
lean_dec(v___x_1281_);
lean_dec(v_val_1278_);
lean_dec(v_i_1259_);
v___x_1299_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__1));
return v___x_1299_;
}
}
else
{
lean_object* v___x_1300_; 
lean_dec(v___x_1277_);
lean_dec(v___x_1265_);
lean_dec(v_i_1259_);
v___x_1300_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__1));
return v___x_1300_;
}
}
v___jp_1271_:
{
lean_object* v___x_1272_; 
v___x_1272_ = lean_nat_add(v_i_1259_, v_step_1261_);
lean_dec(v_i_1259_);
v_b_1258_ = v___x_1270_;
v_i_1259_ = v___x_1272_;
goto _start;
}
}
else
{
lean_object* v___x_1301_; 
lean_dec(v___x_1267_);
lean_dec(v___x_1265_);
lean_dec(v_i_1259_);
v___x_1301_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__3));
return v___x_1301_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___boxed(lean_object* v_val_1302_, lean_object* v_val_1303_, lean_object* v_b_1304_, lean_object* v___x_1305_, lean_object* v_range_1306_, lean_object* v_b_1307_, lean_object* v_i_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg(v_val_1302_, v_val_1303_, v_b_1304_, v___x_1305_, v_range_1306_, v_b_1307_, v_i_1308_);
lean_dec_ref(v_b_1307_);
lean_dec_ref(v_range_1306_);
lean_dec(v___x_1305_);
lean_dec_ref(v_b_1304_);
lean_dec(v_val_1303_);
lean_dec(v_val_1302_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f(lean_object* v_b_1310_){
_start:
{
lean_object* v___x_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; 
v___x_1311_ = lean_unsigned_to_nat(64u);
v___x_1312_ = lean_byte_array_size(v_b_1310_);
v___x_1313_ = lean_nat_dec_le(v___x_1311_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; 
v___x_1314_ = lean_box(0);
return v___x_1314_;
}
else
{
lean_object* v___x_1315_; uint8_t v___x_1316_; uint8_t v___x_1317_; uint8_t v___x_1318_; 
v___x_1315_ = lean_unsigned_to_nat(0u);
v___x_1316_ = lean_byte_array_get(v_b_1310_, v___x_1315_);
v___x_1317_ = 127;
v___x_1318_ = lean_uint8_dec_eq(v___x_1316_, v___x_1317_);
if (v___x_1318_ == 0)
{
lean_object* v___x_1319_; 
v___x_1319_ = lean_box(0);
return v___x_1319_;
}
else
{
lean_object* v___x_1320_; uint8_t v___x_1321_; uint8_t v___x_1322_; uint8_t v___x_1323_; 
v___x_1320_ = lean_unsigned_to_nat(1u);
v___x_1321_ = lean_byte_array_get(v_b_1310_, v___x_1320_);
v___x_1322_ = 69;
v___x_1323_ = lean_uint8_dec_eq(v___x_1321_, v___x_1322_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; 
v___x_1324_ = lean_box(0);
return v___x_1324_;
}
else
{
lean_object* v___x_1325_; uint8_t v___x_1326_; uint8_t v___x_1327_; uint8_t v___x_1328_; 
v___x_1325_ = lean_unsigned_to_nat(2u);
v___x_1326_ = lean_byte_array_get(v_b_1310_, v___x_1325_);
v___x_1327_ = 76;
v___x_1328_ = lean_uint8_dec_eq(v___x_1326_, v___x_1327_);
if (v___x_1328_ == 0)
{
lean_object* v___x_1329_; 
v___x_1329_ = lean_box(0);
return v___x_1329_;
}
else
{
lean_object* v___x_1330_; uint8_t v___x_1331_; uint8_t v___x_1332_; uint8_t v___x_1333_; 
v___x_1330_ = lean_unsigned_to_nat(3u);
v___x_1331_ = lean_byte_array_get(v_b_1310_, v___x_1330_);
v___x_1332_ = 70;
v___x_1333_ = lean_uint8_dec_eq(v___x_1331_, v___x_1332_);
if (v___x_1333_ == 0)
{
lean_object* v___x_1334_; 
v___x_1334_ = lean_box(0);
return v___x_1334_;
}
else
{
lean_object* v___x_1335_; uint8_t v___x_1336_; uint8_t v___x_1337_; uint8_t v___x_1338_; 
v___x_1335_ = lean_unsigned_to_nat(4u);
v___x_1336_ = lean_byte_array_get(v_b_1310_, v___x_1335_);
v___x_1337_ = 2;
v___x_1338_ = lean_uint8_dec_eq(v___x_1336_, v___x_1337_);
if (v___x_1338_ == 0)
{
lean_object* v___x_1339_; 
v___x_1339_ = lean_box(0);
return v___x_1339_;
}
else
{
lean_object* v___x_1340_; uint8_t v___x_1341_; uint8_t v___x_1342_; uint8_t v___x_1343_; 
v___x_1340_ = lean_unsigned_to_nat(5u);
v___x_1341_ = lean_byte_array_get(v_b_1310_, v___x_1340_);
v___x_1342_ = 1;
v___x_1343_ = lean_uint8_dec_eq(v___x_1341_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
else
{
lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1345_ = lean_unsigned_to_nat(32u);
v___x_1346_ = lean_unsigned_to_nat(8u);
v___x_1347_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1310_, v___x_1345_, v___x_1346_);
if (lean_obj_tag(v___x_1347_) == 1)
{
lean_object* v_val_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v_val_1348_ = lean_ctor_get(v___x_1347_, 0);
lean_inc(v_val_1348_);
lean_dec_ref_known(v___x_1347_, 1);
v___x_1349_ = lean_unsigned_to_nat(54u);
v___x_1350_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1310_, v___x_1349_, v___x_1325_);
if (lean_obj_tag(v___x_1350_) == 1)
{
lean_object* v_val_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; 
v_val_1351_ = lean_ctor_get(v___x_1350_, 0);
lean_inc(v_val_1351_);
lean_dec_ref_known(v___x_1350_, 1);
v___x_1352_ = lean_unsigned_to_nat(56u);
v___x_1353_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___lam__0(v_b_1310_, v___x_1352_, v___x_1325_);
if (lean_obj_tag(v___x_1353_) == 1)
{
lean_object* v_val_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v_fst_1359_; 
v_val_1354_ = lean_ctor_get(v___x_1353_, 0);
lean_inc(v_val_1354_);
lean_dec_ref_known(v___x_1353_, 1);
v___x_1355_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1355_, 0, v___x_1315_);
lean_ctor_set(v___x_1355_, 1, v_val_1354_);
lean_ctor_set(v___x_1355_, 2, v___x_1320_);
v___x_1356_ = lean_box(0);
v___x_1357_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg___closed__0));
v___x_1358_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg(v_val_1351_, v_val_1348_, v_b_1310_, v___x_1312_, v___x_1355_, v___x_1357_, v___x_1315_);
lean_dec_ref_known(v___x_1355_, 3);
lean_dec(v_val_1348_);
lean_dec(v_val_1351_);
v_fst_1359_ = lean_ctor_get(v___x_1358_, 0);
lean_inc(v_fst_1359_);
lean_dec_ref(v___x_1358_);
if (lean_obj_tag(v_fst_1359_) == 0)
{
return v___x_1356_;
}
else
{
lean_object* v_val_1360_; 
v_val_1360_ = lean_ctor_get(v_fst_1359_, 0);
lean_inc(v_val_1360_);
lean_dec_ref_known(v_fst_1359_, 1);
return v_val_1360_;
}
}
else
{
lean_object* v___x_1361_; 
lean_dec(v___x_1353_);
lean_dec(v_val_1351_);
lean_dec(v_val_1348_);
v___x_1361_ = lean_box(0);
return v___x_1361_;
}
}
else
{
lean_object* v___x_1362_; 
lean_dec(v___x_1350_);
lean_dec(v_val_1348_);
v___x_1362_ = lean_box(0);
return v___x_1362_;
}
}
else
{
lean_object* v___x_1363_; 
lean_dec(v___x_1347_);
v___x_1363_ = lean_box(0);
return v___x_1363_;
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
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f___boxed(lean_object* v_b_1364_){
_start:
{
lean_object* v_res_1365_; 
v_res_1365_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f(v_b_1364_);
lean_dec_ref(v_b_1364_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1(lean_object* v_val_1366_, lean_object* v_val_1367_, lean_object* v_b_1368_, lean_object* v___x_1369_, lean_object* v_range_1370_, lean_object* v_b_1371_, lean_object* v_i_1372_, lean_object* v_hs_1373_, lean_object* v_hl_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___redArg(v_val_1366_, v_val_1367_, v_b_1368_, v___x_1369_, v_range_1370_, v_b_1371_, v_i_1372_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1___boxed(lean_object* v_val_1376_, lean_object* v_val_1377_, lean_object* v_b_1378_, lean_object* v___x_1379_, lean_object* v_range_1380_, lean_object* v_b_1381_, lean_object* v_i_1382_, lean_object* v_hs_1383_, lean_object* v_hl_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__1(v_val_1376_, v_val_1377_, v_b_1378_, v___x_1379_, v_range_1380_, v_b_1381_, v_i_1382_, v_hs_1383_, v_hl_1384_);
lean_dec_ref(v_range_1380_);
lean_dec(v___x_1379_);
lean_dec_ref(v_b_1378_);
lean_dec(v_val_1377_);
lean_dec(v_val_1376_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2(lean_object* v_val_1386_, lean_object* v_val_1387_, lean_object* v_b_1388_, lean_object* v___x_1389_, lean_object* v_range_1390_, lean_object* v_b_1391_, lean_object* v_i_1392_, lean_object* v_hs_1393_, lean_object* v_hl_1394_){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___redArg(v_val_1386_, v_val_1387_, v_b_1388_, v___x_1389_, v_range_1390_, v_b_1391_, v_i_1392_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2___boxed(lean_object* v_val_1396_, lean_object* v_val_1397_, lean_object* v_b_1398_, lean_object* v___x_1399_, lean_object* v_range_1400_, lean_object* v_b_1401_, lean_object* v_i_1402_, lean_object* v_hs_1403_, lean_object* v_hl_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f_spec__2(v_val_1396_, v_val_1397_, v_b_1398_, v___x_1399_, v_range_1400_, v_b_1401_, v_i_1402_, v_hs_1403_, v_hl_1404_);
lean_dec_ref(v_b_1401_);
lean_dec_ref(v_range_1400_);
lean_dec(v___x_1399_);
lean_dec_ref(v_b_1398_);
lean_dec(v_val_1397_);
lean_dec(v_val_1396_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg(lean_object* v_n_1406_, lean_object* v_a_1407_, lean_object* v_range_1408_, lean_object* v_b_1409_, lean_object* v_i_1410_){
_start:
{
lean_object* v_stop_1412_; lean_object* v_step_1413_; uint8_t v___x_1414_; 
v_stop_1412_ = lean_ctor_get(v_range_1408_, 1);
v_step_1413_ = lean_ctor_get(v_range_1408_, 2);
v___x_1414_ = lean_nat_dec_lt(v_i_1410_, v_stop_1412_);
if (v___x_1414_ == 0)
{
lean_object* v___x_1415_; 
lean_dec(v_i_1410_);
v___x_1415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1415_, 0, v_b_1409_);
return v___x_1415_;
}
else
{
lean_object* v___x_1416_; uint8_t v___x_1417_; 
v___x_1416_ = lean_byte_array_size(v_b_1409_);
v___x_1417_ = lean_nat_dec_le(v_n_1406_, v___x_1416_);
if (v___x_1417_ == 0)
{
lean_object* v___x_1418_; size_t v___x_1419_; lean_object* v___x_1420_; 
v___x_1418_ = lean_nat_sub(v_n_1406_, v___x_1416_);
v___x_1419_ = lean_usize_of_nat(v___x_1418_);
lean_dec(v___x_1418_);
v___x_1420_ = lean_io_prim_handle_read(v_a_1407_, v___x_1419_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v_a_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1434_; 
v_a_1421_ = lean_ctor_get(v___x_1420_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1420_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1423_ = v___x_1420_;
v_isShared_1424_ = v_isSharedCheck_1434_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_a_1421_);
lean_dec(v___x_1420_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1434_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
uint8_t v___x_1425_; 
v___x_1425_ = l_ByteArray_isEmpty(v_a_1421_);
if (v___x_1425_ == 0)
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; 
lean_del_object(v___x_1423_);
v___x_1426_ = lean_unsigned_to_nat(0u);
v___x_1427_ = lean_byte_array_size(v_a_1421_);
v___x_1428_ = lean_byte_array_copy_slice(v_a_1421_, v___x_1426_, v_b_1409_, v___x_1416_, v___x_1427_, v___x_1425_);
lean_dec(v_a_1421_);
v___x_1429_ = lean_nat_add(v_i_1410_, v_step_1413_);
lean_dec(v_i_1410_);
v_b_1409_ = v___x_1428_;
v_i_1410_ = v___x_1429_;
goto _start;
}
else
{
lean_object* v___x_1432_; 
lean_dec(v_a_1421_);
lean_dec(v_i_1410_);
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 0, v_b_1409_);
v___x_1432_ = v___x_1423_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_b_1409_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
}
else
{
lean_dec(v_i_1410_);
lean_dec_ref(v_b_1409_);
return v___x_1420_;
}
}
else
{
lean_object* v___x_1435_; 
lean_dec(v_i_1410_);
v___x_1435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1435_, 0, v_b_1409_);
return v___x_1435_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg___boxed(lean_object* v_n_1436_, lean_object* v_a_1437_, lean_object* v_range_1438_, lean_object* v_b_1439_, lean_object* v_i_1440_, lean_object* v___y_1441_){
_start:
{
lean_object* v_res_1442_; 
v_res_1442_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg(v_n_1436_, v_a_1437_, v_range_1438_, v_b_1439_, v_i_1440_);
lean_dec_ref(v_range_1438_);
lean_dec(v_a_1437_);
lean_dec(v_n_1436_);
return v_res_1442_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead(lean_object* v_path_1443_, lean_object* v_n_1444_){
_start:
{
uint8_t v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = 0;
v___x_1447_ = lean_io_prim_handle_mk(v_path_1443_, v___x_1446_);
if (lean_obj_tag(v___x_1447_) == 0)
{
lean_object* v_a_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; 
v_a_1448_ = lean_ctor_get(v___x_1447_, 0);
lean_inc(v_a_1448_);
lean_dec_ref_known(v___x_1447_, 1);
v___x_1449_ = l_ByteArray_empty;
v___x_1450_ = lean_unsigned_to_nat(0u);
v___x_1451_ = lean_unsigned_to_nat(1u);
lean_inc(v_n_1444_);
v___x_1452_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1450_);
lean_ctor_set(v___x_1452_, 1, v_n_1444_);
lean_ctor_set(v___x_1452_, 2, v___x_1451_);
v___x_1453_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg(v_n_1444_, v_a_1448_, v___x_1452_, v___x_1449_, v___x_1450_);
lean_dec_ref_known(v___x_1452_, 3);
lean_dec(v_a_1448_);
lean_dec(v_n_1444_);
return v___x_1453_;
}
else
{
lean_object* v_a_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1461_; 
lean_dec(v_n_1444_);
v_a_1454_ = lean_ctor_get(v___x_1447_, 0);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1447_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1456_ = v___x_1447_;
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_a_1454_);
lean_dec(v___x_1447_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
lean_object* v___x_1459_; 
if (v_isShared_1457_ == 0)
{
v___x_1459_ = v___x_1456_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v_a_1454_);
v___x_1459_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
return v___x_1459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead___boxed(lean_object* v_path_1462_, lean_object* v_n_1463_, lean_object* v_a_1464_){
_start:
{
lean_object* v_res_1465_; 
v_res_1465_ = l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead(v_path_1462_, v_n_1463_);
lean_dec_ref(v_path_1462_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0(lean_object* v_n_1466_, lean_object* v_a_1467_, lean_object* v_range_1468_, lean_object* v_b_1469_, lean_object* v_i_1470_, lean_object* v_hs_1471_, lean_object* v_hl_1472_){
_start:
{
lean_object* v___x_1474_; 
v___x_1474_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___redArg(v_n_1466_, v_a_1467_, v_range_1468_, v_b_1469_, v_i_1470_);
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0___boxed(lean_object* v_n_1475_, lean_object* v_a_1476_, lean_object* v_range_1477_, lean_object* v_b_1478_, lean_object* v_i_1479_, lean_object* v_hs_1480_, lean_object* v_hl_1481_, lean_object* v___y_1482_){
_start:
{
lean_object* v_res_1483_; 
v_res_1483_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readFileHead_spec__0(v_n_1475_, v_a_1476_, v_range_1477_, v_b_1478_, v_i_1479_, v_hs_1480_, v_hl_1481_);
lean_dec_ref(v_range_1477_);
lean_dec(v_a_1476_);
lean_dec(v_n_1475_);
return v_res_1483_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1(lean_object* v_x_1484_, lean_object* v_x_1485_){
_start:
{
if (lean_obj_tag(v_x_1484_) == 0)
{
if (lean_obj_tag(v_x_1485_) == 0)
{
uint8_t v___x_1486_; 
v___x_1486_ = 1;
return v___x_1486_;
}
else
{
uint8_t v___x_1487_; 
v___x_1487_ = 0;
return v___x_1487_;
}
}
else
{
if (lean_obj_tag(v_x_1485_) == 0)
{
uint8_t v___x_1488_; 
v___x_1488_ = 0;
return v___x_1488_;
}
else
{
lean_object* v_val_1489_; lean_object* v_val_1490_; uint8_t v___x_1491_; 
v_val_1489_ = lean_ctor_get(v_x_1484_, 0);
v_val_1490_ = lean_ctor_get(v_x_1485_, 0);
v___x_1491_ = lean_string_dec_eq(v_val_1489_, v_val_1490_);
return v___x_1491_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1___boxed(lean_object* v_x_1492_, lean_object* v_x_1493_){
_start:
{
uint8_t v_res_1494_; lean_object* v_r_1495_; 
v_res_1494_ = l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1(v_x_1492_, v_x_1493_);
lean_dec(v_x_1493_);
lean_dec(v_x_1492_);
v_r_1495_ = lean_box(v_res_1494_);
return v_r_1495_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4(lean_object* v_val_1496_, lean_object* v_x_1497_){
_start:
{
if (lean_obj_tag(v_x_1497_) == 0)
{
lean_object* v___x_1498_; 
v___x_1498_ = lean_box(0);
return v___x_1498_;
}
else
{
lean_object* v_head_1499_; lean_object* v_tail_1500_; lean_object* v_snd_1501_; uint8_t v___x_1502_; 
v_head_1499_ = lean_ctor_get(v_x_1497_, 0);
v_tail_1500_ = lean_ctor_get(v_x_1497_, 1);
v_snd_1501_ = lean_ctor_get(v_head_1499_, 1);
v___x_1502_ = lean_string_dec_eq(v_snd_1501_, v_val_1496_);
if (v___x_1502_ == 0)
{
v_x_1497_ = v_tail_1500_;
goto _start;
}
else
{
lean_object* v___x_1504_; 
lean_inc(v_head_1499_);
v___x_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1504_, 0, v_head_1499_);
return v___x_1504_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4___boxed(lean_object* v_val_1505_, lean_object* v_x_1506_){
_start:
{
lean_object* v_res_1507_; 
v_res_1507_ = l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4(v_val_1505_, v_x_1506_);
lean_dec(v_x_1506_);
lean_dec_ref(v_val_1505_);
return v_res_1507_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3(lean_object* v_x_1511_){
_start:
{
if (lean_obj_tag(v_x_1511_) == 0)
{
lean_object* v___x_1512_; 
v___x_1512_ = lean_box(0);
return v___x_1512_;
}
else
{
lean_object* v_head_1513_; lean_object* v_tail_1514_; lean_object* v_snd_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; 
v_head_1513_ = lean_ctor_get(v_x_1511_, 0);
lean_inc(v_head_1513_);
v_tail_1514_ = lean_ctor_get(v_x_1511_, 1);
lean_inc(v_tail_1514_);
lean_dec_ref_known(v_x_1511_, 2);
v_snd_1515_ = lean_ctor_get(v_head_1513_, 1);
lean_inc(v_snd_1515_);
v___x_1516_ = l_System_FilePath_fileName(v_snd_1515_);
v___x_1517_ = ((lean_object*)(l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3___closed__1));
v___x_1518_ = l_instBEqOption_beq___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__1(v___x_1516_, v___x_1517_);
lean_dec(v___x_1516_);
if (v___x_1518_ == 0)
{
lean_dec(v_head_1513_);
v_x_1511_ = v_tail_1514_;
goto _start;
}
else
{
lean_object* v___x_1520_; 
lean_dec(v_tail_1514_);
v___x_1520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1520_, 0, v_head_1513_);
return v___x_1520_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__0(lean_object* v_a_1521_, lean_object* v_a_1522_){
_start:
{
if (lean_obj_tag(v_a_1521_) == 0)
{
lean_object* v___x_1523_; 
v___x_1523_ = l_List_reverse___redArg(v_a_1522_);
return v___x_1523_;
}
else
{
lean_object* v_head_1524_; lean_object* v_tail_1525_; lean_object* v___x_1527_; uint8_t v_isShared_1528_; uint8_t v_isSharedCheck_1536_; 
v_head_1524_ = lean_ctor_get(v_a_1521_, 0);
v_tail_1525_ = lean_ctor_get(v_a_1521_, 1);
v_isSharedCheck_1536_ = !lean_is_exclusive(v_a_1521_);
if (v_isSharedCheck_1536_ == 0)
{
v___x_1527_ = v_a_1521_;
v_isShared_1528_ = v_isSharedCheck_1536_;
goto v_resetjp_1526_;
}
else
{
lean_inc(v_tail_1525_);
lean_inc(v_head_1524_);
lean_dec(v_a_1521_);
v___x_1527_ = lean_box(0);
v_isShared_1528_ = v_isSharedCheck_1536_;
goto v_resetjp_1526_;
}
v_resetjp_1526_:
{
lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1529_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0));
v___x_1530_ = lean_string_dec_eq(v_head_1524_, v___x_1529_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1532_; 
if (v_isShared_1528_ == 0)
{
lean_ctor_set(v___x_1527_, 1, v_a_1522_);
v___x_1532_ = v___x_1527_;
goto v_reusejp_1531_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_head_1524_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v_a_1522_);
v___x_1532_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1531_;
}
v_reusejp_1531_:
{
v_a_1521_ = v_tail_1525_;
v_a_1522_ = v___x_1532_;
goto _start;
}
}
else
{
lean_del_object(v___x_1527_);
lean_dec(v_head_1524_);
v_a_1521_ = v_tail_1525_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2(lean_object* v_a_1538_, lean_object* v_a_1539_){
_start:
{
if (lean_obj_tag(v_a_1538_) == 0)
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_array_to_list(v_a_1539_);
return v___x_1540_;
}
else
{
lean_object* v_head_1541_; lean_object* v_tail_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
v_head_1541_ = lean_ctor_get(v_a_1538_, 0);
v_tail_1542_ = lean_ctor_get(v_a_1538_, 1);
v___x_1543_ = ((lean_object*)(l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___closed__0));
v___x_1544_ = lean_unsigned_to_nat(0u);
v___x_1545_ = lean_box(0);
v___x_1546_ = l_String_splitOnAux(v_head_1541_, v___x_1543_, v___x_1544_, v___x_1544_, v___x_1544_, v___x_1545_);
v___x_1547_ = l_List_filterTR_loop___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__0(v___x_1546_, v___x_1545_);
if (lean_obj_tag(v___x_1547_) == 1)
{
lean_object* v_tail_1548_; 
v_tail_1548_ = lean_ctor_get(v___x_1547_, 1);
lean_inc(v_tail_1548_);
lean_dec_ref_known(v___x_1547_, 2);
if (lean_obj_tag(v_tail_1548_) == 1)
{
lean_object* v_tail_1549_; 
v_tail_1549_ = lean_ctor_get(v_tail_1548_, 1);
lean_inc(v_tail_1549_);
lean_dec_ref_known(v_tail_1548_, 2);
if (lean_obj_tag(v_tail_1549_) == 1)
{
lean_object* v_tail_1550_; 
v_tail_1550_ = lean_ctor_get(v_tail_1549_, 1);
lean_inc(v_tail_1550_);
lean_dec_ref_known(v_tail_1549_, 2);
if (lean_obj_tag(v_tail_1550_) == 1)
{
lean_object* v_tail_1551_; 
v_tail_1551_ = lean_ctor_get(v_tail_1550_, 1);
lean_inc(v_tail_1551_);
lean_dec_ref_known(v_tail_1550_, 2);
if (lean_obj_tag(v_tail_1551_) == 1)
{
lean_object* v_tail_1552_; 
v_tail_1552_ = lean_ctor_get(v_tail_1551_, 1);
lean_inc(v_tail_1552_);
if (lean_obj_tag(v_tail_1552_) == 1)
{
lean_object* v_head_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1563_; 
v_head_1553_ = lean_ctor_get(v_tail_1551_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v_tail_1551_);
if (v_isSharedCheck_1563_ == 0)
{
lean_object* v_unused_1564_; 
v_unused_1564_ = lean_ctor_get(v_tail_1551_, 1);
lean_dec(v_unused_1564_);
v___x_1555_ = v_tail_1551_;
v_isShared_1556_ = v_isSharedCheck_1563_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_head_1553_);
lean_dec(v_tail_1551_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1563_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1557_; lean_object* v___x_1559_; 
v___x_1557_ = l_String_intercalate(v___x_1543_, v_tail_1552_);
if (v_isShared_1556_ == 0)
{
lean_ctor_set_tag(v___x_1555_, 0);
lean_ctor_set(v___x_1555_, 1, v___x_1557_);
v___x_1559_ = v___x_1555_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_head_1553_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v___x_1557_);
v___x_1559_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_array_push(v_a_1539_, v___x_1559_);
v_a_1538_ = v_tail_1542_;
v_a_1539_ = v___x_1560_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_1552_);
lean_dec_ref_known(v_tail_1551_, 2);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
else
{
lean_dec(v_tail_1551_);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
else
{
lean_dec(v_tail_1550_);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
else
{
lean_dec(v_tail_1549_);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
else
{
lean_dec(v_tail_1548_);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
else
{
lean_dec(v___x_1547_);
v_a_1538_ = v_tail_1542_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2___boxed(lean_object* v_a_1571_, lean_object* v_a_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2(v_a_1571_, v_a_1572_);
lean_dec(v_a_1571_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId(){
_start:
{
lean_object* v___y_1583_; lean_object* v___y_1584_; uint8_t v_a_1585_; uint8_t v___y_1589_; lean_object* v___y_1590_; lean_object* v___y_1591_; lean_object* v___y_1592_; lean_object* v_id_x3f_1593_; uint8_t v___y_1601_; lean_object* v___y_1602_; lean_object* v___y_1603_; uint8_t v_a_1604_; lean_object* v___y_1644_; lean_object* v___y_1645_; uint8_t v___y_1646_; lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1656_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__2));
v___x_1657_ = l_IO_FS_readFile(v___x_1656_);
if (lean_obj_tag(v___x_1657_) == 0)
{
lean_object* v_a_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1699_; 
v_a_1658_ = lean_ctor_get(v___x_1657_, 0);
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1660_ = v___x_1657_;
v_isShared_1661_ = v_isSharedCheck_1699_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_a_1658_);
lean_dec(v___x_1657_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1699_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v_val_1667_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v_exe_1683_; lean_object* v___x_1689_; 
v___x_1662_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__3));
v___x_1663_ = lean_unsigned_to_nat(0u);
v___x_1664_ = lean_box(0);
v___x_1665_ = l_String_splitOnAux(v_a_1658_, v___x_1662_, v___x_1663_, v___x_1663_, v___x_1663_, v___x_1664_);
lean_dec(v_a_1658_);
v___x_1680_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__5));
v___x_1681_ = l_List_filterMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__2(v___x_1665_, v___x_1680_);
lean_dec(v___x_1665_);
v___x_1689_ = lean_io_app_path();
if (lean_obj_tag(v___x_1689_) == 0)
{
lean_object* v_a_1690_; lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1697_; 
v_a_1690_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1697_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1697_ == 0)
{
v___x_1692_ = v___x_1689_;
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
else
{
lean_inc(v_a_1690_);
lean_dec(v___x_1689_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1695_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set_tag(v___x_1692_, 1);
v___x_1695_ = v___x_1692_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v_a_1690_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
v_exe_1683_ = v___x_1695_;
goto v___jp_1682_;
}
}
}
else
{
lean_object* v___x_1698_; 
lean_dec_ref_known(v___x_1689_, 1);
v___x_1698_ = lean_box(0);
v_exe_1683_ = v___x_1698_;
goto v___jp_1682_;
}
v___jp_1666_:
{
lean_object* v_fst_1668_; lean_object* v_snd_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; 
v_fst_1668_ = lean_ctor_get(v_val_1667_, 0);
lean_inc(v_fst_1668_);
v_snd_1669_ = lean_ctor_get(v_val_1667_, 1);
lean_inc(v_snd_1669_);
lean_dec_ref(v_val_1667_);
v___x_1670_ = lean_string_utf8_byte_size(v_snd_1669_);
v___x_1671_ = lean_unsigned_to_nat(9u);
v___x_1672_ = lean_nat_dec_le(v___x_1671_, v___x_1670_);
if (v___x_1672_ == 0)
{
lean_del_object(v___x_1660_);
v___y_1644_ = v_snd_1669_;
v___y_1645_ = v_fst_1668_;
v___y_1646_ = v___x_1672_;
goto v___jp_1643_;
}
else
{
lean_object* v___x_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
v___x_1673_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__4));
v___x_1674_ = lean_nat_sub(v___x_1670_, v___x_1671_);
v___x_1675_ = lean_string_memcmp(v_snd_1669_, v___x_1673_, v___x_1674_, v___x_1663_, v___x_1671_);
lean_dec(v___x_1674_);
if (v___x_1675_ == 0)
{
lean_del_object(v___x_1660_);
v___y_1644_ = v_snd_1669_;
v___y_1645_ = v_fst_1668_;
v___y_1646_ = v___x_1675_;
goto v___jp_1643_;
}
else
{
lean_object* v___x_1676_; lean_object* v___x_1678_; 
lean_dec(v_snd_1669_);
lean_dec(v_fst_1668_);
v___x_1676_ = lean_box(0);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 0, v___x_1676_);
v___x_1678_ = v___x_1660_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1676_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
}
v___jp_1682_:
{
lean_object* v___x_1684_; 
lean_inc(v___x_1681_);
v___x_1684_ = l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__3(v___x_1681_);
if (lean_obj_tag(v___x_1684_) == 0)
{
if (lean_obj_tag(v_exe_1683_) == 0)
{
lean_dec(v___x_1681_);
lean_del_object(v___x_1660_);
goto v___jp_1653_;
}
else
{
lean_object* v_val_1685_; lean_object* v___x_1686_; 
v_val_1685_ = lean_ctor_get(v_exe_1683_, 0);
lean_inc(v_val_1685_);
lean_dec_ref_known(v_exe_1683_, 1);
v___x_1686_ = l_List_find_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId_spec__4(v_val_1685_, v___x_1681_);
lean_dec(v___x_1681_);
lean_dec(v_val_1685_);
if (lean_obj_tag(v___x_1686_) == 1)
{
lean_object* v_val_1687_; 
v_val_1687_ = lean_ctor_get(v___x_1686_, 0);
lean_inc(v_val_1687_);
lean_dec_ref_known(v___x_1686_, 1);
v_val_1667_ = v_val_1687_;
goto v___jp_1666_;
}
else
{
lean_dec(v___x_1686_);
lean_del_object(v___x_1660_);
goto v___jp_1653_;
}
}
}
else
{
lean_object* v_val_1688_; 
lean_dec(v_exe_1683_);
lean_dec(v___x_1681_);
v_val_1688_ = lean_ctor_get(v___x_1684_, 0);
lean_inc(v_val_1688_);
lean_dec_ref_known(v___x_1684_, 1);
v_val_1667_ = v_val_1688_;
goto v___jp_1666_;
}
}
}
}
else
{
lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1707_; 
v_isSharedCheck_1707_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1707_ == 0)
{
lean_object* v_unused_1708_; 
v_unused_1708_ = lean_ctor_get(v___x_1657_, 0);
lean_dec(v_unused_1708_);
v___x_1701_ = v___x_1657_;
v_isShared_1702_ = v_isSharedCheck_1707_;
goto v_resetjp_1700_;
}
else
{
lean_dec(v___x_1657_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1707_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1703_; lean_object* v___x_1705_; 
v___x_1703_ = lean_box(0);
if (v_isShared_1702_ == 0)
{
lean_ctor_set_tag(v___x_1701_, 0);
lean_ctor_set(v___x_1701_, 0, v___x_1703_);
v___x_1705_ = v___x_1701_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v___x_1703_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
return v___x_1705_;
}
}
}
v___jp_1582_:
{
if (v_a_1585_ == 0)
{
lean_object* v___x_1586_; 
lean_dec(v___y_1583_);
v___x_1586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1586_, 0, v___y_1584_);
return v___x_1586_;
}
else
{
lean_object* v___x_1587_; 
lean_dec(v___y_1584_);
v___x_1587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1587_, 0, v___y_1583_);
return v___x_1587_;
}
}
v___jp_1588_:
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_io_metadata(v___y_1591_);
lean_dec_ref(v___y_1591_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_object* v_a_1595_; uint64_t v_inode_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; uint8_t v___x_1599_; 
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
lean_inc(v_a_1595_);
lean_dec_ref_known(v___x_1594_, 1);
v_inode_1596_ = lean_ctor_get_uint64(v_a_1595_, sizeof(void*)*3 + 24);
lean_dec(v_a_1595_);
v___x_1597_ = lean_uint64_to_nat(v_inode_1596_);
v___x_1598_ = l_Nat_reprFast(v___x_1597_);
v___x_1599_ = lean_string_dec_eq(v___x_1598_, v___y_1592_);
lean_dec_ref(v___y_1592_);
lean_dec_ref(v___x_1598_);
v___y_1583_ = v_id_x3f_1593_;
v___y_1584_ = v___y_1590_;
v_a_1585_ = v___x_1599_;
goto v___jp_1582_;
}
else
{
lean_dec_ref_known(v___x_1594_, 1);
lean_dec_ref(v___y_1592_);
v___y_1583_ = v_id_x3f_1593_;
v___y_1584_ = v___y_1590_;
v_a_1585_ = v___y_1589_;
goto v___jp_1582_;
}
}
v___jp_1600_:
{
if (v_a_1604_ == 0)
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
lean_dec_ref(v___y_1603_);
lean_dec_ref(v___y_1602_);
v___x_1605_ = lean_box(0);
v___x_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1605_);
return v___x_1606_;
}
else
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1607_ = lean_unsigned_to_nat(65536u);
v___x_1608_ = l___private_Lake_Load_Lean_Elab_0__Lake_readFileHead(v___y_1602_, v___x_1607_);
if (lean_obj_tag(v___x_1608_) == 0)
{
lean_object* v_a_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; 
v_a_1609_ = lean_ctor_get(v___x_1608_, 0);
lean_inc(v_a_1609_);
lean_dec_ref_known(v___x_1608_, 1);
v___x_1610_ = lean_box(0);
v___x_1611_ = l___private_Lake_Load_Lean_Elab_0__Lake_elfBuildId_x3f(v_a_1609_);
lean_dec(v_a_1609_);
if (lean_obj_tag(v___x_1611_) == 0)
{
lean_object* v___x_1612_; 
v___x_1612_ = lean_toolchain_file_sha256(v___y_1602_);
if (lean_obj_tag(v___x_1612_) == 0)
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1623_; 
v_a_1613_ = lean_ctor_get(v___x_1612_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1612_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1615_ = v___x_1612_;
v_isShared_1616_ = v_isSharedCheck_1623_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1612_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1623_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1621_; 
v___x_1617_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__0));
v___x_1618_ = l_Lean_Toolchain_hex(v_a_1613_);
lean_dec(v_a_1613_);
v___x_1619_ = lean_string_append(v___x_1617_, v___x_1618_);
lean_dec_ref(v___x_1618_);
if (v_isShared_1616_ == 0)
{
lean_ctor_set_tag(v___x_1615_, 1);
lean_ctor_set(v___x_1615_, 0, v___x_1619_);
v___x_1621_ = v___x_1615_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v___x_1619_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
v___y_1589_ = v___y_1601_;
v___y_1590_ = v___x_1610_;
v___y_1591_ = v___y_1602_;
v___y_1592_ = v___y_1603_;
v_id_x3f_1593_ = v___x_1621_;
goto v___jp_1588_;
}
}
}
else
{
lean_dec_ref_known(v___x_1612_, 1);
v___y_1589_ = v___y_1601_;
v___y_1590_ = v___x_1610_;
v___y_1591_ = v___y_1602_;
v___y_1592_ = v___y_1603_;
v_id_x3f_1593_ = v___x_1610_;
goto v___jp_1588_;
}
}
else
{
lean_object* v_val_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1633_; 
v_val_1624_ = lean_ctor_get(v___x_1611_, 0);
v_isSharedCheck_1633_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1633_ == 0)
{
v___x_1626_ = v___x_1611_;
v_isShared_1627_ = v_isSharedCheck_1633_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_val_1624_);
lean_dec(v___x_1611_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1633_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1631_; 
v___x_1628_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___closed__1));
v___x_1629_ = lean_string_append(v___x_1628_, v_val_1624_);
lean_dec(v_val_1624_);
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 0, v___x_1629_);
v___x_1631_ = v___x_1626_;
goto v_reusejp_1630_;
}
else
{
lean_object* v_reuseFailAlloc_1632_; 
v_reuseFailAlloc_1632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1632_, 0, v___x_1629_);
v___x_1631_ = v_reuseFailAlloc_1632_;
goto v_reusejp_1630_;
}
v_reusejp_1630_:
{
v___y_1589_ = v___y_1601_;
v___y_1590_ = v___x_1610_;
v___y_1591_ = v___y_1602_;
v___y_1592_ = v___y_1603_;
v_id_x3f_1593_ = v___x_1631_;
goto v___jp_1588_;
}
}
}
}
else
{
lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1641_; 
lean_dec_ref(v___y_1603_);
lean_dec_ref(v___y_1602_);
v_isSharedCheck_1641_ = !lean_is_exclusive(v___x_1608_);
if (v_isSharedCheck_1641_ == 0)
{
lean_object* v_unused_1642_; 
v_unused_1642_ = lean_ctor_get(v___x_1608_, 0);
lean_dec(v_unused_1642_);
v___x_1635_ = v___x_1608_;
v_isShared_1636_ = v_isSharedCheck_1641_;
goto v_resetjp_1634_;
}
else
{
lean_dec(v___x_1608_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1641_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
lean_object* v___x_1637_; lean_object* v___x_1639_; 
v___x_1637_ = lean_box(0);
if (v_isShared_1636_ == 0)
{
lean_ctor_set_tag(v___x_1635_, 0);
lean_ctor_set(v___x_1635_, 0, v___x_1637_);
v___x_1639_ = v___x_1635_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v___x_1637_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
}
}
}
v___jp_1643_:
{
lean_object* v___x_1647_; 
v___x_1647_ = lean_io_metadata(v___y_1644_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; uint64_t v_inode_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; uint8_t v___x_1652_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_a_1648_);
lean_dec_ref_known(v___x_1647_, 1);
v_inode_1649_ = lean_ctor_get_uint64(v_a_1648_, sizeof(void*)*3 + 24);
lean_dec(v_a_1648_);
v___x_1650_ = lean_uint64_to_nat(v_inode_1649_);
v___x_1651_ = l_Nat_reprFast(v___x_1650_);
v___x_1652_ = lean_string_dec_eq(v___x_1651_, v___y_1645_);
lean_dec_ref(v___x_1651_);
v___y_1601_ = v___y_1646_;
v___y_1602_ = v___y_1644_;
v___y_1603_ = v___y_1645_;
v_a_1604_ = v___x_1652_;
goto v___jp_1600_;
}
else
{
lean_dec_ref_known(v___x_1647_, 1);
v___y_1601_ = v___y_1646_;
v___y_1602_ = v___y_1644_;
v___y_1603_ = v___y_1645_;
v_a_1604_ = v___y_1646_;
goto v___jp_1600_;
}
}
v___jp_1653_:
{
lean_object* v___x_1654_; lean_object* v___x_1655_; 
v___x_1654_ = lean_box(0);
v___x_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1654_);
return v___x_1655_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId___boxed(lean_object* v_a_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId();
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1712_ = lean_box(0);
v___x_1713_ = lean_st_mk_ref(v___x_1712_);
v___x_1714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1714_, 0, v___x_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2____boxed(lean_object* v_a_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2_();
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId(){
_start:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1718_ = l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeIdRef;
v___x_1719_ = lean_st_ref_get(v___x_1718_);
if (lean_obj_tag(v___x_1719_) == 1)
{
lean_object* v_val_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
v_val_1720_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1719_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_val_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 0);
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_val_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
else
{
lean_object* v___x_1728_; lean_object* v_a_1729_; lean_object* v___x_1731_; uint8_t v_isShared_1732_; uint8_t v_isSharedCheck_1738_; 
lean_dec(v___x_1719_);
v___x_1728_ = l___private_Lake_Load_Lean_Elab_0__Lake_readRunningLakeId();
v_a_1729_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_1738_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1731_ = v___x_1728_;
v_isShared_1732_ = v_isSharedCheck_1738_;
goto v_resetjp_1730_;
}
else
{
lean_inc(v_a_1729_);
lean_dec(v___x_1728_);
v___x_1731_ = lean_box(0);
v_isShared_1732_ = v_isSharedCheck_1738_;
goto v_resetjp_1730_;
}
v_resetjp_1730_:
{
lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1736_; 
lean_inc(v_a_1729_);
v___x_1733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1733_, 0, v_a_1729_);
v___x_1734_ = lean_st_ref_swap(v___x_1718_, v___x_1733_);
lean_dec(v___x_1734_);
if (v_isShared_1732_ == 0)
{
v___x_1736_ = v___x_1731_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_a_1729_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId___boxed(lean_object* v_a_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId();
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId(lean_object* v_leanGithash_1745_, lean_object* v_compilerDigest_1746_, lean_object* v_lakeId_x3f_1747_){
_start:
{
lean_object* v___y_1749_; lean_object* v___x_1759_; lean_object* v___x_1760_; uint8_t v___x_1761_; 
v___x_1759_ = lean_string_utf8_byte_size(v_compilerDigest_1746_);
v___x_1760_ = lean_unsigned_to_nat(0u);
v___x_1761_ = lean_nat_dec_eq(v___x_1759_, v___x_1760_);
if (v___x_1761_ == 0)
{
v___y_1749_ = v_compilerDigest_1746_;
goto v___jp_1748_;
}
else
{
lean_object* v___x_1762_; 
v___x_1762_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__3));
v___y_1749_ = v___x_1762_;
goto v___jp_1748_;
}
v___jp_1748_:
{
lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; 
v___x_1750_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__0));
v___x_1751_ = lean_string_append(v_leanGithash_1745_, v___x_1750_);
v___x_1752_ = lean_string_append(v___x_1751_, v___y_1749_);
v___x_1753_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__1));
v___x_1754_ = lean_string_append(v___x_1752_, v___x_1753_);
if (lean_obj_tag(v_lakeId_x3f_1747_) == 0)
{
lean_object* v___x_1755_; lean_object* v___x_1756_; 
v___x_1755_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___closed__2));
v___x_1756_ = lean_string_append(v___x_1754_, v___x_1755_);
return v___x_1756_;
}
else
{
lean_object* v_val_1757_; lean_object* v___x_1758_; 
v_val_1757_ = lean_ctor_get(v_lakeId_x3f_1747_, 0);
v___x_1758_ = lean_string_append(v___x_1754_, v_val_1757_);
return v___x_1758_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId___boxed(lean_object* v_leanGithash_1763_, lean_object* v_compilerDigest_1764_, lean_object* v_lakeId_x3f_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId(v_leanGithash_1763_, v_compilerDigest_1764_, v_lakeId_x3f_1765_);
lean_dec(v_lakeId_x3f_1765_);
lean_dec_ref(v_compilerDigest_1764_);
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_1767_){
_start:
{
lean_object* v___x_1768_; lean_object* v___x_1769_; 
v___x_1768_ = lean_box(1);
v___x_1769_ = lean_panic_fn_borrowed(v___x_1768_, v_msg_1767_);
return v___x_1769_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1773_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2));
v___x_1774_ = lean_unsigned_to_nat(35u);
v___x_1775_ = lean_unsigned_to_nat(182u);
v___x_1776_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1));
v___x_1777_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1778_ = l_mkPanicMessageWithDecl(v___x_1777_, v___x_1776_, v___x_1775_, v___x_1774_, v___x_1773_);
return v___x_1778_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; 
v___x_1779_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2));
v___x_1780_ = lean_unsigned_to_nat(21u);
v___x_1781_ = lean_unsigned_to_nat(183u);
v___x_1782_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1));
v___x_1783_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1784_ = l_mkPanicMessageWithDecl(v___x_1783_, v___x_1782_, v___x_1781_, v___x_1780_, v___x_1779_);
return v___x_1784_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; 
v___x_1787_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6));
v___x_1788_ = lean_unsigned_to_nat(35u);
v___x_1789_ = lean_unsigned_to_nat(276u);
v___x_1790_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5));
v___x_1791_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1792_ = l_mkPanicMessageWithDecl(v___x_1791_, v___x_1790_, v___x_1789_, v___x_1788_, v___x_1787_);
return v___x_1792_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1793_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6));
v___x_1794_ = lean_unsigned_to_nat(21u);
v___x_1795_ = lean_unsigned_to_nat(277u);
v___x_1796_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5));
v___x_1797_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1798_ = l_mkPanicMessageWithDecl(v___x_1797_, v___x_1796_, v___x_1795_, v___x_1794_, v___x_1793_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(lean_object* v_k_1799_, lean_object* v_v_1800_, lean_object* v_t_1801_){
_start:
{
if (lean_obj_tag(v_t_1801_) == 0)
{
lean_object* v_size_1802_; lean_object* v_k_1803_; lean_object* v_v_1804_; lean_object* v_l_1805_; lean_object* v_r_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_2162_; 
v_size_1802_ = lean_ctor_get(v_t_1801_, 0);
v_k_1803_ = lean_ctor_get(v_t_1801_, 1);
v_v_1804_ = lean_ctor_get(v_t_1801_, 2);
v_l_1805_ = lean_ctor_get(v_t_1801_, 3);
v_r_1806_ = lean_ctor_get(v_t_1801_, 4);
v_isSharedCheck_2162_ = !lean_is_exclusive(v_t_1801_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_1808_ = v_t_1801_;
v_isShared_1809_ = v_isSharedCheck_2162_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_r_1806_);
lean_inc(v_l_1805_);
lean_inc(v_v_1804_);
lean_inc(v_k_1803_);
lean_inc(v_size_1802_);
lean_dec(v_t_1801_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_2162_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
uint8_t v___x_1810_; 
v___x_1810_ = lean_string_compare(v_k_1799_, v_k_1803_);
switch(v___x_1810_)
{
case 0:
{
lean_object* v___x_1811_; 
lean_dec(v_size_1802_);
v___x_1811_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_1799_, v_v_1800_, v_l_1805_);
if (lean_obj_tag(v_r_1806_) == 0)
{
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_object* v_size_1812_; lean_object* v_size_1813_; lean_object* v_k_1814_; lean_object* v_v_1815_; lean_object* v_l_1816_; lean_object* v_r_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; uint8_t v___x_1820_; 
v_size_1812_ = lean_ctor_get(v_r_1806_, 0);
v_size_1813_ = lean_ctor_get(v___x_1811_, 0);
v_k_1814_ = lean_ctor_get(v___x_1811_, 1);
v_v_1815_ = lean_ctor_get(v___x_1811_, 2);
v_l_1816_ = lean_ctor_get(v___x_1811_, 3);
v_r_1817_ = lean_ctor_get(v___x_1811_, 4);
lean_inc(v_r_1817_);
v___x_1818_ = lean_unsigned_to_nat(3u);
v___x_1819_ = lean_nat_mul(v___x_1818_, v_size_1812_);
v___x_1820_ = lean_nat_dec_lt(v___x_1819_, v_size_1813_);
lean_dec(v___x_1819_);
if (v___x_1820_ == 0)
{
lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1825_; 
lean_dec(v_r_1817_);
v___x_1821_ = lean_unsigned_to_nat(1u);
v___x_1822_ = lean_nat_add(v___x_1821_, v_size_1813_);
v___x_1823_ = lean_nat_add(v___x_1822_, v_size_1812_);
lean_dec(v___x_1822_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 3, v___x_1811_);
lean_ctor_set(v___x_1808_, 0, v___x_1823_);
v___x_1825_ = v___x_1808_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v___x_1823_);
lean_ctor_set(v_reuseFailAlloc_1826_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1826_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1826_, 3, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1826_, 4, v_r_1806_);
v___x_1825_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
return v___x_1825_;
}
}
else
{
lean_object* v___x_1828_; uint8_t v_isShared_1829_; uint8_t v_isSharedCheck_1898_; 
lean_inc(v_l_1816_);
lean_inc(v_v_1815_);
lean_inc(v_k_1814_);
lean_inc(v_size_1813_);
v_isSharedCheck_1898_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1898_ == 0)
{
lean_object* v_unused_1899_; lean_object* v_unused_1900_; lean_object* v_unused_1901_; lean_object* v_unused_1902_; lean_object* v_unused_1903_; 
v_unused_1899_ = lean_ctor_get(v___x_1811_, 4);
lean_dec(v_unused_1899_);
v_unused_1900_ = lean_ctor_get(v___x_1811_, 3);
lean_dec(v_unused_1900_);
v_unused_1901_ = lean_ctor_get(v___x_1811_, 2);
lean_dec(v_unused_1901_);
v_unused_1902_ = lean_ctor_get(v___x_1811_, 1);
lean_dec(v_unused_1902_);
v_unused_1903_ = lean_ctor_get(v___x_1811_, 0);
lean_dec(v_unused_1903_);
v___x_1828_ = v___x_1811_;
v_isShared_1829_ = v_isSharedCheck_1898_;
goto v_resetjp_1827_;
}
else
{
lean_dec(v___x_1811_);
v___x_1828_ = lean_box(0);
v_isShared_1829_ = v_isSharedCheck_1898_;
goto v_resetjp_1827_;
}
v_resetjp_1827_:
{
if (lean_obj_tag(v_l_1816_) == 0)
{
if (lean_obj_tag(v_r_1817_) == 0)
{
lean_object* v_size_1830_; lean_object* v_size_1831_; lean_object* v_k_1832_; lean_object* v_v_1833_; lean_object* v_l_1834_; lean_object* v_r_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; uint8_t v___x_1838_; 
v_size_1830_ = lean_ctor_get(v_l_1816_, 0);
v_size_1831_ = lean_ctor_get(v_r_1817_, 0);
v_k_1832_ = lean_ctor_get(v_r_1817_, 1);
v_v_1833_ = lean_ctor_get(v_r_1817_, 2);
v_l_1834_ = lean_ctor_get(v_r_1817_, 3);
v_r_1835_ = lean_ctor_get(v_r_1817_, 4);
v___x_1836_ = lean_unsigned_to_nat(2u);
v___x_1837_ = lean_nat_mul(v___x_1836_, v_size_1830_);
v___x_1838_ = lean_nat_dec_lt(v_size_1831_, v___x_1837_);
lean_dec(v___x_1837_);
if (v___x_1838_ == 0)
{
lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1868_; 
lean_inc(v_r_1835_);
lean_inc(v_l_1834_);
lean_inc(v_v_1833_);
lean_inc(v_k_1832_);
v_isSharedCheck_1868_ = !lean_is_exclusive(v_r_1817_);
if (v_isSharedCheck_1868_ == 0)
{
lean_object* v_unused_1869_; lean_object* v_unused_1870_; lean_object* v_unused_1871_; lean_object* v_unused_1872_; lean_object* v_unused_1873_; 
v_unused_1869_ = lean_ctor_get(v_r_1817_, 4);
lean_dec(v_unused_1869_);
v_unused_1870_ = lean_ctor_get(v_r_1817_, 3);
lean_dec(v_unused_1870_);
v_unused_1871_ = lean_ctor_get(v_r_1817_, 2);
lean_dec(v_unused_1871_);
v_unused_1872_ = lean_ctor_get(v_r_1817_, 1);
lean_dec(v_unused_1872_);
v_unused_1873_ = lean_ctor_get(v_r_1817_, 0);
lean_dec(v_unused_1873_);
v___x_1840_ = v_r_1817_;
v_isShared_1841_ = v_isSharedCheck_1868_;
goto v_resetjp_1839_;
}
else
{
lean_dec(v_r_1817_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1868_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___y_1846_; lean_object* v___y_1847_; lean_object* v___y_1848_; lean_object* v___x_1856_; lean_object* v___y_1858_; 
v___x_1842_ = lean_unsigned_to_nat(1u);
v___x_1843_ = lean_nat_add(v___x_1842_, v_size_1813_);
lean_dec(v_size_1813_);
v___x_1844_ = lean_nat_add(v___x_1843_, v_size_1812_);
lean_dec(v___x_1843_);
v___x_1856_ = lean_nat_add(v___x_1842_, v_size_1830_);
if (lean_obj_tag(v_l_1834_) == 0)
{
lean_object* v_size_1866_; 
v_size_1866_ = lean_ctor_get(v_l_1834_, 0);
lean_inc(v_size_1866_);
v___y_1858_ = v_size_1866_;
goto v___jp_1857_;
}
else
{
lean_object* v___x_1867_; 
v___x_1867_ = lean_unsigned_to_nat(0u);
v___y_1858_ = v___x_1867_;
goto v___jp_1857_;
}
v___jp_1845_:
{
lean_object* v___x_1849_; lean_object* v___x_1851_; 
v___x_1849_ = lean_nat_add(v___y_1847_, v___y_1848_);
lean_dec(v___y_1848_);
lean_dec(v___y_1847_);
if (v_isShared_1841_ == 0)
{
lean_ctor_set(v___x_1840_, 4, v_r_1806_);
lean_ctor_set(v___x_1840_, 3, v_r_1835_);
lean_ctor_set(v___x_1840_, 2, v_v_1804_);
lean_ctor_set(v___x_1840_, 1, v_k_1803_);
lean_ctor_set(v___x_1840_, 0, v___x_1849_);
v___x_1851_ = v___x_1840_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v___x_1849_);
lean_ctor_set(v_reuseFailAlloc_1855_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1855_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1855_, 3, v_r_1835_);
lean_ctor_set(v_reuseFailAlloc_1855_, 4, v_r_1806_);
v___x_1851_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
lean_object* v___x_1853_; 
if (v_isShared_1829_ == 0)
{
lean_ctor_set(v___x_1828_, 4, v___x_1851_);
lean_ctor_set(v___x_1828_, 3, v___y_1846_);
lean_ctor_set(v___x_1828_, 2, v_v_1833_);
lean_ctor_set(v___x_1828_, 1, v_k_1832_);
lean_ctor_set(v___x_1828_, 0, v___x_1844_);
v___x_1853_ = v___x_1828_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v___x_1844_);
lean_ctor_set(v_reuseFailAlloc_1854_, 1, v_k_1832_);
lean_ctor_set(v_reuseFailAlloc_1854_, 2, v_v_1833_);
lean_ctor_set(v_reuseFailAlloc_1854_, 3, v___y_1846_);
lean_ctor_set(v_reuseFailAlloc_1854_, 4, v___x_1851_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
}
}
}
v___jp_1857_:
{
lean_object* v___x_1859_; lean_object* v___x_1861_; 
v___x_1859_ = lean_nat_add(v___x_1856_, v___y_1858_);
lean_dec(v___y_1858_);
lean_dec(v___x_1856_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v_l_1834_);
lean_ctor_set(v___x_1808_, 3, v_l_1816_);
lean_ctor_set(v___x_1808_, 2, v_v_1815_);
lean_ctor_set(v___x_1808_, 1, v_k_1814_);
lean_ctor_set(v___x_1808_, 0, v___x_1859_);
v___x_1861_ = v___x_1808_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v___x_1859_);
lean_ctor_set(v_reuseFailAlloc_1865_, 1, v_k_1814_);
lean_ctor_set(v_reuseFailAlloc_1865_, 2, v_v_1815_);
lean_ctor_set(v_reuseFailAlloc_1865_, 3, v_l_1816_);
lean_ctor_set(v_reuseFailAlloc_1865_, 4, v_l_1834_);
v___x_1861_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1862_; 
v___x_1862_ = lean_nat_add(v___x_1842_, v_size_1812_);
if (lean_obj_tag(v_r_1835_) == 0)
{
lean_object* v_size_1863_; 
v_size_1863_ = lean_ctor_get(v_r_1835_, 0);
lean_inc(v_size_1863_);
v___y_1846_ = v___x_1861_;
v___y_1847_ = v___x_1862_;
v___y_1848_ = v_size_1863_;
goto v___jp_1845_;
}
else
{
lean_object* v___x_1864_; 
v___x_1864_ = lean_unsigned_to_nat(0u);
v___y_1846_ = v___x_1861_;
v___y_1847_ = v___x_1862_;
v___y_1848_ = v___x_1864_;
goto v___jp_1845_;
}
}
}
}
}
else
{
lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1880_; 
lean_del_object(v___x_1808_);
v___x_1874_ = lean_unsigned_to_nat(1u);
v___x_1875_ = lean_nat_add(v___x_1874_, v_size_1813_);
lean_dec(v_size_1813_);
v___x_1876_ = lean_nat_add(v___x_1875_, v_size_1812_);
lean_dec(v___x_1875_);
v___x_1877_ = lean_nat_add(v___x_1874_, v_size_1812_);
v___x_1878_ = lean_nat_add(v___x_1877_, v_size_1831_);
lean_dec(v___x_1877_);
lean_inc_ref(v_r_1806_);
if (v_isShared_1829_ == 0)
{
lean_ctor_set(v___x_1828_, 4, v_r_1806_);
lean_ctor_set(v___x_1828_, 3, v_r_1817_);
lean_ctor_set(v___x_1828_, 2, v_v_1804_);
lean_ctor_set(v___x_1828_, 1, v_k_1803_);
lean_ctor_set(v___x_1828_, 0, v___x_1878_);
v___x_1880_ = v___x_1828_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v___x_1878_);
lean_ctor_set(v_reuseFailAlloc_1893_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1893_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1893_, 3, v_r_1817_);
lean_ctor_set(v_reuseFailAlloc_1893_, 4, v_r_1806_);
v___x_1880_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1887_; 
v_isSharedCheck_1887_ = !lean_is_exclusive(v_r_1806_);
if (v_isSharedCheck_1887_ == 0)
{
lean_object* v_unused_1888_; lean_object* v_unused_1889_; lean_object* v_unused_1890_; lean_object* v_unused_1891_; lean_object* v_unused_1892_; 
v_unused_1888_ = lean_ctor_get(v_r_1806_, 4);
lean_dec(v_unused_1888_);
v_unused_1889_ = lean_ctor_get(v_r_1806_, 3);
lean_dec(v_unused_1889_);
v_unused_1890_ = lean_ctor_get(v_r_1806_, 2);
lean_dec(v_unused_1890_);
v_unused_1891_ = lean_ctor_get(v_r_1806_, 1);
lean_dec(v_unused_1891_);
v_unused_1892_ = lean_ctor_get(v_r_1806_, 0);
lean_dec(v_unused_1892_);
v___x_1882_ = v_r_1806_;
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
else
{
lean_dec(v_r_1806_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1885_; 
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 4, v___x_1880_);
lean_ctor_set(v___x_1882_, 3, v_l_1816_);
lean_ctor_set(v___x_1882_, 2, v_v_1815_);
lean_ctor_set(v___x_1882_, 1, v_k_1814_);
lean_ctor_set(v___x_1882_, 0, v___x_1876_);
v___x_1885_ = v___x_1882_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1876_);
lean_ctor_set(v_reuseFailAlloc_1886_, 1, v_k_1814_);
lean_ctor_set(v_reuseFailAlloc_1886_, 2, v_v_1815_);
lean_ctor_set(v_reuseFailAlloc_1886_, 3, v_l_1816_);
lean_ctor_set(v_reuseFailAlloc_1886_, 4, v___x_1880_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
}
else
{
lean_object* v___x_1894_; lean_object* v___x_1895_; 
lean_dec_ref_known(v_l_1816_, 5);
lean_del_object(v___x_1828_);
lean_dec(v_v_1815_);
lean_dec(v_k_1814_);
lean_dec(v_size_1813_);
lean_dec_ref_known(v_r_1806_, 5);
lean_del_object(v___x_1808_);
lean_dec(v_v_1804_);
lean_dec(v_k_1803_);
v___x_1894_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3);
v___x_1895_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1894_);
return v___x_1895_;
}
}
else
{
lean_object* v___x_1896_; lean_object* v___x_1897_; 
lean_del_object(v___x_1828_);
lean_dec(v_r_1817_);
lean_dec(v_v_1815_);
lean_dec(v_k_1814_);
lean_dec(v_size_1813_);
lean_dec_ref_known(v_r_1806_, 5);
lean_del_object(v___x_1808_);
lean_dec(v_v_1804_);
lean_dec(v_k_1803_);
v___x_1896_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4);
v___x_1897_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1896_);
return v___x_1897_;
}
}
}
}
else
{
lean_object* v_size_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1908_; 
v_size_1904_ = lean_ctor_get(v_r_1806_, 0);
v___x_1905_ = lean_unsigned_to_nat(1u);
v___x_1906_ = lean_nat_add(v___x_1905_, v_size_1904_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 3, v___x_1811_);
lean_ctor_set(v___x_1808_, 0, v___x_1906_);
v___x_1908_ = v___x_1808_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v___x_1906_);
lean_ctor_set(v_reuseFailAlloc_1909_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1909_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1909_, 3, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1909_, 4, v_r_1806_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
else
{
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_object* v_l_1910_; 
v_l_1910_ = lean_ctor_get(v___x_1811_, 3);
if (lean_obj_tag(v_l_1910_) == 0)
{
lean_object* v_r_1911_; 
lean_inc_ref(v_l_1910_);
v_r_1911_ = lean_ctor_get(v___x_1811_, 4);
lean_inc(v_r_1911_);
if (lean_obj_tag(v_r_1911_) == 0)
{
lean_object* v_size_1912_; lean_object* v_k_1913_; lean_object* v_v_1914_; lean_object* v___x_1916_; uint8_t v_isShared_1917_; uint8_t v_isSharedCheck_1928_; 
v_size_1912_ = lean_ctor_get(v___x_1811_, 0);
v_k_1913_ = lean_ctor_get(v___x_1811_, 1);
v_v_1914_ = lean_ctor_get(v___x_1811_, 2);
v_isSharedCheck_1928_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1928_ == 0)
{
lean_object* v_unused_1929_; lean_object* v_unused_1930_; 
v_unused_1929_ = lean_ctor_get(v___x_1811_, 4);
lean_dec(v_unused_1929_);
v_unused_1930_ = lean_ctor_get(v___x_1811_, 3);
lean_dec(v_unused_1930_);
v___x_1916_ = v___x_1811_;
v_isShared_1917_ = v_isSharedCheck_1928_;
goto v_resetjp_1915_;
}
else
{
lean_inc(v_v_1914_);
lean_inc(v_k_1913_);
lean_inc(v_size_1912_);
lean_dec(v___x_1811_);
v___x_1916_ = lean_box(0);
v_isShared_1917_ = v_isSharedCheck_1928_;
goto v_resetjp_1915_;
}
v_resetjp_1915_:
{
lean_object* v_size_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1923_; 
v_size_1918_ = lean_ctor_get(v_r_1911_, 0);
v___x_1919_ = lean_unsigned_to_nat(1u);
v___x_1920_ = lean_nat_add(v___x_1919_, v_size_1912_);
lean_dec(v_size_1912_);
v___x_1921_ = lean_nat_add(v___x_1919_, v_size_1918_);
if (v_isShared_1917_ == 0)
{
lean_ctor_set(v___x_1916_, 4, v_r_1806_);
lean_ctor_set(v___x_1916_, 3, v_r_1911_);
lean_ctor_set(v___x_1916_, 2, v_v_1804_);
lean_ctor_set(v___x_1916_, 1, v_k_1803_);
lean_ctor_set(v___x_1916_, 0, v___x_1921_);
v___x_1923_ = v___x_1916_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1921_);
lean_ctor_set(v_reuseFailAlloc_1927_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1927_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1927_, 3, v_r_1911_);
lean_ctor_set(v_reuseFailAlloc_1927_, 4, v_r_1806_);
v___x_1923_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1925_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1923_);
lean_ctor_set(v___x_1808_, 3, v_l_1910_);
lean_ctor_set(v___x_1808_, 2, v_v_1914_);
lean_ctor_set(v___x_1808_, 1, v_k_1913_);
lean_ctor_set(v___x_1808_, 0, v___x_1920_);
v___x_1925_ = v___x_1808_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1920_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_k_1913_);
lean_ctor_set(v_reuseFailAlloc_1926_, 2, v_v_1914_);
lean_ctor_set(v_reuseFailAlloc_1926_, 3, v_l_1910_);
lean_ctor_set(v_reuseFailAlloc_1926_, 4, v___x_1923_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
}
else
{
lean_object* v_k_1931_; lean_object* v_v_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1944_; 
v_k_1931_ = lean_ctor_get(v___x_1811_, 1);
v_v_1932_ = lean_ctor_get(v___x_1811_, 2);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1944_ == 0)
{
lean_object* v_unused_1945_; lean_object* v_unused_1946_; lean_object* v_unused_1947_; 
v_unused_1945_ = lean_ctor_get(v___x_1811_, 4);
lean_dec(v_unused_1945_);
v_unused_1946_ = lean_ctor_get(v___x_1811_, 3);
lean_dec(v_unused_1946_);
v_unused_1947_ = lean_ctor_get(v___x_1811_, 0);
lean_dec(v_unused_1947_);
v___x_1934_ = v___x_1811_;
v_isShared_1935_ = v_isSharedCheck_1944_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_v_1932_);
lean_inc(v_k_1931_);
lean_dec(v___x_1811_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1944_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1939_; 
v___x_1936_ = lean_unsigned_to_nat(3u);
v___x_1937_ = lean_unsigned_to_nat(1u);
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 3, v_r_1911_);
lean_ctor_set(v___x_1934_, 2, v_v_1804_);
lean_ctor_set(v___x_1934_, 1, v_k_1803_);
lean_ctor_set(v___x_1934_, 0, v___x_1937_);
v___x_1939_ = v___x_1934_;
goto v_reusejp_1938_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v___x_1937_);
lean_ctor_set(v_reuseFailAlloc_1943_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1943_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1943_, 3, v_r_1911_);
lean_ctor_set(v_reuseFailAlloc_1943_, 4, v_r_1911_);
v___x_1939_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1938_;
}
v_reusejp_1938_:
{
lean_object* v___x_1941_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1939_);
lean_ctor_set(v___x_1808_, 3, v_l_1910_);
lean_ctor_set(v___x_1808_, 2, v_v_1932_);
lean_ctor_set(v___x_1808_, 1, v_k_1931_);
lean_ctor_set(v___x_1808_, 0, v___x_1936_);
v___x_1941_ = v___x_1808_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v___x_1936_);
lean_ctor_set(v_reuseFailAlloc_1942_, 1, v_k_1931_);
lean_ctor_set(v_reuseFailAlloc_1942_, 2, v_v_1932_);
lean_ctor_set(v_reuseFailAlloc_1942_, 3, v_l_1910_);
lean_ctor_set(v_reuseFailAlloc_1942_, 4, v___x_1939_);
v___x_1941_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
return v___x_1941_;
}
}
}
}
}
else
{
lean_object* v_r_1948_; 
v_r_1948_ = lean_ctor_get(v___x_1811_, 4);
lean_inc(v_r_1948_);
if (lean_obj_tag(v_r_1948_) == 0)
{
lean_object* v_k_1949_; lean_object* v_v_1950_; lean_object* v___x_1952_; uint8_t v_isShared_1953_; uint8_t v_isSharedCheck_1974_; 
lean_inc(v_l_1910_);
v_k_1949_ = lean_ctor_get(v___x_1811_, 1);
v_v_1950_ = lean_ctor_get(v___x_1811_, 2);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1974_ == 0)
{
lean_object* v_unused_1975_; lean_object* v_unused_1976_; lean_object* v_unused_1977_; 
v_unused_1975_ = lean_ctor_get(v___x_1811_, 4);
lean_dec(v_unused_1975_);
v_unused_1976_ = lean_ctor_get(v___x_1811_, 3);
lean_dec(v_unused_1976_);
v_unused_1977_ = lean_ctor_get(v___x_1811_, 0);
lean_dec(v_unused_1977_);
v___x_1952_ = v___x_1811_;
v_isShared_1953_ = v_isSharedCheck_1974_;
goto v_resetjp_1951_;
}
else
{
lean_inc(v_v_1950_);
lean_inc(v_k_1949_);
lean_dec(v___x_1811_);
v___x_1952_ = lean_box(0);
v_isShared_1953_ = v_isSharedCheck_1974_;
goto v_resetjp_1951_;
}
v_resetjp_1951_:
{
lean_object* v_k_1954_; lean_object* v_v_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1970_; 
v_k_1954_ = lean_ctor_get(v_r_1948_, 1);
v_v_1955_ = lean_ctor_get(v_r_1948_, 2);
v_isSharedCheck_1970_ = !lean_is_exclusive(v_r_1948_);
if (v_isSharedCheck_1970_ == 0)
{
lean_object* v_unused_1971_; lean_object* v_unused_1972_; lean_object* v_unused_1973_; 
v_unused_1971_ = lean_ctor_get(v_r_1948_, 4);
lean_dec(v_unused_1971_);
v_unused_1972_ = lean_ctor_get(v_r_1948_, 3);
lean_dec(v_unused_1972_);
v_unused_1973_ = lean_ctor_get(v_r_1948_, 0);
lean_dec(v_unused_1973_);
v___x_1957_ = v_r_1948_;
v_isShared_1958_ = v_isSharedCheck_1970_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_v_1955_);
lean_inc(v_k_1954_);
lean_dec(v_r_1948_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1970_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1962_; 
v___x_1959_ = lean_unsigned_to_nat(3u);
v___x_1960_ = lean_unsigned_to_nat(1u);
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 4, v_l_1910_);
lean_ctor_set(v___x_1957_, 3, v_l_1910_);
lean_ctor_set(v___x_1957_, 2, v_v_1950_);
lean_ctor_set(v___x_1957_, 1, v_k_1949_);
lean_ctor_set(v___x_1957_, 0, v___x_1960_);
v___x_1962_ = v___x_1957_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1969_, 1, v_k_1949_);
lean_ctor_set(v_reuseFailAlloc_1969_, 2, v_v_1950_);
lean_ctor_set(v_reuseFailAlloc_1969_, 3, v_l_1910_);
lean_ctor_set(v_reuseFailAlloc_1969_, 4, v_l_1910_);
v___x_1962_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1953_ == 0)
{
lean_ctor_set(v___x_1952_, 4, v_l_1910_);
lean_ctor_set(v___x_1952_, 2, v_v_1804_);
lean_ctor_set(v___x_1952_, 1, v_k_1803_);
lean_ctor_set(v___x_1952_, 0, v___x_1960_);
v___x_1964_ = v___x_1952_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1968_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1968_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1968_, 3, v_l_1910_);
lean_ctor_set(v_reuseFailAlloc_1968_, 4, v_l_1910_);
v___x_1964_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
lean_object* v___x_1966_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1964_);
lean_ctor_set(v___x_1808_, 3, v___x_1962_);
lean_ctor_set(v___x_1808_, 2, v_v_1955_);
lean_ctor_set(v___x_1808_, 1, v_k_1954_);
lean_ctor_set(v___x_1808_, 0, v___x_1959_);
v___x_1966_ = v___x_1808_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1967_; 
v_reuseFailAlloc_1967_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1967_, 0, v___x_1959_);
lean_ctor_set(v_reuseFailAlloc_1967_, 1, v_k_1954_);
lean_ctor_set(v_reuseFailAlloc_1967_, 2, v_v_1955_);
lean_ctor_set(v_reuseFailAlloc_1967_, 3, v___x_1962_);
lean_ctor_set(v_reuseFailAlloc_1967_, 4, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1967_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
return v___x_1966_;
}
}
}
}
}
}
else
{
lean_object* v___x_1978_; lean_object* v___x_1980_; 
v___x_1978_ = lean_unsigned_to_nat(2u);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v_r_1948_);
lean_ctor_set(v___x_1808_, 3, v___x_1811_);
lean_ctor_set(v___x_1808_, 0, v___x_1978_);
v___x_1980_ = v___x_1808_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v___x_1978_);
lean_ctor_set(v_reuseFailAlloc_1981_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1981_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1981_, 3, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1981_, 4, v_r_1948_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
}
else
{
lean_object* v___x_1982_; lean_object* v___x_1984_; 
v___x_1982_ = lean_unsigned_to_nat(1u);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1811_);
lean_ctor_set(v___x_1808_, 3, v___x_1811_);
lean_ctor_set(v___x_1808_, 0, v___x_1982_);
v___x_1984_ = v___x_1808_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v___x_1982_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_1985_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_1985_, 3, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1985_, 4, v___x_1811_);
v___x_1984_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
return v___x_1984_;
}
}
}
}
case 1:
{
lean_object* v___x_1987_; 
lean_dec(v_v_1804_);
lean_dec(v_k_1803_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 2, v_v_1800_);
lean_ctor_set(v___x_1808_, 1, v_k_1799_);
v___x_1987_ = v___x_1808_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v_size_1802_);
lean_ctor_set(v_reuseFailAlloc_1988_, 1, v_k_1799_);
lean_ctor_set(v_reuseFailAlloc_1988_, 2, v_v_1800_);
lean_ctor_set(v_reuseFailAlloc_1988_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_1988_, 4, v_r_1806_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
default: 
{
lean_object* v___x_1989_; 
lean_dec(v_size_1802_);
v___x_1989_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_1799_, v_v_1800_, v_r_1806_);
if (lean_obj_tag(v_l_1805_) == 0)
{
if (lean_obj_tag(v___x_1989_) == 0)
{
lean_object* v_size_1990_; lean_object* v_size_1991_; lean_object* v_k_1992_; lean_object* v_v_1993_; lean_object* v_l_1994_; lean_object* v_r_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; uint8_t v___x_1998_; 
v_size_1990_ = lean_ctor_get(v_l_1805_, 0);
v_size_1991_ = lean_ctor_get(v___x_1989_, 0);
v_k_1992_ = lean_ctor_get(v___x_1989_, 1);
v_v_1993_ = lean_ctor_get(v___x_1989_, 2);
v_l_1994_ = lean_ctor_get(v___x_1989_, 3);
lean_inc(v_l_1994_);
v_r_1995_ = lean_ctor_get(v___x_1989_, 4);
v___x_1996_ = lean_unsigned_to_nat(3u);
v___x_1997_ = lean_nat_mul(v___x_1996_, v_size_1990_);
v___x_1998_ = lean_nat_dec_lt(v___x_1997_, v_size_1991_);
lean_dec(v___x_1997_);
if (v___x_1998_ == 0)
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2003_; 
lean_dec(v_l_1994_);
v___x_1999_ = lean_unsigned_to_nat(1u);
v___x_2000_ = lean_nat_add(v___x_1999_, v_size_1990_);
v___x_2001_ = lean_nat_add(v___x_2000_, v_size_1991_);
lean_dec(v___x_2000_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1989_);
lean_ctor_set(v___x_1808_, 0, v___x_2001_);
v___x_2003_ = v___x_1808_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v___x_2001_);
lean_ctor_set(v_reuseFailAlloc_2004_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2004_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2004_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_2004_, 4, v___x_1989_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
else
{
lean_object* v___x_2006_; uint8_t v_isShared_2007_; uint8_t v_isSharedCheck_2074_; 
lean_inc(v_r_1995_);
lean_inc(v_v_1993_);
lean_inc(v_k_1992_);
lean_inc(v_size_1991_);
v_isSharedCheck_2074_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2074_ == 0)
{
lean_object* v_unused_2075_; lean_object* v_unused_2076_; lean_object* v_unused_2077_; lean_object* v_unused_2078_; lean_object* v_unused_2079_; 
v_unused_2075_ = lean_ctor_get(v___x_1989_, 4);
lean_dec(v_unused_2075_);
v_unused_2076_ = lean_ctor_get(v___x_1989_, 3);
lean_dec(v_unused_2076_);
v_unused_2077_ = lean_ctor_get(v___x_1989_, 2);
lean_dec(v_unused_2077_);
v_unused_2078_ = lean_ctor_get(v___x_1989_, 1);
lean_dec(v_unused_2078_);
v_unused_2079_ = lean_ctor_get(v___x_1989_, 0);
lean_dec(v_unused_2079_);
v___x_2006_ = v___x_1989_;
v_isShared_2007_ = v_isSharedCheck_2074_;
goto v_resetjp_2005_;
}
else
{
lean_dec(v___x_1989_);
v___x_2006_ = lean_box(0);
v_isShared_2007_ = v_isSharedCheck_2074_;
goto v_resetjp_2005_;
}
v_resetjp_2005_:
{
if (lean_obj_tag(v_l_1994_) == 0)
{
if (lean_obj_tag(v_r_1995_) == 0)
{
lean_object* v_size_2008_; lean_object* v_k_2009_; lean_object* v_v_2010_; lean_object* v_l_2011_; lean_object* v_r_2012_; lean_object* v_size_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; uint8_t v___x_2016_; 
v_size_2008_ = lean_ctor_get(v_l_1994_, 0);
v_k_2009_ = lean_ctor_get(v_l_1994_, 1);
v_v_2010_ = lean_ctor_get(v_l_1994_, 2);
v_l_2011_ = lean_ctor_get(v_l_1994_, 3);
v_r_2012_ = lean_ctor_get(v_l_1994_, 4);
v_size_2013_ = lean_ctor_get(v_r_1995_, 0);
v___x_2014_ = lean_unsigned_to_nat(2u);
v___x_2015_ = lean_nat_mul(v___x_2014_, v_size_2013_);
v___x_2016_ = lean_nat_dec_lt(v_size_2008_, v___x_2015_);
lean_dec(v___x_2015_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2045_; 
lean_inc(v_r_2012_);
lean_inc(v_l_2011_);
lean_inc(v_v_2010_);
lean_inc(v_k_2009_);
v_isSharedCheck_2045_ = !lean_is_exclusive(v_l_1994_);
if (v_isSharedCheck_2045_ == 0)
{
lean_object* v_unused_2046_; lean_object* v_unused_2047_; lean_object* v_unused_2048_; lean_object* v_unused_2049_; lean_object* v_unused_2050_; 
v_unused_2046_ = lean_ctor_get(v_l_1994_, 4);
lean_dec(v_unused_2046_);
v_unused_2047_ = lean_ctor_get(v_l_1994_, 3);
lean_dec(v_unused_2047_);
v_unused_2048_ = lean_ctor_get(v_l_1994_, 2);
lean_dec(v_unused_2048_);
v_unused_2049_ = lean_ctor_get(v_l_1994_, 1);
lean_dec(v_unused_2049_);
v_unused_2050_ = lean_ctor_get(v_l_1994_, 0);
lean_dec(v_unused_2050_);
v___x_2018_ = v_l_1994_;
v_isShared_2019_ = v_isSharedCheck_2045_;
goto v_resetjp_2017_;
}
else
{
lean_dec(v_l_1994_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2045_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___y_2024_; lean_object* v___y_2025_; lean_object* v___y_2026_; lean_object* v___y_2035_; 
v___x_2020_ = lean_unsigned_to_nat(1u);
v___x_2021_ = lean_nat_add(v___x_2020_, v_size_1990_);
v___x_2022_ = lean_nat_add(v___x_2021_, v_size_1991_);
lean_dec(v_size_1991_);
if (lean_obj_tag(v_l_2011_) == 0)
{
lean_object* v_size_2043_; 
v_size_2043_ = lean_ctor_get(v_l_2011_, 0);
lean_inc(v_size_2043_);
v___y_2035_ = v_size_2043_;
goto v___jp_2034_;
}
else
{
lean_object* v___x_2044_; 
v___x_2044_ = lean_unsigned_to_nat(0u);
v___y_2035_ = v___x_2044_;
goto v___jp_2034_;
}
v___jp_2023_:
{
lean_object* v___x_2027_; lean_object* v___x_2029_; 
v___x_2027_ = lean_nat_add(v___y_2025_, v___y_2026_);
lean_dec(v___y_2026_);
lean_dec(v___y_2025_);
if (v_isShared_2019_ == 0)
{
lean_ctor_set(v___x_2018_, 4, v_r_1995_);
lean_ctor_set(v___x_2018_, 3, v_r_2012_);
lean_ctor_set(v___x_2018_, 2, v_v_1993_);
lean_ctor_set(v___x_2018_, 1, v_k_1992_);
lean_ctor_set(v___x_2018_, 0, v___x_2027_);
v___x_2029_ = v___x_2018_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2033_, 1, v_k_1992_);
lean_ctor_set(v_reuseFailAlloc_2033_, 2, v_v_1993_);
lean_ctor_set(v_reuseFailAlloc_2033_, 3, v_r_2012_);
lean_ctor_set(v_reuseFailAlloc_2033_, 4, v_r_1995_);
v___x_2029_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2031_; 
if (v_isShared_2007_ == 0)
{
lean_ctor_set(v___x_2006_, 4, v___x_2029_);
lean_ctor_set(v___x_2006_, 3, v___y_2024_);
lean_ctor_set(v___x_2006_, 2, v_v_2010_);
lean_ctor_set(v___x_2006_, 1, v_k_2009_);
lean_ctor_set(v___x_2006_, 0, v___x_2022_);
v___x_2031_ = v___x_2006_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2022_);
lean_ctor_set(v_reuseFailAlloc_2032_, 1, v_k_2009_);
lean_ctor_set(v_reuseFailAlloc_2032_, 2, v_v_2010_);
lean_ctor_set(v_reuseFailAlloc_2032_, 3, v___y_2024_);
lean_ctor_set(v_reuseFailAlloc_2032_, 4, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
v___jp_2034_:
{
lean_object* v___x_2036_; lean_object* v___x_2038_; 
v___x_2036_ = lean_nat_add(v___x_2021_, v___y_2035_);
lean_dec(v___y_2035_);
lean_dec(v___x_2021_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v_l_2011_);
lean_ctor_set(v___x_1808_, 0, v___x_2036_);
v___x_2038_ = v___x_1808_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v___x_2036_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2042_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2042_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_2042_, 4, v_l_2011_);
v___x_2038_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
lean_object* v___x_2039_; 
v___x_2039_ = lean_nat_add(v___x_2020_, v_size_2013_);
if (lean_obj_tag(v_r_2012_) == 0)
{
lean_object* v_size_2040_; 
v_size_2040_ = lean_ctor_get(v_r_2012_, 0);
lean_inc(v_size_2040_);
v___y_2024_ = v___x_2038_;
v___y_2025_ = v___x_2039_;
v___y_2026_ = v_size_2040_;
goto v___jp_2023_;
}
else
{
lean_object* v___x_2041_; 
v___x_2041_ = lean_unsigned_to_nat(0u);
v___y_2024_ = v___x_2038_;
v___y_2025_ = v___x_2039_;
v___y_2026_ = v___x_2041_;
goto v___jp_2023_;
}
}
}
}
}
else
{
lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2056_; 
lean_del_object(v___x_1808_);
v___x_2051_ = lean_unsigned_to_nat(1u);
v___x_2052_ = lean_nat_add(v___x_2051_, v_size_1990_);
v___x_2053_ = lean_nat_add(v___x_2052_, v_size_1991_);
lean_dec(v_size_1991_);
v___x_2054_ = lean_nat_add(v___x_2052_, v_size_2008_);
lean_dec(v___x_2052_);
lean_inc_ref(v_l_1805_);
if (v_isShared_2007_ == 0)
{
lean_ctor_set(v___x_2006_, 4, v_l_1994_);
lean_ctor_set(v___x_2006_, 3, v_l_1805_);
lean_ctor_set(v___x_2006_, 2, v_v_1804_);
lean_ctor_set(v___x_2006_, 1, v_k_1803_);
lean_ctor_set(v___x_2006_, 0, v___x_2054_);
v___x_2056_ = v___x_2006_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v___x_2054_);
lean_ctor_set(v_reuseFailAlloc_2069_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2069_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2069_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_2069_, 4, v_l_1994_);
v___x_2056_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2063_; 
v_isSharedCheck_2063_ = !lean_is_exclusive(v_l_1805_);
if (v_isSharedCheck_2063_ == 0)
{
lean_object* v_unused_2064_; lean_object* v_unused_2065_; lean_object* v_unused_2066_; lean_object* v_unused_2067_; lean_object* v_unused_2068_; 
v_unused_2064_ = lean_ctor_get(v_l_1805_, 4);
lean_dec(v_unused_2064_);
v_unused_2065_ = lean_ctor_get(v_l_1805_, 3);
lean_dec(v_unused_2065_);
v_unused_2066_ = lean_ctor_get(v_l_1805_, 2);
lean_dec(v_unused_2066_);
v_unused_2067_ = lean_ctor_get(v_l_1805_, 1);
lean_dec(v_unused_2067_);
v_unused_2068_ = lean_ctor_get(v_l_1805_, 0);
lean_dec(v_unused_2068_);
v___x_2058_ = v_l_1805_;
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
else
{
lean_dec(v_l_1805_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2061_; 
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 4, v_r_1995_);
lean_ctor_set(v___x_2058_, 3, v___x_2056_);
lean_ctor_set(v___x_2058_, 2, v_v_1993_);
lean_ctor_set(v___x_2058_, 1, v_k_1992_);
lean_ctor_set(v___x_2058_, 0, v___x_2053_);
v___x_2061_ = v___x_2058_;
goto v_reusejp_2060_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2062_, 1, v_k_1992_);
lean_ctor_set(v_reuseFailAlloc_2062_, 2, v_v_1993_);
lean_ctor_set(v_reuseFailAlloc_2062_, 3, v___x_2056_);
lean_ctor_set(v_reuseFailAlloc_2062_, 4, v_r_1995_);
v___x_2061_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2060_;
}
v_reusejp_2060_:
{
return v___x_2061_;
}
}
}
}
}
else
{
lean_object* v___x_2070_; lean_object* v___x_2071_; 
lean_dec_ref_known(v_l_1994_, 5);
lean_del_object(v___x_2006_);
lean_dec(v_v_1993_);
lean_dec(v_k_1992_);
lean_dec(v_size_1991_);
lean_dec_ref_known(v_l_1805_, 5);
lean_del_object(v___x_1808_);
lean_dec(v_v_1804_);
lean_dec(v_k_1803_);
v___x_2070_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7);
v___x_2071_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_2070_);
return v___x_2071_;
}
}
else
{
lean_object* v___x_2072_; lean_object* v___x_2073_; 
lean_del_object(v___x_2006_);
lean_dec(v_r_1995_);
lean_dec(v_v_1993_);
lean_dec(v_k_1992_);
lean_dec(v_size_1991_);
lean_dec_ref_known(v_l_1805_, 5);
lean_del_object(v___x_1808_);
lean_dec(v_v_1804_);
lean_dec(v_k_1803_);
v___x_2072_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8);
v___x_2073_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_2072_);
return v___x_2073_;
}
}
}
}
else
{
lean_object* v_size_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2084_; 
v_size_2080_ = lean_ctor_get(v_l_1805_, 0);
v___x_2081_ = lean_unsigned_to_nat(1u);
v___x_2082_ = lean_nat_add(v___x_2081_, v_size_2080_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1989_);
lean_ctor_set(v___x_1808_, 0, v___x_2082_);
v___x_2084_ = v___x_1808_;
goto v_reusejp_2083_;
}
else
{
lean_object* v_reuseFailAlloc_2085_; 
v_reuseFailAlloc_2085_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2085_, 0, v___x_2082_);
lean_ctor_set(v_reuseFailAlloc_2085_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2085_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2085_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_2085_, 4, v___x_1989_);
v___x_2084_ = v_reuseFailAlloc_2085_;
goto v_reusejp_2083_;
}
v_reusejp_2083_:
{
return v___x_2084_;
}
}
}
else
{
if (lean_obj_tag(v___x_1989_) == 0)
{
lean_object* v_l_2086_; 
v_l_2086_ = lean_ctor_get(v___x_1989_, 3);
lean_inc(v_l_2086_);
if (lean_obj_tag(v_l_2086_) == 0)
{
lean_object* v_r_2087_; 
v_r_2087_ = lean_ctor_get(v___x_1989_, 4);
lean_inc(v_r_2087_);
if (lean_obj_tag(v_r_2087_) == 0)
{
lean_object* v_size_2088_; lean_object* v_k_2089_; lean_object* v_v_2090_; lean_object* v___x_2092_; uint8_t v_isShared_2093_; uint8_t v_isSharedCheck_2104_; 
v_size_2088_ = lean_ctor_get(v___x_1989_, 0);
v_k_2089_ = lean_ctor_get(v___x_1989_, 1);
v_v_2090_ = lean_ctor_get(v___x_1989_, 2);
v_isSharedCheck_2104_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2104_ == 0)
{
lean_object* v_unused_2105_; lean_object* v_unused_2106_; 
v_unused_2105_ = lean_ctor_get(v___x_1989_, 4);
lean_dec(v_unused_2105_);
v_unused_2106_ = lean_ctor_get(v___x_1989_, 3);
lean_dec(v_unused_2106_);
v___x_2092_ = v___x_1989_;
v_isShared_2093_ = v_isSharedCheck_2104_;
goto v_resetjp_2091_;
}
else
{
lean_inc(v_v_2090_);
lean_inc(v_k_2089_);
lean_inc(v_size_2088_);
lean_dec(v___x_1989_);
v___x_2092_ = lean_box(0);
v_isShared_2093_ = v_isSharedCheck_2104_;
goto v_resetjp_2091_;
}
v_resetjp_2091_:
{
lean_object* v_size_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2099_; 
v_size_2094_ = lean_ctor_get(v_l_2086_, 0);
v___x_2095_ = lean_unsigned_to_nat(1u);
v___x_2096_ = lean_nat_add(v___x_2095_, v_size_2088_);
lean_dec(v_size_2088_);
v___x_2097_ = lean_nat_add(v___x_2095_, v_size_2094_);
if (v_isShared_2093_ == 0)
{
lean_ctor_set(v___x_2092_, 4, v_l_2086_);
lean_ctor_set(v___x_2092_, 3, v_l_1805_);
lean_ctor_set(v___x_2092_, 2, v_v_1804_);
lean_ctor_set(v___x_2092_, 1, v_k_1803_);
lean_ctor_set(v___x_2092_, 0, v___x_2097_);
v___x_2099_ = v___x_2092_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v___x_2097_);
lean_ctor_set(v_reuseFailAlloc_2103_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2103_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2103_, 3, v_l_1805_);
lean_ctor_set(v_reuseFailAlloc_2103_, 4, v_l_2086_);
v___x_2099_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
lean_object* v___x_2101_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v_r_2087_);
lean_ctor_set(v___x_1808_, 3, v___x_2099_);
lean_ctor_set(v___x_1808_, 2, v_v_2090_);
lean_ctor_set(v___x_1808_, 1, v_k_2089_);
lean_ctor_set(v___x_1808_, 0, v___x_2096_);
v___x_2101_ = v___x_1808_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v___x_2096_);
lean_ctor_set(v_reuseFailAlloc_2102_, 1, v_k_2089_);
lean_ctor_set(v_reuseFailAlloc_2102_, 2, v_v_2090_);
lean_ctor_set(v_reuseFailAlloc_2102_, 3, v___x_2099_);
lean_ctor_set(v_reuseFailAlloc_2102_, 4, v_r_2087_);
v___x_2101_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
return v___x_2101_;
}
}
}
}
else
{
lean_object* v_k_2107_; lean_object* v_v_2108_; lean_object* v___x_2110_; uint8_t v_isShared_2111_; uint8_t v_isSharedCheck_2132_; 
v_k_2107_ = lean_ctor_get(v___x_1989_, 1);
v_v_2108_ = lean_ctor_get(v___x_1989_, 2);
v_isSharedCheck_2132_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2132_ == 0)
{
lean_object* v_unused_2133_; lean_object* v_unused_2134_; lean_object* v_unused_2135_; 
v_unused_2133_ = lean_ctor_get(v___x_1989_, 4);
lean_dec(v_unused_2133_);
v_unused_2134_ = lean_ctor_get(v___x_1989_, 3);
lean_dec(v_unused_2134_);
v_unused_2135_ = lean_ctor_get(v___x_1989_, 0);
lean_dec(v_unused_2135_);
v___x_2110_ = v___x_1989_;
v_isShared_2111_ = v_isSharedCheck_2132_;
goto v_resetjp_2109_;
}
else
{
lean_inc(v_v_2108_);
lean_inc(v_k_2107_);
lean_dec(v___x_1989_);
v___x_2110_ = lean_box(0);
v_isShared_2111_ = v_isSharedCheck_2132_;
goto v_resetjp_2109_;
}
v_resetjp_2109_:
{
lean_object* v_k_2112_; lean_object* v_v_2113_; lean_object* v___x_2115_; uint8_t v_isShared_2116_; uint8_t v_isSharedCheck_2128_; 
v_k_2112_ = lean_ctor_get(v_l_2086_, 1);
v_v_2113_ = lean_ctor_get(v_l_2086_, 2);
v_isSharedCheck_2128_ = !lean_is_exclusive(v_l_2086_);
if (v_isSharedCheck_2128_ == 0)
{
lean_object* v_unused_2129_; lean_object* v_unused_2130_; lean_object* v_unused_2131_; 
v_unused_2129_ = lean_ctor_get(v_l_2086_, 4);
lean_dec(v_unused_2129_);
v_unused_2130_ = lean_ctor_get(v_l_2086_, 3);
lean_dec(v_unused_2130_);
v_unused_2131_ = lean_ctor_get(v_l_2086_, 0);
lean_dec(v_unused_2131_);
v___x_2115_ = v_l_2086_;
v_isShared_2116_ = v_isSharedCheck_2128_;
goto v_resetjp_2114_;
}
else
{
lean_inc(v_v_2113_);
lean_inc(v_k_2112_);
lean_dec(v_l_2086_);
v___x_2115_ = lean_box(0);
v_isShared_2116_ = v_isSharedCheck_2128_;
goto v_resetjp_2114_;
}
v_resetjp_2114_:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2120_; 
v___x_2117_ = lean_unsigned_to_nat(3u);
v___x_2118_ = lean_unsigned_to_nat(1u);
if (v_isShared_2116_ == 0)
{
lean_ctor_set(v___x_2115_, 4, v_r_2087_);
lean_ctor_set(v___x_2115_, 3, v_r_2087_);
lean_ctor_set(v___x_2115_, 2, v_v_1804_);
lean_ctor_set(v___x_2115_, 1, v_k_1803_);
lean_ctor_set(v___x_2115_, 0, v___x_2118_);
v___x_2120_ = v___x_2115_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2118_);
lean_ctor_set(v_reuseFailAlloc_2127_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2127_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2127_, 3, v_r_2087_);
lean_ctor_set(v_reuseFailAlloc_2127_, 4, v_r_2087_);
v___x_2120_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
lean_object* v___x_2122_; 
if (v_isShared_2111_ == 0)
{
lean_ctor_set(v___x_2110_, 3, v_r_2087_);
lean_ctor_set(v___x_2110_, 0, v___x_2118_);
v___x_2122_ = v___x_2110_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v___x_2118_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_k_2107_);
lean_ctor_set(v_reuseFailAlloc_2126_, 2, v_v_2108_);
lean_ctor_set(v_reuseFailAlloc_2126_, 3, v_r_2087_);
lean_ctor_set(v_reuseFailAlloc_2126_, 4, v_r_2087_);
v___x_2122_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
lean_object* v___x_2124_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_2122_);
lean_ctor_set(v___x_1808_, 3, v___x_2120_);
lean_ctor_set(v___x_1808_, 2, v_v_2113_);
lean_ctor_set(v___x_1808_, 1, v_k_2112_);
lean_ctor_set(v___x_1808_, 0, v___x_2117_);
v___x_2124_ = v___x_1808_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v___x_2117_);
lean_ctor_set(v_reuseFailAlloc_2125_, 1, v_k_2112_);
lean_ctor_set(v_reuseFailAlloc_2125_, 2, v_v_2113_);
lean_ctor_set(v_reuseFailAlloc_2125_, 3, v___x_2120_);
lean_ctor_set(v_reuseFailAlloc_2125_, 4, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2136_; 
v_r_2136_ = lean_ctor_get(v___x_1989_, 4);
lean_inc(v_r_2136_);
if (lean_obj_tag(v_r_2136_) == 0)
{
lean_object* v_k_2137_; lean_object* v_v_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2150_; 
v_k_2137_ = lean_ctor_get(v___x_1989_, 1);
v_v_2138_ = lean_ctor_get(v___x_1989_, 2);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2150_ == 0)
{
lean_object* v_unused_2151_; lean_object* v_unused_2152_; lean_object* v_unused_2153_; 
v_unused_2151_ = lean_ctor_get(v___x_1989_, 4);
lean_dec(v_unused_2151_);
v_unused_2152_ = lean_ctor_get(v___x_1989_, 3);
lean_dec(v_unused_2152_);
v_unused_2153_ = lean_ctor_get(v___x_1989_, 0);
lean_dec(v_unused_2153_);
v___x_2140_ = v___x_1989_;
v_isShared_2141_ = v_isSharedCheck_2150_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_v_2138_);
lean_inc(v_k_2137_);
lean_dec(v___x_1989_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2150_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2145_; 
v___x_2142_ = lean_unsigned_to_nat(3u);
v___x_2143_ = lean_unsigned_to_nat(1u);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 4, v_l_2086_);
lean_ctor_set(v___x_2140_, 2, v_v_1804_);
lean_ctor_set(v___x_2140_, 1, v_k_1803_);
lean_ctor_set(v___x_2140_, 0, v___x_2143_);
v___x_2145_ = v___x_2140_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v___x_2143_);
lean_ctor_set(v_reuseFailAlloc_2149_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2149_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2149_, 3, v_l_2086_);
lean_ctor_set(v_reuseFailAlloc_2149_, 4, v_l_2086_);
v___x_2145_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
lean_object* v___x_2147_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v_r_2136_);
lean_ctor_set(v___x_1808_, 3, v___x_2145_);
lean_ctor_set(v___x_1808_, 2, v_v_2138_);
lean_ctor_set(v___x_1808_, 1, v_k_2137_);
lean_ctor_set(v___x_1808_, 0, v___x_2142_);
v___x_2147_ = v___x_1808_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v___x_2142_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_k_2137_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v_v_2138_);
lean_ctor_set(v_reuseFailAlloc_2148_, 3, v___x_2145_);
lean_ctor_set(v_reuseFailAlloc_2148_, 4, v_r_2136_);
v___x_2147_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
return v___x_2147_;
}
}
}
}
else
{
lean_object* v___x_2154_; lean_object* v___x_2156_; 
v___x_2154_ = lean_unsigned_to_nat(2u);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1989_);
lean_ctor_set(v___x_1808_, 3, v_r_2136_);
lean_ctor_set(v___x_1808_, 0, v___x_2154_);
v___x_2156_ = v___x_1808_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2157_; 
v_reuseFailAlloc_2157_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2157_, 0, v___x_2154_);
lean_ctor_set(v_reuseFailAlloc_2157_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2157_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2157_, 3, v_r_2136_);
lean_ctor_set(v_reuseFailAlloc_2157_, 4, v___x_1989_);
v___x_2156_ = v_reuseFailAlloc_2157_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
return v___x_2156_;
}
}
}
}
else
{
lean_object* v___x_2158_; lean_object* v___x_2160_; 
v___x_2158_ = lean_unsigned_to_nat(1u);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___x_1989_);
lean_ctor_set(v___x_1808_, 3, v___x_1989_);
lean_ctor_set(v___x_1808_, 0, v___x_2158_);
v___x_2160_ = v___x_1808_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v_k_1803_);
lean_ctor_set(v_reuseFailAlloc_2161_, 2, v_v_1804_);
lean_ctor_set(v_reuseFailAlloc_2161_, 3, v___x_1989_);
lean_ctor_set(v_reuseFailAlloc_2161_, 4, v___x_1989_);
v___x_2160_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
return v___x_2160_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2163_; lean_object* v___x_2164_; 
v___x_2163_ = lean_unsigned_to_nat(1u);
v___x_2164_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2163_);
lean_ctor_set(v___x_2164_, 1, v_k_1799_);
lean_ctor_set(v___x_2164_, 2, v_v_1800_);
lean_ctor_set(v___x_2164_, 3, v_t_1801_);
lean_ctor_set(v___x_2164_, 4, v_t_1801_);
return v___x_2164_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(lean_object* v_init_2165_, lean_object* v_x_2166_){
_start:
{
if (lean_obj_tag(v_x_2166_) == 0)
{
lean_object* v_k_2167_; lean_object* v_v_2168_; lean_object* v_l_2169_; lean_object* v_r_2170_; lean_object* v___x_2171_; uint8_t v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
v_k_2167_ = lean_ctor_get(v_x_2166_, 1);
lean_inc(v_k_2167_);
v_v_2168_ = lean_ctor_get(v_x_2166_, 2);
lean_inc(v_v_2168_);
v_l_2169_ = lean_ctor_get(v_x_2166_, 3);
lean_inc(v_l_2169_);
v_r_2170_ = lean_ctor_get(v_x_2166_, 4);
lean_inc(v_r_2170_);
lean_dec_ref_known(v_x_2166_, 5);
v___x_2171_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v_init_2165_, v_l_2169_);
v___x_2172_ = 1;
v___x_2173_ = l_Lean_Name_toString(v_k_2167_, v___x_2172_);
v___x_2174_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2174_, 0, v_v_2168_);
v___x_2175_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v___x_2173_, v___x_2174_, v___x_2171_);
v_init_2165_ = v___x_2175_;
v_x_2166_ = v_r_2170_;
goto _start;
}
else
{
return v_init_2165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(lean_object* v_m_2177_){
_start:
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; 
v___x_2178_ = lean_box(1);
v___x_2179_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v___x_2178_, v_m_2177_);
v___x_2180_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2179_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(lean_object* v_a_2181_, lean_object* v_a_2182_){
_start:
{
if (lean_obj_tag(v_a_2181_) == 0)
{
lean_object* v___x_2183_; 
v___x_2183_ = lean_array_to_list(v_a_2182_);
return v___x_2183_;
}
else
{
lean_object* v_head_2184_; lean_object* v_tail_2185_; lean_object* v___x_2186_; 
v_head_2184_ = lean_ctor_get(v_a_2181_, 0);
lean_inc(v_head_2184_);
v_tail_2185_ = lean_ctor_get(v_a_2181_, 1);
lean_inc(v_tail_2185_);
lean_dec_ref_known(v_a_2181_, 2);
v___x_2186_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2182_, v_head_2184_);
v_a_2181_ = v_tail_2185_;
v_a_2182_ = v___x_2186_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(lean_object* v_x_2196_){
_start:
{
lean_object* v_idx_2197_; lean_object* v_name_2198_; lean_object* v_platform_2199_; lean_object* v_leanHash_2200_; uint64_t v_configHash_2201_; lean_object* v_options_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; uint8_t v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v_idx_2197_ = lean_ctor_get(v_x_2196_, 0);
lean_inc(v_idx_2197_);
v_name_2198_ = lean_ctor_get(v_x_2196_, 1);
lean_inc(v_name_2198_);
v_platform_2199_ = lean_ctor_get(v_x_2196_, 2);
lean_inc_ref(v_platform_2199_);
v_leanHash_2200_ = lean_ctor_get(v_x_2196_, 3);
lean_inc_ref(v_leanHash_2200_);
v_configHash_2201_ = lean_ctor_get_uint64(v_x_2196_, sizeof(void*)*5);
v_options_2202_ = lean_ctor_get(v_x_2196_, 4);
lean_inc(v_options_2202_);
lean_dec_ref(v_x_2196_);
v___x_2203_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0));
v___x_2204_ = l_Lean_JsonNumber_fromNat(v_idx_2197_);
v___x_2205_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
v___x_2206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2203_);
lean_ctor_set(v___x_2206_, 1, v___x_2205_);
v___x_2207_ = lean_box(0);
v___x_2208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2206_);
lean_ctor_set(v___x_2208_, 1, v___x_2207_);
v___x_2209_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1));
v___x_2210_ = 1;
v___x_2211_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2198_, v___x_2210_);
v___x_2212_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2211_);
v___x_2213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2209_);
lean_ctor_set(v___x_2213_, 1, v___x_2212_);
v___x_2214_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2214_, 0, v___x_2213_);
lean_ctor_set(v___x_2214_, 1, v___x_2207_);
v___x_2215_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2));
v___x_2216_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2216_, 0, v_platform_2199_);
v___x_2217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2217_, 0, v___x_2215_);
lean_ctor_set(v___x_2217_, 1, v___x_2216_);
v___x_2218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
lean_ctor_set(v___x_2218_, 1, v___x_2207_);
v___x_2219_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3));
v___x_2220_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2220_, 0, v_leanHash_2200_);
v___x_2221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2219_);
lean_ctor_set(v___x_2221_, 1, v___x_2220_);
v___x_2222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2221_);
lean_ctor_set(v___x_2222_, 1, v___x_2207_);
v___x_2223_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4));
v___x_2224_ = l_Lake_lowerHexUInt64(v_configHash_2201_);
v___x_2225_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2224_);
v___x_2226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2226_, 0, v___x_2223_);
lean_ctor_set(v___x_2226_, 1, v___x_2225_);
v___x_2227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2226_);
lean_ctor_set(v___x_2227_, 1, v___x_2207_);
v___x_2228_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_2229_ = l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(v_options_2202_);
v___x_2230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2228_);
lean_ctor_set(v___x_2230_, 1, v___x_2229_);
v___x_2231_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
lean_ctor_set(v___x_2231_, 1, v___x_2207_);
v___x_2232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2232_, 0, v___x_2231_);
lean_ctor_set(v___x_2232_, 1, v___x_2207_);
v___x_2233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2227_);
lean_ctor_set(v___x_2233_, 1, v___x_2232_);
v___x_2234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2234_, 0, v___x_2222_);
lean_ctor_set(v___x_2234_, 1, v___x_2233_);
v___x_2235_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2235_, 0, v___x_2218_);
lean_ctor_set(v___x_2235_, 1, v___x_2234_);
v___x_2236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2214_);
lean_ctor_set(v___x_2236_, 1, v___x_2235_);
v___x_2237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2237_, 0, v___x_2208_);
lean_ctor_set(v___x_2237_, 1, v___x_2236_);
v___x_2238_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6));
v___x_2239_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(v___x_2237_, v___x_2238_);
v___x_2240_ = l_Lean_Json_mkObj(v___x_2239_);
lean_dec(v___x_2239_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2241_, lean_object* v_msg_2242_){
_start:
{
lean_object* v___x_2243_; 
v___x_2243_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v_msg_2242_);
return v___x_2243_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0(lean_object* v_00_u03b2_2244_, lean_object* v_k_2245_, lean_object* v_v_2246_, lean_object* v_t_2247_){
_start:
{
lean_object* v___x_2248_; 
v___x_2248_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_2245_, v_v_2246_, v_t_2247_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1(lean_object* v_init_2249_, lean_object* v_t_2250_){
_start:
{
lean_object* v___x_2251_; 
v___x_2251_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v_init_2249_, v_t_2250_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(lean_object* v_j_2254_, lean_object* v_k_2255_){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = l_Lean_Json_getObjValD(v_j_2254_, v_k_2255_);
v___x_2257_ = l_Lean_Json_getNat_x3f(v___x_2256_);
return v___x_2257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0___boxed(lean_object* v_j_2258_, lean_object* v_k_2259_){
_start:
{
lean_object* v_res_2260_; 
v_res_2260_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(v_j_2258_, v_k_2259_);
lean_dec_ref(v_k_2259_);
return v_res_2260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(lean_object* v_j_2261_, lean_object* v_k_2262_){
_start:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2263_ = l_Lean_Json_getObjValD(v_j_2261_, v_k_2262_);
v___x_2264_ = l_Lean_Name_fromJson_x3f(v___x_2263_);
return v___x_2264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1___boxed(lean_object* v_j_2265_, lean_object* v_k_2266_){
_start:
{
lean_object* v_res_2267_; 
v_res_2267_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(v_j_2265_, v_k_2266_);
lean_dec_ref(v_k_2266_);
return v_res_2267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(lean_object* v_j_2268_, lean_object* v_k_2269_){
_start:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2270_ = l_Lean_Json_getObjValD(v_j_2268_, v_k_2269_);
v___x_2271_ = l_Lean_Json_getStr_x3f(v___x_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2___boxed(lean_object* v_j_2272_, lean_object* v_k_2273_){
_start:
{
lean_object* v_res_2274_; 
v_res_2274_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_j_2272_, v_k_2273_);
lean_dec_ref(v_k_2273_);
return v_res_2274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(lean_object* v_j_2275_, lean_object* v_k_2276_){
_start:
{
lean_object* v___x_2277_; lean_object* v___x_2278_; 
v___x_2277_ = l_Lean_Json_getObjValD(v_j_2275_, v_k_2276_);
v___x_2278_ = l_Lake_Hash_fromJson_x3f(v___x_2277_);
return v___x_2278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3___boxed(lean_object* v_j_2279_, lean_object* v_k_2280_){
_start:
{
lean_object* v_res_2281_; 
v_res_2281_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(v_j_2279_, v_k_2280_);
lean_dec_ref(v_k_2280_);
return v_res_2281_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(lean_object* v_init_2285_, lean_object* v_x_2286_){
_start:
{
if (lean_obj_tag(v_x_2286_) == 0)
{
lean_object* v_k_2287_; lean_object* v_v_2288_; lean_object* v_l_2289_; lean_object* v_r_2290_; lean_object* v___x_2291_; 
v_k_2287_ = lean_ctor_get(v_x_2286_, 1);
lean_inc(v_k_2287_);
v_v_2288_ = lean_ctor_get(v_x_2286_, 2);
lean_inc(v_v_2288_);
v_l_2289_ = lean_ctor_get(v_x_2286_, 3);
lean_inc(v_l_2289_);
v_r_2290_ = lean_ctor_get(v_x_2286_, 4);
lean_inc(v_r_2290_);
lean_dec_ref_known(v_x_2286_, 5);
v___x_2291_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(v_init_2285_, v_l_2289_);
if (lean_obj_tag(v___x_2291_) == 0)
{
lean_dec(v_r_2290_);
lean_dec(v_v_2288_);
lean_dec(v_k_2287_);
return v___x_2291_;
}
else
{
lean_object* v_a_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2332_; 
v_a_2292_ = lean_ctor_get(v___x_2291_, 0);
v_isSharedCheck_2332_ = !lean_is_exclusive(v___x_2291_);
if (v_isSharedCheck_2332_ == 0)
{
v___x_2294_ = v___x_2291_;
v_isShared_2295_ = v_isSharedCheck_2332_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_a_2292_);
lean_dec(v___x_2291_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2332_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2296_; uint8_t v___x_2297_; 
v___x_2296_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0));
v___x_2297_ = lean_string_dec_eq(v_k_2287_, v___x_2296_);
if (v___x_2297_ == 0)
{
lean_object* v_n_2298_; uint8_t v___x_2299_; 
lean_inc(v_k_2287_);
v_n_2298_ = l_String_toName(v_k_2287_);
v___x_2299_ = l_Lean_Name_isAnonymous(v_n_2298_);
if (v___x_2299_ == 0)
{
lean_object* v___x_2300_; 
lean_del_object(v___x_2294_);
lean_dec(v_k_2287_);
v___x_2300_ = l_Lean_Json_getStr_x3f(v_v_2288_);
if (lean_obj_tag(v___x_2300_) == 0)
{
lean_object* v_a_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2308_; 
lean_dec(v_n_2298_);
lean_dec(v_a_2292_);
lean_dec(v_r_2290_);
v_a_2301_ = lean_ctor_get(v___x_2300_, 0);
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2300_);
if (v_isSharedCheck_2308_ == 0)
{
v___x_2303_ = v___x_2300_;
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_a_2301_);
lean_dec(v___x_2300_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2306_; 
if (v_isShared_2304_ == 0)
{
v___x_2306_ = v___x_2303_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2301_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
else
{
lean_object* v_a_2309_; lean_object* v___x_2310_; 
v_a_2309_ = lean_ctor_get(v___x_2300_, 0);
lean_inc(v_a_2309_);
lean_dec_ref_known(v___x_2300_, 1);
v___x_2310_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_2298_, v_a_2309_, v_a_2292_);
v_init_2285_ = v___x_2310_;
v_x_2286_ = v_r_2290_;
goto _start;
}
}
else
{
lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2317_; 
lean_dec(v_n_2298_);
lean_dec(v_a_2292_);
lean_dec(v_r_2290_);
lean_dec(v_v_2288_);
v___x_2312_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1));
v___x_2313_ = lean_string_append(v___x_2312_, v_k_2287_);
lean_dec(v_k_2287_);
v___x_2314_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2));
v___x_2315_ = lean_string_append(v___x_2313_, v___x_2314_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set_tag(v___x_2294_, 0);
lean_ctor_set(v___x_2294_, 0, v___x_2315_);
v___x_2317_ = v___x_2294_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
return v___x_2317_;
}
}
}
else
{
lean_object* v___x_2319_; 
lean_del_object(v___x_2294_);
lean_dec(v_k_2287_);
v___x_2319_ = l_Lean_Json_getStr_x3f(v_v_2288_);
if (lean_obj_tag(v___x_2319_) == 0)
{
lean_object* v_a_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
lean_dec(v_a_2292_);
lean_dec(v_r_2290_);
v_a_2320_ = lean_ctor_get(v___x_2319_, 0);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2319_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2319_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_a_2320_);
lean_dec(v___x_2319_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2320_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
}
}
else
{
lean_object* v_a_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v_a_2328_ = lean_ctor_get(v___x_2319_, 0);
lean_inc(v_a_2328_);
lean_dec_ref_known(v___x_2319_, 1);
v___x_2329_ = lean_box(0);
v___x_2330_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_2329_, v_a_2328_, v_a_2292_);
v_init_2285_ = v___x_2330_;
v_x_2286_ = v_r_2290_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2333_; 
v___x_2333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2333_, 0, v_init_2285_);
return v___x_2333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(lean_object* v_x_2335_){
_start:
{
if (lean_obj_tag(v_x_2335_) == 5)
{
lean_object* v_kvPairs_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
v_kvPairs_2336_ = lean_ctor_get(v_x_2335_, 0);
lean_inc(v_kvPairs_2336_);
lean_dec_ref_known(v_x_2335_, 1);
v___x_2337_ = lean_box(1);
v___x_2338_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(v___x_2337_, v_kvPairs_2336_);
return v___x_2338_;
}
else
{
lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; 
v___x_2339_ = ((lean_object*)(l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0));
v___x_2340_ = lean_unsigned_to_nat(80u);
v___x_2341_ = l_Lean_Json_pretty(v_x_2335_, v___x_2340_);
v___x_2342_ = lean_string_append(v___x_2339_, v___x_2341_);
lean_dec_ref(v___x_2341_);
v___x_2343_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2));
v___x_2344_ = lean_string_append(v___x_2342_, v___x_2343_);
v___x_2345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2345_, 0, v___x_2344_);
return v___x_2345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(lean_object* v_j_2346_, lean_object* v_k_2347_){
_start:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2348_ = l_Lean_Json_getObjValD(v_j_2346_, v_k_2347_);
v___x_2349_ = l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(v___x_2348_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4___boxed(lean_object* v_j_2350_, lean_object* v_k_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(v_j_2350_, v_k_2351_);
lean_dec_ref(v_k_2351_);
return v_res_2352_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12(void){
_start:
{
uint8_t v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2381_ = 1;
v___x_2382_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11));
v___x_2383_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2382_, v___x_2381_);
return v___x_2383_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14(void){
_start:
{
lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; 
v___x_2385_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13));
v___x_2386_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12);
v___x_2387_ = lean_string_append(v___x_2386_, v___x_2385_);
return v___x_2387_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16(void){
_start:
{
uint8_t v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v___x_2390_ = 1;
v___x_2391_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15));
v___x_2392_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2391_, v___x_2390_);
return v___x_2392_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17(void){
_start:
{
lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2393_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16);
v___x_2394_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2395_ = lean_string_append(v___x_2394_, v___x_2393_);
return v___x_2395_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19(void){
_start:
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
v___x_2397_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2398_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17);
v___x_2399_ = lean_string_append(v___x_2398_, v___x_2397_);
return v___x_2399_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21(void){
_start:
{
uint8_t v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
v___x_2402_ = 1;
v___x_2403_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20));
v___x_2404_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2403_, v___x_2402_);
return v___x_2404_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22(void){
_start:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; 
v___x_2405_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21);
v___x_2406_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2407_ = lean_string_append(v___x_2406_, v___x_2405_);
return v___x_2407_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23(void){
_start:
{
lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
v___x_2408_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2409_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22);
v___x_2410_ = lean_string_append(v___x_2409_, v___x_2408_);
return v___x_2410_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25(void){
_start:
{
uint8_t v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; 
v___x_2413_ = 1;
v___x_2414_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24));
v___x_2415_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2414_, v___x_2413_);
return v___x_2415_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26(void){
_start:
{
lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
v___x_2416_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25);
v___x_2417_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2418_ = lean_string_append(v___x_2417_, v___x_2416_);
return v___x_2418_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27(void){
_start:
{
lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2419_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2420_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26);
v___x_2421_ = lean_string_append(v___x_2420_, v___x_2419_);
return v___x_2421_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29(void){
_start:
{
uint8_t v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; 
v___x_2424_ = 1;
v___x_2425_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28));
v___x_2426_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2425_, v___x_2424_);
return v___x_2426_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30(void){
_start:
{
lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2427_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29);
v___x_2428_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2429_ = lean_string_append(v___x_2428_, v___x_2427_);
return v___x_2429_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31(void){
_start:
{
lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
v___x_2430_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2431_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30);
v___x_2432_ = lean_string_append(v___x_2431_, v___x_2430_);
return v___x_2432_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33(void){
_start:
{
uint8_t v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; 
v___x_2435_ = 1;
v___x_2436_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32));
v___x_2437_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2436_, v___x_2435_);
return v___x_2437_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34(void){
_start:
{
lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v___x_2438_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33);
v___x_2439_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2440_ = lean_string_append(v___x_2439_, v___x_2438_);
return v___x_2440_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35(void){
_start:
{
lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; 
v___x_2441_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2442_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34);
v___x_2443_ = lean_string_append(v___x_2442_, v___x_2441_);
return v___x_2443_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37(void){
_start:
{
uint8_t v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; 
v___x_2446_ = 1;
v___x_2447_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36));
v___x_2448_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2447_, v___x_2446_);
return v___x_2448_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38(void){
_start:
{
lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; 
v___x_2449_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37);
v___x_2450_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_2451_ = lean_string_append(v___x_2450_, v___x_2449_);
return v___x_2451_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39(void){
_start:
{
lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; 
v___x_2452_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2453_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38);
v___x_2454_ = lean_string_append(v___x_2453_, v___x_2452_);
return v___x_2454_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(lean_object* v_json_2455_){
_start:
{
lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2456_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0));
lean_inc(v_json_2455_);
v___x_2457_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(v_json_2455_, v___x_2456_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2467_; 
lean_dec(v_json_2455_);
v_a_2458_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2460_ = v___x_2457_;
v_isShared_2461_ = v_isSharedCheck_2467_;
goto v_resetjp_2459_;
}
else
{
lean_inc(v_a_2458_);
lean_dec(v___x_2457_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2467_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2465_; 
v___x_2462_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19);
v___x_2463_ = lean_string_append(v___x_2462_, v_a_2458_);
lean_dec(v_a_2458_);
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 0, v___x_2463_);
v___x_2465_ = v___x_2460_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v___x_2463_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
else
{
lean_object* v_a_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; 
v_a_2468_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2468_);
lean_dec_ref_known(v___x_2457_, 1);
v___x_2469_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1));
lean_inc(v_json_2455_);
v___x_2470_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(v_json_2455_, v___x_2469_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v_a_2471_; lean_object* v___x_2473_; uint8_t v_isShared_2474_; uint8_t v_isSharedCheck_2480_; 
lean_dec(v_a_2468_);
lean_dec(v_json_2455_);
v_a_2471_ = lean_ctor_get(v___x_2470_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v___x_2470_);
if (v_isSharedCheck_2480_ == 0)
{
v___x_2473_ = v___x_2470_;
v_isShared_2474_ = v_isSharedCheck_2480_;
goto v_resetjp_2472_;
}
else
{
lean_inc(v_a_2471_);
lean_dec(v___x_2470_);
v___x_2473_ = lean_box(0);
v_isShared_2474_ = v_isSharedCheck_2480_;
goto v_resetjp_2472_;
}
v_resetjp_2472_:
{
lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2478_; 
v___x_2475_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23);
v___x_2476_ = lean_string_append(v___x_2475_, v_a_2471_);
lean_dec(v_a_2471_);
if (v_isShared_2474_ == 0)
{
lean_ctor_set(v___x_2473_, 0, v___x_2476_);
v___x_2478_ = v___x_2473_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v___x_2476_);
v___x_2478_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
return v___x_2478_;
}
}
}
else
{
lean_object* v_a_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; 
v_a_2481_ = lean_ctor_get(v___x_2470_, 0);
lean_inc(v_a_2481_);
lean_dec_ref_known(v___x_2470_, 1);
v___x_2482_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2));
lean_inc(v_json_2455_);
v___x_2483_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_json_2455_, v___x_2482_);
if (lean_obj_tag(v___x_2483_) == 0)
{
lean_object* v_a_2484_; lean_object* v___x_2486_; uint8_t v_isShared_2487_; uint8_t v_isSharedCheck_2493_; 
lean_dec(v_a_2481_);
lean_dec(v_a_2468_);
lean_dec(v_json_2455_);
v_a_2484_ = lean_ctor_get(v___x_2483_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v___x_2483_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2486_ = v___x_2483_;
v_isShared_2487_ = v_isSharedCheck_2493_;
goto v_resetjp_2485_;
}
else
{
lean_inc(v_a_2484_);
lean_dec(v___x_2483_);
v___x_2486_ = lean_box(0);
v_isShared_2487_ = v_isSharedCheck_2493_;
goto v_resetjp_2485_;
}
v_resetjp_2485_:
{
lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2491_; 
v___x_2488_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27);
v___x_2489_ = lean_string_append(v___x_2488_, v_a_2484_);
lean_dec(v_a_2484_);
if (v_isShared_2487_ == 0)
{
lean_ctor_set(v___x_2486_, 0, v___x_2489_);
v___x_2491_ = v___x_2486_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v___x_2489_);
v___x_2491_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
return v___x_2491_;
}
}
}
else
{
lean_object* v_a_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
v_a_2494_ = lean_ctor_get(v___x_2483_, 0);
lean_inc(v_a_2494_);
lean_dec_ref_known(v___x_2483_, 1);
v___x_2495_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3));
lean_inc(v_json_2455_);
v___x_2496_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_json_2455_, v___x_2495_);
if (lean_obj_tag(v___x_2496_) == 0)
{
lean_object* v_a_2497_; lean_object* v___x_2499_; uint8_t v_isShared_2500_; uint8_t v_isSharedCheck_2506_; 
lean_dec(v_a_2494_);
lean_dec(v_a_2481_);
lean_dec(v_a_2468_);
lean_dec(v_json_2455_);
v_a_2497_ = lean_ctor_get(v___x_2496_, 0);
v_isSharedCheck_2506_ = !lean_is_exclusive(v___x_2496_);
if (v_isSharedCheck_2506_ == 0)
{
v___x_2499_ = v___x_2496_;
v_isShared_2500_ = v_isSharedCheck_2506_;
goto v_resetjp_2498_;
}
else
{
lean_inc(v_a_2497_);
lean_dec(v___x_2496_);
v___x_2499_ = lean_box(0);
v_isShared_2500_ = v_isSharedCheck_2506_;
goto v_resetjp_2498_;
}
v_resetjp_2498_:
{
lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2504_; 
v___x_2501_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31);
v___x_2502_ = lean_string_append(v___x_2501_, v_a_2497_);
lean_dec(v_a_2497_);
if (v_isShared_2500_ == 0)
{
lean_ctor_set(v___x_2499_, 0, v___x_2502_);
v___x_2504_ = v___x_2499_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v___x_2502_);
v___x_2504_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
return v___x_2504_;
}
}
}
else
{
lean_object* v_a_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; 
v_a_2507_ = lean_ctor_get(v___x_2496_, 0);
lean_inc(v_a_2507_);
lean_dec_ref_known(v___x_2496_, 1);
v___x_2508_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4));
lean_inc(v_json_2455_);
v___x_2509_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(v_json_2455_, v___x_2508_);
if (lean_obj_tag(v___x_2509_) == 0)
{
lean_object* v_a_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2519_; 
lean_dec(v_a_2507_);
lean_dec(v_a_2494_);
lean_dec(v_a_2481_);
lean_dec(v_a_2468_);
lean_dec(v_json_2455_);
v_a_2510_ = lean_ctor_get(v___x_2509_, 0);
v_isSharedCheck_2519_ = !lean_is_exclusive(v___x_2509_);
if (v_isSharedCheck_2519_ == 0)
{
v___x_2512_ = v___x_2509_;
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_a_2510_);
lean_dec(v___x_2509_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2517_; 
v___x_2514_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35);
v___x_2515_ = lean_string_append(v___x_2514_, v_a_2510_);
lean_dec(v_a_2510_);
if (v_isShared_2513_ == 0)
{
lean_ctor_set(v___x_2512_, 0, v___x_2515_);
v___x_2517_ = v___x_2512_;
goto v_reusejp_2516_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v___x_2515_);
v___x_2517_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2516_;
}
v_reusejp_2516_:
{
return v___x_2517_;
}
}
}
else
{
lean_object* v_a_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; 
v_a_2520_ = lean_ctor_get(v___x_2509_, 0);
lean_inc(v_a_2520_);
lean_dec_ref_known(v___x_2509_, 1);
v___x_2521_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_2522_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(v_json_2455_, v___x_2521_);
if (lean_obj_tag(v___x_2522_) == 0)
{
lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2532_; 
lean_dec(v_a_2520_);
lean_dec(v_a_2507_);
lean_dec(v_a_2494_);
lean_dec(v_a_2481_);
lean_dec(v_a_2468_);
v_a_2523_ = lean_ctor_get(v___x_2522_, 0);
v_isSharedCheck_2532_ = !lean_is_exclusive(v___x_2522_);
if (v_isSharedCheck_2532_ == 0)
{
v___x_2525_ = v___x_2522_;
v_isShared_2526_ = v_isSharedCheck_2532_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_dec(v___x_2522_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2532_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2530_; 
v___x_2527_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39);
v___x_2528_ = lean_string_append(v___x_2527_, v_a_2523_);
lean_dec(v_a_2523_);
if (v_isShared_2526_ == 0)
{
lean_ctor_set(v___x_2525_, 0, v___x_2528_);
v___x_2530_ = v___x_2525_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v___x_2528_);
v___x_2530_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
return v___x_2530_;
}
}
}
else
{
lean_object* v_a_2533_; lean_object* v___x_2535_; uint8_t v_isShared_2536_; uint8_t v_isSharedCheck_2542_; 
v_a_2533_ = lean_ctor_get(v___x_2522_, 0);
v_isSharedCheck_2542_ = !lean_is_exclusive(v___x_2522_);
if (v_isSharedCheck_2542_ == 0)
{
v___x_2535_ = v___x_2522_;
v_isShared_2536_ = v_isSharedCheck_2542_;
goto v_resetjp_2534_;
}
else
{
lean_inc(v_a_2533_);
lean_dec(v___x_2522_);
v___x_2535_ = lean_box(0);
v_isShared_2536_ = v_isSharedCheck_2542_;
goto v_resetjp_2534_;
}
v_resetjp_2534_:
{
lean_object* v___x_2537_; uint64_t v___x_2538_; lean_object* v___x_2540_; 
v___x_2537_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_2537_, 0, v_a_2468_);
lean_ctor_set(v___x_2537_, 1, v_a_2481_);
lean_ctor_set(v___x_2537_, 2, v_a_2494_);
lean_ctor_set(v___x_2537_, 3, v_a_2507_);
lean_ctor_set(v___x_2537_, 4, v_a_2533_);
v___x_2538_ = lean_unbox_uint64(v_a_2520_);
lean_dec(v_a_2520_);
lean_ctor_set_uint64(v___x_2537_, sizeof(void*)*5, v___x_2538_);
if (v_isShared_2536_ == 0)
{
lean_ctor_set(v___x_2535_, 0, v___x_2537_);
v___x_2540_ = v___x_2535_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v___x_2537_);
v___x_2540_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2539_;
}
v_reusejp_2539_:
{
return v___x_2540_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1(size_t v_sz_2545_, size_t v_i_2546_, lean_object* v_bs_2547_){
_start:
{
uint8_t v___x_2548_; 
v___x_2548_ = lean_usize_dec_lt(v_i_2546_, v_sz_2545_);
if (v___x_2548_ == 0)
{
return v_bs_2547_;
}
else
{
lean_object* v_v_2549_; lean_object* v___x_2550_; lean_object* v_bs_x27_2551_; lean_object* v___x_2552_; size_t v___x_2553_; size_t v___x_2554_; lean_object* v___x_2555_; 
v_v_2549_ = lean_array_uget(v_bs_2547_, v_i_2546_);
v___x_2550_ = lean_unsigned_to_nat(0u);
v_bs_x27_2551_ = lean_array_uset(v_bs_2547_, v_i_2546_, v___x_2550_);
v___x_2552_ = l_Lake_instToJsonLogEntry_toJson(v_v_2549_);
lean_dec(v_v_2549_);
v___x_2553_ = ((size_t)1ULL);
v___x_2554_ = lean_usize_add(v_i_2546_, v___x_2553_);
v___x_2555_ = lean_array_uset(v_bs_x27_2551_, v_i_2546_, v___x_2552_);
v_i_2546_ = v___x_2554_;
v_bs_2547_ = v___x_2555_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_2557_, lean_object* v_i_2558_, lean_object* v_bs_2559_){
_start:
{
size_t v_sz_boxed_2560_; size_t v_i_boxed_2561_; lean_object* v_res_2562_; 
v_sz_boxed_2560_ = lean_unbox_usize(v_sz_2557_);
lean_dec(v_sz_2557_);
v_i_boxed_2561_ = lean_unbox_usize(v_i_2558_);
lean_dec(v_i_2558_);
v_res_2562_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1(v_sz_boxed_2560_, v_i_boxed_2561_, v_bs_2559_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0(lean_object* v_a_2563_){
_start:
{
size_t v_sz_2564_; size_t v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; 
v_sz_2564_ = lean_array_size(v_a_2563_);
v___x_2565_ = ((size_t)0ULL);
v___x_2566_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0_spec__1(v_sz_2564_, v___x_2565_, v_a_2563_);
v___x_2567_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2567_, 0, v___x_2566_);
return v___x_2567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0(lean_object* v_x_2568_){
_start:
{
if (lean_obj_tag(v_x_2568_) == 0)
{
lean_object* v___x_2569_; 
v___x_2569_ = lean_box(0);
return v___x_2569_;
}
else
{
lean_object* v_val_2570_; lean_object* v___x_2571_; 
v_val_2570_ = lean_ctor_get(v_x_2568_, 0);
lean_inc(v_val_2570_);
lean_dec_ref_known(v_x_2568_, 1);
v___x_2571_ = l_Lean_Array_toJson___at___00Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0_spec__0(v_val_2570_);
return v___x_2571_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson(lean_object* v_x_2576_){
_start:
{
lean_object* v_trace_2577_; uint8_t v_elaborated_2578_; lean_object* v_failure_2579_; lean_object* v_outputSize_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; 
v_trace_2577_ = lean_ctor_get(v_x_2576_, 0);
lean_inc_ref(v_trace_2577_);
v_elaborated_2578_ = lean_ctor_get_uint8(v_x_2576_, sizeof(void*)*3);
v_failure_2579_ = lean_ctor_get(v_x_2576_, 1);
lean_inc(v_failure_2579_);
v_outputSize_2580_ = lean_ctor_get(v_x_2576_, 2);
lean_inc(v_outputSize_2580_);
lean_dec_ref(v_x_2576_);
v___x_2581_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0));
v___x_2582_ = l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(v_trace_2577_);
v___x_2583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2583_, 0, v___x_2581_);
lean_ctor_set(v___x_2583_, 1, v___x_2582_);
v___x_2584_ = lean_box(0);
v___x_2585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2585_, 0, v___x_2583_);
lean_ctor_set(v___x_2585_, 1, v___x_2584_);
v___x_2586_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1));
v___x_2587_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2587_, 0, v_elaborated_2578_);
v___x_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2588_, 0, v___x_2586_);
lean_ctor_set(v___x_2588_, 1, v___x_2587_);
v___x_2589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2589_, 0, v___x_2588_);
lean_ctor_set(v___x_2589_, 1, v___x_2584_);
v___x_2590_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2));
v___x_2591_ = l_Lean_Option_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson_spec__0(v_failure_2579_);
v___x_2592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2592_, 0, v___x_2590_);
lean_ctor_set(v___x_2592_, 1, v___x_2591_);
v___x_2593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2593_, 0, v___x_2592_);
lean_ctor_set(v___x_2593_, 1, v___x_2584_);
v___x_2594_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3));
v___x_2595_ = l_Lean_JsonNumber_fromNat(v_outputSize_2580_);
v___x_2596_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2596_, 0, v___x_2595_);
v___x_2597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2597_, 0, v___x_2594_);
lean_ctor_set(v___x_2597_, 1, v___x_2596_);
v___x_2598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2598_, 0, v___x_2597_);
lean_ctor_set(v___x_2598_, 1, v___x_2584_);
v___x_2599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2599_, 0, v___x_2598_);
lean_ctor_set(v___x_2599_, 1, v___x_2584_);
v___x_2600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2600_, 0, v___x_2593_);
lean_ctor_set(v___x_2600_, 1, v___x_2599_);
v___x_2601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2601_, 0, v___x_2589_);
lean_ctor_set(v___x_2601_, 1, v___x_2600_);
v___x_2602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2602_, 0, v___x_2585_);
lean_ctor_set(v___x_2602_, 1, v___x_2601_);
v___x_2603_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6));
v___x_2604_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(v___x_2602_, v___x_2603_);
v___x_2605_ = l_Lean_Json_mkObj(v___x_2604_);
lean_dec(v___x_2604_);
return v___x_2605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0(lean_object* v_j_2608_, lean_object* v_k_2609_){
_start:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2610_ = l_Lean_Json_getObjValD(v_j_2608_, v_k_2609_);
v___x_2611_ = l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(v___x_2610_);
return v___x_2611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0___boxed(lean_object* v_j_2612_, lean_object* v_k_2613_){
_start:
{
lean_object* v_res_2614_; 
v_res_2614_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0(v_j_2612_, v_k_2613_);
lean_dec_ref(v_k_2613_);
return v_res_2614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1(lean_object* v_j_2615_, lean_object* v_k_2616_){
_start:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; 
v___x_2617_ = l_Lean_Json_getObjValD(v_j_2615_, v_k_2616_);
v___x_2618_ = l_Lean_Json_getBool_x3f(v___x_2617_);
lean_dec(v___x_2617_);
return v___x_2618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1___boxed(lean_object* v_j_2619_, lean_object* v_k_2620_){
_start:
{
lean_object* v_res_2621_; 
v_res_2621_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1(v_j_2619_, v_k_2620_);
lean_dec_ref(v_k_2620_);
return v_res_2621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4(size_t v_sz_2622_, size_t v_i_2623_, lean_object* v_bs_2624_){
_start:
{
uint8_t v___x_2625_; 
v___x_2625_ = lean_usize_dec_lt(v_i_2623_, v_sz_2622_);
if (v___x_2625_ == 0)
{
lean_object* v___x_2626_; 
v___x_2626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2626_, 0, v_bs_2624_);
return v___x_2626_;
}
else
{
lean_object* v_v_2627_; lean_object* v___x_2628_; 
v_v_2627_ = lean_array_uget_borrowed(v_bs_2624_, v_i_2623_);
lean_inc(v_v_2627_);
v___x_2628_ = l_Lake_instFromJsonLogEntry_fromJson(v_v_2627_);
if (lean_obj_tag(v___x_2628_) == 0)
{
lean_object* v_a_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2636_; 
lean_dec_ref(v_bs_2624_);
v_a_2629_ = lean_ctor_get(v___x_2628_, 0);
v_isSharedCheck_2636_ = !lean_is_exclusive(v___x_2628_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2631_ = v___x_2628_;
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_a_2629_);
lean_dec(v___x_2628_);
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
v_reuseFailAlloc_2635_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2637_; lean_object* v___x_2638_; lean_object* v_bs_x27_2639_; size_t v___x_2640_; size_t v___x_2641_; lean_object* v___x_2642_; 
v_a_2637_ = lean_ctor_get(v___x_2628_, 0);
lean_inc(v_a_2637_);
lean_dec_ref_known(v___x_2628_, 1);
v___x_2638_ = lean_unsigned_to_nat(0u);
v_bs_x27_2639_ = lean_array_uset(v_bs_2624_, v_i_2623_, v___x_2638_);
v___x_2640_ = ((size_t)1ULL);
v___x_2641_ = lean_usize_add(v_i_2623_, v___x_2640_);
v___x_2642_ = lean_array_uset(v_bs_x27_2639_, v_i_2623_, v_a_2637_);
v_i_2623_ = v___x_2641_;
v_bs_2624_ = v___x_2642_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4___boxed(lean_object* v_sz_2644_, lean_object* v_i_2645_, lean_object* v_bs_2646_){
_start:
{
size_t v_sz_boxed_2647_; size_t v_i_boxed_2648_; lean_object* v_res_2649_; 
v_sz_boxed_2647_ = lean_unbox_usize(v_sz_2644_);
lean_dec(v_sz_2644_);
v_i_boxed_2648_ = lean_unbox_usize(v_i_2645_);
lean_dec(v_i_2645_);
v_res_2649_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4(v_sz_boxed_2647_, v_i_boxed_2648_, v_bs_2646_);
return v_res_2649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3(lean_object* v_x_2651_){
_start:
{
if (lean_obj_tag(v_x_2651_) == 4)
{
lean_object* v_elems_2652_; size_t v_sz_2653_; size_t v___x_2654_; lean_object* v___x_2655_; 
v_elems_2652_ = lean_ctor_get(v_x_2651_, 0);
lean_inc_ref(v_elems_2652_);
lean_dec_ref_known(v_x_2651_, 1);
v_sz_2653_ = lean_array_size(v_elems_2652_);
v___x_2654_ = ((size_t)0ULL);
v___x_2655_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3_spec__4(v_sz_2653_, v___x_2654_, v_elems_2652_);
return v___x_2655_;
}
else
{
lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
v___x_2656_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3___closed__0));
v___x_2657_ = lean_unsigned_to_nat(80u);
v___x_2658_ = l_Lean_Json_pretty(v_x_2651_, v___x_2657_);
v___x_2659_ = lean_string_append(v___x_2656_, v___x_2658_);
lean_dec_ref(v___x_2658_);
v___x_2660_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2));
v___x_2661_ = lean_string_append(v___x_2659_, v___x_2660_);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
return v___x_2662_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2(lean_object* v_x_2665_){
_start:
{
if (lean_obj_tag(v_x_2665_) == 0)
{
lean_object* v___x_2666_; 
v___x_2666_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2___closed__0));
return v___x_2666_;
}
else
{
lean_object* v___x_2667_; 
v___x_2667_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2_spec__3(v_x_2665_);
if (lean_obj_tag(v___x_2667_) == 0)
{
lean_object* v_a_2668_; lean_object* v___x_2670_; uint8_t v_isShared_2671_; uint8_t v_isSharedCheck_2675_; 
v_a_2668_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2675_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2675_ == 0)
{
v___x_2670_ = v___x_2667_;
v_isShared_2671_ = v_isSharedCheck_2675_;
goto v_resetjp_2669_;
}
else
{
lean_inc(v_a_2668_);
lean_dec(v___x_2667_);
v___x_2670_ = lean_box(0);
v_isShared_2671_ = v_isSharedCheck_2675_;
goto v_resetjp_2669_;
}
v_resetjp_2669_:
{
lean_object* v___x_2673_; 
if (v_isShared_2671_ == 0)
{
v___x_2673_ = v___x_2670_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2674_; 
v_reuseFailAlloc_2674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v_a_2668_);
v___x_2673_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
return v___x_2673_;
}
}
}
else
{
lean_object* v_a_2676_; lean_object* v___x_2678_; uint8_t v_isShared_2679_; uint8_t v_isSharedCheck_2684_; 
v_a_2676_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2684_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2684_ == 0)
{
v___x_2678_ = v___x_2667_;
v_isShared_2679_ = v_isSharedCheck_2684_;
goto v_resetjp_2677_;
}
else
{
lean_inc(v_a_2676_);
lean_dec(v___x_2667_);
v___x_2678_ = lean_box(0);
v_isShared_2679_ = v_isSharedCheck_2684_;
goto v_resetjp_2677_;
}
v_resetjp_2677_:
{
lean_object* v___x_2680_; lean_object* v___x_2682_; 
v___x_2680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2680_, 0, v_a_2676_);
if (v_isShared_2679_ == 0)
{
lean_ctor_set(v___x_2678_, 0, v___x_2680_);
v___x_2682_ = v___x_2678_;
goto v_reusejp_2681_;
}
else
{
lean_object* v_reuseFailAlloc_2683_; 
v_reuseFailAlloc_2683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2683_, 0, v___x_2680_);
v___x_2682_ = v_reuseFailAlloc_2683_;
goto v_reusejp_2681_;
}
v_reusejp_2681_:
{
return v___x_2682_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2(lean_object* v_j_2685_, lean_object* v_k_2686_){
_start:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; 
v___x_2687_ = l_Lean_Json_getObjValD(v_j_2685_, v_k_2686_);
v___x_2688_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2_spec__2(v___x_2687_);
return v___x_2688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2___boxed(lean_object* v_j_2689_, lean_object* v_k_2690_){
_start:
{
lean_object* v_res_2691_; 
v_res_2691_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2(v_j_2689_, v_k_2690_);
lean_dec_ref(v_k_2690_);
return v_res_2691_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2(void){
_start:
{
uint8_t v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; 
v___x_2696_ = 1;
v___x_2697_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__1));
v___x_2698_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2697_, v___x_2696_);
return v___x_2698_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3(void){
_start:
{
lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
v___x_2699_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13));
v___x_2700_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__2);
v___x_2701_ = lean_string_append(v___x_2700_, v___x_2699_);
return v___x_2701_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5(void){
_start:
{
uint8_t v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; 
v___x_2704_ = 1;
v___x_2705_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__4));
v___x_2706_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2705_, v___x_2704_);
return v___x_2706_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6(void){
_start:
{
lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; 
v___x_2707_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__5);
v___x_2708_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3);
v___x_2709_ = lean_string_append(v___x_2708_, v___x_2707_);
return v___x_2709_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7(void){
_start:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; 
v___x_2710_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2711_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__6);
v___x_2712_ = lean_string_append(v___x_2711_, v___x_2710_);
return v___x_2712_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9(void){
_start:
{
uint8_t v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2715_ = 1;
v___x_2716_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__8));
v___x_2717_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2716_, v___x_2715_);
return v___x_2717_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10(void){
_start:
{
lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
v___x_2718_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__9);
v___x_2719_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3);
v___x_2720_ = lean_string_append(v___x_2719_, v___x_2718_);
return v___x_2720_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11(void){
_start:
{
lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; 
v___x_2721_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2722_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__10);
v___x_2723_ = lean_string_append(v___x_2722_, v___x_2721_);
return v___x_2723_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13(void){
_start:
{
uint8_t v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; 
v___x_2726_ = 1;
v___x_2727_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__12));
v___x_2728_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2727_, v___x_2726_);
return v___x_2728_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14(void){
_start:
{
lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; 
v___x_2729_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__13);
v___x_2730_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3);
v___x_2731_ = lean_string_append(v___x_2730_, v___x_2729_);
return v___x_2731_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15(void){
_start:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v___x_2732_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2733_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__14);
v___x_2734_ = lean_string_append(v___x_2733_, v___x_2732_);
return v___x_2734_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17(void){
_start:
{
uint8_t v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; 
v___x_2737_ = 1;
v___x_2738_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__16));
v___x_2739_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2738_, v___x_2737_);
return v___x_2739_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18(void){
_start:
{
lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
v___x_2740_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__17);
v___x_2741_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__3);
v___x_2742_ = lean_string_append(v___x_2741_, v___x_2740_);
return v___x_2742_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19(void){
_start:
{
lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; 
v___x_2743_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_2744_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__18);
v___x_2745_ = lean_string_append(v___x_2744_, v___x_2743_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson(lean_object* v_json_2746_){
_start:
{
lean_object* v___x_2747_; lean_object* v___x_2748_; 
v___x_2747_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__0));
lean_inc(v_json_2746_);
v___x_2748_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__0(v_json_2746_, v___x_2747_);
if (lean_obj_tag(v___x_2748_) == 0)
{
lean_object* v_a_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2758_; 
lean_dec(v_json_2746_);
v_a_2749_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2758_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2751_ = v___x_2748_;
v_isShared_2752_ = v_isSharedCheck_2758_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_a_2749_);
lean_dec(v___x_2748_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2758_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2756_; 
v___x_2753_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__7);
v___x_2754_ = lean_string_append(v___x_2753_, v_a_2749_);
lean_dec(v_a_2749_);
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 0, v___x_2754_);
v___x_2756_ = v___x_2751_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___x_2754_);
v___x_2756_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
return v___x_2756_;
}
}
}
else
{
lean_object* v_a_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v_a_2759_ = lean_ctor_get(v___x_2748_, 0);
lean_inc(v_a_2759_);
lean_dec_ref_known(v___x_2748_, 1);
v___x_2760_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__1));
lean_inc(v_json_2746_);
v___x_2761_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__1(v_json_2746_, v___x_2760_);
if (lean_obj_tag(v___x_2761_) == 0)
{
lean_object* v_a_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2771_; 
lean_dec(v_a_2759_);
lean_dec(v_json_2746_);
v_a_2762_ = lean_ctor_get(v___x_2761_, 0);
v_isSharedCheck_2771_ = !lean_is_exclusive(v___x_2761_);
if (v_isSharedCheck_2771_ == 0)
{
v___x_2764_ = v___x_2761_;
v_isShared_2765_ = v_isSharedCheck_2771_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_a_2762_);
lean_dec(v___x_2761_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2771_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2769_; 
v___x_2766_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__11);
v___x_2767_ = lean_string_append(v___x_2766_, v_a_2762_);
lean_dec(v_a_2762_);
if (v_isShared_2765_ == 0)
{
lean_ctor_set(v___x_2764_, 0, v___x_2767_);
v___x_2769_ = v___x_2764_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v___x_2767_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
return v___x_2769_;
}
}
}
else
{
lean_object* v_a_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v_a_2772_ = lean_ctor_get(v___x_2761_, 0);
lean_inc(v_a_2772_);
lean_dec_ref_known(v___x_2761_, 1);
v___x_2773_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__2));
lean_inc(v_json_2746_);
v___x_2774_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson_spec__2(v_json_2746_, v___x_2773_);
if (lean_obj_tag(v___x_2774_) == 0)
{
lean_object* v_a_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2784_; 
lean_dec(v_a_2772_);
lean_dec(v_a_2759_);
lean_dec(v_json_2746_);
v_a_2775_ = lean_ctor_get(v___x_2774_, 0);
v_isSharedCheck_2784_ = !lean_is_exclusive(v___x_2774_);
if (v_isSharedCheck_2784_ == 0)
{
v___x_2777_ = v___x_2774_;
v_isShared_2778_ = v_isSharedCheck_2784_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_a_2775_);
lean_dec(v___x_2774_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2784_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2782_; 
v___x_2779_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__15);
v___x_2780_ = lean_string_append(v___x_2779_, v_a_2775_);
lean_dec(v_a_2775_);
if (v_isShared_2778_ == 0)
{
lean_ctor_set(v___x_2777_, 0, v___x_2780_);
v___x_2782_ = v___x_2777_;
goto v_reusejp_2781_;
}
else
{
lean_object* v_reuseFailAlloc_2783_; 
v_reuseFailAlloc_2783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2783_, 0, v___x_2780_);
v___x_2782_ = v_reuseFailAlloc_2783_;
goto v_reusejp_2781_;
}
v_reusejp_2781_:
{
return v___x_2782_;
}
}
}
else
{
lean_object* v_a_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; 
v_a_2785_ = lean_ctor_get(v___x_2774_, 0);
lean_inc(v_a_2785_);
lean_dec_ref_known(v___x_2774_, 1);
v___x_2786_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson___closed__3));
v___x_2787_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(v_json_2746_, v___x_2786_);
if (lean_obj_tag(v___x_2787_) == 0)
{
lean_object* v_a_2788_; lean_object* v___x_2790_; uint8_t v_isShared_2791_; uint8_t v_isSharedCheck_2797_; 
lean_dec(v_a_2785_);
lean_dec(v_a_2772_);
lean_dec(v_a_2759_);
v_a_2788_ = lean_ctor_get(v___x_2787_, 0);
v_isSharedCheck_2797_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2797_ == 0)
{
v___x_2790_ = v___x_2787_;
v_isShared_2791_ = v_isSharedCheck_2797_;
goto v_resetjp_2789_;
}
else
{
lean_inc(v_a_2788_);
lean_dec(v___x_2787_);
v___x_2790_ = lean_box(0);
v_isShared_2791_ = v_isSharedCheck_2797_;
goto v_resetjp_2789_;
}
v_resetjp_2789_:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2795_; 
v___x_2792_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson___closed__19);
v___x_2793_ = lean_string_append(v___x_2792_, v_a_2788_);
lean_dec(v_a_2788_);
if (v_isShared_2791_ == 0)
{
lean_ctor_set(v___x_2790_, 0, v___x_2793_);
v___x_2795_ = v___x_2790_;
goto v_reusejp_2794_;
}
else
{
lean_object* v_reuseFailAlloc_2796_; 
v_reuseFailAlloc_2796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2796_, 0, v___x_2793_);
v___x_2795_ = v_reuseFailAlloc_2796_;
goto v_reusejp_2794_;
}
v_reusejp_2794_:
{
return v___x_2795_;
}
}
}
else
{
lean_object* v_a_2798_; lean_object* v___x_2800_; uint8_t v_isShared_2801_; uint8_t v_isSharedCheck_2807_; 
v_a_2798_ = lean_ctor_get(v___x_2787_, 0);
v_isSharedCheck_2807_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2807_ == 0)
{
v___x_2800_ = v___x_2787_;
v_isShared_2801_ = v_isSharedCheck_2807_;
goto v_resetjp_2799_;
}
else
{
lean_inc(v_a_2798_);
lean_dec(v___x_2787_);
v___x_2800_ = lean_box(0);
v_isShared_2801_ = v_isSharedCheck_2807_;
goto v_resetjp_2799_;
}
v_resetjp_2799_:
{
lean_object* v___x_2802_; uint8_t v___x_2803_; lean_object* v___x_2805_; 
v___x_2802_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2802_, 0, v_a_2759_);
lean_ctor_set(v___x_2802_, 1, v_a_2785_);
lean_ctor_set(v___x_2802_, 2, v_a_2798_);
v___x_2803_ = lean_unbox(v_a_2772_);
lean_dec(v_a_2772_);
lean_ctor_set_uint8(v___x_2802_, sizeof(void*)*3, v___x_2803_);
if (v_isShared_2801_ == 0)
{
lean_ctor_set(v___x_2800_, 0, v___x_2802_);
v___x_2805_ = v___x_2800_;
goto v_reusejp_2804_;
}
else
{
lean_object* v_reuseFailAlloc_2806_; 
v_reuseFailAlloc_2806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2806_, 0, v___x_2802_);
v___x_2805_ = v_reuseFailAlloc_2806_;
goto v_reusejp_2804_;
}
v_reusejp_2804_:
{
return v___x_2805_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorIdx___impl(lean_object* v_x_2810_){
_start:
{
lean_object* v___x_2811_; 
v___x_2811_ = lean_obj_tag_nat(v_x_2810_);
return v___x_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorIdx___impl___boxed(lean_object* v_x_2812_){
_start:
{
lean_object* v_res_2813_; 
v_res_2813_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorIdx___impl(v_x_2812_);
lean_dec_ref(v_x_2812_);
return v_res_2813_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(lean_object* v_t_2814_, lean_object* v_k_2815_){
_start:
{
lean_object* v_path_2816_; lean_object* v_result_2817_; lean_object* v___x_2818_; 
v_path_2816_ = lean_ctor_get(v_t_2814_, 0);
lean_inc_ref(v_path_2816_);
v_result_2817_ = lean_ctor_get(v_t_2814_, 1);
lean_inc(v_result_2817_);
lean_dec_ref(v_t_2814_);
v___x_2818_ = lean_apply_2(v_k_2815_, v_path_2816_, v_result_2817_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim(lean_object* v_motive_2819_, lean_object* v_ctorIdx_2820_, lean_object* v_t_2821_, lean_object* v_h_2822_, lean_object* v_k_2823_){
_start:
{
lean_object* v___x_2824_; 
v___x_2824_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(v_t_2821_, v_k_2823_);
return v___x_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___boxed(lean_object* v_motive_2825_, lean_object* v_ctorIdx_2826_, lean_object* v_t_2827_, lean_object* v_h_2828_, lean_object* v_k_2829_){
_start:
{
lean_object* v_res_2830_; 
v_res_2830_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim(v_motive_2825_, v_ctorIdx_2826_, v_t_2827_, v_h_2828_, v_k_2829_);
lean_dec(v_ctorIdx_2826_);
return v_res_2830_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_configure_elim___redArg(lean_object* v_t_2831_, lean_object* v_configure_2832_){
_start:
{
lean_object* v___x_2833_; 
v___x_2833_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(v_t_2831_, v_configure_2832_);
return v___x_2833_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_configure_elim(lean_object* v_motive_2834_, lean_object* v_t_2835_, lean_object* v_h_2836_, lean_object* v_configure_2837_){
_start:
{
lean_object* v___x_2838_; 
v___x_2838_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(v_t_2835_, v_configure_2837_);
return v___x_2838_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_wait_elim___redArg(lean_object* v_t_2839_, lean_object* v_wait_2840_){
_start:
{
lean_object* v___x_2841_; 
v___x_2841_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(v_t_2839_, v_wait_2840_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_wait_elim(lean_object* v_motive_2842_, lean_object* v_t_2843_, lean_object* v_h_2844_, lean_object* v_wait_2845_){
_start:
{
lean_object* v___x_2846_; 
v___x_2846_ = l___private_Lake_Load_Lean_Elab_0__Lake_ConfigAttempt_ctorElim___redArg(v_t_2843_, v_wait_2845_);
return v___x_2846_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(lean_object* v_path_2847_, uint8_t v_mode_2848_){
_start:
{
lean_object* v___x_2850_; 
v___x_2850_ = lean_io_prim_handle_mk(v_path_2847_, v_mode_2848_);
if (lean_obj_tag(v___x_2850_) == 0)
{
return v___x_2850_;
}
else
{
lean_object* v_a_2851_; 
v_a_2851_ = lean_ctor_get(v___x_2850_, 0);
if (lean_obj_tag(v_a_2851_) == 11)
{
uint8_t v___x_2852_; lean_object* v___x_2853_; 
lean_dec_ref_known(v___x_2850_, 1);
v___x_2852_ = 4;
v___x_2853_ = lean_io_prim_handle_mk(v_path_2847_, v___x_2852_);
if (lean_obj_tag(v___x_2853_) == 0)
{
lean_object* v___x_2854_; 
lean_dec_ref_known(v___x_2853_, 1);
v___x_2854_ = lean_io_prim_handle_mk(v_path_2847_, v_mode_2848_);
return v___x_2854_;
}
else
{
return v___x_2853_;
}
}
else
{
return v___x_2850_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile___boxed(lean_object* v_path_2855_, lean_object* v_mode_2856_, lean_object* v_a_2857_){
_start:
{
uint8_t v_mode_boxed_2858_; lean_object* v_res_2859_; 
v_mode_boxed_2858_ = lean_unbox(v_mode_2856_);
v_res_2859_ = l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(v_path_2855_, v_mode_boxed_2858_);
lean_dec_ref(v_path_2855_);
return v_res_2859_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(lean_object* v_h_2860_, lean_object* v_text_2861_){
_start:
{
lean_object* v___x_2863_; 
v___x_2863_ = lean_io_prim_handle_rewind(v_h_2860_);
if (lean_obj_tag(v___x_2863_) == 0)
{
lean_object* v___x_2864_; 
lean_dec_ref_known(v___x_2863_, 1);
v___x_2864_ = lean_io_prim_handle_put_str(v_h_2860_, v_text_2861_);
if (lean_obj_tag(v___x_2864_) == 0)
{
lean_object* v___x_2865_; 
lean_dec_ref_known(v___x_2864_, 1);
v___x_2865_ = lean_io_prim_handle_flush(v_h_2860_);
if (lean_obj_tag(v___x_2865_) == 0)
{
lean_object* v___x_2866_; 
lean_dec_ref_known(v___x_2865_, 1);
v___x_2866_ = lean_io_prim_handle_truncate(v_h_2860_);
return v___x_2866_;
}
else
{
return v___x_2865_;
}
}
else
{
return v___x_2864_;
}
}
else
{
return v___x_2863_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile___boxed(lean_object* v_h_2867_, lean_object* v_text_2868_, lean_object* v_a_2869_){
_start:
{
lean_object* v_res_2870_; 
v_res_2870_ = l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(v_h_2867_, v_text_2868_);
lean_dec_ref(v_text_2868_);
lean_dec(v_h_2867_);
return v_res_2870_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(lean_object* v_path_2871_, lean_object* v_act_2872_){
_start:
{
uint8_t v___x_2874_; lean_object* v___x_2875_; 
v___x_2874_ = 3;
v___x_2875_ = l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(v_path_2871_, v___x_2874_);
if (lean_obj_tag(v___x_2875_) == 0)
{
lean_object* v_a_2876_; uint8_t v___x_2877_; lean_object* v___x_2878_; 
v_a_2876_ = lean_ctor_get(v___x_2875_, 0);
lean_inc(v_a_2876_);
lean_dec_ref_known(v___x_2875_, 1);
v___x_2877_ = 1;
v___x_2878_ = lean_io_prim_handle_lock(v_a_2876_, v___x_2877_);
if (lean_obj_tag(v___x_2878_) == 0)
{
lean_object* v_r_2879_; 
lean_dec_ref_known(v___x_2878_, 1);
lean_inc(v_a_2876_);
v_r_2879_ = lean_apply_2(v_act_2872_, v_a_2876_, lean_box(0));
if (lean_obj_tag(v_r_2879_) == 0)
{
lean_object* v_a_2880_; lean_object* v___x_2881_; 
v_a_2880_ = lean_ctor_get(v_r_2879_, 0);
lean_inc(v_a_2880_);
lean_dec_ref_known(v_r_2879_, 1);
v___x_2881_ = lean_io_prim_handle_unlock(v_a_2876_);
lean_dec(v_a_2876_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v___x_2883_; uint8_t v_isShared_2884_; uint8_t v_isSharedCheck_2888_; 
v_isSharedCheck_2888_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2888_ == 0)
{
lean_object* v_unused_2889_; 
v_unused_2889_ = lean_ctor_get(v___x_2881_, 0);
lean_dec(v_unused_2889_);
v___x_2883_ = v___x_2881_;
v_isShared_2884_ = v_isSharedCheck_2888_;
goto v_resetjp_2882_;
}
else
{
lean_dec(v___x_2881_);
v___x_2883_ = lean_box(0);
v_isShared_2884_ = v_isSharedCheck_2888_;
goto v_resetjp_2882_;
}
v_resetjp_2882_:
{
lean_object* v___x_2886_; 
if (v_isShared_2884_ == 0)
{
lean_ctor_set(v___x_2883_, 0, v_a_2880_);
v___x_2886_ = v___x_2883_;
goto v_reusejp_2885_;
}
else
{
lean_object* v_reuseFailAlloc_2887_; 
v_reuseFailAlloc_2887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2887_, 0, v_a_2880_);
v___x_2886_ = v_reuseFailAlloc_2887_;
goto v_reusejp_2885_;
}
v_reusejp_2885_:
{
return v___x_2886_;
}
}
}
else
{
lean_object* v_a_2890_; lean_object* v___x_2892_; uint8_t v_isShared_2893_; uint8_t v_isSharedCheck_2897_; 
lean_dec(v_a_2880_);
v_a_2890_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2897_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2897_ == 0)
{
v___x_2892_ = v___x_2881_;
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
else
{
lean_inc(v_a_2890_);
lean_dec(v___x_2881_);
v___x_2892_ = lean_box(0);
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
v_resetjp_2891_:
{
lean_object* v___x_2895_; 
if (v_isShared_2893_ == 0)
{
v___x_2895_ = v___x_2892_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_a_2890_);
v___x_2895_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
return v___x_2895_;
}
}
}
}
else
{
lean_object* v_a_2898_; lean_object* v___x_2899_; 
v_a_2898_ = lean_ctor_get(v_r_2879_, 0);
lean_inc(v_a_2898_);
lean_dec_ref_known(v_r_2879_, 1);
v___x_2899_ = lean_io_prim_handle_unlock(v_a_2876_);
lean_dec(v_a_2876_);
if (lean_obj_tag(v___x_2899_) == 0)
{
lean_object* v___x_2901_; uint8_t v_isShared_2902_; uint8_t v_isSharedCheck_2906_; 
v_isSharedCheck_2906_ = !lean_is_exclusive(v___x_2899_);
if (v_isSharedCheck_2906_ == 0)
{
lean_object* v_unused_2907_; 
v_unused_2907_ = lean_ctor_get(v___x_2899_, 0);
lean_dec(v_unused_2907_);
v___x_2901_ = v___x_2899_;
v_isShared_2902_ = v_isSharedCheck_2906_;
goto v_resetjp_2900_;
}
else
{
lean_dec(v___x_2899_);
v___x_2901_ = lean_box(0);
v_isShared_2902_ = v_isSharedCheck_2906_;
goto v_resetjp_2900_;
}
v_resetjp_2900_:
{
lean_object* v___x_2904_; 
if (v_isShared_2902_ == 0)
{
lean_ctor_set_tag(v___x_2901_, 1);
lean_ctor_set(v___x_2901_, 0, v_a_2898_);
v___x_2904_ = v___x_2901_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2905_; 
v_reuseFailAlloc_2905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2905_, 0, v_a_2898_);
v___x_2904_ = v_reuseFailAlloc_2905_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
return v___x_2904_;
}
}
}
else
{
lean_object* v_a_2908_; lean_object* v___x_2910_; uint8_t v_isShared_2911_; uint8_t v_isSharedCheck_2915_; 
lean_dec(v_a_2898_);
v_a_2908_ = lean_ctor_get(v___x_2899_, 0);
v_isSharedCheck_2915_ = !lean_is_exclusive(v___x_2899_);
if (v_isSharedCheck_2915_ == 0)
{
v___x_2910_ = v___x_2899_;
v_isShared_2911_ = v_isSharedCheck_2915_;
goto v_resetjp_2909_;
}
else
{
lean_inc(v_a_2908_);
lean_dec(v___x_2899_);
v___x_2910_ = lean_box(0);
v_isShared_2911_ = v_isSharedCheck_2915_;
goto v_resetjp_2909_;
}
v_resetjp_2909_:
{
lean_object* v___x_2913_; 
if (v_isShared_2911_ == 0)
{
v___x_2913_ = v___x_2910_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v_a_2908_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
}
}
else
{
lean_object* v_a_2916_; lean_object* v___x_2918_; uint8_t v_isShared_2919_; uint8_t v_isSharedCheck_2923_; 
lean_dec(v_a_2876_);
lean_dec_ref(v_act_2872_);
v_a_2916_ = lean_ctor_get(v___x_2878_, 0);
v_isSharedCheck_2923_ = !lean_is_exclusive(v___x_2878_);
if (v_isSharedCheck_2923_ == 0)
{
v___x_2918_ = v___x_2878_;
v_isShared_2919_ = v_isSharedCheck_2923_;
goto v_resetjp_2917_;
}
else
{
lean_inc(v_a_2916_);
lean_dec(v___x_2878_);
v___x_2918_ = lean_box(0);
v_isShared_2919_ = v_isSharedCheck_2923_;
goto v_resetjp_2917_;
}
v_resetjp_2917_:
{
lean_object* v___x_2921_; 
if (v_isShared_2919_ == 0)
{
v___x_2921_ = v___x_2918_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v_a_2916_);
v___x_2921_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
return v___x_2921_;
}
}
}
}
else
{
lean_object* v_a_2924_; lean_object* v___x_2926_; uint8_t v_isShared_2927_; uint8_t v_isSharedCheck_2931_; 
lean_dec_ref(v_act_2872_);
v_a_2924_ = lean_ctor_get(v___x_2875_, 0);
v_isSharedCheck_2931_ = !lean_is_exclusive(v___x_2875_);
if (v_isSharedCheck_2931_ == 0)
{
v___x_2926_ = v___x_2875_;
v_isShared_2927_ = v_isSharedCheck_2931_;
goto v_resetjp_2925_;
}
else
{
lean_inc(v_a_2924_);
lean_dec(v___x_2875_);
v___x_2926_ = lean_box(0);
v_isShared_2927_ = v_isSharedCheck_2931_;
goto v_resetjp_2925_;
}
v_resetjp_2925_:
{
lean_object* v___x_2929_; 
if (v_isShared_2927_ == 0)
{
v___x_2929_ = v___x_2926_;
goto v_reusejp_2928_;
}
else
{
lean_object* v_reuseFailAlloc_2930_; 
v_reuseFailAlloc_2930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2930_, 0, v_a_2924_);
v___x_2929_ = v_reuseFailAlloc_2930_;
goto v_reusejp_2928_;
}
v_reusejp_2928_:
{
return v___x_2929_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg___boxed(lean_object* v_path_2932_, lean_object* v_act_2933_, lean_object* v_a_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(v_path_2932_, v_act_2933_);
lean_dec_ref(v_path_2932_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection(lean_object* v_00_u03b1_2936_, lean_object* v_path_2937_, lean_object* v_act_2938_){
_start:
{
lean_object* v___x_2940_; 
v___x_2940_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(v_path_2937_, v_act_2938_);
return v___x_2940_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___boxed(lean_object* v_00_u03b1_2941_, lean_object* v_path_2942_, lean_object* v_act_2943_, lean_object* v_a_2944_){
_start:
{
lean_object* v_res_2945_; 
v_res_2945_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection(v_00_u03b1_2941_, v_path_2942_, v_act_2943_);
lean_dec_ref(v_path_2942_);
return v_res_2945_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0(lean_object* v_s_2946_, lean_object* v_pos_2947_){
_start:
{
lean_object* v_str_2948_; lean_object* v_startInclusive_2949_; lean_object* v_endExclusive_2950_; lean_object* v___x_2951_; lean_object* v___x_2960_; lean_object* v___x_2961_; uint8_t v_decide_2962_; 
v_str_2948_ = lean_ctor_get(v_s_2946_, 0);
v_startInclusive_2949_ = lean_ctor_get(v_s_2946_, 1);
v_endExclusive_2950_ = lean_ctor_get(v_s_2946_, 2);
v___x_2951_ = lean_nat_add(v_startInclusive_2949_, v_pos_2947_);
v___x_2960_ = lean_unsigned_to_nat(0u);
v___x_2961_ = lean_nat_sub(v_endExclusive_2950_, v___x_2951_);
v_decide_2962_ = lean_nat_dec_eq(v___x_2960_, v___x_2961_);
lean_dec(v___x_2961_);
if (v_decide_2962_ == 0)
{
uint32_t v___x_2963_; uint32_t v___x_2977_; uint8_t v___x_2978_; 
v___x_2963_ = lean_string_utf8_get_fast(v_str_2948_, v___x_2951_);
v___x_2977_ = 65;
v___x_2978_ = lean_uint32_dec_le(v___x_2977_, v___x_2963_);
if (v___x_2978_ == 0)
{
goto v___jp_2972_;
}
else
{
uint32_t v___x_2979_; uint8_t v___x_2980_; 
v___x_2979_ = 90;
v___x_2980_ = lean_uint32_dec_le(v___x_2963_, v___x_2979_);
if (v___x_2980_ == 0)
{
goto v___jp_2972_;
}
else
{
goto v___jp_2952_;
}
}
v___jp_2964_:
{
uint32_t v___x_2965_; uint8_t v___x_2966_; 
v___x_2965_ = 46;
v___x_2966_ = lean_uint32_dec_eq(v___x_2963_, v___x_2965_);
if (v___x_2966_ == 0)
{
lean_dec(v___x_2951_);
return v_pos_2947_;
}
else
{
goto v___jp_2952_;
}
}
v___jp_2967_:
{
uint32_t v___x_2968_; uint8_t v___x_2969_; 
v___x_2968_ = 48;
v___x_2969_ = lean_uint32_dec_le(v___x_2968_, v___x_2963_);
if (v___x_2969_ == 0)
{
goto v___jp_2964_;
}
else
{
uint32_t v___x_2970_; uint8_t v___x_2971_; 
v___x_2970_ = 57;
v___x_2971_ = lean_uint32_dec_le(v___x_2963_, v___x_2970_);
if (v___x_2971_ == 0)
{
goto v___jp_2964_;
}
else
{
goto v___jp_2952_;
}
}
}
v___jp_2972_:
{
uint32_t v___x_2973_; uint8_t v___x_2974_; 
v___x_2973_ = 97;
v___x_2974_ = lean_uint32_dec_le(v___x_2973_, v___x_2963_);
if (v___x_2974_ == 0)
{
goto v___jp_2967_;
}
else
{
uint32_t v___x_2975_; uint8_t v___x_2976_; 
v___x_2975_ = 122;
v___x_2976_ = lean_uint32_dec_le(v___x_2963_, v___x_2975_);
if (v___x_2976_ == 0)
{
goto v___jp_2967_;
}
else
{
goto v___jp_2952_;
}
}
}
}
else
{
lean_dec(v___x_2951_);
return v_pos_2947_;
}
v___jp_2952_:
{
lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; uint8_t v___x_2958_; 
v___x_2953_ = lean_string_utf8_next_fast(v_str_2948_, v___x_2951_);
v___x_2954_ = lean_nat_sub(v___x_2953_, v___x_2951_);
lean_dec(v___x_2951_);
v___x_2955_ = lean_nat_add(v_pos_2947_, v___x_2954_);
lean_dec(v___x_2954_);
v___x_2956_ = lean_unsigned_to_nat(1u);
v___x_2957_ = lean_nat_add(v_pos_2947_, v___x_2956_);
v___x_2958_ = lean_nat_dec_le(v___x_2957_, v___x_2955_);
lean_dec(v___x_2957_);
if (v___x_2958_ == 0)
{
lean_dec(v___x_2955_);
return v_pos_2947_;
}
else
{
lean_dec(v_pos_2947_);
v_pos_2947_ = v___x_2955_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0___boxed(lean_object* v_s_2981_, lean_object* v_pos_2982_){
_start:
{
lean_object* v_res_2983_; 
v_res_2983_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0(v_s_2981_, v_pos_2982_);
lean_dec_ref(v_s_2981_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0(lean_object* v_resultPrefix_2984_, lean_object* v_election_2985_, lean_object* v_h_2986_){
_start:
{
lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___x_3056_; 
v___x_3056_ = l_IO_FS_Handle_readToEnd(v_h_2986_);
if (lean_obj_tag(v___x_3056_) == 0)
{
lean_object* v_a_3057_; lean_object* v___y_3059_; lean_object* v___x_3094_; lean_object* v___x_3095_; uint8_t v___x_3096_; 
v_a_3057_ = lean_ctor_get(v___x_3056_, 0);
lean_inc(v_a_3057_);
lean_dec_ref_known(v___x_3056_, 1);
v___x_3094_ = lean_string_utf8_byte_size(v_a_3057_);
v___x_3095_ = lean_string_utf8_byte_size(v_resultPrefix_2984_);
v___x_3096_ = lean_nat_dec_le(v___x_3095_, v___x_3094_);
if (v___x_3096_ == 0)
{
lean_dec(v_a_3057_);
goto v___jp_3041_;
}
else
{
lean_object* v___x_3097_; uint8_t v___x_3098_; 
v___x_3097_ = lean_unsigned_to_nat(0u);
v___x_3098_ = lean_string_memcmp(v_a_3057_, v_resultPrefix_2984_, v___x_3097_, v___x_3097_, v___x_3095_);
if (v___x_3098_ == 0)
{
lean_dec(v_a_3057_);
goto v___jp_3041_;
}
else
{
lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; uint8_t v___x_3104_; 
lean_inc(v_a_3057_);
v___x_3099_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3099_, 0, v_a_3057_);
lean_ctor_set(v___x_3099_, 1, v___x_3097_);
lean_ctor_set(v___x_3099_, 2, v___x_3094_);
v___x_3100_ = lean_string_length(v_resultPrefix_2984_);
v___x_3101_ = l_String_Slice_Pos_nextn(v___x_3099_, v___x_3097_, v___x_3100_);
lean_dec_ref_known(v___x_3099_, 3);
v___x_3102_ = lean_unsigned_to_nat(1u);
v___x_3103_ = lean_nat_sub(v___x_3094_, v___x_3101_);
v___x_3104_ = lean_nat_dec_le(v___x_3102_, v___x_3103_);
if (v___x_3104_ == 0)
{
lean_dec(v___x_3103_);
lean_dec(v___x_3101_);
lean_dec(v_a_3057_);
goto v___jp_3041_;
}
else
{
lean_object* v___x_3105_; uint8_t v___x_3106_; 
v___x_3105_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13));
v___x_3106_ = lean_string_memcmp(v_a_3057_, v___x_3105_, v___x_3101_, v___x_3097_, v___x_3102_);
if (v___x_3106_ == 0)
{
lean_dec(v___x_3103_);
lean_dec(v___x_3101_);
lean_dec(v_a_3057_);
goto v___jp_3041_;
}
else
{
lean_object* v___x_3107_; lean_object* v___x_3108_; uint8_t v_decide_3109_; 
lean_inc(v_a_3057_);
v___x_3107_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3107_, 0, v_a_3057_);
lean_ctor_set(v___x_3107_, 1, v___x_3101_);
lean_ctor_set(v___x_3107_, 2, v___x_3094_);
v___x_3108_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt_spec__0(v___x_3107_, v___x_3097_);
lean_dec_ref_known(v___x_3107_, 3);
v_decide_3109_ = lean_nat_dec_eq(v___x_3108_, v___x_3103_);
lean_dec(v___x_3103_);
lean_dec(v___x_3108_);
if (v_decide_3109_ == 0)
{
lean_dec(v_a_3057_);
goto v___jp_3041_;
}
else
{
lean_object* v___x_3110_; 
lean_inc_ref(v_election_2985_);
v___x_3110_ = l_System_FilePath_parent(v_election_2985_);
if (lean_obj_tag(v___x_3110_) == 0)
{
v___y_3059_ = v___x_3105_;
goto v___jp_3058_;
}
else
{
lean_object* v_val_3111_; 
v_val_3111_ = lean_ctor_get(v___x_3110_, 0);
lean_inc(v_val_3111_);
lean_dec_ref_known(v___x_3110_, 1);
v___y_3059_ = v_val_3111_;
goto v___jp_3058_;
}
}
}
}
}
}
v___jp_3058_:
{
lean_object* v___x_3060_; uint8_t v___x_3061_; lean_object* v___x_3062_; 
v___x_3060_ = l_Lake_joinRelative(v___y_3059_, v_a_3057_);
v___x_3061_ = 0;
v___x_3062_ = lean_io_prim_handle_mk(v___x_3060_, v___x_3061_);
if (lean_obj_tag(v___x_3062_) == 0)
{
lean_object* v_a_3063_; uint8_t v___x_3064_; lean_object* v___x_3065_; 
v_a_3063_ = lean_ctor_get(v___x_3062_, 0);
lean_inc(v_a_3063_);
lean_dec_ref_known(v___x_3062_, 1);
v___x_3064_ = 0;
v___x_3065_ = lean_io_prim_handle_try_lock(v_a_3063_, v___x_3064_);
if (lean_obj_tag(v___x_3065_) == 0)
{
lean_object* v_a_3066_; lean_object* v___x_3068_; uint8_t v_isShared_3069_; uint8_t v_isSharedCheck_3085_; 
v_a_3066_ = lean_ctor_get(v___x_3065_, 0);
v_isSharedCheck_3085_ = !lean_is_exclusive(v___x_3065_);
if (v_isSharedCheck_3085_ == 0)
{
v___x_3068_ = v___x_3065_;
v_isShared_3069_ = v_isSharedCheck_3085_;
goto v_resetjp_3067_;
}
else
{
lean_inc(v_a_3066_);
lean_dec(v___x_3065_);
v___x_3068_ = lean_box(0);
v_isShared_3069_ = v_isSharedCheck_3085_;
goto v_resetjp_3067_;
}
v_resetjp_3067_:
{
uint8_t v___x_3070_; 
v___x_3070_ = lean_unbox(v_a_3066_);
lean_dec(v_a_3066_);
if (v___x_3070_ == 0)
{
lean_object* v___x_3071_; lean_object* v___x_3073_; 
lean_dec_ref(v_election_2985_);
lean_dec_ref(v_resultPrefix_2984_);
v___x_3071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3071_, 0, v___x_3060_);
lean_ctor_set(v___x_3071_, 1, v_a_3063_);
if (v_isShared_3069_ == 0)
{
lean_ctor_set(v___x_3068_, 0, v___x_3071_);
v___x_3073_ = v___x_3068_;
goto v_reusejp_3072_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v___x_3071_);
v___x_3073_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3072_;
}
v_reusejp_3072_:
{
return v___x_3073_;
}
}
else
{
lean_object* v___x_3075_; 
lean_del_object(v___x_3068_);
v___x_3075_ = lean_io_prim_handle_unlock(v_a_3063_);
lean_dec(v_a_3063_);
if (lean_obj_tag(v___x_3075_) == 0)
{
lean_object* v___x_3076_; 
lean_dec_ref_known(v___x_3075_, 1);
v___x_3076_ = lean_io_remove_file(v___x_3060_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3076_);
goto v___jp_3041_;
}
else
{
lean_object* v_a_3077_; lean_object* v___x_3079_; uint8_t v_isShared_3080_; uint8_t v_isSharedCheck_3084_; 
lean_dec_ref(v___x_3060_);
lean_dec_ref(v_election_2985_);
lean_dec_ref(v_resultPrefix_2984_);
v_a_3077_ = lean_ctor_get(v___x_3075_, 0);
v_isSharedCheck_3084_ = !lean_is_exclusive(v___x_3075_);
if (v_isSharedCheck_3084_ == 0)
{
v___x_3079_ = v___x_3075_;
v_isShared_3080_ = v_isSharedCheck_3084_;
goto v_resetjp_3078_;
}
else
{
lean_inc(v_a_3077_);
lean_dec(v___x_3075_);
v___x_3079_ = lean_box(0);
v_isShared_3080_ = v_isSharedCheck_3084_;
goto v_resetjp_3078_;
}
v_resetjp_3078_:
{
lean_object* v___x_3082_; 
if (v_isShared_3080_ == 0)
{
v___x_3082_ = v___x_3079_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v_a_3077_);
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
else
{
lean_object* v_a_3086_; lean_object* v___x_3088_; uint8_t v_isShared_3089_; uint8_t v_isSharedCheck_3093_; 
lean_dec(v_a_3063_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v_election_2985_);
lean_dec_ref(v_resultPrefix_2984_);
v_a_3086_ = lean_ctor_get(v___x_3065_, 0);
v_isSharedCheck_3093_ = !lean_is_exclusive(v___x_3065_);
if (v_isSharedCheck_3093_ == 0)
{
v___x_3088_ = v___x_3065_;
v_isShared_3089_ = v_isSharedCheck_3093_;
goto v_resetjp_3087_;
}
else
{
lean_inc(v_a_3086_);
lean_dec(v___x_3065_);
v___x_3088_ = lean_box(0);
v_isShared_3089_ = v_isSharedCheck_3093_;
goto v_resetjp_3087_;
}
v_resetjp_3087_:
{
lean_object* v___x_3091_; 
if (v_isShared_3089_ == 0)
{
v___x_3091_ = v___x_3088_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v_a_3086_);
v___x_3091_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
return v___x_3091_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_3062_, 1);
lean_dec_ref(v___x_3060_);
goto v___jp_3041_;
}
}
}
else
{
lean_object* v_a_3112_; lean_object* v___x_3114_; uint8_t v_isShared_3115_; uint8_t v_isSharedCheck_3119_; 
lean_dec_ref(v_election_2985_);
lean_dec_ref(v_resultPrefix_2984_);
v_a_3112_ = lean_ctor_get(v___x_3056_, 0);
v_isSharedCheck_3119_ = !lean_is_exclusive(v___x_3056_);
if (v_isSharedCheck_3119_ == 0)
{
v___x_3114_ = v___x_3056_;
v_isShared_3115_ = v_isSharedCheck_3119_;
goto v_resetjp_3113_;
}
else
{
lean_inc(v_a_3112_);
lean_dec(v___x_3056_);
v___x_3114_ = lean_box(0);
v_isShared_3115_ = v_isSharedCheck_3119_;
goto v_resetjp_3113_;
}
v_resetjp_3113_:
{
lean_object* v___x_3117_; 
if (v_isShared_3115_ == 0)
{
v___x_3117_ = v___x_3114_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v_a_3112_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
return v___x_3117_;
}
}
}
v___jp_2988_:
{
lean_object* v___x_2991_; uint8_t v___x_2992_; lean_object* v___x_2993_; 
lean_inc_ref(v___y_2989_);
v___x_2991_ = l_Lake_joinRelative(v___y_2990_, v___y_2989_);
v___x_2992_ = 2;
v___x_2993_ = lean_io_prim_handle_mk(v___x_2991_, v___x_2992_);
if (lean_obj_tag(v___x_2993_) == 0)
{
uint8_t v___x_2994_; lean_object* v___x_2995_; 
lean_dec_ref_known(v___x_2993_, 1);
v___x_2994_ = 3;
v___x_2995_ = lean_io_prim_handle_mk(v___x_2991_, v___x_2994_);
if (lean_obj_tag(v___x_2995_) == 0)
{
lean_object* v_a_2996_; uint8_t v___x_2997_; lean_object* v___x_2998_; 
v_a_2996_ = lean_ctor_get(v___x_2995_, 0);
lean_inc(v_a_2996_);
lean_dec_ref_known(v___x_2995_, 1);
v___x_2997_ = 1;
v___x_2998_ = lean_io_prim_handle_lock(v_a_2996_, v___x_2997_);
if (lean_obj_tag(v___x_2998_) == 0)
{
lean_object* v___x_2999_; 
lean_dec_ref_known(v___x_2998_, 1);
v___x_2999_ = l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(v_h_2986_, v___y_2989_);
lean_dec_ref(v___y_2989_);
if (lean_obj_tag(v___x_2999_) == 0)
{
lean_object* v___x_3001_; uint8_t v_isShared_3002_; uint8_t v_isSharedCheck_3007_; 
v_isSharedCheck_3007_ = !lean_is_exclusive(v___x_2999_);
if (v_isSharedCheck_3007_ == 0)
{
lean_object* v_unused_3008_; 
v_unused_3008_ = lean_ctor_get(v___x_2999_, 0);
lean_dec(v_unused_3008_);
v___x_3001_ = v___x_2999_;
v_isShared_3002_ = v_isSharedCheck_3007_;
goto v_resetjp_3000_;
}
else
{
lean_dec(v___x_2999_);
v___x_3001_ = lean_box(0);
v_isShared_3002_ = v_isSharedCheck_3007_;
goto v_resetjp_3000_;
}
v_resetjp_3000_:
{
lean_object* v___x_3003_; lean_object* v___x_3005_; 
v___x_3003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3003_, 0, v___x_2991_);
lean_ctor_set(v___x_3003_, 1, v_a_2996_);
if (v_isShared_3002_ == 0)
{
lean_ctor_set(v___x_3001_, 0, v___x_3003_);
v___x_3005_ = v___x_3001_;
goto v_reusejp_3004_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v___x_3003_);
v___x_3005_ = v_reuseFailAlloc_3006_;
goto v_reusejp_3004_;
}
v_reusejp_3004_:
{
return v___x_3005_;
}
}
}
else
{
lean_object* v_a_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3016_; 
lean_dec(v_a_2996_);
lean_dec_ref(v___x_2991_);
v_a_3009_ = lean_ctor_get(v___x_2999_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v___x_2999_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3011_ = v___x_2999_;
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_a_3009_);
lean_dec(v___x_2999_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___x_3014_; 
if (v_isShared_3012_ == 0)
{
v___x_3014_ = v___x_3011_;
goto v_reusejp_3013_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v_a_3009_);
v___x_3014_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3013_;
}
v_reusejp_3013_:
{
return v___x_3014_;
}
}
}
}
else
{
lean_object* v_a_3017_; lean_object* v___x_3019_; uint8_t v_isShared_3020_; uint8_t v_isSharedCheck_3024_; 
lean_dec(v_a_2996_);
lean_dec_ref(v___x_2991_);
lean_dec_ref(v___y_2989_);
v_a_3017_ = lean_ctor_get(v___x_2998_, 0);
v_isSharedCheck_3024_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3024_ == 0)
{
v___x_3019_ = v___x_2998_;
v_isShared_3020_ = v_isSharedCheck_3024_;
goto v_resetjp_3018_;
}
else
{
lean_inc(v_a_3017_);
lean_dec(v___x_2998_);
v___x_3019_ = lean_box(0);
v_isShared_3020_ = v_isSharedCheck_3024_;
goto v_resetjp_3018_;
}
v_resetjp_3018_:
{
lean_object* v___x_3022_; 
if (v_isShared_3020_ == 0)
{
v___x_3022_ = v___x_3019_;
goto v_reusejp_3021_;
}
else
{
lean_object* v_reuseFailAlloc_3023_; 
v_reuseFailAlloc_3023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3023_, 0, v_a_3017_);
v___x_3022_ = v_reuseFailAlloc_3023_;
goto v_reusejp_3021_;
}
v_reusejp_3021_:
{
return v___x_3022_;
}
}
}
}
else
{
lean_object* v_a_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3032_; 
lean_dec_ref(v___x_2991_);
lean_dec_ref(v___y_2989_);
v_a_3025_ = lean_ctor_get(v___x_2995_, 0);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_2995_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3027_ = v___x_2995_;
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_a_3025_);
lean_dec(v___x_2995_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
lean_object* v___x_3030_; 
if (v_isShared_3028_ == 0)
{
v___x_3030_ = v___x_3027_;
goto v_reusejp_3029_;
}
else
{
lean_object* v_reuseFailAlloc_3031_; 
v_reuseFailAlloc_3031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v_a_3025_);
v___x_3030_ = v_reuseFailAlloc_3031_;
goto v_reusejp_3029_;
}
v_reusejp_3029_:
{
return v___x_3030_;
}
}
}
}
else
{
lean_object* v_a_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3040_; 
lean_dec_ref(v___x_2991_);
lean_dec_ref(v___y_2989_);
v_a_3033_ = lean_ctor_get(v___x_2993_, 0);
v_isSharedCheck_3040_ = !lean_is_exclusive(v___x_2993_);
if (v_isSharedCheck_3040_ == 0)
{
v___x_3035_ = v___x_2993_;
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_a_3033_);
lean_dec(v___x_2993_);
v___x_3035_ = lean_box(0);
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
v_resetjp_3034_:
{
lean_object* v___x_3038_; 
if (v_isShared_3036_ == 0)
{
v___x_3038_ = v___x_3035_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v_a_3033_);
v___x_3038_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
return v___x_3038_;
}
}
}
}
v___jp_3041_:
{
lean_object* v___x_3042_; 
v___x_3042_ = l_Lake_uniqueTmpSuffix();
if (lean_obj_tag(v___x_3042_) == 0)
{
lean_object* v_a_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; 
v_a_3043_ = lean_ctor_get(v___x_3042_, 0);
lean_inc(v_a_3043_);
lean_dec_ref_known(v___x_3042_, 1);
v___x_3044_ = lean_string_append(v_resultPrefix_2984_, v_a_3043_);
lean_dec(v_a_3043_);
v___x_3045_ = l_System_FilePath_parent(v_election_2985_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v___x_3046_; 
v___x_3046_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13));
v___y_2989_ = v___x_3044_;
v___y_2990_ = v___x_3046_;
goto v___jp_2988_;
}
else
{
lean_object* v_val_3047_; 
v_val_3047_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_val_3047_);
lean_dec_ref_known(v___x_3045_, 1);
v___y_2989_ = v___x_3044_;
v___y_2990_ = v_val_3047_;
goto v___jp_2988_;
}
}
else
{
lean_object* v_a_3048_; lean_object* v___x_3050_; uint8_t v_isShared_3051_; uint8_t v_isSharedCheck_3055_; 
lean_dec_ref(v_election_2985_);
lean_dec_ref(v_resultPrefix_2984_);
v_a_3048_ = lean_ctor_get(v___x_3042_, 0);
v_isSharedCheck_3055_ = !lean_is_exclusive(v___x_3042_);
if (v_isSharedCheck_3055_ == 0)
{
v___x_3050_ = v___x_3042_;
v_isShared_3051_ = v_isSharedCheck_3055_;
goto v_resetjp_3049_;
}
else
{
lean_inc(v_a_3048_);
lean_dec(v___x_3042_);
v___x_3050_ = lean_box(0);
v_isShared_3051_ = v_isSharedCheck_3055_;
goto v_resetjp_3049_;
}
v_resetjp_3049_:
{
lean_object* v___x_3053_; 
if (v_isShared_3051_ == 0)
{
v___x_3053_ = v___x_3050_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3054_; 
v_reuseFailAlloc_3054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3054_, 0, v_a_3048_);
v___x_3053_ = v_reuseFailAlloc_3054_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
return v___x_3053_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0___boxed(lean_object* v_resultPrefix_3120_, lean_object* v_election_3121_, lean_object* v_h_3122_, lean_object* v___y_3123_){
_start:
{
lean_object* v_res_3124_; 
v_res_3124_ = l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0(v_resultPrefix_3120_, v_election_3121_, v_h_3122_);
lean_dec(v_h_3122_);
return v_res_3124_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt(lean_object* v_election_3125_, lean_object* v_resultPrefix_3126_){
_start:
{
lean_object* v___f_3128_; lean_object* v___x_3129_; 
lean_inc_ref(v_election_3125_);
v___f_3128_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3128_, 0, v_resultPrefix_3126_);
lean_closure_set(v___f_3128_, 1, v_election_3125_);
v___x_3129_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(v_election_3125_, v___f_3128_);
lean_dec_ref(v_election_3125_);
return v___x_3129_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt___boxed(lean_object* v_election_3130_, lean_object* v_resultPrefix_3131_, lean_object* v_a_3132_){
_start:
{
lean_object* v_res_3133_; 
v_res_3133_ = l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt(v_election_3130_, v_resultPrefix_3131_);
return v_res_3133_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(lean_object* v_e_3134_){
_start:
{
if (lean_obj_tag(v_e_3134_) == 0)
{
lean_object* v_a_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3145_; 
v_a_3136_ = lean_ctor_get(v_e_3134_, 0);
v_isSharedCheck_3145_ = !lean_is_exclusive(v_e_3134_);
if (v_isSharedCheck_3145_ == 0)
{
v___x_3138_ = v_e_3134_;
v_isShared_3139_ = v_isSharedCheck_3145_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_a_3136_);
lean_dec(v_e_3134_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3145_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3143_; 
v___x_3140_ = lean_io_error_to_string(v_a_3136_);
v___x_3141_ = lean_mk_io_user_error(v___x_3140_);
if (v_isShared_3139_ == 0)
{
lean_ctor_set_tag(v___x_3138_, 1);
lean_ctor_set(v___x_3138_, 0, v___x_3141_);
v___x_3143_ = v___x_3138_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3144_; 
v_reuseFailAlloc_3144_ = lean_alloc_ctor(1, 1, 0);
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
lean_object* v_a_3146_; lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3153_; 
v_a_3146_ = lean_ctor_get(v_e_3134_, 0);
v_isSharedCheck_3153_ = !lean_is_exclusive(v_e_3134_);
if (v_isSharedCheck_3153_ == 0)
{
v___x_3148_ = v_e_3134_;
v_isShared_3149_ = v_isSharedCheck_3153_;
goto v_resetjp_3147_;
}
else
{
lean_inc(v_a_3146_);
lean_dec(v_e_3134_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3153_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3151_; 
if (v_isShared_3149_ == 0)
{
lean_ctor_set_tag(v___x_3148_, 0);
v___x_3151_ = v___x_3148_;
goto v_reusejp_3150_;
}
else
{
lean_object* v_reuseFailAlloc_3152_; 
v_reuseFailAlloc_3152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3152_, 0, v_a_3146_);
v___x_3151_ = v_reuseFailAlloc_3152_;
goto v_reusejp_3150_;
}
v_reusejp_3150_:
{
return v___x_3151_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg___boxed(lean_object* v_e_3154_, lean_object* v_a_3155_){
_start:
{
lean_object* v_res_3156_; 
v_res_3156_ = l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(v_e_3154_);
return v_res_3156_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0(lean_object* v_00_u03b1_3157_, lean_object* v_e_3158_){
_start:
{
lean_object* v___x_3160_; 
v___x_3160_ = l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(v_e_3158_);
return v___x_3160_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___boxed(lean_object* v_00_u03b1_3161_, lean_object* v_e_3162_, lean_object* v_a_3163_){
_start:
{
lean_object* v_res_3164_; 
v_res_3164_ = l_IO_ofExcept___at___00Lake_importConfigFile_spec__0(v_00_u03b1_3161_, v_e_3162_);
return v_res_3164_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0(lean_object* v_a_3165_, lean_object* v___y_3166_){
_start:
{
lean_object* v_val_3169_; lean_object* v___x_3171_; 
v___x_3171_ = l_Lake_removeFileIfExists(v_a_3165_);
if (lean_obj_tag(v___x_3171_) == 0)
{
lean_object* v_a_3172_; lean_object* v___x_3174_; uint8_t v_isShared_3175_; uint8_t v_isSharedCheck_3179_; 
v_a_3172_ = lean_ctor_get(v___x_3171_, 0);
v_isSharedCheck_3179_ = !lean_is_exclusive(v___x_3171_);
if (v_isSharedCheck_3179_ == 0)
{
v___x_3174_ = v___x_3171_;
v_isShared_3175_ = v_isSharedCheck_3179_;
goto v_resetjp_3173_;
}
else
{
lean_inc(v_a_3172_);
lean_dec(v___x_3171_);
v___x_3174_ = lean_box(0);
v_isShared_3175_ = v_isSharedCheck_3179_;
goto v_resetjp_3173_;
}
v_resetjp_3173_:
{
lean_object* v___x_3177_; 
if (v_isShared_3175_ == 0)
{
lean_ctor_set_tag(v___x_3174_, 1);
v___x_3177_ = v___x_3174_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v_a_3172_);
v___x_3177_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
v_val_3169_ = v___x_3177_;
goto v___jp_3168_;
}
}
}
else
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3187_; 
v_a_3180_ = lean_ctor_get(v___x_3171_, 0);
v_isSharedCheck_3187_ = !lean_is_exclusive(v___x_3171_);
if (v_isSharedCheck_3187_ == 0)
{
v___x_3182_ = v___x_3171_;
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3171_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3185_; 
if (v_isShared_3183_ == 0)
{
lean_ctor_set_tag(v___x_3182_, 0);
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
v_val_3169_ = v___x_3185_;
goto v___jp_3168_;
}
}
}
v___jp_3168_:
{
lean_object* v___x_3170_; 
v___x_3170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3170_, 0, v_val_3169_);
lean_ctor_set(v___x_3170_, 1, v___y_3166_);
return v___x_3170_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0___boxed(lean_object* v_a_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0(v_a_3188_, v___y_3189_);
lean_dec_ref(v_a_3188_);
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg(lean_object* v_file_3192_, lean_object* v_act_3193_, lean_object* v___y_3194_){
_start:
{
lean_object* v_a_3197_; lean_object* v_a_3198_; lean_object* v___x_3200_; 
lean_inc_ref(v_file_3192_);
v___x_3200_ = l_Lake_createParentDirs(v_file_3192_);
if (lean_obj_tag(v___x_3200_) == 0)
{
lean_object* v___x_3201_; 
lean_dec_ref_known(v___x_3200_, 1);
v___x_3201_ = l_Lake_uniqueTmpPath(v_file_3192_);
if (lean_obj_tag(v___x_3201_) == 0)
{
lean_object* v_a_3202_; lean_object* v___x_3203_; 
v_a_3202_ = lean_ctor_get(v___x_3201_, 0);
lean_inc_n(v_a_3202_, 2);
lean_dec_ref_known(v___x_3201_, 1);
v___x_3203_ = lean_apply_3(v_act_3193_, v_a_3202_, v___y_3194_, lean_box(0));
if (lean_obj_tag(v___x_3203_) == 0)
{
lean_object* v_a_3204_; lean_object* v_a_3205_; lean_object* v___x_3206_; lean_object* v_a_3207_; lean_object* v___x_3209_; uint8_t v_isShared_3210_; uint8_t v_isSharedCheck_3214_; 
v_a_3204_ = lean_ctor_get(v___x_3203_, 0);
lean_inc(v_a_3204_);
v_a_3205_ = lean_ctor_get(v___x_3203_, 1);
lean_inc(v_a_3205_);
lean_dec_ref_known(v___x_3203_, 2);
v___x_3206_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0(v_a_3202_, v_a_3205_);
lean_dec(v_a_3202_);
v_a_3207_ = lean_ctor_get(v___x_3206_, 1);
v_isSharedCheck_3214_ = !lean_is_exclusive(v___x_3206_);
if (v_isSharedCheck_3214_ == 0)
{
lean_object* v_unused_3215_; 
v_unused_3215_ = lean_ctor_get(v___x_3206_, 0);
lean_dec(v_unused_3215_);
v___x_3209_ = v___x_3206_;
v_isShared_3210_ = v_isSharedCheck_3214_;
goto v_resetjp_3208_;
}
else
{
lean_inc(v_a_3207_);
lean_dec(v___x_3206_);
v___x_3209_ = lean_box(0);
v_isShared_3210_ = v_isSharedCheck_3214_;
goto v_resetjp_3208_;
}
v_resetjp_3208_:
{
lean_object* v___x_3212_; 
if (v_isShared_3210_ == 0)
{
lean_ctor_set(v___x_3209_, 0, v_a_3204_);
v___x_3212_ = v___x_3209_;
goto v_reusejp_3211_;
}
else
{
lean_object* v_reuseFailAlloc_3213_; 
v_reuseFailAlloc_3213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3213_, 0, v_a_3204_);
lean_ctor_set(v_reuseFailAlloc_3213_, 1, v_a_3207_);
v___x_3212_ = v_reuseFailAlloc_3213_;
goto v_reusejp_3211_;
}
v_reusejp_3211_:
{
return v___x_3212_;
}
}
}
else
{
lean_object* v_a_3216_; lean_object* v_a_3217_; lean_object* v___x_3218_; lean_object* v_a_3219_; 
v_a_3216_ = lean_ctor_get(v___x_3203_, 0);
lean_inc(v_a_3216_);
v_a_3217_ = lean_ctor_get(v___x_3203_, 1);
lean_inc(v_a_3217_);
lean_dec_ref_known(v___x_3203_, 2);
v___x_3218_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___lam__0(v_a_3202_, v_a_3217_);
lean_dec(v_a_3202_);
v_a_3219_ = lean_ctor_get(v___x_3218_, 1);
lean_inc(v_a_3219_);
lean_dec_ref(v___x_3218_);
v_a_3197_ = v_a_3216_;
v_a_3198_ = v_a_3219_;
goto v___jp_3196_;
}
}
else
{
lean_object* v_a_3220_; lean_object* v___x_3221_; uint8_t v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; 
lean_dec_ref(v_act_3193_);
v_a_3220_ = lean_ctor_get(v___x_3201_, 0);
lean_inc(v_a_3220_);
lean_dec_ref_known(v___x_3201_, 1);
v___x_3221_ = lean_io_error_to_string(v_a_3220_);
v___x_3222_ = 3;
v___x_3223_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3223_, 0, v___x_3221_);
lean_ctor_set_uint8(v___x_3223_, sizeof(void*)*1, v___x_3222_);
v___x_3224_ = lean_array_get_size(v___y_3194_);
v___x_3225_ = lean_array_push(v___y_3194_, v___x_3223_);
v___x_3226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3226_, 0, v___x_3224_);
lean_ctor_set(v___x_3226_, 1, v___x_3225_);
return v___x_3226_;
}
}
else
{
lean_object* v_a_3227_; lean_object* v___x_3228_; uint8_t v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; 
lean_dec_ref(v_act_3193_);
lean_dec_ref(v_file_3192_);
v_a_3227_ = lean_ctor_get(v___x_3200_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3200_, 1);
v___x_3228_ = lean_io_error_to_string(v_a_3227_);
v___x_3229_ = 3;
v___x_3230_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3230_, 0, v___x_3228_);
lean_ctor_set_uint8(v___x_3230_, sizeof(void*)*1, v___x_3229_);
v___x_3231_ = lean_array_get_size(v___y_3194_);
v___x_3232_ = lean_array_push(v___y_3194_, v___x_3230_);
v___x_3233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3233_, 0, v___x_3231_);
lean_ctor_set(v___x_3233_, 1, v___x_3232_);
return v___x_3233_;
}
v___jp_3196_:
{
lean_object* v___x_3199_; 
v___x_3199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3199_, 0, v_a_3197_);
lean_ctor_set(v___x_3199_, 1, v_a_3198_);
return v___x_3199_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg___boxed(lean_object* v_file_3234_, lean_object* v_act_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_){
_start:
{
lean_object* v_res_3238_; 
v_res_3238_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg(v_file_3234_, v_act_3235_, v___y_3236_);
return v_res_3238_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1(lean_object* v_00_u03b1_3239_, lean_object* v_file_3240_, lean_object* v_act_3241_, lean_object* v___y_3242_){
_start:
{
lean_object* v___x_3244_; 
v___x_3244_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg(v_file_3240_, v_act_3241_, v___y_3242_);
return v___x_3244_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___boxed(lean_object* v_00_u03b1_3245_, lean_object* v_file_3246_, lean_object* v_act_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_){
_start:
{
lean_object* v_res_3250_; 
v_res_3250_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1(v_00_u03b1_3245_, v_file_3246_, v_act_3247_, v___y_3248_);
return v_res_3250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1(lean_object* v___x_3251_, lean_object* v___f_3252_, lean_object* v_leanOpts_3253_, lean_object* v_json_3254_, lean_object* v___y_3255_){
_start:
{
lean_object* v___x_3257_; 
v___x_3257_ = l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(v_json_3254_);
if (lean_obj_tag(v___x_3257_) == 1)
{
lean_object* v_a_3258_; uint8_t v___x_3259_; lean_object* v___x_3263_; uint8_t v___x_3264_; 
v_a_3258_ = lean_ctor_get(v___x_3257_, 0);
lean_inc(v_a_3258_);
lean_dec_ref_known(v___x_3257_, 1);
v___x_3259_ = l_System_FilePath_pathExists(v___x_3251_);
v___x_3263_ = lean_apply_1(v___f_3252_, v_a_3258_);
v___x_3264_ = lean_unbox(v___x_3263_);
if (v___x_3264_ == 0)
{
lean_dec_ref(v_leanOpts_3253_);
goto v___jp_3260_;
}
else
{
if (v___x_3259_ == 0)
{
lean_dec_ref(v_leanOpts_3253_);
goto v___jp_3260_;
}
else
{
lean_object* v___x_3265_; 
v___x_3265_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(v___x_3251_, v_leanOpts_3253_);
if (lean_obj_tag(v___x_3265_) == 0)
{
lean_object* v_a_3266_; lean_object* v___x_3268_; uint8_t v_isShared_3269_; uint8_t v_isSharedCheck_3274_; 
v_a_3266_ = lean_ctor_get(v___x_3265_, 0);
v_isSharedCheck_3274_ = !lean_is_exclusive(v___x_3265_);
if (v_isSharedCheck_3274_ == 0)
{
v___x_3268_ = v___x_3265_;
v_isShared_3269_ = v_isSharedCheck_3274_;
goto v_resetjp_3267_;
}
else
{
lean_inc(v_a_3266_);
lean_dec(v___x_3265_);
v___x_3268_ = lean_box(0);
v_isShared_3269_ = v_isSharedCheck_3274_;
goto v_resetjp_3267_;
}
v_resetjp_3267_:
{
lean_object* v___x_3271_; 
if (v_isShared_3269_ == 0)
{
lean_ctor_set_tag(v___x_3268_, 1);
v___x_3271_ = v___x_3268_;
goto v_reusejp_3270_;
}
else
{
lean_object* v_reuseFailAlloc_3273_; 
v_reuseFailAlloc_3273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3273_, 0, v_a_3266_);
v___x_3271_ = v_reuseFailAlloc_3273_;
goto v_reusejp_3270_;
}
v_reusejp_3270_:
{
lean_object* v___x_3272_; 
v___x_3272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3272_, 0, v___x_3271_);
lean_ctor_set(v___x_3272_, 1, v___y_3255_);
return v___x_3272_;
}
}
}
else
{
lean_object* v_a_3275_; lean_object* v___x_3276_; uint8_t v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v_a_3275_ = lean_ctor_get(v___x_3265_, 0);
lean_inc(v_a_3275_);
lean_dec_ref_known(v___x_3265_, 1);
v___x_3276_ = lean_io_error_to_string(v_a_3275_);
v___x_3277_ = 3;
v___x_3278_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3278_, 0, v___x_3276_);
lean_ctor_set_uint8(v___x_3278_, sizeof(void*)*1, v___x_3277_);
v___x_3279_ = lean_array_get_size(v___y_3255_);
v___x_3280_ = lean_array_push(v___y_3255_, v___x_3278_);
v___x_3281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3281_, 0, v___x_3279_);
lean_ctor_set(v___x_3281_, 1, v___x_3280_);
return v___x_3281_;
}
}
}
v___jp_3260_:
{
lean_object* v___x_3261_; lean_object* v___x_3262_; 
v___x_3261_ = lean_box(0);
v___x_3262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3262_, 0, v___x_3261_);
lean_ctor_set(v___x_3262_, 1, v___y_3255_);
return v___x_3262_;
}
}
else
{
lean_object* v___x_3282_; lean_object* v___x_3283_; 
lean_dec_ref(v___x_3257_);
lean_dec_ref(v_leanOpts_3253_);
lean_dec_ref(v___f_3252_);
v___x_3282_ = lean_box(0);
v___x_3283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3283_, 0, v___x_3282_);
lean_ctor_set(v___x_3283_, 1, v___y_3255_);
return v___x_3283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1___boxed(lean_object* v___x_3284_, lean_object* v___f_3285_, lean_object* v_leanOpts_3286_, lean_object* v_json_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_){
_start:
{
lean_object* v_res_3290_; 
v_res_3290_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1(v___x_3284_, v___f_3285_, v_leanOpts_3286_, v_json_3287_, v___y_3288_);
lean_dec_ref(v___x_3284_);
return v_res_3290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3(lean_object* v_r_3291_, lean_object* v___y_3292_){
_start:
{
lean_object* v___x_3294_; 
v___x_3294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3294_, 0, v_r_3291_);
lean_ctor_set(v___x_3294_, 1, v___y_3292_);
return v___x_3294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3___boxed(lean_object* v_r_3295_, lean_object* v___y_3296_, lean_object* v___y_3297_){
_start:
{
lean_object* v_res_3298_; 
v_res_3298_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__3(v_r_3295_, v___y_3296_);
return v_res_3298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(lean_object* v___x_3300_, lean_object* v_____r_3301_, lean_object* v___y_3302_){
_start:
{
lean_object* v___x_3304_; lean_object* v___x_3305_; uint8_t v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; 
v___x_3304_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___closed__0));
v___x_3305_ = lean_string_append(v___x_3300_, v___x_3304_);
v___x_3306_ = 3;
v___x_3307_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3307_, 0, v___x_3305_);
lean_ctor_set_uint8(v___x_3307_, sizeof(void*)*1, v___x_3306_);
v___x_3308_ = lean_array_get_size(v___y_3302_);
v___x_3309_ = lean_array_push(v___y_3302_, v___x_3307_);
v___x_3310_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3310_, 0, v___x_3308_);
lean_ctor_set(v___x_3310_, 1, v___x_3309_);
return v___x_3310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___boxed(lean_object* v___x_3311_, lean_object* v_____r_3312_, lean_object* v___y_3313_, lean_object* v___y_3314_){
_start:
{
lean_object* v_res_3315_; 
v_res_3315_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(v___x_3311_, v_____r_3312_, v___y_3313_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4(lean_object* v_h_3316_){
_start:
{
lean_object* v___x_3318_; lean_object* v___x_3319_; 
v___x_3318_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0));
v___x_3319_ = l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(v_h_3316_, v___x_3318_);
return v___x_3319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4___boxed(lean_object* v_h_3320_, lean_object* v___y_3321_){
_start:
{
lean_object* v_res_3322_; 
v_res_3322_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__4(v_h_3320_);
lean_dec(v_h_3320_);
return v_res_3322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12(lean_object* v_r_3323_, lean_object* v___y_3324_){
_start:
{
lean_object* v___x_3326_; 
v___x_3326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3326_, 0, v_r_3323_);
lean_ctor_set(v___x_3326_, 1, v___y_3324_);
return v___x_3326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12___boxed(lean_object* v_r_3327_, lean_object* v___y_3328_, lean_object* v___y_3329_){
_start:
{
lean_object* v_res_3330_; 
v_res_3330_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12(v_r_3327_, v___y_3328_);
return v_res_3330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5(lean_object* v___x_3331_, uint64_t v___x_3332_, lean_object* v___x_3333_, lean_object* v___y_3334_){
_start:
{
lean_object* v___x_3344_; 
v___x_3344_ = l_Lake_computeTextFileHash(v___x_3331_);
if (lean_obj_tag(v___x_3344_) == 0)
{
lean_object* v_a_3345_; uint64_t v___x_3346_; uint8_t v___x_3347_; 
v_a_3345_ = lean_ctor_get(v___x_3344_, 0);
lean_inc(v_a_3345_);
lean_dec_ref_known(v___x_3344_, 1);
v___x_3346_ = lean_unbox_uint64(v_a_3345_);
lean_dec(v_a_3345_);
v___x_3347_ = lean_uint64_dec_eq(v___x_3346_, v___x_3332_);
if (v___x_3347_ == 0)
{
goto v___jp_3336_;
}
else
{
lean_object* v___x_3348_; 
lean_dec_ref(v___x_3331_);
v___x_3348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3333_);
lean_ctor_set(v___x_3348_, 1, v___y_3334_);
return v___x_3348_;
}
}
else
{
lean_object* v_a_3349_; lean_object* v___x_3351_; uint8_t v_isShared_3352_; uint8_t v_isSharedCheck_3364_; 
v_a_3349_ = lean_ctor_get(v___x_3344_, 0);
v_isSharedCheck_3364_ = !lean_is_exclusive(v___x_3344_);
if (v_isSharedCheck_3364_ == 0)
{
v___x_3351_ = v___x_3344_;
v_isShared_3352_ = v_isSharedCheck_3364_;
goto v_resetjp_3350_;
}
else
{
lean_inc(v_a_3349_);
lean_dec(v___x_3344_);
v___x_3351_ = lean_box(0);
v_isShared_3352_ = v_isSharedCheck_3364_;
goto v_resetjp_3350_;
}
v_resetjp_3350_:
{
if (lean_obj_tag(v_a_3349_) == 11)
{
lean_dec_ref_known(v_a_3349_, 2);
lean_del_object(v___x_3351_);
goto v___jp_3336_;
}
else
{
lean_object* v___x_3354_; 
if (v_isShared_3352_ == 0)
{
lean_ctor_set_tag(v___x_3351_, 0);
v___x_3354_ = v___x_3351_;
goto v_reusejp_3353_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v_a_3349_);
v___x_3354_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3353_;
}
v_reusejp_3353_:
{
lean_object* v___x_3355_; 
v___x_3355_ = l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(v___x_3354_);
if (lean_obj_tag(v___x_3355_) == 0)
{
lean_dec_ref_known(v___x_3355_, 1);
goto v___jp_3336_;
}
else
{
lean_object* v_a_3356_; lean_object* v___x_3357_; uint8_t v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; 
lean_dec_ref(v___x_3331_);
v_a_3356_ = lean_ctor_get(v___x_3355_, 0);
lean_inc(v_a_3356_);
lean_dec_ref_known(v___x_3355_, 1);
v___x_3357_ = lean_io_error_to_string(v_a_3356_);
v___x_3358_ = 3;
v___x_3359_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3359_, 0, v___x_3357_);
lean_ctor_set_uint8(v___x_3359_, sizeof(void*)*1, v___x_3358_);
v___x_3360_ = lean_array_get_size(v___y_3334_);
v___x_3361_ = lean_array_push(v___y_3334_, v___x_3359_);
v___x_3362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3362_, 0, v___x_3360_);
lean_ctor_set(v___x_3362_, 1, v___x_3361_);
return v___x_3362_;
}
}
}
}
}
v___jp_3336_:
{
lean_object* v___x_3337_; lean_object* v___x_3338_; uint8_t v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; 
v___x_3337_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11___closed__0));
v___x_3338_ = lean_string_append(v___x_3331_, v___x_3337_);
v___x_3339_ = 3;
v___x_3340_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3340_, 0, v___x_3338_);
lean_ctor_set_uint8(v___x_3340_, sizeof(void*)*1, v___x_3339_);
v___x_3341_ = lean_array_get_size(v___y_3334_);
v___x_3342_ = lean_array_push(v___y_3334_, v___x_3340_);
v___x_3343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3343_, 0, v___x_3341_);
lean_ctor_set(v___x_3343_, 1, v___x_3342_);
return v___x_3343_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5___boxed(lean_object* v___x_3365_, lean_object* v___x_3366_, lean_object* v___x_3367_, lean_object* v___y_3368_, lean_object* v___y_3369_){
_start:
{
uint64_t v___x_97811__boxed_3370_; lean_object* v_res_3371_; 
v___x_97811__boxed_3370_ = lean_unbox_uint64(v___x_3366_);
lean_dec_ref(v___x_3366_);
v_res_3371_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5(v___x_3365_, v___x_97811__boxed_3370_, v___x_3367_, v___y_3368_);
return v_res_3371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9(lean_object* v___x_3372_, lean_object* v___x_3373_, lean_object* v_a_3374_, lean_object* v_pkgIdx_3375_, lean_object* v_pkgName_3376_, lean_object* v_pkgDir_3377_, lean_object* v___y_3378_, lean_object* v_leanOpts_3379_, lean_object* v___x_3380_, lean_object* v_a_3381_, lean_object* v___f_3382_, uint8_t v___x_3383_, lean_object* v___f_3384_, lean_object* v_____r_3385_, lean_object* v___y_3386_){
_start:
{
lean_object* v___x_3388_; 
v___x_3388_ = l_Lake_removeFileIfExists(v___x_3372_);
if (lean_obj_tag(v___x_3388_) == 0)
{
lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; 
lean_dec_ref_known(v___x_3388_, 1);
v___x_3389_ = l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(v___x_3373_);
v___x_3390_ = lean_unsigned_to_nat(80u);
v___x_3391_ = l_Lean_Json_pretty(v___x_3389_, v___x_3390_);
v___x_3392_ = l___private_Lake_Load_Lean_Elab_0__Lake_writeConfigFile(v_a_3374_, v___x_3391_);
lean_dec_ref(v___x_3391_);
if (lean_obj_tag(v___x_3392_) == 0)
{
lean_object* v___x_3393_; 
lean_dec_ref_known(v___x_3392_, 1);
v___x_3393_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(v_pkgIdx_3375_, v_pkgName_3376_, v_pkgDir_3377_, v___y_3378_, v_leanOpts_3379_, v___x_3380_, v_a_3381_, v___y_3386_);
if (lean_obj_tag(v___x_3393_) == 0)
{
lean_object* v_a_3394_; lean_object* v_a_3395_; lean_object* v___x_3396_; 
v_a_3394_ = lean_ctor_get(v___x_3393_, 0);
lean_inc(v_a_3394_);
v_a_3395_ = lean_ctor_get(v___x_3393_, 1);
lean_inc(v_a_3395_);
lean_dec_ref_known(v___x_3393_, 2);
v___x_3396_ = lean_apply_2(v___f_3382_, v_a_3395_, lean_box(0));
if (lean_obj_tag(v___x_3396_) == 0)
{
lean_object* v_a_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3434_; 
v_a_3397_ = lean_ctor_get(v___x_3396_, 1);
v_isSharedCheck_3434_ = !lean_is_exclusive(v___x_3396_);
if (v_isSharedCheck_3434_ == 0)
{
lean_object* v_unused_3435_; 
v_unused_3435_ = lean_ctor_get(v___x_3396_, 0);
lean_dec(v_unused_3435_);
v___x_3399_ = v___x_3396_;
v_isShared_3400_ = v_isSharedCheck_3434_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_a_3397_);
lean_dec(v___x_3396_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3434_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
lean_object* v___x_3401_; 
lean_inc(v_a_3394_);
v___x_3401_ = l_Lean_writeModule(v_a_3394_, v___x_3372_, v___x_3383_);
if (lean_obj_tag(v___x_3401_) == 0)
{
lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
lean_dec_ref_known(v___x_3401_, 1);
v___x_3402_ = lean_box(0);
v___x_3403_ = lean_box(v___x_3383_);
v___x_3404_ = lean_apply_3(v___f_3384_, v___x_3403_, v___x_3402_, lean_box(0));
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3414_; 
v_isSharedCheck_3414_ = !lean_is_exclusive(v___x_3404_);
if (v_isSharedCheck_3414_ == 0)
{
lean_object* v_unused_3415_; 
v_unused_3415_ = lean_ctor_get(v___x_3404_, 0);
lean_dec(v_unused_3415_);
v___x_3406_ = v___x_3404_;
v_isShared_3407_ = v_isSharedCheck_3414_;
goto v_resetjp_3405_;
}
else
{
lean_dec(v___x_3404_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3414_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v___x_3409_; 
if (v_isShared_3407_ == 0)
{
lean_ctor_set(v___x_3406_, 0, v_a_3394_);
v___x_3409_ = v___x_3406_;
goto v_reusejp_3408_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v_a_3394_);
v___x_3409_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3408_;
}
v_reusejp_3408_:
{
lean_object* v___x_3411_; 
if (v_isShared_3400_ == 0)
{
lean_ctor_set(v___x_3399_, 0, v___x_3409_);
v___x_3411_ = v___x_3399_;
goto v_reusejp_3410_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v___x_3409_);
lean_ctor_set(v_reuseFailAlloc_3412_, 1, v_a_3397_);
v___x_3411_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3410_;
}
v_reusejp_3410_:
{
return v___x_3411_;
}
}
}
}
else
{
lean_object* v_a_3416_; lean_object* v___x_3417_; uint8_t v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3423_; 
lean_dec(v_a_3394_);
v_a_3416_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_a_3416_);
lean_dec_ref_known(v___x_3404_, 1);
v___x_3417_ = lean_io_error_to_string(v_a_3416_);
v___x_3418_ = 3;
v___x_3419_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3419_, 0, v___x_3417_);
lean_ctor_set_uint8(v___x_3419_, sizeof(void*)*1, v___x_3418_);
v___x_3420_ = lean_array_get_size(v_a_3397_);
v___x_3421_ = lean_array_push(v_a_3397_, v___x_3419_);
if (v_isShared_3400_ == 0)
{
lean_ctor_set_tag(v___x_3399_, 1);
lean_ctor_set(v___x_3399_, 1, v___x_3421_);
lean_ctor_set(v___x_3399_, 0, v___x_3420_);
v___x_3423_ = v___x_3399_;
goto v_reusejp_3422_;
}
else
{
lean_object* v_reuseFailAlloc_3424_; 
v_reuseFailAlloc_3424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3424_, 0, v___x_3420_);
lean_ctor_set(v_reuseFailAlloc_3424_, 1, v___x_3421_);
v___x_3423_ = v_reuseFailAlloc_3424_;
goto v_reusejp_3422_;
}
v_reusejp_3422_:
{
return v___x_3423_;
}
}
}
else
{
lean_object* v_a_3425_; lean_object* v___x_3426_; uint8_t v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3432_; 
lean_dec(v_a_3394_);
lean_dec_ref(v___f_3384_);
v_a_3425_ = lean_ctor_get(v___x_3401_, 0);
lean_inc(v_a_3425_);
lean_dec_ref_known(v___x_3401_, 1);
v___x_3426_ = lean_io_error_to_string(v_a_3425_);
v___x_3427_ = 3;
v___x_3428_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3428_, 0, v___x_3426_);
lean_ctor_set_uint8(v___x_3428_, sizeof(void*)*1, v___x_3427_);
v___x_3429_ = lean_array_get_size(v_a_3397_);
v___x_3430_ = lean_array_push(v_a_3397_, v___x_3428_);
if (v_isShared_3400_ == 0)
{
lean_ctor_set_tag(v___x_3399_, 1);
lean_ctor_set(v___x_3399_, 1, v___x_3430_);
lean_ctor_set(v___x_3399_, 0, v___x_3429_);
v___x_3432_ = v___x_3399_;
goto v_reusejp_3431_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v___x_3429_);
lean_ctor_set(v_reuseFailAlloc_3433_, 1, v___x_3430_);
v___x_3432_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3431_;
}
v_reusejp_3431_:
{
return v___x_3432_;
}
}
}
}
else
{
lean_object* v_a_3436_; lean_object* v_a_3437_; lean_object* v___x_3439_; uint8_t v_isShared_3440_; uint8_t v_isSharedCheck_3444_; 
lean_dec(v_a_3394_);
lean_dec_ref(v___f_3384_);
lean_dec_ref(v___x_3372_);
v_a_3436_ = lean_ctor_get(v___x_3396_, 0);
v_a_3437_ = lean_ctor_get(v___x_3396_, 1);
v_isSharedCheck_3444_ = !lean_is_exclusive(v___x_3396_);
if (v_isSharedCheck_3444_ == 0)
{
v___x_3439_ = v___x_3396_;
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
else
{
lean_inc(v_a_3437_);
lean_inc(v_a_3436_);
lean_dec(v___x_3396_);
v___x_3439_ = lean_box(0);
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
v_resetjp_3438_:
{
lean_object* v___x_3442_; 
if (v_isShared_3440_ == 0)
{
v___x_3442_ = v___x_3439_;
goto v_reusejp_3441_;
}
else
{
lean_object* v_reuseFailAlloc_3443_; 
v_reuseFailAlloc_3443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3443_, 0, v_a_3436_);
lean_ctor_set(v_reuseFailAlloc_3443_, 1, v_a_3437_);
v___x_3442_ = v_reuseFailAlloc_3443_;
goto v_reusejp_3441_;
}
v_reusejp_3441_:
{
return v___x_3442_;
}
}
}
}
else
{
lean_object* v_a_3445_; lean_object* v_a_3446_; lean_object* v___x_3448_; uint8_t v_isShared_3449_; uint8_t v_isSharedCheck_3453_; 
lean_dec_ref(v___f_3384_);
lean_dec_ref(v___f_3382_);
lean_dec_ref(v___x_3372_);
v_a_3445_ = lean_ctor_get(v___x_3393_, 0);
v_a_3446_ = lean_ctor_get(v___x_3393_, 1);
v_isSharedCheck_3453_ = !lean_is_exclusive(v___x_3393_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3448_ = v___x_3393_;
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
else
{
lean_inc(v_a_3446_);
lean_inc(v_a_3445_);
lean_dec(v___x_3393_);
v___x_3448_ = lean_box(0);
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
v_resetjp_3447_:
{
lean_object* v___x_3451_; 
if (v_isShared_3449_ == 0)
{
v___x_3451_ = v___x_3448_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v_a_3445_);
lean_ctor_set(v_reuseFailAlloc_3452_, 1, v_a_3446_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
return v___x_3451_;
}
}
}
}
else
{
lean_object* v_a_3454_; lean_object* v___x_3455_; uint8_t v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; 
lean_dec_ref(v___f_3384_);
lean_dec_ref(v___f_3382_);
lean_dec_ref(v_a_3381_);
lean_dec_ref(v___x_3380_);
lean_dec_ref(v_leanOpts_3379_);
lean_dec(v___y_3378_);
lean_dec_ref(v_pkgDir_3377_);
lean_dec(v_pkgName_3376_);
lean_dec(v_pkgIdx_3375_);
lean_dec_ref(v___x_3372_);
v_a_3454_ = lean_ctor_get(v___x_3392_, 0);
lean_inc(v_a_3454_);
lean_dec_ref_known(v___x_3392_, 1);
v___x_3455_ = lean_io_error_to_string(v_a_3454_);
v___x_3456_ = 3;
v___x_3457_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3457_, 0, v___x_3455_);
lean_ctor_set_uint8(v___x_3457_, sizeof(void*)*1, v___x_3456_);
v___x_3458_ = lean_array_get_size(v___y_3386_);
v___x_3459_ = lean_array_push(v___y_3386_, v___x_3457_);
v___x_3460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3460_, 0, v___x_3458_);
lean_ctor_set(v___x_3460_, 1, v___x_3459_);
return v___x_3460_;
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3462_; uint8_t v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; 
lean_dec_ref(v___f_3384_);
lean_dec_ref(v___f_3382_);
lean_dec_ref(v_a_3381_);
lean_dec_ref(v___x_3380_);
lean_dec_ref(v_leanOpts_3379_);
lean_dec(v___y_3378_);
lean_dec_ref(v_pkgDir_3377_);
lean_dec(v_pkgName_3376_);
lean_dec(v_pkgIdx_3375_);
lean_dec_ref(v___x_3373_);
lean_dec_ref(v___x_3372_);
v_a_3461_ = lean_ctor_get(v___x_3388_, 0);
lean_inc(v_a_3461_);
lean_dec_ref_known(v___x_3388_, 1);
v___x_3462_ = lean_io_error_to_string(v_a_3461_);
v___x_3463_ = 3;
v___x_3464_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3464_, 0, v___x_3462_);
lean_ctor_set_uint8(v___x_3464_, sizeof(void*)*1, v___x_3463_);
v___x_3465_ = lean_array_get_size(v___y_3386_);
v___x_3466_ = lean_array_push(v___y_3386_, v___x_3464_);
v___x_3467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3467_, 0, v___x_3465_);
lean_ctor_set(v___x_3467_, 1, v___x_3466_);
return v___x_3467_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9___boxed(lean_object* v___x_3468_, lean_object* v___x_3469_, lean_object* v_a_3470_, lean_object* v_pkgIdx_3471_, lean_object* v_pkgName_3472_, lean_object* v_pkgDir_3473_, lean_object* v___y_3474_, lean_object* v_leanOpts_3475_, lean_object* v___x_3476_, lean_object* v_a_3477_, lean_object* v___f_3478_, lean_object* v___x_3479_, lean_object* v___f_3480_, lean_object* v_____r_3481_, lean_object* v___y_3482_, lean_object* v___y_3483_){
_start:
{
uint8_t v___x_97894__boxed_3484_; lean_object* v_res_3485_; 
v___x_97894__boxed_3484_ = lean_unbox(v___x_3479_);
v_res_3485_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9(v___x_3468_, v___x_3469_, v_a_3470_, v_pkgIdx_3471_, v_pkgName_3472_, v_pkgDir_3473_, v___y_3474_, v_leanOpts_3475_, v___x_3476_, v_a_3477_, v___f_3478_, v___x_97894__boxed_3484_, v___f_3480_, v_____r_3481_, v___y_3482_);
lean_dec(v_a_3470_);
return v_res_3485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8(lean_object* v___x_3486_, lean_object* v_result_3487_, lean_object* v___x_3488_, uint8_t v_elaborated_3489_, lean_object* v_failure_3490_){
_start:
{
lean_object* v_bytes_3493_; 
if (lean_obj_tag(v_failure_3490_) == 0)
{
lean_object* v___x_3503_; 
v___x_3503_ = l_IO_FS_readBinFile(v___x_3488_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v_a_3504_; 
v_a_3504_ = lean_ctor_get(v___x_3503_, 0);
lean_inc(v_a_3504_);
lean_dec_ref_known(v___x_3503_, 1);
v_bytes_3493_ = v_a_3504_;
goto v___jp_3492_;
}
else
{
lean_object* v_a_3505_; lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3512_; 
lean_dec_ref(v___x_3486_);
v_a_3505_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3507_ = v___x_3503_;
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
else
{
lean_inc(v_a_3505_);
lean_dec(v___x_3503_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v___x_3510_; 
if (v_isShared_3508_ == 0)
{
v___x_3510_ = v___x_3507_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v_a_3505_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
}
else
{
lean_object* v___x_3513_; 
v___x_3513_ = l_ByteArray_empty;
v_bytes_3493_ = v___x_3513_;
goto v___jp_3492_;
}
v___jp_3492_:
{
lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; 
v___x_3494_ = lean_byte_array_size(v_bytes_3493_);
v___x_3495_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3495_, 0, v___x_3486_);
lean_ctor_set(v___x_3495_, 1, v_failure_3490_);
lean_ctor_set(v___x_3495_, 2, v___x_3494_);
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*3, v_elaborated_3489_);
v___x_3496_ = lean_io_prim_handle_rewind(v_result_3487_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; 
lean_dec_ref_known(v___x_3496_, 1);
v___x_3497_ = l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigAttemptResult_toJson(v___x_3495_);
v___x_3498_ = l_Lean_Json_compress(v___x_3497_);
v___x_3499_ = l_IO_FS_Handle_putStrLn(v_result_3487_, v___x_3498_);
if (lean_obj_tag(v___x_3499_) == 0)
{
lean_object* v___x_3500_; 
lean_dec_ref_known(v___x_3499_, 1);
v___x_3500_ = lean_io_prim_handle_write(v_result_3487_, v_bytes_3493_);
lean_dec_ref(v_bytes_3493_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v___x_3501_; 
lean_dec_ref_known(v___x_3500_, 1);
v___x_3501_ = lean_io_prim_handle_flush(v_result_3487_);
if (lean_obj_tag(v___x_3501_) == 0)
{
lean_object* v___x_3502_; 
lean_dec_ref_known(v___x_3501_, 1);
v___x_3502_ = lean_io_prim_handle_truncate(v_result_3487_);
return v___x_3502_;
}
else
{
return v___x_3501_;
}
}
else
{
return v___x_3500_;
}
}
else
{
lean_dec_ref(v_bytes_3493_);
return v___x_3499_;
}
}
else
{
lean_dec_ref_known(v___x_3495_, 3);
lean_dec_ref(v_bytes_3493_);
return v___x_3496_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8___boxed(lean_object* v___x_3514_, lean_object* v_result_3515_, lean_object* v___x_3516_, lean_object* v_elaborated_3517_, lean_object* v_failure_3518_, lean_object* v___y_3519_){
_start:
{
uint8_t v_elaborated_boxed_3520_; lean_object* v_res_3521_; 
v_elaborated_boxed_3520_ = lean_unbox(v_elaborated_3517_);
v_res_3521_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8(v___x_3514_, v_result_3515_, v___x_3516_, v_elaborated_boxed_3520_, v_failure_3518_);
lean_dec_ref(v___x_3516_);
lean_dec(v_result_3515_);
return v_res_3521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2(lean_object* v_as_3522_, size_t v_i_3523_, size_t v_stop_3524_, lean_object* v_b_3525_, lean_object* v___y_3526_){
_start:
{
uint8_t v___x_3528_; 
v___x_3528_ = lean_usize_dec_eq(v_i_3523_, v_stop_3524_);
if (v___x_3528_ == 0)
{
lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; size_t v___x_3532_; size_t v___x_3533_; 
v___x_3529_ = lean_array_uget_borrowed(v_as_3522_, v_i_3523_);
v___x_3530_ = lean_box(0);
lean_inc(v___x_3529_);
v___x_3531_ = lean_array_push(v___y_3526_, v___x_3529_);
v___x_3532_ = ((size_t)1ULL);
v___x_3533_ = lean_usize_add(v_i_3523_, v___x_3532_);
v_i_3523_ = v___x_3533_;
v_b_3525_ = v___x_3530_;
v___y_3526_ = v___x_3531_;
goto _start;
}
else
{
lean_object* v___x_3535_; 
v___x_3535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3535_, 0, v_b_3525_);
lean_ctor_set(v___x_3535_, 1, v___y_3526_);
return v___x_3535_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2___boxed(lean_object* v_as_3536_, lean_object* v_i_3537_, lean_object* v_stop_3538_, lean_object* v_b_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_){
_start:
{
size_t v_i_boxed_3542_; size_t v_stop_boxed_3543_; lean_object* v_res_3544_; 
v_i_boxed_3542_ = lean_unbox_usize(v_i_3537_);
lean_dec(v_i_3537_);
v_stop_boxed_3543_ = lean_unbox_usize(v_stop_3538_);
lean_dec(v_stop_3538_);
v_res_3544_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2(v_as_3536_, v_i_boxed_3542_, v_stop_boxed_3543_, v_b_3539_, v___y_3540_);
lean_dec_ref(v_as_3536_);
return v_res_3544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6(lean_object* v_snd_3545_, lean_object* v_leanOpts_3546_, lean_object* v_snapshot_3547_, lean_object* v___y_3548_){
_start:
{
lean_object* v___x_3550_; 
v___x_3550_ = l_IO_FS_writeBinFile(v_snapshot_3547_, v_snd_3545_);
if (lean_obj_tag(v___x_3550_) == 0)
{
lean_object* v___x_3551_; 
lean_dec_ref_known(v___x_3550_, 1);
v___x_3551_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(v_snapshot_3547_, v_leanOpts_3546_);
if (lean_obj_tag(v___x_3551_) == 0)
{
lean_object* v_a_3552_; lean_object* v___x_3553_; 
v_a_3552_ = lean_ctor_get(v___x_3551_, 0);
lean_inc(v_a_3552_);
lean_dec_ref_known(v___x_3551_, 1);
v___x_3553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3553_, 0, v_a_3552_);
lean_ctor_set(v___x_3553_, 1, v___y_3548_);
return v___x_3553_;
}
else
{
lean_object* v_a_3554_; lean_object* v___x_3555_; uint8_t v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; 
v_a_3554_ = lean_ctor_get(v___x_3551_, 0);
lean_inc(v_a_3554_);
lean_dec_ref_known(v___x_3551_, 1);
v___x_3555_ = lean_io_error_to_string(v_a_3554_);
v___x_3556_ = 3;
v___x_3557_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3557_, 0, v___x_3555_);
lean_ctor_set_uint8(v___x_3557_, sizeof(void*)*1, v___x_3556_);
v___x_3558_ = lean_array_get_size(v___y_3548_);
v___x_3559_ = lean_array_push(v___y_3548_, v___x_3557_);
v___x_3560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3560_, 0, v___x_3558_);
lean_ctor_set(v___x_3560_, 1, v___x_3559_);
return v___x_3560_;
}
}
else
{
lean_object* v_a_3561_; lean_object* v___x_3562_; uint8_t v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; 
lean_dec_ref(v_leanOpts_3546_);
v_a_3561_ = lean_ctor_get(v___x_3550_, 0);
lean_inc(v_a_3561_);
lean_dec_ref_known(v___x_3550_, 1);
v___x_3562_ = lean_io_error_to_string(v_a_3561_);
v___x_3563_ = 3;
v___x_3564_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3564_, 0, v___x_3562_);
lean_ctor_set_uint8(v___x_3564_, sizeof(void*)*1, v___x_3563_);
v___x_3565_ = lean_array_get_size(v___y_3548_);
v___x_3566_ = lean_array_push(v___y_3548_, v___x_3564_);
v___x_3567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3565_);
lean_ctor_set(v___x_3567_, 1, v___x_3566_);
return v___x_3567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6___boxed(lean_object* v_snd_3568_, lean_object* v_leanOpts_3569_, lean_object* v_snapshot_3570_, lean_object* v___y_3571_, lean_object* v___y_3572_){
_start:
{
lean_object* v_res_3573_; 
v_res_3573_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6(v_snd_3568_, v_leanOpts_3569_, v_snapshot_3570_, v___y_3571_);
lean_dec_ref(v_snapshot_3570_);
lean_dec_ref(v_snd_3568_);
return v_res_3573_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7(lean_object* v___x_3574_, lean_object* v_result_3575_, lean_object* v_path_3576_, lean_object* v___y_3577_){
_start:
{
lean_object* v___x_3581_; 
v___x_3581_ = lean_io_prim_handle_unlock(v_result_3575_);
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_object* v___x_3582_; 
lean_dec_ref_known(v___x_3581_, 1);
v___x_3582_ = lean_io_remove_file(v_path_3576_);
lean_dec_ref(v___x_3582_);
goto v___jp_3579_;
}
else
{
lean_object* v_a_3583_; lean_object* v___x_3584_; uint8_t v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; 
v_a_3583_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_a_3583_);
lean_dec_ref_known(v___x_3581_, 1);
v___x_3584_ = lean_io_error_to_string(v_a_3583_);
v___x_3585_ = 3;
v___x_3586_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3586_, 0, v___x_3584_);
lean_ctor_set_uint8(v___x_3586_, sizeof(void*)*1, v___x_3585_);
v___x_3587_ = lean_array_get_size(v___y_3577_);
v___x_3588_ = lean_array_push(v___y_3577_, v___x_3586_);
v___x_3589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3589_, 0, v___x_3587_);
lean_ctor_set(v___x_3589_, 1, v___x_3588_);
return v___x_3589_;
}
v___jp_3579_:
{
lean_object* v___x_3580_; 
v___x_3580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3580_, 0, v___x_3574_);
lean_ctor_set(v___x_3580_, 1, v___y_3577_);
return v___x_3580_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7___boxed(lean_object* v___x_3590_, lean_object* v_result_3591_, lean_object* v_path_3592_, lean_object* v___y_3593_, lean_object* v___y_3594_){
_start:
{
lean_object* v_res_3595_; 
v_res_3595_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7(v___x_3590_, v_result_3591_, v_path_3592_, v___y_3593_);
lean_dec_ref(v_path_3592_);
lean_dec(v_result_3591_);
return v_res_3595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(lean_object* v___x_3598_, lean_object* v___f_3599_, lean_object* v___x_3600_, lean_object* v___f_3601_, lean_object* v___x_3602_, lean_object* v_leanOpts_3603_, uint8_t v_reconfigure_3604_, lean_object* v___x_3605_, lean_object* v___x_3606_, lean_object* v___f_3607_, lean_object* v___x_3608_, lean_object* v___f_3609_, lean_object* v___f_3610_, lean_object* v_pkgIdx_3611_, lean_object* v_pkgName_3612_, lean_object* v___x_3613_, uint64_t v___x_3614_, lean_object* v_pkgDir_3615_, lean_object* v___x_3616_, lean_object* v_a_3617_, lean_object* v___f_3618_, lean_object* v_lakeOpts_3619_, lean_object* v_____r_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_a_3624_; lean_object* v_a_3625_; lean_object* v_a_3628_; lean_object* v_a_3629_; lean_object* v_a_3635_; lean_object* v_a_3636_; lean_object* v___y_3639_; lean_object* v___y_3674_; lean_object* v_a_3716_; lean_object* v___x_3723_; 
lean_inc_ref(v___x_3605_);
v___x_3723_ = l___private_Lake_Load_Lean_Elab_0__Lake_chooseConfigAttempt(v___x_3605_, v___x_3606_);
if (lean_obj_tag(v___x_3723_) == 0)
{
lean_object* v_a_3724_; 
v_a_3724_ = lean_ctor_get(v___x_3723_, 0);
lean_inc(v_a_3724_);
lean_dec_ref_known(v___x_3723_, 1);
if (lean_obj_tag(v_a_3724_) == 0)
{
lean_object* v_path_3725_; lean_object* v_result_3726_; lean_object* v_a_3728_; lean_object* v_a_3729_; uint8_t v___x_3749_; lean_object* v___x_3750_; 
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
v_path_3725_ = lean_ctor_get(v_a_3724_, 0);
lean_inc_ref(v_path_3725_);
v_result_3726_ = lean_ctor_get(v_a_3724_, 1);
lean_inc(v_result_3726_);
lean_dec_ref_known(v_a_3724_, 2);
v___x_3749_ = 3;
v___x_3750_ = l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(v___x_3608_, v___x_3749_);
if (lean_obj_tag(v___x_3750_) == 0)
{
lean_object* v_a_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3876_; 
v_a_3751_ = lean_ctor_get(v___x_3750_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v___x_3750_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3753_ = v___x_3750_;
v_isShared_3754_ = v_isSharedCheck_3876_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_a_3751_);
lean_dec(v___x_3750_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3876_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v_a_3756_; lean_object* v_a_3757_; lean_object* v___y_3766_; lean_object* v_a_3798_; lean_object* v_a_3799_; uint8_t v___x_3801_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v_a_3805_; lean_object* v_a_3806_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v___x_3826_; 
v___x_3801_ = 1;
v___x_3826_ = lean_io_prim_handle_lock(v_a_3751_, v___x_3801_);
if (lean_obj_tag(v___x_3826_) == 0)
{
lean_object* v___x_3827_; 
lean_dec_ref_known(v___x_3826_, 1);
lean_inc(v_a_3751_);
v___x_3827_ = lean_apply_2(v___f_3610_, v_a_3751_, lean_box(0));
if (lean_obj_tag(v___x_3827_) == 0)
{
lean_object* v_a_3828_; lean_object* v___y_3830_; 
v_a_3828_ = lean_ctor_get(v___x_3827_, 0);
lean_inc(v_a_3828_);
lean_dec_ref_known(v___x_3827_, 1);
if (v_reconfigure_3604_ == 0)
{
lean_object* v___x_3857_; 
lean_inc(v_a_3828_);
v___x_3857_ = l_Lean_Json_getObj_x3f(v_a_3828_);
if (lean_obj_tag(v___x_3857_) == 0)
{
lean_dec_ref_known(v___x_3857_, 1);
v___y_3830_ = v_lakeOpts_3619_;
goto v___jp_3829_;
}
else
{
lean_object* v_a_3858_; lean_object* v___x_3859_; lean_object* v___x_3860_; 
v_a_3858_ = lean_ctor_get(v___x_3857_, 0);
lean_inc(v_a_3858_);
lean_dec_ref_known(v___x_3857_, 1);
v___x_3859_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_3860_ = l_Lake_JsonObject_getJson_x3f(v_a_3858_, v___x_3859_);
lean_dec(v_a_3858_);
if (lean_obj_tag(v___x_3860_) == 0)
{
v___y_3830_ = v_lakeOpts_3619_;
goto v___jp_3829_;
}
else
{
lean_object* v_val_3861_; lean_object* v___x_3862_; 
v_val_3861_ = lean_ctor_get(v___x_3860_, 0);
lean_inc(v_val_3861_);
lean_dec_ref_known(v___x_3860_, 1);
v___x_3862_ = l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(v_val_3861_);
if (lean_obj_tag(v___x_3862_) == 0)
{
lean_dec_ref_known(v___x_3862_, 1);
v___y_3830_ = v_lakeOpts_3619_;
goto v___jp_3829_;
}
else
{
lean_object* v_a_3863_; 
lean_dec(v_lakeOpts_3619_);
v_a_3863_ = lean_ctor_get(v___x_3862_, 0);
lean_inc(v_a_3863_);
lean_dec_ref_known(v___x_3862_, 1);
v___y_3830_ = v_a_3863_;
goto v___jp_3829_;
}
}
}
}
else
{
v___y_3830_ = v_lakeOpts_3619_;
goto v___jp_3829_;
}
v___jp_3829_:
{
lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___f_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; 
v___x_3831_ = l_System_Platform_target;
lean_inc(v___y_3830_);
lean_inc(v_pkgName_3612_);
lean_inc(v_pkgIdx_3611_);
v___x_3832_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_3832_, 0, v_pkgIdx_3611_);
lean_ctor_set(v___x_3832_, 1, v_pkgName_3612_);
lean_ctor_set(v___x_3832_, 2, v___x_3831_);
lean_ctor_set(v___x_3832_, 3, v___x_3613_);
lean_ctor_set(v___x_3832_, 4, v___y_3830_);
lean_ctor_set_uint64(v___x_3832_, sizeof(void*)*5, v___x_3614_);
lean_inc_ref(v___x_3600_);
lean_inc(v_result_3726_);
lean_inc_ref(v___x_3832_);
v___f_3833_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8___boxed), 6, 3);
lean_closure_set(v___f_3833_, 0, v___x_3832_);
lean_closure_set(v___f_3833_, 1, v_result_3726_);
lean_closure_set(v___f_3833_, 2, v___x_3600_);
v___x_3834_ = lean_array_get_size(v___y_3621_);
lean_inc_ref(v___f_3599_);
v___x_3835_ = lean_apply_2(v___f_3599_, v___y_3621_, lean_box(0));
if (lean_obj_tag(v___x_3835_) == 0)
{
if (v_reconfigure_3604_ == 0)
{
lean_object* v_a_3836_; lean_object* v___x_3837_; 
v_a_3836_ = lean_ctor_get(v___x_3835_, 1);
lean_inc(v_a_3836_);
lean_dec_ref_known(v___x_3835_, 2);
v___x_3837_ = lean_apply_3(v___f_3618_, v_a_3828_, v_a_3836_, lean_box(0));
if (lean_obj_tag(v___x_3837_) == 0)
{
lean_object* v_a_3838_; 
v_a_3838_ = lean_ctor_get(v___x_3837_, 0);
lean_inc(v_a_3838_);
if (lean_obj_tag(v_a_3838_) == 1)
{
lean_object* v_a_3839_; lean_object* v_val_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; 
lean_dec(v___y_3830_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___f_3599_);
v_a_3839_ = lean_ctor_get(v___x_3837_, 1);
lean_inc(v_a_3839_);
lean_dec_ref_known(v___x_3837_, 2);
v_val_3840_ = lean_ctor_get(v_a_3838_, 0);
lean_inc(v_val_3840_);
lean_dec_ref_known(v_a_3838_, 1);
v___x_3841_ = lean_box(0);
v___x_3842_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__8(v___x_3832_, v_result_3726_, v___x_3600_, v_reconfigure_3604_, v___x_3841_);
lean_dec_ref(v___x_3600_);
if (lean_obj_tag(v___x_3842_) == 0)
{
lean_dec_ref_known(v___x_3842_, 1);
lean_dec_ref(v___f_3833_);
lean_del_object(v___x_3753_);
v_a_3798_ = v_val_3840_;
v_a_3799_ = v_a_3839_;
goto v___jp_3797_;
}
else
{
lean_object* v_a_3843_; lean_object* v___x_3844_; uint8_t v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; 
lean_dec(v_val_3840_);
lean_dec_ref(v___f_3609_);
v_a_3843_ = lean_ctor_get(v___x_3842_, 0);
lean_inc(v_a_3843_);
lean_dec_ref_known(v___x_3842_, 1);
v___x_3844_ = lean_io_error_to_string(v_a_3843_);
v___x_3845_ = 3;
v___x_3846_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3846_, 0, v___x_3844_);
lean_ctor_set_uint8(v___x_3846_, sizeof(void*)*1, v___x_3845_);
v___x_3847_ = lean_array_get_size(v_a_3839_);
v___x_3848_ = lean_array_push(v_a_3839_, v___x_3846_);
v___y_3803_ = v___x_3834_;
v___y_3804_ = v___f_3833_;
v_a_3805_ = v___x_3847_;
v_a_3806_ = v___x_3848_;
goto v___jp_3802_;
}
}
else
{
lean_object* v_a_3849_; lean_object* v___x_3850_; 
lean_dec(v_a_3838_);
v_a_3849_ = lean_ctor_get(v___x_3837_, 1);
lean_inc(v_a_3849_);
lean_dec_ref_known(v___x_3837_, 2);
lean_inc_ref(v___f_3833_);
v___x_3850_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9(v___x_3600_, v___x_3832_, v_a_3751_, v_pkgIdx_3611_, v_pkgName_3612_, v_pkgDir_3615_, v___y_3830_, v_leanOpts_3603_, v___x_3616_, v_a_3617_, v___f_3599_, v___x_3801_, v___f_3833_, v___x_3598_, v_a_3849_);
v___y_3815_ = v___x_3834_;
v___y_3816_ = v___f_3833_;
v___y_3817_ = v___x_3850_;
goto v___jp_3814_;
}
}
else
{
lean_object* v_a_3851_; lean_object* v_a_3852_; 
lean_dec_ref_known(v___x_3832_, 5);
lean_dec(v___y_3830_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3851_ = lean_ctor_get(v___x_3837_, 0);
lean_inc(v_a_3851_);
v_a_3852_ = lean_ctor_get(v___x_3837_, 1);
lean_inc(v_a_3852_);
lean_dec_ref_known(v___x_3837_, 2);
v___y_3803_ = v___x_3834_;
v___y_3804_ = v___f_3833_;
v_a_3805_ = v_a_3851_;
v_a_3806_ = v_a_3852_;
goto v___jp_3802_;
}
}
else
{
lean_object* v_a_3853_; lean_object* v___x_3854_; 
lean_dec(v_a_3828_);
lean_dec_ref(v___f_3618_);
v_a_3853_ = lean_ctor_get(v___x_3835_, 1);
lean_inc(v_a_3853_);
lean_dec_ref_known(v___x_3835_, 2);
lean_inc_ref(v___f_3833_);
v___x_3854_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__9(v___x_3600_, v___x_3832_, v_a_3751_, v_pkgIdx_3611_, v_pkgName_3612_, v_pkgDir_3615_, v___y_3830_, v_leanOpts_3603_, v___x_3616_, v_a_3617_, v___f_3599_, v___x_3801_, v___f_3833_, v___x_3598_, v_a_3853_);
v___y_3815_ = v___x_3834_;
v___y_3816_ = v___f_3833_;
v___y_3817_ = v___x_3854_;
goto v___jp_3814_;
}
}
else
{
lean_object* v_a_3855_; lean_object* v_a_3856_; 
lean_dec_ref_known(v___x_3832_, 5);
lean_dec(v___y_3830_);
lean_dec(v_a_3828_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3855_ = lean_ctor_get(v___x_3835_, 0);
lean_inc(v_a_3855_);
v_a_3856_ = lean_ctor_get(v___x_3835_, 1);
lean_inc(v_a_3856_);
lean_dec_ref_known(v___x_3835_, 2);
v___y_3803_ = v___x_3834_;
v___y_3804_ = v___f_3833_;
v_a_3805_ = v_a_3855_;
v_a_3806_ = v_a_3856_;
goto v___jp_3802_;
}
}
}
else
{
lean_object* v_a_3864_; lean_object* v___x_3865_; uint8_t v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; 
lean_del_object(v___x_3753_);
lean_dec(v_lakeOpts_3619_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec_ref(v___x_3613_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3864_ = lean_ctor_get(v___x_3827_, 0);
lean_inc(v_a_3864_);
lean_dec_ref_known(v___x_3827_, 1);
v___x_3865_ = lean_io_error_to_string(v_a_3864_);
v___x_3866_ = 3;
v___x_3867_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3867_, 0, v___x_3865_);
lean_ctor_set_uint8(v___x_3867_, sizeof(void*)*1, v___x_3866_);
v___x_3868_ = lean_array_get_size(v___y_3621_);
v___x_3869_ = lean_array_push(v___y_3621_, v___x_3867_);
v_a_3756_ = v___x_3868_;
v_a_3757_ = v___x_3869_;
goto v___jp_3755_;
}
}
else
{
lean_object* v_a_3870_; lean_object* v___x_3871_; uint8_t v___x_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; 
lean_del_object(v___x_3753_);
lean_dec(v_a_3751_);
lean_dec(v_lakeOpts_3619_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec_ref(v___x_3613_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3610_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3870_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_a_3870_);
lean_dec_ref_known(v___x_3826_, 1);
v___x_3871_ = lean_io_error_to_string(v_a_3870_);
v___x_3872_ = 3;
v___x_3873_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3873_, 0, v___x_3871_);
lean_ctor_set_uint8(v___x_3873_, sizeof(void*)*1, v___x_3872_);
v___x_3874_ = lean_array_get_size(v___y_3621_);
v___x_3875_ = lean_array_push(v___y_3621_, v___x_3873_);
v_a_3728_ = v___x_3874_;
v_a_3729_ = v___x_3875_;
goto v___jp_3727_;
}
v___jp_3755_:
{
lean_object* v___x_3758_; 
v___x_3758_ = lean_io_prim_handle_unlock(v_a_3751_);
lean_dec(v_a_3751_);
if (lean_obj_tag(v___x_3758_) == 0)
{
lean_dec_ref_known(v___x_3758_, 1);
v_a_3728_ = v_a_3756_;
v_a_3729_ = v_a_3757_;
goto v___jp_3727_;
}
else
{
lean_object* v_a_3759_; lean_object* v___x_3760_; uint8_t v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; 
lean_dec(v_a_3756_);
v_a_3759_ = lean_ctor_get(v___x_3758_, 0);
lean_inc(v_a_3759_);
lean_dec_ref_known(v___x_3758_, 1);
v___x_3760_ = lean_io_error_to_string(v_a_3759_);
v___x_3761_ = 3;
v___x_3762_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3762_, 0, v___x_3760_);
lean_ctor_set_uint8(v___x_3762_, sizeof(void*)*1, v___x_3761_);
v___x_3763_ = lean_array_get_size(v_a_3757_);
v___x_3764_ = lean_array_push(v_a_3757_, v___x_3762_);
v_a_3728_ = v___x_3763_;
v_a_3729_ = v___x_3764_;
goto v___jp_3727_;
}
}
v___jp_3765_:
{
if (lean_obj_tag(v___y_3766_) == 0)
{
lean_object* v_a_3767_; lean_object* v_a_3768_; lean_object* v___x_3769_; 
v_a_3767_ = lean_ctor_get(v___y_3766_, 0);
lean_inc(v_a_3767_);
v_a_3768_ = lean_ctor_get(v___y_3766_, 1);
lean_inc(v_a_3768_);
lean_dec_ref_known(v___y_3766_, 2);
v___x_3769_ = lean_io_prim_handle_unlock(v_a_3751_);
lean_dec(v_a_3751_);
if (lean_obj_tag(v___x_3769_) == 0)
{
lean_object* v___x_3770_; 
lean_dec_ref_known(v___x_3769_, 1);
v___x_3770_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(v___x_3605_, v___f_3607_);
lean_dec_ref(v___x_3605_);
if (lean_obj_tag(v___x_3770_) == 0)
{
lean_object* v___x_3771_; 
lean_dec_ref_known(v___x_3770_, 1);
v___x_3771_ = lean_io_prim_handle_unlock(v_result_3726_);
lean_dec(v_result_3726_);
if (lean_obj_tag(v___x_3771_) == 0)
{
lean_object* v___x_3772_; 
lean_dec_ref_known(v___x_3771_, 1);
v___x_3772_ = lean_io_remove_file(v_path_3725_);
lean_dec_ref(v_path_3725_);
lean_dec_ref(v___x_3772_);
v_a_3628_ = v_a_3767_;
v_a_3629_ = v_a_3768_;
goto v___jp_3627_;
}
else
{
lean_object* v_a_3773_; lean_object* v___x_3774_; uint8_t v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
lean_dec(v_a_3767_);
lean_dec_ref(v_path_3725_);
v_a_3773_ = lean_ctor_get(v___x_3771_, 0);
lean_inc(v_a_3773_);
lean_dec_ref_known(v___x_3771_, 1);
v___x_3774_ = lean_io_error_to_string(v_a_3773_);
v___x_3775_ = 3;
v___x_3776_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3776_, 0, v___x_3774_);
lean_ctor_set_uint8(v___x_3776_, sizeof(void*)*1, v___x_3775_);
v___x_3777_ = lean_array_get_size(v_a_3768_);
v___x_3778_ = lean_array_push(v_a_3768_, v___x_3776_);
v_a_3635_ = v___x_3777_;
v_a_3636_ = v___x_3778_;
goto v___jp_3634_;
}
}
else
{
lean_object* v_a_3779_; lean_object* v___x_3780_; uint8_t v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; 
lean_dec(v_a_3767_);
v_a_3779_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_a_3779_);
lean_dec_ref_known(v___x_3770_, 1);
v___x_3780_ = lean_io_error_to_string(v_a_3779_);
v___x_3781_ = 3;
v___x_3782_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3782_, 0, v___x_3780_);
lean_ctor_set_uint8(v___x_3782_, sizeof(void*)*1, v___x_3781_);
v___x_3783_ = lean_array_get_size(v_a_3768_);
v___x_3784_ = lean_array_push(v_a_3768_, v___x_3782_);
v___x_3785_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7(v___x_3598_, v_result_3726_, v_path_3725_, v___x_3784_);
lean_dec_ref(v_path_3725_);
lean_dec(v_result_3726_);
if (lean_obj_tag(v___x_3785_) == 0)
{
lean_object* v_a_3786_; 
v_a_3786_ = lean_ctor_get(v___x_3785_, 1);
lean_inc(v_a_3786_);
lean_dec_ref_known(v___x_3785_, 2);
v_a_3635_ = v___x_3783_;
v_a_3636_ = v_a_3786_;
goto v___jp_3634_;
}
else
{
lean_object* v_a_3787_; lean_object* v_a_3788_; 
v_a_3787_ = lean_ctor_get(v___x_3785_, 0);
lean_inc(v_a_3787_);
v_a_3788_ = lean_ctor_get(v___x_3785_, 1);
lean_inc(v_a_3788_);
lean_dec_ref_known(v___x_3785_, 2);
v_a_3635_ = v_a_3787_;
v_a_3636_ = v_a_3788_;
goto v___jp_3634_;
}
}
}
else
{
lean_object* v_a_3789_; lean_object* v___x_3790_; uint8_t v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; 
lean_dec(v_a_3767_);
v_a_3789_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_a_3789_);
lean_dec_ref_known(v___x_3769_, 1);
v___x_3790_ = lean_io_error_to_string(v_a_3789_);
v___x_3791_ = 3;
v___x_3792_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3792_, 0, v___x_3790_);
lean_ctor_set_uint8(v___x_3792_, sizeof(void*)*1, v___x_3791_);
v___x_3793_ = lean_array_get_size(v_a_3768_);
v___x_3794_ = lean_array_push(v_a_3768_, v___x_3792_);
v_a_3728_ = v___x_3793_;
v_a_3729_ = v___x_3794_;
goto v___jp_3727_;
}
}
else
{
lean_object* v_a_3795_; lean_object* v_a_3796_; 
v_a_3795_ = lean_ctor_get(v___y_3766_, 0);
lean_inc(v_a_3795_);
v_a_3796_ = lean_ctor_get(v___y_3766_, 1);
lean_inc(v_a_3796_);
lean_dec_ref_known(v___y_3766_, 2);
v_a_3756_ = v_a_3795_;
v_a_3757_ = v_a_3796_;
goto v___jp_3755_;
}
}
v___jp_3797_:
{
lean_object* v___x_3800_; 
v___x_3800_ = lean_apply_3(v___f_3609_, v_a_3798_, v_a_3799_, lean_box(0));
v___y_3766_ = v___x_3800_;
goto v___jp_3765_;
}
v___jp_3802_:
{
lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3810_; 
v___x_3807_ = lean_array_get_size(v_a_3806_);
v___x_3808_ = l_Array_extract___redArg(v_a_3806_, v___y_3803_, v___x_3807_);
if (v_isShared_3754_ == 0)
{
lean_ctor_set_tag(v___x_3753_, 1);
lean_ctor_set(v___x_3753_, 0, v___x_3808_);
v___x_3810_ = v___x_3753_;
goto v_reusejp_3809_;
}
else
{
lean_object* v_reuseFailAlloc_3813_; 
v_reuseFailAlloc_3813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3813_, 0, v___x_3808_);
v___x_3810_ = v_reuseFailAlloc_3813_;
goto v_reusejp_3809_;
}
v_reusejp_3809_:
{
lean_object* v___x_3811_; lean_object* v___x_3812_; 
v___x_3811_ = lean_box(v___x_3801_);
v___x_3812_ = lean_apply_3(v___y_3804_, v___x_3811_, v___x_3810_, lean_box(0));
lean_dec_ref(v___x_3812_);
v_a_3756_ = v_a_3805_;
v_a_3757_ = v_a_3806_;
goto v___jp_3755_;
}
}
v___jp_3814_:
{
if (lean_obj_tag(v___y_3817_) == 0)
{
lean_object* v_a_3818_; 
lean_dec_ref(v___y_3816_);
lean_dec(v___y_3815_);
lean_del_object(v___x_3753_);
v_a_3818_ = lean_ctor_get(v___y_3817_, 0);
lean_inc(v_a_3818_);
if (lean_obj_tag(v_a_3818_) == 0)
{
lean_object* v_a_3819_; lean_object* v_a_3820_; 
v_a_3819_ = lean_ctor_get(v___y_3817_, 1);
lean_inc(v_a_3819_);
lean_dec_ref_known(v___y_3817_, 2);
v_a_3820_ = lean_ctor_get(v_a_3818_, 0);
lean_inc(v_a_3820_);
lean_dec_ref_known(v_a_3818_, 1);
v_a_3798_ = v_a_3820_;
v_a_3799_ = v_a_3819_;
goto v___jp_3797_;
}
else
{
lean_object* v_a_3821_; lean_object* v_a_3822_; lean_object* v___x_3823_; 
v_a_3821_ = lean_ctor_get(v___y_3817_, 1);
lean_inc(v_a_3821_);
lean_dec_ref_known(v___y_3817_, 2);
v_a_3822_ = lean_ctor_get(v_a_3818_, 0);
lean_inc(v_a_3822_);
lean_dec_ref_known(v_a_3818_, 1);
v___x_3823_ = lean_apply_3(v___f_3609_, v_a_3822_, v_a_3821_, lean_box(0));
v___y_3766_ = v___x_3823_;
goto v___jp_3765_;
}
}
else
{
lean_object* v_a_3824_; lean_object* v_a_3825_; 
lean_dec_ref(v___f_3609_);
v_a_3824_ = lean_ctor_get(v___y_3817_, 0);
lean_inc(v_a_3824_);
v_a_3825_ = lean_ctor_get(v___y_3817_, 1);
lean_inc(v_a_3825_);
lean_dec_ref_known(v___y_3817_, 2);
v___y_3803_ = v___y_3815_;
v___y_3804_ = v___y_3816_;
v_a_3805_ = v_a_3824_;
v_a_3806_ = v_a_3825_;
goto v___jp_3802_;
}
}
}
}
else
{
lean_object* v_a_3877_; lean_object* v___x_3878_; uint8_t v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; 
lean_dec(v_lakeOpts_3619_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec_ref(v___x_3613_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3610_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3877_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_a_3877_);
lean_dec_ref_known(v___x_3750_, 1);
v___x_3878_ = lean_io_error_to_string(v_a_3877_);
v___x_3879_ = 3;
v___x_3880_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3880_, 0, v___x_3878_);
lean_ctor_set_uint8(v___x_3880_, sizeof(void*)*1, v___x_3879_);
v___x_3881_ = lean_array_get_size(v___y_3621_);
v___x_3882_ = lean_array_push(v___y_3621_, v___x_3880_);
v_a_3728_ = v___x_3881_;
v_a_3729_ = v___x_3882_;
goto v___jp_3727_;
}
v___jp_3727_:
{
lean_object* v___x_3730_; 
v___x_3730_ = l___private_Lake_Load_Lean_Elab_0__Lake_withConfigElection___redArg(v___x_3605_, v___f_3607_);
lean_dec_ref(v___x_3605_);
if (lean_obj_tag(v___x_3730_) == 0)
{
lean_object* v___x_3731_; 
lean_dec_ref_known(v___x_3730_, 1);
v___x_3731_ = lean_io_prim_handle_unlock(v_result_3726_);
lean_dec(v_result_3726_);
if (lean_obj_tag(v___x_3731_) == 0)
{
lean_object* v___x_3732_; 
lean_dec_ref_known(v___x_3731_, 1);
v___x_3732_ = lean_io_remove_file(v_path_3725_);
lean_dec_ref(v_path_3725_);
lean_dec_ref(v___x_3732_);
v_a_3635_ = v_a_3728_;
v_a_3636_ = v_a_3729_;
goto v___jp_3634_;
}
else
{
lean_object* v_a_3733_; lean_object* v___x_3734_; uint8_t v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; 
lean_dec(v_a_3728_);
lean_dec_ref(v_path_3725_);
v_a_3733_ = lean_ctor_get(v___x_3731_, 0);
lean_inc(v_a_3733_);
lean_dec_ref_known(v___x_3731_, 1);
v___x_3734_ = lean_io_error_to_string(v_a_3733_);
v___x_3735_ = 3;
v___x_3736_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3736_, 0, v___x_3734_);
lean_ctor_set_uint8(v___x_3736_, sizeof(void*)*1, v___x_3735_);
v___x_3737_ = lean_array_get_size(v_a_3729_);
v___x_3738_ = lean_array_push(v_a_3729_, v___x_3736_);
v_a_3635_ = v___x_3737_;
v_a_3636_ = v___x_3738_;
goto v___jp_3634_;
}
}
else
{
lean_object* v_a_3739_; lean_object* v___x_3740_; uint8_t v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; 
lean_dec(v_a_3728_);
v_a_3739_ = lean_ctor_get(v___x_3730_, 0);
lean_inc(v_a_3739_);
lean_dec_ref_known(v___x_3730_, 1);
v___x_3740_ = lean_io_error_to_string(v_a_3739_);
v___x_3741_ = 3;
v___x_3742_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3742_, 0, v___x_3740_);
lean_ctor_set_uint8(v___x_3742_, sizeof(void*)*1, v___x_3741_);
v___x_3743_ = lean_array_get_size(v_a_3729_);
v___x_3744_ = lean_array_push(v_a_3729_, v___x_3742_);
v___x_3745_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__7(v___x_3598_, v_result_3726_, v_path_3725_, v___x_3744_);
lean_dec_ref(v_path_3725_);
lean_dec(v_result_3726_);
if (lean_obj_tag(v___x_3745_) == 0)
{
lean_object* v_a_3746_; 
v_a_3746_ = lean_ctor_get(v___x_3745_, 1);
lean_inc(v_a_3746_);
lean_dec_ref_known(v___x_3745_, 2);
v_a_3635_ = v___x_3743_;
v_a_3636_ = v_a_3746_;
goto v___jp_3634_;
}
else
{
lean_object* v_a_3747_; lean_object* v_a_3748_; 
v_a_3747_ = lean_ctor_get(v___x_3745_, 0);
lean_inc(v_a_3747_);
v_a_3748_ = lean_ctor_get(v___x_3745_, 1);
lean_inc(v_a_3748_);
lean_dec_ref_known(v___x_3745_, 2);
v_a_3635_ = v_a_3747_;
v_a_3636_ = v_a_3748_;
goto v___jp_3634_;
}
}
}
}
else
{
lean_object* v_path_3883_; lean_object* v_result_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3936_; 
lean_dec(v_lakeOpts_3619_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec_ref(v___x_3613_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3610_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v___f_3607_);
lean_dec_ref(v___x_3605_);
v_path_3883_ = lean_ctor_get(v_a_3724_, 0);
v_result_3884_ = lean_ctor_get(v_a_3724_, 1);
v_isSharedCheck_3936_ = !lean_is_exclusive(v_a_3724_);
if (v_isSharedCheck_3936_ == 0)
{
v___x_3886_ = v_a_3724_;
v_isShared_3887_ = v_isSharedCheck_3936_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_result_3884_);
lean_inc(v_path_3883_);
lean_dec(v_a_3724_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3936_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v_a_3889_; lean_object* v_a_3893_; lean_object* v_a_3896_; uint8_t v___x_3900_; lean_object* v___x_3901_; 
v___x_3900_ = 0;
v___x_3901_ = lean_io_prim_handle_lock(v_result_3884_, v___x_3900_);
if (lean_obj_tag(v___x_3901_) == 0)
{
lean_object* v___x_3902_; 
lean_dec_ref_known(v___x_3901_, 1);
v___x_3902_ = lean_io_prim_handle_get_line(v_result_3884_);
if (lean_obj_tag(v___x_3902_) == 0)
{
lean_object* v_a_3903_; lean_object* v___x_3906_; 
v_a_3903_ = lean_ctor_get(v___x_3902_, 0);
lean_inc(v_a_3903_);
lean_dec_ref_known(v___x_3902_, 1);
v___x_3906_ = l_Lean_Json_parse(v_a_3903_);
if (lean_obj_tag(v___x_3906_) == 0)
{
lean_dec_ref_known(v___x_3906_, 1);
lean_del_object(v___x_3886_);
goto v___jp_3904_;
}
else
{
lean_object* v_a_3907_; lean_object* v___x_3908_; 
v_a_3907_ = lean_ctor_get(v___x_3906_, 0);
lean_inc(v_a_3907_);
lean_dec_ref_known(v___x_3906_, 1);
v___x_3908_ = l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigAttemptResult_fromJson(v_a_3907_);
if (lean_obj_tag(v___x_3908_) == 1)
{
lean_object* v_a_3909_; lean_object* v___x_3911_; uint8_t v_isShared_3912_; uint8_t v_isSharedCheck_3933_; 
v_a_3909_ = lean_ctor_get(v___x_3908_, 0);
v_isSharedCheck_3933_ = !lean_is_exclusive(v___x_3908_);
if (v_isSharedCheck_3933_ == 0)
{
v___x_3911_ = v___x_3908_;
v_isShared_3912_ = v_isSharedCheck_3933_;
goto v_resetjp_3910_;
}
else
{
lean_inc(v_a_3909_);
lean_dec(v___x_3908_);
v___x_3911_ = lean_box(0);
v_isShared_3912_ = v_isSharedCheck_3933_;
goto v_resetjp_3910_;
}
v_resetjp_3910_:
{
lean_object* v___x_3913_; 
v___x_3913_ = l_IO_FS_Handle_readBinToEnd(v_result_3884_);
if (lean_obj_tag(v___x_3913_) == 0)
{
lean_object* v_a_3914_; lean_object* v___x_3916_; uint8_t v_isShared_3917_; uint8_t v_isSharedCheck_3931_; 
v_a_3914_ = lean_ctor_get(v___x_3913_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3913_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3916_ = v___x_3913_;
v_isShared_3917_ = v_isSharedCheck_3931_;
goto v_resetjp_3915_;
}
else
{
lean_inc(v_a_3914_);
lean_dec(v___x_3913_);
v___x_3916_ = lean_box(0);
v_isShared_3917_ = v_isSharedCheck_3931_;
goto v_resetjp_3915_;
}
v_resetjp_3915_:
{
lean_object* v_outputSize_3918_; lean_object* v___x_3919_; uint8_t v___x_3920_; 
v_outputSize_3918_ = lean_ctor_get(v_a_3909_, 2);
v___x_3919_ = lean_byte_array_size(v_a_3914_);
v___x_3920_ = lean_nat_dec_eq(v___x_3919_, v_outputSize_3918_);
if (v___x_3920_ == 0)
{
lean_object* v___x_3921_; 
lean_del_object(v___x_3916_);
lean_dec(v_a_3914_);
lean_del_object(v___x_3911_);
lean_dec(v_a_3909_);
lean_del_object(v___x_3886_);
v___x_3921_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___closed__0));
v_a_3896_ = v___x_3921_;
goto v___jp_3895_;
}
else
{
lean_object* v___x_3923_; 
if (v_isShared_3887_ == 0)
{
lean_ctor_set_tag(v___x_3886_, 0);
lean_ctor_set(v___x_3886_, 1, v_a_3914_);
lean_ctor_set(v___x_3886_, 0, v_a_3909_);
v___x_3923_ = v___x_3886_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v_a_3909_);
lean_ctor_set(v_reuseFailAlloc_3930_, 1, v_a_3914_);
v___x_3923_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
lean_object* v___x_3925_; 
if (v_isShared_3917_ == 0)
{
lean_ctor_set_tag(v___x_3916_, 1);
lean_ctor_set(v___x_3916_, 0, v___x_3923_);
v___x_3925_ = v___x_3916_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v___x_3923_);
v___x_3925_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
lean_object* v___x_3927_; 
if (v_isShared_3912_ == 0)
{
lean_ctor_set_tag(v___x_3911_, 0);
lean_ctor_set(v___x_3911_, 0, v___x_3925_);
v___x_3927_ = v___x_3911_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3925_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
v_a_3896_ = v___x_3927_;
goto v___jp_3895_;
}
}
}
}
}
}
else
{
lean_object* v_a_3932_; 
lean_del_object(v___x_3911_);
lean_dec(v_a_3909_);
lean_del_object(v___x_3886_);
lean_dec_ref(v_path_3883_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3932_ = lean_ctor_get(v___x_3913_, 0);
lean_inc(v_a_3932_);
lean_dec_ref_known(v___x_3913_, 1);
v_a_3889_ = v_a_3932_;
goto v___jp_3888_;
}
}
}
else
{
lean_dec_ref(v___x_3908_);
lean_del_object(v___x_3886_);
goto v___jp_3904_;
}
}
v___jp_3904_:
{
lean_object* v___x_3905_; 
v___x_3905_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___closed__0));
v_a_3896_ = v___x_3905_;
goto v___jp_3895_;
}
}
else
{
lean_object* v_a_3934_; 
lean_del_object(v___x_3886_);
lean_dec_ref(v_path_3883_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3934_ = lean_ctor_get(v___x_3902_, 0);
lean_inc(v_a_3934_);
lean_dec_ref_known(v___x_3902_, 1);
v_a_3889_ = v_a_3934_;
goto v___jp_3888_;
}
}
else
{
lean_object* v_a_3935_; 
lean_del_object(v___x_3886_);
lean_dec(v_result_3884_);
lean_dec_ref(v_path_3883_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3935_ = lean_ctor_get(v___x_3901_, 0);
lean_inc(v_a_3935_);
lean_dec_ref_known(v___x_3901_, 1);
v_a_3716_ = v_a_3935_;
goto v___jp_3715_;
}
v___jp_3888_:
{
lean_object* v___x_3890_; 
v___x_3890_ = lean_io_prim_handle_unlock(v_result_3884_);
lean_dec(v_result_3884_);
if (lean_obj_tag(v___x_3890_) == 0)
{
lean_dec_ref_known(v___x_3890_, 1);
v_a_3716_ = v_a_3889_;
goto v___jp_3715_;
}
else
{
lean_object* v_a_3891_; 
lean_dec(v_a_3889_);
v_a_3891_ = lean_ctor_get(v___x_3890_, 0);
lean_inc(v_a_3891_);
lean_dec_ref_known(v___x_3890_, 1);
v_a_3716_ = v_a_3891_;
goto v___jp_3715_;
}
}
v___jp_3892_:
{
lean_object* v___x_3894_; 
v___x_3894_ = lean_io_remove_file(v_path_3883_);
lean_dec_ref(v_path_3883_);
lean_dec_ref(v___x_3894_);
v___y_3674_ = v_a_3893_;
goto v___jp_3673_;
}
v___jp_3895_:
{
lean_object* v___x_3897_; 
v___x_3897_ = lean_io_prim_handle_unlock(v_result_3884_);
lean_dec(v_result_3884_);
if (lean_obj_tag(v___x_3897_) == 0)
{
lean_object* v_a_3898_; 
lean_dec_ref_known(v___x_3897_, 1);
v_a_3898_ = lean_ctor_get(v_a_3896_, 0);
lean_inc(v_a_3898_);
lean_dec_ref(v_a_3896_);
v_a_3893_ = v_a_3898_;
goto v___jp_3892_;
}
else
{
lean_object* v_a_3899_; 
lean_dec_ref(v_a_3896_);
lean_dec_ref(v_path_3883_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3899_ = lean_ctor_get(v___x_3897_, 0);
lean_inc(v_a_3899_);
lean_dec_ref_known(v___x_3897_, 1);
v_a_3716_ = v_a_3899_;
goto v___jp_3715_;
}
}
}
}
}
else
{
lean_object* v_a_3937_; lean_object* v___x_3938_; uint8_t v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; 
lean_dec(v_lakeOpts_3619_);
lean_dec_ref(v___f_3618_);
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___x_3616_);
lean_dec_ref(v_pkgDir_3615_);
lean_dec_ref(v___x_3613_);
lean_dec(v_pkgName_3612_);
lean_dec(v_pkgIdx_3611_);
lean_dec_ref(v___f_3610_);
lean_dec_ref(v___f_3609_);
lean_dec_ref(v___f_3607_);
lean_dec_ref(v___x_3605_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_a_3937_ = lean_ctor_get(v___x_3723_, 0);
lean_inc(v_a_3937_);
lean_dec_ref_known(v___x_3723_, 1);
v___x_3938_ = lean_io_error_to_string(v_a_3937_);
v___x_3939_ = 3;
v___x_3940_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3940_, 0, v___x_3938_);
lean_ctor_set_uint8(v___x_3940_, sizeof(void*)*1, v___x_3939_);
v___x_3941_ = lean_array_get_size(v___y_3621_);
v___x_3942_ = lean_array_push(v___y_3621_, v___x_3940_);
v___x_3943_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3943_, 0, v___x_3941_);
lean_ctor_set(v___x_3943_, 1, v___x_3942_);
return v___x_3943_;
}
v___jp_3623_:
{
lean_object* v___x_3626_; 
v___x_3626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3626_, 0, v_a_3624_);
lean_ctor_set(v___x_3626_, 1, v_a_3625_);
return v___x_3626_;
}
v___jp_3627_:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3630_, 0, v_a_3628_);
v___x_3631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3631_, 0, v___x_3630_);
lean_ctor_set(v___x_3631_, 1, v___x_3598_);
v___x_3632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3632_, 0, v___x_3631_);
v___x_3633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3633_, 0, v___x_3632_);
lean_ctor_set(v___x_3633_, 1, v_a_3629_);
return v___x_3633_;
}
v___jp_3634_:
{
lean_object* v___x_3637_; 
v___x_3637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3637_, 0, v_a_3635_);
lean_ctor_set(v___x_3637_, 1, v_a_3636_);
return v___x_3637_;
}
v___jp_3638_:
{
lean_object* v___x_3640_; 
v___x_3640_ = lean_apply_2(v___f_3599_, v___y_3621_, lean_box(0));
if (lean_obj_tag(v___x_3640_) == 0)
{
lean_object* v_a_3641_; lean_object* v___x_3642_; 
v_a_3641_ = lean_ctor_get(v___x_3640_, 1);
lean_inc(v_a_3641_);
lean_dec_ref_known(v___x_3640_, 2);
v___x_3642_ = l_Lake_withStagedFile___at___00Lake_importConfigFile_spec__1___redArg(v___x_3600_, v___y_3639_, v_a_3641_);
if (lean_obj_tag(v___x_3642_) == 0)
{
lean_object* v_a_3643_; lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3654_; 
v_a_3643_ = lean_ctor_get(v___x_3642_, 0);
v_a_3644_ = lean_ctor_get(v___x_3642_, 1);
v_isSharedCheck_3654_ = !lean_is_exclusive(v___x_3642_);
if (v_isSharedCheck_3654_ == 0)
{
v___x_3646_ = v___x_3642_;
v_isShared_3647_ = v_isSharedCheck_3654_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_inc(v_a_3643_);
lean_dec(v___x_3642_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3654_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3652_; 
v___x_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3648_, 0, v_a_3643_);
v___x_3649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3649_, 0, v___x_3648_);
lean_ctor_set(v___x_3649_, 1, v___x_3598_);
v___x_3650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3650_, 0, v___x_3649_);
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 0, v___x_3650_);
v___x_3652_ = v___x_3646_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v___x_3650_);
lean_ctor_set(v_reuseFailAlloc_3653_, 1, v_a_3644_);
v___x_3652_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
return v___x_3652_;
}
}
}
else
{
lean_object* v_a_3655_; lean_object* v_a_3656_; lean_object* v___x_3658_; uint8_t v_isShared_3659_; uint8_t v_isSharedCheck_3663_; 
v_a_3655_ = lean_ctor_get(v___x_3642_, 0);
v_a_3656_ = lean_ctor_get(v___x_3642_, 1);
v_isSharedCheck_3663_ = !lean_is_exclusive(v___x_3642_);
if (v_isSharedCheck_3663_ == 0)
{
v___x_3658_ = v___x_3642_;
v_isShared_3659_ = v_isSharedCheck_3663_;
goto v_resetjp_3657_;
}
else
{
lean_inc(v_a_3656_);
lean_inc(v_a_3655_);
lean_dec(v___x_3642_);
v___x_3658_ = lean_box(0);
v_isShared_3659_ = v_isSharedCheck_3663_;
goto v_resetjp_3657_;
}
v_resetjp_3657_:
{
lean_object* v___x_3661_; 
if (v_isShared_3659_ == 0)
{
v___x_3661_ = v___x_3658_;
goto v_reusejp_3660_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v_a_3655_);
lean_ctor_set(v_reuseFailAlloc_3662_, 1, v_a_3656_);
v___x_3661_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3660_;
}
v_reusejp_3660_:
{
return v___x_3661_;
}
}
}
}
else
{
lean_object* v_a_3664_; lean_object* v_a_3665_; lean_object* v___x_3667_; uint8_t v_isShared_3668_; uint8_t v_isSharedCheck_3672_; 
lean_dec_ref(v___y_3639_);
lean_dec_ref(v___x_3600_);
v_a_3664_ = lean_ctor_get(v___x_3640_, 0);
v_a_3665_ = lean_ctor_get(v___x_3640_, 1);
v_isSharedCheck_3672_ = !lean_is_exclusive(v___x_3640_);
if (v_isSharedCheck_3672_ == 0)
{
v___x_3667_ = v___x_3640_;
v_isShared_3668_ = v_isSharedCheck_3672_;
goto v_resetjp_3666_;
}
else
{
lean_inc(v_a_3665_);
lean_inc(v_a_3664_);
lean_dec(v___x_3640_);
v___x_3667_ = lean_box(0);
v_isShared_3668_ = v_isSharedCheck_3672_;
goto v_resetjp_3666_;
}
v_resetjp_3666_:
{
lean_object* v___x_3670_; 
if (v_isShared_3668_ == 0)
{
v___x_3670_ = v___x_3667_;
goto v_reusejp_3669_;
}
else
{
lean_object* v_reuseFailAlloc_3671_; 
v_reuseFailAlloc_3671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3671_, 0, v_a_3664_);
lean_ctor_set(v_reuseFailAlloc_3671_, 1, v_a_3665_);
v___x_3670_ = v_reuseFailAlloc_3671_;
goto v_reusejp_3669_;
}
v_reusejp_3669_:
{
return v___x_3670_;
}
}
}
}
v___jp_3673_:
{
if (lean_obj_tag(v___y_3674_) == 1)
{
lean_object* v_val_3675_; lean_object* v___x_3677_; uint8_t v_isShared_3678_; uint8_t v_isSharedCheck_3712_; 
v_val_3675_ = lean_ctor_get(v___y_3674_, 0);
v_isSharedCheck_3712_ = !lean_is_exclusive(v___y_3674_);
if (v_isSharedCheck_3712_ == 0)
{
v___x_3677_ = v___y_3674_;
v_isShared_3678_ = v_isSharedCheck_3712_;
goto v_resetjp_3676_;
}
else
{
lean_inc(v_val_3675_);
lean_dec(v___y_3674_);
v___x_3677_ = lean_box(0);
v_isShared_3678_ = v_isSharedCheck_3712_;
goto v_resetjp_3676_;
}
v_resetjp_3676_:
{
lean_object* v_fst_3679_; lean_object* v_snd_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3711_; 
v_fst_3679_ = lean_ctor_get(v_val_3675_, 0);
v_snd_3680_ = lean_ctor_get(v_val_3675_, 1);
v_isSharedCheck_3711_ = !lean_is_exclusive(v_val_3675_);
if (v_isSharedCheck_3711_ == 0)
{
v___x_3682_ = v_val_3675_;
v_isShared_3683_ = v_isSharedCheck_3711_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_snd_3680_);
lean_inc(v_fst_3679_);
lean_dec(v_val_3675_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3711_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v_trace_3684_; uint8_t v_elaborated_3685_; lean_object* v_failure_3686_; lean_object* v___x_3687_; uint8_t v___x_3688_; 
v_trace_3684_ = lean_ctor_get(v_fst_3679_, 0);
lean_inc_ref(v_trace_3684_);
v_elaborated_3685_ = lean_ctor_get_uint8(v_fst_3679_, sizeof(void*)*3);
v_failure_3686_ = lean_ctor_get(v_fst_3679_, 1);
lean_inc(v_failure_3686_);
lean_dec(v_fst_3679_);
v___x_3687_ = lean_apply_1(v___f_3601_, v_trace_3684_);
v___x_3688_ = lean_unbox(v___x_3687_);
if (v___x_3688_ == 0)
{
lean_object* v___x_3690_; 
lean_dec(v_failure_3686_);
lean_dec(v_snd_3680_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
if (v_isShared_3678_ == 0)
{
lean_ctor_set(v___x_3677_, 0, v___x_3602_);
v___x_3690_ = v___x_3677_;
goto v_reusejp_3689_;
}
else
{
lean_object* v_reuseFailAlloc_3694_; 
v_reuseFailAlloc_3694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3694_, 0, v___x_3602_);
v___x_3690_ = v_reuseFailAlloc_3694_;
goto v_reusejp_3689_;
}
v_reusejp_3689_:
{
lean_object* v___x_3692_; 
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 1, v___y_3621_);
lean_ctor_set(v___x_3682_, 0, v___x_3690_);
v___x_3692_ = v___x_3682_;
goto v_reusejp_3691_;
}
else
{
lean_object* v_reuseFailAlloc_3693_; 
v_reuseFailAlloc_3693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3693_, 0, v___x_3690_);
lean_ctor_set(v_reuseFailAlloc_3693_, 1, v___y_3621_);
v___x_3692_ = v_reuseFailAlloc_3693_;
goto v_reusejp_3691_;
}
v_reusejp_3691_:
{
return v___x_3692_;
}
}
}
else
{
if (lean_obj_tag(v_failure_3686_) == 1)
{
lean_object* v_val_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; uint8_t v___x_3699_; 
lean_del_object(v___x_3682_);
lean_dec(v_snd_3680_);
lean_del_object(v___x_3677_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___x_3602_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v_val_3695_ = lean_ctor_get(v_failure_3686_, 0);
lean_inc(v_val_3695_);
lean_dec_ref_known(v_failure_3686_, 1);
v___x_3696_ = lean_array_get_size(v___y_3621_);
v___x_3697_ = lean_unsigned_to_nat(0u);
v___x_3698_ = lean_array_get_size(v_val_3695_);
v___x_3699_ = lean_nat_dec_lt(v___x_3697_, v___x_3698_);
if (v___x_3699_ == 0)
{
lean_dec(v_val_3695_);
v_a_3624_ = v___x_3696_;
v_a_3625_ = v___y_3621_;
goto v___jp_3623_;
}
else
{
size_t v___x_3700_; size_t v___x_3701_; lean_object* v___x_3702_; lean_object* v_a_3703_; 
v___x_3700_ = ((size_t)0ULL);
v___x_3701_ = lean_usize_of_nat(v___x_3698_);
v___x_3702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_importConfigFile_spec__2(v_val_3695_, v___x_3700_, v___x_3701_, v___x_3598_, v___y_3621_);
lean_dec(v_val_3695_);
v_a_3703_ = lean_ctor_get(v___x_3702_, 1);
lean_inc(v_a_3703_);
lean_dec_ref(v___x_3702_);
v_a_3624_ = v___x_3696_;
v_a_3625_ = v_a_3703_;
goto v___jp_3623_;
}
}
else
{
lean_object* v___f_3704_; 
lean_dec(v_failure_3686_);
v___f_3704_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__6___boxed), 5, 2);
lean_closure_set(v___f_3704_, 0, v_snd_3680_);
lean_closure_set(v___f_3704_, 1, v_leanOpts_3603_);
if (v_reconfigure_3604_ == 0)
{
lean_del_object(v___x_3682_);
lean_del_object(v___x_3677_);
lean_dec_ref(v___x_3602_);
v___y_3639_ = v___f_3704_;
goto v___jp_3638_;
}
else
{
if (v_elaborated_3685_ == 0)
{
lean_object* v___x_3706_; 
lean_dec_ref(v___f_3704_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
if (v_isShared_3678_ == 0)
{
lean_ctor_set(v___x_3677_, 0, v___x_3602_);
v___x_3706_ = v___x_3677_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v___x_3602_);
v___x_3706_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
lean_object* v___x_3708_; 
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 1, v___y_3621_);
lean_ctor_set(v___x_3682_, 0, v___x_3706_);
v___x_3708_ = v___x_3682_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v___x_3706_);
lean_ctor_set(v_reuseFailAlloc_3709_, 1, v___y_3621_);
v___x_3708_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3707_;
}
v_reusejp_3707_:
{
return v___x_3708_;
}
}
}
else
{
lean_del_object(v___x_3682_);
lean_del_object(v___x_3677_);
lean_dec_ref(v___x_3602_);
v___y_3639_ = v___f_3704_;
goto v___jp_3638_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3713_; lean_object* v___x_3714_; 
lean_dec(v___y_3674_);
lean_dec_ref(v_leanOpts_3603_);
lean_dec_ref(v___f_3601_);
lean_dec_ref(v___x_3600_);
lean_dec_ref(v___f_3599_);
v___x_3713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3602_);
v___x_3714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3714_, 0, v___x_3713_);
lean_ctor_set(v___x_3714_, 1, v___y_3621_);
return v___x_3714_;
}
}
v___jp_3715_:
{
lean_object* v___x_3717_; uint8_t v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; 
v___x_3717_ = lean_io_error_to_string(v_a_3716_);
v___x_3718_ = 3;
v___x_3719_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3719_, 0, v___x_3717_);
lean_ctor_set_uint8(v___x_3719_, sizeof(void*)*1, v___x_3718_);
v___x_3720_ = lean_array_get_size(v___y_3621_);
v___x_3721_ = lean_array_push(v___y_3621_, v___x_3719_);
v___x_3722_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3720_);
lean_ctor_set(v___x_3722_, 1, v___x_3721_);
return v___x_3722_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10___boxed(lean_object** _args){
lean_object* v___x_3944_ = _args[0];
lean_object* v___f_3945_ = _args[1];
lean_object* v___x_3946_ = _args[2];
lean_object* v___f_3947_ = _args[3];
lean_object* v___x_3948_ = _args[4];
lean_object* v_leanOpts_3949_ = _args[5];
lean_object* v_reconfigure_3950_ = _args[6];
lean_object* v___x_3951_ = _args[7];
lean_object* v___x_3952_ = _args[8];
lean_object* v___f_3953_ = _args[9];
lean_object* v___x_3954_ = _args[10];
lean_object* v___f_3955_ = _args[11];
lean_object* v___f_3956_ = _args[12];
lean_object* v_pkgIdx_3957_ = _args[13];
lean_object* v_pkgName_3958_ = _args[14];
lean_object* v___x_3959_ = _args[15];
lean_object* v___x_3960_ = _args[16];
lean_object* v_pkgDir_3961_ = _args[17];
lean_object* v___x_3962_ = _args[18];
lean_object* v_a_3963_ = _args[19];
lean_object* v___f_3964_ = _args[20];
lean_object* v_lakeOpts_3965_ = _args[21];
lean_object* v_____r_3966_ = _args[22];
lean_object* v___y_3967_ = _args[23];
lean_object* v___y_3968_ = _args[24];
_start:
{
uint8_t v_reconfigure_boxed_3969_; uint64_t v___x_98278__boxed_3970_; lean_object* v_res_3971_; 
v_reconfigure_boxed_3969_ = lean_unbox(v_reconfigure_3950_);
v___x_98278__boxed_3970_ = lean_unbox_uint64(v___x_3960_);
lean_dec_ref(v___x_3960_);
v_res_3971_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(v___x_3944_, v___f_3945_, v___x_3946_, v___f_3947_, v___x_3948_, v_leanOpts_3949_, v_reconfigure_boxed_3969_, v___x_3951_, v___x_3952_, v___f_3953_, v___x_3954_, v___f_3955_, v___f_3956_, v_pkgIdx_3957_, v_pkgName_3958_, v___x_3959_, v___x_98278__boxed_3970_, v_pkgDir_3961_, v___x_3962_, v_a_3963_, v___f_3964_, v_lakeOpts_3965_, v_____r_3966_, v___y_3967_);
lean_dec_ref(v___x_3954_);
return v_res_3971_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0(lean_object* v_a_3972_, lean_object* v_pkgIdx_3973_, lean_object* v_pkgName_3974_, uint64_t v___x_3975_, lean_object* v___x_3976_, uint8_t v_reconfigure_3977_, lean_object* v_lakeOpts_3978_, lean_object* v_trace_3979_){
_start:
{
if (lean_obj_tag(v_a_3972_) == 0)
{
uint8_t v___x_3980_; 
lean_dec_ref(v_trace_3979_);
lean_dec(v_lakeOpts_3978_);
v___x_3980_ = 0;
return v___x_3980_;
}
else
{
lean_object* v_idx_3981_; lean_object* v_name_3982_; lean_object* v_platform_3983_; lean_object* v_leanHash_3984_; uint64_t v_configHash_3985_; lean_object* v_options_3986_; uint8_t v___x_3987_; 
v_idx_3981_ = lean_ctor_get(v_trace_3979_, 0);
lean_inc(v_idx_3981_);
v_name_3982_ = lean_ctor_get(v_trace_3979_, 1);
lean_inc(v_name_3982_);
v_platform_3983_ = lean_ctor_get(v_trace_3979_, 2);
lean_inc_ref(v_platform_3983_);
v_leanHash_3984_ = lean_ctor_get(v_trace_3979_, 3);
lean_inc_ref(v_leanHash_3984_);
v_configHash_3985_ = lean_ctor_get_uint64(v_trace_3979_, sizeof(void*)*5);
v_options_3986_ = lean_ctor_get(v_trace_3979_, 4);
lean_inc(v_options_3986_);
lean_dec_ref(v_trace_3979_);
v___x_3987_ = lean_nat_dec_eq(v_idx_3981_, v_pkgIdx_3973_);
lean_dec(v_idx_3981_);
if (v___x_3987_ == 0)
{
lean_dec(v_options_3986_);
lean_dec_ref(v_leanHash_3984_);
lean_dec_ref(v_platform_3983_);
lean_dec(v_name_3982_);
lean_dec(v_lakeOpts_3978_);
return v___x_3987_;
}
else
{
uint8_t v___x_3988_; 
v___x_3988_ = lean_name_eq(v_name_3982_, v_pkgName_3974_);
lean_dec(v_name_3982_);
if (v___x_3988_ == 0)
{
lean_dec(v_options_3986_);
lean_dec_ref(v_leanHash_3984_);
lean_dec_ref(v_platform_3983_);
lean_dec(v_lakeOpts_3978_);
return v___x_3988_;
}
else
{
uint8_t v___x_3989_; 
v___x_3989_ = lean_uint64_dec_eq(v_configHash_3985_, v___x_3975_);
if (v___x_3989_ == 0)
{
lean_dec(v_options_3986_);
lean_dec_ref(v_leanHash_3984_);
lean_dec_ref(v_platform_3983_);
lean_dec(v_lakeOpts_3978_);
return v___x_3989_;
}
else
{
lean_object* v___x_3990_; uint8_t v___x_3991_; 
v___x_3990_ = l_System_Platform_target;
v___x_3991_ = lean_string_dec_eq(v_platform_3983_, v___x_3990_);
lean_dec_ref(v_platform_3983_);
if (v___x_3991_ == 0)
{
lean_dec(v_options_3986_);
lean_dec_ref(v_leanHash_3984_);
lean_dec(v_lakeOpts_3978_);
return v___x_3991_;
}
else
{
uint8_t v___x_3992_; 
v___x_3992_ = lean_string_dec_eq(v_leanHash_3984_, v___x_3976_);
lean_dec_ref(v_leanHash_3984_);
if (v___x_3992_ == 0)
{
lean_dec(v_options_3986_);
lean_dec(v_lakeOpts_3978_);
return v___x_3992_;
}
else
{
if (v_reconfigure_3977_ == 0)
{
lean_dec(v_options_3986_);
lean_dec(v_lakeOpts_3978_);
return v___x_3992_;
}
else
{
lean_object* v___x_3993_; lean_object* v___x_3994_; uint8_t v___x_3995_; 
v___x_3993_ = l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(v_options_3986_);
v___x_3994_ = l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(v_lakeOpts_3978_);
v___x_3995_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v___x_3993_, v___x_3994_);
lean_dec(v___x_3994_);
lean_dec(v___x_3993_);
return v___x_3995_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0___boxed(lean_object* v_a_3996_, lean_object* v_pkgIdx_3997_, lean_object* v_pkgName_3998_, lean_object* v___x_3999_, lean_object* v___x_4000_, lean_object* v_reconfigure_4001_, lean_object* v_lakeOpts_4002_, lean_object* v_trace_4003_){
_start:
{
uint64_t v___x_98988__boxed_4004_; uint8_t v_reconfigure_boxed_4005_; uint8_t v_res_4006_; lean_object* v_r_4007_; 
v___x_98988__boxed_4004_ = lean_unbox_uint64(v___x_3999_);
lean_dec_ref(v___x_3999_);
v_reconfigure_boxed_4005_ = lean_unbox(v_reconfigure_4001_);
v_res_4006_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0(v_a_3996_, v_pkgIdx_3997_, v_pkgName_3998_, v___x_98988__boxed_4004_, v___x_4000_, v_reconfigure_boxed_4005_, v_lakeOpts_4002_, v_trace_4003_);
lean_dec_ref(v___x_4000_);
lean_dec(v_pkgName_3998_);
lean_dec(v_pkgIdx_3997_);
lean_dec(v_a_3996_);
v_r_4007_ = lean_box(v_res_4006_);
return v_r_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13(lean_object* v_a_4008_, lean_object* v_____r_4009_, lean_object* v___y_4010_){
_start:
{
lean_object* v___x_4012_; lean_object* v___x_4013_; 
v___x_4012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4012_, 0, v_a_4008_);
v___x_4013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4012_);
lean_ctor_set(v___x_4013_, 1, v___y_4010_);
return v___x_4013_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13___boxed(lean_object* v_a_4014_, lean_object* v_____r_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_){
_start:
{
lean_object* v_res_4018_; 
v_res_4018_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13(v_a_4014_, v_____r_4015_, v___y_4016_);
return v_res_4018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2(lean_object* v_h_4019_){
_start:
{
lean_object* v___x_4021_; 
v___x_4021_ = l_IO_FS_Handle_readToEnd(v_h_4019_);
if (lean_obj_tag(v___x_4021_) == 0)
{
lean_object* v_a_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4035_; 
v_a_4022_ = lean_ctor_get(v___x_4021_, 0);
v_isSharedCheck_4035_ = !lean_is_exclusive(v___x_4021_);
if (v_isSharedCheck_4035_ == 0)
{
v___x_4024_ = v___x_4021_;
v_isShared_4025_ = v_isSharedCheck_4035_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_a_4022_);
lean_dec(v___x_4021_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4035_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v___x_4026_; 
v___x_4026_ = l_Lean_Json_parse(v_a_4022_);
if (lean_obj_tag(v___x_4026_) == 0)
{
lean_object* v___x_4027_; lean_object* v___x_4029_; 
lean_dec_ref_known(v___x_4026_, 1);
v___x_4027_ = lean_box(0);
if (v_isShared_4025_ == 0)
{
lean_ctor_set(v___x_4024_, 0, v___x_4027_);
v___x_4029_ = v___x_4024_;
goto v_reusejp_4028_;
}
else
{
lean_object* v_reuseFailAlloc_4030_; 
v_reuseFailAlloc_4030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4030_, 0, v___x_4027_);
v___x_4029_ = v_reuseFailAlloc_4030_;
goto v_reusejp_4028_;
}
v_reusejp_4028_:
{
return v___x_4029_;
}
}
else
{
lean_object* v_a_4031_; lean_object* v___x_4033_; 
v_a_4031_ = lean_ctor_get(v___x_4026_, 0);
lean_inc(v_a_4031_);
lean_dec_ref_known(v___x_4026_, 1);
if (v_isShared_4025_ == 0)
{
lean_ctor_set(v___x_4024_, 0, v_a_4031_);
v___x_4033_ = v___x_4024_;
goto v_reusejp_4032_;
}
else
{
lean_object* v_reuseFailAlloc_4034_; 
v_reuseFailAlloc_4034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4034_, 0, v_a_4031_);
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
else
{
lean_object* v_a_4036_; lean_object* v___x_4038_; uint8_t v_isShared_4039_; uint8_t v_isSharedCheck_4043_; 
v_a_4036_ = lean_ctor_get(v___x_4021_, 0);
v_isSharedCheck_4043_ = !lean_is_exclusive(v___x_4021_);
if (v_isSharedCheck_4043_ == 0)
{
v___x_4038_ = v___x_4021_;
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
else
{
lean_inc(v_a_4036_);
lean_dec(v___x_4021_);
v___x_4038_ = lean_box(0);
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
v_resetjp_4037_:
{
lean_object* v___x_4041_; 
if (v_isShared_4039_ == 0)
{
v___x_4041_ = v___x_4038_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4042_; 
v_reuseFailAlloc_4042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4042_, 0, v_a_4036_);
v___x_4041_ = v_reuseFailAlloc_4042_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
return v___x_4041_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2___boxed(lean_object* v_h_4044_, lean_object* v___y_4045_){
_start:
{
lean_object* v_res_4046_; 
v_res_4046_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2(v_h_4044_);
lean_dec(v_h_4044_);
return v_res_4046_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg(lean_object* v___x_4053_, lean_object* v___x_4054_, lean_object* v___x_4055_, lean_object* v_cfg_4056_, lean_object* v___x_4057_, uint64_t v___x_4058_, lean_object* v___x_4059_, lean_object* v___x_4060_, lean_object* v_a_4061_, lean_object* v_a_4062_, lean_object* v___y_4063_){
_start:
{
lean_object* v_a_4066_; lean_object* v_a_4067_; lean_object* v_val_4070_; lean_object* v_a_4071_; lean_object* v___y_4074_; lean_object* v_pkgIdx_4082_; lean_object* v_pkgName_4083_; lean_object* v_pkgDir_4084_; lean_object* v_lakeOpts_4085_; lean_object* v_leanOpts_4086_; uint8_t v_reconfigure_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___f_4090_; lean_object* v___f_4091_; lean_object* v___f_4092_; lean_object* v___f_4093_; lean_object* v___f_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___f_4097_; lean_object* v___x_4098_; lean_object* v___y_4100_; 
v_pkgIdx_4082_ = lean_ctor_get(v_cfg_4056_, 3);
v_pkgName_4083_ = lean_ctor_get(v_cfg_4056_, 4);
v_pkgDir_4084_ = lean_ctor_get(v_cfg_4056_, 6);
v_lakeOpts_4085_ = lean_ctor_get(v_cfg_4056_, 12);
v_leanOpts_4086_ = lean_ctor_get(v_cfg_4056_, 13);
v_reconfigure_4087_ = lean_ctor_get_uint8(v_cfg_4056_, sizeof(void*)*16);
v___x_4088_ = lean_box_uint64(v___x_4058_);
v___x_4089_ = lean_box(v_reconfigure_4087_);
lean_inc(v_lakeOpts_4085_);
lean_inc_ref(v___x_4057_);
lean_inc(v_pkgName_4083_);
lean_inc(v_pkgIdx_4082_);
lean_inc(v_a_4062_);
v___f_4090_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_4090_, 0, v_a_4062_);
lean_closure_set(v___f_4090_, 1, v_pkgIdx_4082_);
lean_closure_set(v___f_4090_, 2, v_pkgName_4083_);
lean_closure_set(v___f_4090_, 3, v___x_4088_);
lean_closure_set(v___f_4090_, 4, v___x_4057_);
lean_closure_set(v___f_4090_, 5, v___x_4089_);
lean_closure_set(v___f_4090_, 6, v_lakeOpts_4085_);
lean_inc_ref(v_leanOpts_4086_);
lean_inc_ref(v___f_4090_);
lean_inc_ref(v___x_4059_);
v___f_4091_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_4091_, 0, v___x_4059_);
lean_closure_set(v___f_4091_, 1, v___f_4090_);
lean_closure_set(v___f_4091_, 2, v_leanOpts_4086_);
v___f_4092_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__0));
v___f_4093_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__1));
v___f_4094_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__2));
v___x_4095_ = lean_box(0);
v___x_4096_ = lean_box_uint64(v___x_4058_);
lean_inc_ref(v___x_4060_);
v___f_4097_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_4097_, 0, v___x_4060_);
lean_closure_set(v___f_4097_, 1, v___x_4096_);
lean_closure_set(v___f_4097_, 2, v___x_4095_);
v___x_4098_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___closed__3));
if (v_reconfigure_4087_ == 0)
{
uint8_t v___x_4115_; lean_object* v___x_4116_; 
v___x_4115_ = 0;
v___x_4116_ = l___private_Lake_Load_Lean_Elab_0__Lake_openConfigFile(v___x_4055_, v___x_4115_);
if (lean_obj_tag(v___x_4116_) == 0)
{
lean_object* v_a_4117_; lean_object* v_a_4119_; lean_object* v_a_4120_; lean_object* v___y_4129_; lean_object* v___x_4143_; 
v_a_4117_ = lean_ctor_get(v___x_4116_, 0);
lean_inc(v_a_4117_);
lean_dec_ref_known(v___x_4116_, 1);
v___x_4143_ = lean_io_prim_handle_try_lock(v_a_4117_, v_reconfigure_4087_);
if (lean_obj_tag(v___x_4143_) == 0)
{
lean_object* v_a_4144_; uint8_t v___x_4145_; 
v_a_4144_ = lean_ctor_get(v___x_4143_, 0);
lean_inc(v_a_4144_);
lean_dec_ref_known(v___x_4143_, 1);
v___x_4145_ = lean_unbox(v_a_4144_);
lean_dec(v_a_4144_);
if (v___x_4145_ == 0)
{
lean_object* v___x_4146_; 
lean_dec(v_a_4117_);
lean_inc(v_lakeOpts_4085_);
lean_inc_ref(v_a_4061_);
lean_inc_ref(v___x_4060_);
lean_inc_ref(v_pkgDir_4084_);
lean_inc_ref(v___x_4057_);
lean_inc(v_pkgName_4083_);
lean_inc(v_pkgIdx_4082_);
lean_inc_ref(v___x_4054_);
lean_inc_ref(v___x_4053_);
lean_inc_ref(v_leanOpts_4086_);
lean_inc_ref(v___x_4059_);
v___x_4146_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(v___x_4095_, v___f_4097_, v___x_4059_, v___f_4090_, v___x_4098_, v_leanOpts_4086_, v_reconfigure_4087_, v___x_4053_, v___x_4054_, v___f_4094_, v___x_4055_, v___f_4093_, v___f_4092_, v_pkgIdx_4082_, v_pkgName_4083_, v___x_4057_, v___x_4058_, v_pkgDir_4084_, v___x_4060_, v_a_4061_, v___f_4091_, v_lakeOpts_4085_, v___x_4095_, v___y_4063_);
v___y_4074_ = v___x_4146_;
goto v___jp_4073_;
}
else
{
lean_object* v___x_4147_; 
v___x_4147_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__2(v_a_4117_);
if (lean_obj_tag(v___x_4147_) == 0)
{
lean_object* v_a_4148_; lean_object* v___x_4149_; 
v_a_4148_ = lean_ctor_get(v___x_4147_, 0);
lean_inc(v_a_4148_);
lean_dec_ref_known(v___x_4147_, 1);
lean_inc_ref(v_leanOpts_4086_);
lean_inc_ref(v___f_4090_);
v___x_4149_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__1(v___x_4059_, v___f_4090_, v_leanOpts_4086_, v_a_4148_, v___y_4063_);
if (lean_obj_tag(v___x_4149_) == 0)
{
lean_object* v_a_4150_; lean_object* v_a_4151_; lean_object* v_a_4153_; lean_object* v_a_4154_; lean_object* v___y_4157_; 
v_a_4150_ = lean_ctor_get(v___x_4149_, 0);
lean_inc(v_a_4150_);
v_a_4151_ = lean_ctor_get(v___x_4149_, 1);
lean_inc(v_a_4151_);
lean_dec_ref_known(v___x_4149_, 2);
if (lean_obj_tag(v_a_4150_) == 0)
{
lean_object* v___x_4162_; 
v___x_4162_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13(v_a_4150_, v___x_4095_, v_a_4151_);
v___y_4129_ = v___x_4162_;
goto v___jp_4128_;
}
else
{
lean_object* v___x_4163_; 
v___x_4163_ = l_Lake_computeTextFileHash(v___x_4060_);
if (lean_obj_tag(v___x_4163_) == 0)
{
lean_object* v_a_4164_; uint64_t v___x_4165_; uint8_t v___x_4166_; 
v_a_4164_ = lean_ctor_get(v___x_4163_, 0);
lean_inc(v_a_4164_);
lean_dec_ref_known(v___x_4163_, 1);
v___x_4165_ = lean_unbox_uint64(v_a_4164_);
lean_dec(v_a_4164_);
v___x_4166_ = lean_uint64_dec_eq(v___x_4165_, v___x_4058_);
if (v___x_4166_ == 0)
{
lean_object* v___x_4167_; 
lean_inc_ref(v___x_4060_);
v___x_4167_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(v___x_4060_, v___x_4095_, v_a_4151_);
v___y_4157_ = v___x_4167_;
goto v___jp_4156_;
}
else
{
v_a_4153_ = v___x_4095_;
v_a_4154_ = v_a_4151_;
goto v___jp_4152_;
}
}
else
{
lean_object* v_a_4168_; lean_object* v___x_4170_; uint8_t v_isShared_4171_; uint8_t v_isSharedCheck_4185_; 
v_a_4168_ = lean_ctor_get(v___x_4163_, 0);
v_isSharedCheck_4185_ = !lean_is_exclusive(v___x_4163_);
if (v_isSharedCheck_4185_ == 0)
{
v___x_4170_ = v___x_4163_;
v_isShared_4171_ = v_isSharedCheck_4185_;
goto v_resetjp_4169_;
}
else
{
lean_inc(v_a_4168_);
lean_dec(v___x_4163_);
v___x_4170_ = lean_box(0);
v_isShared_4171_ = v_isSharedCheck_4185_;
goto v_resetjp_4169_;
}
v_resetjp_4169_:
{
if (lean_obj_tag(v_a_4168_) == 11)
{
lean_object* v___x_4172_; 
lean_dec_ref_known(v_a_4168_, 2);
lean_del_object(v___x_4170_);
lean_inc_ref(v___x_4060_);
v___x_4172_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(v___x_4060_, v___x_4095_, v_a_4151_);
v___y_4157_ = v___x_4172_;
goto v___jp_4156_;
}
else
{
lean_object* v___x_4174_; 
if (v_isShared_4171_ == 0)
{
lean_ctor_set_tag(v___x_4170_, 0);
v___x_4174_ = v___x_4170_;
goto v_reusejp_4173_;
}
else
{
lean_object* v_reuseFailAlloc_4184_; 
v_reuseFailAlloc_4184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4184_, 0, v_a_4168_);
v___x_4174_ = v_reuseFailAlloc_4184_;
goto v_reusejp_4173_;
}
v_reusejp_4173_:
{
lean_object* v___x_4175_; 
v___x_4175_ = l_IO_ofExcept___at___00Lake_importConfigFile_spec__0___redArg(v___x_4174_);
if (lean_obj_tag(v___x_4175_) == 0)
{
lean_object* v_a_4176_; lean_object* v___x_4177_; 
v_a_4176_ = lean_ctor_get(v___x_4175_, 0);
lean_inc(v_a_4176_);
lean_dec_ref_known(v___x_4175_, 1);
lean_inc_ref(v___x_4060_);
v___x_4177_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__11(v___x_4060_, v_a_4176_, v_a_4151_);
v___y_4157_ = v___x_4177_;
goto v___jp_4156_;
}
else
{
lean_object* v_a_4178_; lean_object* v___x_4179_; uint8_t v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; 
lean_dec_ref_known(v_a_4150_, 1);
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4178_ = lean_ctor_get(v___x_4175_, 0);
lean_inc(v_a_4178_);
lean_dec_ref_known(v___x_4175_, 1);
v___x_4179_ = lean_io_error_to_string(v_a_4178_);
v___x_4180_ = 3;
v___x_4181_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4181_, 0, v___x_4179_);
lean_ctor_set_uint8(v___x_4181_, sizeof(void*)*1, v___x_4180_);
v___x_4182_ = lean_array_get_size(v_a_4151_);
v___x_4183_ = lean_array_push(v_a_4151_, v___x_4181_);
v_a_4119_ = v___x_4182_;
v_a_4120_ = v___x_4183_;
goto v___jp_4118_;
}
}
}
}
}
}
v___jp_4152_:
{
lean_object* v___x_4155_; 
v___x_4155_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__13(v_a_4150_, v_a_4153_, v_a_4154_);
v___y_4129_ = v___x_4155_;
goto v___jp_4128_;
}
v___jp_4156_:
{
if (lean_obj_tag(v___y_4157_) == 0)
{
lean_object* v_a_4158_; lean_object* v_a_4159_; 
v_a_4158_ = lean_ctor_get(v___y_4157_, 0);
lean_inc(v_a_4158_);
v_a_4159_ = lean_ctor_get(v___y_4157_, 1);
lean_inc(v_a_4159_);
lean_dec_ref_known(v___y_4157_, 2);
v_a_4153_ = v_a_4158_;
v_a_4154_ = v_a_4159_;
goto v___jp_4152_;
}
else
{
lean_object* v_a_4160_; lean_object* v_a_4161_; 
lean_dec(v_a_4150_);
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4160_ = lean_ctor_get(v___y_4157_, 0);
lean_inc(v_a_4160_);
v_a_4161_ = lean_ctor_get(v___y_4157_, 1);
lean_inc(v_a_4161_);
lean_dec_ref_known(v___y_4157_, 2);
v_a_4119_ = v_a_4160_;
v_a_4120_ = v_a_4161_;
goto v___jp_4118_;
}
}
}
else
{
lean_object* v_a_4186_; lean_object* v_a_4187_; 
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4186_ = lean_ctor_get(v___x_4149_, 0);
lean_inc(v_a_4186_);
v_a_4187_ = lean_ctor_get(v___x_4149_, 1);
lean_inc(v_a_4187_);
lean_dec_ref_known(v___x_4149_, 2);
v_a_4119_ = v_a_4186_;
v_a_4120_ = v_a_4187_;
goto v___jp_4118_;
}
}
else
{
lean_object* v_a_4188_; lean_object* v___x_4189_; uint8_t v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; 
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4188_ = lean_ctor_get(v___x_4147_, 0);
lean_inc(v_a_4188_);
lean_dec_ref_known(v___x_4147_, 1);
v___x_4189_ = lean_io_error_to_string(v_a_4188_);
v___x_4190_ = 3;
v___x_4191_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4191_, 0, v___x_4189_);
lean_ctor_set_uint8(v___x_4191_, sizeof(void*)*1, v___x_4190_);
v___x_4192_ = lean_array_get_size(v___y_4063_);
v___x_4193_ = lean_array_push(v___y_4063_, v___x_4191_);
v_a_4119_ = v___x_4192_;
v_a_4120_ = v___x_4193_;
goto v___jp_4118_;
}
}
}
else
{
lean_object* v_a_4194_; lean_object* v___x_4195_; uint8_t v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; 
lean_dec(v_a_4117_);
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4194_ = lean_ctor_get(v___x_4143_, 0);
lean_inc(v_a_4194_);
lean_dec_ref_known(v___x_4143_, 1);
v___x_4195_ = lean_io_error_to_string(v_a_4194_);
v___x_4196_ = 3;
v___x_4197_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4197_, 0, v___x_4195_);
lean_ctor_set_uint8(v___x_4197_, sizeof(void*)*1, v___x_4196_);
v___x_4198_ = lean_array_get_size(v___y_4063_);
v___x_4199_ = lean_array_push(v___y_4063_, v___x_4197_);
v_a_4066_ = v___x_4198_;
v_a_4067_ = v___x_4199_;
goto v___jp_4065_;
}
v___jp_4118_:
{
lean_object* v___x_4121_; 
v___x_4121_ = lean_io_prim_handle_unlock(v_a_4117_);
lean_dec(v_a_4117_);
if (lean_obj_tag(v___x_4121_) == 0)
{
lean_dec_ref_known(v___x_4121_, 1);
v_a_4066_ = v_a_4119_;
v_a_4067_ = v_a_4120_;
goto v___jp_4065_;
}
else
{
lean_object* v_a_4122_; lean_object* v___x_4123_; uint8_t v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; 
lean_dec(v_a_4119_);
v_a_4122_ = lean_ctor_get(v___x_4121_, 0);
lean_inc(v_a_4122_);
lean_dec_ref_known(v___x_4121_, 1);
v___x_4123_ = lean_io_error_to_string(v_a_4122_);
v___x_4124_ = 3;
v___x_4125_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4125_, 0, v___x_4123_);
lean_ctor_set_uint8(v___x_4125_, sizeof(void*)*1, v___x_4124_);
v___x_4126_ = lean_array_get_size(v_a_4120_);
v___x_4127_ = lean_array_push(v_a_4120_, v___x_4125_);
v_a_4066_ = v___x_4126_;
v_a_4067_ = v___x_4127_;
goto v___jp_4065_;
}
}
v___jp_4128_:
{
if (lean_obj_tag(v___y_4129_) == 0)
{
lean_object* v_a_4130_; lean_object* v_a_4131_; lean_object* v___x_4132_; 
v_a_4130_ = lean_ctor_get(v___y_4129_, 0);
lean_inc(v_a_4130_);
v_a_4131_ = lean_ctor_get(v___y_4129_, 1);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___y_4129_, 2);
v___x_4132_ = lean_io_prim_handle_unlock(v_a_4117_);
lean_dec(v_a_4117_);
if (lean_obj_tag(v___x_4132_) == 0)
{
lean_object* v_a_4133_; lean_object* v___x_4134_; 
lean_dec_ref_known(v___x_4132_, 1);
v_a_4133_ = lean_ctor_get(v_a_4130_, 0);
lean_inc(v_a_4133_);
lean_dec(v_a_4130_);
v___x_4134_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__12(v_a_4133_, v_a_4131_);
v___y_4100_ = v___x_4134_;
goto v___jp_4099_;
}
else
{
lean_object* v_a_4135_; lean_object* v___x_4136_; uint8_t v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; 
lean_dec(v_a_4130_);
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4135_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_a_4135_);
lean_dec_ref_known(v___x_4132_, 1);
v___x_4136_ = lean_io_error_to_string(v_a_4135_);
v___x_4137_ = 3;
v___x_4138_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4138_, 0, v___x_4136_);
lean_ctor_set_uint8(v___x_4138_, sizeof(void*)*1, v___x_4137_);
v___x_4139_ = lean_array_get_size(v_a_4131_);
v___x_4140_ = lean_array_push(v_a_4131_, v___x_4138_);
v_a_4066_ = v___x_4139_;
v_a_4067_ = v___x_4140_;
goto v___jp_4065_;
}
}
else
{
lean_object* v_a_4141_; lean_object* v_a_4142_; 
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4141_ = lean_ctor_get(v___y_4129_, 0);
lean_inc(v_a_4141_);
v_a_4142_ = lean_ctor_get(v___y_4129_, 1);
lean_inc(v_a_4142_);
lean_dec_ref_known(v___y_4129_, 2);
v_a_4119_ = v_a_4141_;
v_a_4120_ = v_a_4142_;
goto v___jp_4118_;
}
}
}
else
{
lean_object* v_a_4200_; lean_object* v___x_4201_; uint8_t v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; 
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4200_ = lean_ctor_get(v___x_4116_, 0);
lean_inc(v_a_4200_);
lean_dec_ref_known(v___x_4116_, 1);
v___x_4201_ = lean_io_error_to_string(v_a_4200_);
v___x_4202_ = 3;
v___x_4203_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4203_, 0, v___x_4201_);
lean_ctor_set_uint8(v___x_4203_, sizeof(void*)*1, v___x_4202_);
v___x_4204_ = lean_array_get_size(v___y_4063_);
v___x_4205_ = lean_array_push(v___y_4063_, v___x_4203_);
v_a_4066_ = v___x_4204_;
v_a_4067_ = v___x_4205_;
goto v___jp_4065_;
}
}
else
{
lean_object* v___x_4206_; 
lean_inc(v_lakeOpts_4085_);
lean_inc_ref(v_a_4061_);
lean_inc_ref(v___x_4060_);
lean_inc_ref(v_pkgDir_4084_);
lean_inc_ref(v___x_4057_);
lean_inc(v_pkgName_4083_);
lean_inc(v_pkgIdx_4082_);
lean_inc_ref(v___x_4054_);
lean_inc_ref(v___x_4053_);
lean_inc_ref(v_leanOpts_4086_);
lean_inc_ref(v___x_4059_);
v___x_4206_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(v___x_4095_, v___f_4097_, v___x_4059_, v___f_4090_, v___x_4098_, v_leanOpts_4086_, v_reconfigure_4087_, v___x_4053_, v___x_4054_, v___f_4094_, v___x_4055_, v___f_4093_, v___f_4092_, v_pkgIdx_4082_, v_pkgName_4083_, v___x_4057_, v___x_4058_, v_pkgDir_4084_, v___x_4060_, v_a_4061_, v___f_4091_, v_lakeOpts_4085_, v___x_4095_, v___y_4063_);
v___y_4074_ = v___x_4206_;
goto v___jp_4073_;
}
v___jp_4065_:
{
lean_object* v___x_4068_; 
v___x_4068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4068_, 0, v_a_4066_);
lean_ctor_set(v___x_4068_, 1, v_a_4067_);
return v___x_4068_;
}
v___jp_4069_:
{
lean_object* v___x_4072_; 
v___x_4072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4072_, 0, v_val_4070_);
lean_ctor_set(v___x_4072_, 1, v_a_4071_);
return v___x_4072_;
}
v___jp_4073_:
{
if (lean_obj_tag(v___y_4074_) == 0)
{
lean_object* v_a_4075_; 
v_a_4075_ = lean_ctor_get(v___y_4074_, 0);
if (lean_obj_tag(v_a_4075_) == 0)
{
lean_object* v_a_4076_; lean_object* v_a_4077_; 
lean_inc_ref(v_a_4075_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4076_ = lean_ctor_get(v___y_4074_, 1);
lean_inc(v_a_4076_);
lean_dec_ref_known(v___y_4074_, 2);
v_a_4077_ = lean_ctor_get(v_a_4075_, 0);
lean_inc(v_a_4077_);
lean_dec_ref_known(v_a_4075_, 1);
v_val_4070_ = v_a_4077_;
v_a_4071_ = v_a_4076_;
goto v___jp_4069_;
}
else
{
lean_object* v_a_4078_; 
v_a_4078_ = lean_ctor_get(v___y_4074_, 1);
lean_inc(v_a_4078_);
lean_dec_ref_known(v___y_4074_, 2);
v___y_4063_ = v_a_4078_;
goto _start;
}
}
else
{
lean_object* v_a_4080_; lean_object* v_a_4081_; 
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4080_ = lean_ctor_get(v___y_4074_, 0);
lean_inc(v_a_4080_);
v_a_4081_ = lean_ctor_get(v___y_4074_, 1);
lean_inc(v_a_4081_);
lean_dec_ref_known(v___y_4074_, 2);
v_a_4066_ = v_a_4080_;
v_a_4067_ = v_a_4081_;
goto v___jp_4065_;
}
}
v___jp_4099_:
{
if (lean_obj_tag(v___y_4100_) == 0)
{
lean_object* v_a_4101_; 
v_a_4101_ = lean_ctor_get(v___y_4100_, 0);
if (lean_obj_tag(v_a_4101_) == 1)
{
lean_object* v_a_4102_; lean_object* v___x_4104_; uint8_t v_isShared_4105_; uint8_t v_isSharedCheck_4109_; 
lean_inc_ref(v_a_4101_);
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4102_ = lean_ctor_get(v___y_4100_, 1);
v_isSharedCheck_4109_ = !lean_is_exclusive(v___y_4100_);
if (v_isSharedCheck_4109_ == 0)
{
lean_object* v_unused_4110_; 
v_unused_4110_ = lean_ctor_get(v___y_4100_, 0);
lean_dec(v_unused_4110_);
v___x_4104_ = v___y_4100_;
v_isShared_4105_ = v_isSharedCheck_4109_;
goto v_resetjp_4103_;
}
else
{
lean_inc(v_a_4102_);
lean_dec(v___y_4100_);
v___x_4104_ = lean_box(0);
v_isShared_4105_ = v_isSharedCheck_4109_;
goto v_resetjp_4103_;
}
v_resetjp_4103_:
{
lean_object* v___x_4107_; 
if (v_isShared_4105_ == 0)
{
lean_ctor_set(v___x_4104_, 1, v___x_4095_);
v___x_4107_ = v___x_4104_;
goto v_reusejp_4106_;
}
else
{
lean_object* v_reuseFailAlloc_4108_; 
v_reuseFailAlloc_4108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4108_, 0, v_a_4101_);
lean_ctor_set(v_reuseFailAlloc_4108_, 1, v___x_4095_);
v___x_4107_ = v_reuseFailAlloc_4108_;
goto v_reusejp_4106_;
}
v_reusejp_4106_:
{
v_val_4070_ = v___x_4107_;
v_a_4071_ = v_a_4102_;
goto v___jp_4069_;
}
}
}
else
{
lean_object* v_a_4111_; lean_object* v___x_4112_; 
v_a_4111_ = lean_ctor_get(v___y_4100_, 1);
lean_inc(v_a_4111_);
lean_dec_ref_known(v___y_4100_, 2);
lean_inc(v_lakeOpts_4085_);
lean_inc_ref(v_a_4061_);
lean_inc_ref(v___x_4060_);
lean_inc_ref(v_pkgDir_4084_);
lean_inc_ref(v___x_4057_);
lean_inc(v_pkgName_4083_);
lean_inc(v_pkgIdx_4082_);
lean_inc_ref(v___x_4054_);
lean_inc_ref(v___x_4053_);
lean_inc_ref(v_leanOpts_4086_);
lean_inc_ref(v___x_4059_);
v___x_4112_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___lam__10(v___x_4095_, v___f_4097_, v___x_4059_, v___f_4090_, v___x_4098_, v_leanOpts_4086_, v_reconfigure_4087_, v___x_4053_, v___x_4054_, v___f_4094_, v___x_4055_, v___f_4093_, v___f_4092_, v_pkgIdx_4082_, v_pkgName_4083_, v___x_4057_, v___x_4058_, v_pkgDir_4084_, v___x_4060_, v_a_4061_, v___f_4091_, v_lakeOpts_4085_, v___x_4095_, v_a_4111_);
v___y_4074_ = v___x_4112_;
goto v___jp_4073_;
}
}
else
{
lean_object* v_a_4113_; lean_object* v_a_4114_; 
lean_dec_ref(v___f_4097_);
lean_dec_ref(v___f_4091_);
lean_dec_ref(v___f_4090_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec_ref(v___x_4060_);
lean_dec_ref(v___x_4059_);
lean_dec_ref(v___x_4057_);
lean_dec_ref(v_cfg_4056_);
lean_dec_ref(v___x_4054_);
lean_dec_ref(v___x_4053_);
v_a_4113_ = lean_ctor_get(v___y_4100_, 0);
lean_inc(v_a_4113_);
v_a_4114_ = lean_ctor_get(v___y_4100_, 1);
lean_inc(v_a_4114_);
lean_dec_ref_known(v___y_4100_, 2);
v_a_4066_ = v_a_4113_;
v_a_4067_ = v_a_4114_;
goto v___jp_4065_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg___boxed(lean_object* v___x_4207_, lean_object* v___x_4208_, lean_object* v___x_4209_, lean_object* v_cfg_4210_, lean_object* v___x_4211_, lean_object* v___x_4212_, lean_object* v___x_4213_, lean_object* v___x_4214_, lean_object* v_a_4215_, lean_object* v_a_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_){
_start:
{
uint64_t v___x_99098__boxed_4219_; lean_object* v_res_4220_; 
v___x_99098__boxed_4219_ = lean_unbox_uint64(v___x_4212_);
lean_dec_ref(v___x_4212_);
v_res_4220_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg(v___x_4207_, v___x_4208_, v___x_4209_, v_cfg_4210_, v___x_4211_, v___x_99098__boxed_4219_, v___x_4213_, v___x_4214_, v_a_4215_, v_a_4216_, v___y_4217_);
lean_dec_ref(v___x_4209_);
return v_res_4220_;
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile(lean_object* v_cfg_4234_, lean_object* v_a_4235_){
_start:
{
lean_object* v_lakeEnv_4237_; lean_object* v_wsDir_4238_; lean_object* v_pkgIdx_4239_; lean_object* v_configFile_4240_; lean_object* v___x_4241_; 
v_lakeEnv_4237_ = lean_ctor_get(v_cfg_4234_, 0);
v_wsDir_4238_ = lean_ctor_get(v_cfg_4234_, 2);
v_pkgIdx_4239_ = lean_ctor_get(v_cfg_4234_, 3);
v_configFile_4240_ = lean_ctor_get(v_cfg_4234_, 8);
lean_inc_ref_n(v_configFile_4240_, 2);
v___x_4241_ = l_System_FilePath_fileName(v_configFile_4240_);
if (lean_obj_tag(v___x_4241_) == 0)
{
lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; 
lean_dec_ref(v_configFile_4240_);
lean_dec_ref(v_cfg_4234_);
v___x_4242_ = ((lean_object*)(l_Lake_importConfigFile___closed__1));
v___x_4243_ = lean_array_get_size(v_a_4235_);
v___x_4244_ = lean_array_push(v_a_4235_, v___x_4242_);
v___x_4245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4245_, 0, v___x_4243_);
lean_ctor_set(v___x_4245_, 1, v___x_4244_);
return v___x_4245_;
}
else
{
lean_object* v_val_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v_configDir_4252_; lean_object* v___x_4253_; 
v_val_4246_ = lean_ctor_get(v___x_4241_, 0);
lean_inc(v_val_4246_);
lean_dec_ref_known(v___x_4241_, 1);
v___x_4247_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_wsDir_4238_);
v___x_4248_ = l_Lake_joinRelative(v_wsDir_4238_, v___x_4247_);
v___x_4249_ = ((lean_object*)(l_Lake_importConfigFile___closed__2));
v___x_4250_ = l_Lake_joinRelative(v___x_4248_, v___x_4249_);
lean_inc(v_pkgIdx_4239_);
v___x_4251_ = l_Nat_reprFast(v_pkgIdx_4239_);
v_configDir_4252_ = l_Lake_joinRelative(v___x_4250_, v___x_4251_);
lean_inc_ref(v_configDir_4252_);
v___x_4253_ = l_IO_FS_createDirAll(v_configDir_4252_);
if (lean_obj_tag(v___x_4253_) == 0)
{
lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; 
lean_dec_ref_known(v___x_4253_, 1);
v___x_4254_ = ((lean_object*)(l_Lake_importConfigFile___closed__3));
lean_inc(v_val_4246_);
v___x_4255_ = l_System_FilePath_withExtension(v_val_4246_, v___x_4254_);
lean_inc_ref(v_configDir_4252_);
v___x_4256_ = l_Lake_joinRelative(v_configDir_4252_, v___x_4255_);
v___x_4257_ = l_IO_FS_readFile(v_configFile_4240_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v_a_4258_; lean_object* v___x_4259_; uint64_t v___x_4260_; uint64_t v___x_4261_; uint64_t v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v_lean_4272_; lean_object* v_a_4273_; lean_object* v_compilerDigest_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; 
v_a_4258_ = lean_ctor_get(v___x_4257_, 0);
lean_inc(v_a_4258_);
lean_dec_ref_known(v___x_4257_, 1);
v___x_4259_ = l_String_crlfToLf(v_a_4258_);
v___x_4260_ = l_Lake_Hash_nil;
v___x_4261_ = lean_string_hash(v___x_4259_);
lean_dec_ref(v___x_4259_);
v___x_4262_ = lean_uint64_mix_hash(v___x_4260_, v___x_4261_);
v___x_4263_ = ((lean_object*)(l_Lake_importConfigFile___closed__4));
lean_inc_n(v_val_4246_, 2);
v___x_4264_ = l_System_FilePath_withExtension(v_val_4246_, v___x_4263_);
lean_inc_ref(v_configDir_4252_);
v___x_4265_ = l_Lake_joinRelative(v_configDir_4252_, v___x_4264_);
v___x_4266_ = ((lean_object*)(l_Lake_importConfigFile___closed__5));
v___x_4267_ = l_System_FilePath_withExtension(v_val_4246_, v___x_4266_);
v___x_4268_ = l_Lake_joinRelative(v_configDir_4252_, v___x_4267_);
v___x_4269_ = ((lean_object*)(l_Lake_importConfigFile___closed__6));
v___x_4270_ = l_System_FilePath_withExtension(v_val_4246_, v___x_4269_);
v___x_4271_ = l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeId();
v_lean_4272_ = lean_ctor_get(v_lakeEnv_4237_, 1);
v_a_4273_ = lean_ctor_get(v___x_4271_, 0);
lean_inc(v_a_4273_);
lean_dec_ref(v___x_4271_);
v_compilerDigest_4274_ = lean_ctor_get(v_lean_4272_, 2);
v___x_4275_ = l_Lake_Env_leanGithash(v_lakeEnv_4237_);
v___x_4276_ = l___private_Lake_Load_Lean_Elab_0__Lake_configCompilerId(v___x_4275_, v_compilerDigest_4274_, v_a_4273_);
v___x_4277_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg(v___x_4268_, v___x_4270_, v___x_4265_, v_cfg_4234_, v___x_4276_, v___x_4262_, v___x_4256_, v_configFile_4240_, v_a_4258_, v_a_4273_, v_a_4235_);
lean_dec_ref(v___x_4265_);
if (lean_obj_tag(v___x_4277_) == 0)
{
lean_object* v_a_4278_; lean_object* v_fst_4279_; 
v_a_4278_ = lean_ctor_get(v___x_4277_, 0);
v_fst_4279_ = lean_ctor_get(v_a_4278_, 0);
if (lean_obj_tag(v_fst_4279_) == 0)
{
lean_object* v_a_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4290_; 
v_a_4280_ = lean_ctor_get(v___x_4277_, 1);
v_isSharedCheck_4290_ = !lean_is_exclusive(v___x_4277_);
if (v_isSharedCheck_4290_ == 0)
{
lean_object* v_unused_4291_; 
v_unused_4291_ = lean_ctor_get(v___x_4277_, 0);
lean_dec(v_unused_4291_);
v___x_4282_ = v___x_4277_;
v_isShared_4283_ = v_isSharedCheck_4290_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_a_4280_);
lean_dec(v___x_4277_);
v___x_4282_ = lean_box(0);
v_isShared_4283_ = v_isSharedCheck_4290_;
goto v_resetjp_4281_;
}
v_resetjp_4281_:
{
lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; lean_object* v___x_4288_; 
v___x_4284_ = ((lean_object*)(l_Lake_importConfigFile___closed__8));
v___x_4285_ = lean_array_get_size(v_a_4280_);
v___x_4286_ = lean_array_push(v_a_4280_, v___x_4284_);
if (v_isShared_4283_ == 0)
{
lean_ctor_set_tag(v___x_4282_, 1);
lean_ctor_set(v___x_4282_, 1, v___x_4286_);
lean_ctor_set(v___x_4282_, 0, v___x_4285_);
v___x_4288_ = v___x_4282_;
goto v_reusejp_4287_;
}
else
{
lean_object* v_reuseFailAlloc_4289_; 
v_reuseFailAlloc_4289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4289_, 0, v___x_4285_);
lean_ctor_set(v_reuseFailAlloc_4289_, 1, v___x_4286_);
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
lean_object* v_a_4292_; lean_object* v___x_4294_; uint8_t v_isShared_4295_; uint8_t v_isSharedCheck_4300_; 
lean_inc_ref(v_fst_4279_);
v_a_4292_ = lean_ctor_get(v___x_4277_, 1);
v_isSharedCheck_4300_ = !lean_is_exclusive(v___x_4277_);
if (v_isSharedCheck_4300_ == 0)
{
lean_object* v_unused_4301_; 
v_unused_4301_ = lean_ctor_get(v___x_4277_, 0);
lean_dec(v_unused_4301_);
v___x_4294_ = v___x_4277_;
v_isShared_4295_ = v_isSharedCheck_4300_;
goto v_resetjp_4293_;
}
else
{
lean_inc(v_a_4292_);
lean_dec(v___x_4277_);
v___x_4294_ = lean_box(0);
v_isShared_4295_ = v_isSharedCheck_4300_;
goto v_resetjp_4293_;
}
v_resetjp_4293_:
{
lean_object* v_val_4296_; lean_object* v___x_4298_; 
v_val_4296_ = lean_ctor_get(v_fst_4279_, 0);
lean_inc(v_val_4296_);
lean_dec_ref_known(v_fst_4279_, 1);
if (v_isShared_4295_ == 0)
{
lean_ctor_set(v___x_4294_, 0, v_val_4296_);
v___x_4298_ = v___x_4294_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4299_; 
v_reuseFailAlloc_4299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4299_, 0, v_val_4296_);
lean_ctor_set(v_reuseFailAlloc_4299_, 1, v_a_4292_);
v___x_4298_ = v_reuseFailAlloc_4299_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
return v___x_4298_;
}
}
}
}
else
{
lean_object* v_a_4302_; lean_object* v_a_4303_; lean_object* v___x_4305_; uint8_t v_isShared_4306_; uint8_t v_isSharedCheck_4310_; 
v_a_4302_ = lean_ctor_get(v___x_4277_, 0);
v_a_4303_ = lean_ctor_get(v___x_4277_, 1);
v_isSharedCheck_4310_ = !lean_is_exclusive(v___x_4277_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4305_ = v___x_4277_;
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
else
{
lean_inc(v_a_4303_);
lean_inc(v_a_4302_);
lean_dec(v___x_4277_);
v___x_4305_ = lean_box(0);
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
v_resetjp_4304_:
{
lean_object* v___x_4308_; 
if (v_isShared_4306_ == 0)
{
v___x_4308_ = v___x_4305_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4309_; 
v_reuseFailAlloc_4309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4309_, 0, v_a_4302_);
lean_ctor_set(v_reuseFailAlloc_4309_, 1, v_a_4303_);
v___x_4308_ = v_reuseFailAlloc_4309_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
return v___x_4308_;
}
}
}
}
else
{
lean_object* v_a_4311_; lean_object* v___x_4312_; uint8_t v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; 
lean_dec_ref(v___x_4256_);
lean_dec_ref(v_configDir_4252_);
lean_dec(v_val_4246_);
lean_dec_ref(v_configFile_4240_);
lean_dec_ref(v_cfg_4234_);
v_a_4311_ = lean_ctor_get(v___x_4257_, 0);
lean_inc(v_a_4311_);
lean_dec_ref_known(v___x_4257_, 1);
v___x_4312_ = lean_io_error_to_string(v_a_4311_);
v___x_4313_ = 3;
v___x_4314_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4314_, 0, v___x_4312_);
lean_ctor_set_uint8(v___x_4314_, sizeof(void*)*1, v___x_4313_);
v___x_4315_ = lean_array_get_size(v_a_4235_);
v___x_4316_ = lean_array_push(v_a_4235_, v___x_4314_);
v___x_4317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4317_, 0, v___x_4315_);
lean_ctor_set(v___x_4317_, 1, v___x_4316_);
return v___x_4317_;
}
}
else
{
lean_object* v_a_4318_; lean_object* v___x_4319_; uint8_t v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; 
lean_dec_ref(v_configDir_4252_);
lean_dec(v_val_4246_);
lean_dec_ref(v_configFile_4240_);
lean_dec_ref(v_cfg_4234_);
v_a_4318_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_a_4318_);
lean_dec_ref_known(v___x_4253_, 1);
v___x_4319_ = lean_io_error_to_string(v_a_4318_);
v___x_4320_ = 3;
v___x_4321_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4321_, 0, v___x_4319_);
lean_ctor_set_uint8(v___x_4321_, sizeof(void*)*1, v___x_4320_);
v___x_4322_ = lean_array_get_size(v_a_4235_);
v___x_4323_ = lean_array_push(v_a_4235_, v___x_4321_);
v___x_4324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4324_, 0, v___x_4322_);
lean_ctor_set(v___x_4324_, 1, v___x_4323_);
return v___x_4324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile___boxed(lean_object* v_cfg_4325_, lean_object* v_a_4326_, lean_object* v_a_4327_){
_start:
{
lean_object* v_res_4328_; 
v_res_4328_ = l_Lake_importConfigFile(v_cfg_4325_, v_a_4326_);
return v_res_4328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3(lean_object* v___x_4329_, lean_object* v___x_4330_, lean_object* v___x_4331_, lean_object* v_cfg_4332_, lean_object* v___x_4333_, uint64_t v___x_4334_, lean_object* v___x_4335_, lean_object* v___x_4336_, lean_object* v_a_4337_, lean_object* v_a_4338_, lean_object* v_inst_4339_, lean_object* v_a_4340_, lean_object* v___y_4341_){
_start:
{
lean_object* v___x_4343_; 
v___x_4343_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___redArg(v___x_4329_, v___x_4330_, v___x_4331_, v_cfg_4332_, v___x_4333_, v___x_4334_, v___x_4335_, v___x_4336_, v_a_4337_, v_a_4338_, v___y_4341_);
return v___x_4343_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3___boxed(lean_object* v___x_4344_, lean_object* v___x_4345_, lean_object* v___x_4346_, lean_object* v_cfg_4347_, lean_object* v___x_4348_, lean_object* v___x_4349_, lean_object* v___x_4350_, lean_object* v___x_4351_, lean_object* v_a_4352_, lean_object* v_a_4353_, lean_object* v_inst_4354_, lean_object* v_a_4355_, lean_object* v___y_4356_, lean_object* v___y_4357_){
_start:
{
uint64_t v___x_99625__boxed_4358_; lean_object* v_res_4359_; 
v___x_99625__boxed_4358_ = lean_unbox_uint64(v___x_4349_);
lean_dec_ref(v___x_4349_);
v_res_4359_ = l___private_Init_While_0__repeatM_erased___at___00Lake_importConfigFile_spec__3(v___x_4344_, v___x_4345_, v___x_4346_, v_cfg_4347_, v___x_4348_, v___x_99625__boxed_4358_, v___x_4350_, v___x_4351_, v_a_4352_, v_a_4353_, v_inst_4354_, v_a_4355_, v___y_4356_);
lean_dec_ref(v_a_4355_);
lean_dec_ref(v___x_4346_);
return v_res_4359_;
}
}
lean_object* runtime_initialize_Lake_Load_Config(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_Extensions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_AttributesCore(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache);
lean_dec_ref(res);
l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts = _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts();
lean_mark_persistent(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts);
res = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_361792270____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeIdRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Load_Lean_Elab_0__Lake_runningLakeIdRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Load_Config(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lake_DSL_Extensions(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lake_DSL_AttributesCore(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Lean_Elab(builtin);
}
#ifdef __cplusplus
}
#endif
