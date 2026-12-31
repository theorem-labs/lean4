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
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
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
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_2_ = l_Lean_instToJsonModuleSetup_toJson(v_setup_1_);
v___x_3_ = lean_unsigned_to_nat(80u);
v___x_4_ = l_Lean_Json_pretty(v___x_2_, v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeSetupFile(lean_object* v_setup_5_, lean_object* v_path_6_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = l_Lake_setupText(v_setup_5_);
v___x_9_ = l_Lake_writeFileFlushed(v_path_6_, v___x_8_);
lean_dec_ref(v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeSetupFile___boxed(lean_object* v_setup_10_, lean_object* v_path_11_, lean_object* v_a_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lake_writeSetupFile(v_setup_10_, v_path_11_);
lean_dec_ref(v_path_11_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanIR(lean_object* v_setupFile_17_, lean_object* v_irFile_18_, lean_object* v_cFile_19_, lean_object* v_leanPath_20_, lean_object* v_leanir_21_, lean_object* v_a_22_){
_start:
{
lean_object* v___x_24_; 
lean_inc_ref(v_irFile_18_);
v___x_24_ = l_Lake_createParentDirs(v_irFile_18_);
if (lean_obj_tag(v___x_24_) == 0)
{
lean_object* v___x_25_; 
lean_dec_ref_known(v___x_24_, 1);
lean_inc_ref(v_cFile_19_);
v___x_25_ = l_Lake_createParentDirs(v_cFile_19_);
if (lean_obj_tag(v___x_25_) == 0)
{
lean_object* v___x_27_; uint8_t v_isShared_28_; uint8_t v_isSharedCheck_53_; 
v_isSharedCheck_53_ = !lean_is_exclusive(v___x_25_);
if (v_isSharedCheck_53_ == 0)
{
lean_object* v_unused_54_; 
v_unused_54_ = lean_ctor_get(v___x_25_, 0);
lean_dec(v_unused_54_);
v___x_27_ = v___x_25_;
v_isShared_28_ = v_isSharedCheck_53_;
goto v_resetjp_26_;
}
else
{
lean_dec(v___x_25_);
v___x_27_ = lean_box(0);
v_isShared_28_ = v_isSharedCheck_53_;
goto v_resetjp_26_;
}
v_resetjp_26_:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_39_; 
v___x_29_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_30_ = lean_unsigned_to_nat(3u);
v___x_31_ = lean_mk_empty_array_with_capacity(v___x_30_);
v___x_32_ = lean_array_push(v___x_31_, v_setupFile_17_);
v___x_33_ = lean_array_push(v___x_32_, v_irFile_18_);
v___x_34_ = lean_array_push(v___x_33_, v_cFile_19_);
v___x_35_ = lean_box(0);
v___x_36_ = ((lean_object*)(l_Lake_compileLeanIR___closed__1));
v___x_37_ = l_System_SearchPath_toString(v_leanPath_20_);
if (v_isShared_28_ == 0)
{
lean_ctor_set_tag(v___x_27_, 1);
lean_ctor_set(v___x_27_, 0, v___x_37_);
v___x_39_ = v___x_27_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_52_; 
v_reuseFailAlloc_52_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_52_, 0, v___x_37_);
v___x_39_ = v_reuseFailAlloc_52_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; uint8_t v___x_44_; uint8_t v___x_45_; lean_object* v___x_46_; uint8_t v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v___x_36_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
v___x_41_ = lean_unsigned_to_nat(1u);
v___x_42_ = lean_mk_empty_array_with_capacity(v___x_41_);
v___x_43_ = lean_array_push(v___x_42_, v___x_40_);
v___x_44_ = l_System_Platform_isWindows;
v___x_45_ = 0;
v___x_46_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_46_, 0, v___x_29_);
lean_ctor_set(v___x_46_, 1, v_leanir_21_);
lean_ctor_set(v___x_46_, 2, v___x_34_);
lean_ctor_set(v___x_46_, 3, v___x_35_);
lean_ctor_set(v___x_46_, 4, v___x_43_);
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*5, v___x_44_);
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*5 + 1, v___x_45_);
v___x_47_ = 1;
v___x_48_ = lean_unsigned_to_nat(8u);
v___x_49_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_48_);
lean_dec(v___x_49_);
v___x_50_ = l_Lake_proc(v___x_46_, v___x_45_, v___x_35_, v___x_47_, v_a_22_);
v___x_51_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_50_;
}
}
}
else
{
lean_object* v_a_55_; lean_object* v___x_56_; uint8_t v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
lean_dec_ref(v_leanir_21_);
lean_dec(v_leanPath_20_);
lean_dec_ref(v_cFile_19_);
lean_dec_ref(v_irFile_18_);
lean_dec_ref(v_setupFile_17_);
v_a_55_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_a_55_);
lean_dec_ref_known(v___x_25_, 1);
v___x_56_ = lean_io_error_to_string(v_a_55_);
v___x_57_ = 3;
v___x_58_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_58_, 0, v___x_56_);
lean_ctor_set_uint8(v___x_58_, sizeof(void*)*1, v___x_57_);
v___x_59_ = lean_array_get_size(v_a_22_);
v___x_60_ = lean_array_push(v_a_22_, v___x_58_);
v___x_61_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_59_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
return v___x_61_;
}
}
else
{
lean_object* v_a_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
lean_dec_ref(v_leanir_21_);
lean_dec(v_leanPath_20_);
lean_dec_ref(v_cFile_19_);
lean_dec_ref(v_irFile_18_);
lean_dec_ref(v_setupFile_17_);
v_a_62_ = lean_ctor_get(v___x_24_, 0);
lean_inc(v_a_62_);
lean_dec_ref_known(v___x_24_, 1);
v___x_63_ = lean_io_error_to_string(v_a_62_);
v___x_64_ = 3;
v___x_65_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
v___x_66_ = lean_array_get_size(v_a_22_);
v___x_67_ = lean_array_push(v_a_22_, v___x_65_);
v___x_68_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_66_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
return v___x_68_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanIR___boxed(lean_object* v_setupFile_69_, lean_object* v_irFile_70_, lean_object* v_cFile_71_, lean_object* v_leanPath_72_, lean_object* v_leanir_73_, lean_object* v_a_74_, lean_object* v_a_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_compileLeanIR(v_setupFile_69_, v_irFile_70_, v_cFile_71_, v_leanPath_72_, v_leanir_73_, v_a_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg(){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___closed__0));
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg___boxed(lean_object* v___dummy_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg();
return v_res_82_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0(void){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___redArg();
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1(lean_object* v_s_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___boxed(lean_object* v_s_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1(v_s_86_);
lean_dec_ref(v_s_86_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(lean_object* v_a_89_, lean_object* v_relLeanFile_90_, lean_object* v_____r_91_, lean_object* v___y_92_){
_start:
{
lean_object* v_a_95_; lean_object* v_toBaseMessage_98_; uint8_t v_isSilent_99_; 
v_toBaseMessage_98_ = lean_ctor_get(v_a_89_, 0);
lean_inc_ref(v_toBaseMessage_98_);
v_isSilent_99_ = lean_ctor_get_uint8(v_toBaseMessage_98_, sizeof(void*)*5 + 2);
if (v_isSilent_99_ == 0)
{
lean_object* v_kind_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_124_; 
v_kind_100_ = lean_ctor_get(v_a_89_, 1);
v_isSharedCheck_124_ = !lean_is_exclusive(v_a_89_);
if (v_isSharedCheck_124_ == 0)
{
lean_object* v_unused_125_; 
v_unused_125_ = lean_ctor_get(v_a_89_, 0);
lean_dec(v_unused_125_);
v___x_102_ = v_a_89_;
v_isShared_103_ = v_isSharedCheck_124_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_kind_100_);
lean_dec(v_a_89_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_124_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v_pos_104_; lean_object* v_endPos_105_; uint8_t v_keepFullRange_106_; uint8_t v_severity_107_; lean_object* v_caption_108_; lean_object* v_data_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_122_; 
v_pos_104_ = lean_ctor_get(v_toBaseMessage_98_, 1);
v_endPos_105_ = lean_ctor_get(v_toBaseMessage_98_, 2);
v_keepFullRange_106_ = lean_ctor_get_uint8(v_toBaseMessage_98_, sizeof(void*)*5);
v_severity_107_ = lean_ctor_get_uint8(v_toBaseMessage_98_, sizeof(void*)*5 + 1);
v_caption_108_ = lean_ctor_get(v_toBaseMessage_98_, 3);
v_data_109_ = lean_ctor_get(v_toBaseMessage_98_, 4);
v_isSharedCheck_122_ = !lean_is_exclusive(v_toBaseMessage_98_);
if (v_isSharedCheck_122_ == 0)
{
lean_object* v_unused_123_; 
v_unused_123_ = lean_ctor_get(v_toBaseMessage_98_, 0);
lean_dec(v_unused_123_);
v___x_111_ = v_toBaseMessage_98_;
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_data_109_);
lean_inc(v_caption_108_);
lean_inc(v_endPos_105_);
lean_inc(v_pos_104_);
lean_dec(v_toBaseMessage_98_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; lean_object* v___x_115_; 
v___x_113_ = l_Lake_mkRelPathString(v_relLeanFile_90_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 0, v___x_113_);
v___x_115_ = v___x_111_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v___x_113_);
lean_ctor_set(v_reuseFailAlloc_121_, 1, v_pos_104_);
lean_ctor_set(v_reuseFailAlloc_121_, 2, v_endPos_105_);
lean_ctor_set(v_reuseFailAlloc_121_, 3, v_caption_108_);
lean_ctor_set(v_reuseFailAlloc_121_, 4, v_data_109_);
lean_ctor_set_uint8(v_reuseFailAlloc_121_, sizeof(void*)*5, v_keepFullRange_106_);
lean_ctor_set_uint8(v_reuseFailAlloc_121_, sizeof(void*)*5 + 1, v_severity_107_);
lean_ctor_set_uint8(v_reuseFailAlloc_121_, sizeof(void*)*5 + 2, v_isSilent_99_);
v___x_115_ = v_reuseFailAlloc_121_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
lean_object* v___x_117_; 
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 0, v___x_115_);
v___x_117_ = v___x_102_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v___x_115_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v_kind_100_);
v___x_117_ = v_reuseFailAlloc_120_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_118_ = l_Lake_LogEntry_ofSerialMessage(v___x_117_);
v___x_119_ = lean_array_push(v___y_92_, v___x_118_);
v_a_95_ = v___x_119_;
goto v___jp_94_;
}
}
}
}
}
else
{
lean_dec_ref(v_toBaseMessage_98_);
lean_dec_ref(v_relLeanFile_90_);
lean_dec_ref(v_a_89_);
v_a_95_ = v___y_92_;
goto v___jp_94_;
}
v___jp_94_:
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v_a_95_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___boxed(lean_object* v_a_126_, lean_object* v_relLeanFile_127_, lean_object* v_____r_128_, lean_object* v___y_129_, lean_object* v___y_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_126_, v_relLeanFile_127_, v_____r_128_, v___y_129_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(lean_object* v_relLeanFile_134_, lean_object* v_stdout_135_, lean_object* v___x_136_, lean_object* v___x_137_, lean_object* v_a_138_, lean_object* v_b_139_, lean_object* v___y_140_){
_start:
{
lean_object* v___y_143_; lean_object* v___y_144_; lean_object* v___y_150_; lean_object* v___y_151_; lean_object* v___y_159_; lean_object* v___y_160_; lean_object* v_it_165_; lean_object* v_startInclusive_166_; lean_object* v_endExclusive_167_; 
if (lean_obj_tag(v_a_138_) == 0)
{
lean_object* v_currPos_185_; lean_object* v_searcher_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_209_; 
v_currPos_185_ = lean_ctor_get(v_a_138_, 0);
v_searcher_186_ = lean_ctor_get(v_a_138_, 1);
v_isSharedCheck_209_ = !lean_is_exclusive(v_a_138_);
if (v_isSharedCheck_209_ == 0)
{
v___x_188_ = v_a_138_;
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_searcher_186_);
lean_inc(v_currPos_185_);
lean_dec(v_a_138_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
uint8_t v_decide_190_; 
v_decide_190_ = lean_nat_dec_eq(v_searcher_186_, v___x_137_);
if (v_decide_190_ == 0)
{
uint32_t v___x_191_; uint32_t v___x_192_; uint8_t v___x_193_; 
v___x_191_ = 10;
v___x_192_ = lean_string_utf8_get_fast(v_stdout_135_, v_searcher_186_);
v___x_193_ = lean_uint32_dec_eq(v___x_192_, v___x_191_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; lean_object* v___x_196_; 
v___x_194_ = lean_string_utf8_next_fast(v_stdout_135_, v_searcher_186_);
lean_dec(v_searcher_186_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 1, v___x_194_);
v___x_196_ = v___x_188_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_198_; 
v_reuseFailAlloc_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_198_, 0, v_currPos_185_);
lean_ctor_set(v_reuseFailAlloc_198_, 1, v___x_194_);
v___x_196_ = v_reuseFailAlloc_198_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
v_a_138_ = v___x_196_;
goto _start;
}
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v_slice_202_; lean_object* v_nextIt_204_; 
v___x_199_ = lean_string_utf8_next_fast(v_stdout_135_, v_searcher_186_);
v___x_200_ = lean_nat_sub(v___x_199_, v_searcher_186_);
v___x_201_ = lean_nat_add(v_searcher_186_, v___x_200_);
lean_dec(v___x_200_);
v_slice_202_ = l_String_Slice_subslice_x21(v___x_136_, v_currPos_185_, v_searcher_186_);
lean_inc(v___x_201_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 1, v___x_201_);
lean_ctor_set(v___x_188_, 0, v___x_201_);
v_nextIt_204_ = v___x_188_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v___x_201_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v___x_201_);
v_nextIt_204_ = v_reuseFailAlloc_207_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
lean_object* v_startInclusive_205_; lean_object* v_endExclusive_206_; 
v_startInclusive_205_ = lean_ctor_get(v_slice_202_, 0);
lean_inc(v_startInclusive_205_);
v_endExclusive_206_ = lean_ctor_get(v_slice_202_, 1);
lean_inc(v_endExclusive_206_);
lean_dec_ref(v_slice_202_);
v_it_165_ = v_nextIt_204_;
v_startInclusive_166_ = v_startInclusive_205_;
v_endExclusive_167_ = v_endExclusive_206_;
goto v___jp_164_;
}
}
}
else
{
lean_object* v___x_208_; 
lean_del_object(v___x_188_);
lean_dec(v_searcher_186_);
v___x_208_ = lean_box(1);
lean_inc(v___x_137_);
v_it_165_ = v___x_208_;
v_startInclusive_166_ = v_currPos_185_;
v_endExclusive_167_ = v___x_137_;
goto v___jp_164_;
}
}
}
else
{
lean_object* v___x_210_; 
lean_dec(v___x_137_);
lean_dec_ref(v_relLeanFile_134_);
v___x_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_210_, 0, v_b_139_);
lean_ctor_set(v___x_210_, 1, v___y_140_);
return v___x_210_;
}
v___jp_142_:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_145_ = lean_string_append(v_b_139_, v___y_143_);
lean_dec_ref(v___y_143_);
v___x_146_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__0));
v___x_147_ = lean_string_append(v___x_145_, v___x_146_);
v_a_138_ = v___y_144_;
v_b_139_ = v___x_147_;
goto _start;
}
v___jp_149_:
{
lean_object* v___x_152_; lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_152_ = lean_string_utf8_byte_size(v_b_139_);
v___x_153_ = lean_unsigned_to_nat(0u);
v___x_154_ = lean_nat_dec_eq(v___x_152_, v___x_153_);
if (v___x_154_ == 0)
{
v___y_143_ = v___y_150_;
v___y_144_ = v___y_151_;
goto v___jp_142_;
}
else
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = lean_string_utf8_byte_size(v___y_150_);
v___x_156_ = lean_nat_dec_eq(v___x_155_, v___x_153_);
if (v___x_156_ == 0)
{
v___y_143_ = v___y_150_;
v___y_144_ = v___y_151_;
goto v___jp_142_;
}
else
{
lean_dec_ref(v___y_150_);
v_a_138_ = v___y_151_;
goto _start;
}
}
}
v___jp_158_:
{
if (lean_obj_tag(v___y_160_) == 0)
{
lean_object* v_a_161_; lean_object* v_a_162_; 
v_a_161_ = lean_ctor_get(v___y_160_, 0);
lean_inc(v_a_161_);
v_a_162_ = lean_ctor_get(v___y_160_, 1);
lean_inc(v_a_162_);
lean_dec_ref_known(v___y_160_, 2);
v_a_138_ = v___y_159_;
v_b_139_ = v_a_161_;
v___y_140_ = v_a_162_;
goto _start;
}
else
{
lean_dec(v___y_159_);
lean_dec(v___x_137_);
lean_dec_ref(v_relLeanFile_134_);
return v___y_160_;
}
}
v___jp_164_:
{
lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_168_ = lean_string_utf8_extract_fast(v_stdout_135_, v_startInclusive_166_, v_endExclusive_167_);
lean_dec(v_endExclusive_167_);
lean_dec(v_startInclusive_166_);
lean_inc_ref(v___x_168_);
v___x_169_ = l_Lean_Json_parse(v___x_168_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_dec_ref_known(v___x_169_, 1);
v___y_150_ = v___x_168_;
v___y_151_ = v_it_165_;
goto v___jp_149_;
}
else
{
lean_object* v_a_170_; lean_object* v___x_171_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
lean_inc(v_a_170_);
lean_dec_ref_known(v___x_169_, 1);
v___x_171_ = l_Lean_instFromJsonSerialMessage_fromJson(v_a_170_);
if (lean_obj_tag(v___x_171_) == 1)
{
lean_object* v_a_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
lean_dec_ref(v___x_168_);
v_a_172_ = lean_ctor_get(v___x_171_, 0);
lean_inc(v_a_172_);
lean_dec_ref_known(v___x_171_, 1);
v___x_173_ = lean_string_utf8_byte_size(v_b_139_);
v___x_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = lean_nat_dec_eq(v___x_173_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_176_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1));
v___x_177_ = lean_string_append(v___x_176_, v_b_139_);
lean_dec_ref(v_b_139_);
v___x_178_ = 1;
v___x_179_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_179_, 0, v___x_177_);
lean_ctor_set_uint8(v___x_179_, sizeof(void*)*1, v___x_178_);
v___x_180_ = lean_box(0);
v___x_181_ = lean_array_push(v___y_140_, v___x_179_);
lean_inc_ref(v_relLeanFile_134_);
v___x_182_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_172_, v_relLeanFile_134_, v___x_180_, v___x_181_);
v___y_159_ = v_it_165_;
v___y_160_ = v___x_182_;
goto v___jp_158_;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; 
lean_dec_ref(v_b_139_);
v___x_183_ = lean_box(0);
lean_inc_ref(v_relLeanFile_134_);
v___x_184_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0(v_a_172_, v_relLeanFile_134_, v___x_183_, v___y_140_);
v___y_159_ = v_it_165_;
v___y_160_ = v___x_184_;
goto v___jp_158_;
}
}
else
{
lean_dec_ref(v___x_171_);
v___y_150_ = v___x_168_;
v___y_151_ = v_it_165_;
goto v___jp_149_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___boxed(lean_object* v_relLeanFile_211_, lean_object* v_stdout_212_, lean_object* v___x_213_, lean_object* v___x_214_, lean_object* v_a_215_, lean_object* v_b_216_, lean_object* v___y_217_, lean_object* v___y_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_211_, v_stdout_212_, v___x_213_, v___x_214_, v_a_215_, v_b_216_, v___y_217_);
lean_dec_ref(v___x_213_);
lean_dec_ref(v_stdout_212_);
return v_res_219_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(lean_object* v_as_220_, size_t v_i_221_, size_t v_stop_222_){
_start:
{
uint8_t v___x_223_; 
v___x_223_ = lean_usize_dec_eq(v_i_221_, v_stop_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; uint8_t v_level_225_; 
v___x_224_ = lean_array_uget_borrowed(v_as_220_, v_i_221_);
v_level_225_ = lean_ctor_get_uint8(v___x_224_, sizeof(void*)*1);
if (v_level_225_ == 3)
{
uint8_t v___x_226_; 
v___x_226_ = 1;
return v___x_226_;
}
else
{
size_t v___x_227_; size_t v___x_228_; 
v___x_227_ = ((size_t)1ULL);
v___x_228_ = lean_usize_add(v_i_221_, v___x_227_);
v_i_221_ = v___x_228_;
goto _start;
}
}
else
{
uint8_t v___x_230_; 
v___x_230_ = 0;
return v___x_230_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0___boxed(lean_object* v_as_231_, lean_object* v_i_232_, lean_object* v_stop_233_){
_start:
{
size_t v_i_boxed_234_; size_t v_stop_boxed_235_; uint8_t v_res_236_; lean_object* v_r_237_; 
v_i_boxed_234_ = lean_unbox_usize(v_i_232_);
lean_dec(v_i_232_);
v_stop_boxed_235_ = lean_unbox_usize(v_stop_233_);
lean_dec(v_stop_233_);
v_res_236_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(v_as_231_, v_i_boxed_234_, v_stop_boxed_235_);
lean_dec_ref(v_as_231_);
v_r_237_ = lean_box(v_res_236_);
return v_r_237_;
}
}
static lean_object* _init_l_Lake_logLeanOutput___closed__1(void){
_start:
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_unsigned_to_nat(0u);
v___x_240_ = lean_nat_to_int(v___x_239_);
return v___x_240_;
}
}
static lean_object* _init_l_Lake_logLeanOutput___closed__2(void){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_241_ = lean_unsigned_to_nat(1u);
v___x_242_ = lean_nat_to_int(v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_logLeanOutput(lean_object* v_stdout_244_, lean_object* v_stderr_245_, lean_object* v_exitCode_246_, lean_object* v_relLeanFile_247_, lean_object* v_a_248_){
_start:
{
lean_object* v___y_251_; lean_object* v___y_261_; uint8_t v___y_262_; lean_object* v___y_268_; uint8_t v___y_269_; lean_object* v___x_274_; lean_object* v___y_276_; lean_object* v___y_286_; lean_object* v___x_298_; lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_274_ = lean_array_get_size(v_a_248_);
v___x_298_ = lean_string_utf8_byte_size(v_stdout_244_);
v___x_299_ = lean_unsigned_to_nat(0u);
v___x_300_ = lean_nat_dec_eq(v___x_298_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
lean_inc_ref(v_stdout_244_);
v___x_301_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_301_, 0, v_stdout_244_);
lean_ctor_set(v___x_301_, 1, v___x_299_);
lean_ctor_set(v___x_301_, 2, v___x_298_);
v___x_302_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_303_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_logLeanOutput_spec__1___closed__0);
v___x_304_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_247_, v_stdout_244_, v___x_301_, v___x_298_, v___x_303_, v___x_302_, v_a_248_);
lean_dec_ref_known(v___x_301_, 3);
lean_dec_ref(v_stdout_244_);
if (lean_obj_tag(v___x_304_) == 0)
{
lean_object* v_a_305_; lean_object* v_a_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v_a_305_ = lean_ctor_get(v___x_304_, 0);
lean_inc(v_a_305_);
v_a_306_ = lean_ctor_get(v___x_304_, 1);
lean_inc(v_a_306_);
lean_dec_ref_known(v___x_304_, 2);
v___x_307_ = lean_string_utf8_byte_size(v_a_305_);
v___x_308_ = lean_nat_dec_eq(v___x_307_, v___x_299_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; lean_object* v___x_310_; uint8_t v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_309_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___closed__1));
v___x_310_ = lean_string_append(v___x_309_, v_a_305_);
lean_dec(v_a_305_);
v___x_311_ = 1;
v___x_312_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_312_, 0, v___x_310_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*1, v___x_311_);
v___x_313_ = lean_array_push(v_a_306_, v___x_312_);
v___y_286_ = v___x_313_;
goto v___jp_285_;
}
else
{
lean_dec(v_a_305_);
v___y_286_ = v_a_306_;
goto v___jp_285_;
}
}
else
{
lean_object* v_a_314_; lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_322_; 
lean_dec_ref(v_stderr_245_);
v_a_314_ = lean_ctor_get(v___x_304_, 0);
v_a_315_ = lean_ctor_get(v___x_304_, 1);
v_isSharedCheck_322_ = !lean_is_exclusive(v___x_304_);
if (v_isSharedCheck_322_ == 0)
{
v___x_317_ = v___x_304_;
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_inc(v_a_314_);
lean_dec(v___x_304_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_318_ == 0)
{
v___x_320_ = v___x_317_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v_a_314_);
lean_ctor_set(v_reuseFailAlloc_321_, 1, v_a_315_);
v___x_320_ = v_reuseFailAlloc_321_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
return v___x_320_;
}
}
}
}
else
{
lean_dec_ref(v_relLeanFile_247_);
lean_dec_ref(v_stdout_244_);
v___y_286_ = v_a_248_;
goto v___jp_285_;
}
v___jp_250_:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_252_ = ((lean_object*)(l_Lake_logLeanOutput___closed__0));
v___x_253_ = l_Int_repr(v_exitCode_246_);
v___x_254_ = lean_string_append(v___x_252_, v___x_253_);
lean_dec_ref(v___x_253_);
v___x_255_ = 3;
v___x_256_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_256_, 0, v___x_254_);
lean_ctor_set_uint8(v___x_256_, sizeof(void*)*1, v___x_255_);
v___x_257_ = lean_array_get_size(v___y_251_);
v___x_258_ = lean_array_push(v___y_251_, v___x_256_);
v___x_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_257_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
return v___x_259_;
}
v___jp_260_:
{
lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_263_ = lean_obj_once(&l_Lake_logLeanOutput___closed__1, &l_Lake_logLeanOutput___closed__1_once, _init_l_Lake_logLeanOutput___closed__1);
v___x_264_ = lean_int_dec_eq(v_exitCode_246_, v___x_263_);
if (v___x_264_ == 0)
{
v___y_251_ = v___y_261_;
goto v___jp_250_;
}
else
{
if (v___y_262_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_box(0);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___y_261_);
return v___x_266_;
}
else
{
v___y_251_ = v___y_261_;
goto v___jp_250_;
}
}
}
v___jp_267_:
{
lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = lean_obj_once(&l_Lake_logLeanOutput___closed__2, &l_Lake_logLeanOutput___closed__2_once, _init_l_Lake_logLeanOutput___closed__2);
v___x_271_ = lean_int_dec_eq(v_exitCode_246_, v___x_270_);
if (v___x_271_ == 0)
{
v___y_261_ = v___y_268_;
v___y_262_ = v___y_269_;
goto v___jp_260_;
}
else
{
if (v___y_269_ == 0)
{
v___y_261_ = v___y_268_;
v___y_262_ = v___y_269_;
goto v___jp_260_;
}
else
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = lean_array_get_size(v___y_268_);
v___x_273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_272_);
lean_ctor_set(v___x_273_, 1, v___y_268_);
return v___x_273_;
}
}
}
v___jp_275_:
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v___x_277_ = lean_array_get_size(v___y_276_);
v___x_278_ = l_Array_extract___redArg(v___y_276_, v___x_274_, v___x_277_);
v___x_279_ = lean_unsigned_to_nat(0u);
v___x_280_ = lean_array_get_size(v___x_278_);
v___x_281_ = lean_nat_dec_lt(v___x_279_, v___x_280_);
if (v___x_281_ == 0)
{
lean_dec_ref(v___x_278_);
v___y_268_ = v___y_276_;
v___y_269_ = v___x_281_;
goto v___jp_267_;
}
else
{
size_t v___x_282_; size_t v___x_283_; uint8_t v___x_284_; 
v___x_282_ = ((size_t)0ULL);
v___x_283_ = lean_usize_of_nat(v___x_280_);
v___x_284_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_logLeanOutput_spec__0(v___x_278_, v___x_282_, v___x_283_);
lean_dec_ref(v___x_278_);
v___y_268_ = v___y_276_;
v___y_269_ = v___x_284_;
goto v___jp_267_;
}
}
v___jp_285_:
{
lean_object* v___x_287_; lean_object* v___x_288_; uint8_t v___x_289_; 
v___x_287_ = lean_string_utf8_byte_size(v_stderr_245_);
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = lean_nat_dec_eq(v___x_287_, v___x_288_);
if (v___x_289_ == 0)
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; uint8_t v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_290_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_291_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_291_, 0, v_stderr_245_);
lean_ctor_set(v___x_291_, 1, v___x_288_);
lean_ctor_set(v___x_291_, 2, v___x_287_);
v___x_292_ = l_String_Slice_trimAscii(v___x_291_);
v___x_293_ = l_String_Slice_toString(v___x_292_);
lean_dec_ref(v___x_292_);
v___x_294_ = lean_string_append(v___x_290_, v___x_293_);
lean_dec_ref(v___x_293_);
v___x_295_ = 1;
v___x_296_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_296_, 0, v___x_294_);
lean_ctor_set_uint8(v___x_296_, sizeof(void*)*1, v___x_295_);
v___x_297_ = lean_array_push(v___y_286_, v___x_296_);
v___y_276_ = v___x_297_;
goto v___jp_275_;
}
else
{
lean_dec_ref(v_stderr_245_);
v___y_276_ = v___y_286_;
goto v___jp_275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_logLeanOutput___boxed(lean_object* v_stdout_323_, lean_object* v_stderr_324_, lean_object* v_exitCode_325_, lean_object* v_relLeanFile_326_, lean_object* v_a_327_, lean_object* v_a_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l_Lake_logLeanOutput(v_stdout_323_, v_stderr_324_, v_exitCode_325_, v_relLeanFile_326_, v_a_327_);
lean_dec(v_exitCode_325_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2(lean_object* v_relLeanFile_330_, lean_object* v_stdout_331_, lean_object* v___x_332_, lean_object* v___x_333_, lean_object* v_inst_334_, lean_object* v_R_335_, lean_object* v_a_336_, lean_object* v_b_337_, lean_object* v_c_338_, lean_object* v___y_339_){
_start:
{
lean_object* v___x_341_; 
v___x_341_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg(v_relLeanFile_330_, v_stdout_331_, v___x_332_, v___x_333_, v_a_336_, v_b_337_, v___y_339_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___boxed(lean_object* v_relLeanFile_342_, lean_object* v_stdout_343_, lean_object* v___x_344_, lean_object* v___x_345_, lean_object* v_inst_346_, lean_object* v_R_347_, lean_object* v_a_348_, lean_object* v_b_349_, lean_object* v_c_350_, lean_object* v___y_351_, lean_object* v___y_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2(v_relLeanFile_342_, v_stdout_343_, v___x_344_, v___x_345_, v_inst_346_, v_R_347_, v_a_348_, v_b_349_, v_c_350_, v___y_351_);
lean_dec_ref(v___x_344_);
lean_dec_ref(v_stdout_343_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanCompilePath(lean_object* v_lean_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l_System_FilePath_parent(v_lean_356_);
if (lean_obj_tag(v___x_357_) == 0)
{
lean_object* v___x_358_; 
v___x_358_ = ((lean_object*)(l_Lake_leanCompilePath___closed__0));
return v___x_358_;
}
else
{
lean_object* v_val_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v_val_359_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_val_359_);
lean_dec_ref_known(v___x_357_, 1);
v___x_360_ = ((lean_object*)(l_Lake_leanCompilePath___closed__1));
v___x_361_ = lean_string_append(v_val_359_, v___x_360_);
return v___x_361_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(lean_object* v_as_363_, size_t v_i_364_, size_t v_stop_365_){
_start:
{
uint8_t v___x_366_; 
v___x_366_ = lean_usize_dec_eq(v_i_364_, v_stop_365_);
if (v___x_366_ == 0)
{
lean_object* v___x_367_; lean_object* v_fst_368_; lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_367_ = lean_array_uget_borrowed(v_as_363_, v_i_364_);
v_fst_368_ = lean_ctor_get(v___x_367_, 0);
v___x_369_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
v___x_370_ = lean_string_dec_eq(v_fst_368_, v___x_369_);
if (v___x_370_ == 0)
{
size_t v___x_371_; size_t v___x_372_; 
v___x_371_ = ((size_t)1ULL);
v___x_372_ = lean_usize_add(v_i_364_, v___x_371_);
v_i_364_ = v___x_372_;
goto _start;
}
else
{
return v___x_370_;
}
}
else
{
uint8_t v___x_374_; 
v___x_374_ = 0;
return v___x_374_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___boxed(lean_object* v_as_375_, lean_object* v_i_376_, lean_object* v_stop_377_){
_start:
{
size_t v_i_boxed_378_; size_t v_stop_boxed_379_; uint8_t v_res_380_; lean_object* v_r_381_; 
v_i_boxed_378_ = lean_unbox_usize(v_i_376_);
lean_dec(v_i_376_);
v_stop_boxed_379_ = lean_unbox_usize(v_stop_377_);
lean_dec(v_stop_377_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_as_375_, v_i_boxed_378_, v_stop_boxed_379_);
lean_dec_ref(v_as_375_);
v_r_381_ = lean_box(v_res_380_);
return v_r_381_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCompilePath(lean_object* v_env_382_, lean_object* v_lean_383_){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_array_get_size(v_env_382_);
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_390_);
if (v___x_391_ == 0)
{
goto v___jp_384_;
}
else
{
if (v___x_391_ == 0)
{
goto v___jp_384_;
}
else
{
size_t v___x_392_; size_t v___x_393_; uint8_t v___x_394_; 
v___x_392_ = ((size_t)0ULL);
v___x_393_ = lean_usize_of_nat(v___x_390_);
v___x_394_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_env_382_, v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
goto v___jp_384_;
}
else
{
lean_dec_ref(v_lean_383_);
return v_env_382_;
}
}
}
v___jp_384_:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
v___x_386_ = l_Lake_leanCompilePath(v_lean_383_);
v___x_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_387_, 0, v___x_385_);
lean_ctor_set(v___x_387_, 1, v___x_386_);
v___x_388_ = lean_array_push(v_env_382_, v___x_387_);
return v___x_388_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(lean_object* v_opts_395_, lean_object* v_opt_396_){
_start:
{
lean_object* v_name_397_; lean_object* v_defValue_398_; lean_object* v_map_399_; lean_object* v___x_400_; 
v_name_397_ = lean_ctor_get(v_opt_396_, 0);
v_defValue_398_ = lean_ctor_get(v_opt_396_, 1);
v_map_399_ = lean_ctor_get(v_opts_395_, 0);
v___x_400_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_399_, v_name_397_);
if (lean_obj_tag(v___x_400_) == 0)
{
uint8_t v___x_401_; 
v___x_401_ = lean_unbox(v_defValue_398_);
return v___x_401_;
}
else
{
lean_object* v_val_402_; 
v_val_402_ = lean_ctor_get(v___x_400_, 0);
lean_inc(v_val_402_);
lean_dec_ref_known(v___x_400_, 1);
if (lean_obj_tag(v_val_402_) == 1)
{
uint8_t v_v_403_; 
v_v_403_ = lean_ctor_get_uint8(v_val_402_, 0);
lean_dec_ref_known(v_val_402_, 0);
return v_v_403_;
}
else
{
uint8_t v___x_404_; 
lean_dec(v_val_402_);
v___x_404_ = lean_unbox(v_defValue_398_);
return v___x_404_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1___boxed(lean_object* v_opts_405_, lean_object* v_opt_406_){
_start:
{
uint8_t v_res_407_; lean_object* v_r_408_; 
v_res_407_ = l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(v_opts_405_, v_opt_406_);
lean_dec_ref(v_opt_406_);
lean_dec_ref(v_opts_405_);
v_r_408_ = lean_box(v_res_407_);
return v_r_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0(lean_object* v_onOutput_409_, lean_object* v_relLeanFile_410_, lean_object* v_out_411_, lean_object* v___y_412_){
_start:
{
uint32_t v_exitCode_414_; lean_object* v_stdout_415_; lean_object* v_stderr_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v_exitCode_414_ = lean_ctor_get_uint32(v_out_411_, sizeof(void*)*2);
v_stdout_415_ = lean_ctor_get(v_out_411_, 0);
lean_inc_ref_n(v_stdout_415_, 2);
v_stderr_416_ = lean_ctor_get(v_out_411_, 1);
lean_inc_ref_n(v_stderr_416_, 2);
lean_dec_ref(v_out_411_);
v___x_417_ = lean_box_uint32(v_exitCode_414_);
v___x_418_ = lean_apply_4(v_onOutput_409_, v_stdout_415_, v_stderr_416_, v___x_417_, lean_box(0));
v___x_419_ = lean_uint32_to_nat(v_exitCode_414_);
v___x_420_ = lean_nat_to_int(v___x_419_);
v___x_421_ = l_Lake_logLeanOutput(v_stdout_415_, v_stderr_416_, v___x_420_, v_relLeanFile_410_, v___y_412_);
lean_dec(v___x_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___lam__0___boxed(lean_object* v_onOutput_422_, lean_object* v_relLeanFile_423_, lean_object* v_out_424_, lean_object* v___y_425_, lean_object* v___y_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l_Lake_compileLeanModule___lam__0(v_onOutput_422_, v_relLeanFile_423_, v_out_424_, v___y_425_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(size_t v_sz_428_, size_t v_i_429_, lean_object* v_bs_430_){
_start:
{
uint8_t v___x_431_; 
v___x_431_ = lean_usize_dec_lt(v_i_429_, v_sz_428_);
if (v___x_431_ == 0)
{
return v_bs_430_;
}
else
{
lean_object* v_v_432_; lean_object* v_fst_433_; lean_object* v_snd_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_448_; 
v_v_432_ = lean_array_uget(v_bs_430_, v_i_429_);
v_fst_433_ = lean_ctor_get(v_v_432_, 0);
v_snd_434_ = lean_ctor_get(v_v_432_, 1);
v_isSharedCheck_448_ = !lean_is_exclusive(v_v_432_);
if (v_isSharedCheck_448_ == 0)
{
v___x_436_ = v_v_432_;
v_isShared_437_ = v_isSharedCheck_448_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_snd_434_);
lean_inc(v_fst_433_);
lean_dec(v_v_432_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_448_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_438_; lean_object* v_bs_x27_439_; lean_object* v___x_440_; lean_object* v___x_442_; 
v___x_438_ = lean_unsigned_to_nat(0u);
v_bs_x27_439_ = lean_array_uset(v_bs_430_, v_i_429_, v___x_438_);
v___x_440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_440_, 0, v_snd_434_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v___x_440_);
v___x_442_ = v___x_436_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_fst_433_);
lean_ctor_set(v_reuseFailAlloc_447_, 1, v___x_440_);
v___x_442_ = v_reuseFailAlloc_447_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
size_t v___x_443_; size_t v___x_444_; lean_object* v___x_445_; 
v___x_443_ = ((size_t)1ULL);
v___x_444_ = lean_usize_add(v_i_429_, v___x_443_);
v___x_445_ = lean_array_uset(v_bs_x27_439_, v_i_429_, v___x_442_);
v_i_429_ = v___x_444_;
v_bs_430_ = v___x_445_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0___boxed(lean_object* v_sz_449_, lean_object* v_i_450_, lean_object* v_bs_451_){
_start:
{
size_t v_sz_boxed_452_; size_t v_i_boxed_453_; lean_object* v_res_454_; 
v_sz_boxed_452_ = lean_unbox_usize(v_sz_449_);
lean_dec(v_sz_449_);
v_i_boxed_453_ = lean_unbox_usize(v_i_450_);
lean_dec(v_i_450_);
v_res_454_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_boxed_452_, v_i_boxed_453_, v_bs_451_);
return v_res_454_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__3(void){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_458_ = ((lean_object*)(l_Lake_compileLeanModule___closed__2));
v___x_459_ = lean_unsigned_to_nat(2u);
v___x_460_ = lean_mk_empty_array_with_capacity(v___x_459_);
v___x_461_ = lean_array_push(v___x_460_, v___x_458_);
return v___x_461_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__7(void){
_start:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_466_ = ((lean_object*)(l_Lake_compileLeanModule___closed__6));
v___x_467_ = lean_unsigned_to_nat(2u);
v___x_468_ = lean_mk_empty_array_with_capacity(v___x_467_);
v___x_469_ = lean_array_push(v___x_468_, v___x_466_);
return v___x_469_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__9(void){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_471_ = ((lean_object*)(l_Lake_compileLeanModule___closed__8));
v___x_472_ = lean_unsigned_to_nat(2u);
v___x_473_ = lean_mk_empty_array_with_capacity(v___x_472_);
v___x_474_ = lean_array_push(v___x_473_, v___x_471_);
return v___x_474_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__11(void){
_start:
{
lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_476_ = ((lean_object*)(l_Lake_compileLeanModule___closed__10));
v___x_477_ = lean_unsigned_to_nat(2u);
v___x_478_ = lean_mk_empty_array_with_capacity(v___x_477_);
v___x_479_ = lean_array_push(v___x_478_, v___x_476_);
return v___x_479_;
}
}
static lean_object* _init_l_Lake_compileLeanModule___closed__13(void){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_481_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_482_ = lean_unsigned_to_nat(2u);
v___x_483_ = lean_mk_empty_array_with_capacity(v___x_482_);
v___x_484_ = lean_array_push(v___x_483_, v___x_481_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule(lean_object* v_leanFile_486_, lean_object* v_relLeanFile_487_, lean_object* v_setup_488_, lean_object* v_setupFile_489_, lean_object* v_arts_490_, lean_object* v_leanArgs_491_, lean_object* v_leanPath_492_, lean_object* v_lean_493_, uint8_t v_takeSlot_494_, lean_object* v_cwd_x3f_495_, lean_object* v_leanEnv_496_, lean_object* v_setupText_x3f_497_, lean_object* v_source_x3f_498_, lean_object* v_onOutput_499_, lean_object* v_a_500_){
_start:
{
lean_object* v___y_503_; lean_object* v_a_504_; lean_object* v___y_507_; lean_object* v___y_508_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_529_; lean_object* v___y_530_; lean_object* v___y_531_; lean_object* v___y_545_; lean_object* v___y_546_; uint8_t v___y_547_; lean_object* v___y_548_; lean_object* v___y_549_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_578_; lean_object* v___y_587_; lean_object* v___y_588_; lean_object* v___y_589_; lean_object* v___y_590_; lean_object* v___y_597_; lean_object* v___y_598_; lean_object* v_args_619_; lean_object* v___y_620_; lean_object* v_args_647_; lean_object* v___y_648_; lean_object* v___y_663_; lean_object* v___y_664_; lean_object* v_args_679_; lean_object* v___y_680_; lean_object* v_args_687_; lean_object* v___y_688_; lean_object* v___y_703_; 
if (lean_obj_tag(v_source_x3f_498_) == 0)
{
v___y_703_ = v_leanArgs_491_;
goto v___jp_702_;
}
else
{
lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_718_ = ((lean_object*)(l_Lake_compileLeanModule___closed__14));
v___x_719_ = lean_array_push(v_leanArgs_491_, v___x_718_);
v___y_703_ = v___x_719_;
goto v___jp_702_;
}
v___jp_502_:
{
lean_object* v___x_505_; 
v___x_505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_505_, 0, v___y_503_);
lean_ctor_set(v___x_505_, 1, v_a_504_);
return v___x_505_;
}
v___jp_506_:
{
if (lean_obj_tag(v___y_508_) == 0)
{
lean_dec(v___y_507_);
return v___y_508_;
}
else
{
lean_object* v_a_509_; 
v_a_509_ = lean_ctor_get(v___y_508_, 1);
lean_inc(v_a_509_);
lean_dec_ref_known(v___y_508_, 2);
v___y_503_ = v___y_507_;
v_a_504_ = v_a_509_;
goto v___jp_502_;
}
}
v___jp_510_:
{
if (lean_obj_tag(v___y_513_) == 0)
{
lean_object* v_a_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
lean_dec_ref(v_lean_493_);
v_a_514_ = lean_ctor_get(v___y_513_, 0);
lean_inc(v_a_514_);
lean_dec_ref_known(v___y_513_, 1);
v___x_515_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___x_516_ = l_Lake_compileLeanModule___lam__0(v_onOutput_499_, v_relLeanFile_487_, v_a_514_, v___y_512_);
v___y_507_ = v___y_511_;
v___y_508_ = v___x_516_;
goto v___jp_506_;
}
else
{
lean_object* v_a_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; uint8_t v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; 
lean_dec_ref(v_onOutput_499_);
lean_dec_ref(v_relLeanFile_487_);
v_a_517_ = lean_ctor_get(v___y_513_, 0);
lean_inc(v_a_517_);
lean_dec_ref_known(v___y_513_, 1);
v___x_518_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_519_ = lean_string_append(v___x_518_, v_lean_493_);
lean_dec_ref(v_lean_493_);
v___x_520_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_521_ = lean_string_append(v___x_519_, v___x_520_);
v___x_522_ = lean_io_error_to_string(v_a_517_);
v___x_523_ = lean_string_append(v___x_521_, v___x_522_);
lean_dec_ref(v___x_522_);
v___x_524_ = 3;
v___x_525_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_525_, 0, v___x_523_);
lean_ctor_set_uint8(v___x_525_, sizeof(void*)*1, v___x_524_);
v___x_526_ = lean_array_push(v___y_512_, v___x_525_);
v___x_527_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___y_503_ = v___y_511_;
v_a_504_ = v___x_526_;
goto v___jp_502_;
}
}
v___jp_528_:
{
if (lean_obj_tag(v___y_531_) == 0)
{
lean_object* v_a_532_; lean_object* v___x_533_; 
lean_dec_ref(v_lean_493_);
v_a_532_ = lean_ctor_get(v___y_531_, 0);
lean_inc(v_a_532_);
lean_dec_ref_known(v___y_531_, 1);
v___x_533_ = l_Lake_compileLeanModule___lam__0(v_onOutput_499_, v_relLeanFile_487_, v_a_532_, v___y_529_);
v___y_507_ = v___y_530_;
v___y_508_ = v___x_533_;
goto v___jp_506_;
}
else
{
lean_object* v_a_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; uint8_t v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
lean_dec_ref(v_onOutput_499_);
lean_dec_ref(v_relLeanFile_487_);
v_a_534_ = lean_ctor_get(v___y_531_, 0);
lean_inc(v_a_534_);
lean_dec_ref_known(v___y_531_, 1);
v___x_535_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_536_ = lean_string_append(v___x_535_, v_lean_493_);
lean_dec_ref(v_lean_493_);
v___x_537_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_538_ = lean_string_append(v___x_536_, v___x_537_);
v___x_539_ = lean_io_error_to_string(v_a_534_);
v___x_540_ = lean_string_append(v___x_538_, v___x_539_);
lean_dec_ref(v___x_539_);
v___x_541_ = 3;
v___x_542_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_542_, 0, v___x_540_);
lean_ctor_set_uint8(v___x_542_, sizeof(void*)*1, v___x_541_);
v___x_543_ = lean_array_push(v___y_529_, v___x_542_);
v___y_503_ = v___y_530_;
v_a_504_ = v___x_543_;
goto v___jp_502_;
}
}
v___jp_544_:
{
uint8_t v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_550_ = 0;
lean_inc_ref(v_lean_493_);
lean_inc_ref(v___y_545_);
v___x_551_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_551_, 0, v___y_545_);
lean_ctor_set(v___x_551_, 1, v_lean_493_);
lean_ctor_set(v___x_551_, 2, v___y_546_);
lean_ctor_set(v___x_551_, 3, v_cwd_x3f_495_);
lean_ctor_set(v___x_551_, 4, v___y_549_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5, v___y_547_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5 + 1, v___x_550_);
v___x_552_ = lean_array_get_size(v___y_548_);
if (v_takeSlot_494_ == 0)
{
lean_object* v___x_553_; uint8_t v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
lean_inc_ref(v___x_551_);
v___x_553_ = l_Lake_mkCmdLog(v___x_551_);
v___x_554_ = 0;
v___x_555_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_555_, 0, v___x_553_);
lean_ctor_set_uint8(v___x_555_, sizeof(void*)*1, v___x_554_);
v___x_556_ = lean_array_push(v___y_548_, v___x_555_);
v___x_557_ = l_Lake_lendingWorkers;
v___x_558_ = lean_st_ref_get(v___x_557_);
v___x_559_ = lean_unbox(v___x_558_);
lean_dec(v___x_558_);
if (v___x_559_ == 0)
{
uint8_t v___x_560_; lean_object* v___x_561_; 
v___x_560_ = 1;
v___x_561_ = l_Lake_outputProc(v___x_551_, v_source_x3f_498_, v___x_560_);
lean_dec_ref_known(v___x_551_, 5);
v___y_529_ = v___x_556_;
v___y_530_ = v___x_552_;
v___y_531_ = v___x_561_;
goto v___jp_528_;
}
else
{
lean_object* v___x_562_; 
v___x_562_ = l_Lake_outputLending(v___x_551_, v_source_x3f_498_);
v___y_529_ = v___x_556_;
v___y_530_ = v___x_552_;
v___y_531_ = v___x_562_;
goto v___jp_528_;
}
}
else
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; uint8_t v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; uint8_t v___x_571_; 
v___x_563_ = lean_unsigned_to_nat(8u);
v___x_564_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_563_);
lean_dec(v___x_564_);
lean_inc_ref(v___x_551_);
v___x_565_ = l_Lake_mkCmdLog(v___x_551_);
v___x_566_ = 0;
v___x_567_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_567_, 0, v___x_565_);
lean_ctor_set_uint8(v___x_567_, sizeof(void*)*1, v___x_566_);
v___x_568_ = lean_array_push(v___y_548_, v___x_567_);
v___x_569_ = l_Lake_lendingWorkers;
v___x_570_ = lean_st_ref_get(v___x_569_);
v___x_571_ = lean_unbox(v___x_570_);
lean_dec(v___x_570_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; 
v___x_572_ = l_Lake_outputProc(v___x_551_, v_source_x3f_498_, v_takeSlot_494_);
lean_dec_ref_known(v___x_551_, 5);
v___y_511_ = v___x_552_;
v___y_512_ = v___x_568_;
v___y_513_ = v___x_572_;
goto v___jp_510_;
}
else
{
lean_object* v___x_573_; 
v___x_573_ = l_Lake_outputLending(v___x_551_, v_source_x3f_498_);
v___y_511_ = v___x_552_;
v___y_512_ = v___x_568_;
v___y_513_ = v___x_573_;
goto v___jp_510_;
}
}
}
v___jp_574_:
{
lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_579_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_580_ = l_System_Platform_isWindows;
if (v___x_580_ == 0)
{
size_t v_sz_581_; lean_object* v___x_582_; size_t v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_sz_581_ = lean_array_size(v_leanEnv_496_);
v___x_582_ = l_Array_append___redArg(v___y_575_, v___y_578_);
lean_dec_ref(v___y_578_);
v___x_583_ = ((size_t)0ULL);
v___x_584_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_581_, v___x_583_, v_leanEnv_496_);
v___x_585_ = l_Array_append___redArg(v___x_582_, v___x_584_);
lean_dec_ref(v___x_584_);
v___y_545_ = v___x_579_;
v___y_546_ = v___y_576_;
v___y_547_ = v___x_580_;
v___y_548_ = v___y_577_;
v___y_549_ = v___x_585_;
goto v___jp_544_;
}
else
{
lean_dec_ref(v___y_578_);
lean_dec_ref(v_leanEnv_496_);
v___y_545_ = v___x_579_;
v___y_546_ = v___y_576_;
v___y_547_ = v___x_580_;
v___y_548_ = v___y_577_;
v___y_549_ = v___y_575_;
goto v___jp_544_;
}
}
v___jp_586_:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_591_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0___closed__0));
lean_inc_ref(v_lean_493_);
v___x_592_ = l_Lake_leanCompilePath(v_lean_493_);
v___x_593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
v___x_594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_591_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
v___x_595_ = lean_array_push(v___y_589_, v___x_594_);
v___y_575_ = v___y_587_;
v___y_576_ = v___y_588_;
v___y_577_ = v___y_590_;
v___y_578_ = v___x_595_;
goto v___jp_574_;
}
v___jp_596_:
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_599_ = lean_obj_once(&l_Lake_compileLeanModule___closed__3, &l_Lake_compileLeanModule___closed__3_once, _init_l_Lake_compileLeanModule___closed__3);
v___x_600_ = lean_array_push(v___x_599_, v_setupFile_489_);
v___x_601_ = l_Array_append___redArg(v___y_597_, v___x_600_);
lean_dec_ref(v___x_600_);
v___x_602_ = ((lean_object*)(l_Lake_compileLeanModule___closed__4));
v___x_603_ = lean_array_push(v___x_601_, v___x_602_);
v___x_604_ = ((lean_object*)(l_Lake_compileLeanIR___closed__1));
v___x_605_ = l_System_SearchPath_toString(v_leanPath_492_);
v___x_606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
v___x_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_604_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = lean_unsigned_to_nat(1u);
v___x_609_ = lean_mk_empty_array_with_capacity(v___x_608_);
lean_inc_ref(v___x_609_);
v___x_610_ = lean_array_push(v___x_609_, v___x_607_);
v___x_611_ = lean_unsigned_to_nat(0u);
v___x_612_ = lean_array_get_size(v_leanEnv_496_);
v___x_613_ = lean_nat_dec_lt(v___x_611_, v___x_612_);
if (v___x_613_ == 0)
{
v___y_587_ = v___x_610_;
v___y_588_ = v___x_603_;
v___y_589_ = v___x_609_;
v___y_590_ = v___y_598_;
goto v___jp_586_;
}
else
{
if (v___x_613_ == 0)
{
v___y_587_ = v___x_610_;
v___y_588_ = v___x_603_;
v___y_589_ = v___x_609_;
v___y_590_ = v___y_598_;
goto v___jp_586_;
}
else
{
size_t v___x_614_; size_t v___x_615_; uint8_t v___x_616_; 
v___x_614_ = ((size_t)0ULL);
v___x_615_ = lean_usize_of_nat(v___x_612_);
v___x_616_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v_leanEnv_496_, v___x_614_, v___x_615_);
if (v___x_616_ == 0)
{
v___y_587_ = v___x_610_;
v___y_588_ = v___x_603_;
v___y_589_ = v___x_609_;
v___y_590_ = v___y_598_;
goto v___jp_586_;
}
else
{
lean_object* v___x_617_; 
lean_dec_ref(v___x_609_);
v___x_617_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_575_ = v___x_610_;
v___y_576_ = v___x_603_;
v___y_577_ = v___y_598_;
v___y_578_ = v___x_617_;
goto v___jp_574_;
}
}
}
}
v___jp_618_:
{
lean_object* v___x_621_; 
lean_inc_ref(v_setupFile_489_);
v___x_621_ = l_Lake_createParentDirs(v_setupFile_489_);
if (lean_obj_tag(v___x_621_) == 0)
{
lean_dec_ref_known(v___x_621_, 1);
if (lean_obj_tag(v_setupText_x3f_497_) == 0)
{
lean_object* v___x_622_; 
v___x_622_ = l_Lake_writeSetupFile(v_setup_488_, v_setupFile_489_);
if (lean_obj_tag(v___x_622_) == 0)
{
lean_dec_ref_known(v___x_622_, 1);
v___y_597_ = v_args_619_;
v___y_598_ = v___y_620_;
goto v___jp_596_;
}
else
{
lean_object* v_a_623_; lean_object* v___x_624_; uint8_t v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
lean_dec_ref(v_args_619_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_relLeanFile_487_);
v_a_623_ = lean_ctor_get(v___x_622_, 0);
lean_inc(v_a_623_);
lean_dec_ref_known(v___x_622_, 1);
v___x_624_ = lean_io_error_to_string(v_a_623_);
v___x_625_ = 3;
v___x_626_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_626_, 0, v___x_624_);
lean_ctor_set_uint8(v___x_626_, sizeof(void*)*1, v___x_625_);
v___x_627_ = lean_array_get_size(v___y_620_);
v___x_628_ = lean_array_push(v___y_620_, v___x_626_);
v___x_629_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_629_, 0, v___x_627_);
lean_ctor_set(v___x_629_, 1, v___x_628_);
return v___x_629_;
}
}
else
{
lean_object* v_val_630_; lean_object* v___x_631_; 
lean_dec_ref(v_setup_488_);
v_val_630_ = lean_ctor_get(v_setupText_x3f_497_, 0);
v___x_631_ = l_Lake_writeFileFlushed(v_setupFile_489_, v_val_630_);
if (lean_obj_tag(v___x_631_) == 0)
{
lean_dec_ref_known(v___x_631_, 1);
v___y_597_ = v_args_619_;
v___y_598_ = v___y_620_;
goto v___jp_596_;
}
else
{
lean_object* v_a_632_; lean_object* v___x_633_; uint8_t v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
lean_dec_ref(v_args_619_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_relLeanFile_487_);
v_a_632_ = lean_ctor_get(v___x_631_, 0);
lean_inc(v_a_632_);
lean_dec_ref_known(v___x_631_, 1);
v___x_633_ = lean_io_error_to_string(v_a_632_);
v___x_634_ = 3;
v___x_635_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_635_, 0, v___x_633_);
lean_ctor_set_uint8(v___x_635_, sizeof(void*)*1, v___x_634_);
v___x_636_ = lean_array_get_size(v___y_620_);
v___x_637_ = lean_array_push(v___y_620_, v___x_635_);
v___x_638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_636_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
return v___x_638_;
}
}
}
else
{
lean_object* v_a_639_; lean_object* v___x_640_; uint8_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; 
lean_dec_ref(v_args_619_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_setup_488_);
lean_dec_ref(v_relLeanFile_487_);
v_a_639_ = lean_ctor_get(v___x_621_, 0);
lean_inc(v_a_639_);
lean_dec_ref_known(v___x_621_, 1);
v___x_640_ = lean_io_error_to_string(v_a_639_);
v___x_641_ = 3;
v___x_642_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_642_, 0, v___x_640_);
lean_ctor_set_uint8(v___x_642_, sizeof(void*)*1, v___x_641_);
v___x_643_ = lean_array_get_size(v___y_620_);
v___x_644_ = lean_array_push(v___y_620_, v___x_642_);
v___x_645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_643_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
return v___x_645_;
}
}
v___jp_646_:
{
lean_object* v_bc_x3f_649_; 
v_bc_x3f_649_ = lean_ctor_get(v_arts_490_, 8);
lean_inc(v_bc_x3f_649_);
lean_dec_ref(v_arts_490_);
if (lean_obj_tag(v_bc_x3f_649_) == 1)
{
lean_object* v_val_650_; lean_object* v___x_651_; 
v_val_650_ = lean_ctor_get(v_bc_x3f_649_, 0);
lean_inc_n(v_val_650_, 2);
lean_dec_ref_known(v_bc_x3f_649_, 1);
v___x_651_ = l_Lake_createParentDirs(v_val_650_);
if (lean_obj_tag(v___x_651_) == 0)
{
lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; 
lean_dec_ref_known(v___x_651_, 1);
v___x_652_ = lean_obj_once(&l_Lake_compileLeanModule___closed__7, &l_Lake_compileLeanModule___closed__7_once, _init_l_Lake_compileLeanModule___closed__7);
v___x_653_ = lean_array_push(v___x_652_, v_val_650_);
v___x_654_ = l_Array_append___redArg(v_args_647_, v___x_653_);
lean_dec_ref(v___x_653_);
v_args_619_ = v___x_654_;
v___y_620_ = v___y_648_;
goto v___jp_618_;
}
else
{
lean_object* v_a_655_; lean_object* v___x_656_; uint8_t v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
lean_dec(v_val_650_);
lean_dec_ref(v_args_647_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_setup_488_);
lean_dec_ref(v_relLeanFile_487_);
v_a_655_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_a_655_);
lean_dec_ref_known(v___x_651_, 1);
v___x_656_ = lean_io_error_to_string(v_a_655_);
v___x_657_ = 3;
v___x_658_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_658_, 0, v___x_656_);
lean_ctor_set_uint8(v___x_658_, sizeof(void*)*1, v___x_657_);
v___x_659_ = lean_array_get_size(v___y_648_);
v___x_660_ = lean_array_push(v___y_648_, v___x_658_);
v___x_661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_659_);
lean_ctor_set(v___x_661_, 1, v___x_660_);
return v___x_661_;
}
}
else
{
lean_dec(v_bc_x3f_649_);
v_args_619_ = v_args_647_;
v___y_620_ = v___y_648_;
goto v___jp_618_;
}
}
v___jp_662_:
{
lean_object* v_c_x3f_665_; 
v_c_x3f_665_ = lean_ctor_get(v_arts_490_, 7);
if (lean_obj_tag(v_c_x3f_665_) == 1)
{
lean_object* v_val_666_; lean_object* v___x_667_; 
v_val_666_ = lean_ctor_get(v_c_x3f_665_, 0);
lean_inc(v_val_666_);
v___x_667_ = l_Lake_createParentDirs(v_val_666_);
if (lean_obj_tag(v___x_667_) == 0)
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
lean_dec_ref_known(v___x_667_, 1);
v___x_668_ = lean_obj_once(&l_Lake_compileLeanModule___closed__9, &l_Lake_compileLeanModule___closed__9_once, _init_l_Lake_compileLeanModule___closed__9);
lean_inc(v_val_666_);
v___x_669_ = lean_array_push(v___x_668_, v_val_666_);
v___x_670_ = l_Array_append___redArg(v___y_664_, v___x_669_);
lean_dec_ref(v___x_669_);
v_args_647_ = v___x_670_;
v___y_648_ = v___y_663_;
goto v___jp_646_;
}
else
{
lean_object* v_a_671_; lean_object* v___x_672_; uint8_t v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
lean_dec_ref(v___y_664_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_arts_490_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_setup_488_);
lean_dec_ref(v_relLeanFile_487_);
v_a_671_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_a_671_);
lean_dec_ref_known(v___x_667_, 1);
v___x_672_ = lean_io_error_to_string(v_a_671_);
v___x_673_ = 3;
v___x_674_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_674_, 0, v___x_672_);
lean_ctor_set_uint8(v___x_674_, sizeof(void*)*1, v___x_673_);
v___x_675_ = lean_array_get_size(v___y_663_);
v___x_676_ = lean_array_push(v___y_663_, v___x_674_);
v___x_677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_677_, 0, v___x_675_);
lean_ctor_set(v___x_677_, 1, v___x_676_);
return v___x_677_;
}
}
else
{
v_args_647_ = v___y_664_;
v___y_648_ = v___y_663_;
goto v___jp_646_;
}
}
v___jp_678_:
{
uint8_t v_isModule_681_; 
v_isModule_681_ = lean_ctor_get_uint8(v_setup_488_, sizeof(void*)*8);
if (v_isModule_681_ == 0)
{
v___y_663_ = v___y_680_;
v___y_664_ = v_args_679_;
goto v___jp_662_;
}
else
{
lean_object* v_options_682_; lean_object* v_opts_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v_options_682_ = lean_ctor_get(v_setup_488_, 6);
lean_inc(v_options_682_);
v_opts_683_ = l_Lean_LeanOptions_toOptions(v_options_682_);
v___x_684_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_685_ = l_Lean_Option_get___at___00Lake_compileLeanModule_spec__1(v_opts_683_, v___x_684_);
lean_dec_ref(v_opts_683_);
if (v___x_685_ == 0)
{
v___y_663_ = v___y_680_;
v___y_664_ = v_args_679_;
goto v___jp_662_;
}
else
{
v_args_647_ = v_args_679_;
v___y_648_ = v___y_680_;
goto v___jp_646_;
}
}
}
v___jp_686_:
{
lean_object* v_ilean_x3f_689_; 
v_ilean_x3f_689_ = lean_ctor_get(v_arts_490_, 4);
if (lean_obj_tag(v_ilean_x3f_689_) == 1)
{
lean_object* v_val_690_; lean_object* v___x_691_; 
v_val_690_ = lean_ctor_get(v_ilean_x3f_689_, 0);
lean_inc(v_val_690_);
v___x_691_ = l_Lake_createParentDirs(v_val_690_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
lean_dec_ref_known(v___x_691_, 1);
v___x_692_ = lean_obj_once(&l_Lake_compileLeanModule___closed__11, &l_Lake_compileLeanModule___closed__11_once, _init_l_Lake_compileLeanModule___closed__11);
lean_inc(v_val_690_);
v___x_693_ = lean_array_push(v___x_692_, v_val_690_);
v___x_694_ = l_Array_append___redArg(v_args_687_, v___x_693_);
lean_dec_ref(v___x_693_);
v_args_679_ = v___x_694_;
v___y_680_ = v___y_688_;
goto v___jp_678_;
}
else
{
lean_object* v_a_695_; lean_object* v___x_696_; uint8_t v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
lean_dec_ref(v_args_687_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_arts_490_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_setup_488_);
lean_dec_ref(v_relLeanFile_487_);
v_a_695_ = lean_ctor_get(v___x_691_, 0);
lean_inc(v_a_695_);
lean_dec_ref_known(v___x_691_, 1);
v___x_696_ = lean_io_error_to_string(v_a_695_);
v___x_697_ = 3;
v___x_698_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_698_, 0, v___x_696_);
lean_ctor_set_uint8(v___x_698_, sizeof(void*)*1, v___x_697_);
v___x_699_ = lean_array_get_size(v___y_688_);
v___x_700_ = lean_array_push(v___y_688_, v___x_698_);
v___x_701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_701_, 0, v___x_699_);
lean_ctor_set(v___x_701_, 1, v___x_700_);
return v___x_701_;
}
}
else
{
v_args_679_ = v_args_687_;
v___y_680_ = v___y_688_;
goto v___jp_678_;
}
}
v___jp_702_:
{
lean_object* v_olean_x3f_704_; lean_object* v_args_705_; 
v_olean_x3f_704_ = lean_ctor_get(v_arts_490_, 1);
v_args_705_ = lean_array_push(v___y_703_, v_leanFile_486_);
if (lean_obj_tag(v_olean_x3f_704_) == 1)
{
lean_object* v_val_706_; lean_object* v___x_707_; 
v_val_706_ = lean_ctor_get(v_olean_x3f_704_, 0);
lean_inc(v_val_706_);
v___x_707_ = l_Lake_createParentDirs(v_val_706_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
lean_dec_ref_known(v___x_707_, 1);
v___x_708_ = lean_obj_once(&l_Lake_compileLeanModule___closed__13, &l_Lake_compileLeanModule___closed__13_once, _init_l_Lake_compileLeanModule___closed__13);
lean_inc(v_val_706_);
v___x_709_ = lean_array_push(v___x_708_, v_val_706_);
v___x_710_ = l_Array_append___redArg(v_args_705_, v___x_709_);
lean_dec_ref(v___x_709_);
v_args_687_ = v___x_710_;
v___y_688_ = v_a_500_;
goto v___jp_686_;
}
else
{
lean_object* v_a_711_; lean_object* v___x_712_; uint8_t v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; 
lean_dec_ref(v_args_705_);
lean_dec_ref(v_onOutput_499_);
lean_dec(v_source_x3f_498_);
lean_dec_ref(v_leanEnv_496_);
lean_dec(v_cwd_x3f_495_);
lean_dec_ref(v_lean_493_);
lean_dec(v_leanPath_492_);
lean_dec_ref(v_arts_490_);
lean_dec_ref(v_setupFile_489_);
lean_dec_ref(v_setup_488_);
lean_dec_ref(v_relLeanFile_487_);
v_a_711_ = lean_ctor_get(v___x_707_, 0);
lean_inc(v_a_711_);
lean_dec_ref_known(v___x_707_, 1);
v___x_712_ = lean_io_error_to_string(v_a_711_);
v___x_713_ = 3;
v___x_714_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_714_, 0, v___x_712_);
lean_ctor_set_uint8(v___x_714_, sizeof(void*)*1, v___x_713_);
v___x_715_ = lean_array_get_size(v_a_500_);
v___x_716_ = lean_array_push(v_a_500_, v___x_714_);
v___x_717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_717_, 0, v___x_715_);
lean_ctor_set(v___x_717_, 1, v___x_716_);
return v___x_717_;
}
}
else
{
v_args_687_ = v_args_705_;
v___y_688_ = v_a_500_;
goto v___jp_686_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileLeanModule___boxed(lean_object* v_leanFile_720_, lean_object* v_relLeanFile_721_, lean_object* v_setup_722_, lean_object* v_setupFile_723_, lean_object* v_arts_724_, lean_object* v_leanArgs_725_, lean_object* v_leanPath_726_, lean_object* v_lean_727_, lean_object* v_takeSlot_728_, lean_object* v_cwd_x3f_729_, lean_object* v_leanEnv_730_, lean_object* v_setupText_x3f_731_, lean_object* v_source_x3f_732_, lean_object* v_onOutput_733_, lean_object* v_a_734_, lean_object* v_a_735_){
_start:
{
uint8_t v_takeSlot_boxed_736_; lean_object* v_res_737_; 
v_takeSlot_boxed_736_ = lean_unbox(v_takeSlot_728_);
v_res_737_ = l_Lake_compileLeanModule(v_leanFile_720_, v_relLeanFile_721_, v_setup_722_, v_setupFile_723_, v_arts_724_, v_leanArgs_725_, v_leanPath_726_, v_lean_727_, v_takeSlot_boxed_736_, v_cwd_x3f_729_, v_leanEnv_730_, v_setupText_x3f_731_, v_source_x3f_732_, v_onOutput_733_, v_a_734_);
lean_dec(v_setupText_x3f_731_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Lake_ccEnv_spec__1(lean_object* v_as_740_){
_start:
{
lean_object* v___f_741_; lean_object* v___x_742_; 
v___f_741_ = ((lean_object*)(l_List_eraseDups___at___00Lake_ccEnv_spec__1___closed__0));
v___x_742_ = l_List_eraseDupsBy___redArg(v___f_741_, v_as_740_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(size_t v_sz_743_, size_t v_i_744_, lean_object* v_bs_745_){
_start:
{
uint8_t v___x_746_; 
v___x_746_ = lean_usize_dec_lt(v_i_744_, v_sz_743_);
if (v___x_746_ == 0)
{
return v_bs_745_;
}
else
{
lean_object* v_v_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v_str_752_; lean_object* v_startInclusive_753_; lean_object* v_endExclusive_754_; lean_object* v_bs_x27_755_; lean_object* v___x_756_; size_t v___x_757_; size_t v___x_758_; lean_object* v___x_759_; 
v_v_747_ = lean_array_uget_borrowed(v_bs_745_, v_i_744_);
v___x_748_ = lean_unsigned_to_nat(0u);
v___x_749_ = lean_string_utf8_byte_size(v_v_747_);
lean_inc(v_v_747_);
v___x_750_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_750_, 0, v_v_747_);
lean_ctor_set(v___x_750_, 1, v___x_748_);
lean_ctor_set(v___x_750_, 2, v___x_749_);
v___x_751_ = l_String_Slice_trimAscii(v___x_750_);
v_str_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc_ref(v_str_752_);
v_startInclusive_753_ = lean_ctor_get(v___x_751_, 1);
lean_inc(v_startInclusive_753_);
v_endExclusive_754_ = lean_ctor_get(v___x_751_, 2);
lean_inc(v_endExclusive_754_);
lean_dec_ref(v___x_751_);
v_bs_x27_755_ = lean_array_uset(v_bs_745_, v_i_744_, v___x_748_);
v___x_756_ = lean_string_utf8_extract_fast(v_str_752_, v_startInclusive_753_, v_endExclusive_754_);
lean_dec(v_endExclusive_754_);
lean_dec(v_startInclusive_753_);
lean_dec_ref(v_str_752_);
v___x_757_ = ((size_t)1ULL);
v___x_758_ = lean_usize_add(v_i_744_, v___x_757_);
v___x_759_ = lean_array_uset(v_bs_x27_755_, v_i_744_, v___x_756_);
v_i_744_ = v___x_758_;
v_bs_745_ = v___x_759_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0___boxed(lean_object* v_sz_761_, lean_object* v_i_762_, lean_object* v_bs_763_){
_start:
{
size_t v_sz_boxed_764_; size_t v_i_boxed_765_; lean_object* v_res_766_; 
v_sz_boxed_764_ = lean_unbox_usize(v_sz_761_);
lean_dec(v_sz_761_);
v_i_boxed_765_ = lean_unbox_usize(v_i_762_);
lean_dec(v_i_762_);
v_res_766_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(v_sz_boxed_764_, v_i_boxed_765_, v_bs_763_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(lean_object* v_as_767_, size_t v_i_768_, size_t v_stop_769_, lean_object* v_b_770_){
_start:
{
lean_object* v___y_772_; uint8_t v___x_776_; 
v___x_776_ = lean_usize_dec_eq(v_i_768_, v_stop_769_);
if (v___x_776_ == 0)
{
lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; 
v___x_777_ = lean_array_uget_borrowed(v_as_767_, v_i_768_);
v___x_778_ = lean_string_utf8_byte_size(v___x_777_);
v___x_779_ = lean_unsigned_to_nat(0u);
v___x_780_ = lean_nat_dec_eq(v___x_778_, v___x_779_);
if (v___x_780_ == 0)
{
lean_object* v___x_781_; 
lean_inc(v___x_777_);
v___x_781_ = lean_array_push(v_b_770_, v___x_777_);
v___y_772_ = v___x_781_;
goto v___jp_771_;
}
else
{
v___y_772_ = v_b_770_;
goto v___jp_771_;
}
}
else
{
return v_b_770_;
}
v___jp_771_:
{
size_t v___x_773_; size_t v___x_774_; 
v___x_773_ = ((size_t)1ULL);
v___x_774_ = lean_usize_add(v_i_768_, v___x_773_);
v_i_768_ = v___x_774_;
v_b_770_ = v___y_772_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4___boxed(lean_object* v_as_782_, lean_object* v_i_783_, lean_object* v_stop_784_, lean_object* v_b_785_){
_start:
{
size_t v_i_boxed_786_; size_t v_stop_boxed_787_; lean_object* v_res_788_; 
v_i_boxed_786_ = lean_unbox_usize(v_i_783_);
lean_dec(v_i_783_);
v_stop_boxed_787_ = lean_unbox_usize(v_stop_784_);
lean_dec(v_stop_784_);
v_res_788_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(v_as_782_, v_i_boxed_786_, v_stop_boxed_787_, v_b_785_);
lean_dec_ref(v_as_782_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(lean_object* v_hi_789_, lean_object* v_pivot_790_, lean_object* v_as_791_, lean_object* v_i_792_, lean_object* v_k_793_){
_start:
{
uint8_t v___x_794_; 
v___x_794_ = lean_nat_dec_lt(v_k_793_, v_hi_789_);
if (v___x_794_ == 0)
{
lean_object* v___x_795_; lean_object* v___x_796_; 
lean_dec(v_k_793_);
v___x_795_ = lean_array_fswap(v_as_791_, v_i_792_, v_hi_789_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v_i_792_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
return v___x_796_;
}
else
{
lean_object* v___x_797_; uint8_t v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; uint8_t v___x_802_; 
v___x_797_ = lean_array_fget_borrowed(v_as_791_, v_k_793_);
v___x_798_ = lean_string_compare(v___x_797_, v_pivot_790_);
v___x_799_ = lean_box(v___x_798_);
v___x_800_ = lean_obj_tag_nat(v___x_799_);
lean_dec(v___x_799_);
v___x_801_ = lean_unsigned_to_nat(0u);
v___x_802_ = lean_nat_dec_eq(v___x_800_, v___x_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; lean_object* v___x_804_; 
v___x_803_ = lean_unsigned_to_nat(1u);
v___x_804_ = lean_nat_add(v_k_793_, v___x_803_);
lean_dec(v_k_793_);
v_k_793_ = v___x_804_;
goto _start;
}
else
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_806_ = lean_array_fswap(v_as_791_, v_i_792_, v_k_793_);
v___x_807_ = lean_unsigned_to_nat(1u);
v___x_808_ = lean_nat_add(v_i_792_, v___x_807_);
lean_dec(v_i_792_);
v___x_809_ = lean_nat_add(v_k_793_, v___x_807_);
lean_dec(v_k_793_);
v_as_791_ = v___x_806_;
v_i_792_ = v___x_808_;
v_k_793_ = v___x_809_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg___boxed(lean_object* v_hi_811_, lean_object* v_pivot_812_, lean_object* v_as_813_, lean_object* v_i_814_, lean_object* v_k_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_811_, v_pivot_812_, v_as_813_, v_i_814_, v_k_815_);
lean_dec_ref(v_pivot_812_);
lean_dec(v_hi_811_);
return v_res_816_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(lean_object* v_a_817_, lean_object* v_b_818_){
_start:
{
uint8_t v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; uint8_t v___x_823_; 
v___x_819_ = lean_string_compare(v_a_817_, v_b_818_);
v___x_820_ = lean_box(v___x_819_);
v___x_821_ = lean_obj_tag_nat(v___x_820_);
lean_dec(v___x_820_);
v___x_822_ = lean_unsigned_to_nat(0u);
v___x_823_ = lean_nat_dec_eq(v___x_821_, v___x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0___boxed(lean_object* v_a_824_, lean_object* v_b_825_){
_start:
{
uint8_t v_res_826_; lean_object* v_r_827_; 
v_res_826_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v_a_824_, v_b_825_);
lean_dec_ref(v_b_825_);
lean_dec_ref(v_a_824_);
v_r_827_ = lean_box(v_res_826_);
return v_r_827_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(lean_object* v_n_828_, lean_object* v_as_829_, lean_object* v_lo_830_, lean_object* v_hi_831_){
_start:
{
lean_object* v___y_833_; uint8_t v___x_843_; 
v___x_843_ = lean_nat_dec_lt(v_lo_830_, v_hi_831_);
if (v___x_843_ == 0)
{
lean_dec(v_lo_830_);
return v_as_829_;
}
else
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v_mid_846_; lean_object* v___y_848_; lean_object* v___y_854_; lean_object* v___x_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_844_ = lean_nat_add(v_lo_830_, v_hi_831_);
v___x_845_ = lean_unsigned_to_nat(1u);
v_mid_846_ = lean_nat_shiftr(v___x_844_, v___x_845_);
lean_dec(v___x_844_);
v___x_859_ = lean_array_fget_borrowed(v_as_829_, v_mid_846_);
v___x_860_ = lean_array_fget_borrowed(v_as_829_, v_lo_830_);
v___x_861_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_859_, v___x_860_);
if (v___x_861_ == 0)
{
v___y_854_ = v_as_829_;
goto v___jp_853_;
}
else
{
lean_object* v___x_862_; 
v___x_862_ = lean_array_fswap(v_as_829_, v_lo_830_, v_mid_846_);
v___y_854_ = v___x_862_;
goto v___jp_853_;
}
v___jp_847_:
{
lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_849_ = lean_array_fget_borrowed(v___y_848_, v_mid_846_);
v___x_850_ = lean_array_fget_borrowed(v___y_848_, v_hi_831_);
v___x_851_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_849_, v___x_850_);
if (v___x_851_ == 0)
{
lean_dec(v_mid_846_);
v___y_833_ = v___y_848_;
goto v___jp_832_;
}
else
{
lean_object* v___x_852_; 
v___x_852_ = lean_array_fswap(v___y_848_, v_mid_846_, v_hi_831_);
lean_dec(v_mid_846_);
v___y_833_ = v___x_852_;
goto v___jp_832_;
}
}
v___jp_853_:
{
lean_object* v___x_855_; lean_object* v___x_856_; uint8_t v___x_857_; 
v___x_855_ = lean_array_fget_borrowed(v___y_854_, v_hi_831_);
v___x_856_ = lean_array_fget_borrowed(v___y_854_, v_lo_830_);
v___x_857_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___lam__0(v___x_855_, v___x_856_);
if (v___x_857_ == 0)
{
v___y_848_ = v___y_854_;
goto v___jp_847_;
}
else
{
lean_object* v___x_858_; 
v___x_858_ = lean_array_fswap(v___y_854_, v_lo_830_, v_hi_831_);
v___y_848_ = v___x_858_;
goto v___jp_847_;
}
}
}
v___jp_832_:
{
lean_object* v_pivot_834_; lean_object* v___x_835_; lean_object* v_fst_836_; lean_object* v_snd_837_; uint8_t v___x_838_; 
v_pivot_834_ = lean_array_fget(v___y_833_, v_hi_831_);
lean_inc_n(v_lo_830_, 2);
v___x_835_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_831_, v_pivot_834_, v___y_833_, v_lo_830_, v_lo_830_);
lean_dec(v_pivot_834_);
v_fst_836_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_fst_836_);
v_snd_837_ = lean_ctor_get(v___x_835_, 1);
lean_inc(v_snd_837_);
lean_dec_ref(v___x_835_);
v___x_838_ = lean_nat_dec_le(v_hi_831_, v_fst_836_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_839_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_828_, v_snd_837_, v_lo_830_, v_fst_836_);
v___x_840_ = lean_unsigned_to_nat(1u);
v___x_841_ = lean_nat_add(v_fst_836_, v___x_840_);
lean_dec(v_fst_836_);
v_as_829_ = v___x_839_;
v_lo_830_ = v___x_841_;
goto _start;
}
else
{
lean_dec(v_fst_836_);
lean_dec(v_lo_830_);
return v_snd_837_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg___boxed(lean_object* v_n_863_, lean_object* v_as_864_, lean_object* v_lo_865_, lean_object* v_hi_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_863_, v_as_864_, v_lo_865_, v_hi_866_);
lean_dec(v_hi_866_);
lean_dec(v_n_863_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(lean_object* v_as_868_, size_t v_i_869_, size_t v_stop_870_, lean_object* v_b_871_){
_start:
{
lean_object* v_val_874_; uint8_t v___x_878_; 
v___x_878_ = lean_usize_dec_eq(v_i_869_, v_stop_870_);
if (v___x_878_ == 0)
{
lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_879_ = lean_array_uget_borrowed(v_as_868_, v_i_869_);
v___x_880_ = lean_io_getenv(v___x_879_);
if (lean_obj_tag(v___x_880_) == 0)
{
v_val_874_ = v_b_871_;
goto v___jp_873_;
}
else
{
lean_object* v_val_881_; lean_object* v___x_882_; lean_object* v___x_883_; 
v_val_881_ = lean_ctor_get(v___x_880_, 0);
lean_inc(v_val_881_);
lean_dec_ref_known(v___x_880_, 1);
lean_inc(v___x_879_);
v___x_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_882_, 0, v___x_879_);
lean_ctor_set(v___x_882_, 1, v_val_881_);
v___x_883_ = lean_array_push(v_b_871_, v___x_882_);
v_val_874_ = v___x_883_;
goto v___jp_873_;
}
}
else
{
return v_b_871_;
}
v___jp_873_:
{
size_t v___x_875_; size_t v___x_876_; 
v___x_875_ = ((size_t)1ULL);
v___x_876_ = lean_usize_add(v_i_869_, v___x_875_);
v_i_869_ = v___x_876_;
v_b_871_ = v_val_874_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2___boxed(lean_object* v_as_884_, lean_object* v_i_885_, lean_object* v_stop_886_, lean_object* v_b_887_, lean_object* v___y_888_){
_start:
{
size_t v_i_boxed_889_; size_t v_stop_boxed_890_; lean_object* v_res_891_; 
v_i_boxed_889_ = lean_unbox_usize(v_i_885_);
lean_dec(v_i_885_);
v_stop_boxed_890_ = lean_unbox_usize(v_stop_886_);
lean_dec(v_stop_886_);
v_res_891_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_884_, v_i_boxed_889_, v_stop_boxed_890_, v_b_887_);
lean_dec_ref(v_as_884_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2(lean_object* v_as_894_, lean_object* v_start_895_, lean_object* v_stop_896_){
_start:
{
lean_object* v___x_898_; uint8_t v___x_899_; 
v___x_898_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
v___x_899_ = lean_nat_dec_lt(v_start_895_, v_stop_896_);
if (v___x_899_ == 0)
{
return v___x_898_;
}
else
{
lean_object* v___x_900_; uint8_t v___x_901_; 
v___x_900_ = lean_array_get_size(v_as_894_);
v___x_901_ = lean_nat_dec_le(v_stop_896_, v___x_900_);
if (v___x_901_ == 0)
{
uint8_t v___x_902_; 
v___x_902_ = lean_nat_dec_lt(v_start_895_, v___x_900_);
if (v___x_902_ == 0)
{
return v___x_898_;
}
else
{
size_t v___x_903_; size_t v___x_904_; lean_object* v___x_905_; 
v___x_903_ = lean_usize_of_nat(v_start_895_);
v___x_904_ = lean_usize_of_nat(v___x_900_);
v___x_905_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_894_, v___x_903_, v___x_904_, v___x_898_);
return v___x_905_;
}
}
else
{
size_t v___x_906_; size_t v___x_907_; lean_object* v___x_908_; 
v___x_906_ = lean_usize_of_nat(v_start_895_);
v___x_907_ = lean_usize_of_nat(v_stop_896_);
v___x_908_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ccEnv_spec__2_spec__2(v_as_894_, v___x_906_, v___x_907_, v___x_898_);
return v___x_908_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ccEnv_spec__2___boxed(lean_object* v_as_909_, lean_object* v_start_910_, lean_object* v_stop_911_, lean_object* v___y_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v_as_909_, v_start_910_, v_stop_911_);
lean_dec(v_stop_911_);
lean_dec(v_start_910_);
lean_dec_ref(v_as_909_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lake_ccEnv(){
_start:
{
lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_919_ = ((lean_object*)(l_Lake_ccEnv___closed__0));
v___x_920_ = lean_io_getenv(v___x_919_);
if (lean_obj_tag(v___x_920_) == 1)
{
lean_object* v_val_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; size_t v_sz_927_; size_t v___x_928_; lean_object* v___x_929_; lean_object* v___y_931_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_941_; lean_object* v___y_944_; lean_object* v___y_945_; lean_object* v___y_946_; lean_object* v___y_947_; lean_object* v___y_950_; lean_object* v___x_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
v_val_921_ = lean_ctor_get(v___x_920_, 0);
lean_inc(v_val_921_);
lean_dec_ref_known(v___x_920_, 1);
v___x_922_ = ((lean_object*)(l_Lake_ccEnv___closed__1));
v___x_923_ = lean_unsigned_to_nat(0u);
v___x_924_ = lean_box(0);
v___x_925_ = l_String_splitOnAux(v_val_921_, v___x_922_, v___x_923_, v___x_923_, v___x_923_, v___x_924_);
lean_dec(v_val_921_);
v___x_926_ = lean_array_mk(v___x_925_);
v_sz_927_ = lean_array_size(v___x_926_);
v___x_928_ = ((size_t)0ULL);
v___x_929_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_ccEnv_spec__0(v_sz_927_, v___x_928_, v___x_926_);
v___x_956_ = lean_array_get_size(v___x_929_);
v___x_957_ = ((lean_object*)(l_Lake_ccEnv___closed__2));
v___x_958_ = lean_nat_dec_lt(v___x_923_, v___x_956_);
if (v___x_958_ == 0)
{
lean_dec_ref(v___x_929_);
v___y_950_ = v___x_957_;
goto v___jp_949_;
}
else
{
size_t v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_usize_of_nat(v___x_956_);
v___x_960_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ccEnv_spec__4(v___x_929_, v___x_928_, v___x_959_, v___x_957_);
lean_dec_ref(v___x_929_);
v___y_950_ = v___x_960_;
goto v___jp_949_;
}
v___jp_930_:
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_932_ = lean_array_to_list(v___y_931_);
v___x_933_ = l_List_eraseDups___at___00Lake_ccEnv_spec__1(v___x_932_);
v___x_934_ = lean_array_mk(v___x_933_);
v___x_935_ = lean_array_get_size(v___x_934_);
v___x_936_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_934_, v___x_923_, v___x_935_);
lean_dec_ref(v___x_934_);
return v___x_936_;
}
v___jp_937_:
{
lean_object* v___x_942_; 
v___x_942_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v___y_938_, v___y_939_, v___y_940_, v___y_941_);
lean_dec(v___y_941_);
lean_dec(v___y_938_);
v___y_931_ = v___x_942_;
goto v___jp_930_;
}
v___jp_943_:
{
uint8_t v___x_948_; 
v___x_948_ = lean_nat_dec_le(v___y_947_, v___y_946_);
if (v___x_948_ == 0)
{
lean_dec(v___y_946_);
lean_inc(v___y_947_);
v___y_938_ = v___y_944_;
v___y_939_ = v___y_945_;
v___y_940_ = v___y_947_;
v___y_941_ = v___y_947_;
goto v___jp_937_;
}
else
{
v___y_938_ = v___y_944_;
v___y_939_ = v___y_945_;
v___y_940_ = v___y_947_;
v___y_941_ = v___y_946_;
goto v___jp_937_;
}
}
v___jp_949_:
{
lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_951_ = lean_array_get_size(v___y_950_);
v___x_952_ = lean_nat_dec_eq(v___x_951_, v___x_923_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
v___x_953_ = lean_unsigned_to_nat(1u);
v___x_954_ = lean_nat_sub(v___x_951_, v___x_953_);
v___x_955_ = lean_nat_dec_le(v___x_923_, v___x_954_);
if (v___x_955_ == 0)
{
lean_inc(v___x_954_);
v___y_944_ = v___x_951_;
v___y_945_ = v___y_950_;
v___y_946_ = v___x_954_;
v___y_947_ = v___x_954_;
goto v___jp_943_;
}
else
{
v___y_944_ = v___x_951_;
v___y_945_ = v___y_950_;
v___y_946_ = v___x_954_;
v___y_947_ = v___x_923_;
goto v___jp_943_;
}
}
else
{
v___y_931_ = v___y_950_;
goto v___jp_930_;
}
}
}
else
{
lean_object* v___x_961_; 
lean_dec(v___x_920_);
v___x_961_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
return v___x_961_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ccEnv___boxed(lean_object* v_a_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_Lake_ccEnv();
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3(lean_object* v_n_964_, lean_object* v_as_965_, lean_object* v_lo_966_, lean_object* v_hi_967_, lean_object* v_w_968_, lean_object* v_hlo_969_, lean_object* v_hhi_970_){
_start:
{
lean_object* v___x_971_; 
v___x_971_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___redArg(v_n_964_, v_as_965_, v_lo_966_, v_hi_967_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3___boxed(lean_object* v_n_972_, lean_object* v_as_973_, lean_object* v_lo_974_, lean_object* v_hi_975_, lean_object* v_w_976_, lean_object* v_hlo_977_, lean_object* v_hhi_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3(v_n_972_, v_as_973_, v_lo_974_, v_hi_975_, v_w_976_, v_hlo_977_, v_hhi_978_);
lean_dec(v_hi_975_);
lean_dec(v_n_972_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4(lean_object* v_n_980_, lean_object* v_lo_981_, lean_object* v_hi_982_, lean_object* v_hhi_983_, lean_object* v_pivot_984_, lean_object* v_as_985_, lean_object* v_i_986_, lean_object* v_k_987_, lean_object* v_ilo_988_, lean_object* v_ik_989_, lean_object* v_w_990_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___redArg(v_hi_982_, v_pivot_984_, v_as_985_, v_i_986_, v_k_987_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4___boxed(lean_object* v_n_992_, lean_object* v_lo_993_, lean_object* v_hi_994_, lean_object* v_hhi_995_, lean_object* v_pivot_996_, lean_object* v_as_997_, lean_object* v_i_998_, lean_object* v_k_999_, lean_object* v_ilo_1000_, lean_object* v_ik_1001_, lean_object* v_w_1002_){
_start:
{
lean_object* v_res_1003_; 
v_res_1003_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ccEnv_spec__3_spec__4(v_n_992_, v_lo_993_, v_hi_994_, v_hhi_995_, v_pivot_996_, v_as_997_, v_i_998_, v_k_999_, v_ilo_1000_, v_ik_1001_, v_w_1002_);
lean_dec_ref(v_pivot_996_);
lean_dec(v_hi_994_);
lean_dec(v_lo_993_);
lean_dec(v_n_992_);
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(uint8_t v___y_1052_, lean_object* v_as_1053_, size_t v_i_1054_, size_t v_stop_1055_, lean_object* v_b_1056_){
_start:
{
lean_object* v_val_1059_; uint8_t v___x_1063_; 
v___x_1063_ = lean_usize_dec_eq(v_i_1054_, v_stop_1055_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; 
v___x_1064_ = lean_array_uget_borrowed(v_as_1053_, v_i_1054_);
if (v___y_1052_ == 0)
{
goto v___jp_1065_;
}
else
{
lean_object* v___x_1070_; uint8_t v___x_1071_; 
v___x_1070_ = ((lean_object*)(l_Lake_leanRuntimeVars___closed__0));
v___x_1071_ = lean_string_dec_eq(v___x_1064_, v___x_1070_);
if (v___x_1071_ == 0)
{
goto v___jp_1065_;
}
else
{
v_val_1059_ = v_b_1056_;
goto v___jp_1058_;
}
}
v___jp_1065_:
{
lean_object* v___x_1066_; 
v___x_1066_ = lean_io_getenv(v___x_1064_);
if (lean_obj_tag(v___x_1066_) == 0)
{
v_val_1059_ = v_b_1056_;
goto v___jp_1058_;
}
else
{
lean_object* v_val_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v_val_1067_ = lean_ctor_get(v___x_1066_, 0);
lean_inc(v_val_1067_);
lean_dec_ref_known(v___x_1066_, 1);
lean_inc(v___x_1064_);
v___x_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1064_);
lean_ctor_set(v___x_1068_, 1, v_val_1067_);
v___x_1069_ = lean_array_push(v_b_1056_, v___x_1068_);
v_val_1059_ = v___x_1069_;
goto v___jp_1058_;
}
}
}
else
{
return v_b_1056_;
}
v___jp_1058_:
{
size_t v___x_1060_; size_t v___x_1061_; 
v___x_1060_ = ((size_t)1ULL);
v___x_1061_ = lean_usize_add(v_i_1054_, v___x_1060_);
v_i_1054_ = v___x_1061_;
v_b_1056_ = v_val_1059_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0___boxed(lean_object* v___y_1072_, lean_object* v_as_1073_, lean_object* v_i_1074_, lean_object* v_stop_1075_, lean_object* v_b_1076_, lean_object* v___y_1077_){
_start:
{
uint8_t v___y_661__boxed_1078_; size_t v_i_boxed_1079_; size_t v_stop_boxed_1080_; lean_object* v_res_1081_; 
v___y_661__boxed_1078_ = lean_unbox(v___y_1072_);
v_i_boxed_1079_ = lean_unbox_usize(v_i_1074_);
lean_dec(v_i_1074_);
v_stop_boxed_1080_ = lean_unbox_usize(v_stop_1075_);
lean_dec(v_stop_1075_);
v_res_1081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_661__boxed_1078_, v_as_1073_, v_i_boxed_1079_, v_stop_boxed_1080_, v_b_1076_);
lean_dec_ref(v_as_1073_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(uint8_t v___y_1082_, lean_object* v_as_1083_, lean_object* v_start_1084_, lean_object* v_stop_1085_){
_start:
{
lean_object* v___x_1087_; uint8_t v___x_1088_; 
v___x_1087_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_ccEnv_spec__2___closed__0));
v___x_1088_ = lean_nat_dec_lt(v_start_1084_, v_stop_1085_);
if (v___x_1088_ == 0)
{
return v___x_1087_;
}
else
{
lean_object* v___x_1089_; uint8_t v___x_1090_; 
v___x_1089_ = lean_array_get_size(v_as_1083_);
v___x_1090_ = lean_nat_dec_le(v_stop_1085_, v___x_1089_);
if (v___x_1090_ == 0)
{
uint8_t v___x_1091_; 
v___x_1091_ = lean_nat_dec_lt(v_start_1084_, v___x_1089_);
if (v___x_1091_ == 0)
{
return v___x_1087_;
}
else
{
size_t v___x_1092_; size_t v___x_1093_; lean_object* v___x_1094_; 
v___x_1092_ = lean_usize_of_nat(v_start_1084_);
v___x_1093_ = lean_usize_of_nat(v___x_1089_);
v___x_1094_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_1082_, v_as_1083_, v___x_1092_, v___x_1093_, v___x_1087_);
return v___x_1094_;
}
}
else
{
size_t v___x_1095_; size_t v___x_1096_; lean_object* v___x_1097_; 
v___x_1095_ = lean_usize_of_nat(v_start_1084_);
v___x_1096_ = lean_usize_of_nat(v_stop_1085_);
v___x_1097_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0_spec__0(v___y_1082_, v_as_1083_, v___x_1095_, v___x_1096_, v___x_1087_);
return v___x_1097_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0___boxed(lean_object* v___y_1098_, lean_object* v_as_1099_, lean_object* v_start_1100_, lean_object* v_stop_1101_, lean_object* v___y_1102_){
_start:
{
uint8_t v___y_697__boxed_1103_; lean_object* v_res_1104_; 
v___y_697__boxed_1103_ = lean_unbox(v___y_1098_);
v_res_1104_ = l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(v___y_697__boxed_1103_, v_as_1099_, v_start_1100_, v_stop_1101_);
lean_dec(v_stop_1101_);
lean_dec(v_start_1100_);
lean_dec_ref(v_as_1099_);
return v_res_1104_;
}
}
static lean_object* _init_l_Lake_leanRuntimeEnv___closed__0(void){
_start:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___x_1105_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1106_ = lean_array_get_size(v___x_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv(){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; uint8_t v___y_1111_; uint8_t v___x_1116_; 
v___x_1108_ = l_Lake_panicGuardVar;
v___x_1109_ = lean_io_getenv(v___x_1108_);
v___x_1116_ = l_System_Platform_isWindows;
if (v___x_1116_ == 0)
{
if (lean_obj_tag(v___x_1109_) == 0)
{
v___y_1111_ = v___x_1116_;
goto v___jp_1110_;
}
else
{
uint8_t v___x_1117_; 
lean_dec_ref_known(v___x_1109_, 1);
v___x_1117_ = 1;
v___y_1111_ = v___x_1117_;
goto v___jp_1110_;
}
}
else
{
uint8_t v___x_1118_; 
lean_dec(v___x_1109_);
v___x_1118_ = 0;
v___y_1111_ = v___x_1118_;
goto v___jp_1110_;
}
v___jp_1110_:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
v___x_1112_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1113_ = lean_unsigned_to_nat(0u);
v___x_1114_ = lean_obj_once(&l_Lake_leanRuntimeEnv___closed__0, &l_Lake_leanRuntimeEnv___closed__0_once, _init_l_Lake_leanRuntimeEnv___closed__0);
v___x_1115_ = l_Array_filterMapM___at___00Lake_leanRuntimeEnv_spec__0(v___y_1111_, v___x_1112_, v___x_1113_, v___x_1114_);
return v___x_1115_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_leanRuntimeEnv___boxed(lean_object* v_a_1119_){
_start:
{
lean_object* v_res_1120_; 
v_res_1120_ = l_Lake_leanRuntimeEnv();
return v_res_1120_;
}
}
static lean_object* _init_l_Lake_usageTestEnv___closed__0(void){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; 
v___x_1121_ = ((lean_object*)(l_Lake_usageTestVars));
v___x_1122_ = lean_array_get_size(v___x_1121_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageTestEnv(){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1124_ = ((lean_object*)(l_Lake_usageTestVars));
v___x_1125_ = lean_unsigned_to_nat(0u);
v___x_1126_ = lean_obj_once(&l_Lake_usageTestEnv___closed__0, &l_Lake_usageTestEnv___closed__0_once, _init_l_Lake_usageTestEnv___closed__0);
v___x_1127_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_1124_, v___x_1125_, v___x_1126_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageTestEnv___boxed(lean_object* v_a_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l_Lake_usageTestEnv();
return v_res_1129_;
}
}
static lean_object* _init_l_Lake_usageKeyedTestEnv___closed__0(void){
_start:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1131_ = lean_array_get_size(v___x_1130_);
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv(){
_start:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1133_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_obj_once(&l_Lake_usageKeyedTestEnv___closed__0, &l_Lake_usageKeyedTestEnv___closed__0_once, _init_l_Lake_usageKeyedTestEnv___closed__0);
v___x_1136_ = l_Array_filterMapM___at___00Lake_ccEnv_spec__2(v___x_1133_, v___x_1134_, v___x_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeyedTestEnv___boxed(lean_object* v_a_1137_){
_start:
{
lean_object* v_res_1138_; 
v_res_1138_ = l_Lake_usageKeyedTestEnv();
return v_res_1138_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(lean_object* v_as_1140_, size_t v_i_1141_, size_t v_stop_1142_){
_start:
{
uint8_t v___x_1143_; 
v___x_1143_ = lean_usize_dec_eq(v_i_1141_, v_stop_1142_);
if (v___x_1143_ == 0)
{
lean_object* v___x_1144_; lean_object* v_fst_1145_; lean_object* v___x_1146_; uint8_t v___x_1147_; 
v___x_1144_ = lean_array_uget_borrowed(v_as_1140_, v_i_1141_);
v_fst_1145_ = lean_ctor_get(v___x_1144_, 0);
v___x_1146_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1147_ = lean_string_dec_eq(v_fst_1145_, v___x_1146_);
if (v___x_1147_ == 0)
{
size_t v___x_1148_; size_t v___x_1149_; 
v___x_1148_ = ((size_t)1ULL);
v___x_1149_ = lean_usize_add(v_i_1141_, v___x_1148_);
v_i_1141_ = v___x_1149_;
goto _start;
}
else
{
return v___x_1147_;
}
}
else
{
uint8_t v___x_1151_; 
v___x_1151_ = 0;
return v___x_1151_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___boxed(lean_object* v_as_1152_, lean_object* v_i_1153_, lean_object* v_stop_1154_){
_start:
{
size_t v_i_boxed_1155_; size_t v_stop_boxed_1156_; uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_i_boxed_1155_ = lean_unbox_usize(v_i_1153_);
lean_dec(v_i_1153_);
v_stop_boxed_1156_ = lean_unbox_usize(v_stop_1154_);
lean_dec(v_stop_1154_);
v_res_1157_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(v_as_1152_, v_i_boxed_1155_, v_stop_boxed_1156_);
lean_dec_ref(v_as_1152_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(lean_object* v___x_1160_, size_t v_sz_1161_, size_t v_i_1162_, lean_object* v_bs_1163_){
_start:
{
uint8_t v___x_1164_; 
v___x_1164_ = lean_usize_dec_lt(v_i_1162_, v_sz_1161_);
if (v___x_1164_ == 0)
{
lean_dec_ref(v___x_1160_);
return v_bs_1163_;
}
else
{
lean_object* v_v_1165_; lean_object* v_fst_1166_; lean_object* v_snd_1167_; lean_object* v___x_1168_; lean_object* v_bs_x27_1169_; lean_object* v___y_1171_; lean_object* v___x_1176_; uint8_t v___x_1177_; 
v_v_1165_ = lean_array_uget(v_bs_1163_, v_i_1162_);
v_fst_1166_ = lean_ctor_get(v_v_1165_, 0);
v_snd_1167_ = lean_ctor_get(v_v_1165_, 1);
v___x_1168_ = lean_unsigned_to_nat(0u);
v_bs_x27_1169_ = lean_array_uset(v_bs_1163_, v_i_1162_, v___x_1168_);
v___x_1176_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1177_ = lean_string_dec_eq(v_fst_1166_, v___x_1176_);
if (v___x_1177_ == 0)
{
v___y_1171_ = v_v_1165_;
goto v___jp_1170_;
}
else
{
lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1187_; 
lean_inc(v_snd_1167_);
lean_inc(v_fst_1166_);
v_isSharedCheck_1187_ = !lean_is_exclusive(v_v_1165_);
if (v_isSharedCheck_1187_ == 0)
{
lean_object* v_unused_1188_; lean_object* v_unused_1189_; 
v_unused_1188_ = lean_ctor_get(v_v_1165_, 1);
lean_dec(v_unused_1188_);
v_unused_1189_ = lean_ctor_get(v_v_1165_, 0);
lean_dec(v_unused_1189_);
v___x_1179_ = v_v_1165_;
v_isShared_1180_ = v_isSharedCheck_1187_;
goto v_resetjp_1178_;
}
else
{
lean_dec(v_v_1165_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1187_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1185_; 
v___x_1181_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___closed__0));
lean_inc_ref(v___x_1160_);
v___x_1182_ = lean_string_append(v___x_1160_, v___x_1181_);
v___x_1183_ = lean_string_append(v___x_1182_, v_snd_1167_);
lean_dec(v_snd_1167_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 1, v___x_1183_);
v___x_1185_ = v___x_1179_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v_fst_1166_);
lean_ctor_set(v_reuseFailAlloc_1186_, 1, v___x_1183_);
v___x_1185_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
v___y_1171_ = v___x_1185_;
goto v___jp_1170_;
}
}
}
v___jp_1170_:
{
size_t v___x_1172_; size_t v___x_1173_; lean_object* v___x_1174_; 
v___x_1172_ = ((size_t)1ULL);
v___x_1173_ = lean_usize_add(v_i_1162_, v___x_1172_);
v___x_1174_ = lean_array_uset(v_bs_x27_1169_, v_i_1162_, v___y_1171_);
v_i_1162_ = v___x_1173_;
v_bs_1163_ = v___x_1174_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1___boxed(lean_object* v___x_1190_, lean_object* v_sz_1191_, lean_object* v_i_1192_, lean_object* v_bs_1193_){
_start:
{
size_t v_sz_boxed_1194_; size_t v_i_boxed_1195_; lean_object* v_res_1196_; 
v_sz_boxed_1194_ = lean_unbox_usize(v_sz_1191_);
lean_dec(v_sz_1191_);
v_i_boxed_1195_ = lean_unbox_usize(v_i_1192_);
lean_dec(v_i_1192_);
v_res_1196_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(v___x_1190_, v_sz_boxed_1194_, v_i_boxed_1195_, v_bs_1193_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileEnvOf(lean_object* v_leanEnv_1199_, lean_object* v_sysroot_1200_){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; uint8_t v___x_1206_; 
v___x_1202_ = l_Lake_usageTestEnv();
v___x_1203_ = l_Lake_leanRuntimeEnv();
v___x_1204_ = l_Array_append___redArg(v_leanEnv_1199_, v___x_1202_);
lean_dec_ref(v___x_1202_);
v___x_1205_ = l_Array_append___redArg(v___x_1204_, v___x_1203_);
lean_dec_ref(v___x_1203_);
v___x_1206_ = l_System_Platform_isLinux;
if (v___x_1206_ == 0)
{
lean_dec_ref(v_sysroot_1200_);
return v___x_1205_;
}
else
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1215_; lean_object* v___x_1216_; uint8_t v___x_1217_; 
v___x_1207_ = ((lean_object*)(l_Lake_compileEnvOf___closed__0));
v___x_1208_ = l_Lake_joinRelative(v_sysroot_1200_, v___x_1207_);
v___x_1209_ = ((lean_object*)(l_Lake_compileEnvOf___closed__1));
v___x_1210_ = l_Lake_joinRelative(v___x_1208_, v___x_1209_);
v___x_1215_ = lean_unsigned_to_nat(0u);
v___x_1216_ = lean_array_get_size(v___x_1205_);
v___x_1217_ = lean_nat_dec_lt(v___x_1215_, v___x_1216_);
if (v___x_1217_ == 0)
{
goto v___jp_1211_;
}
else
{
if (v___x_1217_ == 0)
{
goto v___jp_1211_;
}
else
{
size_t v___x_1218_; size_t v___x_1219_; uint8_t v___x_1220_; 
v___x_1218_ = ((size_t)0ULL);
v___x_1219_ = lean_usize_of_nat(v___x_1216_);
v___x_1220_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0(v___x_1205_, v___x_1218_, v___x_1219_);
if (v___x_1220_ == 0)
{
goto v___jp_1211_;
}
else
{
size_t v_sz_1221_; lean_object* v___x_1222_; 
v_sz_1221_ = lean_array_size(v___x_1205_);
v___x_1222_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileEnvOf_spec__1(v___x_1210_, v_sz_1221_, v___x_1218_, v___x_1205_);
return v___x_1222_;
}
}
}
v___jp_1211_:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1212_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_compileEnvOf_spec__0___closed__0));
v___x_1213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
lean_ctor_set(v___x_1213_, 1, v___x_1210_);
v___x_1214_ = lean_array_push(v___x_1205_, v___x_1213_);
return v___x_1214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileEnvOf___boxed(lean_object* v_leanEnv_1223_, lean_object* v_sysroot_1224_, lean_object* v_a_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Lake_compileEnvOf(v_leanEnv_1223_, v_sysroot_1224_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(size_t v_sz_1227_, size_t v_i_1228_, lean_object* v_bs_1229_){
_start:
{
uint8_t v___x_1230_; 
v___x_1230_ = lean_usize_dec_lt(v_i_1228_, v_sz_1227_);
if (v___x_1230_ == 0)
{
return v_bs_1229_;
}
else
{
lean_object* v_v_1231_; lean_object* v_fst_1232_; lean_object* v___x_1233_; lean_object* v_bs_x27_1234_; size_t v___x_1235_; size_t v___x_1236_; lean_object* v___x_1237_; 
v_v_1231_ = lean_array_uget_borrowed(v_bs_1229_, v_i_1228_);
v_fst_1232_ = lean_ctor_get(v_v_1231_, 0);
lean_inc(v_fst_1232_);
v___x_1233_ = lean_unsigned_to_nat(0u);
v_bs_x27_1234_ = lean_array_uset(v_bs_1229_, v_i_1228_, v___x_1233_);
v___x_1235_ = ((size_t)1ULL);
v___x_1236_ = lean_usize_add(v_i_1228_, v___x_1235_);
v___x_1237_ = lean_array_uset(v_bs_x27_1234_, v_i_1228_, v_fst_1232_);
v_i_1228_ = v___x_1236_;
v_bs_1229_ = v___x_1237_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1___boxed(lean_object* v_sz_1239_, lean_object* v_i_1240_, lean_object* v_bs_1241_){
_start:
{
size_t v_sz_boxed_1242_; size_t v_i_boxed_1243_; lean_object* v_res_1244_; 
v_sz_boxed_1242_ = lean_unbox_usize(v_sz_1239_);
lean_dec(v_sz_1239_);
v_i_boxed_1243_ = lean_unbox_usize(v_i_1240_);
lean_dec(v_i_1240_);
v_res_1244_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(v_sz_boxed_1242_, v_i_boxed_1243_, v_bs_1241_);
return v_res_1244_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(lean_object* v_a_1245_, lean_object* v_x_1246_){
_start:
{
if (lean_obj_tag(v_x_1246_) == 0)
{
uint8_t v___x_1247_; 
v___x_1247_ = 0;
return v___x_1247_;
}
else
{
lean_object* v_key_1248_; lean_object* v_tail_1249_; uint8_t v___x_1250_; 
v_key_1248_ = lean_ctor_get(v_x_1246_, 0);
v_tail_1249_ = lean_ctor_get(v_x_1246_, 2);
v___x_1250_ = lean_string_dec_eq(v_key_1248_, v_a_1245_);
if (v___x_1250_ == 0)
{
v_x_1246_ = v_tail_1249_;
goto _start;
}
else
{
return v___x_1250_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg___boxed(lean_object* v_a_1252_, lean_object* v_x_1253_){
_start:
{
uint8_t v_res_1254_; lean_object* v_r_1255_; 
v_res_1254_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1252_, v_x_1253_);
lean_dec(v_x_1253_);
lean_dec_ref(v_a_1252_);
v_r_1255_ = lean_box(v_res_1254_);
return v_r_1255_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_1256_, lean_object* v_x_1257_){
_start:
{
if (lean_obj_tag(v_x_1257_) == 0)
{
return v_x_1256_;
}
else
{
lean_object* v_key_1258_; lean_object* v_value_1259_; lean_object* v_tail_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1283_; 
v_key_1258_ = lean_ctor_get(v_x_1257_, 0);
v_value_1259_ = lean_ctor_get(v_x_1257_, 1);
v_tail_1260_ = lean_ctor_get(v_x_1257_, 2);
v_isSharedCheck_1283_ = !lean_is_exclusive(v_x_1257_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1262_ = v_x_1257_;
v_isShared_1263_ = v_isSharedCheck_1283_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_tail_1260_);
lean_inc(v_value_1259_);
lean_inc(v_key_1258_);
lean_dec(v_x_1257_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1283_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1264_; uint64_t v___x_1265_; uint64_t v___x_1266_; uint64_t v___x_1267_; uint64_t v_fold_1268_; uint64_t v___x_1269_; uint64_t v___x_1270_; uint64_t v___x_1271_; size_t v___x_1272_; size_t v___x_1273_; size_t v___x_1274_; size_t v___x_1275_; size_t v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1279_; 
v___x_1264_ = lean_array_get_size(v_x_1256_);
v___x_1265_ = lean_string_hash(v_key_1258_);
v___x_1266_ = 32ULL;
v___x_1267_ = lean_uint64_shift_right(v___x_1265_, v___x_1266_);
v_fold_1268_ = lean_uint64_xor(v___x_1265_, v___x_1267_);
v___x_1269_ = 16ULL;
v___x_1270_ = lean_uint64_shift_right(v_fold_1268_, v___x_1269_);
v___x_1271_ = lean_uint64_xor(v_fold_1268_, v___x_1270_);
v___x_1272_ = lean_uint64_to_usize(v___x_1271_);
v___x_1273_ = lean_usize_of_nat(v___x_1264_);
v___x_1274_ = ((size_t)1ULL);
v___x_1275_ = lean_usize_sub(v___x_1273_, v___x_1274_);
v___x_1276_ = lean_usize_land(v___x_1272_, v___x_1275_);
v___x_1277_ = lean_array_uget_borrowed(v_x_1256_, v___x_1276_);
lean_inc(v___x_1277_);
if (v_isShared_1263_ == 0)
{
lean_ctor_set(v___x_1262_, 2, v___x_1277_);
v___x_1279_ = v___x_1262_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_key_1258_);
lean_ctor_set(v_reuseFailAlloc_1282_, 1, v_value_1259_);
lean_ctor_set(v_reuseFailAlloc_1282_, 2, v___x_1277_);
v___x_1279_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
lean_object* v___x_1280_; 
v___x_1280_ = lean_array_uset(v_x_1256_, v___x_1276_, v___x_1279_);
v_x_1256_ = v___x_1280_;
v_x_1257_ = v_tail_1260_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1284_, lean_object* v_source_1285_, lean_object* v_target_1286_){
_start:
{
lean_object* v___x_1287_; uint8_t v___x_1288_; 
v___x_1287_ = lean_array_get_size(v_source_1285_);
v___x_1288_ = lean_nat_dec_lt(v_i_1284_, v___x_1287_);
if (v___x_1288_ == 0)
{
lean_dec_ref(v_source_1285_);
lean_dec(v_i_1284_);
return v_target_1286_;
}
else
{
lean_object* v_es_1289_; lean_object* v___x_1290_; lean_object* v_source_1291_; lean_object* v_target_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; 
v_es_1289_ = lean_array_fget(v_source_1285_, v_i_1284_);
v___x_1290_ = lean_box(0);
v_source_1291_ = lean_array_fset(v_source_1285_, v_i_1284_, v___x_1290_);
v_target_1292_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(v_target_1286_, v_es_1289_);
v___x_1293_ = lean_unsigned_to_nat(1u);
v___x_1294_ = lean_nat_add(v_i_1284_, v___x_1293_);
lean_dec(v_i_1284_);
v_i_1284_ = v___x_1294_;
v_source_1285_ = v_source_1291_;
v_target_1286_ = v_target_1292_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(lean_object* v_data_1296_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v_nbuckets_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1297_ = lean_array_get_size(v_data_1296_);
v___x_1298_ = lean_unsigned_to_nat(2u);
v_nbuckets_1299_ = lean_nat_mul(v___x_1297_, v___x_1298_);
v___x_1300_ = lean_unsigned_to_nat(0u);
v___x_1301_ = lean_box(0);
v___x_1302_ = lean_mk_array(v_nbuckets_1299_, v___x_1301_);
v___x_1303_ = lean_array_propagate_mark(v_data_1296_, v___x_1302_);
v___x_1304_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(v___x_1300_, v_data_1296_, v___x_1303_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(lean_object* v_m_1305_, lean_object* v_a_1306_, lean_object* v_b_1307_){
_start:
{
lean_object* v_size_1308_; lean_object* v_buckets_1309_; lean_object* v___x_1310_; uint64_t v___x_1311_; uint64_t v___x_1312_; uint64_t v___x_1313_; uint64_t v_fold_1314_; uint64_t v___x_1315_; uint64_t v___x_1316_; uint64_t v___x_1317_; size_t v___x_1318_; size_t v___x_1319_; size_t v___x_1320_; size_t v___x_1321_; size_t v___x_1322_; lean_object* v_bkt_1323_; uint8_t v___x_1324_; 
v_size_1308_ = lean_ctor_get(v_m_1305_, 0);
v_buckets_1309_ = lean_ctor_get(v_m_1305_, 1);
v___x_1310_ = lean_array_get_size(v_buckets_1309_);
v___x_1311_ = lean_string_hash(v_a_1306_);
v___x_1312_ = 32ULL;
v___x_1313_ = lean_uint64_shift_right(v___x_1311_, v___x_1312_);
v_fold_1314_ = lean_uint64_xor(v___x_1311_, v___x_1313_);
v___x_1315_ = 16ULL;
v___x_1316_ = lean_uint64_shift_right(v_fold_1314_, v___x_1315_);
v___x_1317_ = lean_uint64_xor(v_fold_1314_, v___x_1316_);
v___x_1318_ = lean_uint64_to_usize(v___x_1317_);
v___x_1319_ = lean_usize_of_nat(v___x_1310_);
v___x_1320_ = ((size_t)1ULL);
v___x_1321_ = lean_usize_sub(v___x_1319_, v___x_1320_);
v___x_1322_ = lean_usize_land(v___x_1318_, v___x_1321_);
v_bkt_1323_ = lean_array_uget_borrowed(v_buckets_1309_, v___x_1322_);
v___x_1324_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1306_, v_bkt_1323_);
if (v___x_1324_ == 0)
{
lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1345_; 
lean_inc_ref(v_buckets_1309_);
lean_inc(v_size_1308_);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_m_1305_);
if (v_isSharedCheck_1345_ == 0)
{
lean_object* v_unused_1346_; lean_object* v_unused_1347_; 
v_unused_1346_ = lean_ctor_get(v_m_1305_, 1);
lean_dec(v_unused_1346_);
v_unused_1347_ = lean_ctor_get(v_m_1305_, 0);
lean_dec(v_unused_1347_);
v___x_1326_ = v_m_1305_;
v_isShared_1327_ = v_isSharedCheck_1345_;
goto v_resetjp_1325_;
}
else
{
lean_dec(v_m_1305_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1345_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
lean_object* v___x_1328_; lean_object* v_size_x27_1329_; lean_object* v___x_1330_; lean_object* v_buckets_x27_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; 
v___x_1328_ = lean_unsigned_to_nat(1u);
v_size_x27_1329_ = lean_nat_add(v_size_1308_, v___x_1328_);
lean_dec(v_size_1308_);
lean_inc(v_bkt_1323_);
v___x_1330_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1330_, 0, v_a_1306_);
lean_ctor_set(v___x_1330_, 1, v_b_1307_);
lean_ctor_set(v___x_1330_, 2, v_bkt_1323_);
v_buckets_x27_1331_ = lean_array_uset(v_buckets_1309_, v___x_1322_, v___x_1330_);
v___x_1332_ = lean_unsigned_to_nat(4u);
v___x_1333_ = lean_nat_mul(v_size_x27_1329_, v___x_1332_);
v___x_1334_ = lean_unsigned_to_nat(3u);
v___x_1335_ = lean_nat_div(v___x_1333_, v___x_1334_);
lean_dec(v___x_1333_);
v___x_1336_ = lean_array_get_size(v_buckets_x27_1331_);
v___x_1337_ = lean_nat_dec_le(v___x_1335_, v___x_1336_);
lean_dec(v___x_1335_);
if (v___x_1337_ == 0)
{
lean_object* v_val_1338_; lean_object* v___x_1340_; 
v_val_1338_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(v_buckets_x27_1331_);
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 1, v_val_1338_);
lean_ctor_set(v___x_1326_, 0, v_size_x27_1329_);
v___x_1340_ = v___x_1326_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_size_x27_1329_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v_val_1338_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
else
{
lean_object* v___x_1343_; 
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 1, v_buckets_x27_1331_);
lean_ctor_set(v___x_1326_, 0, v_size_x27_1329_);
v___x_1343_ = v___x_1326_;
goto v_reusejp_1342_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_size_x27_1329_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_buckets_x27_1331_);
v___x_1343_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1342_;
}
v_reusejp_1342_:
{
return v___x_1343_;
}
}
}
}
else
{
lean_dec(v_b_1307_);
lean_dec_ref(v_a_1306_);
return v_m_1305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(lean_object* v_as_1348_, size_t v_i_1349_, size_t v_stop_1350_, lean_object* v_b_1351_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = lean_usize_dec_eq(v_i_1349_, v_stop_1350_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; size_t v___x_1356_; size_t v___x_1357_; 
v___x_1353_ = lean_array_uget_borrowed(v_as_1348_, v_i_1349_);
v___x_1354_ = lean_box(0);
lean_inc(v___x_1353_);
v___x_1355_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(v_b_1351_, v___x_1353_, v___x_1354_);
v___x_1356_ = ((size_t)1ULL);
v___x_1357_ = lean_usize_add(v_i_1349_, v___x_1356_);
v_i_1349_ = v___x_1357_;
v_b_1351_ = v___x_1355_;
goto _start;
}
else
{
return v_b_1351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2___boxed(lean_object* v_as_1359_, lean_object* v_i_1360_, lean_object* v_stop_1361_, lean_object* v_b_1362_){
_start:
{
size_t v_i_boxed_1363_; size_t v_stop_boxed_1364_; lean_object* v_res_1365_; 
v_i_boxed_1363_ = lean_unbox_usize(v_i_1360_);
lean_dec(v_i_1360_);
v_stop_boxed_1364_ = lean_unbox_usize(v_stop_1361_);
lean_dec(v_stop_1361_);
v_res_1365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(v_as_1359_, v_i_boxed_1363_, v_stop_boxed_1364_, v_b_1362_);
lean_dec_ref(v_as_1359_);
return v_res_1365_;
}
}
static lean_object* _init_l_Lake_keyedEnvNames___closed__0(void){
_start:
{
lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1366_ = lean_box(0);
v___x_1367_ = lean_unsigned_to_nat(16u);
v___x_1368_ = lean_mk_array(v___x_1367_, v___x_1366_);
return v___x_1368_;
}
}
static lean_object* _init_l_Lake_keyedEnvNames___closed__1(void){
_start:
{
lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1369_ = lean_obj_once(&l_Lake_keyedEnvNames___closed__0, &l_Lake_keyedEnvNames___closed__0_once, _init_l_Lake_keyedEnvNames___closed__0);
v___x_1370_ = lean_unsigned_to_nat(0u);
v___x_1371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1371_, 0, v___x_1370_);
lean_ctor_set(v___x_1371_, 1, v___x_1369_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* l_Lake_keyedEnvNames(lean_object* v_leanEnv_1376_){
_start:
{
lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; size_t v_sz_1380_; size_t v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; uint8_t v___x_1389_; 
v___x_1377_ = lean_unsigned_to_nat(0u);
v___x_1378_ = lean_obj_once(&l_Lake_keyedEnvNames___closed__1, &l_Lake_keyedEnvNames___closed__1_once, _init_l_Lake_keyedEnvNames___closed__1);
v___x_1379_ = ((lean_object*)(l_Lake_keyedEnvNames___closed__2));
v_sz_1380_ = lean_array_size(v_leanEnv_1376_);
v___x_1381_ = ((size_t)0ULL);
v___x_1382_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_keyedEnvNames_spec__1(v_sz_1380_, v___x_1381_, v_leanEnv_1376_);
v___x_1383_ = l_Array_append___redArg(v___x_1379_, v___x_1382_);
lean_dec_ref(v___x_1382_);
v___x_1384_ = ((lean_object*)(l_Lake_leanRuntimeVars));
v___x_1385_ = l_Array_append___redArg(v___x_1383_, v___x_1384_);
v___x_1386_ = ((lean_object*)(l_Lake_usageKeyedTestVars));
v___x_1387_ = l_Array_append___redArg(v___x_1385_, v___x_1386_);
v___x_1388_ = lean_array_get_size(v___x_1387_);
v___x_1389_ = lean_nat_dec_lt(v___x_1377_, v___x_1388_);
if (v___x_1389_ == 0)
{
lean_dec_ref(v___x_1387_);
return v___x_1378_;
}
else
{
size_t v___x_1390_; lean_object* v___x_1391_; 
v___x_1390_ = lean_usize_of_nat(v___x_1388_);
v___x_1391_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_keyedEnvNames_spec__2(v___x_1387_, v___x_1381_, v___x_1390_, v___x_1378_);
lean_dec_ref(v___x_1387_);
return v___x_1391_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0(lean_object* v_00_u03b2_1392_, lean_object* v_m_1393_, lean_object* v_a_1394_, lean_object* v_b_1395_){
_start:
{
lean_object* v___x_1396_; 
v___x_1396_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0___redArg(v_m_1393_, v_a_1394_, v_b_1395_);
return v___x_1396_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0(lean_object* v_00_u03b2_1397_, lean_object* v_a_1398_, lean_object* v_x_1399_){
_start:
{
uint8_t v___x_1400_; 
v___x_1400_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___redArg(v_a_1398_, v_x_1399_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1401_, lean_object* v_a_1402_, lean_object* v_x_1403_){
_start:
{
uint8_t v_res_1404_; lean_object* v_r_1405_; 
v_res_1404_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__0(v_00_u03b2_1401_, v_a_1402_, v_x_1403_);
lean_dec(v_x_1403_);
lean_dec_ref(v_a_1402_);
v_r_1405_ = lean_box(v_res_1404_);
return v_r_1405_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1(lean_object* v_00_u03b2_1406_, lean_object* v_data_1407_){
_start:
{
lean_object* v___x_1408_; 
v___x_1408_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1___redArg(v_data_1407_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1409_, lean_object* v_i_1410_, lean_object* v_source_1411_, lean_object* v_target_1412_){
_start:
{
lean_object* v___x_1413_; 
v___x_1413_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2___redArg(v_i_1410_, v_source_1411_, v_target_1412_);
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_1414_, lean_object* v_x_1415_, lean_object* v_x_1416_){
_start:
{
lean_object* v___x_1417_; 
v___x_1417_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_keyedEnvNames_spec__0_spec__1_spec__2_spec__5___redArg(v_x_1415_, v_x_1416_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs(lean_object* v_args_1427_, lean_object* v_more_1428_){
_start:
{
uint8_t v___x_1430_; 
v___x_1430_ = l_System_Platform_isWindows;
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; lean_object* v___y_1433_; lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
v___x_1431_ = l_Lake_ccEnv();
v___x_1454_ = lean_unsigned_to_nat(0u);
v___x_1455_ = lean_array_get_size(v___x_1431_);
v___x_1456_ = lean_nat_dec_lt(v___x_1454_, v___x_1455_);
if (v___x_1456_ == 0)
{
goto v___jp_1452_;
}
else
{
if (v___x_1456_ == 0)
{
goto v___jp_1452_;
}
else
{
size_t v___x_1457_; size_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1457_ = ((size_t)0ULL);
v___x_1458_ = lean_usize_of_nat(v___x_1455_);
v___x_1459_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_withCompilePath_spec__0(v___x_1431_, v___x_1457_, v___x_1458_);
if (v___x_1459_ == 0)
{
goto v___jp_1452_;
}
else
{
lean_object* v___x_1460_; 
v___x_1460_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_1433_ = v___x_1460_;
goto v___jp_1432_;
}
}
}
v___jp_1432_:
{
lean_object* v_toStdioConfig_1434_; lean_object* v_cmd_1435_; lean_object* v_args_1436_; lean_object* v_cwd_1437_; uint8_t v_setsid_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1450_; 
v_toStdioConfig_1434_ = lean_ctor_get(v_args_1427_, 0);
v_cmd_1435_ = lean_ctor_get(v_args_1427_, 1);
v_args_1436_ = lean_ctor_get(v_args_1427_, 2);
v_cwd_1437_ = lean_ctor_get(v_args_1427_, 3);
v_setsid_1438_ = lean_ctor_get_uint8(v_args_1427_, sizeof(void*)*5 + 1);
v_isSharedCheck_1450_ = !lean_is_exclusive(v_args_1427_);
if (v_isSharedCheck_1450_ == 0)
{
lean_object* v_unused_1451_; 
v_unused_1451_ = lean_ctor_get(v_args_1427_, 4);
lean_dec(v_unused_1451_);
v___x_1440_ = v_args_1427_;
v_isShared_1441_ = v_isSharedCheck_1450_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_cwd_1437_);
lean_inc(v_args_1436_);
lean_inc(v_cmd_1435_);
lean_inc(v_toStdioConfig_1434_);
lean_dec(v_args_1427_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1450_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
size_t v_sz_1442_; size_t v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1448_; 
v_sz_1442_ = lean_array_size(v___x_1431_);
v___x_1443_ = ((size_t)0ULL);
v___x_1444_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileLeanModule_spec__0(v_sz_1442_, v___x_1443_, v___x_1431_);
lean_inc_ref(v___y_1433_);
v___x_1445_ = l_Array_append___redArg(v___y_1433_, v___x_1444_);
lean_dec_ref(v___x_1444_);
v___x_1446_ = l_Array_append___redArg(v___x_1445_, v_more_1428_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 4, v___x_1446_);
v___x_1448_ = v___x_1440_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_toStdioConfig_1434_);
lean_ctor_set(v_reuseFailAlloc_1449_, 1, v_cmd_1435_);
lean_ctor_set(v_reuseFailAlloc_1449_, 2, v_args_1436_);
lean_ctor_set(v_reuseFailAlloc_1449_, 3, v_cwd_1437_);
lean_ctor_set(v_reuseFailAlloc_1449_, 4, v___x_1446_);
lean_ctor_set_uint8(v_reuseFailAlloc_1449_, sizeof(void*)*5 + 1, v_setsid_1438_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
lean_ctor_set_uint8(v___x_1448_, sizeof(void*)*5, v___x_1430_);
return v___x_1448_;
}
}
}
v___jp_1452_:
{
lean_object* v___x_1453_; 
v___x_1453_ = ((lean_object*)(l_Lake_nativeSpawnArgs___closed__2));
v___y_1433_ = v___x_1453_;
goto v___jp_1432_;
}
}
else
{
lean_object* v_toStdioConfig_1461_; lean_object* v_cmd_1462_; lean_object* v_args_1463_; lean_object* v_cwd_1464_; lean_object* v_env_1465_; uint8_t v_inheritEnv_1466_; uint8_t v_setsid_1467_; lean_object* v___x_1469_; uint8_t v_isShared_1470_; uint8_t v_isSharedCheck_1475_; 
v_toStdioConfig_1461_ = lean_ctor_get(v_args_1427_, 0);
v_cmd_1462_ = lean_ctor_get(v_args_1427_, 1);
v_args_1463_ = lean_ctor_get(v_args_1427_, 2);
v_cwd_1464_ = lean_ctor_get(v_args_1427_, 3);
v_env_1465_ = lean_ctor_get(v_args_1427_, 4);
v_inheritEnv_1466_ = lean_ctor_get_uint8(v_args_1427_, sizeof(void*)*5);
v_setsid_1467_ = lean_ctor_get_uint8(v_args_1427_, sizeof(void*)*5 + 1);
v_isSharedCheck_1475_ = !lean_is_exclusive(v_args_1427_);
if (v_isSharedCheck_1475_ == 0)
{
v___x_1469_ = v_args_1427_;
v_isShared_1470_ = v_isSharedCheck_1475_;
goto v_resetjp_1468_;
}
else
{
lean_inc(v_env_1465_);
lean_inc(v_cwd_1464_);
lean_inc(v_args_1463_);
lean_inc(v_cmd_1462_);
lean_inc(v_toStdioConfig_1461_);
lean_dec(v_args_1427_);
v___x_1469_ = lean_box(0);
v_isShared_1470_ = v_isSharedCheck_1475_;
goto v_resetjp_1468_;
}
v_resetjp_1468_:
{
lean_object* v___x_1471_; lean_object* v___x_1473_; 
v___x_1471_ = l_Array_append___redArg(v_env_1465_, v_more_1428_);
if (v_isShared_1470_ == 0)
{
lean_ctor_set(v___x_1469_, 4, v___x_1471_);
v___x_1473_ = v___x_1469_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v_toStdioConfig_1461_);
lean_ctor_set(v_reuseFailAlloc_1474_, 1, v_cmd_1462_);
lean_ctor_set(v_reuseFailAlloc_1474_, 2, v_args_1463_);
lean_ctor_set(v_reuseFailAlloc_1474_, 3, v_cwd_1464_);
lean_ctor_set(v_reuseFailAlloc_1474_, 4, v___x_1471_);
lean_ctor_set_uint8(v_reuseFailAlloc_1474_, sizeof(void*)*5, v_inheritEnv_1466_);
lean_ctor_set_uint8(v_reuseFailAlloc_1474_, sizeof(void*)*5 + 1, v_setsid_1467_);
v___x_1473_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
return v___x_1473_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeSpawnArgs___boxed(lean_object* v_args_1476_, lean_object* v_more_1477_, lean_object* v_a_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_Lake_nativeSpawnArgs(v_args_1476_, v_more_1477_);
lean_dec_ref(v_more_1477_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(lean_object* v___y_1480_, lean_object* v___y_1481_){
_start:
{
lean_object* v_val_1484_; lean_object* v___x_1486_; 
v___x_1486_ = l_Lake_removeFileIfExists(v___y_1480_);
if (lean_obj_tag(v___x_1486_) == 0)
{
lean_object* v_a_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1494_; 
v_a_1487_ = lean_ctor_get(v___x_1486_, 0);
v_isSharedCheck_1494_ = !lean_is_exclusive(v___x_1486_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1489_ = v___x_1486_;
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_a_1487_);
lean_dec(v___x_1486_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1492_; 
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
v___x_1492_ = v___x_1489_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_a_1487_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
v_val_1484_ = v___x_1492_;
goto v___jp_1483_;
}
}
}
else
{
lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1502_; 
v_a_1495_ = lean_ctor_get(v___x_1486_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1486_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1497_ = v___x_1486_;
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_dec(v___x_1486_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
lean_ctor_set_tag(v___x_1497_, 0);
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1495_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
v_val_1484_ = v___x_1500_;
goto v___jp_1483_;
}
}
}
v___jp_1483_:
{
lean_object* v___x_1485_; 
v___x_1485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1485_, 0, v_val_1484_);
lean_ctor_set(v___x_1485_, 1, v___y_1481_);
return v___x_1485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0___boxed(lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_){
_start:
{
lean_object* v_res_1506_; 
v_res_1506_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(v___y_1503_, v___y_1504_);
lean_dec_ref(v___y_1503_);
return v_res_1506_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(lean_object* v_file_1507_, lean_object* v_write_1508_, uint8_t v_inPlace_1509_, lean_object* v_a_1510_){
_start:
{
lean_object* v_a_1513_; lean_object* v_a_1514_; lean_object* v___y_1517_; lean_object* v_a_1518_; lean_object* v_a_1519_; 
if (v_inPlace_1509_ == 0)
{
lean_object* v___x_1524_; 
lean_inc_ref(v_file_1507_);
v___x_1524_ = l_Lake_uniqueTmpPath(v_file_1507_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_object* v_a_1525_; lean_object* v___y_1527_; lean_object* v___x_1551_; 
v_a_1525_ = lean_ctor_get(v___x_1524_, 0);
lean_inc(v_a_1525_);
lean_dec_ref_known(v___x_1524_, 1);
lean_inc_ref(v_file_1507_);
v___x_1551_ = l_System_FilePath_extension(v_file_1507_);
if (lean_obj_tag(v___x_1551_) == 0)
{
v___y_1527_ = v_a_1525_;
goto v___jp_1526_;
}
else
{
lean_object* v_val_1552_; lean_object* v___x_1553_; 
v_val_1552_ = lean_ctor_get(v___x_1551_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v___x_1551_, 1);
v___x_1553_ = l_System_FilePath_addExtension(v_a_1525_, v_val_1552_);
lean_dec(v_val_1552_);
v___y_1527_ = v___x_1553_;
goto v___jp_1526_;
}
v___jp_1526_:
{
lean_object* v___f_1528_; lean_object* v___x_1529_; 
lean_inc_ref_n(v___y_1527_, 2);
v___f_1528_ = lean_alloc_closure((void*)(l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1528_, 0, v___y_1527_);
v___x_1529_ = lean_apply_3(v_write_1508_, v___y_1527_, v_a_1510_, lean_box(0));
if (lean_obj_tag(v___x_1529_) == 0)
{
lean_object* v_a_1530_; lean_object* v___x_1531_; 
v_a_1530_ = lean_ctor_get(v___x_1529_, 1);
lean_inc(v_a_1530_);
lean_dec_ref_known(v___x_1529_, 2);
v___x_1531_ = lean_io_rename(v___y_1527_, v_file_1507_);
lean_dec_ref(v_file_1507_);
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_object* v_a_1532_; lean_object* v___x_1533_; lean_object* v_a_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1541_; 
lean_dec_ref(v___f_1528_);
v_a_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_a_1532_);
lean_dec_ref_known(v___x_1531_, 1);
v___x_1533_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___lam__0(v___y_1527_, v_a_1530_);
lean_dec_ref(v___y_1527_);
v_a_1534_ = lean_ctor_get(v___x_1533_, 1);
v_isSharedCheck_1541_ = !lean_is_exclusive(v___x_1533_);
if (v_isSharedCheck_1541_ == 0)
{
lean_object* v_unused_1542_; 
v_unused_1542_ = lean_ctor_get(v___x_1533_, 0);
lean_dec(v_unused_1542_);
v___x_1536_ = v___x_1533_;
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_a_1534_);
lean_dec(v___x_1533_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 0, v_a_1532_);
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v_a_1532_);
lean_ctor_set(v_reuseFailAlloc_1540_, 1, v_a_1534_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
else
{
lean_object* v_a_1543_; lean_object* v___x_1544_; uint8_t v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
lean_dec_ref(v___y_1527_);
v_a_1543_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_a_1543_);
lean_dec_ref_known(v___x_1531_, 1);
v___x_1544_ = lean_io_error_to_string(v_a_1543_);
v___x_1545_ = 3;
v___x_1546_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1546_, 0, v___x_1544_);
lean_ctor_set_uint8(v___x_1546_, sizeof(void*)*1, v___x_1545_);
v___x_1547_ = lean_array_get_size(v_a_1530_);
v___x_1548_ = lean_array_push(v_a_1530_, v___x_1546_);
v___y_1517_ = v___f_1528_;
v_a_1518_ = v___x_1547_;
v_a_1519_ = v___x_1548_;
goto v___jp_1516_;
}
}
else
{
lean_object* v_a_1549_; lean_object* v_a_1550_; 
lean_dec_ref(v___y_1527_);
lean_dec_ref(v_file_1507_);
v_a_1549_ = lean_ctor_get(v___x_1529_, 0);
lean_inc(v_a_1549_);
v_a_1550_ = lean_ctor_get(v___x_1529_, 1);
lean_inc(v_a_1550_);
lean_dec_ref_known(v___x_1529_, 2);
v___y_1517_ = v___f_1528_;
v_a_1518_ = v_a_1549_;
v_a_1519_ = v_a_1550_;
goto v___jp_1516_;
}
}
}
else
{
lean_object* v_a_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
lean_dec_ref(v_write_1508_);
lean_dec_ref(v_file_1507_);
v_a_1554_ = lean_ctor_get(v___x_1524_, 0);
lean_inc(v_a_1554_);
lean_dec_ref_known(v___x_1524_, 1);
v___x_1555_ = lean_io_error_to_string(v_a_1554_);
v___x_1556_ = 3;
v___x_1557_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1557_, 0, v___x_1555_);
lean_ctor_set_uint8(v___x_1557_, sizeof(void*)*1, v___x_1556_);
v___x_1558_ = lean_array_get_size(v_a_1510_);
v___x_1559_ = lean_array_push(v_a_1510_, v___x_1557_);
v___x_1560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1560_, 0, v___x_1558_);
lean_ctor_set(v___x_1560_, 1, v___x_1559_);
return v___x_1560_;
}
}
else
{
lean_object* v___x_1561_; 
v___x_1561_ = lean_apply_3(v_write_1508_, v_file_1507_, v_a_1510_, lean_box(0));
return v___x_1561_;
}
v___jp_1512_:
{
lean_object* v___x_1515_; 
v___x_1515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1515_, 0, v_a_1513_);
lean_ctor_set(v___x_1515_, 1, v_a_1514_);
return v___x_1515_;
}
v___jp_1516_:
{
lean_object* v___x_1520_; 
v___x_1520_ = lean_apply_2(v___y_1517_, v_a_1519_, lean_box(0));
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; 
v_a_1521_ = lean_ctor_get(v___x_1520_, 1);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1520_, 2);
v_a_1513_ = v_a_1518_;
v_a_1514_ = v_a_1521_;
goto v___jp_1512_;
}
else
{
lean_object* v_a_1522_; lean_object* v_a_1523_; 
lean_dec(v_a_1518_);
v_a_1522_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1522_);
v_a_1523_ = lean_ctor_get(v___x_1520_, 1);
lean_inc(v_a_1523_);
lean_dec_ref_known(v___x_1520_, 2);
v_a_1513_ = v_a_1522_;
v_a_1514_ = v_a_1523_;
goto v___jp_1512_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Actions_0__Lake_writeNativeOutput___boxed(lean_object* v_file_1562_, lean_object* v_write_1563_, lean_object* v_inPlace_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_){
_start:
{
uint8_t v_inPlace_boxed_1567_; lean_object* v_res_1568_; 
v_inPlace_boxed_1567_ = lean_unbox(v_inPlace_1564_);
v_res_1568_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_file_1562_, v_write_1563_, v_inPlace_boxed_1567_, v_a_1565_);
return v_res_1568_;
}
}
static lean_object* _init_l_Lake_compileO___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; 
v___x_1569_ = ((lean_object*)(l_Lake_compileLeanModule___closed__8));
v___x_1570_ = lean_unsigned_to_nat(4u);
v___x_1571_ = lean_mk_empty_array_with_capacity(v___x_1570_);
v___x_1572_ = lean_array_push(v___x_1571_, v___x_1569_);
return v___x_1572_;
}
}
static lean_object* _init_l_Lake_compileO___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; 
v___x_1573_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_1574_ = lean_obj_once(&l_Lake_compileO___lam__0___closed__0, &l_Lake_compileO___lam__0___closed__0_once, _init_l_Lake_compileO___lam__0___closed__0);
v___x_1575_ = lean_array_push(v___x_1574_, v___x_1573_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0(lean_object* v_srcFile_1576_, lean_object* v_moreArgs_1577_, lean_object* v_compiler_1578_, lean_object* v_out_1579_, lean_object* v___y_1580_){
_start:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; uint8_t v___x_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1582_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1583_ = lean_obj_once(&l_Lake_compileO___lam__0___closed__1, &l_Lake_compileO___lam__0___closed__1_once, _init_l_Lake_compileO___lam__0___closed__1);
v___x_1584_ = lean_array_push(v___x_1583_, v_out_1579_);
v___x_1585_ = lean_array_push(v___x_1584_, v_srcFile_1576_);
v___x_1586_ = l_Array_append___redArg(v___x_1585_, v_moreArgs_1577_);
v___x_1587_ = lean_box(0);
v___x_1588_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1589_ = 1;
v___x_1590_ = 0;
v___x_1591_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1591_, 0, v___x_1582_);
lean_ctor_set(v___x_1591_, 1, v_compiler_1578_);
lean_ctor_set(v___x_1591_, 2, v___x_1586_);
lean_ctor_set(v___x_1591_, 3, v___x_1587_);
lean_ctor_set(v___x_1591_, 4, v___x_1588_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*5, v___x_1589_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*5 + 1, v___x_1590_);
v___x_1592_ = l_Lake_nativeSpawnArgs(v___x_1591_, v___x_1588_);
v___x_1593_ = lean_unsigned_to_nat(8u);
v___x_1594_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1593_);
lean_dec(v___x_1594_);
v___x_1595_ = l_Lake_proc(v___x_1592_, v___x_1590_, v___x_1587_, v___x_1589_, v___y_1580_);
v___x_1596_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___lam__0___boxed(lean_object* v_srcFile_1597_, lean_object* v_moreArgs_1598_, lean_object* v_compiler_1599_, lean_object* v_out_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lake_compileO___lam__0(v_srcFile_1597_, v_moreArgs_1598_, v_compiler_1599_, v_out_1600_, v___y_1601_);
lean_dec_ref(v_moreArgs_1598_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileO(lean_object* v_oFile_1604_, lean_object* v_srcFile_1605_, lean_object* v_moreArgs_1606_, lean_object* v_compiler_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v___f_1610_; lean_object* v___x_1611_; 
v___f_1610_ = lean_alloc_closure((void*)(l_Lake_compileO___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1610_, 0, v_srcFile_1605_);
lean_closure_set(v___f_1610_, 1, v_moreArgs_1606_);
lean_closure_set(v___f_1610_, 2, v_compiler_1607_);
lean_inc_ref(v_oFile_1604_);
v___x_1611_ = l_Lake_createParentDirs(v_oFile_1604_);
if (lean_obj_tag(v___x_1611_) == 0)
{
uint8_t v___x_1612_; lean_object* v___x_1613_; 
lean_dec_ref_known(v___x_1611_, 1);
v___x_1612_ = 0;
v___x_1613_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_oFile_1604_, v___f_1610_, v___x_1612_, v_a_1608_);
return v___x_1613_;
}
else
{
lean_object* v_a_1614_; lean_object* v___x_1615_; uint8_t v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; 
lean_dec_ref(v___f_1610_);
lean_dec_ref(v_oFile_1604_);
v_a_1614_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_a_1614_);
lean_dec_ref_known(v___x_1611_, 1);
v___x_1615_ = lean_io_error_to_string(v_a_1614_);
v___x_1616_ = 3;
v___x_1617_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1617_, 0, v___x_1615_);
lean_ctor_set_uint8(v___x_1617_, sizeof(void*)*1, v___x_1616_);
v___x_1618_ = lean_array_get_size(v_a_1608_);
v___x_1619_ = lean_array_push(v_a_1608_, v___x_1617_);
v___x_1620_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1620_, 0, v___x_1618_);
lean_ctor_set(v___x_1620_, 1, v___x_1619_);
return v___x_1620_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileO___boxed(lean_object* v_oFile_1621_, lean_object* v_srcFile_1622_, lean_object* v_moreArgs_1623_, lean_object* v_compiler_1624_, lean_object* v_a_1625_, lean_object* v_a_1626_){
_start:
{
lean_object* v_res_1627_; 
v_res_1627_ = l_Lake_compileO(v_oFile_1621_, v_srcFile_1622_, v_moreArgs_1623_, v_compiler_1624_, v_a_1625_);
return v_res_1627_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(lean_object* v___x_1628_, lean_object* v_x2_1629_, lean_object* v_a_1630_, lean_object* v_b_1631_){
_start:
{
uint8_t v_decide_1632_; 
v_decide_1632_ = lean_nat_dec_eq(v_a_1630_, v___x_1628_);
if (v_decide_1632_ == 0)
{
uint32_t v___x_1633_; lean_object* v___x_1634_; uint32_t v___x_1635_; uint8_t v___x_1640_; 
v___x_1633_ = lean_string_utf8_get_fast(v_x2_1629_, v_a_1630_);
v___x_1634_ = lean_string_utf8_next_fast(v_x2_1629_, v_a_1630_);
lean_dec(v_a_1630_);
v___x_1635_ = 92;
v___x_1640_ = lean_uint32_dec_eq(v___x_1633_, v___x_1635_);
if (v___x_1640_ == 0)
{
uint32_t v___x_1641_; uint8_t v___x_1642_; 
v___x_1641_ = 34;
v___x_1642_ = lean_uint32_dec_eq(v___x_1633_, v___x_1641_);
if (v___x_1642_ == 0)
{
lean_object* v___x_1643_; 
v___x_1643_ = lean_string_push(v_b_1631_, v___x_1633_);
v_a_1630_ = v___x_1634_;
v_b_1631_ = v___x_1643_;
goto _start;
}
else
{
goto v___jp_1636_;
}
}
else
{
goto v___jp_1636_;
}
v___jp_1636_:
{
lean_object* v___x_1637_; lean_object* v___x_1638_; 
v___x_1637_ = lean_string_push(v_b_1631_, v___x_1635_);
v___x_1638_ = lean_string_push(v___x_1637_, v___x_1633_);
v_a_1630_ = v___x_1634_;
v_b_1631_ = v___x_1638_;
goto _start;
}
}
else
{
lean_dec(v_a_1630_);
return v_b_1631_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg___boxed(lean_object* v___x_1645_, lean_object* v_x2_1646_, lean_object* v_a_1647_, lean_object* v_b_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1645_, v_x2_1646_, v_a_1647_, v_b_1648_);
lean_dec_ref(v_x2_1646_);
lean_dec(v___x_1645_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(lean_object* v_as_1652_, size_t v_i_1653_, size_t v_stop_1654_, lean_object* v_b_1655_){
_start:
{
uint8_t v___x_1656_; 
v___x_1656_ = lean_usize_dec_eq(v_i_1653_, v_stop_1654_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v_arg_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; size_t v___x_1667_; size_t v___x_1668_; 
v___x_1657_ = lean_array_uget_borrowed(v_as_1652_, v_i_1653_);
v___x_1658_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_1659_ = lean_string_utf8_byte_size(v___x_1657_);
v___x_1660_ = lean_unsigned_to_nat(0u);
v_arg_1661_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1659_, v___x_1657_, v___x_1660_, v___x_1658_);
v___x_1662_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__0));
v___x_1663_ = lean_string_append(v___x_1662_, v_arg_1661_);
lean_dec_ref(v_arg_1661_);
v___x_1664_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___closed__1));
v___x_1665_ = lean_string_append(v___x_1663_, v___x_1664_);
v___x_1666_ = lean_string_append(v_b_1655_, v___x_1665_);
lean_dec_ref(v___x_1665_);
v___x_1667_ = ((size_t)1ULL);
v___x_1668_ = lean_usize_add(v_i_1653_, v___x_1667_);
v_i_1653_ = v___x_1668_;
v_b_1655_ = v___x_1666_;
goto _start;
}
else
{
return v_b_1655_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1___boxed(lean_object* v_as_1670_, lean_object* v_i_1671_, lean_object* v_stop_1672_, lean_object* v_b_1673_){
_start:
{
size_t v_i_boxed_1674_; size_t v_stop_boxed_1675_; lean_object* v_res_1676_; 
v_i_boxed_1674_ = lean_unbox_usize(v_i_1671_);
lean_dec(v_i_1671_);
v_stop_boxed_1675_ = lean_unbox_usize(v_stop_1672_);
lean_dec(v_stop_1672_);
v_res_1676_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(v_as_1670_, v_i_boxed_1674_, v_stop_boxed_1675_, v_b_1673_);
lean_dec_ref(v_as_1670_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Lake_rspContents(lean_object* v_args_1677_){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; uint8_t v___x_1681_; 
v___x_1678_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_1679_ = lean_unsigned_to_nat(0u);
v___x_1680_ = lean_array_get_size(v_args_1677_);
v___x_1681_ = lean_nat_dec_lt(v___x_1679_, v___x_1680_);
if (v___x_1681_ == 0)
{
return v___x_1678_;
}
else
{
size_t v___x_1682_; size_t v___x_1683_; lean_object* v___x_1684_; 
v___x_1682_ = ((size_t)0ULL);
v___x_1683_ = lean_usize_of_nat(v___x_1680_);
v___x_1684_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_rspContents_spec__1(v_args_1677_, v___x_1682_, v___x_1683_, v___x_1678_);
return v___x_1684_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_rspContents___boxed(lean_object* v_args_1685_){
_start:
{
lean_object* v_res_1686_; 
v_res_1686_ = l_Lake_rspContents(v_args_1685_);
lean_dec_ref(v_args_1685_);
return v_res_1686_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0(lean_object* v___x_1687_, lean_object* v___x_1688_, lean_object* v_x2_1689_, lean_object* v_inst_1690_, lean_object* v_R_1691_, lean_object* v_a_1692_, lean_object* v_b_1693_, lean_object* v_c_1694_){
_start:
{
lean_object* v___x_1695_; 
v___x_1695_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___redArg(v___x_1688_, v_x2_1689_, v_a_1692_, v_b_1693_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0___boxed(lean_object* v___x_1696_, lean_object* v___x_1697_, lean_object* v_x2_1698_, lean_object* v_inst_1699_, lean_object* v_R_1700_, lean_object* v_a_1701_, lean_object* v_b_1702_, lean_object* v_c_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_WellFounded_opaqueFix_u2083___at___00Lake_rspContents_spec__0(v___x_1696_, v___x_1697_, v_x2_1698_, v_inst_1699_, v_R_1700_, v_a_1701_, v_b_1702_, v_c_1703_);
lean_dec_ref(v_x2_1698_);
lean_dec(v___x_1697_);
lean_dec_ref(v___x_1696_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkArgs(lean_object* v_basePath_1707_, lean_object* v_args_1708_, lean_object* v_a_1709_){
_start:
{
lean_object* v___x_1711_; lean_object* v_rspFile_1712_; uint8_t v___x_1713_; lean_object* v___x_1714_; 
v___x_1711_ = ((lean_object*)(l_Lake_mkArgs___closed__0));
v_rspFile_1712_ = l_System_FilePath_addExtension(v_basePath_1707_, v___x_1711_);
v___x_1713_ = 1;
v___x_1714_ = lean_io_prim_handle_mk(v_rspFile_1712_, v___x_1713_);
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_object* v_a_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; 
v_a_1715_ = lean_ctor_get(v___x_1714_, 0);
lean_inc(v_a_1715_);
lean_dec_ref_known(v___x_1714_, 1);
v___x_1716_ = l_Lake_rspContents(v_args_1708_);
v___x_1717_ = lean_io_prim_handle_put_str(v_a_1715_, v___x_1716_);
lean_dec_ref(v___x_1716_);
lean_dec(v_a_1715_);
if (lean_obj_tag(v___x_1717_) == 0)
{
lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; 
lean_dec_ref_known(v___x_1717_, 1);
v___x_1718_ = ((lean_object*)(l_Lake_mkArgs___closed__1));
v___x_1719_ = lean_string_append(v___x_1718_, v_rspFile_1712_);
lean_dec_ref(v_rspFile_1712_);
v___x_1720_ = lean_unsigned_to_nat(1u);
v___x_1721_ = lean_mk_empty_array_with_capacity(v___x_1720_);
v___x_1722_ = lean_array_push(v___x_1721_, v___x_1719_);
v___x_1723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1723_, 0, v___x_1722_);
lean_ctor_set(v___x_1723_, 1, v_a_1709_);
return v___x_1723_;
}
else
{
lean_object* v_a_1724_; lean_object* v___x_1725_; uint8_t v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; 
lean_dec_ref(v_rspFile_1712_);
v_a_1724_ = lean_ctor_get(v___x_1717_, 0);
lean_inc(v_a_1724_);
lean_dec_ref_known(v___x_1717_, 1);
v___x_1725_ = lean_io_error_to_string(v_a_1724_);
v___x_1726_ = 3;
v___x_1727_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1727_, 0, v___x_1725_);
lean_ctor_set_uint8(v___x_1727_, sizeof(void*)*1, v___x_1726_);
v___x_1728_ = lean_array_get_size(v_a_1709_);
v___x_1729_ = lean_array_push(v_a_1709_, v___x_1727_);
v___x_1730_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1730_, 0, v___x_1728_);
lean_ctor_set(v___x_1730_, 1, v___x_1729_);
return v___x_1730_;
}
}
else
{
lean_object* v_a_1731_; lean_object* v___x_1732_; uint8_t v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
lean_dec_ref(v_rspFile_1712_);
v_a_1731_ = lean_ctor_get(v___x_1714_, 0);
lean_inc(v_a_1731_);
lean_dec_ref_known(v___x_1714_, 1);
v___x_1732_ = lean_io_error_to_string(v_a_1731_);
v___x_1733_ = 3;
v___x_1734_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1734_, 0, v___x_1732_);
lean_ctor_set_uint8(v___x_1734_, sizeof(void*)*1, v___x_1733_);
v___x_1735_ = lean_array_get_size(v_a_1709_);
v___x_1736_ = lean_array_push(v_a_1709_, v___x_1734_);
v___x_1737_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1735_);
lean_ctor_set(v___x_1737_, 1, v___x_1736_);
return v___x_1737_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkArgs___boxed(lean_object* v_basePath_1738_, lean_object* v_args_1739_, lean_object* v_a_1740_, lean_object* v_a_1741_){
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l_Lake_mkArgs(v_basePath_1738_, v_args_1739_, v_a_1740_);
lean_dec_ref(v_args_1739_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0(lean_object* v___x_1743_, lean_object* v___y_1744_){
_start:
{
lean_object* v_val_1747_; lean_object* v___x_1749_; 
v___x_1749_ = l_Lake_removeFileIfExists(v___x_1743_);
if (lean_obj_tag(v___x_1749_) == 0)
{
lean_object* v_a_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1757_; 
v_a_1750_ = lean_ctor_get(v___x_1749_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1752_ = v___x_1749_;
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_a_1750_);
lean_dec(v___x_1749_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v___x_1755_; 
if (v_isShared_1753_ == 0)
{
lean_ctor_set_tag(v___x_1752_, 1);
v___x_1755_ = v___x_1752_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1750_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
v_val_1747_ = v___x_1755_;
goto v___jp_1746_;
}
}
}
else
{
lean_object* v_a_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1765_; 
v_a_1758_ = lean_ctor_get(v___x_1749_, 0);
v_isSharedCheck_1765_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_1765_ == 0)
{
v___x_1760_ = v___x_1749_;
v_isShared_1761_ = v_isSharedCheck_1765_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_a_1758_);
lean_dec(v___x_1749_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1765_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v___x_1763_; 
if (v_isShared_1761_ == 0)
{
lean_ctor_set_tag(v___x_1760_, 0);
v___x_1763_ = v___x_1760_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v_a_1758_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
v_val_1747_ = v___x_1763_;
goto v___jp_1746_;
}
}
}
v___jp_1746_:
{
lean_object* v___x_1748_; 
v___x_1748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1748_, 0, v_val_1747_);
lean_ctor_set(v___x_1748_, 1, v___y_1744_);
return v___x_1748_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___lam__0___boxed(lean_object* v___x_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_){
_start:
{
lean_object* v_res_1769_; 
v_res_1769_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1766_, v___y_1767_);
lean_dec_ref(v___x_1766_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg(lean_object* v_basePath_1770_, lean_object* v_args_1771_, lean_object* v_act_1772_, lean_object* v_a_1773_){
_start:
{
lean_object* v_a_1776_; lean_object* v_a_1777_; lean_object* v___x_1779_; 
v___x_1779_ = l_Lake_uniqueTmpPath(v_basePath_1770_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v_a_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v_a_1784_; lean_object* v_a_1785_; lean_object* v___x_1788_; lean_object* v___x_1789_; 
v_a_1780_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1780_);
lean_dec_ref_known(v___x_1779_, 1);
v___x_1781_ = ((lean_object*)(l_Lake_mkArgs___closed__0));
v___x_1782_ = l_System_FilePath_addExtension(v_a_1780_, v___x_1781_);
v___x_1788_ = l_Lake_rspContents(v_args_1771_);
v___x_1789_ = l_Lake_writeFileFlushed(v___x_1782_, v___x_1788_);
lean_dec_ref(v___x_1788_);
if (lean_obj_tag(v___x_1789_) == 0)
{
lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; 
lean_dec_ref_known(v___x_1789_, 1);
v___x_1790_ = ((lean_object*)(l_Lake_mkArgs___closed__1));
v___x_1791_ = lean_string_append(v___x_1790_, v___x_1782_);
v___x_1792_ = lean_unsigned_to_nat(1u);
v___x_1793_ = lean_mk_empty_array_with_capacity(v___x_1792_);
v___x_1794_ = lean_array_push(v___x_1793_, v___x_1791_);
v___x_1795_ = lean_apply_3(v_act_1772_, v___x_1794_, v_a_1773_, lean_box(0));
if (lean_obj_tag(v___x_1795_) == 0)
{
lean_object* v_a_1796_; lean_object* v_a_1797_; lean_object* v___x_1798_; lean_object* v_a_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1806_; 
v_a_1796_ = lean_ctor_get(v___x_1795_, 0);
lean_inc(v_a_1796_);
v_a_1797_ = lean_ctor_get(v___x_1795_, 1);
lean_inc(v_a_1797_);
lean_dec_ref_known(v___x_1795_, 2);
v___x_1798_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1782_, v_a_1797_);
lean_dec_ref(v___x_1782_);
v_a_1799_ = lean_ctor_get(v___x_1798_, 1);
v_isSharedCheck_1806_ = !lean_is_exclusive(v___x_1798_);
if (v_isSharedCheck_1806_ == 0)
{
lean_object* v_unused_1807_; 
v_unused_1807_ = lean_ctor_get(v___x_1798_, 0);
lean_dec(v_unused_1807_);
v___x_1801_ = v___x_1798_;
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_a_1799_);
lean_dec(v___x_1798_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1804_; 
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 0, v_a_1796_);
v___x_1804_ = v___x_1801_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v_a_1796_);
lean_ctor_set(v_reuseFailAlloc_1805_, 1, v_a_1799_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
return v___x_1804_;
}
}
}
else
{
lean_object* v_a_1808_; lean_object* v_a_1809_; 
v_a_1808_ = lean_ctor_get(v___x_1795_, 0);
lean_inc(v_a_1808_);
v_a_1809_ = lean_ctor_get(v___x_1795_, 1);
lean_inc(v_a_1809_);
lean_dec_ref_known(v___x_1795_, 2);
v_a_1784_ = v_a_1808_;
v_a_1785_ = v_a_1809_;
goto v___jp_1783_;
}
}
else
{
lean_object* v_a_1810_; lean_object* v___x_1811_; uint8_t v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
lean_dec_ref(v_act_1772_);
v_a_1810_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_a_1810_);
lean_dec_ref_known(v___x_1789_, 1);
v___x_1811_ = lean_io_error_to_string(v_a_1810_);
v___x_1812_ = 3;
v___x_1813_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1813_, 0, v___x_1811_);
lean_ctor_set_uint8(v___x_1813_, sizeof(void*)*1, v___x_1812_);
v___x_1814_ = lean_array_get_size(v_a_1773_);
v___x_1815_ = lean_array_push(v_a_1773_, v___x_1813_);
v_a_1784_ = v___x_1814_;
v_a_1785_ = v___x_1815_;
goto v___jp_1783_;
}
v___jp_1783_:
{
lean_object* v___x_1786_; lean_object* v_a_1787_; 
v___x_1786_ = l_Lake_withResponseFile___redArg___lam__0(v___x_1782_, v_a_1785_);
lean_dec_ref(v___x_1782_);
v_a_1787_ = lean_ctor_get(v___x_1786_, 1);
lean_inc(v_a_1787_);
lean_dec_ref(v___x_1786_);
v_a_1776_ = v_a_1784_;
v_a_1777_ = v_a_1787_;
goto v___jp_1775_;
}
}
else
{
lean_object* v_a_1816_; lean_object* v___x_1817_; uint8_t v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
lean_dec_ref(v_act_1772_);
v_a_1816_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1816_);
lean_dec_ref_known(v___x_1779_, 1);
v___x_1817_ = lean_io_error_to_string(v_a_1816_);
v___x_1818_ = 3;
v___x_1819_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1819_, 0, v___x_1817_);
lean_ctor_set_uint8(v___x_1819_, sizeof(void*)*1, v___x_1818_);
v___x_1820_ = lean_array_get_size(v_a_1773_);
v___x_1821_ = lean_array_push(v_a_1773_, v___x_1819_);
v___x_1822_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1822_, 0, v___x_1820_);
lean_ctor_set(v___x_1822_, 1, v___x_1821_);
return v___x_1822_;
}
v___jp_1775_:
{
lean_object* v___x_1778_; 
v___x_1778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1778_, 0, v_a_1776_);
lean_ctor_set(v___x_1778_, 1, v_a_1777_);
return v___x_1778_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___redArg___boxed(lean_object* v_basePath_1823_, lean_object* v_args_1824_, lean_object* v_act_1825_, lean_object* v_a_1826_, lean_object* v_a_1827_){
_start:
{
lean_object* v_res_1828_; 
v_res_1828_ = l_Lake_withResponseFile___redArg(v_basePath_1823_, v_args_1824_, v_act_1825_, v_a_1826_);
lean_dec_ref(v_args_1824_);
return v_res_1828_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile(lean_object* v_00_u03b1_1829_, lean_object* v_basePath_1830_, lean_object* v_args_1831_, lean_object* v_act_1832_, lean_object* v_a_1833_){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = l_Lake_withResponseFile___redArg(v_basePath_1830_, v_args_1831_, v_act_1832_, v_a_1833_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Lake_withResponseFile___boxed(lean_object* v_00_u03b1_1836_, lean_object* v_basePath_1837_, lean_object* v_args_1838_, lean_object* v_act_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_){
_start:
{
lean_object* v_res_1842_; 
v_res_1842_ = l_Lake_withResponseFile(v_00_u03b1_1836_, v_basePath_1837_, v_args_1838_, v_act_1839_, v_a_1840_);
lean_dec_ref(v_args_1838_);
return v_res_1842_;
}
}
static lean_object* _init_l_Lake_compileStaticLib___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1849_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__2));
v___x_1850_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__1));
v___x_1851_ = lean_array_push(v___x_1850_, v___x_1849_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0(lean_object* v_members_1852_, lean_object* v_ar_1853_, uint8_t v_thin_1854_, lean_object* v_out_1855_, lean_object* v___y_1856_){
_start:
{
lean_object* v___x_1858_; uint8_t v___x_1859_; lean_object* v___y_1861_; 
v___x_1858_ = ((lean_object*)(l_Lake_compileStaticLib___lam__0___closed__1));
v___x_1859_ = 1;
if (v_thin_1854_ == 0)
{
v___y_1861_ = v___x_1858_;
goto v___jp_1860_;
}
else
{
lean_object* v___x_1874_; 
v___x_1874_ = lean_obj_once(&l_Lake_compileStaticLib___lam__0___closed__3, &l_Lake_compileStaticLib___lam__0___closed__3_once, _init_l_Lake_compileStaticLib___lam__0___closed__3);
v___y_1861_ = v___x_1874_;
goto v___jp_1860_;
}
v___jp_1860_:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; uint8_t v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
lean_inc_ref(v___y_1861_);
v___x_1862_ = lean_array_push(v___y_1861_, v_out_1855_);
v___x_1863_ = l_Array_append___redArg(v___x_1862_, v_members_1852_);
v___x_1864_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1865_ = lean_box(0);
v___x_1866_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1867_ = 0;
v___x_1868_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1868_, 0, v___x_1864_);
lean_ctor_set(v___x_1868_, 1, v_ar_1853_);
lean_ctor_set(v___x_1868_, 2, v___x_1863_);
lean_ctor_set(v___x_1868_, 3, v___x_1865_);
lean_ctor_set(v___x_1868_, 4, v___x_1866_);
lean_ctor_set_uint8(v___x_1868_, sizeof(void*)*5, v___x_1859_);
lean_ctor_set_uint8(v___x_1868_, sizeof(void*)*5 + 1, v___x_1867_);
v___x_1869_ = l_Lake_nativeSpawnArgs(v___x_1868_, v___x_1866_);
v___x_1870_ = lean_unsigned_to_nat(8u);
v___x_1871_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1870_);
lean_dec(v___x_1871_);
v___x_1872_ = l_Lake_proc(v___x_1869_, v___x_1867_, v___x_1865_, v___x_1859_, v___y_1856_);
v___x_1873_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1872_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__0___boxed(lean_object* v_members_1875_, lean_object* v_ar_1876_, lean_object* v_thin_1877_, lean_object* v_out_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_){
_start:
{
uint8_t v_thin_boxed_1881_; lean_object* v_res_1882_; 
v_thin_boxed_1881_ = lean_unbox(v_thin_1877_);
v_res_1882_ = l_Lake_compileStaticLib___lam__0(v_members_1875_, v_ar_1876_, v_thin_boxed_1881_, v_out_1878_, v___y_1879_);
lean_dec_ref(v_members_1875_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1(lean_object* v_ar_1883_, uint8_t v_thin_1884_, lean_object* v_libFile_1885_, lean_object* v_members_1886_, lean_object* v___y_1887_){
_start:
{
lean_object* v___x_1889_; lean_object* v___f_1890_; uint8_t v___x_1891_; lean_object* v___x_1892_; 
v___x_1889_ = lean_box(v_thin_1884_);
v___f_1890_ = lean_alloc_closure((void*)(l_Lake_compileStaticLib___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1890_, 0, v_members_1886_);
lean_closure_set(v___f_1890_, 1, v_ar_1883_);
lean_closure_set(v___f_1890_, 2, v___x_1889_);
v___x_1891_ = 0;
v___x_1892_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1885_, v___f_1890_, v___x_1891_, v___y_1887_);
return v___x_1892_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___lam__1___boxed(lean_object* v_ar_1893_, lean_object* v_thin_1894_, lean_object* v_libFile_1895_, lean_object* v_members_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_){
_start:
{
uint8_t v_thin_boxed_1899_; lean_object* v_res_1900_; 
v_thin_boxed_1899_ = lean_unbox(v_thin_1894_);
v_res_1900_ = l_Lake_compileStaticLib___lam__1(v_ar_1893_, v_thin_boxed_1899_, v_libFile_1895_, v_members_1896_, v___y_1897_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(size_t v_sz_1901_, size_t v_i_1902_, lean_object* v_bs_1903_){
_start:
{
uint8_t v___x_1904_; 
v___x_1904_ = lean_usize_dec_lt(v_i_1902_, v_sz_1901_);
if (v___x_1904_ == 0)
{
return v_bs_1903_;
}
else
{
lean_object* v_v_1905_; lean_object* v___x_1906_; lean_object* v_bs_x27_1907_; size_t v___x_1908_; size_t v___x_1909_; lean_object* v___x_1910_; 
v_v_1905_ = lean_array_uget(v_bs_1903_, v_i_1902_);
v___x_1906_ = lean_unsigned_to_nat(0u);
v_bs_x27_1907_ = lean_array_uset(v_bs_1903_, v_i_1902_, v___x_1906_);
v___x_1908_ = ((size_t)1ULL);
v___x_1909_ = lean_usize_add(v_i_1902_, v___x_1908_);
v___x_1910_ = lean_array_uset(v_bs_x27_1907_, v_i_1902_, v_v_1905_);
v_i_1902_ = v___x_1909_;
v_bs_1903_ = v___x_1910_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0___boxed(lean_object* v_sz_1912_, lean_object* v_i_1913_, lean_object* v_bs_1914_){
_start:
{
size_t v_sz_boxed_1915_; size_t v_i_boxed_1916_; lean_object* v_res_1917_; 
v_sz_boxed_1915_ = lean_unbox_usize(v_sz_1912_);
lean_dec(v_sz_1912_);
v_i_boxed_1916_ = lean_unbox_usize(v_i_1913_);
lean_dec(v_i_1913_);
v_res_1917_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(v_sz_boxed_1915_, v_i_boxed_1916_, v_bs_1914_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib(lean_object* v_libFile_1918_, lean_object* v_oFiles_1919_, lean_object* v_ar_1920_, uint8_t v_thin_1921_, lean_object* v_a_1922_){
_start:
{
lean_object* v___x_1924_; lean_object* v___f_1925_; lean_object* v___x_1926_; 
v___x_1924_ = lean_box(v_thin_1921_);
lean_inc_ref_n(v_libFile_1918_, 2);
v___f_1925_ = lean_alloc_closure((void*)(l_Lake_compileStaticLib___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1925_, 0, v_ar_1920_);
lean_closure_set(v___f_1925_, 1, v___x_1924_);
lean_closure_set(v___f_1925_, 2, v_libFile_1918_);
v___x_1926_ = l_Lake_createParentDirs(v_libFile_1918_);
if (lean_obj_tag(v___x_1926_) == 0)
{
lean_object* v___x_1927_; 
lean_dec_ref_known(v___x_1926_, 1);
v___x_1927_ = l_Lake_removeFileIfExists(v_libFile_1918_);
if (lean_obj_tag(v___x_1927_) == 0)
{
size_t v_sz_1928_; size_t v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; 
lean_dec_ref_known(v___x_1927_, 1);
v_sz_1928_ = lean_array_size(v_oFiles_1919_);
v___x_1929_ = ((size_t)0ULL);
v___x_1930_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_compileStaticLib_spec__0(v_sz_1928_, v___x_1929_, v_oFiles_1919_);
v___x_1931_ = l_Lake_withResponseFile___redArg(v_libFile_1918_, v___x_1930_, v___f_1925_, v_a_1922_);
lean_dec_ref(v___x_1930_);
return v___x_1931_;
}
else
{
lean_object* v_a_1932_; lean_object* v___x_1933_; uint8_t v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; 
lean_dec_ref(v___f_1925_);
lean_dec_ref(v_oFiles_1919_);
lean_dec_ref(v_libFile_1918_);
v_a_1932_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_a_1932_);
lean_dec_ref_known(v___x_1927_, 1);
v___x_1933_ = lean_io_error_to_string(v_a_1932_);
v___x_1934_ = 3;
v___x_1935_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1935_, 0, v___x_1933_);
lean_ctor_set_uint8(v___x_1935_, sizeof(void*)*1, v___x_1934_);
v___x_1936_ = lean_array_get_size(v_a_1922_);
v___x_1937_ = lean_array_push(v_a_1922_, v___x_1935_);
v___x_1938_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1938_, 0, v___x_1936_);
lean_ctor_set(v___x_1938_, 1, v___x_1937_);
return v___x_1938_;
}
}
else
{
lean_object* v_a_1939_; lean_object* v___x_1940_; uint8_t v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; 
lean_dec_ref(v___f_1925_);
lean_dec_ref(v_oFiles_1919_);
lean_dec_ref(v_libFile_1918_);
v_a_1939_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_a_1939_);
lean_dec_ref_known(v___x_1926_, 1);
v___x_1940_ = lean_io_error_to_string(v_a_1939_);
v___x_1941_ = 3;
v___x_1942_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1942_, 0, v___x_1940_);
lean_ctor_set_uint8(v___x_1942_, sizeof(void*)*1, v___x_1941_);
v___x_1943_ = lean_array_get_size(v_a_1922_);
v___x_1944_ = lean_array_push(v_a_1922_, v___x_1942_);
v___x_1945_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1945_, 0, v___x_1943_);
lean_ctor_set(v___x_1945_, 1, v___x_1944_);
return v___x_1945_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileStaticLib___boxed(lean_object* v_libFile_1946_, lean_object* v_oFiles_1947_, lean_object* v_ar_1948_, lean_object* v_thin_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_){
_start:
{
uint8_t v_thin_boxed_1952_; lean_object* v_res_1953_; 
v_thin_boxed_1952_ = lean_unbox(v_thin_1949_);
v_res_1953_ = l_Lake_compileStaticLib(v_libFile_1946_, v_oFiles_1947_, v_ar_1948_, v_thin_boxed_1952_, v_a_1950_);
return v_res_1953_;
}
}
static lean_object* _init_l_Lake_compileSharedLib___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1955_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__0));
v___x_1956_ = lean_unsigned_to_nat(3u);
v___x_1957_ = lean_mk_empty_array_with_capacity(v___x_1956_);
v___x_1958_ = lean_array_push(v___x_1957_, v___x_1955_);
return v___x_1958_;
}
}
static lean_object* _init_l_Lake_compileSharedLib___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1959_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_1960_ = lean_obj_once(&l_Lake_compileSharedLib___lam__0___closed__1, &l_Lake_compileSharedLib___lam__0___closed__1_once, _init_l_Lake_compileSharedLib___lam__0___closed__1);
v___x_1961_ = lean_array_push(v___x_1960_, v___x_1959_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0(lean_object* v_args_1963_, lean_object* v_linker_1964_, lean_object* v_macosxDeploymentTarget_x3f_1965_, lean_object* v_out_1966_, lean_object* v___y_1967_){
_start:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; uint8_t v___x_1975_; uint8_t v___x_1976_; lean_object* v___x_1977_; lean_object* v___y_1979_; 
v___x_1969_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_1970_ = lean_obj_once(&l_Lake_compileSharedLib___lam__0___closed__2, &l_Lake_compileSharedLib___lam__0___closed__2_once, _init_l_Lake_compileSharedLib___lam__0___closed__2);
v___x_1971_ = lean_array_push(v___x_1970_, v_out_1966_);
v___x_1972_ = l_Array_append___redArg(v___x_1971_, v_args_1963_);
v___x_1973_ = lean_box(0);
v___x_1974_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_1975_ = 1;
v___x_1976_ = 0;
v___x_1977_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1977_, 0, v___x_1969_);
lean_ctor_set(v___x_1977_, 1, v_linker_1964_);
lean_ctor_set(v___x_1977_, 2, v___x_1972_);
lean_ctor_set(v___x_1977_, 3, v___x_1973_);
lean_ctor_set(v___x_1977_, 4, v___x_1974_);
lean_ctor_set_uint8(v___x_1977_, sizeof(void*)*5, v___x_1975_);
lean_ctor_set_uint8(v___x_1977_, sizeof(void*)*5 + 1, v___x_1976_);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_1965_) == 0)
{
v___y_1979_ = v___x_1974_;
goto v___jp_1978_;
}
else
{
lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; 
v___x_1985_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__3));
v___x_1986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1986_, 0, v___x_1985_);
lean_ctor_set(v___x_1986_, 1, v_macosxDeploymentTarget_x3f_1965_);
v___x_1987_ = lean_unsigned_to_nat(1u);
v___x_1988_ = lean_mk_empty_array_with_capacity(v___x_1987_);
v___x_1989_ = lean_array_push(v___x_1988_, v___x_1986_);
v___y_1979_ = v___x_1989_;
goto v___jp_1978_;
}
v___jp_1978_:
{
lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
v___x_1980_ = l_Lake_nativeSpawnArgs(v___x_1977_, v___y_1979_);
lean_dec_ref(v___y_1979_);
v___x_1981_ = lean_unsigned_to_nat(8u);
v___x_1982_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1981_);
lean_dec(v___x_1982_);
v___x_1983_ = l_Lake_proc(v___x_1980_, v___x_1976_, v___x_1973_, v___x_1975_, v___y_1967_);
v___x_1984_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_1983_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__0___boxed(lean_object* v_args_1990_, lean_object* v_linker_1991_, lean_object* v_macosxDeploymentTarget_x3f_1992_, lean_object* v_out_1993_, lean_object* v___y_1994_, lean_object* v___y_1995_){
_start:
{
lean_object* v_res_1996_; 
v_res_1996_ = l_Lake_compileSharedLib___lam__0(v_args_1990_, v_linker_1991_, v_macosxDeploymentTarget_x3f_1992_, v_out_1993_, v___y_1994_);
lean_dec_ref(v_args_1990_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1(lean_object* v_linker_1997_, lean_object* v_macosxDeploymentTarget_x3f_1998_, lean_object* v_libFile_1999_, lean_object* v_args_2000_, lean_object* v___y_2001_){
_start:
{
lean_object* v___f_2003_; uint8_t v___x_2004_; 
v___f_2003_ = lean_alloc_closure((void*)(l_Lake_compileSharedLib___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2003_, 0, v_args_2000_);
lean_closure_set(v___f_2003_, 1, v_linker_1997_);
lean_closure_set(v___f_2003_, 2, v_macosxDeploymentTarget_x3f_1998_);
v___x_2004_ = l_System_Platform_isOSX;
if (v___x_2004_ == 0)
{
uint8_t v___x_2005_; lean_object* v___x_2006_; 
v___x_2005_ = l_System_Platform_isWindows;
v___x_2006_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1999_, v___f_2003_, v___x_2005_, v___y_2001_);
return v___x_2006_;
}
else
{
lean_object* v___x_2007_; 
v___x_2007_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_libFile_1999_, v___f_2003_, v___x_2004_, v___y_2001_);
return v___x_2007_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___lam__1___boxed(lean_object* v_linker_2008_, lean_object* v_macosxDeploymentTarget_x3f_2009_, lean_object* v_libFile_2010_, lean_object* v_args_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_){
_start:
{
lean_object* v_res_2014_; 
v_res_2014_ = l_Lake_compileSharedLib___lam__1(v_linker_2008_, v_macosxDeploymentTarget_x3f_2009_, v_libFile_2010_, v_args_2011_, v___y_2012_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib(lean_object* v_libFile_2015_, lean_object* v_linkArgs_2016_, lean_object* v_linker_2017_, lean_object* v_macosxDeploymentTarget_x3f_2018_, lean_object* v_a_2019_){
_start:
{
lean_object* v___f_2021_; lean_object* v___x_2022_; 
lean_inc_ref_n(v_libFile_2015_, 2);
v___f_2021_ = lean_alloc_closure((void*)(l_Lake_compileSharedLib___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2021_, 0, v_linker_2017_);
lean_closure_set(v___f_2021_, 1, v_macosxDeploymentTarget_x3f_2018_);
lean_closure_set(v___f_2021_, 2, v_libFile_2015_);
v___x_2022_ = l_Lake_createParentDirs(v_libFile_2015_);
if (lean_obj_tag(v___x_2022_) == 0)
{
lean_object* v___x_2023_; 
lean_dec_ref_known(v___x_2022_, 1);
v___x_2023_ = l_Lake_withResponseFile___redArg(v_libFile_2015_, v_linkArgs_2016_, v___f_2021_, v_a_2019_);
return v___x_2023_;
}
else
{
lean_object* v_a_2024_; lean_object* v___x_2025_; uint8_t v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; 
lean_dec_ref(v___f_2021_);
lean_dec_ref(v_libFile_2015_);
v_a_2024_ = lean_ctor_get(v___x_2022_, 0);
lean_inc(v_a_2024_);
lean_dec_ref_known(v___x_2022_, 1);
v___x_2025_ = lean_io_error_to_string(v_a_2024_);
v___x_2026_ = 3;
v___x_2027_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2027_, 0, v___x_2025_);
lean_ctor_set_uint8(v___x_2027_, sizeof(void*)*1, v___x_2026_);
v___x_2028_ = lean_array_get_size(v_a_2019_);
v___x_2029_ = lean_array_push(v_a_2019_, v___x_2027_);
v___x_2030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2028_);
lean_ctor_set(v___x_2030_, 1, v___x_2029_);
return v___x_2030_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileSharedLib___boxed(lean_object* v_libFile_2031_, lean_object* v_linkArgs_2032_, lean_object* v_linker_2033_, lean_object* v_macosxDeploymentTarget_x3f_2034_, lean_object* v_a_2035_, lean_object* v_a_2036_){
_start:
{
lean_object* v_res_2037_; 
v_res_2037_ = l_Lake_compileSharedLib(v_libFile_2031_, v_linkArgs_2032_, v_linker_2033_, v_macosxDeploymentTarget_x3f_2034_, v_a_2035_);
lean_dec_ref(v_linkArgs_2032_);
return v_res_2037_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0(lean_object* v_args_2038_, lean_object* v_linker_2039_, lean_object* v_macosxDeploymentTarget_x3f_2040_, lean_object* v_out_2041_, lean_object* v___y_2042_){
_start:
{
lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; uint8_t v___x_2052_; uint8_t v___x_2053_; lean_object* v___x_2054_; lean_object* v___y_2056_; 
v___x_2044_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2045_ = lean_unsigned_to_nat(2u);
v___x_2046_ = lean_mk_empty_array_with_capacity(v___x_2045_);
lean_dec_ref(v___x_2046_);
v___x_2047_ = lean_obj_once(&l_Lake_compileLeanModule___closed__13, &l_Lake_compileLeanModule___closed__13_once, _init_l_Lake_compileLeanModule___closed__13);
v___x_2048_ = lean_array_push(v___x_2047_, v_out_2041_);
v___x_2049_ = l_Array_append___redArg(v___x_2048_, v_args_2038_);
v___x_2050_ = lean_box(0);
v___x_2051_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2052_ = 1;
v___x_2053_ = 0;
v___x_2054_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2054_, 0, v___x_2044_);
lean_ctor_set(v___x_2054_, 1, v_linker_2039_);
lean_ctor_set(v___x_2054_, 2, v___x_2049_);
lean_ctor_set(v___x_2054_, 3, v___x_2050_);
lean_ctor_set(v___x_2054_, 4, v___x_2051_);
lean_ctor_set_uint8(v___x_2054_, sizeof(void*)*5, v___x_2052_);
lean_ctor_set_uint8(v___x_2054_, sizeof(void*)*5 + 1, v___x_2053_);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_2040_) == 0)
{
v___y_2056_ = v___x_2051_;
goto v___jp_2055_;
}
else
{
lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; 
v___x_2062_ = ((lean_object*)(l_Lake_compileSharedLib___lam__0___closed__3));
v___x_2063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2063_, 0, v___x_2062_);
lean_ctor_set(v___x_2063_, 1, v_macosxDeploymentTarget_x3f_2040_);
v___x_2064_ = lean_unsigned_to_nat(1u);
v___x_2065_ = lean_mk_empty_array_with_capacity(v___x_2064_);
v___x_2066_ = lean_array_push(v___x_2065_, v___x_2063_);
v___y_2056_ = v___x_2066_;
goto v___jp_2055_;
}
v___jp_2055_:
{
lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___x_2057_ = l_Lake_nativeSpawnArgs(v___x_2054_, v___y_2056_);
lean_dec_ref(v___y_2056_);
v___x_2058_ = lean_unsigned_to_nat(8u);
v___x_2059_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_2058_);
lean_dec(v___x_2059_);
v___x_2060_ = l_Lake_proc(v___x_2057_, v___x_2053_, v___x_2050_, v___x_2052_, v___y_2042_);
v___x_2061_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_2060_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__0___boxed(lean_object* v_args_2067_, lean_object* v_linker_2068_, lean_object* v_macosxDeploymentTarget_x3f_2069_, lean_object* v_out_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_){
_start:
{
lean_object* v_res_2073_; 
v_res_2073_ = l_Lake_compileExe___lam__0(v_args_2067_, v_linker_2068_, v_macosxDeploymentTarget_x3f_2069_, v_out_2070_, v___y_2071_);
lean_dec_ref(v_args_2067_);
return v_res_2073_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1(lean_object* v_linker_2074_, lean_object* v_macosxDeploymentTarget_x3f_2075_, lean_object* v_binFile_2076_, lean_object* v_args_2077_, lean_object* v___y_2078_){
_start:
{
lean_object* v___f_2080_; uint8_t v___x_2081_; lean_object* v___x_2082_; 
v___f_2080_ = lean_alloc_closure((void*)(l_Lake_compileExe___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2080_, 0, v_args_2077_);
lean_closure_set(v___f_2080_, 1, v_linker_2074_);
lean_closure_set(v___f_2080_, 2, v_macosxDeploymentTarget_x3f_2075_);
v___x_2081_ = 0;
v___x_2082_ = l___private_Lake_Build_Actions_0__Lake_writeNativeOutput(v_binFile_2076_, v___f_2080_, v___x_2081_, v___y_2078_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___lam__1___boxed(lean_object* v_linker_2083_, lean_object* v_macosxDeploymentTarget_x3f_2084_, lean_object* v_binFile_2085_, lean_object* v_args_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_){
_start:
{
lean_object* v_res_2089_; 
v_res_2089_ = l_Lake_compileExe___lam__1(v_linker_2083_, v_macosxDeploymentTarget_x3f_2084_, v_binFile_2085_, v_args_2086_, v___y_2087_);
return v_res_2089_;
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe(lean_object* v_binFile_2090_, lean_object* v_linkArgs_2091_, lean_object* v_linker_2092_, lean_object* v_macosxDeploymentTarget_x3f_2093_, lean_object* v_a_2094_){
_start:
{
lean_object* v___f_2096_; lean_object* v___x_2097_; 
lean_inc_ref_n(v_binFile_2090_, 2);
v___f_2096_ = lean_alloc_closure((void*)(l_Lake_compileExe___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2096_, 0, v_linker_2092_);
lean_closure_set(v___f_2096_, 1, v_macosxDeploymentTarget_x3f_2093_);
lean_closure_set(v___f_2096_, 2, v_binFile_2090_);
v___x_2097_ = l_Lake_createParentDirs(v_binFile_2090_);
if (lean_obj_tag(v___x_2097_) == 0)
{
lean_object* v___x_2098_; 
lean_dec_ref_known(v___x_2097_, 1);
v___x_2098_ = l_Lake_withResponseFile___redArg(v_binFile_2090_, v_linkArgs_2091_, v___f_2096_, v_a_2094_);
return v___x_2098_;
}
else
{
lean_object* v_a_2099_; lean_object* v___x_2100_; uint8_t v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
lean_dec_ref(v___f_2096_);
lean_dec_ref(v_binFile_2090_);
v_a_2099_ = lean_ctor_get(v___x_2097_, 0);
lean_inc(v_a_2099_);
lean_dec_ref_known(v___x_2097_, 1);
v___x_2100_ = lean_io_error_to_string(v_a_2099_);
v___x_2101_ = 3;
v___x_2102_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2102_, 0, v___x_2100_);
lean_ctor_set_uint8(v___x_2102_, sizeof(void*)*1, v___x_2101_);
v___x_2103_ = lean_array_get_size(v_a_2094_);
v___x_2104_ = lean_array_push(v_a_2094_, v___x_2102_);
v___x_2105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2105_, 0, v___x_2103_);
lean_ctor_set(v___x_2105_, 1, v___x_2104_);
return v___x_2105_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compileExe___boxed(lean_object* v_binFile_2106_, lean_object* v_linkArgs_2107_, lean_object* v_linker_2108_, lean_object* v_macosxDeploymentTarget_x3f_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_){
_start:
{
lean_object* v_res_2112_; 
v_res_2112_ = l_Lake_compileExe(v_binFile_2106_, v_linkArgs_2107_, v_linker_2108_, v_macosxDeploymentTarget_x3f_2109_, v_a_2110_);
lean_dec_ref(v_linkArgs_2107_);
return v_res_2112_;
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__0(lean_object* v_a_2113_, lean_object* v___y_2114_){
_start:
{
lean_object* v_val_2117_; lean_object* v___x_2119_; 
v___x_2119_ = l_Lake_removeFileIfExists(v_a_2113_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_object* v_a_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2127_; 
v_a_2120_ = lean_ctor_get(v___x_2119_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2122_ = v___x_2119_;
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_a_2120_);
lean_dec(v___x_2119_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2125_; 
if (v_isShared_2123_ == 0)
{
lean_ctor_set_tag(v___x_2122_, 1);
v___x_2125_ = v___x_2122_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_a_2120_);
v___x_2125_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
v_val_2117_ = v___x_2125_;
goto v___jp_2116_;
}
}
}
else
{
lean_object* v_a_2128_; lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2135_; 
v_a_2128_ = lean_ctor_get(v___x_2119_, 0);
v_isSharedCheck_2135_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2130_ = v___x_2119_;
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
else
{
lean_inc(v_a_2128_);
lean_dec(v___x_2119_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2133_; 
if (v_isShared_2131_ == 0)
{
lean_ctor_set_tag(v___x_2130_, 0);
v___x_2133_ = v___x_2130_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v_a_2128_);
v___x_2133_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
v_val_2117_ = v___x_2133_;
goto v___jp_2116_;
}
}
}
v___jp_2116_:
{
lean_object* v___x_2118_; 
v___x_2118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2118_, 0, v_val_2117_);
lean_ctor_set(v___x_2118_, 1, v___y_2114_);
return v___x_2118_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__0___boxed(lean_object* v_a_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_){
_start:
{
lean_object* v_res_2139_; 
v_res_2139_ = l_Lake_download___lam__0(v_a_2136_, v___y_2137_);
lean_dec_ref(v_a_2136_);
return v_res_2139_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__0));
v___x_2142_ = lean_unsigned_to_nat(2u);
v___x_2143_ = lean_mk_empty_array_with_capacity(v___x_2142_);
v___x_2144_ = lean_array_push(v___x_2143_, v___x_2141_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(lean_object* v_as_2145_, size_t v_i_2146_, size_t v_stop_2147_, lean_object* v_b_2148_){
_start:
{
uint8_t v___x_2149_; 
v___x_2149_ = lean_usize_dec_eq(v_i_2146_, v_stop_2147_);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; size_t v___x_2154_; size_t v___x_2155_; 
v___x_2150_ = lean_array_uget_borrowed(v_as_2145_, v_i_2146_);
v___x_2151_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___closed__1);
lean_inc(v___x_2150_);
v___x_2152_ = lean_array_push(v___x_2151_, v___x_2150_);
v___x_2153_ = l_Array_append___redArg(v_b_2148_, v___x_2152_);
lean_dec_ref(v___x_2152_);
v___x_2154_ = ((size_t)1ULL);
v___x_2155_ = lean_usize_add(v_i_2146_, v___x_2154_);
v_i_2146_ = v___x_2155_;
v_b_2148_ = v___x_2153_;
goto _start;
}
else
{
return v_b_2148_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0___boxed(lean_object* v_as_2157_, lean_object* v_i_2158_, lean_object* v_stop_2159_, lean_object* v_b_2160_){
_start:
{
size_t v_i_boxed_2161_; size_t v_stop_boxed_2162_; lean_object* v_res_2163_; 
v_i_boxed_2161_ = lean_unbox_usize(v_i_2158_);
lean_dec(v_i_2158_);
v_stop_boxed_2162_ = lean_unbox_usize(v_stop_2159_);
lean_dec(v_stop_2159_);
v_res_2163_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(v_as_2157_, v_i_boxed_2161_, v_stop_boxed_2162_, v_b_2160_);
lean_dec_ref(v_as_2157_);
return v_res_2163_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__5(void){
_start:
{
lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2169_ = ((lean_object*)(l_Lake_download___lam__1___closed__0));
v___x_2170_ = lean_unsigned_to_nat(7u);
v___x_2171_ = lean_mk_empty_array_with_capacity(v___x_2170_);
v___x_2172_ = lean_array_push(v___x_2171_, v___x_2169_);
return v___x_2172_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__6(void){
_start:
{
lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
v___x_2173_ = ((lean_object*)(l_Lake_download___lam__1___closed__1));
v___x_2174_ = lean_obj_once(&l_Lake_download___lam__1___closed__5, &l_Lake_download___lam__1___closed__5_once, _init_l_Lake_download___lam__1___closed__5);
v___x_2175_ = lean_array_push(v___x_2174_, v___x_2173_);
return v___x_2175_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__7(void){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___x_2176_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2177_ = lean_obj_once(&l_Lake_download___lam__1___closed__6, &l_Lake_download___lam__1___closed__6_once, _init_l_Lake_download___lam__1___closed__6);
v___x_2178_ = lean_array_push(v___x_2177_, v___x_2176_);
return v___x_2178_;
}
}
static lean_object* _init_l_Lake_download___lam__1___closed__8(void){
_start:
{
lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2179_ = ((lean_object*)(l_Lake_compileLeanModule___closed__12));
v___x_2180_ = lean_obj_once(&l_Lake_download___lam__1___closed__7, &l_Lake_download___lam__1___closed__7_once, _init_l_Lake_download___lam__1___closed__7);
v___x_2181_ = lean_array_push(v___x_2180_, v___x_2179_);
return v___x_2181_;
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__1(lean_object* v_a_2184_, lean_object* v_limits_2185_, lean_object* v_maxFileSize_x3f_2186_, lean_object* v_url_2187_, lean_object* v_headers_2188_, uint8_t v_x_2189_, lean_object* v_args_2190_, lean_object* v___y_2191_){
_start:
{
lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v___y_2196_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___y_2210_; lean_object* v_val_2211_; lean_object* v___y_2244_; lean_object* v___x_2249_; uint8_t v___x_2250_; 
v___x_2199_ = ((lean_object*)(l_Lake_download___lam__1___closed__3));
v___x_2200_ = ((lean_object*)(l_Lake_download___lam__1___closed__4));
v___x_2201_ = lean_obj_once(&l_Lake_download___lam__1___closed__8, &l_Lake_download___lam__1___closed__8_once, _init_l_Lake_download___lam__1___closed__8);
v___x_2202_ = lean_array_push(v___x_2201_, v_a_2184_);
v___x_2203_ = lean_array_push(v___x_2202_, v___x_2199_);
v___x_2204_ = lean_array_push(v___x_2203_, v___x_2200_);
v___x_2205_ = l_Array_append___redArg(v_args_2190_, v___x_2204_);
lean_dec_ref(v___x_2204_);
v___x_2206_ = l_Lake_TransferLimits_args(v_limits_2185_, v_maxFileSize_x3f_2186_);
v___x_2207_ = l_Array_append___redArg(v___x_2205_, v___x_2206_);
lean_dec_ref(v___x_2206_);
v___x_2208_ = lean_unsigned_to_nat(0u);
v___x_2249_ = lean_array_get_size(v_headers_2188_);
v___x_2250_ = lean_nat_dec_lt(v___x_2208_, v___x_2249_);
if (v___x_2250_ == 0)
{
v___y_2244_ = v___x_2207_;
goto v___jp_2243_;
}
else
{
size_t v___x_2251_; size_t v___x_2252_; lean_object* v___x_2253_; 
v___x_2251_ = ((size_t)0ULL);
v___x_2252_ = lean_usize_of_nat(v___x_2249_);
v___x_2253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_download_spec__0(v_headers_2188_, v___x_2251_, v___x_2252_, v___x_2207_);
v___y_2244_ = v___x_2253_;
goto v___jp_2243_;
}
v___jp_2193_:
{
lean_object* v___x_2197_; lean_object* v___x_2198_; 
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___y_2196_);
lean_ctor_set(v___x_2197_, 1, v___y_2195_);
v___x_2198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
lean_ctor_set(v___x_2198_, 1, v___y_2194_);
return v___x_2198_;
}
v___jp_2209_:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; uint8_t v___x_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; uint8_t v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2212_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2213_ = lean_array_push(v___y_2210_, v_url_2187_);
v___x_2214_ = lean_box(0);
v___x_2215_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2216_ = 1;
v___x_2217_ = 0;
lean_inc_ref(v_val_2211_);
v___x_2218_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2218_, 0, v___x_2212_);
lean_ctor_set(v___x_2218_, 1, v_val_2211_);
lean_ctor_set(v___x_2218_, 2, v___x_2213_);
lean_ctor_set(v___x_2218_, 3, v___x_2214_);
lean_ctor_set(v___x_2218_, 4, v___x_2215_);
lean_ctor_set_uint8(v___x_2218_, sizeof(void*)*5, v___x_2216_);
lean_ctor_set_uint8(v___x_2218_, sizeof(void*)*5 + 1, v___x_2217_);
v___x_2219_ = lean_array_get_size(v___y_2191_);
lean_inc_ref(v___x_2218_);
v___x_2220_ = l_Lake_mkCmdLog(v___x_2218_);
v___x_2221_ = 0;
v___x_2222_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2222_, 0, v___x_2220_);
lean_ctor_set_uint8(v___x_2222_, sizeof(void*)*1, v___x_2221_);
v___x_2223_ = lean_array_push(v___y_2191_, v___x_2222_);
v___x_2224_ = l_Lake_outputProc(v___x_2218_, v___x_2214_, v___x_2216_);
lean_dec_ref_known(v___x_2218_, 5);
if (lean_obj_tag(v___x_2224_) == 0)
{
lean_object* v_a_2225_; lean_object* v_stdout_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; 
lean_dec_ref(v_val_2211_);
v_a_2225_ = lean_ctor_get(v___x_2224_, 0);
lean_inc(v_a_2225_);
lean_dec_ref_known(v___x_2224_, 1);
v_stdout_2226_ = lean_ctor_get(v_a_2225_, 0);
v___x_2227_ = lean_string_utf8_byte_size(v_stdout_2226_);
lean_inc_ref(v_stdout_2226_);
v___x_2228_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2228_, 0, v_stdout_2226_);
lean_ctor_set(v___x_2228_, 1, v___x_2208_);
lean_ctor_set(v___x_2228_, 2, v___x_2227_);
v___x_2229_ = l_String_Slice_trimAscii(v___x_2228_);
v___x_2230_ = l_String_Slice_toNat_x3f(v___x_2229_);
lean_dec_ref(v___x_2229_);
if (lean_obj_tag(v___x_2230_) == 0)
{
v___y_2194_ = v___x_2223_;
v___y_2195_ = v_a_2225_;
v___y_2196_ = v___x_2208_;
goto v___jp_2193_;
}
else
{
lean_object* v_val_2231_; 
v_val_2231_ = lean_ctor_get(v___x_2230_, 0);
lean_inc(v_val_2231_);
lean_dec_ref_known(v___x_2230_, 1);
v___y_2194_ = v___x_2223_;
v___y_2195_ = v_a_2225_;
v___y_2196_ = v_val_2231_;
goto v___jp_2193_;
}
}
else
{
lean_object* v_a_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; uint8_t v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; 
v_a_2232_ = lean_ctor_get(v___x_2224_, 0);
lean_inc(v_a_2232_);
lean_dec_ref_known(v___x_2224_, 1);
v___x_2233_ = ((lean_object*)(l_Lake_compileLeanModule___closed__0));
v___x_2234_ = lean_string_append(v___x_2233_, v_val_2211_);
lean_dec_ref(v_val_2211_);
v___x_2235_ = ((lean_object*)(l_Lake_compileLeanModule___closed__1));
v___x_2236_ = lean_string_append(v___x_2234_, v___x_2235_);
v___x_2237_ = lean_io_error_to_string(v_a_2232_);
v___x_2238_ = lean_string_append(v___x_2236_, v___x_2237_);
lean_dec_ref(v___x_2237_);
v___x_2239_ = 3;
v___x_2240_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2240_, 0, v___x_2238_);
lean_ctor_set_uint8(v___x_2240_, sizeof(void*)*1, v___x_2239_);
v___x_2241_ = lean_array_push(v___x_2223_, v___x_2240_);
v___x_2242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2219_);
lean_ctor_set(v___x_2242_, 1, v___x_2241_);
return v___x_2242_;
}
}
v___jp_2243_:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2245_ = ((lean_object*)(l_Lake_download___lam__1___closed__9));
v___x_2246_ = lean_io_getenv(v___x_2245_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v___x_2247_; 
v___x_2247_ = ((lean_object*)(l_Lake_download___lam__1___closed__10));
v___y_2210_ = v___y_2244_;
v_val_2211_ = v___x_2247_;
goto v___jp_2209_;
}
else
{
lean_object* v_val_2248_; 
v_val_2248_ = lean_ctor_get(v___x_2246_, 0);
lean_inc(v_val_2248_);
lean_dec_ref_known(v___x_2246_, 1);
v___y_2210_ = v___y_2244_;
v_val_2211_ = v_val_2248_;
goto v___jp_2209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___lam__1___boxed(lean_object* v_a_2254_, lean_object* v_limits_2255_, lean_object* v_maxFileSize_x3f_2256_, lean_object* v_url_2257_, lean_object* v_headers_2258_, lean_object* v_x_2259_, lean_object* v_args_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_){
_start:
{
uint8_t v_x_17621__boxed_2263_; lean_object* v_res_2264_; 
v_x_17621__boxed_2263_ = lean_unbox(v_x_2259_);
v_res_2264_ = l_Lake_download___lam__1(v_a_2254_, v_limits_2255_, v_maxFileSize_x3f_2256_, v_url_2257_, v_headers_2258_, v_x_17621__boxed_2263_, v_args_2260_, v___y_2261_);
lean_dec_ref(v_headers_2258_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Lake_download(lean_object* v_url_2274_, lean_object* v_file_2275_, lean_object* v_headers_2276_, uint8_t v_cacheToken_2277_, lean_object* v_maxFileSize_x3f_2278_, lean_object* v_check_2279_, lean_object* v_limits_2280_, lean_object* v_a_2281_){
_start:
{
lean_object* v_a_2284_; lean_object* v_a_2285_; lean_object* v___x_2287_; 
lean_inc_ref(v_file_2275_);
v___x_2287_ = l_Lake_createParentDirs(v_file_2275_);
if (lean_obj_tag(v___x_2287_) == 0)
{
lean_object* v___x_2288_; 
lean_dec_ref_known(v___x_2287_, 1);
lean_inc_ref(v_file_2275_);
v___x_2288_ = l_Lake_uniqueTmpPath(v_file_2275_);
if (lean_obj_tag(v___x_2288_) == 0)
{
lean_object* v_a_2289_; lean_object* v_a_2291_; lean_object* v_a_2292_; lean_object* v___y_2296_; lean_object* v___f_2319_; uint8_t v___x_2320_; lean_object* v___x_2321_; 
v_a_2289_ = lean_ctor_get(v___x_2288_, 0);
lean_inc_n(v_a_2289_, 2);
lean_dec_ref_known(v___x_2288_, 1);
lean_inc_ref_n(v_url_2274_, 2);
v___f_2319_ = lean_alloc_closure((void*)(l_Lake_download___lam__1___boxed), 9, 5);
lean_closure_set(v___f_2319_, 0, v_a_2289_);
lean_closure_set(v___f_2319_, 1, v_limits_2280_);
lean_closure_set(v___f_2319_, 2, v_maxFileSize_x3f_2278_);
lean_closure_set(v___f_2319_, 3, v_url_2274_);
lean_closure_set(v___f_2319_, 4, v_headers_2276_);
v___x_2320_ = 1;
v___x_2321_ = l_Lake_withCacheTokenRequest___redArg(v_url_2274_, v_cacheToken_2277_, v___f_2319_, v___x_2320_, v_a_2281_);
if (lean_obj_tag(v___x_2321_) == 0)
{
lean_object* v_a_2322_; lean_object* v_snd_2323_; lean_object* v_a_2324_; lean_object* v_fst_2325_; lean_object* v_fst_2326_; lean_object* v_snd_2327_; lean_object* v_a_2329_; uint32_t v_exitCode_2359_; lean_object* v_stderr_2360_; lean_object* v___y_2362_; lean_object* v___y_2363_; lean_object* v_val_2364_; lean_object* v___y_2378_; lean_object* v___y_2379_; uint32_t v___x_2384_; uint8_t v___x_2385_; 
v_a_2322_ = lean_ctor_get(v___x_2321_, 0);
lean_inc(v_a_2322_);
v_snd_2323_ = lean_ctor_get(v_a_2322_, 1);
lean_inc(v_snd_2323_);
v_a_2324_ = lean_ctor_get(v___x_2321_, 1);
lean_inc(v_a_2324_);
lean_dec_ref_known(v___x_2321_, 2);
v_fst_2325_ = lean_ctor_get(v_a_2322_, 0);
lean_inc(v_fst_2325_);
lean_dec(v_a_2322_);
v_fst_2326_ = lean_ctor_get(v_snd_2323_, 0);
lean_inc(v_fst_2326_);
v_snd_2327_ = lean_ctor_get(v_snd_2323_, 1);
lean_inc(v_snd_2327_);
lean_dec(v_snd_2323_);
v_exitCode_2359_ = lean_ctor_get_uint32(v_fst_2326_, sizeof(void*)*2);
v_stderr_2360_ = lean_ctor_get(v_fst_2326_, 1);
lean_inc_ref(v_stderr_2360_);
lean_dec(v_fst_2326_);
v___x_2384_ = 0;
v___x_2385_ = lean_uint32_dec_eq(v_exitCode_2359_, v___x_2384_);
if (v___x_2385_ == 0)
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v_a_2389_; lean_object* v___x_2396_; uint8_t v___x_2397_; 
lean_dec(v_snd_2327_);
lean_dec_ref(v_check_2279_);
lean_dec_ref(v_file_2275_);
lean_dec_ref(v_url_2274_);
v___x_2386_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_logLeanOutput_spec__2___redArg___lam__0___closed__0));
v___x_2387_ = lean_unsigned_to_nat(0u);
v___x_2396_ = lean_string_utf8_byte_size(v_stderr_2360_);
v___x_2397_ = lean_nat_dec_eq(v___x_2396_, v___x_2387_);
if (v___x_2397_ == 0)
{
lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; uint8_t v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2398_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_2399_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2399_, 0, v_stderr_2360_);
lean_ctor_set(v___x_2399_, 1, v___x_2387_);
lean_ctor_set(v___x_2399_, 2, v___x_2396_);
v___x_2400_ = l_String_Slice_trimAscii(v___x_2399_);
v___x_2401_ = l_String_Slice_toString(v___x_2400_);
lean_dec_ref(v___x_2400_);
v___x_2402_ = lean_string_append(v___x_2398_, v___x_2401_);
lean_dec_ref(v___x_2401_);
v___x_2403_ = 1;
v___x_2404_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2404_, 0, v___x_2402_);
lean_ctor_set_uint8(v___x_2404_, sizeof(void*)*1, v___x_2403_);
v___x_2405_ = lean_array_push(v_a_2324_, v___x_2404_);
v_a_2389_ = v___x_2405_;
goto v___jp_2388_;
}
else
{
lean_dec_ref(v_stderr_2360_);
v_a_2389_ = v_a_2324_;
goto v___jp_2388_;
}
v___jp_2388_:
{
uint8_t v___x_2390_; 
v___x_2390_ = lean_nat_dec_eq(v_fst_2325_, v___x_2387_);
if (v___x_2390_ == 0)
{
lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2391_ = ((lean_object*)(l_Lake_download___closed__7));
v___x_2392_ = l_Nat_reprFast(v_fst_2325_);
v___x_2393_ = lean_string_append(v___x_2391_, v___x_2392_);
lean_dec_ref(v___x_2392_);
v___x_2394_ = ((lean_object*)(l_Lake_download___closed__8));
v___x_2395_ = lean_string_append(v___x_2393_, v___x_2394_);
v___y_2378_ = v_a_2389_;
v___y_2379_ = v___x_2395_;
goto v___jp_2377_;
}
else
{
lean_dec(v_fst_2325_);
v___y_2378_ = v_a_2389_;
v___y_2379_ = v___x_2386_;
goto v___jp_2377_;
}
}
}
else
{
lean_object* v___x_2406_; lean_object* v___x_2407_; uint8_t v___x_2408_; 
v___x_2406_ = lean_string_utf8_byte_size(v_stderr_2360_);
v___x_2407_ = lean_unsigned_to_nat(0u);
v___x_2408_ = lean_nat_dec_eq(v___x_2406_, v___x_2407_);
if (v___x_2408_ == 0)
{
lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; uint8_t v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___x_2409_ = ((lean_object*)(l_Lake_logLeanOutput___closed__3));
v___x_2410_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2410_, 0, v_stderr_2360_);
lean_ctor_set(v___x_2410_, 1, v___x_2407_);
lean_ctor_set(v___x_2410_, 2, v___x_2406_);
v___x_2411_ = l_String_Slice_trimAscii(v___x_2410_);
v___x_2412_ = l_String_Slice_toString(v___x_2411_);
lean_dec_ref(v___x_2411_);
v___x_2413_ = lean_string_append(v___x_2409_, v___x_2412_);
lean_dec_ref(v___x_2412_);
v___x_2414_ = 0;
v___x_2415_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2415_, 0, v___x_2413_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*1, v___x_2414_);
v___x_2416_ = lean_array_push(v_a_2324_, v___x_2415_);
v_a_2329_ = v___x_2416_;
goto v___jp_2328_;
}
else
{
lean_dec_ref(v_stderr_2360_);
v_a_2329_ = v_a_2324_;
goto v___jp_2328_;
}
}
v___jp_2328_:
{
lean_object* v___x_2330_; uint8_t v___x_2331_; 
v___x_2330_ = lean_unsigned_to_nat(300u);
v___x_2331_ = lean_nat_dec_le(v___x_2330_, v_fst_2325_);
if (v___x_2331_ == 0)
{
lean_dec(v_snd_2327_);
lean_dec(v_fst_2325_);
lean_dec_ref(v_url_2274_);
v___y_2296_ = v_a_2329_;
goto v___jp_2295_;
}
else
{
lean_object* v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = lean_unsigned_to_nat(400u);
v___x_2333_ = lean_nat_dec_lt(v_fst_2325_, v___x_2332_);
if (v___x_2333_ == 0)
{
lean_dec(v_snd_2327_);
lean_dec(v_fst_2325_);
lean_dec_ref(v_url_2274_);
v___y_2296_ = v_a_2329_;
goto v___jp_2295_;
}
else
{
uint8_t v___x_2334_; 
lean_dec_ref(v_check_2279_);
lean_dec_ref(v_file_2275_);
v___x_2334_ = lean_unbox(v_snd_2327_);
lean_dec(v_snd_2327_);
if (v___x_2334_ == 0)
{
lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; uint8_t v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2335_ = ((lean_object*)(l_Lake_download___closed__0));
v___x_2336_ = lean_string_append(v_url_2274_, v___x_2335_);
v___x_2337_ = l_Nat_reprFast(v_fst_2325_);
v___x_2338_ = lean_string_append(v___x_2336_, v___x_2337_);
lean_dec_ref(v___x_2337_);
v___x_2339_ = ((lean_object*)(l_Lake_download___closed__1));
v___x_2340_ = lean_string_append(v___x_2338_, v___x_2339_);
v___x_2341_ = 3;
v___x_2342_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2342_, 0, v___x_2340_);
lean_ctor_set_uint8(v___x_2342_, sizeof(void*)*1, v___x_2341_);
v___x_2343_ = lean_array_get_size(v_a_2329_);
v___x_2344_ = lean_array_push(v_a_2329_, v___x_2342_);
v_a_2291_ = v___x_2343_;
v_a_2292_ = v___x_2344_;
goto v___jp_2290_;
}
else
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; uint8_t v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; 
v___x_2345_ = ((lean_object*)(l_Lake_download___closed__2));
v___x_2346_ = lean_string_append(v_url_2274_, v___x_2345_);
v___x_2347_ = l_Nat_reprFast(v_fst_2325_);
v___x_2348_ = lean_string_append(v___x_2346_, v___x_2347_);
lean_dec_ref(v___x_2347_);
v___x_2349_ = ((lean_object*)(l_Lake_download___closed__3));
v___x_2350_ = lean_string_append(v___x_2348_, v___x_2349_);
v___x_2351_ = l_Lake_CacheToken_cmdVar;
v___x_2352_ = lean_string_append(v___x_2350_, v___x_2351_);
v___x_2353_ = ((lean_object*)(l_Lake_download___closed__4));
v___x_2354_ = lean_string_append(v___x_2352_, v___x_2353_);
v___x_2355_ = 3;
v___x_2356_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2356_, 0, v___x_2354_);
lean_ctor_set_uint8(v___x_2356_, sizeof(void*)*1, v___x_2355_);
v___x_2357_ = lean_array_get_size(v_a_2329_);
v___x_2358_ = lean_array_push(v_a_2329_, v___x_2356_);
v_a_2291_ = v___x_2357_;
v_a_2292_ = v___x_2358_;
goto v___jp_2290_;
}
}
}
}
v___jp_2361_:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; uint8_t v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2365_ = ((lean_object*)(l_Lake_download___closed__5));
v___x_2366_ = lean_string_append(v___x_2365_, v_val_2364_);
lean_dec_ref(v_val_2364_);
v___x_2367_ = ((lean_object*)(l_Lake_download___closed__6));
v___x_2368_ = lean_string_append(v___x_2366_, v___x_2367_);
v___x_2369_ = lean_uint32_to_nat(v_exitCode_2359_);
v___x_2370_ = l_Nat_reprFast(v___x_2369_);
v___x_2371_ = lean_string_append(v___x_2368_, v___x_2370_);
lean_dec_ref(v___x_2370_);
v___x_2372_ = lean_string_append(v___x_2371_, v___y_2362_);
lean_dec_ref(v___y_2362_);
v___x_2373_ = 3;
v___x_2374_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2374_, 0, v___x_2372_);
lean_ctor_set_uint8(v___x_2374_, sizeof(void*)*1, v___x_2373_);
v___x_2375_ = lean_array_get_size(v___y_2363_);
v___x_2376_ = lean_array_push(v___y_2363_, v___x_2374_);
v_a_2291_ = v___x_2375_;
v_a_2292_ = v___x_2376_;
goto v___jp_2290_;
}
v___jp_2377_:
{
lean_object* v___x_2380_; lean_object* v___x_2381_; 
v___x_2380_ = ((lean_object*)(l_Lake_download___lam__1___closed__9));
v___x_2381_ = lean_io_getenv(v___x_2380_);
if (lean_obj_tag(v___x_2381_) == 0)
{
lean_object* v___x_2382_; 
v___x_2382_ = ((lean_object*)(l_Lake_download___lam__1___closed__10));
v___y_2362_ = v___y_2379_;
v___y_2363_ = v___y_2378_;
v_val_2364_ = v___x_2382_;
goto v___jp_2361_;
}
else
{
lean_object* v_val_2383_; 
v_val_2383_ = lean_ctor_get(v___x_2381_, 0);
lean_inc(v_val_2383_);
lean_dec_ref_known(v___x_2381_, 1);
v___y_2362_ = v___y_2379_;
v___y_2363_ = v___y_2378_;
v_val_2364_ = v_val_2383_;
goto v___jp_2361_;
}
}
}
else
{
lean_object* v_a_2417_; lean_object* v_a_2418_; 
lean_dec_ref(v_check_2279_);
lean_dec_ref(v_file_2275_);
lean_dec_ref(v_url_2274_);
v_a_2417_ = lean_ctor_get(v___x_2321_, 0);
lean_inc(v_a_2417_);
v_a_2418_ = lean_ctor_get(v___x_2321_, 1);
lean_inc(v_a_2418_);
lean_dec_ref_known(v___x_2321_, 2);
v_a_2291_ = v_a_2417_;
v_a_2292_ = v_a_2418_;
goto v___jp_2290_;
}
v___jp_2290_:
{
lean_object* v___x_2293_; lean_object* v_a_2294_; 
v___x_2293_ = l_Lake_download___lam__0(v_a_2289_, v_a_2292_);
lean_dec(v_a_2289_);
v_a_2294_ = lean_ctor_get(v___x_2293_, 1);
lean_inc(v_a_2294_);
lean_dec_ref(v___x_2293_);
v_a_2284_ = v_a_2291_;
v_a_2285_ = v_a_2294_;
goto v___jp_2283_;
}
v___jp_2295_:
{
lean_object* v___x_2297_; 
lean_inc(v_a_2289_);
v___x_2297_ = lean_apply_3(v_check_2279_, v_a_2289_, v___y_2296_, lean_box(0));
if (lean_obj_tag(v___x_2297_) == 0)
{
lean_object* v_a_2298_; lean_object* v___x_2299_; 
v_a_2298_ = lean_ctor_get(v___x_2297_, 1);
lean_inc(v_a_2298_);
lean_dec_ref_known(v___x_2297_, 2);
v___x_2299_ = lean_io_rename(v_a_2289_, v_file_2275_);
lean_dec_ref(v_file_2275_);
if (lean_obj_tag(v___x_2299_) == 0)
{
lean_object* v_a_2300_; lean_object* v___x_2301_; lean_object* v_a_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2309_; 
v_a_2300_ = lean_ctor_get(v___x_2299_, 0);
lean_inc(v_a_2300_);
lean_dec_ref_known(v___x_2299_, 1);
v___x_2301_ = l_Lake_download___lam__0(v_a_2289_, v_a_2298_);
lean_dec(v_a_2289_);
v_a_2302_ = lean_ctor_get(v___x_2301_, 1);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2309_ == 0)
{
lean_object* v_unused_2310_; 
v_unused_2310_ = lean_ctor_get(v___x_2301_, 0);
lean_dec(v_unused_2310_);
v___x_2304_ = v___x_2301_;
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_a_2302_);
lean_dec(v___x_2301_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v___x_2307_; 
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 0, v_a_2300_);
v___x_2307_ = v___x_2304_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_a_2300_);
lean_ctor_set(v_reuseFailAlloc_2308_, 1, v_a_2302_);
v___x_2307_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
return v___x_2307_;
}
}
}
else
{
lean_object* v_a_2311_; lean_object* v___x_2312_; uint8_t v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; 
v_a_2311_ = lean_ctor_get(v___x_2299_, 0);
lean_inc(v_a_2311_);
lean_dec_ref_known(v___x_2299_, 1);
v___x_2312_ = lean_io_error_to_string(v_a_2311_);
v___x_2313_ = 3;
v___x_2314_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2314_, 0, v___x_2312_);
lean_ctor_set_uint8(v___x_2314_, sizeof(void*)*1, v___x_2313_);
v___x_2315_ = lean_array_get_size(v_a_2298_);
v___x_2316_ = lean_array_push(v_a_2298_, v___x_2314_);
v_a_2291_ = v___x_2315_;
v_a_2292_ = v___x_2316_;
goto v___jp_2290_;
}
}
else
{
lean_object* v_a_2317_; lean_object* v_a_2318_; 
lean_dec_ref(v_file_2275_);
v_a_2317_ = lean_ctor_get(v___x_2297_, 0);
lean_inc(v_a_2317_);
v_a_2318_ = lean_ctor_get(v___x_2297_, 1);
lean_inc(v_a_2318_);
lean_dec_ref_known(v___x_2297_, 2);
v_a_2291_ = v_a_2317_;
v_a_2292_ = v_a_2318_;
goto v___jp_2290_;
}
}
}
else
{
lean_object* v_a_2419_; lean_object* v___x_2420_; uint8_t v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; 
lean_dec_ref(v_limits_2280_);
lean_dec_ref(v_check_2279_);
lean_dec(v_maxFileSize_x3f_2278_);
lean_dec_ref(v_headers_2276_);
lean_dec_ref(v_file_2275_);
lean_dec_ref(v_url_2274_);
v_a_2419_ = lean_ctor_get(v___x_2288_, 0);
lean_inc(v_a_2419_);
lean_dec_ref_known(v___x_2288_, 1);
v___x_2420_ = lean_io_error_to_string(v_a_2419_);
v___x_2421_ = 3;
v___x_2422_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2422_, 0, v___x_2420_);
lean_ctor_set_uint8(v___x_2422_, sizeof(void*)*1, v___x_2421_);
v___x_2423_ = lean_array_get_size(v_a_2281_);
v___x_2424_ = lean_array_push(v_a_2281_, v___x_2422_);
v___x_2425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2423_);
lean_ctor_set(v___x_2425_, 1, v___x_2424_);
return v___x_2425_;
}
}
else
{
lean_object* v_a_2426_; lean_object* v___x_2427_; uint8_t v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
lean_dec_ref(v_limits_2280_);
lean_dec_ref(v_check_2279_);
lean_dec(v_maxFileSize_x3f_2278_);
lean_dec_ref(v_headers_2276_);
lean_dec_ref(v_file_2275_);
lean_dec_ref(v_url_2274_);
v_a_2426_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_a_2426_);
lean_dec_ref_known(v___x_2287_, 1);
v___x_2427_ = lean_io_error_to_string(v_a_2426_);
v___x_2428_ = 3;
v___x_2429_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2429_, 0, v___x_2427_);
lean_ctor_set_uint8(v___x_2429_, sizeof(void*)*1, v___x_2428_);
v___x_2430_ = lean_array_get_size(v_a_2281_);
v___x_2431_ = lean_array_push(v_a_2281_, v___x_2429_);
v___x_2432_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2432_, 0, v___x_2430_);
lean_ctor_set(v___x_2432_, 1, v___x_2431_);
return v___x_2432_;
}
v___jp_2283_:
{
lean_object* v___x_2286_; 
v___x_2286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2286_, 0, v_a_2284_);
lean_ctor_set(v___x_2286_, 1, v_a_2285_);
return v___x_2286_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_download___boxed(lean_object* v_url_2433_, lean_object* v_file_2434_, lean_object* v_headers_2435_, lean_object* v_cacheToken_2436_, lean_object* v_maxFileSize_x3f_2437_, lean_object* v_check_2438_, lean_object* v_limits_2439_, lean_object* v_a_2440_, lean_object* v_a_2441_){
_start:
{
uint8_t v_cacheToken_boxed_2442_; lean_object* v_res_2443_; 
v_cacheToken_boxed_2442_ = lean_unbox(v_cacheToken_2436_);
v_res_2443_ = l_Lake_download(v_url_2433_, v_file_2434_, v_headers_2435_, v_cacheToken_boxed_2442_, v_maxFileSize_x3f_2437_, v_check_2438_, v_limits_2439_, v_a_2440_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l_Lake_untar(lean_object* v_file_2448_, lean_object* v_dir_2449_, uint8_t v_gzip_2450_, lean_object* v_a_2451_){
_start:
{
lean_object* v_opts_2454_; lean_object* v___y_2455_; lean_object* v___x_2476_; 
lean_inc_ref(v_dir_2449_);
v___x_2476_ = l_IO_FS_createDirAll(v_dir_2449_);
if (lean_obj_tag(v___x_2476_) == 0)
{
lean_dec_ref_known(v___x_2476_, 1);
if (v_gzip_2450_ == 0)
{
lean_object* v___x_2477_; 
v___x_2477_ = ((lean_object*)(l_Lake_untar___closed__2));
v_opts_2454_ = v___x_2477_;
v___y_2455_ = v_a_2451_;
goto v___jp_2453_;
}
else
{
lean_object* v___x_2478_; 
v___x_2478_ = ((lean_object*)(l_Lake_untar___closed__3));
v_opts_2454_ = v___x_2478_;
v___y_2455_ = v_a_2451_;
goto v___jp_2453_;
}
}
else
{
lean_object* v_a_2479_; lean_object* v___x_2480_; uint8_t v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
lean_dec_ref(v_dir_2449_);
lean_dec_ref(v_file_2448_);
v_a_2479_ = lean_ctor_get(v___x_2476_, 0);
lean_inc(v_a_2479_);
lean_dec_ref_known(v___x_2476_, 1);
v___x_2480_ = lean_io_error_to_string(v_a_2479_);
v___x_2481_ = 3;
v___x_2482_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2482_, 0, v___x_2480_);
lean_ctor_set_uint8(v___x_2482_, sizeof(void*)*1, v___x_2481_);
v___x_2483_ = lean_array_get_size(v_a_2451_);
v___x_2484_ = lean_array_push(v_a_2451_, v___x_2482_);
v___x_2485_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2483_);
lean_ctor_set(v___x_2485_, 1, v___x_2484_);
return v___x_2485_;
}
v___jp_2453_:
{
lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; uint8_t v___x_2469_; uint8_t v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2456_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2457_ = ((lean_object*)(l_Lake_untar___closed__0));
v___x_2458_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2459_ = ((lean_object*)(l_Lake_untar___closed__1));
v___x_2460_ = lean_unsigned_to_nat(5u);
v___x_2461_ = lean_mk_empty_array_with_capacity(v___x_2460_);
lean_inc_ref(v_opts_2454_);
v___x_2462_ = lean_array_push(v___x_2461_, v_opts_2454_);
v___x_2463_ = lean_array_push(v___x_2462_, v___x_2458_);
v___x_2464_ = lean_array_push(v___x_2463_, v_file_2448_);
v___x_2465_ = lean_array_push(v___x_2464_, v___x_2459_);
v___x_2466_ = lean_array_push(v___x_2465_, v_dir_2449_);
v___x_2467_ = lean_box(0);
v___x_2468_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___x_2469_ = 1;
v___x_2470_ = 0;
v___x_2471_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2471_, 0, v___x_2456_);
lean_ctor_set(v___x_2471_, 1, v___x_2457_);
lean_ctor_set(v___x_2471_, 2, v___x_2466_);
lean_ctor_set(v___x_2471_, 3, v___x_2467_);
lean_ctor_set(v___x_2471_, 4, v___x_2468_);
lean_ctor_set_uint8(v___x_2471_, sizeof(void*)*5, v___x_2469_);
lean_ctor_set_uint8(v___x_2471_, sizeof(void*)*5 + 1, v___x_2470_);
v___x_2472_ = lean_unsigned_to_nat(8u);
v___x_2473_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_2472_);
lean_dec(v___x_2473_);
v___x_2474_ = l_Lake_proc(v___x_2471_, v___x_2469_, v___x_2467_, v___x_2469_, v___y_2455_);
v___x_2475_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v___x_2474_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_untar___boxed(lean_object* v_file_2486_, lean_object* v_dir_2487_, lean_object* v_gzip_2488_, lean_object* v_a_2489_, lean_object* v_a_2490_){
_start:
{
uint8_t v_gzip_boxed_2491_; lean_object* v_res_2492_; 
v_gzip_boxed_2491_ = lean_unbox(v_gzip_2488_);
v_res_2492_ = l_Lake_untar(v_file_2486_, v_dir_2487_, v_gzip_boxed_2491_, v_a_2489_);
return v_res_2492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(lean_object* v_as_2494_, size_t v_sz_2495_, size_t v_i_2496_, lean_object* v_b_2497_, lean_object* v___y_2498_){
_start:
{
uint8_t v___x_2500_; 
v___x_2500_ = lean_usize_dec_lt(v_i_2496_, v_sz_2495_);
if (v___x_2500_ == 0)
{
lean_object* v___x_2501_; 
v___x_2501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2501_, 0, v_b_2497_);
lean_ctor_set(v___x_2501_, 1, v___y_2498_);
return v___x_2501_;
}
else
{
lean_object* v_a_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; size_t v___x_2506_; size_t v___x_2507_; 
v_a_2502_ = lean_array_uget_borrowed(v_as_2494_, v_i_2496_);
v___x_2503_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___closed__0));
v___x_2504_ = lean_string_append(v___x_2503_, v_a_2502_);
v___x_2505_ = lean_array_push(v_b_2497_, v___x_2504_);
v___x_2506_ = ((size_t)1ULL);
v___x_2507_ = lean_usize_add(v_i_2496_, v___x_2506_);
v_i_2496_ = v___x_2507_;
v_b_2497_ = v___x_2505_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0___boxed(lean_object* v_as_2509_, lean_object* v_sz_2510_, lean_object* v_i_2511_, lean_object* v_b_2512_, lean_object* v___y_2513_, lean_object* v___y_2514_){
_start:
{
size_t v_sz_boxed_2515_; size_t v_i_boxed_2516_; lean_object* v_res_2517_; 
v_sz_boxed_2515_ = lean_unbox_usize(v_sz_2510_);
lean_dec(v_sz_2510_);
v_i_boxed_2516_ = lean_unbox_usize(v_i_2511_);
lean_dec(v_i_2511_);
v_res_2517_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(v_as_2509_, v_sz_boxed_2515_, v_i_boxed_2516_, v_b_2512_, v___y_2513_);
lean_dec_ref(v_as_2509_);
return v_res_2517_;
}
}
static lean_object* _init_l_Lake_tar___closed__1(void){
_start:
{
lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; 
v___x_2519_ = ((lean_object*)(l_Lake_download___lam__1___closed__2));
v___x_2520_ = lean_unsigned_to_nat(5u);
v___x_2521_ = lean_mk_empty_array_with_capacity(v___x_2520_);
v___x_2522_ = lean_array_push(v___x_2521_, v___x_2519_);
return v___x_2522_;
}
}
static lean_object* _init_l_Lake_tar___closed__10(void){
_start:
{
lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2540_ = ((lean_object*)(l_Lake_tar___closed__9));
v___x_2541_ = ((lean_object*)(l_Lake_tar___closed__8));
v___x_2542_ = lean_array_push(v___x_2541_, v___x_2540_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Lake_tar(lean_object* v_dir_2543_, lean_object* v_file_2544_, uint8_t v_gzip_2545_, lean_object* v_excludePaths_2546_, lean_object* v_a_2547_){
_start:
{
lean_object* v___y_2550_; uint8_t v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2556_; lean_object* v_args_2562_; lean_object* v___y_2563_; lean_object* v___x_2593_; 
lean_inc_ref(v_file_2544_);
v___x_2593_ = l_Lake_createParentDirs(v_file_2544_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v___x_2594_; 
lean_dec_ref_known(v___x_2593_, 1);
v___x_2594_ = ((lean_object*)(l_Lake_tar___closed__8));
if (v_gzip_2545_ == 0)
{
v_args_2562_ = v___x_2594_;
v___y_2563_ = v_a_2547_;
goto v___jp_2561_;
}
else
{
lean_object* v___x_2595_; 
v___x_2595_ = lean_obj_once(&l_Lake_tar___closed__10, &l_Lake_tar___closed__10_once, _init_l_Lake_tar___closed__10);
v_args_2562_ = v___x_2595_;
v___y_2563_ = v_a_2547_;
goto v___jp_2561_;
}
}
else
{
lean_object* v_a_2596_; lean_object* v___x_2597_; uint8_t v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; 
lean_dec_ref(v_file_2544_);
lean_dec_ref(v_dir_2543_);
v_a_2596_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2596_);
lean_dec_ref_known(v___x_2593_, 1);
v___x_2597_ = lean_io_error_to_string(v_a_2596_);
v___x_2598_ = 3;
v___x_2599_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2599_, 0, v___x_2597_);
lean_ctor_set_uint8(v___x_2599_, sizeof(void*)*1, v___x_2598_);
v___x_2600_ = lean_array_get_size(v_a_2547_);
v___x_2601_ = lean_array_push(v_a_2547_, v___x_2599_);
v___x_2602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2602_, 0, v___x_2600_);
lean_ctor_set(v___x_2602_, 1, v___x_2601_);
return v___x_2602_;
}
v___jp_2549_:
{
uint8_t v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2557_ = 0;
lean_inc_ref(v___y_2556_);
lean_inc(v___y_2554_);
lean_inc_ref(v___y_2555_);
lean_inc_ref(v___y_2550_);
v___x_2558_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2558_, 0, v___y_2550_);
lean_ctor_set(v___x_2558_, 1, v___y_2555_);
lean_ctor_set(v___x_2558_, 2, v___y_2553_);
lean_ctor_set(v___x_2558_, 3, v___y_2554_);
lean_ctor_set(v___x_2558_, 4, v___y_2556_);
lean_ctor_set_uint8(v___x_2558_, sizeof(void*)*5, v___y_2551_);
lean_ctor_set_uint8(v___x_2558_, sizeof(void*)*5 + 1, v___x_2557_);
v___x_2559_ = lean_box(0);
v___x_2560_ = l_Lake_proc(v___x_2558_, v___y_2551_, v___x_2559_, v___x_2557_, v___y_2552_);
return v___x_2560_;
}
v___jp_2561_:
{
size_t v_sz_2564_; size_t v___x_2565_; lean_object* v___x_2566_; 
v_sz_2564_ = lean_array_size(v_excludePaths_2546_);
v___x_2565_ = ((size_t)0ULL);
lean_inc_ref(v_args_2562_);
v___x_2566_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_tar_spec__0(v_excludePaths_2546_, v_sz_2564_, v___x_2565_, v_args_2562_, v___y_2563_);
if (lean_obj_tag(v___x_2566_) == 0)
{
lean_object* v_a_2567_; lean_object* v_a_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; uint8_t v___x_2580_; uint8_t v___x_2581_; 
v_a_2567_ = lean_ctor_get(v___x_2566_, 0);
lean_inc(v_a_2567_);
v_a_2568_ = lean_ctor_get(v___x_2566_, 1);
lean_inc(v_a_2568_);
lean_dec_ref_known(v___x_2566_, 2);
v___x_2569_ = ((lean_object*)(l_Lake_compileLeanIR___closed__0));
v___x_2570_ = ((lean_object*)(l_Lake_untar___closed__0));
v___x_2571_ = ((lean_object*)(l_Lake_untar___closed__1));
v___x_2572_ = ((lean_object*)(l_Lake_tar___closed__0));
v___x_2573_ = lean_obj_once(&l_Lake_tar___closed__1, &l_Lake_tar___closed__1_once, _init_l_Lake_tar___closed__1);
v___x_2574_ = lean_array_push(v___x_2573_, v_file_2544_);
v___x_2575_ = lean_array_push(v___x_2574_, v___x_2571_);
v___x_2576_ = lean_array_push(v___x_2575_, v_dir_2543_);
v___x_2577_ = lean_array_push(v___x_2576_, v___x_2572_);
v___x_2578_ = l_Array_append___redArg(v_a_2567_, v___x_2577_);
lean_dec_ref(v___x_2577_);
v___x_2579_ = lean_box(0);
v___x_2580_ = l_System_Platform_isOSX;
v___x_2581_ = 1;
if (v___x_2580_ == 0)
{
lean_object* v___x_2582_; 
v___x_2582_ = ((lean_object*)(l_Lake_compileLeanModule___closed__5));
v___y_2550_ = v___x_2569_;
v___y_2551_ = v___x_2581_;
v___y_2552_ = v_a_2568_;
v___y_2553_ = v___x_2578_;
v___y_2554_ = v___x_2579_;
v___y_2555_ = v___x_2570_;
v___y_2556_ = v___x_2582_;
goto v___jp_2549_;
}
else
{
lean_object* v___x_2583_; 
v___x_2583_ = ((lean_object*)(l_Lake_tar___closed__6));
v___y_2550_ = v___x_2569_;
v___y_2551_ = v___x_2581_;
v___y_2552_ = v_a_2568_;
v___y_2553_ = v___x_2578_;
v___y_2554_ = v___x_2579_;
v___y_2555_ = v___x_2570_;
v___y_2556_ = v___x_2583_;
goto v___jp_2549_;
}
}
else
{
lean_object* v_a_2584_; lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
lean_dec_ref(v_file_2544_);
lean_dec_ref(v_dir_2543_);
v_a_2584_ = lean_ctor_get(v___x_2566_, 0);
v_a_2585_ = lean_ctor_get(v___x_2566_, 1);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2566_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2587_ = v___x_2566_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_inc(v_a_2584_);
lean_dec(v___x_2566_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_a_2584_);
lean_ctor_set(v_reuseFailAlloc_2591_, 1, v_a_2585_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
return v___x_2590_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_tar___boxed(lean_object* v_dir_2603_, lean_object* v_file_2604_, lean_object* v_gzip_2605_, lean_object* v_excludePaths_2606_, lean_object* v_a_2607_, lean_object* v_a_2608_){
_start:
{
uint8_t v_gzip_boxed_2609_; lean_object* v_res_2610_; 
v_gzip_boxed_2609_ = lean_unbox(v_gzip_2605_);
v_res_2610_ = l_Lake_tar(v_dir_2603_, v_file_2604_, v_gzip_boxed_2609_, v_excludePaths_2606_, v_a_2607_);
lean_dec_ref(v_excludePaths_2606_);
return v_res_2610_;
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
