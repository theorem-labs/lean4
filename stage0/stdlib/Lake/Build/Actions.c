// Lean compiler output
// Module: Lake.Build.Actions
// Imports: public import Lake.Util.Log public import Std.Data.HashSet import Lake.Util.Proc import Lake.Util.FilePath import Lake.Util.IO import Lake.Util.BuildSlots public import Lake.Util.Url import Lake.Util.CacheToken import Lean.Data.Json.Printer import Init.Data.String.Search import Init.Data.String.TakeDrop import Init.Data.String.Legacy import Init.Data.Array.QSort import Init.Data.List.Basic import Init.System.Platform import Lean.CoreM import Lean.Compiler.Options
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_TransferLimits_args(lean_object*, lean_object*);
lean_object* l_Lake_mkCmdLog(lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(lean_object*);
lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
extern lean_object* l_Lake_panicGuardVar;
lean_object* l_Lake_uniqueTmpPath(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_Lake_writeFileFlushed(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isOSX;
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lake_mkRelPathString(lean_object*);
lean_object* l_Lake_LogEntry_ofSerialMessage(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_instFromJsonSerialMessage_fromJson(lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
extern lean_object* l_Lake_lendingWorkers;
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_outputLending(lean_object*, lean_object*);
lean_object* l_System_SearchPath_toString(lean_object*);
lean_object* l_Lean_instToJsonModuleSetup_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* l_Lake_withCacheTokenRequest___redArg(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lake_CacheToken_cmdVar;
lean_object* l_IO_FS_createDirAll(lean_object*);
extern uint8_t l_System_Platform_isLinux;
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupText(lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeSetupFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeSetupFile___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_compileLeanIR___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_compileLeanIR___closed__0 = (const lean_object*)&l_Lake_compileLeanIR___closed__0_value;
static const lean_string_object l_Lake_compileLeanIR___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l_Lake_compileLeanIR___closed__1 = (const lean_object*)&l_Lake_compileLeanIR___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_compileLeanIR(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileLeanIR___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___boxed(lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stdout:\n"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_logLeanOutput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean exited with code "};
static const lean_object* l_Lake_logLeanOutput___closed__0 = (const lean_object*)&l_Lake_logLeanOutput___closed__0_value;
static lean_once_cell_t l_Lake_logLeanOutput___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_logLeanOutput___closed__1;
static lean_once_cell_t l_Lake_logLeanOutput___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_logLeanOutput___closed__2;
static const lean_string_object l_Lake_logLeanOutput___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stderr:\n"};
static const lean_object* l_Lake_logLeanOutput___closed__3 = (const lean_object*)&l_Lake_logLeanOutput___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_logLeanOutput(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logLeanOutput___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_leanCompilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "/usr/local/bin:/usr/bin:/bin"};
static const lean_object* l_Lake_leanCompilePath___closed__0 = (const lean_object*)&l_Lake_leanCompilePath___closed__0_value;
static const lean_string_object l_Lake_leanCompilePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ":/usr/local/bin:/usr/bin:/bin"};
static const lean_object* l_Lake_leanCompilePath___closed__1 = (const lean_object*)&l_Lake_leanCompilePath___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_leanCompilePath(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCompilePath(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_compileLeanModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "failed to execute '"};
static const lean_object* l_Lake_compileLeanModule___closed__0 = (const lean_object*)&l_Lake_compileLeanModule___closed__0_value;
static const lean_string_object l_Lake_compileLeanModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_compileLeanModule___closed__1 = (const lean_object*)&l_Lake_compileLeanModule___closed__1_value;
static const lean_string_object l_Lake_compileLeanModule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--setup"};
static const lean_object* l_Lake_compileLeanModule___closed__2 = (const lean_object*)&l_Lake_compileLeanModule___closed__2_value;
static lean_once_cell_t l_Lake_compileLeanModule___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileLeanModule___closed__3;
static const lean_string_object l_Lake_compileLeanModule___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--json"};
static const lean_object* l_Lake_compileLeanModule___closed__4 = (const lean_object*)&l_Lake_compileLeanModule___closed__4_value;
static const lean_array_object l_Lake_compileLeanModule___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_compileLeanModule___closed__5 = (const lean_object*)&l_Lake_compileLeanModule___closed__5_value;
static const lean_string_object l_Lake_compileLeanModule___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-b"};
static const lean_object* l_Lake_compileLeanModule___closed__6 = (const lean_object*)&l_Lake_compileLeanModule___closed__6_value;
static lean_once_cell_t l_Lake_compileLeanModule___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileLeanModule___closed__7;
static const lean_string_object l_Lake_compileLeanModule___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* l_Lake_compileLeanModule___closed__8 = (const lean_object*)&l_Lake_compileLeanModule___closed__8_value;
static lean_once_cell_t l_Lake_compileLeanModule___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileLeanModule___closed__9;
static const lean_string_object l_Lake_compileLeanModule___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-i"};
static const lean_object* l_Lake_compileLeanModule___closed__10 = (const lean_object*)&l_Lake_compileLeanModule___closed__10_value;
static lean_once_cell_t l_Lake_compileLeanModule___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileLeanModule___closed__11;
static const lean_string_object l_Lake_compileLeanModule___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* l_Lake_compileLeanModule___closed__12 = (const lean_object*)&l_Lake_compileLeanModule___closed__12_value;
static lean_once_cell_t l_Lake_compileLeanModule___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileLeanModule___closed__13;
static const lean_string_object l_Lake_compileLeanModule___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--stdin"};
static const lean_object* l_Lake_compileLeanModule___closed__14 = (const lean_object*)&l_Lake_compileLeanModule___closed__14_value;
LEAN_EXPORT lean_object* l_Lake_compileLeanModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lake_defaultNativePath = (const lean_object*)&l_Lake_leanCompilePath___closed__0_value;
static const lean_closure_object l_List_eraseDups___at___00Lake_ccEnv_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_eraseDups___at___00Lake_ccEnv_spec__1___closed__0 = (const lean_object*)&l_List_eraseDups___at___00Lake_ccEnv_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Lake_ccEnv_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ccEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LAKE_CC_ENV"};
static const lean_object* l_Lake_ccEnv___closed__0 = (const lean_object*)&l_Lake_ccEnv___closed__0_value;
static const lean_string_object l_Lake_ccEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_ccEnv___closed__1 = (const lean_object*)&l_Lake_ccEnv___closed__1_value;
static const lean_array_object l_Lake_ccEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_ccEnv___closed__2 = (const lean_object*)&l_Lake_ccEnv___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_ccEnv();
LEAN_EXPORT lean_object* l_Lake_ccEnv___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_usageTestVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LEAN_USAGE_HEAP_RESERVE_TEST"};
static const lean_object* l_Lake_usageTestVars___closed__0 = (const lean_object*)&l_Lake_usageTestVars___closed__0_value;
static const lean_string_object l_Lake_usageTestVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST"};
static const lean_object* l_Lake_usageTestVars___closed__1 = (const lean_object*)&l_Lake_usageTestVars___closed__1_value;
static const lean_string_object l_Lake_usageTestVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "LEAN_USAGE_HEAP_COMPILE_HEAP_TEST"};
static const lean_object* l_Lake_usageTestVars___closed__2 = (const lean_object*)&l_Lake_usageTestVars___closed__2_value;
static const lean_string_object l_Lake_usageTestVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LEAN_USAGE_SEALED_DROP_TEST"};
static const lean_object* l_Lake_usageTestVars___closed__3 = (const lean_object*)&l_Lake_usageTestVars___closed__3_value;
static const lean_array_object l_Lake_usageTestVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l_Lake_usageTestVars___closed__0_value),((lean_object*)&l_Lake_usageTestVars___closed__1_value),((lean_object*)&l_Lake_usageTestVars___closed__2_value),((lean_object*)&l_Lake_usageTestVars___closed__3_value)}};
static const lean_object* l_Lake_usageTestVars___closed__4 = (const lean_object*)&l_Lake_usageTestVars___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_usageTestVars = (const lean_object*)&l_Lake_usageTestVars___closed__4_value;
static const lean_array_object l_Lake_usageKeyedTestVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l_Lake_usageTestVars___closed__1_value),((lean_object*)&l_Lake_usageTestVars___closed__2_value),((lean_object*)&l_Lake_usageTestVars___closed__3_value)}};
static const lean_object* l_Lake_usageKeyedTestVars___closed__0 = (const lean_object*)&l_Lake_usageKeyedTestVars___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_usageKeyedTestVars = (const lean_object*)&l_Lake_usageKeyedTestVars___closed__0_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_ABORT_ON_PANIC"};
static const lean_object* l_Lake_leanRuntimeVars___closed__0 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__0_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LEAN_ABORT_ON_NONLINEAR"};
static const lean_object* l_Lake_leanRuntimeVars___closed__1 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__1_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "LEAN_NAT_MAX_SIZE"};
static const lean_object* l_Lake_leanRuntimeVars___closed__2 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__2_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LEAN_STACK_SIZE_KB"};
static const lean_object* l_Lake_leanRuntimeVars___closed__3 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__3_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LEAN_MAIN_USE_THREAD"};
static const lean_object* l_Lake_leanRuntimeVars___closed__4 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__4_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LEAN_HEARTBEAT_REPORT"};
static const lean_object* l_Lake_leanRuntimeVars___closed__5 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__5_value;
static const lean_string_object l_Lake_leanRuntimeVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LEAN_MANUAL_ROOT"};
static const lean_object* l_Lake_leanRuntimeVars___closed__6 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__6_value;
static const lean_array_object l_Lake_leanRuntimeVars___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 246}, .m_size = 7, .m_capacity = 7, .m_data = {((lean_object*)&l_Lake_leanRuntimeVars___closed__0_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__1_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__2_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__3_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__4_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__5_value),((lean_object*)&l_Lake_leanRuntimeVars___closed__6_value)}};
static const lean_object* l_Lake_leanRuntimeVars___closed__7 = (const lean_object*)&l_Lake_leanRuntimeVars___closed__7_value;
LEAN_EXPORT const lean_object* l_Lake_leanRuntimeVars = (const lean_object*)&l_Lake_leanRuntimeVars___closed__7_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_leanRuntimeEnv___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanRuntimeEnv___closed__0;
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv();
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv___boxed(lean_object*);
static lean_once_cell_t l_Lake_usageTestEnv___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_usageTestEnv___closed__0;
LEAN_EXPORT lean_object* l_Lake_usageTestEnv();
LEAN_EXPORT lean_object* l_Lake_usageTestEnv___boxed(lean_object*);
static lean_once_cell_t l_Lake_usageKeyedTestEnv___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_usageKeyedTestEnv___closed__0;
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv();
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "LD_LIBRARY_PATH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_compileEnvOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_Lake_compileEnvOf___closed__0 = (const lean_object*)&l_Lake_compileEnvOf___closed__0_value;
static const lean_string_object l_Lake_compileEnvOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lake_compileEnvOf___closed__1 = (const lean_object*)&l_Lake_compileEnvOf___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_compileEnvOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileEnvOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_keyedEnvNames___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_keyedEnvNames___closed__0;
static lean_once_cell_t l_Lake_keyedEnvNames___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_keyedEnvNames___closed__1;
static const lean_array_object l_Lake_keyedEnvNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0_value)}};
static const lean_object* l_Lake_keyedEnvNames___closed__2 = (const lean_object*)&l_Lake_keyedEnvNames___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_keyedEnvNames(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_nativeSpawnArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_leanCompilePath___closed__0_value)}};
static const lean_object* l_Lake_nativeSpawnArgs___closed__0 = (const lean_object*)&l_Lake_nativeSpawnArgs___closed__0_value;
static const lean_ctor_object l_Lake_nativeSpawnArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0_value),((lean_object*)&l_Lake_nativeSpawnArgs___closed__0_value)}};
static const lean_object* l_Lake_nativeSpawnArgs___closed__1 = (const lean_object*)&l_Lake_nativeSpawnArgs___closed__1_value;
static const lean_array_object l_Lake_nativeSpawnArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_nativeSpawnArgs___closed__1_value)}};
static const lean_object* l_Lake_nativeSpawnArgs___closed__2 = (const lean_object*)&l_Lake_nativeSpawnArgs___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_compileO___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileO___lam__0___closed__0;
static lean_once_cell_t l_Lake_compileO___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileO___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\"\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_rspContents(lean_object*);
LEAN_EXPORT lean_object* l_Lake_rspContents___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_mkArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rsp"};
static const lean_object* l_Lake_mkArgs___closed__0 = (const lean_object*)&l_Lake_mkArgs___closed__0_value;
static const lean_string_object l_Lake_mkArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l_Lake_mkArgs___closed__1 = (const lean_object*)&l_Lake_mkArgs___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_mkArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withResponseFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_compileStaticLib___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rcs"};
static const lean_object* l_Lake_compileStaticLib___lam__0___closed__0 = (const lean_object*)&l_Lake_compileStaticLib___lam__0___closed__0_value;
static const lean_array_object l_Lake_compileStaticLib___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_compileStaticLib___lam__0___closed__0_value)}};
static const lean_object* l_Lake_compileStaticLib___lam__0___closed__1 = (const lean_object*)&l_Lake_compileStaticLib___lam__0___closed__1_value;
static const lean_string_object l_Lake_compileStaticLib___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--thin"};
static const lean_object* l_Lake_compileStaticLib___lam__0___closed__2 = (const lean_object*)&l_Lake_compileStaticLib___lam__0___closed__2_value;
static lean_once_cell_t l_Lake_compileStaticLib___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileStaticLib___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileStaticLib(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_compileSharedLib___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "-shared"};
static const lean_object* l_Lake_compileSharedLib___lam__0___closed__0 = (const lean_object*)&l_Lake_compileSharedLib___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_compileSharedLib___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileSharedLib___lam__0___closed__1;
static lean_once_cell_t l_Lake_compileSharedLib___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_compileSharedLib___lam__0___closed__2;
static const lean_string_object l_Lake_compileSharedLib___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "MACOSX_DEPLOYMENT_TARGET"};
static const lean_object* l_Lake_compileSharedLib___lam__0___closed__3 = (const lean_object*)&l_Lake_compileSharedLib___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileSharedLib(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_compileExe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_download___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_download___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-H"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_download___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l_Lake_download___lam__1___closed__0 = (const lean_object*)&l_Lake_download___lam__1___closed__0_value;
static const lean_string_object l_Lake_download___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-S"};
static const lean_object* l_Lake_download___lam__1___closed__1 = (const lean_object*)&l_Lake_download___lam__1___closed__1_value;
static const lean_string_object l_Lake_download___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-f"};
static const lean_object* l_Lake_download___lam__1___closed__2 = (const lean_object*)&l_Lake_download___lam__1___closed__2_value;
static const lean_string_object l_Lake_download___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-w"};
static const lean_object* l_Lake_download___lam__1___closed__3 = (const lean_object*)&l_Lake_download___lam__1___closed__3_value;
static const lean_string_object l_Lake_download___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "%{http_code}"};
static const lean_object* l_Lake_download___lam__1___closed__4 = (const lean_object*)&l_Lake_download___lam__1___closed__4_value;
static lean_once_cell_t l_Lake_download___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_download___lam__1___closed__5;
static lean_once_cell_t l_Lake_download___lam__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_download___lam__1___closed__6;
static lean_once_cell_t l_Lake_download___lam__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_download___lam__1___closed__7;
static lean_once_cell_t l_Lake_download___lam__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_download___lam__1___closed__8;
static const lean_string_object l_Lake_download___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "CURL"};
static const lean_object* l_Lake_download___lam__1___closed__9 = (const lean_object*)&l_Lake_download___lam__1___closed__9_value;
static const lean_string_object l_Lake_download___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "curl"};
static const lean_object* l_Lake_download___lam__1___closed__10 = (const lean_object*)&l_Lake_download___lam__1___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_download___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_download___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_download___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = ": the server answered the download with a redirect (status "};
static const lean_object* l_Lake_download___closed__0 = (const lean_object*)&l_Lake_download___closed__0_value;
static const lean_string_object l_Lake_download___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = ") that `curl` could not follow"};
static const lean_object* l_Lake_download___closed__1 = (const lean_object*)&l_Lake_download___closed__1_value;
static const lean_string_object l_Lake_download___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = ": the server redirected the download (status "};
static const lean_object* l_Lake_download___closed__2 = (const lean_object*)&l_Lake_download___closed__2_value;
static const lean_string_object l_Lake_download___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "), and a request that carries the token of `"};
static const lean_object* l_Lake_download___closed__3 = (const lean_object*)&l_Lake_download___closed__3_value;
static const lean_string_object l_Lake_download___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` does not follow redirects"};
static const lean_object* l_Lake_download___closed__4 = (const lean_object*)&l_Lake_download___closed__4_value;
static const lean_string_object l_Lake_download___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "external command '"};
static const lean_object* l_Lake_download___closed__5 = (const lean_object*)&l_Lake_download___closed__5_value;
static const lean_string_object l_Lake_download___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' exited with code "};
static const lean_object* l_Lake_download___closed__6 = (const lean_object*)&l_Lake_download___closed__6_value;
static const lean_string_object l_Lake_download___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " (HTTP "};
static const lean_object* l_Lake_download___closed__7 = (const lean_object*)&l_Lake_download___closed__7_value;
static const lean_string_object l_Lake_download___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_download___closed__8 = (const lean_object*)&l_Lake_download___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_download(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_download___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_untar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "tar"};
static const lean_object* l_Lake_untar___closed__0 = (const lean_object*)&l_Lake_untar___closed__0_value;
static const lean_string_object l_Lake_untar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-C"};
static const lean_object* l_Lake_untar___closed__1 = (const lean_object*)&l_Lake_untar___closed__1_value;
static const lean_string_object l_Lake_untar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-xvv"};
static const lean_object* l_Lake_untar___closed__2 = (const lean_object*)&l_Lake_untar___closed__2_value;
static const lean_string_object l_Lake_untar___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "-xvvz"};
static const lean_object* l_Lake_untar___closed__3 = (const lean_object*)&l_Lake_untar___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_untar(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_untar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--exclude="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_tar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_tar___closed__0 = (const lean_object*)&l_Lake_tar___closed__0_value;
static lean_once_cell_t l_Lake_tar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_tar___closed__1;
static const lean_string_object l_Lake_tar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "COPYFILE_DISABLE"};
static const lean_object* l_Lake_tar___closed__2 = (const lean_object*)&l_Lake_tar___closed__2_value;
static const lean_string_object l_Lake_tar___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_tar___closed__3 = (const lean_object*)&l_Lake_tar___closed__3_value;
static const lean_ctor_object l_Lake_tar___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_tar___closed__3_value)}};
static const lean_object* l_Lake_tar___closed__4 = (const lean_object*)&l_Lake_tar___closed__4_value;
static const lean_ctor_object l_Lake_tar___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_tar___closed__2_value),((lean_object*)&l_Lake_tar___closed__4_value)}};
static const lean_object* l_Lake_tar___closed__5 = (const lean_object*)&l_Lake_tar___closed__5_value;
static const lean_array_object l_Lake_tar___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_tar___closed__5_value)}};
static const lean_object* l_Lake_tar___closed__6 = (const lean_object*)&l_Lake_tar___closed__6_value;
static const lean_string_object l_Lake_tar___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-cvv"};
static const lean_object* l_Lake_tar___closed__7 = (const lean_object*)&l_Lake_tar___closed__7_value;
static const lean_array_object l_Lake_tar___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_tar___closed__7_value)}};
static const lean_object* l_Lake_tar___closed__8 = (const lean_object*)&l_Lake_tar___closed__8_value;
static const lean_string_object l_Lake_tar___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-z"};
static const lean_object* l_Lake_tar___closed__9 = (const lean_object*)&l_Lake_tar___closed__9_value;
static lean_once_cell_t l_Lake_tar___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_tar___closed__10;
LEAN_EXPORT lean_object* l_Lake_tar(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_tar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupText(lean_object* v_setup_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = l_Lean_instToJsonModuleSetup_toJson(v_setup_1_);
v___x_3_ = l_Lean_Json_compress(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeSetupFile(lean_object* v_setup_4_, lean_object* v_path_5_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = l_Lake_setupText(v_setup_4_);
v___x_8_ = l_Lake_writeFileFlushed(v_path_5_, v___x_7_);
lean_dec_ref(v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeSetupFile___boxed(lean_object* v_setup_9_, lean_object* v_path_10_, lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lake_writeSetupFile(v_setup_9_, v_path_10_);
lean_dec_ref(v_path_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanIR(lean_object* v_setupFile_16_, lean_object* v_irFile_17_, lean_object* v_cFile_18_, lean_object* v_leanPath_19_, lean_object* v_leanir_20_, lean_object* v_a_21_){
_start:
{
lean_object* v___x_23_; 
lean_inc_ref(v_irFile_17_);
v___x_23_ = l_Lake_createParentDirs(v_irFile_17_);
if (lean_obj_tag(v___x_23_) == 0)
{
lean_object* v___x_24_; 
lean_dec_ref_known(v___x_23_, 1);
lean_inc_ref(v_cFile_18_);
v___x_24_ = l_Lake_createParentDirs(v_cFile_18_);
if (lean_obj_tag(v___x_24_) == 0)
{
lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_52_; 
v_isSharedCheck_52_ = !lean_is_exclusive(v___x_24_);
if (v_isSharedCheck_52_ == 0)
{
lean_object* v_unused_53_; 
v_unused_53_ = lean_ctor_get(v___x_24_, 0);
lean_dec(v_unused_53_);
v___x_26_ = v___x_24_;
v_isShared_27_ = v_isSharedCheck_52_;
goto v_resetjp_25_;
}
else
{
lean_dec(v___x_24_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_52_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_38_; 
v___x_28_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_29_ = lean_unsigned_to_nat(3u);
v___x_30_ = lean_mk_empty_array_with_capacity(v___x_29_);
v___x_31_ = lean_array_push(v___x_30_, v_setupFile_16_);
v___x_32_ = lean_array_push(v___x_31_, v_irFile_17_);
v___x_33_ = lean_array_push(v___x_32_, v_cFile_18_);
v___x_34_ = lean_box(0);
v___x_35_ = ((lean_object*)(l_Lake_compileLeanIR___closed__1));
v___x_36_ = l_System_SearchPath_toString(v_leanPath_19_);
if (v_isShared_27_ == 0)
{
lean_ctor_set_tag(v___x_26_, 1);
lean_ctor_set(v___x_26_, 0, v___x_36_);
v___x_38_ = v___x_26_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v___x_36_);
v___x_38_ = v_reuseFailAlloc_51_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; uint8_t v___x_43_; uint8_t v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v___x_35_);
lean_ctor_set(v___x_39_, 1, v___x_38_);
v___x_40_ = lean_unsigned_to_nat(1u);
v___x_41_ = lean_mk_empty_array_with_capacity(v___x_40_);
v___x_42_ = lean_array_push(v___x_41_, v___x_39_);
v___x_43_ = l_System_Platform_isWindows;
v___x_44_ = 0;
v___x_45_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_45_, 0, v___x_28_);
lean_ctor_set(v___x_45_, 1, v_leanir_20_);
lean_ctor_set(v___x_45_, 2, v___x_33_);
lean_ctor_set(v___x_45_, 3, v___x_34_);
lean_ctor_set(v___x_45_, 4, v___x_42_);
lean_ctor_set_uint8(v___x_45_, sizeof(void*)*5, v___x_43_);
lean_ctor_set_uint8(v___x_45_, sizeof(void*)*5 + 1, v___x_44_);
v___x_46_ = 1;
v___x_47_ = lean_unsigned_to_nat(8u);
v___x_48_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_47_);
lean_dec(v___x_48_);
v___x_49_ = l_Lake_proc(v___x_45_, v___x_44_, v___x_34_, v___x_46_, v_a_21_);
v___x_50_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_49_;
}
}
}
else
{
lean_object* v_a_54_; lean_object* v___x_55_; uint8_t v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
lean_dec_ref(v_leanir_20_);
lean_dec(v_leanPath_19_);
lean_dec_ref(v_cFile_18_);
lean_dec_ref(v_irFile_17_);
lean_dec_ref(v_setupFile_16_);
v_a_54_ = lean_ctor_get(v___x_24_, 0);
lean_inc(v_a_54_);
lean_dec_ref_known(v___x_24_, 1);
v___x_55_ = lean_io_error_to_string(v_a_54_);
v___x_56_ = 3;
v___x_57_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_57_, 0, v___x_55_);
lean_ctor_set_uint8(v___x_57_, sizeof(void*)*1, v___x_56_);
v___x_58_ = lean_array_get_size(v_a_21_);
v___x_59_ = lean_array_push(v_a_21_, v___x_57_);
v___x_60_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
return v___x_60_;
}
}
else
{
lean_object* v_a_61_; lean_object* v___x_62_; uint8_t v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
lean_dec_ref(v_leanir_20_);
lean_dec(v_leanPath_19_);
lean_dec_ref(v_cFile_18_);
lean_dec_ref(v_irFile_17_);
lean_dec_ref(v_setupFile_16_);
v_a_61_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v_a_61_);
lean_dec_ref_known(v___x_23_, 1);
v___x_62_ = lean_io_error_to_string(v_a_61_);
v___x_63_ = 3;
v___x_64_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_64_, 0, v___x_62_);
lean_ctor_set_uint8(v___x_64_, sizeof(void*)*1, v___x_63_);
v___x_65_ = lean_array_get_size(v_a_21_);
v___x_66_ = lean_array_push(v_a_21_, v___x_64_);
v___x_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_65_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanIR___boxed(lean_object* v_setupFile_68_, lean_object* v_irFile_69_, lean_object* v_cFile_70_, lean_object* v_leanPath_71_, lean_object* v_leanir_72_, lean_object* v_a_73_, lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lake_compileLeanIR(v_setupFile_68_, v_irFile_69_, v_cFile_70_, v_leanPath_71_, v_leanir_72_, v_a_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg(){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___closed__0));
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___boxed(lean_object* v___dummy_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg();
return v_res_81_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0(void){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg();
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1(lean_object* v_s_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___boxed(lean_object* v_s_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1(v_s_85_);
lean_dec_ref(v_s_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(lean_object* v_a_88_, lean_object* v_relLeanFile_89_, lean_object* v_____r_90_, lean_object* v___y_91_){
_start:
{
lean_object* v_a_94_; lean_object* v_toBaseMessage_97_; uint8_t v_isSilent_98_; 
v_toBaseMessage_97_ = lean_ctor_get(v_a_88_, 0);
lean_inc_ref(v_toBaseMessage_97_);
v_isSilent_98_ = lean_ctor_get_uint8(v_toBaseMessage_97_, sizeof(void*)*5 + 2);
if (v_isSilent_98_ == 0)
{
lean_object* v_kind_99_; lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_123_; 
v_kind_99_ = lean_ctor_get(v_a_88_, 1);
v_isSharedCheck_123_ = !lean_is_exclusive(v_a_88_);
if (v_isSharedCheck_123_ == 0)
{
lean_object* v_unused_124_; 
v_unused_124_ = lean_ctor_get(v_a_88_, 0);
lean_dec(v_unused_124_);
v___x_101_ = v_a_88_;
v_isShared_102_ = v_isSharedCheck_123_;
goto v_resetjp_100_;
}
else
{
lean_inc(v_kind_99_);
lean_dec(v_a_88_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_123_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v_pos_103_; lean_object* v_endPos_104_; uint8_t v_keepFullRange_105_; uint8_t v_severity_106_; lean_object* v_caption_107_; lean_object* v_data_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_121_; 
v_pos_103_ = lean_ctor_get(v_toBaseMessage_97_, 1);
v_endPos_104_ = lean_ctor_get(v_toBaseMessage_97_, 2);
v_keepFullRange_105_ = lean_ctor_get_uint8(v_toBaseMessage_97_, sizeof(void*)*5);
v_severity_106_ = lean_ctor_get_uint8(v_toBaseMessage_97_, sizeof(void*)*5 + 1);
v_caption_107_ = lean_ctor_get(v_toBaseMessage_97_, 3);
v_data_108_ = lean_ctor_get(v_toBaseMessage_97_, 4);
v_isSharedCheck_121_ = !lean_is_exclusive(v_toBaseMessage_97_);
if (v_isSharedCheck_121_ == 0)
{
lean_object* v_unused_122_; 
v_unused_122_ = lean_ctor_get(v_toBaseMessage_97_, 0);
lean_dec(v_unused_122_);
v___x_110_ = v_toBaseMessage_97_;
v_isShared_111_ = v_isSharedCheck_121_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_data_108_);
lean_inc(v_caption_107_);
lean_inc(v_endPos_104_);
lean_inc(v_pos_103_);
lean_dec(v_toBaseMessage_97_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_121_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_112_; lean_object* v___x_114_; 
v___x_112_ = l_Lake_mkRelPathString(v_relLeanFile_89_);
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 0, v___x_112_);
v___x_114_ = v___x_110_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v_pos_103_);
lean_ctor_set(v_reuseFailAlloc_120_, 2, v_endPos_104_);
lean_ctor_set(v_reuseFailAlloc_120_, 3, v_caption_107_);
lean_ctor_set(v_reuseFailAlloc_120_, 4, v_data_108_);
lean_ctor_set_uint8(v_reuseFailAlloc_120_, sizeof(void*)*5, v_keepFullRange_105_);
lean_ctor_set_uint8(v_reuseFailAlloc_120_, sizeof(void*)*5 + 1, v_severity_106_);
lean_ctor_set_uint8(v_reuseFailAlloc_120_, sizeof(void*)*5 + 2, v_isSilent_98_);
v___x_114_ = v_reuseFailAlloc_120_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_object* v___x_116_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 0, v___x_114_);
v___x_116_ = v___x_101_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_114_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v_kind_99_);
v___x_116_ = v_reuseFailAlloc_119_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_117_ = l_Lake_LogEntry_ofSerialMessage(v___x_116_);
v___x_118_ = lean_array_push(v___y_91_, v___x_117_);
v_a_94_ = v___x_118_;
goto v___jp_93_;
}
}
}
}
}
else
{
lean_dec_ref(v_toBaseMessage_97_);
lean_dec_ref(v_relLeanFile_89_);
lean_dec_ref(v_a_88_);
v_a_94_ = v___y_91_;
goto v___jp_93_;
}
v___jp_93_:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
lean_ctor_set(v___x_96_, 1, v_a_94_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___boxed(lean_object* v_a_125_, lean_object* v_relLeanFile_126_, lean_object* v_____r_127_, lean_object* v___y_128_, lean_object* v___y_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_125_, v_relLeanFile_126_, v_____r_127_, v___y_128_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(lean_object* v_relLeanFile_133_, lean_object* v_stdout_134_, lean_object* v___x_135_, lean_object* v___x_136_, lean_object* v_a_137_, lean_object* v_b_138_, lean_object* v___y_139_){
_start:
{
lean_object* v___y_142_; lean_object* v___y_143_; lean_object* v___y_149_; lean_object* v___y_150_; lean_object* v___y_158_; lean_object* v___y_159_; lean_object* v_it_164_; lean_object* v_startInclusive_165_; lean_object* v_endExclusive_166_; 
if (lean_obj_tag(v_a_137_) == 0)
{
lean_object* v_currPos_184_; lean_object* v_searcher_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_208_; 
v_currPos_184_ = lean_ctor_get(v_a_137_, 0);
v_searcher_185_ = lean_ctor_get(v_a_137_, 1);
v_isSharedCheck_208_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_208_ == 0)
{
v___x_187_ = v_a_137_;
v_isShared_188_ = v_isSharedCheck_208_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_searcher_185_);
lean_inc(v_currPos_184_);
lean_dec(v_a_137_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_208_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
uint8_t v_decide_189_; 
v_decide_189_ = lean_nat_dec_eq(v_searcher_185_, v___x_136_);
if (v_decide_189_ == 0)
{
uint32_t v___x_190_; uint32_t v___x_191_; uint8_t v___x_192_; 
v___x_190_ = 10;
v___x_191_ = lean_string_utf8_get_fast(v_stdout_134_, v_searcher_185_);
v___x_192_ = lean_uint32_dec_eq(v___x_191_, v___x_190_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_195_; 
v___x_193_ = lean_string_utf8_next_fast(v_stdout_134_, v_searcher_185_);
lean_dec(v_searcher_185_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 1, v___x_193_);
v___x_195_ = v___x_187_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v_currPos_184_);
lean_ctor_set(v_reuseFailAlloc_197_, 1, v___x_193_);
v___x_195_ = v_reuseFailAlloc_197_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
v_a_137_ = v___x_195_;
goto _start;
}
}
else
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v_slice_201_; lean_object* v_nextIt_203_; 
v___x_198_ = lean_string_utf8_next_fast(v_stdout_134_, v_searcher_185_);
v___x_199_ = lean_nat_sub(v___x_198_, v_searcher_185_);
v___x_200_ = lean_nat_add(v_searcher_185_, v___x_199_);
lean_dec(v___x_199_);
v_slice_201_ = l_String_Slice_subslice_x21(v___x_135_, v_currPos_184_, v_searcher_185_);
lean_inc(v___x_200_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 1, v___x_200_);
lean_ctor_set(v___x_187_, 0, v___x_200_);
v_nextIt_203_ = v___x_187_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v___x_200_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v___x_200_);
v_nextIt_203_ = v_reuseFailAlloc_206_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
lean_object* v_startInclusive_204_; lean_object* v_endExclusive_205_; 
v_startInclusive_204_ = lean_ctor_get(v_slice_201_, 0);
lean_inc(v_startInclusive_204_);
v_endExclusive_205_ = lean_ctor_get(v_slice_201_, 1);
lean_inc(v_endExclusive_205_);
lean_dec_ref(v_slice_201_);
v_it_164_ = v_nextIt_203_;
v_startInclusive_165_ = v_startInclusive_204_;
v_endExclusive_166_ = v_endExclusive_205_;
goto v___jp_163_;
}
}
}
else
{
lean_object* v___x_207_; 
lean_del_object(v___x_187_);
lean_dec(v_searcher_185_);
v___x_207_ = lean_box(1);
lean_inc(v___x_136_);
v_it_164_ = v___x_207_;
v_startInclusive_165_ = v_currPos_184_;
v_endExclusive_166_ = v___x_136_;
goto v___jp_163_;
}
}
}
else
{
lean_object* v___x_209_; 
lean_dec(v___x_136_);
lean_dec_ref(v_relLeanFile_133_);
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v_b_138_);
lean_ctor_set(v___x_209_, 1, v___y_139_);
return v___x_209_;
}
v___jp_141_:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_144_ = lean_string_append(v_b_138_, v___y_142_);
lean_dec_ref(v___y_142_);
v___x_145_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__0));
v___x_146_ = lean_string_append(v___x_144_, v___x_145_);
v_a_137_ = v___y_143_;
v_b_138_ = v___x_146_;
goto _start;
}
v___jp_148_:
{
lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_151_ = lean_string_utf8_byte_size(v_b_138_);
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_nat_dec_eq(v___x_151_, v___x_152_);
if (v___x_153_ == 0)
{
v___y_142_ = v___y_149_;
v___y_143_ = v___y_150_;
goto v___jp_141_;
}
else
{
lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_154_ = lean_string_utf8_byte_size(v___y_149_);
v___x_155_ = lean_nat_dec_eq(v___x_154_, v___x_152_);
if (v___x_155_ == 0)
{
v___y_142_ = v___y_149_;
v___y_143_ = v___y_150_;
goto v___jp_141_;
}
else
{
lean_dec_ref(v___y_149_);
v_a_137_ = v___y_150_;
goto _start;
}
}
}
v___jp_157_:
{
if (lean_obj_tag(v___y_159_) == 0)
{
lean_object* v_a_160_; lean_object* v_a_161_; 
v_a_160_ = lean_ctor_get(v___y_159_, 0);
lean_inc(v_a_160_);
v_a_161_ = lean_ctor_get(v___y_159_, 1);
lean_inc(v_a_161_);
lean_dec_ref_known(v___y_159_, 2);
v_a_137_ = v___y_158_;
v_b_138_ = v_a_160_;
v___y_139_ = v_a_161_;
goto _start;
}
else
{
lean_dec(v___y_158_);
lean_dec(v___x_136_);
lean_dec_ref(v_relLeanFile_133_);
return v___y_159_;
}
}
v___jp_163_:
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_string_utf8_extract_fast(v_stdout_134_, v_startInclusive_165_, v_endExclusive_166_);
lean_dec(v_endExclusive_166_);
lean_dec(v_startInclusive_165_);
lean_inc_ref(v___x_167_);
v___x_168_ = l_Lean_Json_parse(v___x_167_);
if (lean_obj_tag(v___x_168_) == 0)
{
lean_dec_ref_known(v___x_168_, 1);
v___y_149_ = v___x_167_;
v___y_150_ = v_it_164_;
goto v___jp_148_;
}
else
{
lean_object* v_a_169_; lean_object* v___x_170_; 
v_a_169_ = lean_ctor_get(v___x_168_, 0);
lean_inc(v_a_169_);
lean_dec_ref_known(v___x_168_, 1);
v___x_170_ = l_Lean_instFromJsonSerialMessage_fromJson(v_a_169_);
if (lean_obj_tag(v___x_170_) == 1)
{
lean_object* v_a_171_; lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
lean_dec_ref(v___x_167_);
v_a_171_ = lean_ctor_get(v___x_170_, 0);
lean_inc(v_a_171_);
lean_dec_ref_known(v___x_170_, 1);
v___x_172_ = lean_string_utf8_byte_size(v_b_138_);
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_nat_dec_eq(v___x_172_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v___x_176_; uint8_t v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_175_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1));
v___x_176_ = lean_string_append(v___x_175_, v_b_138_);
lean_dec_ref(v_b_138_);
v___x_177_ = 1;
v___x_178_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_178_, 0, v___x_176_);
lean_ctor_set_uint8(v___x_178_, sizeof(void*)*1, v___x_177_);
v___x_179_ = lean_box(0);
v___x_180_ = lean_array_push(v___y_139_, v___x_178_);
lean_inc_ref(v_relLeanFile_133_);
v___x_181_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_171_, v_relLeanFile_133_, v___x_179_, v___x_180_);
v___y_158_ = v_it_164_;
v___y_159_ = v___x_181_;
goto v___jp_157_;
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; 
lean_dec_ref(v_b_138_);
v___x_182_ = lean_box(0);
lean_inc_ref(v_relLeanFile_133_);
v___x_183_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_171_, v_relLeanFile_133_, v___x_182_, v___y_139_);
v___y_158_ = v_it_164_;
v___y_159_ = v___x_183_;
goto v___jp_157_;
}
}
else
{
lean_dec_ref(v___x_170_);
v___y_149_ = v___x_167_;
v___y_150_ = v_it_164_;
goto v___jp_148_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___boxed(lean_object* v_relLeanFile_210_, lean_object* v_stdout_211_, lean_object* v___x_212_, lean_object* v___x_213_, lean_object* v_a_214_, lean_object* v_b_215_, lean_object* v___y_216_, lean_object* v___y_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_210_, v_stdout_211_, v___x_212_, v___x_213_, v_a_214_, v_b_215_, v___y_216_);
lean_dec_ref(v___x_212_);
lean_dec_ref(v_stdout_211_);
return v_res_218_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(lean_object* v_as_219_, size_t v_i_220_, size_t v_stop_221_){
_start:
{
uint8_t v___x_222_; 
v___x_222_ = lean_usize_dec_eq(v_i_220_, v_stop_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; uint8_t v_level_224_; 
v___x_223_ = lean_array_uget_borrowed(v_as_219_, v_i_220_);
v_level_224_ = lean_ctor_get_uint8(v___x_223_, sizeof(void*)*1);
if (v_level_224_ == 3)
{
uint8_t v___x_225_; 
v___x_225_ = 1;
return v___x_225_;
}
else
{
size_t v___x_226_; size_t v___x_227_; 
v___x_226_ = ((size_t)1ULL);
v___x_227_ = lean_usize_add(v_i_220_, v___x_226_);
v_i_220_ = v___x_227_;
goto _start;
}
}
else
{
uint8_t v___x_229_; 
v___x_229_ = 0;
return v___x_229_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0___boxed(lean_object* v_as_230_, lean_object* v_i_231_, lean_object* v_stop_232_){
_start:
{
size_t v_i_boxed_233_; size_t v_stop_boxed_234_; uint8_t v_res_235_; lean_object* v_r_236_; 
v_i_boxed_233_ = lean_unbox_usize(v_i_231_);
lean_dec(v_i_231_);
v_stop_boxed_234_ = lean_unbox_usize(v_stop_232_);
lean_dec(v_stop_232_);
v_res_235_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(v_as_230_, v_i_boxed_233_, v_stop_boxed_234_);
lean_dec_ref(v_as_230_);
v_r_236_ = lean_box(v_res_235_);
return v_r_236_;
}
}
static lean_object* _init_l_Lake_logLeanOutput___closed__1(void){
_start:
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = lean_nat_to_int(v___x_238_);
return v___x_239_;
}
}
static lean_object* _init_l_Lake_logLeanOutput___closed__2(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_240_ = lean_unsigned_to_nat(1u);
v___x_241_ = lean_nat_to_int(v___x_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lake_logLeanOutput(lean_object* v_stdout_243_, lean_object* v_stderr_244_, lean_object* v_exitCode_245_, lean_object* v_relLeanFile_246_, lean_object* v_a_247_){
_start:
{
lean_object* v___y_250_; uint8_t v___y_260_; lean_object* v___y_261_; lean_object* v___y_267_; uint8_t v___y_268_; lean_object* v___x_273_; lean_object* v___y_275_; lean_object* v___y_285_; lean_object* v___x_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_273_ = lean_array_get_size(v_a_247_);
v___x_297_ = lean_string_utf8_byte_size(v_stdout_243_);
v___x_298_ = lean_unsigned_to_nat(0u);
v___x_299_ = lean_nat_dec_eq(v___x_297_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
lean_inc_ref(v_stdout_243_);
v___x_300_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_300_, 0, v_stdout_243_);
lean_ctor_set(v___x_300_, 1, v___x_298_);
lean_ctor_set(v___x_300_, 2, v___x_297_);
v___x_301_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_302_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0);
v___x_303_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_246_, v_stdout_243_, v___x_300_, v___x_297_, v___x_302_, v___x_301_, v_a_247_);
lean_dec_ref_known(v___x_300_, 3);
lean_dec_ref(v_stdout_243_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_object* v_a_304_; lean_object* v_a_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_a_304_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_a_304_);
v_a_305_ = lean_ctor_get(v___x_303_, 1);
lean_inc(v_a_305_);
lean_dec_ref_known(v___x_303_, 2);
v___x_306_ = lean_string_utf8_byte_size(v_a_304_);
v___x_307_ = lean_nat_dec_eq(v___x_306_, v___x_298_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_308_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1));
v___x_309_ = lean_string_append(v___x_308_, v_a_304_);
lean_dec(v_a_304_);
v___x_310_ = 1;
v___x_311_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_311_, 0, v___x_309_);
lean_ctor_set_uint8(v___x_311_, sizeof(void*)*1, v___x_310_);
v___x_312_ = lean_array_push(v_a_305_, v___x_311_);
v___y_285_ = v___x_312_;
goto v___jp_284_;
}
else
{
lean_dec(v_a_304_);
v___y_285_ = v_a_305_;
goto v___jp_284_;
}
}
else
{
lean_object* v_a_313_; lean_object* v_a_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_321_; 
lean_dec_ref(v_stderr_244_);
v_a_313_ = lean_ctor_get(v___x_303_, 0);
v_a_314_ = lean_ctor_get(v___x_303_, 1);
v_isSharedCheck_321_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_321_ == 0)
{
v___x_316_ = v___x_303_;
v_isShared_317_ = v_isSharedCheck_321_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_a_314_);
lean_inc(v_a_313_);
lean_dec(v___x_303_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_321_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_319_; 
if (v_isShared_317_ == 0)
{
v___x_319_ = v___x_316_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v_a_313_);
lean_ctor_set(v_reuseFailAlloc_320_, 1, v_a_314_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
}
}
else
{
lean_dec_ref(v_relLeanFile_246_);
lean_dec_ref(v_stdout_243_);
v___y_285_ = v_a_247_;
goto v___jp_284_;
}
v___jp_249_:
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; uint8_t v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_251_ = ((lean_object*)(l_Lake_logLeanOutput___closed__0));
v___x_252_ = l_Int_repr(v_exitCode_245_);
v___x_253_ = lean_string_append(v___x_251_, v___x_252_);
lean_dec_ref(v___x_252_);
v___x_254_ = 3;
v___x_255_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_255_, 0, v___x_253_);
lean_ctor_set_uint8(v___x_255_, sizeof(void*)*1, v___x_254_);
v___x_256_ = lean_array_get_size(v___y_250_);
v___x_257_ = lean_array_push(v___y_250_, v___x_255_);
v___x_258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_258_, 0, v___x_256_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
return v___x_258_;
}
v___jp_259_:
{
lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_262_ = lean_obj_once(&l_Lake_logLeanOutput___closed__1, &l_Lake_logLeanOutput___closed__1_once, _init_l_Lake_logLeanOutput___closed__1);
v___x_263_ = lean_int_dec_eq(v_exitCode_245_, v___x_262_);
if (v___x_263_ == 0)
{
v___y_250_ = v___y_261_;
goto v___jp_249_;
}
else
{
if (v___y_260_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_264_ = lean_box(0);
v___x_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
lean_ctor_set(v___x_265_, 1, v___y_261_);
return v___x_265_;
}
else
{
v___y_250_ = v___y_261_;
goto v___jp_249_;
}
}
}
v___jp_266_:
{
lean_object* v___x_269_; uint8_t v___x_270_; 
v___x_269_ = lean_obj_once(&l_Lake_logLeanOutput___closed__2, &l_Lake_logLeanOutput___closed__2_once, _init_l_Lake_logLeanOutput___closed__2);
v___x_270_ = lean_int_dec_eq(v_exitCode_245_, v___x_269_);
if (v___x_270_ == 0)
{
v___y_260_ = v___y_268_;
v___y_261_ = v___y_267_;
goto v___jp_259_;
}
else
{
if (v___y_268_ == 0)
{
v___y_260_ = v___y_268_;
v___y_261_ = v___y_267_;
goto v___jp_259_;
}
else
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = lean_array_get_size(v___y_267_);
v___x_272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
lean_ctor_set(v___x_272_, 1, v___y_267_);
return v___x_272_;
}
}
}
v___jp_274_:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_276_ = lean_array_get_size(v___y_275_);
v___x_277_ = l_Array_extract___redArg(v___y_275_, v___x_273_, v___x_276_);
v___x_278_ = lean_unsigned_to_nat(0u);
v___x_279_ = lean_array_get_size(v___x_277_);
v___x_280_ = lean_nat_dec_lt(v___x_278_, v___x_279_);
if (v___x_280_ == 0)
{
lean_dec_ref(v___x_277_);
v___y_267_ = v___y_275_;
v___y_268_ = v___x_280_;
goto v___jp_266_;
}
else
{
size_t v___x_281_; size_t v___x_282_; uint8_t v___x_283_; 
v___x_281_ = ((size_t)0ULL);
v___x_282_ = lean_usize_of_nat(v___x_279_);
v___x_283_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(v___x_277_, v___x_281_, v___x_282_);
lean_dec_ref(v___x_277_);
v___y_267_ = v___y_275_;
v___y_268_ = v___x_283_;
goto v___jp_266_;
}
}
v___jp_284_:
{
lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_286_ = lean_string_utf8_byte_size(v_stderr_244_);
v___x_287_ = lean_unsigned_to_nat(0u);
v___x_288_ = lean_nat_dec_eq(v___x_286_, v___x_287_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; uint8_t v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_289_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_290_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_290_, 0, v_stderr_244_);
lean_ctor_set(v___x_290_, 1, v___x_287_);
lean_ctor_set(v___x_290_, 2, v___x_286_);
v___x_291_ = l_String_Slice_trimAscii(v___x_290_);
v___x_292_ = l_String_Slice_toString(v___x_291_);
lean_dec_ref(v___x_291_);
v___x_293_ = lean_string_append(v___x_289_, v___x_292_);
lean_dec_ref(v___x_292_);
v___x_294_ = 1;
v___x_295_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_295_, 0, v___x_293_);
lean_ctor_set_uint8(v___x_295_, sizeof(void*)*1, v___x_294_);
v___x_296_ = lean_array_push(v___y_285_, v___x_295_);
v___y_275_ = v___x_296_;
goto v___jp_274_;
}
else
{
lean_dec_ref(v_stderr_244_);
v___y_275_ = v___y_285_;
goto v___jp_274_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_logLeanOutput___boxed(lean_object* v_stdout_322_, lean_object* v_stderr_323_, lean_object* v_exitCode_324_, lean_object* v_relLeanFile_325_, lean_object* v_a_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Lake_logLeanOutput(v_stdout_322_, v_stderr_323_, v_exitCode_324_, v_relLeanFile_325_, v_a_326_);
lean_dec(v_exitCode_324_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2(lean_object* v_relLeanFile_329_, lean_object* v_stdout_330_, lean_object* v___x_331_, lean_object* v___x_332_, lean_object* v_inst_333_, lean_object* v_R_334_, lean_object* v_a_335_, lean_object* v_b_336_, lean_object* v_c_337_, lean_object* v___y_338_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_329_, v_stdout_330_, v___x_331_, v___x_332_, v_a_335_, v_b_336_, v___y_338_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___boxed(lean_object* v_relLeanFile_341_, lean_object* v_stdout_342_, lean_object* v___x_343_, lean_object* v___x_344_, lean_object* v_inst_345_, lean_object* v_R_346_, lean_object* v_a_347_, lean_object* v_b_348_, lean_object* v_c_349_, lean_object* v___y_350_, lean_object* v___y_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2(v_relLeanFile_341_, v_stdout_342_, v___x_343_, v___x_344_, v_inst_345_, v_R_346_, v_a_347_, v_b_348_, v_c_349_, v___y_350_);
lean_dec_ref(v___x_343_);
lean_dec_ref(v_stdout_342_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanCompilePath(lean_object* v_lean_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_System_FilePath_parent(v_lean_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v___x_357_; 
v___x_357_ = ((lean_object*)(l_Lake_leanCompilePath___closed__0));
return v___x_357_;
}
else
{
lean_object* v_val_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v_val_358_ = lean_ctor_get(v___x_356_, 0);
lean_inc(v_val_358_);
lean_dec_ref_known(v___x_356_, 1);
v___x_359_ = ((lean_object*)(l_Lake_leanCompilePath___closed__1));
v___x_360_ = lean_string_append(v_val_358_, v___x_359_);
return v___x_360_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(lean_object* v_as_362_, size_t v_i_363_, size_t v_stop_364_){
_start:
{
uint8_t v___x_365_; 
v___x_365_ = lean_usize_dec_eq(v_i_363_, v_stop_364_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v_fst_367_; lean_object* v___x_368_; uint8_t v___x_369_; 
v___x_366_ = lean_array_uget_borrowed(v_as_362_, v_i_363_);
v_fst_367_ = lean_ctor_get(v___x_366_, 0);
v___x_368_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
v___x_369_ = lean_string_dec_eq(v_fst_367_, v___x_368_);
if (v___x_369_ == 0)
{
size_t v___x_370_; size_t v___x_371_; 
v___x_370_ = ((size_t)1ULL);
v___x_371_ = lean_usize_add(v_i_363_, v___x_370_);
v_i_363_ = v___x_371_;
goto _start;
}
else
{
return v___x_369_;
}
}
else
{
uint8_t v___x_373_; 
v___x_373_ = 0;
return v___x_373_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___boxed(lean_object* v_as_374_, lean_object* v_i_375_, lean_object* v_stop_376_){
_start:
{
size_t v_i_boxed_377_; size_t v_stop_boxed_378_; uint8_t v_res_379_; lean_object* v_r_380_; 
v_i_boxed_377_ = lean_unbox_usize(v_i_375_);
lean_dec(v_i_375_);
v_stop_boxed_378_ = lean_unbox_usize(v_stop_376_);
lean_dec(v_stop_376_);
v_res_379_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_as_374_, v_i_boxed_377_, v_stop_boxed_378_);
lean_dec_ref(v_as_374_);
v_r_380_ = lean_box(v_res_379_);
return v_r_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCompilePath(lean_object* v_env_381_, lean_object* v_lean_382_){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_unsigned_to_nat(0u);
v___x_389_ = lean_array_get_size(v_env_381_);
v___x_390_ = lean_nat_dec_lt(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
goto v___jp_383_;
}
else
{
if (v___x_390_ == 0)
{
goto v___jp_383_;
}
else
{
size_t v___x_391_; size_t v___x_392_; uint8_t v___x_393_; 
v___x_391_ = ((size_t)0ULL);
v___x_392_ = lean_usize_of_nat(v___x_389_);
v___x_393_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_env_381_, v___x_391_, v___x_392_);
if (v___x_393_ == 0)
{
goto v___jp_383_;
}
else
{
lean_dec_ref(v_lean_382_);
return v_env_381_;
}
}
}
v___jp_383_:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_384_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
v___x_385_ = l_Lake_leanCompilePath(v_lean_382_);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_384_);
lean_ctor_set(v___x_386_, 1, v___x_385_);
v___x_387_ = lean_array_push(v_env_381_, v___x_386_);
return v___x_387_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(lean_object* v_opts_394_, lean_object* v_opt_395_){
_start:
{
lean_object* v_name_396_; lean_object* v_defValue_397_; lean_object* v_map_398_; lean_object* v___x_399_; 
v_name_396_ = lean_ctor_get(v_opt_395_, 0);
v_defValue_397_ = lean_ctor_get(v_opt_395_, 1);
v_map_398_ = lean_ctor_get(v_opts_394_, 0);
v___x_399_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_398_, v_name_396_);
if (lean_obj_tag(v___x_399_) == 0)
{
uint8_t v___x_400_; 
v___x_400_ = lean_unbox(v_defValue_397_);
return v___x_400_;
}
else
{
lean_object* v_val_401_; 
v_val_401_ = lean_ctor_get(v___x_399_, 0);
lean_inc(v_val_401_);
lean_dec_ref_known(v___x_399_, 1);
if (lean_obj_tag(v_val_401_) == 1)
{
uint8_t v_v_402_; 
v_v_402_ = lean_ctor_get_uint8(v_val_401_, 0);
lean_dec_ref_known(v_val_401_, 0);
return v_v_402_;
}
else
{
uint8_t v___x_403_; 
lean_dec(v_val_401_);
v___x_403_ = lean_unbox(v_defValue_397_);
return v___x_403_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1___boxed(lean_object* v_opts_404_, lean_object* v_opt_405_){
_start:
{
uint8_t v_res_406_; lean_object* v_r_407_; 
v_res_406_ = l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(v_opts_404_, v_opt_405_);
lean_dec_ref(v_opt_405_);
lean_dec_ref(v_opts_404_);
v_r_407_ = lean_box(v_res_406_);
return v_r_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0(lean_object* v_onOutput_408_, lean_object* v_relLeanFile_409_, lean_object* v_out_410_, lean_object* v___y_411_){
_start:
{
uint32_t v_exitCode_413_; lean_object* v_stdout_414_; lean_object* v_stderr_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v_exitCode_413_ = lean_ctor_get_uint32(v_out_410_, sizeof(void*)*2);
v_stdout_414_ = lean_ctor_get(v_out_410_, 0);
lean_inc_ref_n(v_stdout_414_, 2);
v_stderr_415_ = lean_ctor_get(v_out_410_, 1);
lean_inc_ref_n(v_stderr_415_, 2);
lean_dec_ref(v_out_410_);
v___x_416_ = lean_box_uint32(v_exitCode_413_);
v___x_417_ = lean_apply_4(v_onOutput_408_, v_stdout_414_, v_stderr_415_, v___x_416_, lean_box(0));
v___x_418_ = lean_uint32_to_nat(v_exitCode_413_);
v___x_419_ = lean_nat_to_int(v___x_418_);
v___x_420_ = l_Lake_logLeanOutput(v_stdout_414_, v_stderr_415_, v___x_419_, v_relLeanFile_409_, v___y_411_);
lean_dec(v___x_419_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0___boxed(lean_object* v_onOutput_421_, lean_object* v_relLeanFile_422_, lean_object* v_out_423_, lean_object* v___y_424_, lean_object* v___y_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_Lake_compileLeanModule___lam__0(v_onOutput_421_, v_relLeanFile_422_, v_out_423_, v___y_424_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(size_t v_sz_427_, size_t v_i_428_, lean_object* v_bs_429_){
_start:
{
uint8_t v___x_430_; 
v___x_430_ = lean_usize_dec_lt(v_i_428_, v_sz_427_);
if (v___x_430_ == 0)
{
return v_bs_429_;
}
else
{
lean_object* v_v_431_; lean_object* v_fst_432_; lean_object* v_snd_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_447_; 
v_v_431_ = lean_array_uget(v_bs_429_, v_i_428_);
v_fst_432_ = lean_ctor_get(v_v_431_, 0);
v_snd_433_ = lean_ctor_get(v_v_431_, 1);
v_isSharedCheck_447_ = !lean_is_exclusive(v_v_431_);
if (v_isSharedCheck_447_ == 0)
{
v___x_435_ = v_v_431_;
v_isShared_436_ = v_isSharedCheck_447_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_snd_433_);
lean_inc(v_fst_432_);
lean_dec(v_v_431_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_447_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_437_; lean_object* v_bs_x27_438_; lean_object* v___x_439_; lean_object* v___x_441_; 
v___x_437_ = lean_unsigned_to_nat(0u);
v_bs_x27_438_ = lean_array_uset(v_bs_429_, v_i_428_, v___x_437_);
v___x_439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_439_, 0, v_snd_433_);
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 1, v___x_439_);
v___x_441_ = v___x_435_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v_fst_432_);
lean_ctor_set(v_reuseFailAlloc_446_, 1, v___x_439_);
v___x_441_ = v_reuseFailAlloc_446_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
size_t v___x_442_; size_t v___x_443_; lean_object* v___x_444_; 
v___x_442_ = ((size_t)1ULL);
v___x_443_ = lean_usize_add(v_i_428_, v___x_442_);
v___x_444_ = lean_array_uset(v_bs_x27_438_, v_i_428_, v___x_441_);
v_i_428_ = v___x_443_;
v_bs_429_ = v___x_444_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0___boxed(lean_object* v_sz_448_, lean_object* v_i_449_, lean_object* v_bs_450_){
_start:
{
size_t v_sz_boxed_451_; size_t v_i_boxed_452_; lean_object* v_res_453_; 
v_sz_boxed_451_ = lean_unbox_usize(v_sz_448_);
lean_dec(v_sz_448_);
v_i_boxed_452_ = lean_unbox_usize(v_i_449_);
lean_dec(v_i_449_);
v_res_453_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_boxed_451_, v_i_boxed_452_, v_bs_450_);
return v_res_453_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__3(void){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = ((lean_object*)(l_Lake_compileLeanModule___closed__2));
v___x_458_ = lean_unsigned_to_nat(2u);
v___x_459_ = lean_mk_empty_array_with_capacity(v___x_458_);
v___x_460_ = lean_array_push(v___x_459_, v___x_457_);
return v___x_460_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__7(void){
_start:
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_465_ = ((lean_object*)(l_Lake_compileLeanModule___closed__6));
v___x_466_ = lean_unsigned_to_nat(2u);
v___x_467_ = lean_mk_empty_array_with_capacity(v___x_466_);
v___x_468_ = lean_array_push(v___x_467_, v___x_465_);
return v___x_468_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__9(void){
_start:
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_470_ = ((lean_object*)(l_Lake_compileLeanModule___closed__8));
v___x_471_ = lean_unsigned_to_nat(2u);
v___x_472_ = lean_mk_empty_array_with_capacity(v___x_471_);
v___x_473_ = lean_array_push(v___x_472_, v___x_470_);
return v___x_473_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__11(void){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_475_ = ((lean_object*)(l_Lake_compileLeanModule___closed__10));
v___x_476_ = lean_unsigned_to_nat(2u);
v___x_477_ = lean_mk_empty_array_with_capacity(v___x_476_);
v___x_478_ = lean_array_push(v___x_477_, v___x_475_);
return v___x_478_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__13(void){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_480_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_481_ = lean_unsigned_to_nat(2u);
v___x_482_ = lean_mk_empty_array_with_capacity(v___x_481_);
v___x_483_ = lean_array_push(v___x_482_, v___x_480_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule(lean_object* v_leanFile_485_, lean_object* v_relLeanFile_486_, lean_object* v_setup_487_, lean_object* v_setupFile_488_, lean_object* v_arts_489_, lean_object* v_leanArgs_490_, lean_object* v_leanPath_491_, lean_object* v_lean_492_, uint8_t v_takeSlot_493_, lean_object* v_cwd_x3f_494_, lean_object* v_leanEnv_495_, lean_object* v_setupText_x3f_496_, lean_object* v_source_x3f_497_, lean_object* v_onOutput_498_, lean_object* v_a_499_){
_start:
{
lean_object* v___y_502_; lean_object* v_a_503_; lean_object* v___y_506_; lean_object* v___y_507_; lean_object* v___y_510_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_528_; lean_object* v___y_529_; lean_object* v___y_530_; lean_object* v___y_544_; lean_object* v___y_545_; uint8_t v___y_546_; lean_object* v___y_547_; lean_object* v___y_548_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_586_; lean_object* v___y_587_; lean_object* v___y_588_; lean_object* v___y_589_; lean_object* v___y_596_; lean_object* v___y_597_; lean_object* v_args_618_; lean_object* v___y_619_; lean_object* v_args_646_; lean_object* v___y_647_; lean_object* v___y_662_; lean_object* v___y_663_; lean_object* v_args_678_; lean_object* v___y_679_; lean_object* v_args_686_; lean_object* v___y_687_; lean_object* v___y_702_; 
if (lean_obj_tag(v_source_x3f_497_) == 0)
{
v___y_702_ = v_leanArgs_490_;
goto v___jp_701_;
}
else
{
lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_717_ = ((lean_object*)(l_Lake_compileLeanModule___closed__14));
v___x_718_ = lean_array_push(v_leanArgs_490_, v___x_717_);
v___y_702_ = v___x_718_;
goto v___jp_701_;
}
v___jp_501_:
{
lean_object* v___x_504_; 
v___x_504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_504_, 0, v___y_502_);
lean_ctor_set(v___x_504_, 1, v_a_503_);
return v___x_504_;
}
v___jp_505_:
{
if (lean_obj_tag(v___y_507_) == 0)
{
lean_dec(v___y_506_);
return v___y_507_;
}
else
{
lean_object* v_a_508_; 
v_a_508_ = lean_ctor_get(v___y_507_, 1);
lean_inc(v_a_508_);
lean_dec_ref_known(v___y_507_, 2);
v___y_502_ = v___y_506_;
v_a_503_ = v_a_508_;
goto v___jp_501_;
}
}
v___jp_509_:
{
if (lean_obj_tag(v___y_512_) == 0)
{
lean_object* v_a_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
lean_dec_ref(v_lean_492_);
v_a_513_ = lean_ctor_get(v___y_512_, 0);
lean_inc(v_a_513_);
lean_dec_ref_known(v___y_512_, 1);
v___x_514_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___x_515_ = l_Lake_compileLeanModule___lam__0(v_onOutput_498_, v_relLeanFile_486_, v_a_513_, v___y_511_);
v___y_506_ = v___y_510_;
v___y_507_ = v___x_515_;
goto v___jp_505_;
}
else
{
lean_object* v_a_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint8_t v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
lean_dec_ref(v_onOutput_498_);
lean_dec_ref(v_relLeanFile_486_);
v_a_516_ = lean_ctor_get(v___y_512_, 0);
lean_inc(v_a_516_);
lean_dec_ref_known(v___y_512_, 1);
v___x_517_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_518_ = lean_string_append(v___x_517_, v_lean_492_);
lean_dec_ref(v_lean_492_);
v___x_519_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_520_ = lean_string_append(v___x_518_, v___x_519_);
v___x_521_ = lean_io_error_to_string(v_a_516_);
v___x_522_ = lean_string_append(v___x_520_, v___x_521_);
lean_dec_ref(v___x_521_);
v___x_523_ = 3;
v___x_524_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_524_, 0, v___x_522_);
lean_ctor_set_uint8(v___x_524_, sizeof(void*)*1, v___x_523_);
v___x_525_ = lean_array_push(v___y_511_, v___x_524_);
v___x_526_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___y_502_ = v___y_510_;
v_a_503_ = v___x_525_;
goto v___jp_501_;
}
}
v___jp_527_:
{
if (lean_obj_tag(v___y_530_) == 0)
{
lean_object* v_a_531_; lean_object* v___x_532_; 
lean_dec_ref(v_lean_492_);
v_a_531_ = lean_ctor_get(v___y_530_, 0);
lean_inc(v_a_531_);
lean_dec_ref_known(v___y_530_, 1);
v___x_532_ = l_Lake_compileLeanModule___lam__0(v_onOutput_498_, v_relLeanFile_486_, v_a_531_, v___y_529_);
v___y_506_ = v___y_528_;
v___y_507_ = v___x_532_;
goto v___jp_505_;
}
else
{
lean_object* v_a_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
lean_dec_ref(v_onOutput_498_);
lean_dec_ref(v_relLeanFile_486_);
v_a_533_ = lean_ctor_get(v___y_530_, 0);
lean_inc(v_a_533_);
lean_dec_ref_known(v___y_530_, 1);
v___x_534_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_535_ = lean_string_append(v___x_534_, v_lean_492_);
lean_dec_ref(v_lean_492_);
v___x_536_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_537_ = lean_string_append(v___x_535_, v___x_536_);
v___x_538_ = lean_io_error_to_string(v_a_533_);
v___x_539_ = lean_string_append(v___x_537_, v___x_538_);
lean_dec_ref(v___x_538_);
v___x_540_ = 3;
v___x_541_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_541_, 0, v___x_539_);
lean_ctor_set_uint8(v___x_541_, sizeof(void*)*1, v___x_540_);
v___x_542_ = lean_array_push(v___y_529_, v___x_541_);
v___y_502_ = v___y_528_;
v_a_503_ = v___x_542_;
goto v___jp_501_;
}
}
v___jp_543_:
{
uint8_t v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_549_ = 0;
lean_inc_ref(v_lean_492_);
lean_inc_ref(v___y_545_);
v___x_550_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_550_, 0, v___y_545_);
lean_ctor_set(v___x_550_, 1, v_lean_492_);
lean_ctor_set(v___x_550_, 2, v___y_544_);
lean_ctor_set(v___x_550_, 3, v_cwd_x3f_494_);
lean_ctor_set(v___x_550_, 4, v___y_548_);
lean_ctor_set_uint8(v___x_550_, sizeof(void*)*5, v___y_546_);
lean_ctor_set_uint8(v___x_550_, sizeof(void*)*5 + 1, v___x_549_);
v___x_551_ = lean_array_get_size(v___y_547_);
if (v_takeSlot_493_ == 0)
{
lean_object* v___x_552_; uint8_t v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; uint8_t v___x_558_; 
lean_inc_ref(v___x_550_);
v___x_552_ = l_Lake_mkCmdLog(v___x_550_);
v___x_553_ = 0;
v___x_554_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_554_, 0, v___x_552_);
lean_ctor_set_uint8(v___x_554_, sizeof(void*)*1, v___x_553_);
v___x_555_ = lean_array_push(v___y_547_, v___x_554_);
v___x_556_ = l_Lake_lendingWorkers;
v___x_557_ = lean_st_ref_get(v___x_556_);
v___x_558_ = lean_unbox(v___x_557_);
lean_dec(v___x_557_);
if (v___x_558_ == 0)
{
uint8_t v___x_559_; lean_object* v___x_560_; 
v___x_559_ = 1;
v___x_560_ = l_Lake_outputProc(v___x_550_, v_source_x3f_497_, v___x_559_);
lean_dec_ref_known(v___x_550_, 5);
v___y_528_ = v___x_551_;
v___y_529_ = v___x_555_;
v___y_530_ = v___x_560_;
goto v___jp_527_;
}
else
{
lean_object* v___x_561_; 
v___x_561_ = l_Lake_outputLending(v___x_550_, v_source_x3f_497_);
v___y_528_ = v___x_551_;
v___y_529_ = v___x_555_;
v___y_530_ = v___x_561_;
goto v___jp_527_;
}
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; uint8_t v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_562_ = lean_unsigned_to_nat(8u);
v___x_563_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_562_);
lean_dec(v___x_563_);
lean_inc_ref(v___x_550_);
v___x_564_ = l_Lake_mkCmdLog(v___x_550_);
v___x_565_ = 0;
v___x_566_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_566_, 0, v___x_564_);
lean_ctor_set_uint8(v___x_566_, sizeof(void*)*1, v___x_565_);
v___x_567_ = lean_array_push(v___y_547_, v___x_566_);
v___x_568_ = l_Lake_lendingWorkers;
v___x_569_ = lean_st_ref_get(v___x_568_);
v___x_570_ = lean_unbox(v___x_569_);
lean_dec(v___x_569_);
if (v___x_570_ == 0)
{
lean_object* v___x_571_; 
v___x_571_ = l_Lake_outputProc(v___x_550_, v_source_x3f_497_, v_takeSlot_493_);
lean_dec_ref_known(v___x_550_, 5);
v___y_510_ = v___x_551_;
v___y_511_ = v___x_567_;
v___y_512_ = v___x_571_;
goto v___jp_509_;
}
else
{
lean_object* v___x_572_; 
v___x_572_ = l_Lake_outputLending(v___x_550_, v_source_x3f_497_);
v___y_510_ = v___x_551_;
v___y_511_ = v___x_567_;
v___y_512_ = v___x_572_;
goto v___jp_509_;
}
}
}
v___jp_573_:
{
lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_578_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_579_ = l_System_Platform_isWindows;
if (v___x_579_ == 0)
{
size_t v_sz_580_; lean_object* v___x_581_; size_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v_sz_580_ = lean_array_size(v_leanEnv_495_);
v___x_581_ = l_Array_append___redArg(v___y_575_, v___y_577_);
lean_dec_ref(v___y_577_);
v___x_582_ = ((size_t)0ULL);
v___x_583_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_580_, v___x_582_, v_leanEnv_495_);
v___x_584_ = l_Array_append___redArg(v___x_581_, v___x_583_);
lean_dec_ref(v___x_583_);
v___y_544_ = v___y_574_;
v___y_545_ = v___x_578_;
v___y_546_ = v___x_579_;
v___y_547_ = v___y_576_;
v___y_548_ = v___x_584_;
goto v___jp_543_;
}
else
{
lean_dec_ref(v___y_577_);
lean_dec_ref(v_leanEnv_495_);
v___y_544_ = v___y_574_;
v___y_545_ = v___x_578_;
v___y_546_ = v___x_579_;
v___y_547_ = v___y_576_;
v___y_548_ = v___y_575_;
goto v___jp_543_;
}
}
v___jp_585_:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_590_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
lean_inc_ref(v_lean_492_);
v___x_591_ = l_Lake_leanCompilePath(v_lean_492_);
v___x_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_590_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
v___x_594_ = lean_array_push(v___y_588_, v___x_593_);
v___y_574_ = v___y_586_;
v___y_575_ = v___y_587_;
v___y_576_ = v___y_589_;
v___y_577_ = v___x_594_;
goto v___jp_573_;
}
v___jp_595_:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; uint8_t v___x_612_; 
v___x_598_ = lean_obj_once(&l_Lake_compileLeanModule___closed__3, &l_Lake_compileLeanModule___closed__3_once, _init_l_Lake_compileLeanModule___closed__3);
v___x_599_ = lean_array_push(v___x_598_, v_setupFile_488_);
v___x_600_ = l_Array_append___redArg(v___y_596_, v___x_599_);
lean_dec_ref(v___x_599_);
v___x_601_ = ((lean_object*)(l_Lake_compileLeanModule___closed__4));
v___x_602_ = lean_array_push(v___x_600_, v___x_601_);
v___x_603_ = ((lean_object*)(l_Lake_compileLeanIR___closed__1));
v___x_604_ = l_System_SearchPath_toString(v_leanPath_491_);
v___x_605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
v___x_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_606_, 0, v___x_603_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
v___x_607_ = lean_unsigned_to_nat(1u);
v___x_608_ = lean_mk_empty_array_with_capacity(v___x_607_);
lean_inc_ref(v___x_608_);
v___x_609_ = lean_array_push(v___x_608_, v___x_606_);
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = lean_array_get_size(v_leanEnv_495_);
v___x_612_ = lean_nat_dec_lt(v___x_610_, v___x_611_);
if (v___x_612_ == 0)
{
v___y_586_ = v___x_602_;
v___y_587_ = v___x_609_;
v___y_588_ = v___x_608_;
v___y_589_ = v___y_597_;
goto v___jp_585_;
}
else
{
if (v___x_612_ == 0)
{
v___y_586_ = v___x_602_;
v___y_587_ = v___x_609_;
v___y_588_ = v___x_608_;
v___y_589_ = v___y_597_;
goto v___jp_585_;
}
else
{
size_t v___x_613_; size_t v___x_614_; uint8_t v___x_615_; 
v___x_613_ = ((size_t)0ULL);
v___x_614_ = lean_usize_of_nat(v___x_611_);
v___x_615_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_leanEnv_495_, v___x_613_, v___x_614_);
if (v___x_615_ == 0)
{
v___y_586_ = v___x_602_;
v___y_587_ = v___x_609_;
v___y_588_ = v___x_608_;
v___y_589_ = v___y_597_;
goto v___jp_585_;
}
else
{
lean_object* v___x_616_; 
lean_dec_ref(v___x_608_);
v___x_616_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_574_ = v___x_602_;
v___y_575_ = v___x_609_;
v___y_576_ = v___y_597_;
v___y_577_ = v___x_616_;
goto v___jp_573_;
}
}
}
}
v___jp_617_:
{
lean_object* v___x_620_; 
lean_inc_ref(v_setupFile_488_);
v___x_620_ = l_Lake_createParentDirs(v_setupFile_488_);
if (lean_obj_tag(v___x_620_) == 0)
{
lean_dec_ref_known(v___x_620_, 1);
if (lean_obj_tag(v_setupText_x3f_496_) == 0)
{
lean_object* v___x_621_; 
v___x_621_ = l_Lake_writeSetupFile(v_setup_487_, v_setupFile_488_);
if (lean_obj_tag(v___x_621_) == 0)
{
lean_dec_ref_known(v___x_621_, 1);
v___y_596_ = v_args_618_;
v___y_597_ = v___y_619_;
goto v___jp_595_;
}
else
{
lean_object* v_a_622_; lean_object* v___x_623_; uint8_t v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
lean_dec_ref(v_args_618_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_relLeanFile_486_);
v_a_622_ = lean_ctor_get(v___x_621_, 0);
lean_inc(v_a_622_);
lean_dec_ref_known(v___x_621_, 1);
v___x_623_ = lean_io_error_to_string(v_a_622_);
v___x_624_ = 3;
v___x_625_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_625_, 0, v___x_623_);
lean_ctor_set_uint8(v___x_625_, sizeof(void*)*1, v___x_624_);
v___x_626_ = lean_array_get_size(v___y_619_);
v___x_627_ = lean_array_push(v___y_619_, v___x_625_);
v___x_628_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_626_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
return v___x_628_;
}
}
else
{
lean_object* v_val_629_; lean_object* v___x_630_; 
lean_dec_ref(v_setup_487_);
v_val_629_ = lean_ctor_get(v_setupText_x3f_496_, 0);
v___x_630_ = l_Lake_writeFileFlushed(v_setupFile_488_, v_val_629_);
if (lean_obj_tag(v___x_630_) == 0)
{
lean_dec_ref_known(v___x_630_, 1);
v___y_596_ = v_args_618_;
v___y_597_ = v___y_619_;
goto v___jp_595_;
}
else
{
lean_object* v_a_631_; lean_object* v___x_632_; uint8_t v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
lean_dec_ref(v_args_618_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_relLeanFile_486_);
v_a_631_ = lean_ctor_get(v___x_630_, 0);
lean_inc(v_a_631_);
lean_dec_ref_known(v___x_630_, 1);
v___x_632_ = lean_io_error_to_string(v_a_631_);
v___x_633_ = 3;
v___x_634_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_634_, 0, v___x_632_);
lean_ctor_set_uint8(v___x_634_, sizeof(void*)*1, v___x_633_);
v___x_635_ = lean_array_get_size(v___y_619_);
v___x_636_ = lean_array_push(v___y_619_, v___x_634_);
v___x_637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_635_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
return v___x_637_;
}
}
}
else
{
lean_object* v_a_638_; lean_object* v___x_639_; uint8_t v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
lean_dec_ref(v_args_618_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_setup_487_);
lean_dec_ref(v_relLeanFile_486_);
v_a_638_ = lean_ctor_get(v___x_620_, 0);
lean_inc(v_a_638_);
lean_dec_ref_known(v___x_620_, 1);
v___x_639_ = lean_io_error_to_string(v_a_638_);
v___x_640_ = 3;
v___x_641_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set_uint8(v___x_641_, sizeof(void*)*1, v___x_640_);
v___x_642_ = lean_array_get_size(v___y_619_);
v___x_643_ = lean_array_push(v___y_619_, v___x_641_);
v___x_644_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_644_, 0, v___x_642_);
lean_ctor_set(v___x_644_, 1, v___x_643_);
return v___x_644_;
}
}
v___jp_645_:
{
lean_object* v_bc_x3f_648_; 
v_bc_x3f_648_ = lean_ctor_get(v_arts_489_, 8);
lean_inc(v_bc_x3f_648_);
lean_dec_ref(v_arts_489_);
if (lean_obj_tag(v_bc_x3f_648_) == 1)
{
lean_object* v_val_649_; lean_object* v___x_650_; 
v_val_649_ = lean_ctor_get(v_bc_x3f_648_, 0);
lean_inc_n(v_val_649_, 2);
lean_dec_ref_known(v_bc_x3f_648_, 1);
v___x_650_ = l_Lake_createParentDirs(v_val_649_);
if (lean_obj_tag(v___x_650_) == 0)
{
lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
lean_dec_ref_known(v___x_650_, 1);
v___x_651_ = lean_obj_once(&l_Lake_compileLeanModule___closed__7, &l_Lake_compileLeanModule___closed__7_once, _init_l_Lake_compileLeanModule___closed__7);
v___x_652_ = lean_array_push(v___x_651_, v_val_649_);
v___x_653_ = l_Array_append___redArg(v_args_646_, v___x_652_);
lean_dec_ref(v___x_652_);
v_args_618_ = v___x_653_;
v___y_619_ = v___y_647_;
goto v___jp_617_;
}
else
{
lean_object* v_a_654_; lean_object* v___x_655_; uint8_t v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
lean_dec(v_val_649_);
lean_dec_ref(v_args_646_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_setup_487_);
lean_dec_ref(v_relLeanFile_486_);
v_a_654_ = lean_ctor_get(v___x_650_, 0);
lean_inc(v_a_654_);
lean_dec_ref_known(v___x_650_, 1);
v___x_655_ = lean_io_error_to_string(v_a_654_);
v___x_656_ = 3;
v___x_657_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_657_, 0, v___x_655_);
lean_ctor_set_uint8(v___x_657_, sizeof(void*)*1, v___x_656_);
v___x_658_ = lean_array_get_size(v___y_647_);
v___x_659_ = lean_array_push(v___y_647_, v___x_657_);
v___x_660_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_660_, 0, v___x_658_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
return v___x_660_;
}
}
else
{
lean_dec(v_bc_x3f_648_);
v_args_618_ = v_args_646_;
v___y_619_ = v___y_647_;
goto v___jp_617_;
}
}
v___jp_661_:
{
lean_object* v_c_x3f_664_; 
v_c_x3f_664_ = lean_ctor_get(v_arts_489_, 7);
if (lean_obj_tag(v_c_x3f_664_) == 1)
{
lean_object* v_val_665_; lean_object* v___x_666_; 
v_val_665_ = lean_ctor_get(v_c_x3f_664_, 0);
lean_inc(v_val_665_);
v___x_666_ = l_Lake_createParentDirs(v_val_665_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
lean_dec_ref_known(v___x_666_, 1);
v___x_667_ = lean_obj_once(&l_Lake_compileLeanModule___closed__9, &l_Lake_compileLeanModule___closed__9_once, _init_l_Lake_compileLeanModule___closed__9);
lean_inc(v_val_665_);
v___x_668_ = lean_array_push(v___x_667_, v_val_665_);
v___x_669_ = l_Array_append___redArg(v___y_663_, v___x_668_);
lean_dec_ref(v___x_668_);
v_args_646_ = v___x_669_;
v___y_647_ = v___y_662_;
goto v___jp_645_;
}
else
{
lean_object* v_a_670_; lean_object* v___x_671_; uint8_t v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
lean_dec_ref(v___y_663_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_arts_489_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_setup_487_);
lean_dec_ref(v_relLeanFile_486_);
v_a_670_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v___x_666_, 1);
v___x_671_ = lean_io_error_to_string(v_a_670_);
v___x_672_ = 3;
v___x_673_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_673_, 0, v___x_671_);
lean_ctor_set_uint8(v___x_673_, sizeof(void*)*1, v___x_672_);
v___x_674_ = lean_array_get_size(v___y_662_);
v___x_675_ = lean_array_push(v___y_662_, v___x_673_);
v___x_676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_676_, 0, v___x_674_);
lean_ctor_set(v___x_676_, 1, v___x_675_);
return v___x_676_;
}
}
else
{
v_args_646_ = v___y_663_;
v___y_647_ = v___y_662_;
goto v___jp_645_;
}
}
v___jp_677_:
{
uint8_t v_isModule_680_; 
v_isModule_680_ = lean_ctor_get_uint8(v_setup_487_, sizeof(void*)*8);
if (v_isModule_680_ == 0)
{
v___y_662_ = v___y_679_;
v___y_663_ = v_args_678_;
goto v___jp_661_;
}
else
{
lean_object* v_options_681_; lean_object* v_opts_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v_options_681_ = lean_ctor_get(v_setup_487_, 6);
lean_inc(v_options_681_);
v_opts_682_ = l_Lean_LeanOptions_toOptions(v_options_681_);
v___x_683_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_684_ = l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(v_opts_682_, v___x_683_);
lean_dec_ref(v_opts_682_);
if (v___x_684_ == 0)
{
v___y_662_ = v___y_679_;
v___y_663_ = v_args_678_;
goto v___jp_661_;
}
else
{
v_args_646_ = v_args_678_;
v___y_647_ = v___y_679_;
goto v___jp_645_;
}
}
}
v___jp_685_:
{
lean_object* v_ilean_x3f_688_; 
v_ilean_x3f_688_ = lean_ctor_get(v_arts_489_, 4);
if (lean_obj_tag(v_ilean_x3f_688_) == 1)
{
lean_object* v_val_689_; lean_object* v___x_690_; 
v_val_689_ = lean_ctor_get(v_ilean_x3f_688_, 0);
lean_inc(v_val_689_);
v___x_690_ = l_Lake_createParentDirs(v_val_689_);
if (lean_obj_tag(v___x_690_) == 0)
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
lean_dec_ref_known(v___x_690_, 1);
v___x_691_ = lean_obj_once(&l_Lake_compileLeanModule___closed__11, &l_Lake_compileLeanModule___closed__11_once, _init_l_Lake_compileLeanModule___closed__11);
lean_inc(v_val_689_);
v___x_692_ = lean_array_push(v___x_691_, v_val_689_);
v___x_693_ = l_Array_append___redArg(v_args_686_, v___x_692_);
lean_dec_ref(v___x_692_);
v_args_678_ = v___x_693_;
v___y_679_ = v___y_687_;
goto v___jp_677_;
}
else
{
lean_object* v_a_694_; lean_object* v___x_695_; uint8_t v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
lean_dec_ref(v_args_686_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_arts_489_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_setup_487_);
lean_dec_ref(v_relLeanFile_486_);
v_a_694_ = lean_ctor_get(v___x_690_, 0);
lean_inc(v_a_694_);
lean_dec_ref_known(v___x_690_, 1);
v___x_695_ = lean_io_error_to_string(v_a_694_);
v___x_696_ = 3;
v___x_697_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_697_, 0, v___x_695_);
lean_ctor_set_uint8(v___x_697_, sizeof(void*)*1, v___x_696_);
v___x_698_ = lean_array_get_size(v___y_687_);
v___x_699_ = lean_array_push(v___y_687_, v___x_697_);
v___x_700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_700_, 0, v___x_698_);
lean_ctor_set(v___x_700_, 1, v___x_699_);
return v___x_700_;
}
}
else
{
v_args_678_ = v_args_686_;
v___y_679_ = v___y_687_;
goto v___jp_677_;
}
}
v___jp_701_:
{
lean_object* v_olean_x3f_703_; lean_object* v_args_704_; 
v_olean_x3f_703_ = lean_ctor_get(v_arts_489_, 1);
v_args_704_ = lean_array_push(v___y_702_, v_leanFile_485_);
if (lean_obj_tag(v_olean_x3f_703_) == 1)
{
lean_object* v_val_705_; lean_object* v___x_706_; 
v_val_705_ = lean_ctor_get(v_olean_x3f_703_, 0);
lean_inc(v_val_705_);
v___x_706_ = l_Lake_createParentDirs(v_val_705_);
if (lean_obj_tag(v___x_706_) == 0)
{
lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
lean_dec_ref_known(v___x_706_, 1);
v___x_707_ = lean_obj_once(&l_Lake_compileLeanModule___closed__13, &l_Lake_compileLeanModule___closed__13_once, _init_l_Lake_compileLeanModule___closed__13);
lean_inc(v_val_705_);
v___x_708_ = lean_array_push(v___x_707_, v_val_705_);
v___x_709_ = l_Array_append___redArg(v_args_704_, v___x_708_);
lean_dec_ref(v___x_708_);
v_args_686_ = v___x_709_;
v___y_687_ = v_a_499_;
goto v___jp_685_;
}
else
{
lean_object* v_a_710_; lean_object* v___x_711_; uint8_t v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
lean_dec_ref(v_args_704_);
lean_dec_ref(v_onOutput_498_);
lean_dec(v_source_x3f_497_);
lean_dec_ref(v_leanEnv_495_);
lean_dec(v_cwd_x3f_494_);
lean_dec_ref(v_lean_492_);
lean_dec(v_leanPath_491_);
lean_dec_ref(v_arts_489_);
lean_dec_ref(v_setupFile_488_);
lean_dec_ref(v_setup_487_);
lean_dec_ref(v_relLeanFile_486_);
v_a_710_ = lean_ctor_get(v___x_706_, 0);
lean_inc(v_a_710_);
lean_dec_ref_known(v___x_706_, 1);
v___x_711_ = lean_io_error_to_string(v_a_710_);
v___x_712_ = 3;
v___x_713_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_713_, 0, v___x_711_);
lean_ctor_set_uint8(v___x_713_, sizeof(void*)*1, v___x_712_);
v___x_714_ = lean_array_get_size(v_a_499_);
v___x_715_ = lean_array_push(v_a_499_, v___x_713_);
v___x_716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_716_, 0, v___x_714_);
lean_ctor_set(v___x_716_, 1, v___x_715_);
return v___x_716_;
}
}
else
{
v_args_686_ = v_args_704_;
v___y_687_ = v_a_499_;
goto v___jp_685_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___boxed(lean_object* v_leanFile_719_, lean_object* v_relLeanFile_720_, lean_object* v_setup_721_, lean_object* v_setupFile_722_, lean_object* v_arts_723_, lean_object* v_leanArgs_724_, lean_object* v_leanPath_725_, lean_object* v_lean_726_, lean_object* v_takeSlot_727_, lean_object* v_cwd_x3f_728_, lean_object* v_leanEnv_729_, lean_object* v_setupText_x3f_730_, lean_object* v_source_x3f_731_, lean_object* v_onOutput_732_, lean_object* v_a_733_, lean_object* v_a_734_){
_start:
{
uint8_t v_takeSlot_boxed_735_; lean_object* v_res_736_; 
v_takeSlot_boxed_735_ = lean_unbox(v_takeSlot_727_);
v_res_736_ = l_Lake_compileLeanModule(v_leanFile_719_, v_relLeanFile_720_, v_setup_721_, v_setupFile_722_, v_arts_723_, v_leanArgs_724_, v_leanPath_725_, v_lean_726_, v_takeSlot_boxed_735_, v_cwd_x3f_728_, v_leanEnv_729_, v_setupText_x3f_730_, v_source_x3f_731_, v_onOutput_732_, v_a_733_);
lean_dec(v_setupText_x3f_730_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Lake_ccEnv_spec__1(lean_object* v_as_739_){
_start:
{
lean_object* v___f_740_; lean_object* v___x_741_; 
v___f_740_ = ((lean_object*)(l_List_eraseDups___at___00Lake_ccEnv_spec__1___closed__0));
v___x_741_ = l_List_eraseDupsBy___redArg(v___f_740_, v_as_739_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(size_t v_sz_742_, size_t v_i_743_, lean_object* v_bs_744_){
_start:
{
uint8_t v___x_745_; 
v___x_745_ = lean_usize_dec_lt(v_i_743_, v_sz_742_);
if (v___x_745_ == 0)
{
return v_bs_744_;
}
else
{
lean_object* v_v_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v_str_751_; lean_object* v_startInclusive_752_; lean_object* v_endExclusive_753_; lean_object* v_bs_x27_754_; lean_object* v___x_755_; size_t v___x_756_; size_t v___x_757_; lean_object* v___x_758_; 
v_v_746_ = lean_array_uget_borrowed(v_bs_744_, v_i_743_);
v___x_747_ = lean_unsigned_to_nat(0u);
v___x_748_ = lean_string_utf8_byte_size(v_v_746_);
lean_inc(v_v_746_);
v___x_749_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_749_, 0, v_v_746_);
lean_ctor_set(v___x_749_, 1, v___x_747_);
lean_ctor_set(v___x_749_, 2, v___x_748_);
v___x_750_ = l_String_Slice_trimAscii(v___x_749_);
v_str_751_ = lean_ctor_get(v___x_750_, 0);
lean_inc_ref(v_str_751_);
v_startInclusive_752_ = lean_ctor_get(v___x_750_, 1);
lean_inc(v_startInclusive_752_);
v_endExclusive_753_ = lean_ctor_get(v___x_750_, 2);
lean_inc(v_endExclusive_753_);
lean_dec_ref(v___x_750_);
v_bs_x27_754_ = lean_array_uset(v_bs_744_, v_i_743_, v___x_747_);
v___x_755_ = lean_string_utf8_extract_fast(v_str_751_, v_startInclusive_752_, v_endExclusive_753_);
lean_dec(v_endExclusive_753_);
lean_dec(v_startInclusive_752_);
lean_dec_ref(v_str_751_);
v___x_756_ = ((size_t)1ULL);
v___x_757_ = lean_usize_add(v_i_743_, v___x_756_);
v___x_758_ = lean_array_uset(v_bs_x27_754_, v_i_743_, v___x_755_);
v_i_743_ = v___x_757_;
v_bs_744_ = v___x_758_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0___boxed(lean_object* v_sz_760_, lean_object* v_i_761_, lean_object* v_bs_762_){
_start:
{
size_t v_sz_boxed_763_; size_t v_i_boxed_764_; lean_object* v_res_765_; 
v_sz_boxed_763_ = lean_unbox_usize(v_sz_760_);
lean_dec(v_sz_760_);
v_i_boxed_764_ = lean_unbox_usize(v_i_761_);
lean_dec(v_i_761_);
v_res_765_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(v_sz_boxed_763_, v_i_boxed_764_, v_bs_762_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(lean_object* v_as_766_, size_t v_i_767_, size_t v_stop_768_, lean_object* v_b_769_){
_start:
{
lean_object* v___y_771_; uint8_t v___x_775_; 
v___x_775_ = lean_usize_dec_eq(v_i_767_, v_stop_768_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; uint8_t v___x_779_; 
v___x_776_ = lean_array_uget_borrowed(v_as_766_, v_i_767_);
v___x_777_ = lean_string_utf8_byte_size(v___x_776_);
v___x_778_ = lean_unsigned_to_nat(0u);
v___x_779_ = lean_nat_dec_eq(v___x_777_, v___x_778_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; 
lean_inc(v___x_776_);
v___x_780_ = lean_array_push(v_b_769_, v___x_776_);
v___y_771_ = v___x_780_;
goto v___jp_770_;
}
else
{
v___y_771_ = v_b_769_;
goto v___jp_770_;
}
}
else
{
return v_b_769_;
}
v___jp_770_:
{
size_t v___x_772_; size_t v___x_773_; 
v___x_772_ = ((size_t)1ULL);
v___x_773_ = lean_usize_add(v_i_767_, v___x_772_);
v_i_767_ = v___x_773_;
v_b_769_ = v___y_771_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4___boxed(lean_object* v_as_781_, lean_object* v_i_782_, lean_object* v_stop_783_, lean_object* v_b_784_){
_start:
{
size_t v_i_boxed_785_; size_t v_stop_boxed_786_; lean_object* v_res_787_; 
v_i_boxed_785_ = lean_unbox_usize(v_i_782_);
lean_dec(v_i_782_);
v_stop_boxed_786_ = lean_unbox_usize(v_stop_783_);
lean_dec(v_stop_783_);
v_res_787_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(v_as_781_, v_i_boxed_785_, v_stop_boxed_786_, v_b_784_);
lean_dec_ref(v_as_781_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(lean_object* v_hi_788_, lean_object* v_pivot_789_, lean_object* v_as_790_, lean_object* v_i_791_, lean_object* v_k_792_){
_start:
{
uint8_t v___x_793_; 
v___x_793_ = lean_nat_dec_lt(v_k_792_, v_hi_788_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; lean_object* v___x_795_; 
lean_dec(v_k_792_);
v___x_794_ = lean_array_fswap(v_as_790_, v_i_791_, v_hi_788_);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v_i_791_);
lean_ctor_set(v___x_795_, 1, v___x_794_);
return v___x_795_;
}
else
{
lean_object* v___x_796_; uint8_t v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; uint8_t v___x_801_; 
v___x_796_ = lean_array_fget_borrowed(v_as_790_, v_k_792_);
v___x_797_ = lean_string_compare(v___x_796_, v_pivot_789_);
v___x_798_ = lean_box(v___x_797_);
v___x_799_ = lean_obj_tag_nat(v___x_798_);
lean_dec(v___x_798_);
v___x_800_ = lean_unsigned_to_nat(0u);
v___x_801_ = lean_nat_dec_eq(v___x_799_, v___x_800_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_unsigned_to_nat(1u);
v___x_803_ = lean_nat_add(v_k_792_, v___x_802_);
lean_dec(v_k_792_);
v_k_792_ = v___x_803_;
goto _start;
}
else
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_805_ = lean_array_fswap(v_as_790_, v_i_791_, v_k_792_);
v___x_806_ = lean_unsigned_to_nat(1u);
v___x_807_ = lean_nat_add(v_i_791_, v___x_806_);
lean_dec(v_i_791_);
v___x_808_ = lean_nat_add(v_k_792_, v___x_806_);
lean_dec(v_k_792_);
v_as_790_ = v___x_805_;
v_i_791_ = v___x_807_;
v_k_792_ = v___x_808_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg___boxed(lean_object* v_hi_810_, lean_object* v_pivot_811_, lean_object* v_as_812_, lean_object* v_i_813_, lean_object* v_k_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_810_, v_pivot_811_, v_as_812_, v_i_813_, v_k_814_);
lean_dec_ref(v_pivot_811_);
lean_dec(v_hi_810_);
return v_res_815_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(lean_object* v_a_816_, lean_object* v_b_817_){
_start:
{
uint8_t v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_818_ = lean_string_compare(v_a_816_, v_b_817_);
v___x_819_ = lean_box(v___x_818_);
v___x_820_ = lean_obj_tag_nat(v___x_819_);
lean_dec(v___x_819_);
v___x_821_ = lean_unsigned_to_nat(0u);
v___x_822_ = lean_nat_dec_eq(v___x_820_, v___x_821_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0___boxed(lean_object* v_a_823_, lean_object* v_b_824_){
_start:
{
uint8_t v_res_825_; lean_object* v_r_826_; 
v_res_825_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v_a_823_, v_b_824_);
lean_dec_ref(v_b_824_);
lean_dec_ref(v_a_823_);
v_r_826_ = lean_box(v_res_825_);
return v_r_826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(lean_object* v_n_827_, lean_object* v_as_828_, lean_object* v_lo_829_, lean_object* v_hi_830_){
_start:
{
lean_object* v___y_832_; uint8_t v___x_842_; 
v___x_842_ = lean_nat_dec_lt(v_lo_829_, v_hi_830_);
if (v___x_842_ == 0)
{
lean_dec(v_lo_829_);
return v_as_828_;
}
else
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v_mid_845_; lean_object* v___y_847_; lean_object* v___y_853_; lean_object* v___x_858_; lean_object* v___x_859_; uint8_t v___x_860_; 
v___x_843_ = lean_nat_add(v_lo_829_, v_hi_830_);
v___x_844_ = lean_unsigned_to_nat(1u);
v_mid_845_ = lean_nat_shiftr(v___x_843_, v___x_844_);
lean_dec(v___x_843_);
v___x_858_ = lean_array_fget_borrowed(v_as_828_, v_mid_845_);
v___x_859_ = lean_array_fget_borrowed(v_as_828_, v_lo_829_);
v___x_860_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_858_, v___x_859_);
if (v___x_860_ == 0)
{
v___y_853_ = v_as_828_;
goto v___jp_852_;
}
else
{
lean_object* v___x_861_; 
v___x_861_ = lean_array_fswap(v_as_828_, v_lo_829_, v_mid_845_);
v___y_853_ = v___x_861_;
goto v___jp_852_;
}
v___jp_846_:
{
lean_object* v___x_848_; lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_848_ = lean_array_fget_borrowed(v___y_847_, v_mid_845_);
v___x_849_ = lean_array_fget_borrowed(v___y_847_, v_hi_830_);
v___x_850_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_848_, v___x_849_);
if (v___x_850_ == 0)
{
lean_dec(v_mid_845_);
v___y_832_ = v___y_847_;
goto v___jp_831_;
}
else
{
lean_object* v___x_851_; 
v___x_851_ = lean_array_fswap(v___y_847_, v_mid_845_, v_hi_830_);
lean_dec(v_mid_845_);
v___y_832_ = v___x_851_;
goto v___jp_831_;
}
}
v___jp_852_:
{
lean_object* v___x_854_; lean_object* v___x_855_; uint8_t v___x_856_; 
v___x_854_ = lean_array_fget_borrowed(v___y_853_, v_hi_830_);
v___x_855_ = lean_array_fget_borrowed(v___y_853_, v_lo_829_);
v___x_856_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_854_, v___x_855_);
if (v___x_856_ == 0)
{
v___y_847_ = v___y_853_;
goto v___jp_846_;
}
else
{
lean_object* v___x_857_; 
v___x_857_ = lean_array_fswap(v___y_853_, v_lo_829_, v_hi_830_);
v___y_847_ = v___x_857_;
goto v___jp_846_;
}
}
}
v___jp_831_:
{
lean_object* v_pivot_833_; lean_object* v___x_834_; lean_object* v_fst_835_; lean_object* v_snd_836_; uint8_t v___x_837_; 
v_pivot_833_ = lean_array_fget(v___y_832_, v_hi_830_);
lean_inc_n(v_lo_829_, 2);
v___x_834_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_830_, v_pivot_833_, v___y_832_, v_lo_829_, v_lo_829_);
lean_dec(v_pivot_833_);
v_fst_835_ = lean_ctor_get(v___x_834_, 0);
lean_inc(v_fst_835_);
v_snd_836_ = lean_ctor_get(v___x_834_, 1);
lean_inc(v_snd_836_);
lean_dec_ref(v___x_834_);
v___x_837_ = lean_nat_dec_le(v_hi_830_, v_fst_835_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_838_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_827_, v_snd_836_, v_lo_829_, v_fst_835_);
v___x_839_ = lean_unsigned_to_nat(1u);
v___x_840_ = lean_nat_add(v_fst_835_, v___x_839_);
lean_dec(v_fst_835_);
v_as_828_ = v___x_838_;
v_lo_829_ = v___x_840_;
goto _start;
}
else
{
lean_dec(v_fst_835_);
lean_dec(v_lo_829_);
return v_snd_836_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___boxed(lean_object* v_n_862_, lean_object* v_as_863_, lean_object* v_lo_864_, lean_object* v_hi_865_){
_start:
{
lean_object* v_res_866_; 
v_res_866_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_862_, v_as_863_, v_lo_864_, v_hi_865_);
lean_dec(v_hi_865_);
lean_dec(v_n_862_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(lean_object* v_as_867_, size_t v_i_868_, size_t v_stop_869_, lean_object* v_b_870_){
_start:
{
lean_object* v_val_873_; uint8_t v___x_877_; 
v___x_877_ = lean_usize_dec_eq(v_i_868_, v_stop_869_);
if (v___x_877_ == 0)
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = lean_array_uget_borrowed(v_as_867_, v_i_868_);
v___x_879_ = lean_io_getenv(v___x_878_);
if (lean_obj_tag(v___x_879_) == 0)
{
v_val_873_ = v_b_870_;
goto v___jp_872_;
}
else
{
lean_object* v_val_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v_val_880_ = lean_ctor_get(v___x_879_, 0);
lean_inc(v_val_880_);
lean_dec_ref_known(v___x_879_, 1);
lean_inc(v___x_878_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_878_);
lean_ctor_set(v___x_881_, 1, v_val_880_);
v___x_882_ = lean_array_push(v_b_870_, v___x_881_);
v_val_873_ = v___x_882_;
goto v___jp_872_;
}
}
else
{
return v_b_870_;
}
v___jp_872_:
{
size_t v___x_874_; size_t v___x_875_; 
v___x_874_ = ((size_t)1ULL);
v___x_875_ = lean_usize_add(v_i_868_, v___x_874_);
v_i_868_ = v___x_875_;
v_b_870_ = v_val_873_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2___boxed(lean_object* v_as_883_, lean_object* v_i_884_, lean_object* v_stop_885_, lean_object* v_b_886_, lean_object* v___y_887_){
_start:
{
size_t v_i_boxed_888_; size_t v_stop_boxed_889_; lean_object* v_res_890_; 
v_i_boxed_888_ = lean_unbox_usize(v_i_884_);
lean_dec(v_i_884_);
v_stop_boxed_889_ = lean_unbox_usize(v_stop_885_);
lean_dec(v_stop_885_);
v_res_890_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_883_, v_i_boxed_888_, v_stop_boxed_889_, v_b_886_);
lean_dec_ref(v_as_883_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2(lean_object* v_as_893_, lean_object* v_start_894_, lean_object* v_stop_895_){
_start:
{
lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_897_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
v___x_898_ = lean_nat_dec_lt(v_start_894_, v_stop_895_);
if (v___x_898_ == 0)
{
return v___x_897_;
}
else
{
lean_object* v___x_899_; uint8_t v___x_900_; 
v___x_899_ = lean_array_get_size(v_as_893_);
v___x_900_ = lean_nat_dec_le(v_stop_895_, v___x_899_);
if (v___x_900_ == 0)
{
uint8_t v___x_901_; 
v___x_901_ = lean_nat_dec_lt(v_start_894_, v___x_899_);
if (v___x_901_ == 0)
{
return v___x_897_;
}
else
{
size_t v___x_902_; size_t v___x_903_; lean_object* v___x_904_; 
v___x_902_ = lean_usize_of_nat(v_start_894_);
v___x_903_ = lean_usize_of_nat(v___x_899_);
v___x_904_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_893_, v___x_902_, v___x_903_, v___x_897_);
return v___x_904_;
}
}
else
{
size_t v___x_905_; size_t v___x_906_; lean_object* v___x_907_; 
v___x_905_ = lean_usize_of_nat(v_start_894_);
v___x_906_ = lean_usize_of_nat(v_stop_895_);
v___x_907_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_893_, v___x_905_, v___x_906_, v___x_897_);
return v___x_907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2___boxed(lean_object* v_as_908_, lean_object* v_start_909_, lean_object* v_stop_910_, lean_object* v___y_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v_as_908_, v_start_909_, v_stop_910_);
lean_dec(v_stop_910_);
lean_dec(v_start_909_);
lean_dec_ref(v_as_908_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_Lake_ccEnv(){
_start:
{
lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_918_ = ((lean_object*)(l_Lake_ccEnv___closed__0));
v___x_919_ = lean_io_getenv(v___x_918_);
if (lean_obj_tag(v___x_919_) == 1)
{
lean_object* v_val_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; size_t v_sz_926_; size_t v___x_927_; lean_object* v___x_928_; lean_object* v___y_930_; lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_943_; lean_object* v___y_944_; lean_object* v___y_945_; lean_object* v___y_946_; lean_object* v___y_949_; lean_object* v___x_955_; lean_object* v___x_956_; uint8_t v___x_957_; 
v_val_920_ = lean_ctor_get(v___x_919_, 0);
lean_inc(v_val_920_);
lean_dec_ref_known(v___x_919_, 1);
v___x_921_ = ((lean_object*)(l_Lake_ccEnv___closed__1));
v___x_922_ = lean_unsigned_to_nat(0u);
v___x_923_ = lean_box(0);
v___x_924_ = l_String_splitOnAux(v_val_920_, v___x_921_, v___x_922_, v___x_922_, v___x_922_, v___x_923_);
lean_dec(v_val_920_);
v___x_925_ = lean_array_mk(v___x_924_);
v_sz_926_ = lean_array_size(v___x_925_);
v___x_927_ = ((size_t)0ULL);
v___x_928_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(v_sz_926_, v___x_927_, v___x_925_);
v___x_955_ = lean_array_get_size(v___x_928_);
v___x_956_ = ((lean_object*)(l_Lake_ccEnv___closed__2));
v___x_957_ = lean_nat_dec_lt(v___x_922_, v___x_955_);
if (v___x_957_ == 0)
{
lean_dec_ref(v___x_928_);
v___y_949_ = v___x_956_;
goto v___jp_948_;
}
else
{
size_t v___x_958_; lean_object* v___x_959_; 
v___x_958_ = lean_usize_of_nat(v___x_955_);
v___x_959_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(v___x_928_, v___x_927_, v___x_958_, v___x_956_);
lean_dec_ref(v___x_928_);
v___y_949_ = v___x_959_;
goto v___jp_948_;
}
v___jp_929_:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_931_ = lean_array_to_list(v___y_930_);
v___x_932_ = l_List_eraseDups___at___00Lake_ccEnv_spec__1(v___x_931_);
v___x_933_ = lean_array_mk(v___x_932_);
v___x_934_ = lean_array_get_size(v___x_933_);
v___x_935_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_933_, v___x_922_, v___x_934_);
lean_dec_ref(v___x_933_);
return v___x_935_;
}
v___jp_936_:
{
lean_object* v___x_941_; 
v___x_941_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v___y_938_, v___y_939_, v___y_937_, v___y_940_);
lean_dec(v___y_940_);
lean_dec(v___y_938_);
v___y_930_ = v___x_941_;
goto v___jp_929_;
}
v___jp_942_:
{
uint8_t v___x_947_; 
v___x_947_ = lean_nat_dec_le(v___y_946_, v___y_943_);
if (v___x_947_ == 0)
{
lean_dec(v___y_943_);
lean_inc(v___y_946_);
v___y_937_ = v___y_946_;
v___y_938_ = v___y_944_;
v___y_939_ = v___y_945_;
v___y_940_ = v___y_946_;
goto v___jp_936_;
}
else
{
v___y_937_ = v___y_946_;
v___y_938_ = v___y_944_;
v___y_939_ = v___y_945_;
v___y_940_ = v___y_943_;
goto v___jp_936_;
}
}
v___jp_948_:
{
lean_object* v___x_950_; uint8_t v___x_951_; 
v___x_950_ = lean_array_get_size(v___y_949_);
v___x_951_ = lean_nat_dec_eq(v___x_950_, v___x_922_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; lean_object* v___x_953_; uint8_t v___x_954_; 
v___x_952_ = lean_unsigned_to_nat(1u);
v___x_953_ = lean_nat_sub(v___x_950_, v___x_952_);
v___x_954_ = lean_nat_dec_le(v___x_922_, v___x_953_);
if (v___x_954_ == 0)
{
lean_inc(v___x_953_);
v___y_943_ = v___x_953_;
v___y_944_ = v___x_950_;
v___y_945_ = v___y_949_;
v___y_946_ = v___x_953_;
goto v___jp_942_;
}
else
{
v___y_943_ = v___x_953_;
v___y_944_ = v___x_950_;
v___y_945_ = v___y_949_;
v___y_946_ = v___x_922_;
goto v___jp_942_;
}
}
else
{
v___y_930_ = v___y_949_;
goto v___jp_929_;
}
}
}
else
{
lean_object* v___x_960_; 
lean_dec(v___x_919_);
v___x_960_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
return v___x_960_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ccEnv___boxed(lean_object* v_a_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_Lake_ccEnv();
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3(lean_object* v_n_963_, lean_object* v_as_964_, lean_object* v_lo_965_, lean_object* v_hi_966_, lean_object* v_w_967_, lean_object* v_hlo_968_, lean_object* v_hhi_969_){
_start:
{
lean_object* v___x_970_; 
v___x_970_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_963_, v_as_964_, v_lo_965_, v_hi_966_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___boxed(lean_object* v_n_971_, lean_object* v_as_972_, lean_object* v_lo_973_, lean_object* v_hi_974_, lean_object* v_w_975_, lean_object* v_hlo_976_, lean_object* v_hhi_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3(v_n_971_, v_as_972_, v_lo_973_, v_hi_974_, v_w_975_, v_hlo_976_, v_hhi_977_);
lean_dec(v_hi_974_);
lean_dec(v_n_971_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4(lean_object* v_n_979_, lean_object* v_lo_980_, lean_object* v_hi_981_, lean_object* v_hhi_982_, lean_object* v_pivot_983_, lean_object* v_as_984_, lean_object* v_i_985_, lean_object* v_k_986_, lean_object* v_ilo_987_, lean_object* v_ik_988_, lean_object* v_w_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_981_, v_pivot_983_, v_as_984_, v_i_985_, v_k_986_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___boxed(lean_object* v_n_991_, lean_object* v_lo_992_, lean_object* v_hi_993_, lean_object* v_hhi_994_, lean_object* v_pivot_995_, lean_object* v_as_996_, lean_object* v_i_997_, lean_object* v_k_998_, lean_object* v_ilo_999_, lean_object* v_ik_1000_, lean_object* v_w_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4(v_n_991_, v_lo_992_, v_hi_993_, v_hhi_994_, v_pivot_995_, v_as_996_, v_i_997_, v_k_998_, v_ilo_999_, v_ik_1000_, v_w_1001_);
lean_dec_ref(v_pivot_995_);
lean_dec(v_hi_993_);
lean_dec(v_lo_992_);
lean_dec(v_n_991_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(uint8_t v___y_1051_, lean_object* v_as_1052_, size_t v_i_1053_, size_t v_stop_1054_, lean_object* v_b_1055_){
_start:
{
lean_object* v_val_1058_; uint8_t v___x_1062_; 
v___x_1062_ = lean_usize_dec_eq(v_i_1053_, v_stop_1054_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; 
v___x_1063_ = lean_array_uget_borrowed(v_as_1052_, v_i_1053_);
if (v___y_1051_ == 0)
{
goto v___jp_1064_;
}
else
{
lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = ((lean_object*)(l_Lake_leanRuntimeVars___closed__0));
v___x_1070_ = lean_string_dec_eq(v___x_1063_, v___x_1069_);
if (v___x_1070_ == 0)
{
goto v___jp_1064_;
}
else
{
v_val_1058_ = v_b_1055_;
goto v___jp_1057_;
}
}
v___jp_1064_:
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_io_getenv(v___x_1063_);
if (lean_obj_tag(v___x_1065_) == 0)
{
v_val_1058_ = v_b_1055_;
goto v___jp_1057_;
}
else
{
lean_object* v_val_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
v_val_1066_ = lean_ctor_get(v___x_1065_, 0);
lean_inc(v_val_1066_);
lean_dec_ref_known(v___x_1065_, 1);
lean_inc(v___x_1063_);
v___x_1067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1063_);
lean_ctor_set(v___x_1067_, 1, v_val_1066_);
v___x_1068_ = lean_array_push(v_b_1055_, v___x_1067_);
v_val_1058_ = v___x_1068_;
goto v___jp_1057_;
}
}
}
else
{
return v_b_1055_;
}
v___jp_1057_:
{
size_t v___x_1059_; size_t v___x_1060_; 
v___x_1059_ = ((size_t)1ULL);
v___x_1060_ = lean_usize_add(v_i_1053_, v___x_1059_);
v_i_1053_ = v___x_1060_;
v_b_1055_ = v_val_1058_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0___boxed(lean_object* v___y_1071_, lean_object* v_as_1072_, lean_object* v_i_1073_, lean_object* v_stop_1074_, lean_object* v_b_1075_, lean_object* v___y_1076_){
_start:
{
uint8_t v___y_661__boxed_1077_; size_t v_i_boxed_1078_; size_t v_stop_boxed_1079_; lean_object* v_res_1080_; 
v___y_661__boxed_1077_ = lean_unbox(v___y_1071_);
v_i_boxed_1078_ = lean_unbox_usize(v_i_1073_);
lean_dec(v_i_1073_);
v_stop_boxed_1079_ = lean_unbox_usize(v_stop_1074_);
lean_dec(v_stop_1074_);
v_res_1080_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_661__boxed_1077_, v_as_1072_, v_i_boxed_1078_, v_stop_boxed_1079_, v_b_1075_);
lean_dec_ref(v_as_1072_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(uint8_t v___y_1081_, lean_object* v_as_1082_, lean_object* v_start_1083_, lean_object* v_stop_1084_){
_start:
{
lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1086_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
v___x_1087_ = lean_nat_dec_lt(v_start_1083_, v_stop_1084_);
if (v___x_1087_ == 0)
{
return v___x_1086_;
}
else
{
lean_object* v___x_1088_; uint8_t v___x_1089_; 
v___x_1088_ = lean_array_get_size(v_as_1082_);
v___x_1089_ = lean_nat_dec_le(v_stop_1084_, v___x_1088_);
if (v___x_1089_ == 0)
{
uint8_t v___x_1090_; 
v___x_1090_ = lean_nat_dec_lt(v_start_1083_, v___x_1088_);
if (v___x_1090_ == 0)
{
return v___x_1086_;
}
else
{
size_t v___x_1091_; size_t v___x_1092_; lean_object* v___x_1093_; 
v___x_1091_ = lean_usize_of_nat(v_start_1083_);
v___x_1092_ = lean_usize_of_nat(v___x_1088_);
v___x_1093_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_1081_, v_as_1082_, v___x_1091_, v___x_1092_, v___x_1086_);
return v___x_1093_;
}
}
else
{
size_t v___x_1094_; size_t v___x_1095_; lean_object* v___x_1096_; 
v___x_1094_ = lean_usize_of_nat(v_start_1083_);
v___x_1095_ = lean_usize_of_nat(v_stop_1084_);
v___x_1096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_1081_, v_as_1082_, v___x_1094_, v___x_1095_, v___x_1086_);
return v___x_1096_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0___boxed(lean_object* v___y_1097_, lean_object* v_as_1098_, lean_object* v_start_1099_, lean_object* v_stop_1100_, lean_object* v___y_1101_){
_start:
{
uint8_t v___y_697__boxed_1102_; lean_object* v_res_1103_; 
v___y_697__boxed_1102_ = lean_unbox(v___y_1097_);
v_res_1103_ = l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(v___y_697__boxed_1102_, v_as_1098_, v_start_1099_, v_stop_1100_);
lean_dec(v_stop_1100_);
lean_dec(v_start_1099_);
lean_dec_ref(v_as_1098_);
return v_res_1103_;
}
}
static lean_object* _init_l_Lake_leanRuntimeEnv___closed__0(void){
_start:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; 
v___x_1104_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1105_ = lean_array_get_size(v___x_1104_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv(){
_start:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___y_1110_; uint8_t v___x_1115_; 
v___x_1107_ = l_Lake_panicGuardVar;
v___x_1108_ = lean_io_getenv(v___x_1107_);
v___x_1115_ = l_System_Platform_isWindows;
if (v___x_1115_ == 0)
{
if (lean_obj_tag(v___x_1108_) == 0)
{
v___y_1110_ = v___x_1115_;
goto v___jp_1109_;
}
else
{
uint8_t v___x_1116_; 
lean_dec_ref_known(v___x_1108_, 1);
v___x_1116_ = 1;
v___y_1110_ = v___x_1116_;
goto v___jp_1109_;
}
}
else
{
uint8_t v___x_1117_; 
lean_dec(v___x_1108_);
v___x_1117_ = 0;
v___y_1110_ = v___x_1117_;
goto v___jp_1109_;
}
v___jp_1109_:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1111_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1112_ = lean_unsigned_to_nat(0u);
v___x_1113_ = lean_obj_once(&l_Lake_leanRuntimeEnv___closed__0, &l_Lake_leanRuntimeEnv___closed__0_once, _init_l_Lake_leanRuntimeEnv___closed__0);
v___x_1114_ = l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(v___y_1110_, v___x_1111_, v___x_1112_, v___x_1113_);
return v___x_1114_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv___boxed(lean_object* v_a_1118_){
_start:
{
lean_object* v_res_1119_; 
v_res_1119_ = l_Lake_leanRuntimeEnv();
return v_res_1119_;
}
}
static lean_object* _init_l_Lake_usageTestEnv___closed__0(void){
_start:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = ((lean_object*)(l_Lake_usageTestVars));
v___x_1121_ = lean_array_get_size(v___x_1120_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageTestEnv(){
_start:
{
lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1123_ = ((lean_object*)(l_Lake_usageTestVars));
v___x_1124_ = lean_unsigned_to_nat(0u);
v___x_1125_ = lean_obj_once(&l_Lake_usageTestEnv___closed__0, &l_Lake_usageTestEnv___closed__0_once, _init_l_Lake_usageTestEnv___closed__0);
v___x_1126_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_1123_, v___x_1124_, v___x_1125_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageTestEnv___boxed(lean_object* v_a_1127_){
_start:
{
lean_object* v_res_1128_; 
v_res_1128_ = l_Lake_usageTestEnv();
return v_res_1128_;
}
}
static lean_object* _init_l_Lake_usageKeyedTestEnv___closed__0(void){
_start:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1129_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1130_ = lean_array_get_size(v___x_1129_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv(){
_start:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1132_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1133_ = lean_unsigned_to_nat(0u);
v___x_1134_ = lean_obj_once(&l_Lake_usageKeyedTestEnv___closed__0, &l_Lake_usageKeyedTestEnv___closed__0_once, _init_l_Lake_usageKeyedTestEnv___closed__0);
v___x_1135_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_1132_, v___x_1133_, v___x_1134_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv___boxed(lean_object* v_a_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l_Lake_usageKeyedTestEnv();
return v_res_1137_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(lean_object* v_as_1139_, size_t v_i_1140_, size_t v_stop_1141_){
_start:
{
uint8_t v___x_1142_; 
v___x_1142_ = lean_usize_dec_eq(v_i_1140_, v_stop_1141_);
if (v___x_1142_ == 0)
{
lean_object* v___x_1143_; lean_object* v_fst_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
v___x_1143_ = lean_array_uget_borrowed(v_as_1139_, v_i_1140_);
v_fst_1144_ = lean_ctor_get(v___x_1143_, 0);
v___x_1145_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1146_ = lean_string_dec_eq(v_fst_1144_, v___x_1145_);
if (v___x_1146_ == 0)
{
size_t v___x_1147_; size_t v___x_1148_; 
v___x_1147_ = ((size_t)1ULL);
v___x_1148_ = lean_usize_add(v_i_1140_, v___x_1147_);
v_i_1140_ = v___x_1148_;
goto _start;
}
else
{
return v___x_1146_;
}
}
else
{
uint8_t v___x_1150_; 
v___x_1150_ = 0;
return v___x_1150_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___boxed(lean_object* v_as_1151_, lean_object* v_i_1152_, lean_object* v_stop_1153_){
_start:
{
size_t v_i_boxed_1154_; size_t v_stop_boxed_1155_; uint8_t v_res_1156_; lean_object* v_r_1157_; 
v_i_boxed_1154_ = lean_unbox_usize(v_i_1152_);
lean_dec(v_i_1152_);
v_stop_boxed_1155_ = lean_unbox_usize(v_stop_1153_);
lean_dec(v_stop_1153_);
v_res_1156_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(v_as_1151_, v_i_boxed_1154_, v_stop_boxed_1155_);
lean_dec_ref(v_as_1151_);
v_r_1157_ = lean_box(v_res_1156_);
return v_r_1157_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(lean_object* v___x_1159_, size_t v_sz_1160_, size_t v_i_1161_, lean_object* v_bs_1162_){
_start:
{
uint8_t v___x_1163_; 
v___x_1163_ = lean_usize_dec_lt(v_i_1161_, v_sz_1160_);
if (v___x_1163_ == 0)
{
lean_dec_ref(v___x_1159_);
return v_bs_1162_;
}
else
{
lean_object* v_v_1164_; lean_object* v_fst_1165_; lean_object* v_snd_1166_; lean_object* v___x_1167_; lean_object* v_bs_x27_1168_; lean_object* v___y_1170_; lean_object* v___x_1175_; uint8_t v___x_1176_; 
v_v_1164_ = lean_array_uget(v_bs_1162_, v_i_1161_);
v_fst_1165_ = lean_ctor_get(v_v_1164_, 0);
v_snd_1166_ = lean_ctor_get(v_v_1164_, 1);
v___x_1167_ = lean_unsigned_to_nat(0u);
v_bs_x27_1168_ = lean_array_uset(v_bs_1162_, v_i_1161_, v___x_1167_);
v___x_1175_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1176_ = lean_string_dec_eq(v_fst_1165_, v___x_1175_);
if (v___x_1176_ == 0)
{
v___y_1170_ = v_v_1164_;
goto v___jp_1169_;
}
else
{
lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1186_; 
lean_inc(v_snd_1166_);
lean_inc(v_fst_1165_);
v_isSharedCheck_1186_ = !lean_is_exclusive(v_v_1164_);
if (v_isSharedCheck_1186_ == 0)
{
lean_object* v_unused_1187_; lean_object* v_unused_1188_; 
v_unused_1187_ = lean_ctor_get(v_v_1164_, 1);
lean_dec(v_unused_1187_);
v_unused_1188_ = lean_ctor_get(v_v_1164_, 0);
lean_dec(v_unused_1188_);
v___x_1178_ = v_v_1164_;
v_isShared_1179_ = v_isSharedCheck_1186_;
goto v_resetjp_1177_;
}
else
{
lean_dec(v_v_1164_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1186_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1184_; 
v___x_1180_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___closed__0));
lean_inc_ref(v___x_1159_);
v___x_1181_ = lean_string_append(v___x_1159_, v___x_1180_);
v___x_1182_ = lean_string_append(v___x_1181_, v_snd_1166_);
lean_dec(v_snd_1166_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 1, v___x_1182_);
v___x_1184_ = v___x_1178_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v_fst_1165_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v___x_1182_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
v___y_1170_ = v___x_1184_;
goto v___jp_1169_;
}
}
}
v___jp_1169_:
{
size_t v___x_1171_; size_t v___x_1172_; lean_object* v___x_1173_; 
v___x_1171_ = ((size_t)1ULL);
v___x_1172_ = lean_usize_add(v_i_1161_, v___x_1171_);
v___x_1173_ = lean_array_uset(v_bs_x27_1168_, v_i_1161_, v___y_1170_);
v_i_1161_ = v___x_1172_;
v_bs_1162_ = v___x_1173_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___boxed(lean_object* v___x_1189_, lean_object* v_sz_1190_, lean_object* v_i_1191_, lean_object* v_bs_1192_){
_start:
{
size_t v_sz_boxed_1193_; size_t v_i_boxed_1194_; lean_object* v_res_1195_; 
v_sz_boxed_1193_ = lean_unbox_usize(v_sz_1190_);
lean_dec(v_sz_1190_);
v_i_boxed_1194_ = lean_unbox_usize(v_i_1191_);
lean_dec(v_i_1191_);
v_res_1195_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(v___x_1189_, v_sz_boxed_1193_, v_i_boxed_1194_, v_bs_1192_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileEnvOf(lean_object* v_leanEnv_1198_, lean_object* v_sysroot_1199_){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1201_ = l_Lake_usageTestEnv();
v___x_1202_ = l_Lake_leanRuntimeEnv();
v___x_1203_ = l_Array_append___redArg(v_leanEnv_1198_, v___x_1201_);
lean_dec_ref(v___x_1201_);
v___x_1204_ = l_Array_append___redArg(v___x_1203_, v___x_1202_);
lean_dec_ref(v___x_1202_);
v___x_1205_ = l_System_Platform_isLinux;
if (v___x_1205_ == 0)
{
lean_dec_ref(v_sysroot_1199_);
return v___x_1204_;
}
else
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1214_; lean_object* v___x_1215_; uint8_t v___x_1216_; 
v___x_1206_ = ((lean_object*)(l_Lake_compileEnvOf___closed__0));
v___x_1207_ = l_Lake_joinRelative(v_sysroot_1199_, v___x_1206_);
v___x_1208_ = ((lean_object*)(l_Lake_compileEnvOf___closed__1));
v___x_1209_ = l_Lake_joinRelative(v___x_1207_, v___x_1208_);
v___x_1214_ = lean_unsigned_to_nat(0u);
v___x_1215_ = lean_array_get_size(v___x_1204_);
v___x_1216_ = lean_nat_dec_lt(v___x_1214_, v___x_1215_);
if (v___x_1216_ == 0)
{
goto v___jp_1210_;
}
else
{
if (v___x_1216_ == 0)
{
goto v___jp_1210_;
}
else
{
size_t v___x_1217_; size_t v___x_1218_; uint8_t v___x_1219_; 
v___x_1217_ = ((size_t)0ULL);
v___x_1218_ = lean_usize_of_nat(v___x_1215_);
v___x_1219_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(v___x_1204_, v___x_1217_, v___x_1218_);
if (v___x_1219_ == 0)
{
goto v___jp_1210_;
}
else
{
size_t v_sz_1220_; lean_object* v___x_1221_; 
v_sz_1220_ = lean_array_size(v___x_1204_);
v___x_1221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(v___x_1209_, v_sz_1220_, v___x_1217_, v___x_1204_);
return v___x_1221_;
}
}
}
v___jp_1210_:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1211_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v___x_1211_);
lean_ctor_set(v___x_1212_, 1, v___x_1209_);
v___x_1213_ = lean_array_push(v___x_1204_, v___x_1212_);
return v___x_1213_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileEnvOf___boxed(lean_object* v_leanEnv_1222_, lean_object* v_sysroot_1223_, lean_object* v_a_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = l_Lake_compileEnvOf(v_leanEnv_1222_, v_sysroot_1223_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(size_t v_sz_1226_, size_t v_i_1227_, lean_object* v_bs_1228_){
_start:
{
uint8_t v___x_1229_; 
v___x_1229_ = lean_usize_dec_lt(v_i_1227_, v_sz_1226_);
if (v___x_1229_ == 0)
{
return v_bs_1228_;
}
else
{
lean_object* v_v_1230_; lean_object* v_fst_1231_; lean_object* v___x_1232_; lean_object* v_bs_x27_1233_; size_t v___x_1234_; size_t v___x_1235_; lean_object* v___x_1236_; 
v_v_1230_ = lean_array_uget_borrowed(v_bs_1228_, v_i_1227_);
v_fst_1231_ = lean_ctor_get(v_v_1230_, 0);
lean_inc(v_fst_1231_);
v___x_1232_ = lean_unsigned_to_nat(0u);
v_bs_x27_1233_ = lean_array_uset(v_bs_1228_, v_i_1227_, v___x_1232_);
v___x_1234_ = ((size_t)1ULL);
v___x_1235_ = lean_usize_add(v_i_1227_, v___x_1234_);
v___x_1236_ = lean_array_uset(v_bs_x27_1233_, v_i_1227_, v_fst_1231_);
v_i_1227_ = v___x_1235_;
v_bs_1228_ = v___x_1236_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1___boxed(lean_object* v_sz_1238_, lean_object* v_i_1239_, lean_object* v_bs_1240_){
_start:
{
size_t v_sz_boxed_1241_; size_t v_i_boxed_1242_; lean_object* v_res_1243_; 
v_sz_boxed_1241_ = lean_unbox_usize(v_sz_1238_);
lean_dec(v_sz_1238_);
v_i_boxed_1242_ = lean_unbox_usize(v_i_1239_);
lean_dec(v_i_1239_);
v_res_1243_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(v_sz_boxed_1241_, v_i_boxed_1242_, v_bs_1240_);
return v_res_1243_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(lean_object* v_a_1244_, lean_object* v_x_1245_){
_start:
{
if (lean_obj_tag(v_x_1245_) == 0)
{
uint8_t v___x_1246_; 
v___x_1246_ = 0;
return v___x_1246_;
}
else
{
lean_object* v_key_1247_; lean_object* v_tail_1248_; uint8_t v___x_1249_; 
v_key_1247_ = lean_ctor_get(v_x_1245_, 0);
v_tail_1248_ = lean_ctor_get(v_x_1245_, 2);
v___x_1249_ = lean_string_dec_eq(v_key_1247_, v_a_1244_);
if (v___x_1249_ == 0)
{
v_x_1245_ = v_tail_1248_;
goto _start;
}
else
{
return v___x_1249_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg___boxed(lean_object* v_a_1251_, lean_object* v_x_1252_){
_start:
{
uint8_t v_res_1253_; lean_object* v_r_1254_; 
v_res_1253_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1251_, v_x_1252_);
lean_dec(v_x_1252_);
lean_dec_ref(v_a_1251_);
v_r_1254_ = lean_box(v_res_1253_);
return v_r_1254_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_1255_, lean_object* v_x_1256_){
_start:
{
if (lean_obj_tag(v_x_1256_) == 0)
{
return v_x_1255_;
}
else
{
lean_object* v_key_1257_; lean_object* v_value_1258_; lean_object* v_tail_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1282_; 
v_key_1257_ = lean_ctor_get(v_x_1256_, 0);
v_value_1258_ = lean_ctor_get(v_x_1256_, 1);
v_tail_1259_ = lean_ctor_get(v_x_1256_, 2);
v_isSharedCheck_1282_ = !lean_is_exclusive(v_x_1256_);
if (v_isSharedCheck_1282_ == 0)
{
v___x_1261_ = v_x_1256_;
v_isShared_1262_ = v_isSharedCheck_1282_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_tail_1259_);
lean_inc(v_value_1258_);
lean_inc(v_key_1257_);
lean_dec(v_x_1256_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1282_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v___x_1263_; uint64_t v___x_1264_; uint64_t v___x_1265_; uint64_t v___x_1266_; uint64_t v_fold_1267_; uint64_t v___x_1268_; uint64_t v___x_1269_; uint64_t v___x_1270_; size_t v___x_1271_; size_t v___x_1272_; size_t v___x_1273_; size_t v___x_1274_; size_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1278_; 
v___x_1263_ = lean_array_get_size(v_x_1255_);
v___x_1264_ = lean_string_hash(v_key_1257_);
v___x_1265_ = 32ULL;
v___x_1266_ = lean_uint64_shift_right(v___x_1264_, v___x_1265_);
v_fold_1267_ = lean_uint64_xor(v___x_1264_, v___x_1266_);
v___x_1268_ = 16ULL;
v___x_1269_ = lean_uint64_shift_right(v_fold_1267_, v___x_1268_);
v___x_1270_ = lean_uint64_xor(v_fold_1267_, v___x_1269_);
v___x_1271_ = lean_uint64_to_usize(v___x_1270_);
v___x_1272_ = lean_usize_of_nat(v___x_1263_);
v___x_1273_ = ((size_t)1ULL);
v___x_1274_ = lean_usize_sub(v___x_1272_, v___x_1273_);
v___x_1275_ = lean_usize_land(v___x_1271_, v___x_1274_);
v___x_1276_ = lean_array_uget_borrowed(v_x_1255_, v___x_1275_);
lean_inc(v___x_1276_);
if (v_isShared_1262_ == 0)
{
lean_ctor_set(v___x_1261_, 2, v___x_1276_);
v___x_1278_ = v___x_1261_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v_key_1257_);
lean_ctor_set(v_reuseFailAlloc_1281_, 1, v_value_1258_);
lean_ctor_set(v_reuseFailAlloc_1281_, 2, v___x_1276_);
v___x_1278_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
lean_object* v___x_1279_; 
v___x_1279_ = lean_array_uset(v_x_1255_, v___x_1275_, v___x_1278_);
v_x_1255_ = v___x_1279_;
v_x_1256_ = v_tail_1259_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1283_, lean_object* v_source_1284_, lean_object* v_target_1285_){
_start:
{
lean_object* v___x_1286_; uint8_t v___x_1287_; 
v___x_1286_ = lean_array_get_size(v_source_1284_);
v___x_1287_ = lean_nat_dec_lt(v_i_1283_, v___x_1286_);
if (v___x_1287_ == 0)
{
lean_dec_ref(v_source_1284_);
lean_dec(v_i_1283_);
return v_target_1285_;
}
else
{
lean_object* v_es_1288_; lean_object* v___x_1289_; lean_object* v_source_1290_; lean_object* v_target_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
v_es_1288_ = lean_array_fget(v_source_1284_, v_i_1283_);
v___x_1289_ = lean_box(0);
v_source_1290_ = lean_array_fset(v_source_1284_, v_i_1283_, v___x_1289_);
v_target_1291_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(v_target_1285_, v_es_1288_);
v___x_1292_ = lean_unsigned_to_nat(1u);
v___x_1293_ = lean_nat_add(v_i_1283_, v___x_1292_);
lean_dec(v_i_1283_);
v_i_1283_ = v___x_1293_;
v_source_1284_ = v_source_1290_;
v_target_1285_ = v_target_1291_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(lean_object* v_data_1295_){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v_nbuckets_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1296_ = lean_array_get_size(v_data_1295_);
v___x_1297_ = lean_unsigned_to_nat(2u);
v_nbuckets_1298_ = lean_nat_mul(v___x_1296_, v___x_1297_);
v___x_1299_ = lean_unsigned_to_nat(0u);
v___x_1300_ = lean_box(0);
v___x_1301_ = lean_mk_array(v_nbuckets_1298_, v___x_1300_);
v___x_1302_ = lean_array_propagate_mark(v_data_1295_, v___x_1301_);
v___x_1303_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(v___x_1299_, v_data_1295_, v___x_1302_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(lean_object* v_m_1304_, lean_object* v_a_1305_, lean_object* v_b_1306_){
_start:
{
lean_object* v_size_1307_; lean_object* v_buckets_1308_; lean_object* v___x_1309_; uint64_t v___x_1310_; uint64_t v___x_1311_; uint64_t v___x_1312_; uint64_t v_fold_1313_; uint64_t v___x_1314_; uint64_t v___x_1315_; uint64_t v___x_1316_; size_t v___x_1317_; size_t v___x_1318_; size_t v___x_1319_; size_t v___x_1320_; size_t v___x_1321_; lean_object* v_bkt_1322_; uint8_t v___x_1323_; 
v_size_1307_ = lean_ctor_get(v_m_1304_, 0);
v_buckets_1308_ = lean_ctor_get(v_m_1304_, 1);
v___x_1309_ = lean_array_get_size(v_buckets_1308_);
v___x_1310_ = lean_string_hash(v_a_1305_);
v___x_1311_ = 32ULL;
v___x_1312_ = lean_uint64_shift_right(v___x_1310_, v___x_1311_);
v_fold_1313_ = lean_uint64_xor(v___x_1310_, v___x_1312_);
v___x_1314_ = 16ULL;
v___x_1315_ = lean_uint64_shift_right(v_fold_1313_, v___x_1314_);
v___x_1316_ = lean_uint64_xor(v_fold_1313_, v___x_1315_);
v___x_1317_ = lean_uint64_to_usize(v___x_1316_);
v___x_1318_ = lean_usize_of_nat(v___x_1309_);
v___x_1319_ = ((size_t)1ULL);
v___x_1320_ = lean_usize_sub(v___x_1318_, v___x_1319_);
v___x_1321_ = lean_usize_land(v___x_1317_, v___x_1320_);
v_bkt_1322_ = lean_array_uget_borrowed(v_buckets_1308_, v___x_1321_);
v___x_1323_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1305_, v_bkt_1322_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1344_; 
lean_inc_ref(v_buckets_1308_);
lean_inc(v_size_1307_);
v_isSharedCheck_1344_ = !lean_is_exclusive(v_m_1304_);
if (v_isSharedCheck_1344_ == 0)
{
lean_object* v_unused_1345_; lean_object* v_unused_1346_; 
v_unused_1345_ = lean_ctor_get(v_m_1304_, 1);
lean_dec(v_unused_1345_);
v_unused_1346_ = lean_ctor_get(v_m_1304_, 0);
lean_dec(v_unused_1346_);
v___x_1325_ = v_m_1304_;
v_isShared_1326_ = v_isSharedCheck_1344_;
goto v_resetjp_1324_;
}
else
{
lean_dec(v_m_1304_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1344_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1327_; lean_object* v_size_x27_1328_; lean_object* v___x_1329_; lean_object* v_buckets_x27_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; uint8_t v___x_1336_; 
v___x_1327_ = lean_unsigned_to_nat(1u);
v_size_x27_1328_ = lean_nat_add(v_size_1307_, v___x_1327_);
lean_dec(v_size_1307_);
lean_inc(v_bkt_1322_);
v___x_1329_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1329_, 0, v_a_1305_);
lean_ctor_set(v___x_1329_, 1, v_b_1306_);
lean_ctor_set(v___x_1329_, 2, v_bkt_1322_);
v_buckets_x27_1330_ = lean_array_uset(v_buckets_1308_, v___x_1321_, v___x_1329_);
v___x_1331_ = lean_unsigned_to_nat(4u);
v___x_1332_ = lean_nat_mul(v_size_x27_1328_, v___x_1331_);
v___x_1333_ = lean_unsigned_to_nat(3u);
v___x_1334_ = lean_nat_div(v___x_1332_, v___x_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_array_get_size(v_buckets_x27_1330_);
v___x_1336_ = lean_nat_dec_le(v___x_1334_, v___x_1335_);
lean_dec(v___x_1334_);
if (v___x_1336_ == 0)
{
lean_object* v_val_1337_; lean_object* v___x_1339_; 
v_val_1337_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(v_buckets_x27_1330_);
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v_val_1337_);
lean_ctor_set(v___x_1325_, 0, v_size_x27_1328_);
v___x_1339_ = v___x_1325_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_size_x27_1328_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v_val_1337_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
else
{
lean_object* v___x_1342_; 
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v_buckets_x27_1330_);
lean_ctor_set(v___x_1325_, 0, v_size_x27_1328_);
v___x_1342_ = v___x_1325_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v_size_x27_1328_);
lean_ctor_set(v_reuseFailAlloc_1343_, 1, v_buckets_x27_1330_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
}
}
else
{
lean_dec(v_b_1306_);
lean_dec_ref(v_a_1305_);
return v_m_1304_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(lean_object* v_as_1347_, size_t v_i_1348_, size_t v_stop_1349_, lean_object* v_b_1350_){
_start:
{
uint8_t v___x_1351_; 
v___x_1351_ = lean_usize_dec_eq(v_i_1348_, v_stop_1349_);
if (v___x_1351_ == 0)
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; size_t v___x_1355_; size_t v___x_1356_; 
v___x_1352_ = lean_array_uget_borrowed(v_as_1347_, v_i_1348_);
v___x_1353_ = lean_box(0);
lean_inc(v___x_1352_);
v___x_1354_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(v_b_1350_, v___x_1352_, v___x_1353_);
v___x_1355_ = ((size_t)1ULL);
v___x_1356_ = lean_usize_add(v_i_1348_, v___x_1355_);
v_i_1348_ = v___x_1356_;
v_b_1350_ = v___x_1354_;
goto _start;
}
else
{
return v_b_1350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2___boxed(lean_object* v_as_1358_, lean_object* v_i_1359_, lean_object* v_stop_1360_, lean_object* v_b_1361_){
_start:
{
size_t v_i_boxed_1362_; size_t v_stop_boxed_1363_; lean_object* v_res_1364_; 
v_i_boxed_1362_ = lean_unbox_usize(v_i_1359_);
lean_dec(v_i_1359_);
v_stop_boxed_1363_ = lean_unbox_usize(v_stop_1360_);
lean_dec(v_stop_1360_);
v_res_1364_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(v_as_1358_, v_i_boxed_1362_, v_stop_boxed_1363_, v_b_1361_);
lean_dec_ref(v_as_1358_);
return v_res_1364_;
}
}
static lean_object* _init_l_Lake_keyedEnvNames___closed__0(void){
_start:
{
lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; 
v___x_1365_ = lean_box(0);
v___x_1366_ = lean_unsigned_to_nat(16u);
v___x_1367_ = lean_mk_array(v___x_1366_, v___x_1365_);
return v___x_1367_;
}
}
static lean_object* _init_l_Lake_keyedEnvNames___closed__1(void){
_start:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1368_ = lean_obj_once(&l_Lake_keyedEnvNames___closed__0, &l_Lake_keyedEnvNames___closed__0_once, _init_l_Lake_keyedEnvNames___closed__0);
v___x_1369_ = lean_unsigned_to_nat(0u);
v___x_1370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1370_, 0, v___x_1369_);
lean_ctor_set(v___x_1370_, 1, v___x_1368_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* l_Lake_keyedEnvNames(lean_object* v_leanEnv_1375_){
_start:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; size_t v_sz_1379_; size_t v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1376_ = lean_unsigned_to_nat(0u);
v___x_1377_ = lean_obj_once(&l_Lake_keyedEnvNames___closed__1, &l_Lake_keyedEnvNames___closed__1_once, _init_l_Lake_keyedEnvNames___closed__1);
v___x_1378_ = ((lean_object*)(l_Lake_keyedEnvNames___closed__2));
v_sz_1379_ = lean_array_size(v_leanEnv_1375_);
v___x_1380_ = ((size_t)0ULL);
v___x_1381_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(v_sz_1379_, v___x_1380_, v_leanEnv_1375_);
v___x_1382_ = l_Array_append___redArg(v___x_1378_, v___x_1381_);
lean_dec_ref(v___x_1381_);
v___x_1383_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1384_ = l_Array_append___redArg(v___x_1382_, v___x_1383_);
v___x_1385_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1386_ = l_Array_append___redArg(v___x_1384_, v___x_1385_);
v___x_1387_ = lean_array_get_size(v___x_1386_);
v___x_1388_ = lean_nat_dec_lt(v___x_1376_, v___x_1387_);
if (v___x_1388_ == 0)
{
lean_dec_ref(v___x_1386_);
return v___x_1377_;
}
else
{
size_t v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = lean_usize_of_nat(v___x_1387_);
v___x_1390_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(v___x_1386_, v___x_1380_, v___x_1389_, v___x_1377_);
lean_dec_ref(v___x_1386_);
return v___x_1390_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0(lean_object* v_00_u03b2_1391_, lean_object* v_m_1392_, lean_object* v_a_1393_, lean_object* v_b_1394_){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(v_m_1392_, v_a_1393_, v_b_1394_);
return v___x_1395_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0(lean_object* v_00_u03b2_1396_, lean_object* v_a_1397_, lean_object* v_x_1398_){
_start:
{
uint8_t v___x_1399_; 
v___x_1399_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1397_, v_x_1398_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1400_, lean_object* v_a_1401_, lean_object* v_x_1402_){
_start:
{
uint8_t v_res_1403_; lean_object* v_r_1404_; 
v_res_1403_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0(v_00_u03b2_1400_, v_a_1401_, v_x_1402_);
lean_dec(v_x_1402_);
lean_dec_ref(v_a_1401_);
v_r_1404_ = lean_box(v_res_1403_);
return v_r_1404_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1(lean_object* v_00_u03b2_1405_, lean_object* v_data_1406_){
_start:
{
lean_object* v___x_1407_; 
v___x_1407_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(v_data_1406_);
return v___x_1407_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1408_, lean_object* v_i_1409_, lean_object* v_source_1410_, lean_object* v_target_1411_){
_start:
{
lean_object* v___x_1412_; 
v___x_1412_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(v_i_1409_, v_source_1410_, v_target_1411_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_1413_, lean_object* v_x_1414_, lean_object* v_x_1415_){
_start:
{
lean_object* v___x_1416_; 
v___x_1416_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(v_x_1414_, v_x_1415_);
return v___x_1416_;
}
}
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs(lean_object* v_args_1426_, lean_object* v_more_1427_){
_start:
{
uint8_t v___x_1429_; 
v___x_1429_ = l_System_Platform_isWindows;
if (v___x_1429_ == 0)
{
lean_object* v___x_1430_; lean_object* v___y_1432_; lean_object* v___x_1453_; lean_object* v___x_1454_; uint8_t v___x_1455_; 
v___x_1430_ = l_Lake_ccEnv();
v___x_1453_ = lean_unsigned_to_nat(0u);
v___x_1454_ = lean_array_get_size(v___x_1430_);
v___x_1455_ = lean_nat_dec_lt(v___x_1453_, v___x_1454_);
if (v___x_1455_ == 0)
{
goto v___jp_1451_;
}
else
{
if (v___x_1455_ == 0)
{
goto v___jp_1451_;
}
else
{
size_t v___x_1456_; size_t v___x_1457_; uint8_t v___x_1458_; 
v___x_1456_ = ((size_t)0ULL);
v___x_1457_ = lean_usize_of_nat(v___x_1454_);
v___x_1458_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v___x_1430_, v___x_1456_, v___x_1457_);
if (v___x_1458_ == 0)
{
goto v___jp_1451_;
}
else
{
lean_object* v___x_1459_; 
v___x_1459_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_1432_ = v___x_1459_;
goto v___jp_1431_;
}
}
}
v___jp_1431_:
{
lean_object* v_toStdioConfig_1433_; lean_object* v_cmd_1434_; lean_object* v_args_1435_; lean_object* v_cwd_1436_; uint8_t v_setsid_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1449_; 
v_toStdioConfig_1433_ = lean_ctor_get(v_args_1426_, 0);
v_cmd_1434_ = lean_ctor_get(v_args_1426_, 1);
v_args_1435_ = lean_ctor_get(v_args_1426_, 2);
v_cwd_1436_ = lean_ctor_get(v_args_1426_, 3);
v_setsid_1437_ = lean_ctor_get_uint8(v_args_1426_, sizeof(void*)*5 + 1);
v_isSharedCheck_1449_ = !lean_is_exclusive(v_args_1426_);
if (v_isSharedCheck_1449_ == 0)
{
lean_object* v_unused_1450_; 
v_unused_1450_ = lean_ctor_get(v_args_1426_, 4);
lean_dec(v_unused_1450_);
v___x_1439_ = v_args_1426_;
v_isShared_1440_ = v_isSharedCheck_1449_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_cwd_1436_);
lean_inc(v_args_1435_);
lean_inc(v_cmd_1434_);
lean_inc(v_toStdioConfig_1433_);
lean_dec(v_args_1426_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1449_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
size_t v_sz_1441_; size_t v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1447_; 
v_sz_1441_ = lean_array_size(v___x_1430_);
v___x_1442_ = ((size_t)0ULL);
v___x_1443_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_1441_, v___x_1442_, v___x_1430_);
lean_inc_ref(v___y_1432_);
v___x_1444_ = l_Array_append___redArg(v___y_1432_, v___x_1443_);
lean_dec_ref(v___x_1443_);
v___x_1445_ = l_Array_append___redArg(v___x_1444_, v_more_1427_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 4, v___x_1445_);
v___x_1447_ = v___x_1439_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v_toStdioConfig_1433_);
lean_ctor_set(v_reuseFailAlloc_1448_, 1, v_cmd_1434_);
lean_ctor_set(v_reuseFailAlloc_1448_, 2, v_args_1435_);
lean_ctor_set(v_reuseFailAlloc_1448_, 3, v_cwd_1436_);
lean_ctor_set(v_reuseFailAlloc_1448_, 4, v___x_1445_);
lean_ctor_set_uint8(v_reuseFailAlloc_1448_, sizeof(void*)*5 + 1, v_setsid_1437_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
lean_ctor_set_uint8(v___x_1447_, sizeof(void*)*5, v___x_1429_);
return v___x_1447_;
}
}
}
v___jp_1451_:
{
lean_object* v___x_1452_; 
v___x_1452_ = ((lean_object*)(l_Lake_nativeSpawnArgs___closed__2));
v___y_1432_ = v___x_1452_;
goto v___jp_1431_;
}
}
else
{
lean_object* v_toStdioConfig_1460_; lean_object* v_cmd_1461_; lean_object* v_args_1462_; lean_object* v_cwd_1463_; lean_object* v_env_1464_; uint8_t v_inheritEnv_1465_; uint8_t v_setsid_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1474_; 
v_toStdioConfig_1460_ = lean_ctor_get(v_args_1426_, 0);
v_cmd_1461_ = lean_ctor_get(v_args_1426_, 1);
v_args_1462_ = lean_ctor_get(v_args_1426_, 2);
v_cwd_1463_ = lean_ctor_get(v_args_1426_, 3);
v_env_1464_ = lean_ctor_get(v_args_1426_, 4);
v_inheritEnv_1465_ = lean_ctor_get_uint8(v_args_1426_, sizeof(void*)*5);
v_setsid_1466_ = lean_ctor_get_uint8(v_args_1426_, sizeof(void*)*5 + 1);
v_isSharedCheck_1474_ = !lean_is_exclusive(v_args_1426_);
if (v_isSharedCheck_1474_ == 0)
{
v___x_1468_ = v_args_1426_;
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_env_1464_);
lean_inc(v_cwd_1463_);
lean_inc(v_args_1462_);
lean_inc(v_cmd_1461_);
lean_inc(v_toStdioConfig_1460_);
lean_dec(v_args_1426_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; lean_object* v___x_1472_; 
v___x_1470_ = l_Array_append___redArg(v_env_1464_, v_more_1427_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v___x_1470_);
v___x_1472_ = v___x_1468_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_toStdioConfig_1460_);
lean_ctor_set(v_reuseFailAlloc_1473_, 1, v_cmd_1461_);
lean_ctor_set(v_reuseFailAlloc_1473_, 2, v_args_1462_);
lean_ctor_set(v_reuseFailAlloc_1473_, 3, v_cwd_1463_);
lean_ctor_set(v_reuseFailAlloc_1473_, 4, v___x_1470_);
lean_ctor_set_uint8(v_reuseFailAlloc_1473_, sizeof(void*)*5, v_inheritEnv_1465_);
lean_ctor_set_uint8(v_reuseFailAlloc_1473_, sizeof(void*)*5 + 1, v_setsid_1466_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs___boxed(lean_object* v_args_1475_, lean_object* v_more_1476_, lean_object* v_a_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Lake_nativeSpawnArgs(v_args_1475_, v_more_1476_);
lean_dec_ref(v_more_1476_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(lean_object* v___y_1479_, lean_object* v___y_1480_){
_start:
{
lean_object* v_val_1483_; lean_object* v___x_1485_; 
v___x_1485_ = l_Lake_removeFileIfExists(v___y_1479_);
if (lean_obj_tag(v___x_1485_) == 0)
{
lean_object* v_a_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1493_; 
v_a_1486_ = lean_ctor_get(v___x_1485_, 0);
v_isSharedCheck_1493_ = !lean_is_exclusive(v___x_1485_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1488_ = v___x_1485_;
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_a_1486_);
lean_dec(v___x_1485_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
lean_object* v___x_1491_; 
if (v_isShared_1489_ == 0)
{
lean_ctor_set_tag(v___x_1488_, 1);
v___x_1491_ = v___x_1488_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_a_1486_);
v___x_1491_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
v_val_1483_ = v___x_1491_;
goto v___jp_1482_;
}
}
}
else
{
lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1501_; 
v_a_1494_ = lean_ctor_get(v___x_1485_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1485_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1496_ = v___x_1485_;
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1485_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
lean_ctor_set_tag(v___x_1496_, 0);
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1494_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
v_val_1483_ = v___x_1499_;
goto v___jp_1482_;
}
}
}
v___jp_1482_:
{
lean_object* v___x_1484_; 
v___x_1484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1484_, 0, v_val_1483_);
lean_ctor_set(v___x_1484_, 1, v___y_1480_);
return v___x_1484_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0___boxed(lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_){
_start:
{
lean_object* v_res_1505_; 
v_res_1505_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(v___y_1502_, v___y_1503_);
lean_dec_ref(v___y_1502_);
return v_res_1505_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(lean_object* v_file_1506_, lean_object* v_write_1507_, uint8_t v_inPlace_1508_, lean_object* v_a_1509_){
_start:
{
lean_object* v_a_1512_; lean_object* v_a_1513_; lean_object* v___y_1516_; lean_object* v_a_1517_; lean_object* v_a_1518_; 
if (v_inPlace_1508_ == 0)
{
lean_object* v___x_1523_; 
lean_inc_ref(v_file_1506_);
v___x_1523_ = l_Lake_uniqueTmpPath(v_file_1506_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_a_1524_; lean_object* v___y_1526_; lean_object* v___x_1550_; 
v_a_1524_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1523_, 1);
lean_inc_ref(v_file_1506_);
v___x_1550_ = l_System_FilePath_extension(v_file_1506_);
if (lean_obj_tag(v___x_1550_) == 0)
{
v___y_1526_ = v_a_1524_;
goto v___jp_1525_;
}
else
{
lean_object* v_val_1551_; lean_object* v___x_1552_; 
v_val_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_val_1551_);
lean_dec_ref_known(v___x_1550_, 1);
v___x_1552_ = l_System_FilePath_addExtension(v_a_1524_, v_val_1551_);
lean_dec(v_val_1551_);
v___y_1526_ = v___x_1552_;
goto v___jp_1525_;
}
v___jp_1525_:
{
lean_object* v___f_1527_; lean_object* v___x_1528_; 
lean_inc_ref_n(v___y_1526_, 2);
v___f_1527_ = lean_alloc_closure((void*)(l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1527_, 0, v___y_1526_);
v___x_1528_ = lean_apply_3(v_write_1507_, v___y_1526_, v_a_1509_, lean_box(0));
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_a_1529_; lean_object* v___x_1530_; 
v_a_1529_ = lean_ctor_get(v___x_1528_, 1);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1528_, 2);
v___x_1530_ = lean_io_rename(v___y_1526_, v_file_1506_);
lean_dec_ref(v_file_1506_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1532_; lean_object* v_a_1533_; lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1540_; 
lean_dec_ref(v___f_1527_);
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1531_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1532_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(v___y_1526_, v_a_1529_);
lean_dec_ref(v___y_1526_);
v_a_1533_ = lean_ctor_get(v___x_1532_, 1);
v_isSharedCheck_1540_ = !lean_is_exclusive(v___x_1532_);
if (v_isSharedCheck_1540_ == 0)
{
lean_object* v_unused_1541_; 
v_unused_1541_ = lean_ctor_get(v___x_1532_, 0);
lean_dec(v_unused_1541_);
v___x_1535_ = v___x_1532_;
v_isShared_1536_ = v_isSharedCheck_1540_;
goto v_resetjp_1534_;
}
else
{
lean_inc(v_a_1533_);
lean_dec(v___x_1532_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1540_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
lean_object* v___x_1538_; 
if (v_isShared_1536_ == 0)
{
lean_ctor_set(v___x_1535_, 0, v_a_1531_);
v___x_1538_ = v___x_1535_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v_a_1531_);
lean_ctor_set(v_reuseFailAlloc_1539_, 1, v_a_1533_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
}
}
}
else
{
lean_object* v_a_1542_; lean_object* v___x_1543_; uint8_t v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
lean_dec_ref(v___y_1526_);
v_a_1542_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1542_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1543_ = lean_io_error_to_string(v_a_1542_);
v___x_1544_ = 3;
v___x_1545_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1545_, 0, v___x_1543_);
lean_ctor_set_uint8(v___x_1545_, sizeof(void*)*1, v___x_1544_);
v___x_1546_ = lean_array_get_size(v_a_1529_);
v___x_1547_ = lean_array_push(v_a_1529_, v___x_1545_);
v___y_1516_ = v___f_1527_;
v_a_1517_ = v___x_1546_;
v_a_1518_ = v___x_1547_;
goto v___jp_1515_;
}
}
else
{
lean_object* v_a_1548_; lean_object* v_a_1549_; 
lean_dec_ref(v___y_1526_);
lean_dec_ref(v_file_1506_);
v_a_1548_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_a_1548_);
v_a_1549_ = lean_ctor_get(v___x_1528_, 1);
lean_inc(v_a_1549_);
lean_dec_ref_known(v___x_1528_, 2);
v___y_1516_ = v___f_1527_;
v_a_1517_ = v_a_1548_;
v_a_1518_ = v_a_1549_;
goto v___jp_1515_;
}
}
}
else
{
lean_object* v_a_1553_; lean_object* v___x_1554_; uint8_t v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; 
lean_dec_ref(v_write_1507_);
lean_dec_ref(v_file_1506_);
v_a_1553_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1553_);
lean_dec_ref_known(v___x_1523_, 1);
v___x_1554_ = lean_io_error_to_string(v_a_1553_);
v___x_1555_ = 3;
v___x_1556_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1556_, 0, v___x_1554_);
lean_ctor_set_uint8(v___x_1556_, sizeof(void*)*1, v___x_1555_);
v___x_1557_ = lean_array_get_size(v_a_1509_);
v___x_1558_ = lean_array_push(v_a_1509_, v___x_1556_);
v___x_1559_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1559_, 0, v___x_1557_);
lean_ctor_set(v___x_1559_, 1, v___x_1558_);
return v___x_1559_;
}
}
else
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_apply_3(v_write_1507_, v_file_1506_, v_a_1509_, lean_box(0));
return v___x_1560_;
}
v___jp_1511_:
{
lean_object* v___x_1514_; 
v___x_1514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1514_, 0, v_a_1512_);
lean_ctor_set(v___x_1514_, 1, v_a_1513_);
return v___x_1514_;
}
v___jp_1515_:
{
lean_object* v___x_1519_; 
v___x_1519_ = lean_apply_2(v___y_1516_, v_a_1518_, lean_box(0));
if (lean_obj_tag(v___x_1519_) == 0)
{
lean_object* v_a_1520_; 
v_a_1520_ = lean_ctor_get(v___x_1519_, 1);
lean_inc(v_a_1520_);
lean_dec_ref_known(v___x_1519_, 2);
v_a_1512_ = v_a_1517_;
v_a_1513_ = v_a_1520_;
goto v___jp_1511_;
}
else
{
lean_object* v_a_1521_; lean_object* v_a_1522_; 
lean_dec(v_a_1517_);
v_a_1521_ = lean_ctor_get(v___x_1519_, 0);
lean_inc(v_a_1521_);
v_a_1522_ = lean_ctor_get(v___x_1519_, 1);
lean_inc(v_a_1522_);
lean_dec_ref_known(v___x_1519_, 2);
v_a_1512_ = v_a_1521_;
v_a_1513_ = v_a_1522_;
goto v___jp_1511_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___boxed(lean_object* v_file_1561_, lean_object* v_write_1562_, lean_object* v_inPlace_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_){
_start:
{
uint8_t v_inPlace_boxed_1566_; lean_object* v_res_1567_; 
v_inPlace_boxed_1566_ = lean_unbox(v_inPlace_1563_);
v_res_1567_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_file_1561_, v_write_1562_, v_inPlace_boxed_1566_, v_a_1564_);
return v_res_1567_;
}
}
static lean_object* _init_l_Lake_compileO___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1568_ = ((lean_object*)(l_Lake_compileLeanModule___closed__8));
v___x_1569_ = lean_unsigned_to_nat(4u);
v___x_1570_ = lean_mk_empty_array_with_capacity(v___x_1569_);
v___x_1571_ = lean_array_push(v___x_1570_, v___x_1568_);
return v___x_1571_;
}
}
static lean_object* _init_l_Lake_compileO___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v___x_1572_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_1573_ = lean_obj_once(&l_Lake_compileO___lam__0___closed__0, &l_Lake_compileO___lam__0___closed__0_once, _init_l_Lake_compileO___lam__0___closed__0);
v___x_1574_ = lean_array_push(v___x_1573_, v___x_1572_);
return v___x_1574_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0(lean_object* v_srcFile_1575_, lean_object* v_moreArgs_1576_, lean_object* v_compiler_1577_, lean_object* v_out_1578_, lean_object* v___y_1579_){
_start:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; uint8_t v___x_1588_; uint8_t v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1581_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1582_ = lean_obj_once(&l_Lake_compileO___lam__0___closed__1, &l_Lake_compileO___lam__0___closed__1_once, _init_l_Lake_compileO___lam__0___closed__1);
v___x_1583_ = lean_array_push(v___x_1582_, v_out_1578_);
v___x_1584_ = lean_array_push(v___x_1583_, v_srcFile_1575_);
v___x_1585_ = l_Array_append___redArg(v___x_1584_, v_moreArgs_1576_);
v___x_1586_ = lean_box(0);
v___x_1587_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1588_ = 1;
v___x_1589_ = 0;
v___x_1590_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1590_, 0, v___x_1581_);
lean_ctor_set(v___x_1590_, 1, v_compiler_1577_);
lean_ctor_set(v___x_1590_, 2, v___x_1585_);
lean_ctor_set(v___x_1590_, 3, v___x_1586_);
lean_ctor_set(v___x_1590_, 4, v___x_1587_);
lean_ctor_set_uint8(v___x_1590_, sizeof(void*)*5, v___x_1588_);
lean_ctor_set_uint8(v___x_1590_, sizeof(void*)*5 + 1, v___x_1589_);
v___x_1591_ = l_Lake_nativeSpawnArgs(v___x_1590_, v___x_1587_);
v___x_1592_ = lean_unsigned_to_nat(8u);
v___x_1593_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1592_);
lean_dec(v___x_1593_);
v___x_1594_ = l_Lake_proc(v___x_1591_, v___x_1589_, v___x_1586_, v___x_1588_, v___y_1579_);
v___x_1595_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1594_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0___boxed(lean_object* v_srcFile_1596_, lean_object* v_moreArgs_1597_, lean_object* v_compiler_1598_, lean_object* v_out_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_){
_start:
{
lean_object* v_res_1602_; 
v_res_1602_ = l_Lake_compileO___lam__0(v_srcFile_1596_, v_moreArgs_1597_, v_compiler_1598_, v_out_1599_, v___y_1600_);
lean_dec_ref(v_moreArgs_1597_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO(lean_object* v_oFile_1603_, lean_object* v_srcFile_1604_, lean_object* v_moreArgs_1605_, lean_object* v_compiler_1606_, lean_object* v_a_1607_){
_start:
{
lean_object* v___f_1609_; lean_object* v___x_1610_; 
v___f_1609_ = lean_alloc_closure((void*)(l_Lake_compileO___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1609_, 0, v_srcFile_1604_);
lean_closure_set(v___f_1609_, 1, v_moreArgs_1605_);
lean_closure_set(v___f_1609_, 2, v_compiler_1606_);
lean_inc_ref(v_oFile_1603_);
v___x_1610_ = l_Lake_createParentDirs(v_oFile_1603_);
if (lean_obj_tag(v___x_1610_) == 0)
{
uint8_t v___x_1611_; lean_object* v___x_1612_; 
lean_dec_ref_known(v___x_1610_, 1);
v___x_1611_ = 0;
v___x_1612_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_oFile_1603_, v___f_1609_, v___x_1611_, v_a_1607_);
return v___x_1612_;
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1614_; uint8_t v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
lean_dec_ref(v___f_1609_);
lean_dec_ref(v_oFile_1603_);
v_a_1613_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1613_);
lean_dec_ref_known(v___x_1610_, 1);
v___x_1614_ = lean_io_error_to_string(v_a_1613_);
v___x_1615_ = 3;
v___x_1616_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1616_, 0, v___x_1614_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*1, v___x_1615_);
v___x_1617_ = lean_array_get_size(v_a_1607_);
v___x_1618_ = lean_array_push(v_a_1607_, v___x_1616_);
v___x_1619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1617_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
return v___x_1619_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___boxed(lean_object* v_oFile_1620_, lean_object* v_srcFile_1621_, lean_object* v_moreArgs_1622_, lean_object* v_compiler_1623_, lean_object* v_a_1624_, lean_object* v_a_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l_Lake_compileO(v_oFile_1620_, v_srcFile_1621_, v_moreArgs_1622_, v_compiler_1623_, v_a_1624_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(lean_object* v___x_1627_, lean_object* v_x2_1628_, lean_object* v_a_1629_, lean_object* v_b_1630_){
_start:
{
uint8_t v_decide_1631_; 
v_decide_1631_ = lean_nat_dec_eq(v_a_1629_, v___x_1627_);
if (v_decide_1631_ == 0)
{
uint32_t v___x_1632_; lean_object* v___x_1633_; uint32_t v___x_1634_; uint8_t v___x_1639_; 
v___x_1632_ = lean_string_utf8_get_fast(v_x2_1628_, v_a_1629_);
v___x_1633_ = lean_string_utf8_next_fast(v_x2_1628_, v_a_1629_);
lean_dec(v_a_1629_);
v___x_1634_ = 92;
v___x_1639_ = lean_uint32_dec_eq(v___x_1632_, v___x_1634_);
if (v___x_1639_ == 0)
{
uint32_t v___x_1640_; uint8_t v___x_1641_; 
v___x_1640_ = 34;
v___x_1641_ = lean_uint32_dec_eq(v___x_1632_, v___x_1640_);
if (v___x_1641_ == 0)
{
lean_object* v___x_1642_; 
v___x_1642_ = lean_string_push(v_b_1630_, v___x_1632_);
v_a_1629_ = v___x_1633_;
v_b_1630_ = v___x_1642_;
goto _start;
}
else
{
goto v___jp_1635_;
}
}
else
{
goto v___jp_1635_;
}
v___jp_1635_:
{
lean_object* v___x_1636_; lean_object* v___x_1637_; 
v___x_1636_ = lean_string_push(v_b_1630_, v___x_1634_);
v___x_1637_ = lean_string_push(v___x_1636_, v___x_1632_);
v_a_1629_ = v___x_1633_;
v_b_1630_ = v___x_1637_;
goto _start;
}
}
else
{
lean_dec(v_a_1629_);
return v_b_1630_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg___boxed(lean_object* v___x_1644_, lean_object* v_x2_1645_, lean_object* v_a_1646_, lean_object* v_b_1647_){
_start:
{
lean_object* v_res_1648_; 
v_res_1648_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1644_, v_x2_1645_, v_a_1646_, v_b_1647_);
lean_dec_ref(v_x2_1645_);
lean_dec(v___x_1644_);
return v_res_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(lean_object* v_as_1651_, size_t v_i_1652_, size_t v_stop_1653_, lean_object* v_b_1654_){
_start:
{
uint8_t v___x_1655_; 
v___x_1655_ = lean_usize_dec_eq(v_i_1652_, v_stop_1653_);
if (v___x_1655_ == 0)
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v_arg_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; size_t v___x_1666_; size_t v___x_1667_; 
v___x_1656_ = lean_array_uget_borrowed(v_as_1651_, v_i_1652_);
v___x_1657_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_1658_ = lean_string_utf8_byte_size(v___x_1656_);
v___x_1659_ = lean_unsigned_to_nat(0u);
v_arg_1660_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1658_, v___x_1656_, v___x_1659_, v___x_1657_);
v___x_1661_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__0));
v___x_1662_ = lean_string_append(v___x_1661_, v_arg_1660_);
lean_dec_ref(v_arg_1660_);
v___x_1663_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__1));
v___x_1664_ = lean_string_append(v___x_1662_, v___x_1663_);
v___x_1665_ = lean_string_append(v_b_1654_, v___x_1664_);
lean_dec_ref(v___x_1664_);
v___x_1666_ = ((size_t)1ULL);
v___x_1667_ = lean_usize_add(v_i_1652_, v___x_1666_);
v_i_1652_ = v___x_1667_;
v_b_1654_ = v___x_1665_;
goto _start;
}
else
{
return v_b_1654_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___boxed(lean_object* v_as_1669_, lean_object* v_i_1670_, lean_object* v_stop_1671_, lean_object* v_b_1672_){
_start:
{
size_t v_i_boxed_1673_; size_t v_stop_boxed_1674_; lean_object* v_res_1675_; 
v_i_boxed_1673_ = lean_unbox_usize(v_i_1670_);
lean_dec(v_i_1670_);
v_stop_boxed_1674_ = lean_unbox_usize(v_stop_1671_);
lean_dec(v_stop_1671_);
v_res_1675_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(v_as_1669_, v_i_boxed_1673_, v_stop_boxed_1674_, v_b_1672_);
lean_dec_ref(v_as_1669_);
return v_res_1675_;
}
}
LEAN_EXPORT lean_object* l_Lake_rspContents(lean_object* v_args_1676_){
_start:
{
lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; uint8_t v___x_1680_; 
v___x_1677_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_1678_ = lean_unsigned_to_nat(0u);
v___x_1679_ = lean_array_get_size(v_args_1676_);
v___x_1680_ = lean_nat_dec_lt(v___x_1678_, v___x_1679_);
if (v___x_1680_ == 0)
{
return v___x_1677_;
}
else
{
size_t v___x_1681_; size_t v___x_1682_; lean_object* v___x_1683_; 
v___x_1681_ = ((size_t)0ULL);
v___x_1682_ = lean_usize_of_nat(v___x_1679_);
v___x_1683_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(v_args_1676_, v___x_1681_, v___x_1682_, v___x_1677_);
return v___x_1683_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_rspContents___boxed(lean_object* v_args_1684_){
_start:
{
lean_object* v_res_1685_; 
v_res_1685_ = l_Lake_rspContents(v_args_1684_);
lean_dec_ref(v_args_1684_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0(lean_object* v___x_1686_, lean_object* v___x_1687_, lean_object* v_x2_1688_, lean_object* v_inst_1689_, lean_object* v_R_1690_, lean_object* v_a_1691_, lean_object* v_b_1692_, lean_object* v_c_1693_){
_start:
{
lean_object* v___x_1694_; 
v___x_1694_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1687_, v_x2_1688_, v_a_1691_, v_b_1692_);
return v___x_1694_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___boxed(lean_object* v___x_1695_, lean_object* v___x_1696_, lean_object* v_x2_1697_, lean_object* v_inst_1698_, lean_object* v_R_1699_, lean_object* v_a_1700_, lean_object* v_b_1701_, lean_object* v_c_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0(v___x_1695_, v___x_1696_, v_x2_1697_, v_inst_1698_, v_R_1699_, v_a_1700_, v_b_1701_, v_c_1702_);
lean_dec_ref(v_x2_1697_);
lean_dec(v___x_1696_);
lean_dec_ref(v___x_1695_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkArgs(lean_object* v_basePath_1706_, lean_object* v_args_1707_, lean_object* v_a_1708_){
_start:
{
lean_object* v___x_1710_; lean_object* v_rspFile_1711_; uint8_t v___x_1712_; lean_object* v___x_1713_; 
v___x_1710_ = ((lean_object*)(l_Lake_mkArgs___closed__0));
v_rspFile_1711_ = l_System_FilePath_addExtension(v_basePath_1706_, v___x_1710_);
v___x_1712_ = 1;
v___x_1713_ = lean_io_prim_handle_mk(v_rspFile_1711_, v___x_1712_);
if (lean_obj_tag(v___x_1713_) == 0)
{
lean_object* v_a_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; 
v_a_1714_ = lean_ctor_get(v___x_1713_, 0);
lean_inc(v_a_1714_);
lean_dec_ref_known(v___x_1713_, 1);
v___x_1715_ = l_Lake_rspContents(v_args_1707_);
v___x_1716_ = lean_io_prim_handle_put_str(v_a_1714_, v___x_1715_);
lean_dec_ref(v___x_1715_);
lean_dec(v_a_1714_);
if (lean_obj_tag(v___x_1716_) == 0)
{
lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; 
lean_dec_ref_known(v___x_1716_, 1);
v___x_1717_ = ((lean_object*)(l_Lake_mkArgs___closed__1));
v___x_1718_ = lean_string_append(v___x_1717_, v_rspFile_1711_);
lean_dec_ref(v_rspFile_1711_);
v___x_1719_ = lean_unsigned_to_nat(1u);
v___x_1720_ = lean_mk_empty_array_with_capacity(v___x_1719_);
v___x_1721_ = lean_array_push(v___x_1720_, v___x_1718_);
v___x_1722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1721_);
lean_ctor_set(v___x_1722_, 1, v_a_1708_);
return v___x_1722_;
}
else
{
lean_object* v_a_1723_; lean_object* v___x_1724_; uint8_t v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; 
lean_dec_ref(v_rspFile_1711_);
v_a_1723_ = lean_ctor_get(v___x_1716_, 0);
lean_inc(v_a_1723_);
lean_dec_ref_known(v___x_1716_, 1);
v___x_1724_ = lean_io_error_to_string(v_a_1723_);
v___x_1725_ = 3;
v___x_1726_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1726_, 0, v___x_1724_);
lean_ctor_set_uint8(v___x_1726_, sizeof(void*)*1, v___x_1725_);
v___x_1727_ = lean_array_get_size(v_a_1708_);
v___x_1728_ = lean_array_push(v_a_1708_, v___x_1726_);
v___x_1729_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1729_, 0, v___x_1727_);
lean_ctor_set(v___x_1729_, 1, v___x_1728_);
return v___x_1729_;
}
}
else
{
lean_object* v_a_1730_; lean_object* v___x_1731_; uint8_t v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; 
lean_dec_ref(v_rspFile_1711_);
v_a_1730_ = lean_ctor_get(v___x_1713_, 0);
lean_inc(v_a_1730_);
lean_dec_ref_known(v___x_1713_, 1);
v___x_1731_ = lean_io_error_to_string(v_a_1730_);
v___x_1732_ = 3;
v___x_1733_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1733_, 0, v___x_1731_);
lean_ctor_set_uint8(v___x_1733_, sizeof(void*)*1, v___x_1732_);
v___x_1734_ = lean_array_get_size(v_a_1708_);
v___x_1735_ = lean_array_push(v_a_1708_, v___x_1733_);
v___x_1736_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1736_, 0, v___x_1734_);
lean_ctor_set(v___x_1736_, 1, v___x_1735_);
return v___x_1736_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkArgs___boxed(lean_object* v_basePath_1737_, lean_object* v_args_1738_, lean_object* v_a_1739_, lean_object* v_a_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l_Lake_mkArgs(v_basePath_1737_, v_args_1738_, v_a_1739_);
lean_dec_ref(v_args_1738_);
return v_res_1741_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0(lean_object* v___x_1742_, lean_object* v___y_1743_){
_start:
{
lean_object* v_val_1746_; lean_object* v___x_1748_; 
v___x_1748_ = l_Lake_removeFileIfExists(v___x_1742_);
if (lean_obj_tag(v___x_1748_) == 0)
{
lean_object* v_a_1749_; lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1756_; 
v_a_1749_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_1756_ == 0)
{
v___x_1751_ = v___x_1748_;
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
else
{
lean_inc(v_a_1749_);
lean_dec(v___x_1748_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1754_; 
if (v_isShared_1752_ == 0)
{
lean_ctor_set_tag(v___x_1751_, 1);
v___x_1754_ = v___x_1751_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v_a_1749_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
v_val_1746_ = v___x_1754_;
goto v___jp_1745_;
}
}
}
else
{
lean_object* v_a_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1764_; 
v_a_1757_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1759_ = v___x_1748_;
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_a_1757_);
lean_dec(v___x_1748_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1762_; 
if (v_isShared_1760_ == 0)
{
lean_ctor_set_tag(v___x_1759_, 0);
v___x_1762_ = v___x_1759_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_a_1757_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
v_val_1746_ = v___x_1762_;
goto v___jp_1745_;
}
}
}
v___jp_1745_:
{
lean_object* v___x_1747_; 
v___x_1747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1747_, 0, v_val_1746_);
lean_ctor_set(v___x_1747_, 1, v___y_1743_);
return v___x_1747_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0___boxed(lean_object* v___x_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1765_, v___y_1766_);
lean_dec_ref(v___x_1765_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg(lean_object* v_basePath_1769_, lean_object* v_args_1770_, lean_object* v_act_1771_, lean_object* v_a_1772_){
_start:
{
lean_object* v_a_1775_; lean_object* v_a_1776_; lean_object* v___x_1778_; 
v___x_1778_ = l_Lake_uniqueTmpPath(v_basePath_1769_);
if (lean_obj_tag(v___x_1778_) == 0)
{
lean_object* v_a_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v_a_1783_; lean_object* v_a_1784_; lean_object* v___x_1787_; lean_object* v___x_1788_; 
v_a_1779_ = lean_ctor_get(v___x_1778_, 0);
lean_inc(v_a_1779_);
lean_dec_ref_known(v___x_1778_, 1);
v___x_1780_ = ((lean_object*)(l_Lake_mkArgs___closed__0));
v___x_1781_ = l_System_FilePath_addExtension(v_a_1779_, v___x_1780_);
v___x_1787_ = l_Lake_rspContents(v_args_1770_);
v___x_1788_ = l_Lake_writeFileFlushed(v___x_1781_, v___x_1787_);
lean_dec_ref(v___x_1787_);
if (lean_obj_tag(v___x_1788_) == 0)
{
lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; 
lean_dec_ref_known(v___x_1788_, 1);
v___x_1789_ = ((lean_object*)(l_Lake_mkArgs___closed__1));
v___x_1790_ = lean_string_append(v___x_1789_, v___x_1781_);
v___x_1791_ = lean_unsigned_to_nat(1u);
v___x_1792_ = lean_mk_empty_array_with_capacity(v___x_1791_);
v___x_1793_ = lean_array_push(v___x_1792_, v___x_1790_);
v___x_1794_ = lean_apply_3(v_act_1771_, v___x_1793_, v_a_1772_, lean_box(0));
if (lean_obj_tag(v___x_1794_) == 0)
{
lean_object* v_a_1795_; lean_object* v_a_1796_; lean_object* v___x_1797_; lean_object* v_a_1798_; lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1805_; 
v_a_1795_ = lean_ctor_get(v___x_1794_, 0);
lean_inc(v_a_1795_);
v_a_1796_ = lean_ctor_get(v___x_1794_, 1);
lean_inc(v_a_1796_);
lean_dec_ref_known(v___x_1794_, 2);
v___x_1797_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1781_, v_a_1796_);
lean_dec_ref(v___x_1781_);
v_a_1798_ = lean_ctor_get(v___x_1797_, 1);
v_isSharedCheck_1805_ = !lean_is_exclusive(v___x_1797_);
if (v_isSharedCheck_1805_ == 0)
{
lean_object* v_unused_1806_; 
v_unused_1806_ = lean_ctor_get(v___x_1797_, 0);
lean_dec(v_unused_1806_);
v___x_1800_ = v___x_1797_;
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
else
{
lean_inc(v_a_1798_);
lean_dec(v___x_1797_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1803_; 
if (v_isShared_1801_ == 0)
{
lean_ctor_set(v___x_1800_, 0, v_a_1795_);
v___x_1803_ = v___x_1800_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v_a_1795_);
lean_ctor_set(v_reuseFailAlloc_1804_, 1, v_a_1798_);
v___x_1803_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
return v___x_1803_;
}
}
}
else
{
lean_object* v_a_1807_; lean_object* v_a_1808_; 
v_a_1807_ = lean_ctor_get(v___x_1794_, 0);
lean_inc(v_a_1807_);
v_a_1808_ = lean_ctor_get(v___x_1794_, 1);
lean_inc(v_a_1808_);
lean_dec_ref_known(v___x_1794_, 2);
v_a_1783_ = v_a_1807_;
v_a_1784_ = v_a_1808_;
goto v___jp_1782_;
}
}
else
{
lean_object* v_a_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
lean_dec_ref(v_act_1771_);
v_a_1809_ = lean_ctor_get(v___x_1788_, 0);
lean_inc(v_a_1809_);
lean_dec_ref_known(v___x_1788_, 1);
v___x_1810_ = lean_io_error_to_string(v_a_1809_);
v___x_1811_ = 3;
v___x_1812_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1812_, 0, v___x_1810_);
lean_ctor_set_uint8(v___x_1812_, sizeof(void*)*1, v___x_1811_);
v___x_1813_ = lean_array_get_size(v_a_1772_);
v___x_1814_ = lean_array_push(v_a_1772_, v___x_1812_);
v_a_1783_ = v___x_1813_;
v_a_1784_ = v___x_1814_;
goto v___jp_1782_;
}
v___jp_1782_:
{
lean_object* v___x_1785_; lean_object* v_a_1786_; 
v___x_1785_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1781_, v_a_1784_);
lean_dec_ref(v___x_1781_);
v_a_1786_ = lean_ctor_get(v___x_1785_, 1);
lean_inc(v_a_1786_);
lean_dec_ref(v___x_1785_);
v_a_1775_ = v_a_1783_;
v_a_1776_ = v_a_1786_;
goto v___jp_1774_;
}
}
else
{
lean_object* v_a_1815_; lean_object* v___x_1816_; uint8_t v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; 
lean_dec_ref(v_act_1771_);
v_a_1815_ = lean_ctor_get(v___x_1778_, 0);
lean_inc(v_a_1815_);
lean_dec_ref_known(v___x_1778_, 1);
v___x_1816_ = lean_io_error_to_string(v_a_1815_);
v___x_1817_ = 3;
v___x_1818_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1818_, 0, v___x_1816_);
lean_ctor_set_uint8(v___x_1818_, sizeof(void*)*1, v___x_1817_);
v___x_1819_ = lean_array_get_size(v_a_1772_);
v___x_1820_ = lean_array_push(v_a_1772_, v___x_1818_);
v___x_1821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1819_);
lean_ctor_set(v___x_1821_, 1, v___x_1820_);
return v___x_1821_;
}
v___jp_1774_:
{
lean_object* v___x_1777_; 
v___x_1777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1777_, 0, v_a_1775_);
lean_ctor_set(v___x_1777_, 1, v_a_1776_);
return v___x_1777_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___boxed(lean_object* v_basePath_1822_, lean_object* v_args_1823_, lean_object* v_act_1824_, lean_object* v_a_1825_, lean_object* v_a_1826_){
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = l_Lake_withResponseFile___redArg(v_basePath_1822_, v_args_1823_, v_act_1824_, v_a_1825_);
lean_dec_ref(v_args_1823_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile(lean_object* v_00_u03b1_1828_, lean_object* v_basePath_1829_, lean_object* v_args_1830_, lean_object* v_act_1831_, lean_object* v_a_1832_){
_start:
{
lean_object* v___x_1834_; 
v___x_1834_ = l_Lake_withResponseFile___redArg(v_basePath_1829_, v_args_1830_, v_act_1831_, v_a_1832_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___boxed(lean_object* v_00_u03b1_1835_, lean_object* v_basePath_1836_, lean_object* v_args_1837_, lean_object* v_act_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l_Lake_withResponseFile(v_00_u03b1_1835_, v_basePath_1836_, v_args_1837_, v_act_1838_, v_a_1839_);
lean_dec_ref(v_args_1837_);
return v_res_1841_;
}
}
static lean_object* _init_l_Lake_compileStaticLib___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1848_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__2));
v___x_1849_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__1));
v___x_1850_ = lean_array_push(v___x_1849_, v___x_1848_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0(lean_object* v_members_1851_, lean_object* v_ar_1852_, uint8_t v_thin_1853_, lean_object* v_out_1854_, lean_object* v___y_1855_){
_start:
{
lean_object* v___x_1857_; uint8_t v___x_1858_; lean_object* v___y_1860_; 
v___x_1857_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__1));
v___x_1858_ = 1;
if (v_thin_1853_ == 0)
{
v___y_1860_ = v___x_1857_;
goto v___jp_1859_;
}
else
{
lean_object* v___x_1873_; 
v___x_1873_ = lean_obj_once(&l_Lake_compileStaticLib___lam__0___closed__3, &l_Lake_compileStaticLib___lam__0___closed__3_once, _init_l_Lake_compileStaticLib___lam__0___closed__3);
v___y_1860_ = v___x_1873_;
goto v___jp_1859_;
}
v___jp_1859_:
{
lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; uint8_t v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_inc_ref(v___y_1860_);
v___x_1861_ = lean_array_push(v___y_1860_, v_out_1854_);
v___x_1862_ = l_Array_append___redArg(v___x_1861_, v_members_1851_);
v___x_1863_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1864_ = lean_box(0);
v___x_1865_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1866_ = 0;
v___x_1867_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1867_, 0, v___x_1863_);
lean_ctor_set(v___x_1867_, 1, v_ar_1852_);
lean_ctor_set(v___x_1867_, 2, v___x_1862_);
lean_ctor_set(v___x_1867_, 3, v___x_1864_);
lean_ctor_set(v___x_1867_, 4, v___x_1865_);
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*5, v___x_1858_);
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*5 + 1, v___x_1866_);
v___x_1868_ = l_Lake_nativeSpawnArgs(v___x_1867_, v___x_1865_);
v___x_1869_ = lean_unsigned_to_nat(8u);
v___x_1870_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1869_);
lean_dec(v___x_1870_);
v___x_1871_ = l_Lake_proc(v___x_1868_, v___x_1866_, v___x_1864_, v___x_1858_, v___y_1855_);
v___x_1872_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1871_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0___boxed(lean_object* v_members_1874_, lean_object* v_ar_1875_, lean_object* v_thin_1876_, lean_object* v_out_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_){
_start:
{
uint8_t v_thin_boxed_1880_; lean_object* v_res_1881_; 
v_thin_boxed_1880_ = lean_unbox(v_thin_1876_);
v_res_1881_ = l_Lake_compileStaticLib___lam__0(v_members_1874_, v_ar_1875_, v_thin_boxed_1880_, v_out_1877_, v___y_1878_);
lean_dec_ref(v_members_1874_);
return v_res_1881_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1(lean_object* v_ar_1882_, uint8_t v_thin_1883_, lean_object* v_libFile_1884_, lean_object* v_members_1885_, lean_object* v___y_1886_){
_start:
{
lean_object* v___x_1888_; lean_object* v___f_1889_; uint8_t v___x_1890_; lean_object* v___x_1891_; 
v___x_1888_ = lean_box(v_thin_1883_);
v___f_1889_ = lean_alloc_closure((void*)(l_Lake_compileStaticLib___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1889_, 0, v_members_1885_);
lean_closure_set(v___f_1889_, 1, v_ar_1882_);
lean_closure_set(v___f_1889_, 2, v___x_1888_);
v___x_1890_ = 0;
v___x_1891_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1884_, v___f_1889_, v___x_1890_, v___y_1886_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1___boxed(lean_object* v_ar_1892_, lean_object* v_thin_1893_, lean_object* v_libFile_1894_, lean_object* v_members_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_){
_start:
{
uint8_t v_thin_boxed_1898_; lean_object* v_res_1899_; 
v_thin_boxed_1898_ = lean_unbox(v_thin_1893_);
v_res_1899_ = l_Lake_compileStaticLib___lam__1(v_ar_1892_, v_thin_boxed_1898_, v_libFile_1894_, v_members_1895_, v___y_1896_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(size_t v_sz_1900_, size_t v_i_1901_, lean_object* v_bs_1902_){
_start:
{
uint8_t v___x_1903_; 
v___x_1903_ = lean_usize_dec_lt(v_i_1901_, v_sz_1900_);
if (v___x_1903_ == 0)
{
return v_bs_1902_;
}
else
{
lean_object* v_v_1904_; lean_object* v___x_1905_; lean_object* v_bs_x27_1906_; size_t v___x_1907_; size_t v___x_1908_; lean_object* v___x_1909_; 
v_v_1904_ = lean_array_uget(v_bs_1902_, v_i_1901_);
v___x_1905_ = lean_unsigned_to_nat(0u);
v_bs_x27_1906_ = lean_array_uset(v_bs_1902_, v_i_1901_, v___x_1905_);
v___x_1907_ = ((size_t)1ULL);
v___x_1908_ = lean_usize_add(v_i_1901_, v___x_1907_);
v___x_1909_ = lean_array_uset(v_bs_x27_1906_, v_i_1901_, v_v_1904_);
v_i_1901_ = v___x_1908_;
v_bs_1902_ = v___x_1909_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0___boxed(lean_object* v_sz_1911_, lean_object* v_i_1912_, lean_object* v_bs_1913_){
_start:
{
size_t v_sz_boxed_1914_; size_t v_i_boxed_1915_; lean_object* v_res_1916_; 
v_sz_boxed_1914_ = lean_unbox_usize(v_sz_1911_);
lean_dec(v_sz_1911_);
v_i_boxed_1915_ = lean_unbox_usize(v_i_1912_);
lean_dec(v_i_1912_);
v_res_1916_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(v_sz_boxed_1914_, v_i_boxed_1915_, v_bs_1913_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib(lean_object* v_libFile_1917_, lean_object* v_oFiles_1918_, lean_object* v_ar_1919_, uint8_t v_thin_1920_, lean_object* v_a_1921_){
_start:
{
lean_object* v___x_1923_; lean_object* v___f_1924_; lean_object* v___x_1925_; 
v___x_1923_ = lean_box(v_thin_1920_);
lean_inc_ref_n(v_libFile_1917_, 2);
v___f_1924_ = lean_alloc_closure((void*)(l_Lake_compileStaticLib___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1924_, 0, v_ar_1919_);
lean_closure_set(v___f_1924_, 1, v___x_1923_);
lean_closure_set(v___f_1924_, 2, v_libFile_1917_);
v___x_1925_ = l_Lake_createParentDirs(v_libFile_1917_);
if (lean_obj_tag(v___x_1925_) == 0)
{
lean_object* v___x_1926_; 
lean_dec_ref_known(v___x_1925_, 1);
v___x_1926_ = l_Lake_removeFileIfExists(v_libFile_1917_);
if (lean_obj_tag(v___x_1926_) == 0)
{
size_t v_sz_1927_; size_t v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
lean_dec_ref_known(v___x_1926_, 1);
v_sz_1927_ = lean_array_size(v_oFiles_1918_);
v___x_1928_ = ((size_t)0ULL);
v___x_1929_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(v_sz_1927_, v___x_1928_, v_oFiles_1918_);
v___x_1930_ = l_Lake_withResponseFile___redArg(v_libFile_1917_, v___x_1929_, v___f_1924_, v_a_1921_);
lean_dec_ref(v___x_1929_);
return v___x_1930_;
}
else
{
lean_object* v_a_1931_; lean_object* v___x_1932_; uint8_t v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; 
lean_dec_ref(v___f_1924_);
lean_dec_ref(v_oFiles_1918_);
lean_dec_ref(v_libFile_1917_);
v_a_1931_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_a_1931_);
lean_dec_ref_known(v___x_1926_, 1);
v___x_1932_ = lean_io_error_to_string(v_a_1931_);
v___x_1933_ = 3;
v___x_1934_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1934_, 0, v___x_1932_);
lean_ctor_set_uint8(v___x_1934_, sizeof(void*)*1, v___x_1933_);
v___x_1935_ = lean_array_get_size(v_a_1921_);
v___x_1936_ = lean_array_push(v_a_1921_, v___x_1934_);
v___x_1937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1937_, 0, v___x_1935_);
lean_ctor_set(v___x_1937_, 1, v___x_1936_);
return v___x_1937_;
}
}
else
{
lean_object* v_a_1938_; lean_object* v___x_1939_; uint8_t v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; 
lean_dec_ref(v___f_1924_);
lean_dec_ref(v_oFiles_1918_);
lean_dec_ref(v_libFile_1917_);
v_a_1938_ = lean_ctor_get(v___x_1925_, 0);
lean_inc(v_a_1938_);
lean_dec_ref_known(v___x_1925_, 1);
v___x_1939_ = lean_io_error_to_string(v_a_1938_);
v___x_1940_ = 3;
v___x_1941_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1941_, 0, v___x_1939_);
lean_ctor_set_uint8(v___x_1941_, sizeof(void*)*1, v___x_1940_);
v___x_1942_ = lean_array_get_size(v_a_1921_);
v___x_1943_ = lean_array_push(v_a_1921_, v___x_1941_);
v___x_1944_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1944_, 0, v___x_1942_);
lean_ctor_set(v___x_1944_, 1, v___x_1943_);
return v___x_1944_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___boxed(lean_object* v_libFile_1945_, lean_object* v_oFiles_1946_, lean_object* v_ar_1947_, lean_object* v_thin_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_){
_start:
{
uint8_t v_thin_boxed_1951_; lean_object* v_res_1952_; 
v_thin_boxed_1951_ = lean_unbox(v_thin_1948_);
v_res_1952_ = l_Lake_compileStaticLib(v_libFile_1945_, v_oFiles_1946_, v_ar_1947_, v_thin_boxed_1951_, v_a_1949_);
return v_res_1952_;
}
}
static lean_object* _init_l_Lake_compileSharedLib___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; 
v___x_1954_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__0));
v___x_1955_ = lean_unsigned_to_nat(3u);
v___x_1956_ = lean_mk_empty_array_with_capacity(v___x_1955_);
v___x_1957_ = lean_array_push(v___x_1956_, v___x_1954_);
return v___x_1957_;
}
}
static lean_object* _init_l_Lake_compileSharedLib___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1958_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_1959_ = lean_obj_once(&l_Lake_compileSharedLib___lam__0___closed__1, &l_Lake_compileSharedLib___lam__0___closed__1_once, _init_l_Lake_compileSharedLib___lam__0___closed__1);
v___x_1960_ = lean_array_push(v___x_1959_, v___x_1958_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0(lean_object* v_args_1962_, lean_object* v_linker_1963_, lean_object* v_macosxDeploymentTarget_x3f_1964_, lean_object* v_out_1965_, lean_object* v___y_1966_){
_start:
{
lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; uint8_t v___x_1974_; uint8_t v___x_1975_; lean_object* v___x_1976_; lean_object* v___y_1978_; 
v___x_1968_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1969_ = lean_obj_once(&l_Lake_compileSharedLib___lam__0___closed__2, &l_Lake_compileSharedLib___lam__0___closed__2_once, _init_l_Lake_compileSharedLib___lam__0___closed__2);
v___x_1970_ = lean_array_push(v___x_1969_, v_out_1965_);
v___x_1971_ = l_Array_append___redArg(v___x_1970_, v_args_1962_);
v___x_1972_ = lean_box(0);
v___x_1973_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1974_ = 1;
v___x_1975_ = 0;
v___x_1976_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1976_, 0, v___x_1968_);
lean_ctor_set(v___x_1976_, 1, v_linker_1963_);
lean_ctor_set(v___x_1976_, 2, v___x_1971_);
lean_ctor_set(v___x_1976_, 3, v___x_1972_);
lean_ctor_set(v___x_1976_, 4, v___x_1973_);
lean_ctor_set_uint8(v___x_1976_, sizeof(void*)*5, v___x_1974_);
lean_ctor_set_uint8(v___x_1976_, sizeof(void*)*5 + 1, v___x_1975_);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_1964_) == 0)
{
v___y_1978_ = v___x_1973_;
goto v___jp_1977_;
}
else
{
lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; 
v___x_1984_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__3));
v___x_1985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1985_, 0, v___x_1984_);
lean_ctor_set(v___x_1985_, 1, v_macosxDeploymentTarget_x3f_1964_);
v___x_1986_ = lean_unsigned_to_nat(1u);
v___x_1987_ = lean_mk_empty_array_with_capacity(v___x_1986_);
v___x_1988_ = lean_array_push(v___x_1987_, v___x_1985_);
v___y_1978_ = v___x_1988_;
goto v___jp_1977_;
}
v___jp_1977_:
{
lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; 
v___x_1979_ = l_Lake_nativeSpawnArgs(v___x_1976_, v___y_1978_);
lean_dec_ref(v___y_1978_);
v___x_1980_ = lean_unsigned_to_nat(8u);
v___x_1981_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1980_);
lean_dec(v___x_1981_);
v___x_1982_ = l_Lake_proc(v___x_1979_, v___x_1975_, v___x_1972_, v___x_1974_, v___y_1966_);
v___x_1983_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1982_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0___boxed(lean_object* v_args_1989_, lean_object* v_linker_1990_, lean_object* v_macosxDeploymentTarget_x3f_1991_, lean_object* v_out_1992_, lean_object* v___y_1993_, lean_object* v___y_1994_){
_start:
{
lean_object* v_res_1995_; 
v_res_1995_ = l_Lake_compileSharedLib___lam__0(v_args_1989_, v_linker_1990_, v_macosxDeploymentTarget_x3f_1991_, v_out_1992_, v___y_1993_);
lean_dec_ref(v_args_1989_);
return v_res_1995_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1(lean_object* v_linker_1996_, lean_object* v_macosxDeploymentTarget_x3f_1997_, lean_object* v_libFile_1998_, lean_object* v_args_1999_, lean_object* v___y_2000_){
_start:
{
lean_object* v___f_2002_; uint8_t v___x_2003_; 
v___f_2002_ = lean_alloc_closure((void*)(l_Lake_compileSharedLib___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2002_, 0, v_args_1999_);
lean_closure_set(v___f_2002_, 1, v_linker_1996_);
lean_closure_set(v___f_2002_, 2, v_macosxDeploymentTarget_x3f_1997_);
v___x_2003_ = l_System_Platform_isOSX;
if (v___x_2003_ == 0)
{
uint8_t v___x_2004_; lean_object* v___x_2005_; 
v___x_2004_ = l_System_Platform_isWindows;
v___x_2005_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1998_, v___f_2002_, v___x_2004_, v___y_2000_);
return v___x_2005_;
}
else
{
lean_object* v___x_2006_; 
v___x_2006_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1998_, v___f_2002_, v___x_2003_, v___y_2000_);
return v___x_2006_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1___boxed(lean_object* v_linker_2007_, lean_object* v_macosxDeploymentTarget_x3f_2008_, lean_object* v_libFile_2009_, lean_object* v_args_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_){
_start:
{
lean_object* v_res_2013_; 
v_res_2013_ = l_Lake_compileSharedLib___lam__1(v_linker_2007_, v_macosxDeploymentTarget_x3f_2008_, v_libFile_2009_, v_args_2010_, v___y_2011_);
return v_res_2013_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib(lean_object* v_libFile_2014_, lean_object* v_linkArgs_2015_, lean_object* v_linker_2016_, lean_object* v_macosxDeploymentTarget_x3f_2017_, lean_object* v_a_2018_){
_start:
{
lean_object* v___f_2020_; lean_object* v___x_2021_; 
lean_inc_ref_n(v_libFile_2014_, 2);
v___f_2020_ = lean_alloc_closure((void*)(l_Lake_compileSharedLib___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2020_, 0, v_linker_2016_);
lean_closure_set(v___f_2020_, 1, v_macosxDeploymentTarget_x3f_2017_);
lean_closure_set(v___f_2020_, 2, v_libFile_2014_);
v___x_2021_ = l_Lake_createParentDirs(v_libFile_2014_);
if (lean_obj_tag(v___x_2021_) == 0)
{
lean_object* v___x_2022_; 
lean_dec_ref_known(v___x_2021_, 1);
v___x_2022_ = l_Lake_withResponseFile___redArg(v_libFile_2014_, v_linkArgs_2015_, v___f_2020_, v_a_2018_);
return v___x_2022_;
}
else
{
lean_object* v_a_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; 
lean_dec_ref(v___f_2020_);
lean_dec_ref(v_libFile_2014_);
v_a_2023_ = lean_ctor_get(v___x_2021_, 0);
lean_inc(v_a_2023_);
lean_dec_ref_known(v___x_2021_, 1);
v___x_2024_ = lean_io_error_to_string(v_a_2023_);
v___x_2025_ = 3;
v___x_2026_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2026_, 0, v___x_2024_);
lean_ctor_set_uint8(v___x_2026_, sizeof(void*)*1, v___x_2025_);
v___x_2027_ = lean_array_get_size(v_a_2018_);
v___x_2028_ = lean_array_push(v_a_2018_, v___x_2026_);
v___x_2029_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2029_, 0, v___x_2027_);
lean_ctor_set(v___x_2029_, 1, v___x_2028_);
return v___x_2029_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___boxed(lean_object* v_libFile_2030_, lean_object* v_linkArgs_2031_, lean_object* v_linker_2032_, lean_object* v_macosxDeploymentTarget_x3f_2033_, lean_object* v_a_2034_, lean_object* v_a_2035_){
_start:
{
lean_object* v_res_2036_; 
v_res_2036_ = l_Lake_compileSharedLib(v_libFile_2030_, v_linkArgs_2031_, v_linker_2032_, v_macosxDeploymentTarget_x3f_2033_, v_a_2034_);
lean_dec_ref(v_linkArgs_2031_);
return v_res_2036_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0(lean_object* v_args_2037_, lean_object* v_linker_2038_, lean_object* v_macosxDeploymentTarget_x3f_2039_, lean_object* v_out_2040_, lean_object* v___y_2041_){
_start:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; uint8_t v___x_2051_; uint8_t v___x_2052_; lean_object* v___x_2053_; lean_object* v___y_2055_; 
v___x_2043_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2044_ = lean_unsigned_to_nat(2u);
v___x_2045_ = lean_mk_empty_array_with_capacity(v___x_2044_);
lean_dec_ref(v___x_2045_);
v___x_2046_ = lean_obj_once(&l_Lake_compileLeanModule___closed__13, &l_Lake_compileLeanModule___closed__13_once, _init_l_Lake_compileLeanModule___closed__13);
v___x_2047_ = lean_array_push(v___x_2046_, v_out_2040_);
v___x_2048_ = l_Array_append___redArg(v___x_2047_, v_args_2037_);
v___x_2049_ = lean_box(0);
v___x_2050_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2051_ = 1;
v___x_2052_ = 0;
v___x_2053_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2053_, 0, v___x_2043_);
lean_ctor_set(v___x_2053_, 1, v_linker_2038_);
lean_ctor_set(v___x_2053_, 2, v___x_2048_);
lean_ctor_set(v___x_2053_, 3, v___x_2049_);
lean_ctor_set(v___x_2053_, 4, v___x_2050_);
lean_ctor_set_uint8(v___x_2053_, sizeof(void*)*5, v___x_2051_);
lean_ctor_set_uint8(v___x_2053_, sizeof(void*)*5 + 1, v___x_2052_);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_2039_) == 0)
{
v___y_2055_ = v___x_2050_;
goto v___jp_2054_;
}
else
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; 
v___x_2061_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__3));
v___x_2062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2061_);
lean_ctor_set(v___x_2062_, 1, v_macosxDeploymentTarget_x3f_2039_);
v___x_2063_ = lean_unsigned_to_nat(1u);
v___x_2064_ = lean_mk_empty_array_with_capacity(v___x_2063_);
v___x_2065_ = lean_array_push(v___x_2064_, v___x_2062_);
v___y_2055_ = v___x_2065_;
goto v___jp_2054_;
}
v___jp_2054_:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; 
v___x_2056_ = l_Lake_nativeSpawnArgs(v___x_2053_, v___y_2055_);
lean_dec_ref(v___y_2055_);
v___x_2057_ = lean_unsigned_to_nat(8u);
v___x_2058_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_2057_);
lean_dec(v___x_2058_);
v___x_2059_ = l_Lake_proc(v___x_2056_, v___x_2052_, v___x_2049_, v___x_2051_, v___y_2041_);
v___x_2060_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_2059_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0___boxed(lean_object* v_args_2066_, lean_object* v_linker_2067_, lean_object* v_macosxDeploymentTarget_x3f_2068_, lean_object* v_out_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l_Lake_compileExe___lam__0(v_args_2066_, v_linker_2067_, v_macosxDeploymentTarget_x3f_2068_, v_out_2069_, v___y_2070_);
lean_dec_ref(v_args_2066_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1(lean_object* v_linker_2073_, lean_object* v_macosxDeploymentTarget_x3f_2074_, lean_object* v_binFile_2075_, lean_object* v_args_2076_, lean_object* v___y_2077_){
_start:
{
lean_object* v___f_2079_; uint8_t v___x_2080_; lean_object* v___x_2081_; 
v___f_2079_ = lean_alloc_closure((void*)(l_Lake_compileExe___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2079_, 0, v_args_2076_);
lean_closure_set(v___f_2079_, 1, v_linker_2073_);
lean_closure_set(v___f_2079_, 2, v_macosxDeploymentTarget_x3f_2074_);
v___x_2080_ = 0;
v___x_2081_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_binFile_2075_, v___f_2079_, v___x_2080_, v___y_2077_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1___boxed(lean_object* v_linker_2082_, lean_object* v_macosxDeploymentTarget_x3f_2083_, lean_object* v_binFile_2084_, lean_object* v_args_2085_, lean_object* v___y_2086_, lean_object* v___y_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l_Lake_compileExe___lam__1(v_linker_2082_, v_macosxDeploymentTarget_x3f_2083_, v_binFile_2084_, v_args_2085_, v___y_2086_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe(lean_object* v_binFile_2089_, lean_object* v_linkArgs_2090_, lean_object* v_linker_2091_, lean_object* v_macosxDeploymentTarget_x3f_2092_, lean_object* v_a_2093_){
_start:
{
lean_object* v___f_2095_; lean_object* v___x_2096_; 
lean_inc_ref_n(v_binFile_2089_, 2);
v___f_2095_ = lean_alloc_closure((void*)(l_Lake_compileExe___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2095_, 0, v_linker_2091_);
lean_closure_set(v___f_2095_, 1, v_macosxDeploymentTarget_x3f_2092_);
lean_closure_set(v___f_2095_, 2, v_binFile_2089_);
v___x_2096_ = l_Lake_createParentDirs(v_binFile_2089_);
if (lean_obj_tag(v___x_2096_) == 0)
{
lean_object* v___x_2097_; 
lean_dec_ref_known(v___x_2096_, 1);
v___x_2097_ = l_Lake_withResponseFile___redArg(v_binFile_2089_, v_linkArgs_2090_, v___f_2095_, v_a_2093_);
return v___x_2097_;
}
else
{
lean_object* v_a_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
lean_dec_ref(v___f_2095_);
lean_dec_ref(v_binFile_2089_);
v_a_2098_ = lean_ctor_get(v___x_2096_, 0);
lean_inc(v_a_2098_);
lean_dec_ref_known(v___x_2096_, 1);
v___x_2099_ = lean_io_error_to_string(v_a_2098_);
v___x_2100_ = 3;
v___x_2101_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2101_, 0, v___x_2099_);
lean_ctor_set_uint8(v___x_2101_, sizeof(void*)*1, v___x_2100_);
v___x_2102_ = lean_array_get_size(v_a_2093_);
v___x_2103_ = lean_array_push(v_a_2093_, v___x_2101_);
v___x_2104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2104_, 0, v___x_2102_);
lean_ctor_set(v___x_2104_, 1, v___x_2103_);
return v___x_2104_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___boxed(lean_object* v_binFile_2105_, lean_object* v_linkArgs_2106_, lean_object* v_linker_2107_, lean_object* v_macosxDeploymentTarget_x3f_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = l_Lake_compileExe(v_binFile_2105_, v_linkArgs_2106_, v_linker_2107_, v_macosxDeploymentTarget_x3f_2108_, v_a_2109_);
lean_dec_ref(v_linkArgs_2106_);
return v_res_2111_;
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__0(lean_object* v_a_2112_, lean_object* v___y_2113_){
_start:
{
lean_object* v_val_2116_; lean_object* v___x_2118_; 
v___x_2118_ = l_Lake_removeFileIfExists(v_a_2112_);
if (lean_obj_tag(v___x_2118_) == 0)
{
lean_object* v_a_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2126_; 
v_a_2119_ = lean_ctor_get(v___x_2118_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2118_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2121_ = v___x_2118_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2118_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
lean_ctor_set_tag(v___x_2121_, 1);
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_a_2119_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
v_val_2116_ = v___x_2124_;
goto v___jp_2115_;
}
}
}
else
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2134_; 
v_a_2127_ = lean_ctor_get(v___x_2118_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2118_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2129_ = v___x_2118_;
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v___x_2118_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2132_; 
if (v_isShared_2130_ == 0)
{
lean_ctor_set_tag(v___x_2129_, 0);
v___x_2132_ = v___x_2129_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_a_2127_);
v___x_2132_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2131_;
}
v_reusejp_2131_:
{
v_val_2116_ = v___x_2132_;
goto v___jp_2115_;
}
}
}
v___jp_2115_:
{
lean_object* v___x_2117_; 
v___x_2117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2117_, 0, v_val_2116_);
lean_ctor_set(v___x_2117_, 1, v___y_2113_);
return v___x_2117_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__0___boxed(lean_object* v_a_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l_Lake_download___lam__0(v_a_2135_, v___y_2136_);
lean_dec_ref(v_a_2135_);
return v_res_2138_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2140_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__0));
v___x_2141_ = lean_unsigned_to_nat(2u);
v___x_2142_ = lean_mk_empty_array_with_capacity(v___x_2141_);
v___x_2143_ = lean_array_push(v___x_2142_, v___x_2140_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(lean_object* v_as_2144_, size_t v_i_2145_, size_t v_stop_2146_, lean_object* v_b_2147_){
_start:
{
uint8_t v___x_2148_; 
v___x_2148_ = lean_usize_dec_eq(v_i_2145_, v_stop_2146_);
if (v___x_2148_ == 0)
{
lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; size_t v___x_2153_; size_t v___x_2154_; 
v___x_2149_ = lean_array_uget_borrowed(v_as_2144_, v_i_2145_);
v___x_2150_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1);
lean_inc(v___x_2149_);
v___x_2151_ = lean_array_push(v___x_2150_, v___x_2149_);
v___x_2152_ = l_Array_append___redArg(v_b_2147_, v___x_2151_);
lean_dec_ref(v___x_2151_);
v___x_2153_ = ((size_t)1ULL);
v___x_2154_ = lean_usize_add(v_i_2145_, v___x_2153_);
v_i_2145_ = v___x_2154_;
v_b_2147_ = v___x_2152_;
goto _start;
}
else
{
return v_b_2147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___boxed(lean_object* v_as_2156_, lean_object* v_i_2157_, lean_object* v_stop_2158_, lean_object* v_b_2159_){
_start:
{
size_t v_i_boxed_2160_; size_t v_stop_boxed_2161_; lean_object* v_res_2162_; 
v_i_boxed_2160_ = lean_unbox_usize(v_i_2157_);
lean_dec(v_i_2157_);
v_stop_boxed_2161_ = lean_unbox_usize(v_stop_2158_);
lean_dec(v_stop_2158_);
v_res_2162_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(v_as_2156_, v_i_boxed_2160_, v_stop_boxed_2161_, v_b_2159_);
lean_dec_ref(v_as_2156_);
return v_res_2162_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__5(void){
_start:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; 
v___x_2168_ = ((lean_object*)(l_Lake_download___lam__1___closed__0));
v___x_2169_ = lean_unsigned_to_nat(7u);
v___x_2170_ = lean_mk_empty_array_with_capacity(v___x_2169_);
v___x_2171_ = lean_array_push(v___x_2170_, v___x_2168_);
return v___x_2171_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__6(void){
_start:
{
lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; 
v___x_2172_ = ((lean_object*)(l_Lake_download___lam__1___closed__1));
v___x_2173_ = lean_obj_once(&l_Lake_download___lam__1___closed__5, &l_Lake_download___lam__1___closed__5_once, _init_l_Lake_download___lam__1___closed__5);
v___x_2174_ = lean_array_push(v___x_2173_, v___x_2172_);
return v___x_2174_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__7(void){
_start:
{
lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; 
v___x_2175_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2176_ = lean_obj_once(&l_Lake_download___lam__1___closed__6, &l_Lake_download___lam__1___closed__6_once, _init_l_Lake_download___lam__1___closed__6);
v___x_2177_ = lean_array_push(v___x_2176_, v___x_2175_);
return v___x_2177_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__8(void){
_start:
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; 
v___x_2178_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_2179_ = lean_obj_once(&l_Lake_download___lam__1___closed__7, &l_Lake_download___lam__1___closed__7_once, _init_l_Lake_download___lam__1___closed__7);
v___x_2180_ = lean_array_push(v___x_2179_, v___x_2178_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__1(lean_object* v_a_2183_, lean_object* v_limits_2184_, lean_object* v_maxFileSize_x3f_2185_, lean_object* v_url_2186_, lean_object* v_headers_2187_, uint8_t v_x_2188_, lean_object* v_args_2189_, lean_object* v___y_2190_){
_start:
{
lean_object* v___y_2193_; lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___y_2209_; lean_object* v_val_2210_; lean_object* v___y_2243_; lean_object* v___x_2248_; uint8_t v___x_2249_; 
v___x_2198_ = ((lean_object*)(l_Lake_download___lam__1___closed__3));
v___x_2199_ = ((lean_object*)(l_Lake_download___lam__1___closed__4));
v___x_2200_ = lean_obj_once(&l_Lake_download___lam__1___closed__8, &l_Lake_download___lam__1___closed__8_once, _init_l_Lake_download___lam__1___closed__8);
v___x_2201_ = lean_array_push(v___x_2200_, v_a_2183_);
v___x_2202_ = lean_array_push(v___x_2201_, v___x_2198_);
v___x_2203_ = lean_array_push(v___x_2202_, v___x_2199_);
v___x_2204_ = l_Array_append___redArg(v_args_2189_, v___x_2203_);
lean_dec_ref(v___x_2203_);
v___x_2205_ = l_Lake_TransferLimits_args(v_limits_2184_, v_maxFileSize_x3f_2185_);
v___x_2206_ = l_Array_append___redArg(v___x_2204_, v___x_2205_);
lean_dec_ref(v___x_2205_);
v___x_2207_ = lean_unsigned_to_nat(0u);
v___x_2248_ = lean_array_get_size(v_headers_2187_);
v___x_2249_ = lean_nat_dec_lt(v___x_2207_, v___x_2248_);
if (v___x_2249_ == 0)
{
v___y_2243_ = v___x_2206_;
goto v___jp_2242_;
}
else
{
size_t v___x_2250_; size_t v___x_2251_; lean_object* v___x_2252_; 
v___x_2250_ = ((size_t)0ULL);
v___x_2251_ = lean_usize_of_nat(v___x_2248_);
v___x_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(v_headers_2187_, v___x_2250_, v___x_2251_, v___x_2206_);
v___y_2243_ = v___x_2252_;
goto v___jp_2242_;
}
v___jp_2192_:
{
lean_object* v___x_2196_; lean_object* v___x_2197_; 
v___x_2196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2196_, 0, v___y_2195_);
lean_ctor_set(v___x_2196_, 1, v___y_2193_);
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___x_2196_);
lean_ctor_set(v___x_2197_, 1, v___y_2194_);
return v___x_2197_;
}
v___jp_2208_:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; uint8_t v___x_2215_; uint8_t v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; uint8_t v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___x_2211_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2212_ = lean_array_push(v___y_2209_, v_url_2186_);
v___x_2213_ = lean_box(0);
v___x_2214_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2215_ = 1;
v___x_2216_ = 0;
lean_inc_ref(v_val_2210_);
v___x_2217_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2217_, 0, v___x_2211_);
lean_ctor_set(v___x_2217_, 1, v_val_2210_);
lean_ctor_set(v___x_2217_, 2, v___x_2212_);
lean_ctor_set(v___x_2217_, 3, v___x_2213_);
lean_ctor_set(v___x_2217_, 4, v___x_2214_);
lean_ctor_set_uint8(v___x_2217_, sizeof(void*)*5, v___x_2215_);
lean_ctor_set_uint8(v___x_2217_, sizeof(void*)*5 + 1, v___x_2216_);
v___x_2218_ = lean_array_get_size(v___y_2190_);
lean_inc_ref(v___x_2217_);
v___x_2219_ = l_Lake_mkCmdLog(v___x_2217_);
v___x_2220_ = 0;
v___x_2221_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2221_, 0, v___x_2219_);
lean_ctor_set_uint8(v___x_2221_, sizeof(void*)*1, v___x_2220_);
v___x_2222_ = lean_array_push(v___y_2190_, v___x_2221_);
v___x_2223_ = l_Lake_outputProc(v___x_2217_, v___x_2213_, v___x_2215_);
lean_dec_ref_known(v___x_2217_, 5);
if (lean_obj_tag(v___x_2223_) == 0)
{
lean_object* v_a_2224_; lean_object* v_stdout_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
lean_dec_ref(v_val_2210_);
v_a_2224_ = lean_ctor_get(v___x_2223_, 0);
lean_inc(v_a_2224_);
lean_dec_ref_known(v___x_2223_, 1);
v_stdout_2225_ = lean_ctor_get(v_a_2224_, 0);
v___x_2226_ = lean_string_utf8_byte_size(v_stdout_2225_);
lean_inc_ref(v_stdout_2225_);
v___x_2227_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2227_, 0, v_stdout_2225_);
lean_ctor_set(v___x_2227_, 1, v___x_2207_);
lean_ctor_set(v___x_2227_, 2, v___x_2226_);
v___x_2228_ = l_String_Slice_trimAscii(v___x_2227_);
v___x_2229_ = l_String_Slice_toNat_x3f(v___x_2228_);
lean_dec_ref(v___x_2228_);
if (lean_obj_tag(v___x_2229_) == 0)
{
v___y_2193_ = v_a_2224_;
v___y_2194_ = v___x_2222_;
v___y_2195_ = v___x_2207_;
goto v___jp_2192_;
}
else
{
lean_object* v_val_2230_; 
v_val_2230_ = lean_ctor_get(v___x_2229_, 0);
lean_inc(v_val_2230_);
lean_dec_ref_known(v___x_2229_, 1);
v___y_2193_ = v_a_2224_;
v___y_2194_ = v___x_2222_;
v___y_2195_ = v_val_2230_;
goto v___jp_2192_;
}
}
else
{
lean_object* v_a_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; uint8_t v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v_a_2231_ = lean_ctor_get(v___x_2223_, 0);
lean_inc(v_a_2231_);
lean_dec_ref_known(v___x_2223_, 1);
v___x_2232_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_2233_ = lean_string_append(v___x_2232_, v_val_2210_);
lean_dec_ref(v_val_2210_);
v___x_2234_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_2235_ = lean_string_append(v___x_2233_, v___x_2234_);
v___x_2236_ = lean_io_error_to_string(v_a_2231_);
v___x_2237_ = lean_string_append(v___x_2235_, v___x_2236_);
lean_dec_ref(v___x_2236_);
v___x_2238_ = 3;
v___x_2239_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2239_, 0, v___x_2237_);
lean_ctor_set_uint8(v___x_2239_, sizeof(void*)*1, v___x_2238_);
v___x_2240_ = lean_array_push(v___x_2222_, v___x_2239_);
v___x_2241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2241_, 0, v___x_2218_);
lean_ctor_set(v___x_2241_, 1, v___x_2240_);
return v___x_2241_;
}
}
v___jp_2242_:
{
lean_object* v___x_2244_; lean_object* v___x_2245_; 
v___x_2244_ = ((lean_object*)(l_Lake_download___lam__1___closed__9));
v___x_2245_ = lean_io_getenv(v___x_2244_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v___x_2246_; 
v___x_2246_ = ((lean_object*)(l_Lake_download___lam__1___closed__10));
v___y_2209_ = v___y_2243_;
v_val_2210_ = v___x_2246_;
goto v___jp_2208_;
}
else
{
lean_object* v_val_2247_; 
v_val_2247_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_val_2247_);
lean_dec_ref_known(v___x_2245_, 1);
v___y_2209_ = v___y_2243_;
v_val_2210_ = v_val_2247_;
goto v___jp_2208_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__1___boxed(lean_object* v_a_2253_, lean_object* v_limits_2254_, lean_object* v_maxFileSize_x3f_2255_, lean_object* v_url_2256_, lean_object* v_headers_2257_, lean_object* v_x_2258_, lean_object* v_args_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_){
_start:
{
uint8_t v_x_17621__boxed_2262_; lean_object* v_res_2263_; 
v_x_17621__boxed_2262_ = lean_unbox(v_x_2258_);
v_res_2263_ = l_Lake_download___lam__1(v_a_2253_, v_limits_2254_, v_maxFileSize_x3f_2255_, v_url_2256_, v_headers_2257_, v_x_17621__boxed_2262_, v_args_2259_, v___y_2260_);
lean_dec_ref(v_headers_2257_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l_Lake_download(lean_object* v_url_2273_, lean_object* v_file_2274_, lean_object* v_headers_2275_, uint8_t v_cacheToken_2276_, lean_object* v_maxFileSize_x3f_2277_, lean_object* v_check_2278_, lean_object* v_limits_2279_, lean_object* v_a_2280_){
_start:
{
lean_object* v_a_2283_; lean_object* v_a_2284_; lean_object* v___x_2286_; 
lean_inc_ref(v_file_2274_);
v___x_2286_ = l_Lake_createParentDirs(v_file_2274_);
if (lean_obj_tag(v___x_2286_) == 0)
{
lean_object* v___x_2287_; 
lean_dec_ref_known(v___x_2286_, 1);
lean_inc_ref(v_file_2274_);
v___x_2287_ = l_Lake_uniqueTmpPath(v_file_2274_);
if (lean_obj_tag(v___x_2287_) == 0)
{
lean_object* v_a_2288_; lean_object* v_a_2290_; lean_object* v_a_2291_; lean_object* v___y_2295_; lean_object* v___f_2318_; uint8_t v___x_2319_; lean_object* v___x_2320_; 
v_a_2288_ = lean_ctor_get(v___x_2287_, 0);
lean_inc_n(v_a_2288_, 2);
lean_dec_ref_known(v___x_2287_, 1);
lean_inc_ref_n(v_url_2273_, 2);
v___f_2318_ = lean_alloc_closure((void*)(l_Lake_download___lam__1___boxed), 9, 5);
lean_closure_set(v___f_2318_, 0, v_a_2288_);
lean_closure_set(v___f_2318_, 1, v_limits_2279_);
lean_closure_set(v___f_2318_, 2, v_maxFileSize_x3f_2277_);
lean_closure_set(v___f_2318_, 3, v_url_2273_);
lean_closure_set(v___f_2318_, 4, v_headers_2275_);
v___x_2319_ = 1;
v___x_2320_ = l_Lake_withCacheTokenRequest___redArg(v_url_2273_, v_cacheToken_2276_, v___f_2318_, v___x_2319_, v_a_2280_);
if (lean_obj_tag(v___x_2320_) == 0)
{
lean_object* v_a_2321_; lean_object* v_snd_2322_; lean_object* v_a_2323_; lean_object* v_fst_2324_; lean_object* v_fst_2325_; lean_object* v_snd_2326_; lean_object* v_a_2328_; uint32_t v_exitCode_2358_; lean_object* v_stderr_2359_; lean_object* v___y_2361_; lean_object* v___y_2362_; lean_object* v_val_2363_; lean_object* v___y_2377_; lean_object* v___y_2378_; uint32_t v___x_2383_; uint8_t v___x_2384_; 
v_a_2321_ = lean_ctor_get(v___x_2320_, 0);
lean_inc(v_a_2321_);
v_snd_2322_ = lean_ctor_get(v_a_2321_, 1);
lean_inc(v_snd_2322_);
v_a_2323_ = lean_ctor_get(v___x_2320_, 1);
lean_inc(v_a_2323_);
lean_dec_ref_known(v___x_2320_, 2);
v_fst_2324_ = lean_ctor_get(v_a_2321_, 0);
lean_inc(v_fst_2324_);
lean_dec(v_a_2321_);
v_fst_2325_ = lean_ctor_get(v_snd_2322_, 0);
lean_inc(v_fst_2325_);
v_snd_2326_ = lean_ctor_get(v_snd_2322_, 1);
lean_inc(v_snd_2326_);
lean_dec(v_snd_2322_);
v_exitCode_2358_ = lean_ctor_get_uint32(v_fst_2325_, sizeof(void*)*2);
v_stderr_2359_ = lean_ctor_get(v_fst_2325_, 1);
lean_inc_ref(v_stderr_2359_);
lean_dec(v_fst_2325_);
v___x_2383_ = 0;
v___x_2384_ = lean_uint32_dec_eq(v_exitCode_2358_, v___x_2383_);
if (v___x_2384_ == 0)
{
lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v_a_2388_; lean_object* v___x_2395_; uint8_t v___x_2396_; 
lean_dec(v_snd_2326_);
lean_dec_ref(v_check_2278_);
lean_dec_ref(v_file_2274_);
lean_dec_ref(v_url_2273_);
v___x_2385_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_2386_ = lean_unsigned_to_nat(0u);
v___x_2395_ = lean_string_utf8_byte_size(v_stderr_2359_);
v___x_2396_ = lean_nat_dec_eq(v___x_2395_, v___x_2386_);
if (v___x_2396_ == 0)
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; uint8_t v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
v___x_2397_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_2398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2398_, 0, v_stderr_2359_);
lean_ctor_set(v___x_2398_, 1, v___x_2386_);
lean_ctor_set(v___x_2398_, 2, v___x_2395_);
v___x_2399_ = l_String_Slice_trimAscii(v___x_2398_);
v___x_2400_ = l_String_Slice_toString(v___x_2399_);
lean_dec_ref(v___x_2399_);
v___x_2401_ = lean_string_append(v___x_2397_, v___x_2400_);
lean_dec_ref(v___x_2400_);
v___x_2402_ = 1;
v___x_2403_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2403_, 0, v___x_2401_);
lean_ctor_set_uint8(v___x_2403_, sizeof(void*)*1, v___x_2402_);
v___x_2404_ = lean_array_push(v_a_2323_, v___x_2403_);
v_a_2388_ = v___x_2404_;
goto v___jp_2387_;
}
else
{
lean_dec_ref(v_stderr_2359_);
v_a_2388_ = v_a_2323_;
goto v___jp_2387_;
}
v___jp_2387_:
{
uint8_t v___x_2389_; 
v___x_2389_ = lean_nat_dec_eq(v_fst_2324_, v___x_2386_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; 
v___x_2390_ = ((lean_object*)(l_Lake_download___closed__7));
v___x_2391_ = l_Nat_reprFast(v_fst_2324_);
v___x_2392_ = lean_string_append(v___x_2390_, v___x_2391_);
lean_dec_ref(v___x_2391_);
v___x_2393_ = ((lean_object*)(l_Lake_download___closed__8));
v___x_2394_ = lean_string_append(v___x_2392_, v___x_2393_);
v___y_2377_ = v_a_2388_;
v___y_2378_ = v___x_2394_;
goto v___jp_2376_;
}
else
{
lean_dec(v_fst_2324_);
v___y_2377_ = v_a_2388_;
v___y_2378_ = v___x_2385_;
goto v___jp_2376_;
}
}
}
else
{
lean_object* v___x_2405_; lean_object* v___x_2406_; uint8_t v___x_2407_; 
v___x_2405_ = lean_string_utf8_byte_size(v_stderr_2359_);
v___x_2406_ = lean_unsigned_to_nat(0u);
v___x_2407_ = lean_nat_dec_eq(v___x_2405_, v___x_2406_);
if (v___x_2407_ == 0)
{
lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; uint8_t v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; 
v___x_2408_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_2409_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2409_, 0, v_stderr_2359_);
lean_ctor_set(v___x_2409_, 1, v___x_2406_);
lean_ctor_set(v___x_2409_, 2, v___x_2405_);
v___x_2410_ = l_String_Slice_trimAscii(v___x_2409_);
v___x_2411_ = l_String_Slice_toString(v___x_2410_);
lean_dec_ref(v___x_2410_);
v___x_2412_ = lean_string_append(v___x_2408_, v___x_2411_);
lean_dec_ref(v___x_2411_);
v___x_2413_ = 0;
v___x_2414_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2414_, 0, v___x_2412_);
lean_ctor_set_uint8(v___x_2414_, sizeof(void*)*1, v___x_2413_);
v___x_2415_ = lean_array_push(v_a_2323_, v___x_2414_);
v_a_2328_ = v___x_2415_;
goto v___jp_2327_;
}
else
{
lean_dec_ref(v_stderr_2359_);
v_a_2328_ = v_a_2323_;
goto v___jp_2327_;
}
}
v___jp_2327_:
{
lean_object* v___x_2329_; uint8_t v___x_2330_; 
v___x_2329_ = lean_unsigned_to_nat(300u);
v___x_2330_ = lean_nat_dec_le(v___x_2329_, v_fst_2324_);
if (v___x_2330_ == 0)
{
lean_dec(v_snd_2326_);
lean_dec(v_fst_2324_);
lean_dec_ref(v_url_2273_);
v___y_2295_ = v_a_2328_;
goto v___jp_2294_;
}
else
{
lean_object* v___x_2331_; uint8_t v___x_2332_; 
v___x_2331_ = lean_unsigned_to_nat(400u);
v___x_2332_ = lean_nat_dec_lt(v_fst_2324_, v___x_2331_);
if (v___x_2332_ == 0)
{
lean_dec(v_snd_2326_);
lean_dec(v_fst_2324_);
lean_dec_ref(v_url_2273_);
v___y_2295_ = v_a_2328_;
goto v___jp_2294_;
}
else
{
uint8_t v___x_2333_; 
lean_dec_ref(v_check_2278_);
lean_dec_ref(v_file_2274_);
v___x_2333_ = lean_unbox(v_snd_2326_);
lean_dec(v_snd_2326_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; uint8_t v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2334_ = ((lean_object*)(l_Lake_download___closed__0));
v___x_2335_ = lean_string_append(v_url_2273_, v___x_2334_);
v___x_2336_ = l_Nat_reprFast(v_fst_2324_);
v___x_2337_ = lean_string_append(v___x_2335_, v___x_2336_);
lean_dec_ref(v___x_2336_);
v___x_2338_ = ((lean_object*)(l_Lake_download___closed__1));
v___x_2339_ = lean_string_append(v___x_2337_, v___x_2338_);
v___x_2340_ = 3;
v___x_2341_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2341_, 0, v___x_2339_);
lean_ctor_set_uint8(v___x_2341_, sizeof(void*)*1, v___x_2340_);
v___x_2342_ = lean_array_get_size(v_a_2328_);
v___x_2343_ = lean_array_push(v_a_2328_, v___x_2341_);
v_a_2290_ = v___x_2342_;
v_a_2291_ = v___x_2343_;
goto v___jp_2289_;
}
else
{
lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; uint8_t v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2344_ = ((lean_object*)(l_Lake_download___closed__2));
v___x_2345_ = lean_string_append(v_url_2273_, v___x_2344_);
v___x_2346_ = l_Nat_reprFast(v_fst_2324_);
v___x_2347_ = lean_string_append(v___x_2345_, v___x_2346_);
lean_dec_ref(v___x_2346_);
v___x_2348_ = ((lean_object*)(l_Lake_download___closed__3));
v___x_2349_ = lean_string_append(v___x_2347_, v___x_2348_);
v___x_2350_ = l_Lake_CacheToken_cmdVar;
v___x_2351_ = lean_string_append(v___x_2349_, v___x_2350_);
v___x_2352_ = ((lean_object*)(l_Lake_download___closed__4));
v___x_2353_ = lean_string_append(v___x_2351_, v___x_2352_);
v___x_2354_ = 3;
v___x_2355_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2355_, 0, v___x_2353_);
lean_ctor_set_uint8(v___x_2355_, sizeof(void*)*1, v___x_2354_);
v___x_2356_ = lean_array_get_size(v_a_2328_);
v___x_2357_ = lean_array_push(v_a_2328_, v___x_2355_);
v_a_2290_ = v___x_2356_;
v_a_2291_ = v___x_2357_;
goto v___jp_2289_;
}
}
}
}
v___jp_2360_:
{
lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; uint8_t v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; 
v___x_2364_ = ((lean_object*)(l_Lake_download___closed__5));
v___x_2365_ = lean_string_append(v___x_2364_, v_val_2363_);
lean_dec_ref(v_val_2363_);
v___x_2366_ = ((lean_object*)(l_Lake_download___closed__6));
v___x_2367_ = lean_string_append(v___x_2365_, v___x_2366_);
v___x_2368_ = lean_uint32_to_nat(v_exitCode_2358_);
v___x_2369_ = l_Nat_reprFast(v___x_2368_);
v___x_2370_ = lean_string_append(v___x_2367_, v___x_2369_);
lean_dec_ref(v___x_2369_);
v___x_2371_ = lean_string_append(v___x_2370_, v___y_2361_);
lean_dec_ref(v___y_2361_);
v___x_2372_ = 3;
v___x_2373_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2373_, 0, v___x_2371_);
lean_ctor_set_uint8(v___x_2373_, sizeof(void*)*1, v___x_2372_);
v___x_2374_ = lean_array_get_size(v___y_2362_);
v___x_2375_ = lean_array_push(v___y_2362_, v___x_2373_);
v_a_2290_ = v___x_2374_;
v_a_2291_ = v___x_2375_;
goto v___jp_2289_;
}
v___jp_2376_:
{
lean_object* v___x_2379_; lean_object* v___x_2380_; 
v___x_2379_ = ((lean_object*)(l_Lake_download___lam__1___closed__9));
v___x_2380_ = lean_io_getenv(v___x_2379_);
if (lean_obj_tag(v___x_2380_) == 0)
{
lean_object* v___x_2381_; 
v___x_2381_ = ((lean_object*)(l_Lake_download___lam__1___closed__10));
v___y_2361_ = v___y_2378_;
v___y_2362_ = v___y_2377_;
v_val_2363_ = v___x_2381_;
goto v___jp_2360_;
}
else
{
lean_object* v_val_2382_; 
v_val_2382_ = lean_ctor_get(v___x_2380_, 0);
lean_inc(v_val_2382_);
lean_dec_ref_known(v___x_2380_, 1);
v___y_2361_ = v___y_2378_;
v___y_2362_ = v___y_2377_;
v_val_2363_ = v_val_2382_;
goto v___jp_2360_;
}
}
}
else
{
lean_object* v_a_2416_; lean_object* v_a_2417_; 
lean_dec_ref(v_check_2278_);
lean_dec_ref(v_file_2274_);
lean_dec_ref(v_url_2273_);
v_a_2416_ = lean_ctor_get(v___x_2320_, 0);
lean_inc(v_a_2416_);
v_a_2417_ = lean_ctor_get(v___x_2320_, 1);
lean_inc(v_a_2417_);
lean_dec_ref_known(v___x_2320_, 2);
v_a_2290_ = v_a_2416_;
v_a_2291_ = v_a_2417_;
goto v___jp_2289_;
}
v___jp_2289_:
{
lean_object* v___x_2292_; lean_object* v_a_2293_; 
v___x_2292_ = l_Lake_download___lam__0(v_a_2288_, v_a_2291_);
lean_dec(v_a_2288_);
v_a_2293_ = lean_ctor_get(v___x_2292_, 1);
lean_inc(v_a_2293_);
lean_dec_ref(v___x_2292_);
v_a_2283_ = v_a_2290_;
v_a_2284_ = v_a_2293_;
goto v___jp_2282_;
}
v___jp_2294_:
{
lean_object* v___x_2296_; 
lean_inc(v_a_2288_);
v___x_2296_ = lean_apply_3(v_check_2278_, v_a_2288_, v___y_2295_, lean_box(0));
if (lean_obj_tag(v___x_2296_) == 0)
{
lean_object* v_a_2297_; lean_object* v___x_2298_; 
v_a_2297_ = lean_ctor_get(v___x_2296_, 1);
lean_inc(v_a_2297_);
lean_dec_ref_known(v___x_2296_, 2);
v___x_2298_ = lean_io_rename(v_a_2288_, v_file_2274_);
lean_dec_ref(v_file_2274_);
if (lean_obj_tag(v___x_2298_) == 0)
{
lean_object* v_a_2299_; lean_object* v___x_2300_; lean_object* v_a_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2308_; 
v_a_2299_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_a_2299_);
lean_dec_ref_known(v___x_2298_, 1);
v___x_2300_ = l_Lake_download___lam__0(v_a_2288_, v_a_2297_);
lean_dec(v_a_2288_);
v_a_2301_ = lean_ctor_get(v___x_2300_, 1);
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2300_);
if (v_isSharedCheck_2308_ == 0)
{
lean_object* v_unused_2309_; 
v_unused_2309_ = lean_ctor_get(v___x_2300_, 0);
lean_dec(v_unused_2309_);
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
lean_ctor_set(v___x_2303_, 0, v_a_2299_);
v___x_2306_ = v___x_2303_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2299_);
lean_ctor_set(v_reuseFailAlloc_2307_, 1, v_a_2301_);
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
lean_object* v_a_2310_; lean_object* v___x_2311_; uint8_t v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
v_a_2310_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_a_2310_);
lean_dec_ref_known(v___x_2298_, 1);
v___x_2311_ = lean_io_error_to_string(v_a_2310_);
v___x_2312_ = 3;
v___x_2313_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2313_, 0, v___x_2311_);
lean_ctor_set_uint8(v___x_2313_, sizeof(void*)*1, v___x_2312_);
v___x_2314_ = lean_array_get_size(v_a_2297_);
v___x_2315_ = lean_array_push(v_a_2297_, v___x_2313_);
v_a_2290_ = v___x_2314_;
v_a_2291_ = v___x_2315_;
goto v___jp_2289_;
}
}
else
{
lean_object* v_a_2316_; lean_object* v_a_2317_; 
lean_dec_ref(v_file_2274_);
v_a_2316_ = lean_ctor_get(v___x_2296_, 0);
lean_inc(v_a_2316_);
v_a_2317_ = lean_ctor_get(v___x_2296_, 1);
lean_inc(v_a_2317_);
lean_dec_ref_known(v___x_2296_, 2);
v_a_2290_ = v_a_2316_;
v_a_2291_ = v_a_2317_;
goto v___jp_2289_;
}
}
}
else
{
lean_object* v_a_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; 
lean_dec_ref(v_limits_2279_);
lean_dec_ref(v_check_2278_);
lean_dec(v_maxFileSize_x3f_2277_);
lean_dec_ref(v_headers_2275_);
lean_dec_ref(v_file_2274_);
lean_dec_ref(v_url_2273_);
v_a_2418_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_a_2418_);
lean_dec_ref_known(v___x_2287_, 1);
v___x_2419_ = lean_io_error_to_string(v_a_2418_);
v___x_2420_ = 3;
v___x_2421_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2421_, 0, v___x_2419_);
lean_ctor_set_uint8(v___x_2421_, sizeof(void*)*1, v___x_2420_);
v___x_2422_ = lean_array_get_size(v_a_2280_);
v___x_2423_ = lean_array_push(v_a_2280_, v___x_2421_);
v___x_2424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2424_, 0, v___x_2422_);
lean_ctor_set(v___x_2424_, 1, v___x_2423_);
return v___x_2424_;
}
}
else
{
lean_object* v_a_2425_; lean_object* v___x_2426_; uint8_t v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
lean_dec_ref(v_limits_2279_);
lean_dec_ref(v_check_2278_);
lean_dec(v_maxFileSize_x3f_2277_);
lean_dec_ref(v_headers_2275_);
lean_dec_ref(v_file_2274_);
lean_dec_ref(v_url_2273_);
v_a_2425_ = lean_ctor_get(v___x_2286_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v___x_2286_, 1);
v___x_2426_ = lean_io_error_to_string(v_a_2425_);
v___x_2427_ = 3;
v___x_2428_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2428_, 0, v___x_2426_);
lean_ctor_set_uint8(v___x_2428_, sizeof(void*)*1, v___x_2427_);
v___x_2429_ = lean_array_get_size(v_a_2280_);
v___x_2430_ = lean_array_push(v_a_2280_, v___x_2428_);
v___x_2431_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2431_, 0, v___x_2429_);
lean_ctor_set(v___x_2431_, 1, v___x_2430_);
return v___x_2431_;
}
v___jp_2282_:
{
lean_object* v___x_2285_; 
v___x_2285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2285_, 0, v_a_2283_);
lean_ctor_set(v___x_2285_, 1, v_a_2284_);
return v___x_2285_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___boxed(lean_object* v_url_2432_, lean_object* v_file_2433_, lean_object* v_headers_2434_, lean_object* v_cacheToken_2435_, lean_object* v_maxFileSize_x3f_2436_, lean_object* v_check_2437_, lean_object* v_limits_2438_, lean_object* v_a_2439_, lean_object* v_a_2440_){
_start:
{
uint8_t v_cacheToken_boxed_2441_; lean_object* v_res_2442_; 
v_cacheToken_boxed_2441_ = lean_unbox(v_cacheToken_2435_);
v_res_2442_ = l_Lake_download(v_url_2432_, v_file_2433_, v_headers_2434_, v_cacheToken_boxed_2441_, v_maxFileSize_x3f_2436_, v_check_2437_, v_limits_2438_, v_a_2439_);
return v_res_2442_;
}
}
LEAN_EXPORT lean_object* l_Lake_untar(lean_object* v_file_2447_, lean_object* v_dir_2448_, uint8_t v_gzip_2449_, lean_object* v_a_2450_){
_start:
{
lean_object* v_opts_2453_; lean_object* v___y_2454_; lean_object* v___x_2475_; 
lean_inc_ref(v_dir_2448_);
v___x_2475_ = l_IO_FS_createDirAll(v_dir_2448_);
if (lean_obj_tag(v___x_2475_) == 0)
{
lean_dec_ref_known(v___x_2475_, 1);
if (v_gzip_2449_ == 0)
{
lean_object* v___x_2476_; 
v___x_2476_ = ((lean_object*)(l_Lake_untar___closed__2));
v_opts_2453_ = v___x_2476_;
v___y_2454_ = v_a_2450_;
goto v___jp_2452_;
}
else
{
lean_object* v___x_2477_; 
v___x_2477_ = ((lean_object*)(l_Lake_untar___closed__3));
v_opts_2453_ = v___x_2477_;
v___y_2454_ = v_a_2450_;
goto v___jp_2452_;
}
}
else
{
lean_object* v_a_2478_; lean_object* v___x_2479_; uint8_t v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; 
lean_dec_ref(v_dir_2448_);
lean_dec_ref(v_file_2447_);
v_a_2478_ = lean_ctor_get(v___x_2475_, 0);
lean_inc(v_a_2478_);
lean_dec_ref_known(v___x_2475_, 1);
v___x_2479_ = lean_io_error_to_string(v_a_2478_);
v___x_2480_ = 3;
v___x_2481_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2481_, 0, v___x_2479_);
lean_ctor_set_uint8(v___x_2481_, sizeof(void*)*1, v___x_2480_);
v___x_2482_ = lean_array_get_size(v_a_2450_);
v___x_2483_ = lean_array_push(v_a_2450_, v___x_2481_);
v___x_2484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2482_);
lean_ctor_set(v___x_2484_, 1, v___x_2483_);
return v___x_2484_;
}
v___jp_2452_:
{
lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; uint8_t v___x_2468_; uint8_t v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; 
v___x_2455_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2456_ = ((lean_object*)(l_Lake_untar___closed__0));
v___x_2457_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2458_ = ((lean_object*)(l_Lake_untar___closed__1));
v___x_2459_ = lean_unsigned_to_nat(5u);
v___x_2460_ = lean_mk_empty_array_with_capacity(v___x_2459_);
lean_inc_ref(v_opts_2453_);
v___x_2461_ = lean_array_push(v___x_2460_, v_opts_2453_);
v___x_2462_ = lean_array_push(v___x_2461_, v___x_2457_);
v___x_2463_ = lean_array_push(v___x_2462_, v_file_2447_);
v___x_2464_ = lean_array_push(v___x_2463_, v___x_2458_);
v___x_2465_ = lean_array_push(v___x_2464_, v_dir_2448_);
v___x_2466_ = lean_box(0);
v___x_2467_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2468_ = 1;
v___x_2469_ = 0;
v___x_2470_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2470_, 0, v___x_2455_);
lean_ctor_set(v___x_2470_, 1, v___x_2456_);
lean_ctor_set(v___x_2470_, 2, v___x_2465_);
lean_ctor_set(v___x_2470_, 3, v___x_2466_);
lean_ctor_set(v___x_2470_, 4, v___x_2467_);
lean_ctor_set_uint8(v___x_2470_, sizeof(void*)*5, v___x_2468_);
lean_ctor_set_uint8(v___x_2470_, sizeof(void*)*5 + 1, v___x_2469_);
v___x_2471_ = lean_unsigned_to_nat(8u);
v___x_2472_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_2471_);
lean_dec(v___x_2472_);
v___x_2473_ = l_Lake_proc(v___x_2470_, v___x_2468_, v___x_2466_, v___x_2468_, v___y_2454_);
v___x_2474_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_2473_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_untar___boxed(lean_object* v_file_2485_, lean_object* v_dir_2486_, lean_object* v_gzip_2487_, lean_object* v_a_2488_, lean_object* v_a_2489_){
_start:
{
uint8_t v_gzip_boxed_2490_; lean_object* v_res_2491_; 
v_gzip_boxed_2490_ = lean_unbox(v_gzip_2487_);
v_res_2491_ = l_Lake_untar(v_file_2485_, v_dir_2486_, v_gzip_boxed_2490_, v_a_2488_);
return v_res_2491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(lean_object* v_as_2493_, size_t v_sz_2494_, size_t v_i_2495_, lean_object* v_b_2496_, lean_object* v___y_2497_){
_start:
{
uint8_t v___x_2499_; 
v___x_2499_ = lean_usize_dec_lt(v_i_2495_, v_sz_2494_);
if (v___x_2499_ == 0)
{
lean_object* v___x_2500_; 
v___x_2500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2500_, 0, v_b_2496_);
lean_ctor_set(v___x_2500_, 1, v___y_2497_);
return v___x_2500_;
}
else
{
lean_object* v_a_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; size_t v___x_2505_; size_t v___x_2506_; 
v_a_2501_ = lean_array_uget_borrowed(v_as_2493_, v_i_2495_);
v___x_2502_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___closed__0));
v___x_2503_ = lean_string_append(v___x_2502_, v_a_2501_);
v___x_2504_ = lean_array_push(v_b_2496_, v___x_2503_);
v___x_2505_ = ((size_t)1ULL);
v___x_2506_ = lean_usize_add(v_i_2495_, v___x_2505_);
v_i_2495_ = v___x_2506_;
v_b_2496_ = v___x_2504_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___boxed(lean_object* v_as_2508_, lean_object* v_sz_2509_, lean_object* v_i_2510_, lean_object* v_b_2511_, lean_object* v___y_2512_, lean_object* v___y_2513_){
_start:
{
size_t v_sz_boxed_2514_; size_t v_i_boxed_2515_; lean_object* v_res_2516_; 
v_sz_boxed_2514_ = lean_unbox_usize(v_sz_2509_);
lean_dec(v_sz_2509_);
v_i_boxed_2515_ = lean_unbox_usize(v_i_2510_);
lean_dec(v_i_2510_);
v_res_2516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(v_as_2508_, v_sz_boxed_2514_, v_i_boxed_2515_, v_b_2511_, v___y_2512_);
lean_dec_ref(v_as_2508_);
return v_res_2516_;
}
}
static lean_object* _init_l_Lake_tar___closed__1(void){
_start:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; 
v___x_2518_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2519_ = lean_unsigned_to_nat(5u);
v___x_2520_ = lean_mk_empty_array_with_capacity(v___x_2519_);
v___x_2521_ = lean_array_push(v___x_2520_, v___x_2518_);
return v___x_2521_;
}
}
static lean_object* _init_l_Lake_tar___closed__10(void){
_start:
{
lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2539_ = ((lean_object*)(l_Lake_tar___closed__9));
v___x_2540_ = ((lean_object*)(l_Lake_tar___closed__8));
v___x_2541_ = lean_array_push(v___x_2540_, v___x_2539_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_Lake_tar(lean_object* v_dir_2542_, lean_object* v_file_2543_, uint8_t v_gzip_2544_, lean_object* v_excludePaths_2545_, lean_object* v_a_2546_){
_start:
{
uint8_t v___y_2549_; lean_object* v___y_2550_; lean_object* v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v_args_2561_; lean_object* v___y_2562_; lean_object* v___x_2592_; 
lean_inc_ref(v_file_2543_);
v___x_2592_ = l_Lake_createParentDirs(v_file_2543_);
if (lean_obj_tag(v___x_2592_) == 0)
{
lean_object* v___x_2593_; 
lean_dec_ref_known(v___x_2592_, 1);
v___x_2593_ = ((lean_object*)(l_Lake_tar___closed__8));
if (v_gzip_2544_ == 0)
{
v_args_2561_ = v___x_2593_;
v___y_2562_ = v_a_2546_;
goto v___jp_2560_;
}
else
{
lean_object* v___x_2594_; 
v___x_2594_ = lean_obj_once(&l_Lake_tar___closed__10, &l_Lake_tar___closed__10_once, _init_l_Lake_tar___closed__10);
v_args_2561_ = v___x_2594_;
v___y_2562_ = v_a_2546_;
goto v___jp_2560_;
}
}
else
{
lean_object* v_a_2595_; lean_object* v___x_2596_; uint8_t v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; 
lean_dec_ref(v_file_2543_);
lean_dec_ref(v_dir_2542_);
v_a_2595_ = lean_ctor_get(v___x_2592_, 0);
lean_inc(v_a_2595_);
lean_dec_ref_known(v___x_2592_, 1);
v___x_2596_ = lean_io_error_to_string(v_a_2595_);
v___x_2597_ = 3;
v___x_2598_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2598_, 0, v___x_2596_);
lean_ctor_set_uint8(v___x_2598_, sizeof(void*)*1, v___x_2597_);
v___x_2599_ = lean_array_get_size(v_a_2546_);
v___x_2600_ = lean_array_push(v_a_2546_, v___x_2598_);
v___x_2601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2601_, 0, v___x_2599_);
lean_ctor_set(v___x_2601_, 1, v___x_2600_);
return v___x_2601_;
}
v___jp_2548_:
{
uint8_t v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2556_ = 0;
lean_inc_ref(v___y_2555_);
lean_inc(v___y_2553_);
lean_inc_ref(v___y_2552_);
lean_inc_ref(v___y_2551_);
v___x_2557_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2557_, 0, v___y_2551_);
lean_ctor_set(v___x_2557_, 1, v___y_2552_);
lean_ctor_set(v___x_2557_, 2, v___y_2550_);
lean_ctor_set(v___x_2557_, 3, v___y_2553_);
lean_ctor_set(v___x_2557_, 4, v___y_2555_);
lean_ctor_set_uint8(v___x_2557_, sizeof(void*)*5, v___y_2549_);
lean_ctor_set_uint8(v___x_2557_, sizeof(void*)*5 + 1, v___x_2556_);
v___x_2558_ = lean_box(0);
v___x_2559_ = l_Lake_proc(v___x_2557_, v___y_2549_, v___x_2558_, v___x_2556_, v___y_2554_);
return v___x_2559_;
}
v___jp_2560_:
{
size_t v_sz_2563_; size_t v___x_2564_; lean_object* v___x_2565_; 
v_sz_2563_ = lean_array_size(v_excludePaths_2545_);
v___x_2564_ = ((size_t)0ULL);
lean_inc_ref(v_args_2561_);
v___x_2565_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(v_excludePaths_2545_, v_sz_2563_, v___x_2564_, v_args_2561_, v___y_2562_);
if (lean_obj_tag(v___x_2565_) == 0)
{
lean_object* v_a_2566_; lean_object* v_a_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; uint8_t v___x_2579_; uint8_t v___x_2580_; 
v_a_2566_ = lean_ctor_get(v___x_2565_, 0);
lean_inc(v_a_2566_);
v_a_2567_ = lean_ctor_get(v___x_2565_, 1);
lean_inc(v_a_2567_);
lean_dec_ref_known(v___x_2565_, 2);
v___x_2568_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2569_ = ((lean_object*)(l_Lake_untar___closed__0));
v___x_2570_ = ((lean_object*)(l_Lake_untar___closed__1));
v___x_2571_ = ((lean_object*)(l_Lake_tar___closed__0));
v___x_2572_ = lean_obj_once(&l_Lake_tar___closed__1, &l_Lake_tar___closed__1_once, _init_l_Lake_tar___closed__1);
v___x_2573_ = lean_array_push(v___x_2572_, v_file_2543_);
v___x_2574_ = lean_array_push(v___x_2573_, v___x_2570_);
v___x_2575_ = lean_array_push(v___x_2574_, v_dir_2542_);
v___x_2576_ = lean_array_push(v___x_2575_, v___x_2571_);
v___x_2577_ = l_Array_append___redArg(v_a_2566_, v___x_2576_);
lean_dec_ref(v___x_2576_);
v___x_2578_ = lean_box(0);
v___x_2579_ = l_System_Platform_isOSX;
v___x_2580_ = 1;
if (v___x_2579_ == 0)
{
lean_object* v___x_2581_; 
v___x_2581_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_2549_ = v___x_2580_;
v___y_2550_ = v___x_2577_;
v___y_2551_ = v___x_2568_;
v___y_2552_ = v___x_2569_;
v___y_2553_ = v___x_2578_;
v___y_2554_ = v_a_2567_;
v___y_2555_ = v___x_2581_;
goto v___jp_2548_;
}
else
{
lean_object* v___x_2582_; 
v___x_2582_ = ((lean_object*)(l_Lake_tar___closed__6));
v___y_2549_ = v___x_2580_;
v___y_2550_ = v___x_2577_;
v___y_2551_ = v___x_2568_;
v___y_2552_ = v___x_2569_;
v___y_2553_ = v___x_2578_;
v___y_2554_ = v_a_2567_;
v___y_2555_ = v___x_2582_;
goto v___jp_2548_;
}
}
else
{
lean_object* v_a_2583_; lean_object* v_a_2584_; lean_object* v___x_2586_; uint8_t v_isShared_2587_; uint8_t v_isSharedCheck_2591_; 
lean_dec_ref(v_file_2543_);
lean_dec_ref(v_dir_2542_);
v_a_2583_ = lean_ctor_get(v___x_2565_, 0);
v_a_2584_ = lean_ctor_get(v___x_2565_, 1);
v_isSharedCheck_2591_ = !lean_is_exclusive(v___x_2565_);
if (v_isSharedCheck_2591_ == 0)
{
v___x_2586_ = v___x_2565_;
v_isShared_2587_ = v_isSharedCheck_2591_;
goto v_resetjp_2585_;
}
else
{
lean_inc(v_a_2584_);
lean_inc(v_a_2583_);
lean_dec(v___x_2565_);
v___x_2586_ = lean_box(0);
v_isShared_2587_ = v_isSharedCheck_2591_;
goto v_resetjp_2585_;
}
v_resetjp_2585_:
{
lean_object* v___x_2589_; 
if (v_isShared_2587_ == 0)
{
v___x_2589_ = v___x_2586_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2590_; 
v_reuseFailAlloc_2590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2590_, 0, v_a_2583_);
lean_ctor_set(v_reuseFailAlloc_2590_, 1, v_a_2584_);
v___x_2589_ = v_reuseFailAlloc_2590_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
return v___x_2589_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_tar___boxed(lean_object* v_dir_2602_, lean_object* v_file_2603_, lean_object* v_gzip_2604_, lean_object* v_excludePaths_2605_, lean_object* v_a_2606_, lean_object* v_a_2607_){
_start:
{
uint8_t v_gzip_boxed_2608_; lean_object* v_res_2609_; 
v_gzip_boxed_2608_ = lean_unbox(v_gzip_2604_);
v_res_2609_ = l_Lake_tar(v_dir_2602_, v_file_2603_, v_gzip_boxed_2608_, v_excludePaths_2605_, v_a_2606_);
lean_dec_ref(v_excludePaths_2605_);
return v_res_2609_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_FilePath(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_CacheToken(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Actions(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Printer(builtin);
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
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Actions(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_FilePath(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lake_Util_CacheToken(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Init_Data_List_Basic(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Actions(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Printer(builtin);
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
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Actions(builtin);
}
#ifdef __cplusplus
}
#endif
