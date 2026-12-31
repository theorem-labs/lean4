// Lean compiler output
// Module: Lake.CLI.Check
// Imports: public import Lake.Check.Axioms public import Lake.Check.Compare public import Lake.Config.InstallPath public import Lake.Util.Exit public import Lean.Data.Json.FromToJson import Lean.Environment import Lean.Replay import Init.Data.String.Search import Init.Data.String.TakeDrop import Init.Data.ToString.Macro import Init.System.IO import Init.System.Platform import Lake.Util.Proc import Std.Internal.UV.System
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
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
extern lean_object* l_Lake_panicGuardVar;
extern uint8_t l_System_Platform_isWindows;
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_read(lean_object*, size_t);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_io_create_tempfile();
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_uv_os_tmpdir();
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_String_compare___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_stream_of_handle(lean_object*);
lean_object* l_LeanExport_parseStream(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lake_Check_usedAxioms(lean_object*);
lean_object* l_Lake_Check_compareAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Check_checkAxioms(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
extern lean_object* l_System_FilePath_exeExtension;
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* lean_io_create_dir(lean_object*);
lean_object* l_String_toName(lean_object*);
extern uint8_t l_System_Platform_isLinux;
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_noSandbox_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_noSandbox_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_path_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_path_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ofNat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_instDecidableEqModuleKind(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instDecidableEqModuleKind___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "_private.Lake.CLI.Check.0.Lake.Check.ModuleKind.check"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "_private.Lake.CLI.Check.0.Lake.Check.ModuleKind.solution"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__2_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__2_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "_private.Lake.CLI.Check.0.Lake.Check.ModuleKind.challenge"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__4_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__4_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__5_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind___closed__0_value;
LEAN_EXPORT uint64_t l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash___boxed(lean_object*);
static const lean_closure_object l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getExternalKernels(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getExternalKernels___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getTheoremNames(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getTheoremNames___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getDefinitionNames(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getDefinitionNames___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getProjectDir(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getProjectDir___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLeanPrefix(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLeanPrefix___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLakeHome(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLakeHome___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getChallengeModule(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getChallengeModule___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getSolutionModule(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getSolutionModule___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLegalAxioms(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLegalAxioms___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "which"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__1_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`lake "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` needs `"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 310, .m_capacity = 310, .m_length = 309, .m_data = "` to sandbox the code it checks, and it was not found.\n\n  Install `bubblewrap` from your distribution and put `bwrap` on PATH, or set\n  COMPARATOR_BWRAP to its full path. It needs either unprivileged user\n  namespaces or a `bwrap` installed setuid root, which is how distributions\n  that disable them ship it."};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--tmpfs"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--ro-bind"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--bind"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--setenv"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "/home"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__1_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__8_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--chdir"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__10 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__10_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "/root"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__12 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__12_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "/run/user"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__15 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__15_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/tmp"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__16 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__16_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "--dir"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__17 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__17_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "/tmp/home"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__18 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__18_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--unshare-all"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__20 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__20_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--die-with-parent"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__21 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__21_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--new-session"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__22 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__22_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__0_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__18_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__20_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__21_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__22_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__23 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__23_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--share-net"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__24 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__24_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__24_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__25 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__25_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "--dev"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__26 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__26_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/dev"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__27 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__27_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--proc"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__28 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__28_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "/proc"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__29 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__29_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--clearenv"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__30 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__30_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-i"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__0_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Child exited with "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "LEAN_PATH="};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATH="};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "`lake env` did not report the project's search path"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Resolving dependencies"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lake"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "env"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__4_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__4_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_ABORT_ON_PANIC"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__8_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__9_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__9_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__15 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__15_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "resolve-deps"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__0_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__1_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/run"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/var"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__1_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__0_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__1_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__2_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths___closed__2_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard();
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "check"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__0_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__1_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__19_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "LAKE_CHECK_EXPORT"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__3_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_REMOTE_EXEC_LAZY"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__6_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__6_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__7_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__5_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__7_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__8_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__4_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__8_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Building and exporting"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Building "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "build"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__2_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__2_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__3_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__0_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__0_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Exporting "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " from "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "noda"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Error while interacting with "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " kernel"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " kernel: "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "use_stdin"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__3_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " kernel rejected the solution"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " exited with "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = " kernel accepts the solution"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__7_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__3_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__8_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__9_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "export_file_path"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__10 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__10_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "permitted_axioms"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "unpermitted_axiom_hard_error"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__12 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__12_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__12_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__8_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__13 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__13_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "num_threads"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__14 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__14_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "nat_extension"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__18 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__18_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__19 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__19_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__18_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__19_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__20 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__20_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "string_extension"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__21 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__21_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__21_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__19_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__22 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__22_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__22_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__23 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__23_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__20_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__23_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__24 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__24_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Running "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " kernel on solution"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--silent"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--from-export"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean default"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runKernels(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runKernels___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sub"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(9, 137, 41, 185, 216, 152, 145, 196)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__5_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(124, 230, 50, 167, 103, 237, 136, 198)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pow"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__7_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(155, 64, 52, 77, 166, 227, 131, 174)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "gcd"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__9_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(57, 94, 240, 174, 21, 113, 54, 0)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "div"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__11 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__11_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(67, 67, 214, 176, 223, 68, 36, 94)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mod"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__13 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__13_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__13_value),LEAN_SCALAR_PTR_LITERAL(244, 133, 16, 0, 168, 19, 182, 179)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "beq"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__15 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__15_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__15_value),LEAN_SCALAR_PTR_LITERAL(58, 27, 161, 98, 177, 242, 252, 86)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ble"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__17 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__17_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__17_value),LEAN_SCALAR_PTR_LITERAL(18, 188, 15, 95, 29, 42, 30, 33)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "land"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__19 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__19_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__19_value),LEAN_SCALAR_PTR_LITERAL(188, 247, 118, 195, 143, 11, 83, 131)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lor"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__21 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__21_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__21_value),LEAN_SCALAR_PTR_LITERAL(189, 20, 242, 236, 1, 249, 227, 248)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "xor"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__23 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__23_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__23_value),LEAN_SCALAR_PTR_LITERAL(42, 157, 235, 85, 27, 16, 17, 168)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "shiftLeft"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__25 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__25_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__25_value),LEAN_SCALAR_PTR_LITERAL(85, 136, 172, 27, 109, 172, 80, 195)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "shiftRight"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__27 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__27_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__27_value),LEAN_SCALAR_PTR_LITERAL(119, 176, 216, 253, 49, 85, 187, 63)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__30 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__30_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__30_value),LEAN_SCALAR_PTR_LITERAL(118, 246, 177, 142, 179, 9, 199, 233)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__32 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__32_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__33 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__33_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__32_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__33_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__35 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__35_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__35_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__36 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__36_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "eagerReduce"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__37 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__37_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__37_value),LEAN_SCALAR_PTR_LITERAL(238, 243, 67, 12, 220, 84, 120, 222)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__38 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__38_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__39 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__39_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__40 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__40_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__41 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__41_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__29_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__41_value),LEAN_SCALAR_PTR_LITERAL(118, 80, 194, 26, 119, 145, 0, 103)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__32_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__43 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__43_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "optParam"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__44 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__44_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__44_value),LEAN_SCALAR_PTR_LITERAL(140, 160, 223, 165, 16, 51, 54, 209)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__45 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__45_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "autoParam"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__46 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__46_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__46_value),LEAN_SCALAR_PTR_LITERAL(140, 161, 241, 39, 119, 172, 48, 112)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__47 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__47_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "semiOutParam"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__48 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__48_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__48_value),LEAN_SCALAR_PTR_LITERAL(141, 187, 140, 108, 143, 232, 13, 120)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__49 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__49_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "outParam"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__50 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__50_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__50_value),LEAN_SCALAR_PTR_LITERAL(209, 153, 87, 30, 57, 250, 25, 29)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__51 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__51_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*26, .m_other = 0, .m_tag = 246}, .m_size = 26, .m_capacity = 26, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__2_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__4_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__6_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__8_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__10_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__12_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__14_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__16_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__18_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__20_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__22_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__24_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__26_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__28_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__31_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__34_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__36_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__38_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__39_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__40_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__42_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__43_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__45_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__47_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__49_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__51_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__52 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__52_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg();
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sound"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__2_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__2_value),LEAN_SCALAR_PTR_LITERAL(255, 255, 230, 69, 40, 79, 199, 28)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__4_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__41_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__6_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__6_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__8_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__4_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__5_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__7_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__9_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__10 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__10_value;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Your solution is okay!"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__0_value;
static const lean_closure_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__1 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "challenge_module"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__0 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__0_value;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__1 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__1_value;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Check"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__2 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__2_value;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Config"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__3 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__3_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value_aux_0),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 121, 61, 181, 100, 226, 26, 39)}};
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value_aux_1),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 253, 238, 39, 237, 240, 148, 33)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__4 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__4_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__5;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__6 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__6_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__7;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(21, 239, 122, 143, 156, 150, 119, 228)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__8 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__8_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__9;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__10;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__11 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__11_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__12;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "solution_module"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__13 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__13_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__13_value),LEAN_SCALAR_PTR_LITERAL(196, 97, 97, 57, 150, 39, 125, 168)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__14 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__14_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__15;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__16;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__17;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "theorem_names"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__18 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__18_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__18_value),LEAN_SCALAR_PTR_LITERAL(74, 45, 230, 82, 200, 194, 22, 200)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__19 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__19_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__20;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__21;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__22;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "definition_names"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__23 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__23_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__23_value),LEAN_SCALAR_PTR_LITERAL(142, 234, 197, 41, 94, 48, 219, 189)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__24 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__24_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__25;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__26;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__27;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11_value),LEAN_SCALAR_PTR_LITERAL(67, 66, 102, 170, 71, 166, 115, 173)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__28 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__28_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__29;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__30;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__31;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "enable_nanoda"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__32 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__32_value;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "enable_nanoda\?"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__33 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__33_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__33_value),LEAN_SCALAR_PTR_LITERAL(38, 150, 13, 192, 149, 235, 179, 231)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__34 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__34_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__35;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__36;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__37;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "external_kernels"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__38 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__38_value;
static const lean_string_object l_Lake_Check_instFromJsonConfig_fromJson___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "external_kernels\?"};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__39 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__39_value;
static const lean_ctor_object l_Lake_Check_instFromJsonConfig_fromJson___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__39_value),LEAN_SCALAR_PTR_LITERAL(141, 143, 112, 163, 13, 61, 174, 161)}};
static const lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__40 = (const lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__40_value;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__41;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__42;
static lean_once_cell_t l_Lake_Check_instFromJsonConfig_fromJson___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instFromJsonConfig_fromJson___closed__43;
LEAN_EXPORT lean_object* l_Lake_Check_instFromJsonConfig_fromJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_instFromJsonConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_instFromJsonConfig_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Check_instFromJsonConfig___closed__0 = (const lean_object*)&l_Lake_Check_instFromJsonConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Check_instFromJsonConfig = (const lean_object*)&l_Lake_Check_instFromJsonConfig___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_Check_instToJsonConfig_toJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4_spec__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3(lean_object*, lean_object*);
static const lean_array_object l_Lake_Check_instToJsonConfig_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Check_instToJsonConfig_toJson___closed__0 = (const lean_object*)&l_Lake_Check_instToJsonConfig_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_instToJsonConfig_toJson(lean_object*);
static const lean_closure_object l_Lake_Check_instToJsonConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_instToJsonConfig_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Check_instToJsonConfig___closed__0 = (const lean_object*)&l_Lake_Check_instToJsonConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Check_instToJsonConfig = (const lean_object*)&l_Lake_Check_instToJsonConfig___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_Check_instReprConfig_repr_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3_value;
static lean_once_cell_t l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4;
static lean_once_cell_t l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5;
static const lean_ctor_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__2_value)}};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__7_value;
static const lean_string_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__8_value;
static const lean_ctor_object l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__8_value)}};
static const lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__9 = (const lean_object*)&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__9_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__1_value;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9(lean_object*, lean_object*);
static const lean_ctor_object l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__0_value)}};
static const lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__0_value;
static lean_once_cell_t l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1;
static lean_once_cell_t l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2;
static const lean_ctor_object l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1_value)}};
static const lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg(lean_object*);
static const lean_string_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeMap.ofList "};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Check_instReprConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__0_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__2_value;
static const lean_string_object l_Lake_Check_instReprConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__3_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__3_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__4 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__2_value),((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__5_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__6;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__13_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__7 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__7_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__8;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__18_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__10;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__23_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__11 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__33_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__13 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__13_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__14;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instFromJsonConfig_fromJson___closed__39_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__16;
static const lean_string_object l_Lake_Check_instReprConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__18;
static lean_once_cell_t l_Lake_Check_instReprConfig_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__19;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lake_Check_instReprConfig_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__17_value)}};
static const lean_object* l_Lake_Check_instReprConfig_repr___redArg___closed__21 = (const lean_object*)&l_Lake_Check_instReprConfig_repr___redArg___closed__21_value;
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_instReprConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_instReprConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Check_instReprConfig___closed__0 = (const lean_object*)&l_Lake_Check_instReprConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Check_instReprConfig = (const lean_object*)&l_Lake_Check_instReprConfig___closed__0_value;
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "lake-manifest.json"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "' has no `lake-manifest.json`, and `lake "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 115, .m_capacity = 115, .m_length = 114, .m_data = "` resolves dependencies inside a sandbox that cannot write to the project directory. Run `lake build` there first."};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean paranoid"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "leanchecker-paranoid"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lean4lean"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--import"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nanoda"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "nanoda_bin"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "con-leche"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "con-ron"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "`: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' does not exist"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' is a directory"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1;
static lean_once_cell_t l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leanexport"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanchecker"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "git"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__2_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "` needs `env` on PATH to build inside the sandbox"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "` needs `git` on PATH to build inside the sandbox"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "` sandboxes the code it checks with `bwrap`, which needs Linux namespaces."};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__6 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "COMPARATOR_BWRAP"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__7 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__7_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "bwrap"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__8 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__8_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "WARNING: Sandbox disabled, this run is not trustworthy."};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__9 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` kernel `"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "` was not found"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` has an empty command"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__5_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "cannot use `enable_nanoda` and `external_kernels` at the same time; register nanoda in the list instead"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4_value_aux_0),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 246, 154, 249, 193, 98, 251, 55)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__1_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__4_value),((lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3_value)}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__5 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__5_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms___closed__5_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Axiom '"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "' is not permitted; it is used by '"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__0_value;
static const lean_array_object l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__1 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Uses axioms: "};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__2 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Uses no axioms"};
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__3 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_CLI_Check_0__Lake_Check_checkProject___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___closed__0 = (const lean_object*)&l___private_Lake_CLI_Check_0__Lake_Check_checkProject___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1;
static lean_once_cell_t l_Lake_Check_runComparator___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_runComparator___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Check_runComparator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "malformed configuration in '"};
static const lean_object* l_Lake_Check_runComparator___closed__0 = (const lean_object*)&l_Lake_Check_runComparator___closed__0_value;
static const lean_string_object l_Lake_Check_runComparator___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_Check_runComparator___closed__1 = (const lean_object*)&l_Lake_Check_runComparator___closed__1_value;
static const lean_string_object l_Lake_Check_runComparator___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "comparator"};
static const lean_object* l_Lake_Check_runComparator___closed__2 = (const lean_object*)&l_Lake_Check_runComparator___closed__2_value;
static const lean_string_object l_Lake_Check_runComparator___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "--challenge-from-export"};
static const lean_object* l_Lake_Check_runComparator___closed__3 = (const lean_object*)&l_Lake_Check_runComparator___closed__3_value;
static const lean_string_object l_Lake_Check_runComparator___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "--solution-from-export"};
static const lean_object* l_Lake_Check_runComparator___closed__4 = (const lean_object*)&l_Lake_Check_runComparator___closed__4_value;
static const lean_string_object l_Lake_Check_runComparator___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "nothing to check: the configuration names no theorems or definitions"};
static const lean_object* l_Lake_Check_runComparator___closed__5 = (const lean_object*)&l_Lake_Check_runComparator___closed__5_value;
static const lean_string_object l_Lake_Check_runComparator___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "could not read the configuration: "};
static const lean_object* l_Lake_Check_runComparator___closed__6 = (const lean_object*)&l_Lake_Check_runComparator___closed__6_value;
static const lean_string_object l_Lake_Check_runComparator___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "comparator.json"};
static const lean_object* l_Lake_Check_runComparator___closed__7 = (const lean_object*)&l_Lake_Check_runComparator___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_Check_runComparator(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runCheck(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runCheck___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
return v_k_6_;
}
else
{
lean_object* v_path_7_; lean_object* v___x_8_; 
v_path_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_path_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_path_7_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_noSandbox_elim___redArg(lean_object* v_t_21_, lean_object* v_noSandbox_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(v_t_21_, v_noSandbox_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_noSandbox_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_noSandbox_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(v_t_25_, v_noSandbox_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_path_elim___redArg(lean_object* v_t_29_, lean_object* v_path_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(v_t_29_, v_path_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_path_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_path_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l___private_Lake_CLI_Check_0__Lake_Check_SandboxLocation_ctorElim___redArg(v_t_33_, v_path_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorIdx___impl(uint8_t v_x_37_){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = lean_box(v_x_37_);
v___x_39_ = lean_obj_tag_nat(v___x_38_);
lean_dec(v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorIdx___impl___boxed(lean_object* v_x_40_){
_start:
{
uint8_t v_x_4__boxed_41_; lean_object* v_res_42_; 
v_x_4__boxed_41_ = lean_unbox(v_x_40_);
v_res_42_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorIdx___impl(v_x_4__boxed_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___redArg(lean_object* v_k_43_){
_start:
{
lean_inc(v_k_43_);
return v_k_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___redArg___boxed(lean_object* v_k_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___redArg(v_k_44_);
lean_dec(v_k_44_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim(lean_object* v_motive_46_, lean_object* v_ctorIdx_47_, uint8_t v_t_48_, lean_object* v_h_49_, lean_object* v_k_50_){
_start:
{
lean_inc(v_k_50_);
return v_k_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim___boxed(lean_object* v_motive_51_, lean_object* v_ctorIdx_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_k_55_){
_start:
{
uint8_t v_t_boxed_56_; lean_object* v_res_57_; 
v_t_boxed_56_ = lean_unbox(v_t_53_);
v_res_57_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ctorElim(v_motive_51_, v_ctorIdx_52_, v_t_boxed_56_, v_h_54_, v_k_55_);
lean_dec(v_k_55_);
lean_dec(v_ctorIdx_52_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___redArg(lean_object* v_check_58_){
_start:
{
lean_inc(v_check_58_);
return v_check_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___redArg___boxed(lean_object* v_check_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___redArg(v_check_59_);
lean_dec(v_check_59_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim(lean_object* v_motive_61_, uint8_t v_t_62_, lean_object* v_h_63_, lean_object* v_check_64_){
_start:
{
lean_inc(v_check_64_);
return v_check_64_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim___boxed(lean_object* v_motive_65_, lean_object* v_t_66_, lean_object* v_h_67_, lean_object* v_check_68_){
_start:
{
uint8_t v_t_boxed_69_; lean_object* v_res_70_; 
v_t_boxed_69_ = lean_unbox(v_t_66_);
v_res_70_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_check_elim(v_motive_65_, v_t_boxed_69_, v_h_67_, v_check_68_);
lean_dec(v_check_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___redArg(lean_object* v_solution_71_){
_start:
{
lean_inc(v_solution_71_);
return v_solution_71_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___redArg___boxed(lean_object* v_solution_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___redArg(v_solution_72_);
lean_dec(v_solution_72_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim(lean_object* v_motive_74_, uint8_t v_t_75_, lean_object* v_h_76_, lean_object* v_solution_77_){
_start:
{
lean_inc(v_solution_77_);
return v_solution_77_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim___boxed(lean_object* v_motive_78_, lean_object* v_t_79_, lean_object* v_h_80_, lean_object* v_solution_81_){
_start:
{
uint8_t v_t_boxed_82_; lean_object* v_res_83_; 
v_t_boxed_82_ = lean_unbox(v_t_79_);
v_res_83_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_solution_elim(v_motive_78_, v_t_boxed_82_, v_h_80_, v_solution_81_);
lean_dec(v_solution_81_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___redArg(lean_object* v_challenge_84_){
_start:
{
lean_inc(v_challenge_84_);
return v_challenge_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___redArg___boxed(lean_object* v_challenge_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___redArg(v_challenge_85_);
lean_dec(v_challenge_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim(lean_object* v_motive_87_, uint8_t v_t_88_, lean_object* v_h_89_, lean_object* v_challenge_90_){
_start:
{
lean_inc(v_challenge_90_);
return v_challenge_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim___boxed(lean_object* v_motive_91_, lean_object* v_t_92_, lean_object* v_h_93_, lean_object* v_challenge_94_){
_start:
{
uint8_t v_t_boxed_95_; lean_object* v_res_96_; 
v_t_boxed_95_ = lean_unbox(v_t_92_);
v_res_96_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_challenge_elim(v_motive_91_, v_t_boxed_95_, v_h_93_, v_challenge_94_);
lean_dec(v_challenge_94_);
return v_res_96_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ofNat(lean_object* v_n_97_){
_start:
{
lean_object* v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lean_nat_dec_le(v_n_97_, v___x_98_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_unsigned_to_nat(1u);
v___x_101_ = lean_nat_dec_le(v_n_97_, v___x_100_);
if (v___x_101_ == 0)
{
uint8_t v___x_102_; 
v___x_102_ = 2;
return v___x_102_;
}
else
{
uint8_t v___x_103_; 
v___x_103_ = 1;
return v___x_103_;
}
}
else
{
uint8_t v___x_104_; 
v___x_104_ = 0;
return v___x_104_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ofNat___boxed(lean_object* v_n_105_){
_start:
{
uint8_t v_res_106_; lean_object* v_r_107_; 
v_res_106_ = l___private_Lake_CLI_Check_0__Lake_Check_ModuleKind_ofNat(v_n_105_);
lean_dec(v_n_105_);
v_r_107_ = lean_box(v_res_106_);
return v_r_107_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_instDecidableEqModuleKind(uint8_t v_x_108_, uint8_t v_y_109_){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v___x_114_; 
v___x_110_ = lean_box(v_x_108_);
v___x_111_ = lean_obj_tag_nat(v___x_110_);
lean_dec(v___x_110_);
v___x_112_ = lean_box(v_y_109_);
v___x_113_ = lean_obj_tag_nat(v___x_112_);
lean_dec(v___x_112_);
v___x_114_ = lean_nat_dec_eq(v___x_111_, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instDecidableEqModuleKind___boxed(lean_object* v_x_115_, lean_object* v_y_116_){
_start:
{
uint8_t v_x_23__boxed_117_; uint8_t v_y_24__boxed_118_; uint8_t v_res_119_; lean_object* v_r_120_; 
v_x_23__boxed_117_ = lean_unbox(v_x_115_);
v_y_24__boxed_118_ = lean_unbox(v_y_116_);
v_res_119_ = l___private_Lake_CLI_Check_0__Lake_Check_instDecidableEqModuleKind(v_x_23__boxed_117_, v_y_24__boxed_118_);
v_r_120_ = lean_box(v_res_119_);
return v_r_120_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6(void){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(2u);
v___x_131_ = lean_nat_to_int(v___x_130_);
return v___x_131_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7(void){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lean_unsigned_to_nat(1u);
v___x_133_ = lean_nat_to_int(v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr(uint8_t v_x_134_, lean_object* v_prec_135_){
_start:
{
lean_object* v___y_137_; lean_object* v___y_144_; lean_object* v___y_151_; 
switch(v_x_134_)
{
case 0:
{
lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = lean_unsigned_to_nat(1024u);
v___x_158_ = lean_nat_dec_le(v___x_157_, v_prec_135_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; 
v___x_159_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6);
v___y_137_ = v___x_159_;
goto v___jp_136_;
}
else
{
lean_object* v___x_160_; 
v___x_160_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7);
v___y_137_ = v___x_160_;
goto v___jp_136_;
}
}
case 1:
{
lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_161_ = lean_unsigned_to_nat(1024u);
v___x_162_ = lean_nat_dec_le(v___x_161_, v_prec_135_);
if (v___x_162_ == 0)
{
lean_object* v___x_163_; 
v___x_163_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6);
v___y_144_ = v___x_163_;
goto v___jp_143_;
}
else
{
lean_object* v___x_164_; 
v___x_164_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7);
v___y_144_ = v___x_164_;
goto v___jp_143_;
}
}
default: 
{
lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_165_ = lean_unsigned_to_nat(1024u);
v___x_166_ = lean_nat_dec_le(v___x_165_, v_prec_135_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; 
v___x_167_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__6);
v___y_151_ = v___x_167_;
goto v___jp_150_;
}
else
{
lean_object* v___x_168_; 
v___x_168_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7, &l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__7);
v___y_151_ = v___x_168_;
goto v___jp_150_;
}
}
}
v___jp_136_:
{
lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_138_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__1));
lean_inc(v___y_137_);
v___x_139_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_139_, 0, v___y_137_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
v___x_140_ = 0;
v___x_141_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_141_, 0, v___x_139_);
lean_ctor_set_uint8(v___x_141_, sizeof(void*)*1, v___x_140_);
v___x_142_ = l_Repr_addAppParen(v___x_141_, v_prec_135_);
return v___x_142_;
}
v___jp_143_:
{
lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_145_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__3));
lean_inc(v___y_144_);
v___x_146_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_146_, 0, v___y_144_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
v___x_147_ = 0;
v___x_148_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_148_, 0, v___x_146_);
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*1, v___x_147_);
v___x_149_ = l_Repr_addAppParen(v___x_148_, v_prec_135_);
return v___x_149_;
}
v___jp_150_:
{
lean_object* v___x_152_; lean_object* v___x_153_; uint8_t v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_152_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___closed__5));
lean_inc(v___y_151_);
v___x_153_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_153_, 0, v___y_151_);
lean_ctor_set(v___x_153_, 1, v___x_152_);
v___x_154_ = 0;
v___x_155_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_155_, 0, v___x_153_);
lean_ctor_set_uint8(v___x_155_, sizeof(void*)*1, v___x_154_);
v___x_156_ = l_Repr_addAppParen(v___x_155_, v_prec_135_);
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr___boxed(lean_object* v_x_169_, lean_object* v_prec_170_){
_start:
{
uint8_t v_x_171__boxed_171_; lean_object* v_res_172_; 
v_x_171__boxed_171_ = lean_unbox(v_x_169_);
v_res_172_ = l___private_Lake_CLI_Check_0__Lake_Check_instReprModuleKind_repr(v_x_171__boxed_171_, v_prec_170_);
lean_dec(v_prec_170_);
return v_res_172_;
}
}
LEAN_EXPORT uint64_t l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(uint8_t v_x_175_){
_start:
{
switch(v_x_175_)
{
case 0:
{
uint64_t v___x_176_; 
v___x_176_ = 0ULL;
return v___x_176_;
}
case 1:
{
uint64_t v___x_177_; 
v___x_177_ = 1ULL;
return v___x_177_;
}
default: 
{
uint64_t v___x_178_; 
v___x_178_ = 2ULL;
return v___x_178_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash___boxed(lean_object* v_x_179_){
_start:
{
uint8_t v_x_40__boxed_180_; uint64_t v_res_181_; lean_object* v_r_182_; 
v_x_40__boxed_180_ = lean_unbox(v_x_179_);
v_res_181_ = l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(v_x_40__boxed_180_);
v_r_182_ = lean_box_uint64(v_res_181_);
return v_r_182_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getExternalKernels(lean_object* v_a_185_){
_start:
{
lean_object* v_externalKernels_187_; lean_object* v___x_188_; 
v_externalKernels_187_ = lean_ctor_get(v_a_185_, 15);
lean_inc(v_externalKernels_187_);
v___x_188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_188_, 0, v_externalKernels_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getExternalKernels___boxed(lean_object* v_a_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l___private_Lake_CLI_Check_0__Lake_Check_getExternalKernels(v_a_189_);
lean_dec_ref(v_a_189_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getTheoremNames(lean_object* v_a_192_){
_start:
{
lean_object* v_theoremNames_194_; lean_object* v___x_195_; 
v_theoremNames_194_ = lean_ctor_get(v_a_192_, 3);
lean_inc_ref(v_theoremNames_194_);
v___x_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_195_, 0, v_theoremNames_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getTheoremNames___boxed(lean_object* v_a_196_, lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l___private_Lake_CLI_Check_0__Lake_Check_getTheoremNames(v_a_196_);
lean_dec_ref(v_a_196_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getDefinitionNames(lean_object* v_a_199_){
_start:
{
lean_object* v_definitionNames_201_; lean_object* v___x_202_; 
v_definitionNames_201_ = lean_ctor_get(v_a_199_, 4);
lean_inc_ref(v_definitionNames_201_);
v___x_202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_202_, 0, v_definitionNames_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getDefinitionNames___boxed(lean_object* v_a_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l___private_Lake_CLI_Check_0__Lake_Check_getDefinitionNames(v_a_203_);
lean_dec_ref(v_a_203_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getProjectDir(lean_object* v_a_206_){
_start:
{
lean_object* v_projectDir_208_; lean_object* v___x_209_; 
v_projectDir_208_ = lean_ctor_get(v_a_206_, 0);
lean_inc_ref(v_projectDir_208_);
v___x_209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_209_, 0, v_projectDir_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getProjectDir___boxed(lean_object* v_a_210_, lean_object* v_a_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l___private_Lake_CLI_Check_0__Lake_Check_getProjectDir(v_a_210_);
lean_dec_ref(v_a_210_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLeanPrefix(lean_object* v_a_213_){
_start:
{
lean_object* v_leanPrefix_215_; lean_object* v___x_216_; 
v_leanPrefix_215_ = lean_ctor_get(v_a_213_, 6);
lean_inc_ref(v_leanPrefix_215_);
v___x_216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_216_, 0, v_leanPrefix_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLeanPrefix___boxed(lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l___private_Lake_CLI_Check_0__Lake_Check_getLeanPrefix(v_a_217_);
lean_dec_ref(v_a_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLakeHome(lean_object* v_a_220_){
_start:
{
lean_object* v_lakeHome_222_; lean_object* v___x_223_; 
v_lakeHome_222_ = lean_ctor_get(v_a_220_, 11);
lean_inc_ref(v_lakeHome_222_);
v___x_223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_223_, 0, v_lakeHome_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLakeHome___boxed(lean_object* v_a_224_, lean_object* v_a_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l___private_Lake_CLI_Check_0__Lake_Check_getLakeHome(v_a_224_);
lean_dec_ref(v_a_224_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getChallengeModule(lean_object* v_a_227_){
_start:
{
lean_object* v_challengeModule_229_; lean_object* v___x_230_; 
v_challengeModule_229_ = lean_ctor_get(v_a_227_, 1);
lean_inc(v_challengeModule_229_);
v___x_230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_230_, 0, v_challengeModule_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getChallengeModule___boxed(lean_object* v_a_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l___private_Lake_CLI_Check_0__Lake_Check_getChallengeModule(v_a_231_);
lean_dec_ref(v_a_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getSolutionModule(lean_object* v_a_234_){
_start:
{
lean_object* v_solutionModule_236_; lean_object* v___x_237_; 
v_solutionModule_236_ = lean_ctor_get(v_a_234_, 2);
lean_inc(v_solutionModule_236_);
v___x_237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_237_, 0, v_solutionModule_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getSolutionModule___boxed(lean_object* v_a_238_, lean_object* v_a_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l___private_Lake_CLI_Check_0__Lake_Check_getSolutionModule(v_a_238_);
lean_dec_ref(v_a_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLegalAxioms(lean_object* v_a_241_){
_start:
{
lean_object* v_legalAxioms_243_; lean_object* v___x_244_; 
v_legalAxioms_243_ = lean_ctor_get(v_a_241_, 5);
lean_inc_ref(v_legalAxioms_243_);
v___x_244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_244_, 0, v_legalAxioms_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_getLegalAxioms___boxed(lean_object* v_a_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Lake_CLI_Check_0__Lake_Check_getLegalAxioms(v_a_245_);
lean_dec_ref(v_a_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe(lean_object* v_exe_253_){
_start:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; uint8_t v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_255_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0));
v___x_256_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__1));
v___x_257_ = lean_unsigned_to_nat(1u);
v___x_258_ = lean_mk_empty_array_with_capacity(v___x_257_);
v___x_259_ = lean_array_push(v___x_258_, v_exe_253_);
v___x_260_ = lean_box(0);
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__2));
v___x_263_ = 1;
v___x_264_ = 0;
v___x_265_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_265_, 0, v___x_255_);
lean_ctor_set(v___x_265_, 1, v___x_256_);
lean_ctor_set(v___x_265_, 2, v___x_259_);
lean_ctor_set(v___x_265_, 3, v___x_260_);
lean_ctor_set(v___x_265_, 4, v___x_262_);
lean_ctor_set_uint8(v___x_265_, sizeof(void*)*5, v___x_263_);
lean_ctor_set_uint8(v___x_265_, sizeof(void*)*5 + 1, v___x_264_);
v___x_266_ = l_Lake_outputProc(v___x_265_, v___x_260_, v___x_263_);
lean_dec_ref_known(v___x_265_, 5);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v_a_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_291_; 
v_a_267_ = lean_ctor_get(v___x_266_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_266_);
if (v_isSharedCheck_291_ == 0)
{
v___x_269_ = v___x_266_;
v_isShared_270_ = v_isSharedCheck_291_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_a_267_);
lean_dec(v___x_266_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_291_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
uint32_t v_exitCode_271_; lean_object* v_stdout_272_; uint32_t v___x_273_; uint8_t v___x_274_; 
v_exitCode_271_ = lean_ctor_get_uint32(v_a_267_, sizeof(void*)*2);
v_stdout_272_ = lean_ctor_get(v_a_267_, 0);
lean_inc_ref(v_stdout_272_);
lean_dec(v_a_267_);
v___x_273_ = 0;
v___x_274_ = lean_uint32_dec_eq(v_exitCode_271_, v___x_273_);
if (v___x_274_ == 0)
{
lean_object* v___x_276_; 
lean_dec_ref(v_stdout_272_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 0, v___x_260_);
v___x_276_ = v___x_269_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_260_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
else
{
lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_278_ = lean_string_utf8_byte_size(v_stdout_272_);
v___x_279_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_279_, 0, v_stdout_272_);
lean_ctor_set(v___x_279_, 1, v___x_261_);
lean_ctor_set(v___x_279_, 2, v___x_278_);
v___x_280_ = l_String_Slice_trimAscii(v___x_279_);
v___x_281_ = l_String_Slice_toString(v___x_280_);
lean_dec_ref(v___x_280_);
v___x_282_ = lean_string_utf8_byte_size(v___x_281_);
v___x_283_ = lean_nat_dec_eq(v___x_282_, v___x_261_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; lean_object* v___x_286_; 
v___x_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_284_, 0, v___x_281_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 0, v___x_284_);
v___x_286_ = v___x_269_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
else
{
lean_object* v___x_289_; 
lean_dec_ref(v___x_281_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 0, v___x_260_);
v___x_289_ = v___x_269_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_260_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
}
else
{
lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_298_; 
v_isSharedCheck_298_ = !lean_is_exclusive(v___x_266_);
if (v_isSharedCheck_298_ == 0)
{
lean_object* v_unused_299_; 
v_unused_299_ = lean_ctor_get(v___x_266_, 0);
lean_dec(v_unused_299_);
v___x_293_ = v___x_266_;
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
else
{
lean_dec(v___x_266_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_296_; 
if (v_isShared_294_ == 0)
{
lean_ctor_set_tag(v___x_293_, 0);
lean_ctor_set(v___x_293_, 0, v___x_260_);
v___x_296_ = v___x_293_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v___x_260_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_whichExe___boxed(lean_object* v_exe_300_, lean_object* v_a_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v_exe_300_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError(lean_object* v_cmd_306_, lean_object* v_exe_307_){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_308_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_309_ = lean_string_append(v___x_308_, v_cmd_306_);
v___x_310_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__1));
v___x_311_ = lean_string_append(v___x_309_, v___x_310_);
v___x_312_ = lean_string_append(v___x_311_, v_exe_307_);
v___x_313_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__2));
v___x_314_ = lean_string_append(v___x_312_, v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___boxed(lean_object* v_cmd_315_, lean_object* v_exe_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError(v_cmd_315_, v_exe_316_);
lean_dec_ref(v_exe_316_);
lean_dec_ref(v_cmd_315_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1(lean_object* v_as_318_, size_t v_sz_319_, size_t v_i_320_, lean_object* v_b_321_){
_start:
{
lean_object* v_a_324_; uint8_t v___x_328_; 
v___x_328_ = lean_usize_dec_lt(v_i_320_, v_sz_319_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; 
v___x_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_329_, 0, v_b_321_);
return v___x_329_;
}
else
{
lean_object* v_a_330_; lean_object* v___x_331_; 
v_a_330_ = lean_array_uget_borrowed(v_as_318_, v_i_320_);
v___x_331_ = lean_io_getenv(v_a_330_);
if (lean_obj_tag(v___x_331_) == 1)
{
lean_object* v_val_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_val_332_ = lean_ctor_get(v___x_331_, 0);
lean_inc(v_val_332_);
lean_dec_ref_known(v___x_331_, 1);
lean_inc(v_a_330_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v_a_330_);
lean_ctor_set(v___x_333_, 1, v_val_332_);
v___x_334_ = lean_array_push(v_b_321_, v___x_333_);
v_a_324_ = v___x_334_;
goto v___jp_323_;
}
else
{
lean_dec(v___x_331_);
v_a_324_ = v_b_321_;
goto v___jp_323_;
}
}
v___jp_323_:
{
size_t v___x_325_; size_t v___x_326_; 
v___x_325_ = ((size_t)1ULL);
v___x_326_ = lean_usize_add(v_i_320_, v___x_325_);
v_i_320_ = v___x_326_;
v_b_321_ = v_a_324_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1___boxed(lean_object* v_as_335_, lean_object* v_sz_336_, lean_object* v_i_337_, lean_object* v_b_338_, lean_object* v___y_339_){
_start:
{
size_t v_sz_boxed_340_; size_t v_i_boxed_341_; lean_object* v_res_342_; 
v_sz_boxed_340_ = lean_unbox_usize(v_sz_336_);
lean_dec(v_sz_336_);
v_i_boxed_341_ = lean_unbox_usize(v_i_337_);
lean_dec(v_i_337_);
v_res_342_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1(v_as_335_, v_sz_boxed_340_, v_i_boxed_341_, v_b_338_);
lean_dec_ref(v_as_335_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0(lean_object* v_fst_343_, lean_object* v_as_344_, size_t v_i_345_, size_t v_stop_346_, lean_object* v_b_347_){
_start:
{
lean_object* v___y_349_; uint8_t v___x_353_; 
v___x_353_ = lean_usize_dec_eq(v_i_345_, v_stop_346_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v_fst_355_; uint8_t v___x_356_; 
v___x_354_ = lean_array_uget_borrowed(v_as_344_, v_i_345_);
v_fst_355_ = lean_ctor_get(v___x_354_, 0);
v___x_356_ = lean_string_dec_eq(v_fst_355_, v_fst_343_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; 
lean_inc(v___x_354_);
v___x_357_ = lean_array_push(v_b_347_, v___x_354_);
v___y_349_ = v___x_357_;
goto v___jp_348_;
}
else
{
v___y_349_ = v_b_347_;
goto v___jp_348_;
}
}
else
{
return v_b_347_;
}
v___jp_348_:
{
size_t v___x_350_; size_t v___x_351_; 
v___x_350_ = ((size_t)1ULL);
v___x_351_ = lean_usize_add(v_i_345_, v___x_350_);
v_i_345_ = v___x_351_;
v_b_347_ = v___y_349_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0___boxed(lean_object* v_fst_358_, lean_object* v_as_359_, lean_object* v_i_360_, lean_object* v_stop_361_, lean_object* v_b_362_){
_start:
{
size_t v_i_boxed_363_; size_t v_stop_boxed_364_; lean_object* v_res_365_; 
v_i_boxed_363_ = lean_unbox_usize(v_i_360_);
lean_dec(v_i_360_);
v_stop_boxed_364_ = lean_unbox_usize(v_stop_361_);
lean_dec(v_stop_361_);
v_res_365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0(v_fst_358_, v_as_359_, v_i_boxed_363_, v_stop_boxed_364_, v_b_362_);
lean_dec_ref(v_as_359_);
lean_dec_ref(v_fst_358_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2(lean_object* v_as_368_, size_t v_sz_369_, size_t v_i_370_, lean_object* v_b_371_){
_start:
{
lean_object* v_a_374_; uint8_t v___x_378_; 
v___x_378_ = lean_usize_dec_lt(v_i_370_, v_sz_369_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; 
v___x_379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_379_, 0, v_b_371_);
return v___x_379_;
}
else
{
lean_object* v_a_380_; lean_object* v_fst_381_; lean_object* v_snd_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_400_; 
v_a_380_ = lean_array_uget(v_as_368_, v_i_370_);
v_fst_381_ = lean_ctor_get(v_a_380_, 0);
v_snd_382_ = lean_ctor_get(v_a_380_, 1);
v_isSharedCheck_400_ = !lean_is_exclusive(v_a_380_);
if (v_isSharedCheck_400_ == 0)
{
v___x_384_ = v_a_380_;
v_isShared_385_ = v_isSharedCheck_400_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_snd_382_);
lean_inc(v_fst_381_);
lean_dec(v_a_380_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_400_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v___y_387_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_array_get_size(v_b_371_);
v___x_395_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___closed__0));
v___x_396_ = lean_nat_dec_lt(v___x_393_, v___x_394_);
if (v___x_396_ == 0)
{
lean_dec_ref(v_b_371_);
v___y_387_ = v___x_395_;
goto v___jp_386_;
}
else
{
size_t v___x_397_; size_t v___x_398_; lean_object* v___x_399_; 
v___x_397_ = ((size_t)0ULL);
v___x_398_ = lean_usize_of_nat(v___x_394_);
v___x_399_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__0(v_fst_381_, v_b_371_, v___x_397_, v___x_398_, v___x_395_);
lean_dec_ref(v_b_371_);
v___y_387_ = v___x_399_;
goto v___jp_386_;
}
v___jp_386_:
{
if (lean_obj_tag(v_snd_382_) == 1)
{
lean_object* v_val_388_; lean_object* v___x_390_; 
v_val_388_ = lean_ctor_get(v_snd_382_, 0);
lean_inc(v_val_388_);
lean_dec_ref_known(v_snd_382_, 1);
if (v_isShared_385_ == 0)
{
lean_ctor_set(v___x_384_, 1, v_val_388_);
v___x_390_ = v___x_384_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v_fst_381_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v_val_388_);
v___x_390_ = v_reuseFailAlloc_392_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
lean_object* v___x_391_; 
v___x_391_ = lean_array_push(v___y_387_, v___x_390_);
v_a_374_ = v___x_391_;
goto v___jp_373_;
}
}
else
{
lean_del_object(v___x_384_);
lean_dec(v_snd_382_);
lean_dec(v_fst_381_);
v_a_374_ = v___y_387_;
goto v___jp_373_;
}
}
}
}
v___jp_373_:
{
size_t v___x_375_; size_t v___x_376_; 
v___x_375_ = ((size_t)1ULL);
v___x_376_ = lean_usize_add(v_i_370_, v___x_375_);
v_i_370_ = v___x_376_;
v_b_371_ = v_a_374_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___boxed(lean_object* v_as_401_, lean_object* v_sz_402_, lean_object* v_i_403_, lean_object* v_b_404_, lean_object* v___y_405_){
_start:
{
size_t v_sz_boxed_406_; size_t v_i_boxed_407_; lean_object* v_res_408_; 
v_sz_boxed_406_ = lean_unbox_usize(v_sz_402_);
lean_dec(v_sz_402_);
v_i_boxed_407_ = lean_unbox_usize(v_i_403_);
lean_dec(v_i_403_);
v_res_408_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2(v_as_401_, v_sz_boxed_406_, v_i_boxed_407_, v_b_404_);
lean_dec_ref(v_as_401_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv(lean_object* v_spawnArgs_409_){
_start:
{
lean_object* v_envPass_411_; lean_object* v_envOverride_412_; lean_object* v_env_413_; size_t v_sz_414_; size_t v___x_415_; lean_object* v___x_416_; 
v_envPass_411_ = lean_ctor_get(v_spawnArgs_409_, 2);
v_envOverride_412_ = lean_ctor_get(v_spawnArgs_409_, 3);
v_env_413_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2___closed__0));
v_sz_414_ = lean_array_size(v_envPass_411_);
v___x_415_ = ((size_t)0ULL);
v___x_416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__1(v_envPass_411_, v_sz_414_, v___x_415_, v_env_413_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v_a_417_; size_t v_sz_418_; lean_object* v___x_419_; 
v_a_417_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_a_417_);
lean_dec_ref_known(v___x_416_, 1);
v_sz_418_ = lean_array_size(v_envOverride_412_);
v___x_419_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_sandboxEnv_spec__2(v_envOverride_412_, v_sz_418_, v___x_415_, v_a_417_);
return v___x_419_;
}
else
{
return v___x_416_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv___boxed(lean_object* v_spawnArgs_420_, lean_object* v_a_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv(v_spawnArgs_420_);
lean_dec_ref(v_spawnArgs_420_);
return v_res_422_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1(void){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_424_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0));
v___x_425_ = lean_unsigned_to_nat(2u);
v___x_426_ = lean_mk_empty_array_with_capacity(v___x_425_);
v___x_427_ = lean_array_push(v___x_426_, v___x_424_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3(lean_object* v_as_428_, size_t v_i_429_, size_t v_stop_430_, lean_object* v_b_431_){
_start:
{
uint8_t v___x_432_; 
v___x_432_ = lean_usize_dec_eq(v_i_429_, v_stop_430_);
if (v___x_432_ == 0)
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; size_t v___x_437_; size_t v___x_438_; 
v___x_433_ = lean_array_uget_borrowed(v_as_428_, v_i_429_);
v___x_434_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__1);
lean_inc(v___x_433_);
v___x_435_ = lean_array_push(v___x_434_, v___x_433_);
v___x_436_ = l_Array_append___redArg(v_b_431_, v___x_435_);
lean_dec_ref(v___x_435_);
v___x_437_ = ((size_t)1ULL);
v___x_438_ = lean_usize_add(v_i_429_, v___x_437_);
v_i_429_ = v___x_438_;
v_b_431_ = v___x_436_;
goto _start;
}
else
{
return v_b_431_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___boxed(lean_object* v_as_440_, lean_object* v_i_441_, lean_object* v_stop_442_, lean_object* v_b_443_){
_start:
{
size_t v_i_boxed_444_; size_t v_stop_boxed_445_; lean_object* v_res_446_; 
v_i_boxed_444_ = lean_unbox_usize(v_i_441_);
lean_dec(v_i_441_);
v_stop_boxed_445_ = lean_unbox_usize(v_stop_442_);
lean_dec(v_stop_442_);
v_res_446_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3(v_as_440_, v_i_boxed_444_, v_stop_boxed_445_, v_b_443_);
lean_dec_ref(v_as_440_);
return v_res_446_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1(void){
_start:
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_448_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__0));
v___x_449_ = lean_unsigned_to_nat(3u);
v___x_450_ = lean_mk_empty_array_with_capacity(v___x_449_);
v___x_451_ = lean_array_push(v___x_450_, v___x_448_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2(lean_object* v_as_452_, size_t v_i_453_, size_t v_stop_454_, lean_object* v_b_455_){
_start:
{
uint8_t v___x_456_; 
v___x_456_ = lean_usize_dec_eq(v_i_453_, v_stop_454_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; size_t v___x_462_; size_t v___x_463_; 
v___x_457_ = lean_array_uget_borrowed(v_as_452_, v_i_453_);
v___x_458_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__1);
lean_inc_n(v___x_457_, 2);
v___x_459_ = lean_array_push(v___x_458_, v___x_457_);
v___x_460_ = lean_array_push(v___x_459_, v___x_457_);
v___x_461_ = l_Array_append___redArg(v_b_455_, v___x_460_);
lean_dec_ref(v___x_460_);
v___x_462_ = ((size_t)1ULL);
v___x_463_ = lean_usize_add(v_i_453_, v___x_462_);
v_i_453_ = v___x_463_;
v_b_455_ = v___x_461_;
goto _start;
}
else
{
return v_b_455_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___boxed(lean_object* v_as_465_, lean_object* v_i_466_, lean_object* v_stop_467_, lean_object* v_b_468_){
_start:
{
size_t v_i_boxed_469_; size_t v_stop_boxed_470_; lean_object* v_res_471_; 
v_i_boxed_469_ = lean_unbox_usize(v_i_466_);
lean_dec(v_i_466_);
v_stop_boxed_470_ = lean_unbox_usize(v_stop_467_);
lean_dec(v_stop_467_);
v_res_471_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2(v_as_465_, v_i_boxed_469_, v_stop_boxed_470_, v_b_468_);
lean_dec_ref(v_as_465_);
return v_res_471_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1(void){
_start:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_473_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__0));
v___x_474_ = lean_unsigned_to_nat(3u);
v___x_475_ = lean_mk_empty_array_with_capacity(v___x_474_);
v___x_476_ = lean_array_push(v___x_475_, v___x_473_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1(lean_object* v_as_477_, size_t v_i_478_, size_t v_stop_479_, lean_object* v_b_480_){
_start:
{
uint8_t v___x_481_; 
v___x_481_ = lean_usize_dec_eq(v_i_478_, v_stop_479_);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; size_t v___x_487_; size_t v___x_488_; 
v___x_482_ = lean_array_uget_borrowed(v_as_477_, v_i_478_);
v___x_483_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___closed__1);
lean_inc_n(v___x_482_, 2);
v___x_484_ = lean_array_push(v___x_483_, v___x_482_);
v___x_485_ = lean_array_push(v___x_484_, v___x_482_);
v___x_486_ = l_Array_append___redArg(v_b_480_, v___x_485_);
lean_dec_ref(v___x_485_);
v___x_487_ = ((size_t)1ULL);
v___x_488_ = lean_usize_add(v_i_478_, v___x_487_);
v_i_478_ = v___x_488_;
v_b_480_ = v___x_486_;
goto _start;
}
else
{
return v_b_480_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1___boxed(lean_object* v_as_490_, lean_object* v_i_491_, lean_object* v_stop_492_, lean_object* v_b_493_){
_start:
{
size_t v_i_boxed_494_; size_t v_stop_boxed_495_; lean_object* v_res_496_; 
v_i_boxed_494_ = lean_unbox_usize(v_i_491_);
lean_dec(v_i_491_);
v_stop_boxed_495_ = lean_unbox_usize(v_stop_492_);
lean_dec(v_stop_492_);
v_res_496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1(v_as_490_, v_i_boxed_494_, v_stop_boxed_495_, v_b_493_);
lean_dec_ref(v_as_490_);
return v_res_496_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1(void){
_start:
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_498_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__0));
v___x_499_ = lean_unsigned_to_nat(3u);
v___x_500_ = lean_mk_empty_array_with_capacity(v___x_499_);
v___x_501_ = lean_array_push(v___x_500_, v___x_498_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0(lean_object* v_as_502_, size_t v_i_503_, size_t v_stop_504_, lean_object* v_b_505_){
_start:
{
uint8_t v___x_506_; 
v___x_506_ = lean_usize_dec_eq(v_i_503_, v_stop_504_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; lean_object* v_fst_508_; lean_object* v_snd_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; size_t v___x_514_; size_t v___x_515_; 
v___x_507_ = lean_array_uget_borrowed(v_as_502_, v_i_503_);
v_fst_508_ = lean_ctor_get(v___x_507_, 0);
v_snd_509_ = lean_ctor_get(v___x_507_, 1);
v___x_510_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___closed__1);
lean_inc(v_fst_508_);
v___x_511_ = lean_array_push(v___x_510_, v_fst_508_);
lean_inc(v_snd_509_);
v___x_512_ = lean_array_push(v___x_511_, v_snd_509_);
v___x_513_ = l_Array_append___redArg(v_b_505_, v___x_512_);
lean_dec_ref(v___x_512_);
v___x_514_ = ((size_t)1ULL);
v___x_515_ = lean_usize_add(v_i_503_, v___x_514_);
v_i_503_ = v___x_515_;
v_b_505_ = v___x_513_;
goto _start;
}
else
{
return v_b_505_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0___boxed(lean_object* v_as_517_, lean_object* v_i_518_, lean_object* v_stop_519_, lean_object* v_b_520_){
_start:
{
size_t v_i_boxed_521_; size_t v_stop_boxed_522_; lean_object* v_res_523_; 
v_i_boxed_521_ = lean_unbox_usize(v_i_518_);
lean_dec(v_i_518_);
v_stop_boxed_522_ = lean_unbox_usize(v_stop_519_);
lean_dec(v_stop_519_);
v_res_523_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0(v_as_517_, v_i_boxed_521_, v_stop_boxed_522_, v_b_520_);
lean_dec_ref(v_as_517_);
return v_res_523_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2(void){
_start:
{
lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_526_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2___closed__0));
v___x_527_ = lean_unsigned_to_nat(18u);
v___x_528_ = lean_mk_empty_array_with_capacity(v___x_527_);
v___x_529_ = lean_array_push(v___x_528_, v___x_526_);
return v___x_529_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3(void){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_530_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__0));
v___x_531_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__2);
v___x_532_ = lean_array_push(v___x_531_, v___x_530_);
return v___x_532_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4(void){
_start:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_533_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__0));
v___x_534_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__3);
v___x_535_ = lean_array_push(v___x_534_, v___x_533_);
return v___x_535_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5(void){
_start:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_536_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0));
v___x_537_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__4);
v___x_538_ = lean_array_push(v___x_537_, v___x_536_);
return v___x_538_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6(void){
_start:
{
lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_539_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__1));
v___x_540_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__5);
v___x_541_ = lean_array_push(v___x_540_, v___x_539_);
return v___x_541_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7(void){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_542_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0));
v___x_543_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__6);
v___x_544_ = lean_array_push(v___x_543_, v___x_542_);
return v___x_544_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9(void){
_start:
{
lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_546_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__8));
v___x_547_ = lean_unsigned_to_nat(2u);
v___x_548_ = lean_mk_empty_array_with_capacity(v___x_547_);
v___x_549_ = lean_array_push(v___x_548_, v___x_546_);
return v___x_549_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11(void){
_start:
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_551_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__10));
v___x_552_ = lean_unsigned_to_nat(2u);
v___x_553_ = lean_mk_empty_array_with_capacity(v___x_552_);
v___x_554_ = lean_array_push(v___x_553_, v___x_551_);
return v___x_554_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13(void){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_556_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__12));
v___x_557_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__7);
v___x_558_ = lean_array_push(v___x_557_, v___x_556_);
return v___x_558_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14(void){
_start:
{
lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_559_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0));
v___x_560_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__13);
v___x_561_ = lean_array_push(v___x_560_, v___x_559_);
return v___x_561_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31(void){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_594_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__15));
v___x_595_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__14);
v___x_596_ = lean_array_push(v___x_595_, v___x_594_);
return v___x_596_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32(void){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_597_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3___closed__0));
v___x_598_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__31);
v___x_599_ = lean_array_push(v___x_598_, v___x_597_);
return v___x_599_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33(void){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_600_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__16));
v___x_601_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__32);
v___x_602_ = lean_array_push(v___x_601_, v___x_600_);
return v___x_602_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34(void){
_start:
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
v___x_603_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__17));
v___x_604_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__33);
v___x_605_ = lean_array_push(v___x_604_, v___x_603_);
return v___x_605_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35(void){
_start:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_606_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__18));
v___x_607_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__34);
v___x_608_ = lean_array_push(v___x_607_, v___x_606_);
return v___x_608_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36(void){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_609_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__26));
v___x_610_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__35);
v___x_611_ = lean_array_push(v___x_610_, v___x_609_);
return v___x_611_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37(void){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_612_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__27));
v___x_613_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__36);
v___x_614_ = lean_array_push(v___x_613_, v___x_612_);
return v___x_614_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38(void){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_615_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__28));
v___x_616_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__37);
v___x_617_ = lean_array_push(v___x_616_, v___x_615_);
return v___x_617_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39(void){
_start:
{
lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_618_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__29));
v___x_619_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__38);
v___x_620_ = lean_array_push(v___x_619_, v___x_618_);
return v___x_620_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40(void){
_start:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v_args_623_; 
v___x_621_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__30));
v___x_622_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__39);
v_args_623_ = lean_array_push(v___x_622_, v___x_621_);
return v_args_623_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs(lean_object* v_spawnArgs_624_, lean_object* v_env_625_, lean_object* v_projectDir_626_){
_start:
{
lean_object* v_cmd_627_; lean_object* v_args_628_; lean_object* v_readablePaths_629_; lean_object* v_writablePaths_630_; lean_object* v_tmpfsPaths_631_; uint8_t v_network_632_; lean_object* v_cwd_633_; lean_object* v___y_635_; lean_object* v___y_641_; lean_object* v___y_650_; lean_object* v_args_655_; lean_object* v___x_656_; lean_object* v___y_658_; lean_object* v___y_665_; lean_object* v___y_672_; lean_object* v___x_678_; uint8_t v___x_679_; 
v_cmd_627_ = lean_ctor_get(v_spawnArgs_624_, 0);
lean_inc_ref(v_cmd_627_);
v_args_628_ = lean_ctor_get(v_spawnArgs_624_, 1);
lean_inc_ref(v_args_628_);
v_readablePaths_629_ = lean_ctor_get(v_spawnArgs_624_, 4);
lean_inc_ref(v_readablePaths_629_);
v_writablePaths_630_ = lean_ctor_get(v_spawnArgs_624_, 5);
lean_inc_ref(v_writablePaths_630_);
v_tmpfsPaths_631_ = lean_ctor_get(v_spawnArgs_624_, 6);
lean_inc_ref(v_tmpfsPaths_631_);
v_network_632_ = lean_ctor_get_uint8(v_spawnArgs_624_, sizeof(void*)*8);
v_cwd_633_ = lean_ctor_get(v_spawnArgs_624_, 7);
lean_inc(v_cwd_633_);
lean_dec_ref(v_spawnArgs_624_);
v_args_655_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__40);
v___x_656_ = lean_unsigned_to_nat(0u);
v___x_678_ = lean_array_get_size(v_tmpfsPaths_631_);
v___x_679_ = lean_nat_dec_lt(v___x_656_, v___x_678_);
if (v___x_679_ == 0)
{
lean_dec_ref(v_tmpfsPaths_631_);
v___y_672_ = v_args_655_;
goto v___jp_671_;
}
else
{
size_t v___x_680_; size_t v___x_681_; lean_object* v___x_682_; 
v___x_680_ = ((size_t)0ULL);
v___x_681_ = lean_usize_of_nat(v___x_678_);
v___x_682_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__3(v_tmpfsPaths_631_, v___x_680_, v___x_681_, v_args_655_);
lean_dec_ref(v_tmpfsPaths_631_);
v___y_672_ = v___x_682_;
goto v___jp_671_;
}
v___jp_634_:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_636_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__9);
v___x_637_ = lean_array_push(v___x_636_, v_cmd_627_);
v___x_638_ = l_Array_append___redArg(v___y_635_, v___x_637_);
lean_dec_ref(v___x_637_);
v___x_639_ = l_Array_append___redArg(v___x_638_, v_args_628_);
lean_dec_ref(v_args_628_);
return v___x_639_;
}
v___jp_640_:
{
if (lean_obj_tag(v_cwd_633_) == 1)
{
lean_object* v_val_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; 
lean_dec_ref(v_projectDir_626_);
v_val_642_ = lean_ctor_get(v_cwd_633_, 0);
lean_inc(v_val_642_);
lean_dec_ref_known(v_cwd_633_, 1);
v___x_643_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11);
v___x_644_ = lean_array_push(v___x_643_, v_val_642_);
v___x_645_ = l_Array_append___redArg(v___y_641_, v___x_644_);
lean_dec_ref(v___x_644_);
v___y_635_ = v___x_645_;
goto v___jp_634_;
}
else
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
lean_dec(v_cwd_633_);
v___x_646_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11, &l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__11);
v___x_647_ = lean_array_push(v___x_646_, v_projectDir_626_);
v___x_648_ = l_Array_append___redArg(v___y_641_, v___x_647_);
lean_dec_ref(v___x_647_);
v___y_635_ = v___x_648_;
goto v___jp_634_;
}
}
v___jp_649_:
{
lean_object* v___x_651_; lean_object* v_args_652_; 
v___x_651_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__23));
v_args_652_ = l_Array_append___redArg(v___y_650_, v___x_651_);
if (v_network_632_ == 0)
{
v___y_641_ = v_args_652_;
goto v___jp_640_;
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__25));
v___x_654_ = l_Array_append___redArg(v_args_652_, v___x_653_);
v___y_641_ = v___x_654_;
goto v___jp_640_;
}
}
v___jp_657_:
{
lean_object* v___x_659_; uint8_t v___x_660_; 
v___x_659_ = lean_array_get_size(v_env_625_);
v___x_660_ = lean_nat_dec_lt(v___x_656_, v___x_659_);
if (v___x_660_ == 0)
{
v___y_650_ = v___y_658_;
goto v___jp_649_;
}
else
{
size_t v___x_661_; size_t v___x_662_; lean_object* v___x_663_; 
v___x_661_ = ((size_t)0ULL);
v___x_662_ = lean_usize_of_nat(v___x_659_);
v___x_663_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__0(v_env_625_, v___x_661_, v___x_662_, v___y_658_);
v___y_650_ = v___x_663_;
goto v___jp_649_;
}
}
v___jp_664_:
{
lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_array_get_size(v_writablePaths_630_);
v___x_667_ = lean_nat_dec_lt(v___x_656_, v___x_666_);
if (v___x_667_ == 0)
{
lean_dec_ref(v_writablePaths_630_);
v___y_658_ = v___y_665_;
goto v___jp_657_;
}
else
{
size_t v___x_668_; size_t v___x_669_; lean_object* v___x_670_; 
v___x_668_ = ((size_t)0ULL);
v___x_669_ = lean_usize_of_nat(v___x_666_);
v___x_670_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__1(v_writablePaths_630_, v___x_668_, v___x_669_, v___y_665_);
lean_dec_ref(v_writablePaths_630_);
v___y_658_ = v___x_670_;
goto v___jp_657_;
}
}
v___jp_671_:
{
lean_object* v___x_673_; uint8_t v___x_674_; 
v___x_673_ = lean_array_get_size(v_readablePaths_629_);
v___x_674_ = lean_nat_dec_lt(v___x_656_, v___x_673_);
if (v___x_674_ == 0)
{
lean_dec_ref(v_readablePaths_629_);
v___y_665_ = v___y_672_;
goto v___jp_664_;
}
else
{
size_t v___x_675_; size_t v___x_676_; lean_object* v___x_677_; 
v___x_675_ = ((size_t)0ULL);
v___x_676_ = lean_usize_of_nat(v___x_673_);
v___x_677_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs_spec__2(v_readablePaths_629_, v___x_675_, v___x_676_, v___y_672_);
lean_dec_ref(v_readablePaths_629_);
v___y_665_ = v___x_677_;
goto v___jp_664_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___boxed(lean_object* v_spawnArgs_683_, lean_object* v_env_684_, lean_object* v_projectDir_685_){
_start:
{
lean_object* v_res_686_; 
v_res_686_ = l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs(v_spawnArgs_683_, v_env_684_, v_projectDir_685_);
lean_dec_ref(v_env_684_);
return v_res_686_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1(void){
_start:
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_688_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__0));
v___x_689_ = lean_unsigned_to_nat(2u);
v___x_690_ = lean_mk_empty_array_with_capacity(v___x_689_);
v___x_691_ = lean_array_push(v___x_690_, v___x_688_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(lean_object* v_spawnArgs_692_, lean_object* v_a_693_){
_start:
{
lean_object* v_whichSandbox_695_; 
v_whichSandbox_695_ = lean_ctor_get(v_a_693_, 9);
if (lean_obj_tag(v_whichSandbox_695_) == 0)
{
lean_object* v_projectDir_696_; lean_object* v___x_697_; lean_object* v_cmd_698_; lean_object* v_args_699_; lean_object* v_envOverride_700_; lean_object* v_cwd_701_; lean_object* v___y_703_; 
v_projectDir_696_ = lean_ctor_get(v_a_693_, 0);
v___x_697_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0));
v_cmd_698_ = lean_ctor_get(v_spawnArgs_692_, 0);
lean_inc_ref(v_cmd_698_);
v_args_699_ = lean_ctor_get(v_spawnArgs_692_, 1);
lean_inc_ref(v_args_699_);
v_envOverride_700_ = lean_ctor_get(v_spawnArgs_692_, 3);
lean_inc_ref(v_envOverride_700_);
v_cwd_701_ = lean_ctor_get(v_spawnArgs_692_, 7);
lean_inc(v_cwd_701_);
lean_dec_ref(v_spawnArgs_692_);
if (lean_obj_tag(v_cwd_701_) == 1)
{
v___y_703_ = v_cwd_701_;
goto v___jp_702_;
}
else
{
lean_object* v___x_708_; 
lean_dec(v_cwd_701_);
lean_inc_ref(v_projectDir_696_);
v___x_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_708_, 0, v_projectDir_696_);
v___y_703_ = v___x_708_;
goto v___jp_702_;
}
v___jp_702_:
{
uint8_t v___x_704_; uint8_t v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
v___x_704_ = 1;
v___x_705_ = 0;
v___x_706_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_706_, 0, v___x_697_);
lean_ctor_set(v___x_706_, 1, v_cmd_698_);
lean_ctor_set(v___x_706_, 2, v_args_699_);
lean_ctor_set(v___x_706_, 3, v___y_703_);
lean_ctor_set(v___x_706_, 4, v_envOverride_700_);
lean_ctor_set_uint8(v___x_706_, sizeof(void*)*5, v___x_704_);
lean_ctor_set_uint8(v___x_706_, sizeof(void*)*5 + 1, v___x_705_);
v___x_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_707_, 0, v___x_706_);
return v___x_707_;
}
}
else
{
lean_object* v_projectDir_709_; lean_object* v_whichEnvBin_710_; lean_object* v_path_711_; lean_object* v___x_712_; 
v_projectDir_709_ = lean_ctor_get(v_a_693_, 0);
v_whichEnvBin_710_ = lean_ctor_get(v_a_693_, 14);
v_path_711_ = lean_ctor_get(v_whichSandbox_695_, 0);
v___x_712_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxEnv(v_spawnArgs_692_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_object* v_a_713_; lean_object* v___x_715_; uint8_t v_isShared_716_; uint8_t v_isSharedCheck_730_; 
v_a_713_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_730_ == 0)
{
v___x_715_ = v___x_712_;
v_isShared_716_ = v_isSharedCheck_730_;
goto v_resetjp_714_;
}
else
{
lean_inc(v_a_713_);
lean_dec(v___x_712_);
v___x_715_ = lean_box(0);
v_isShared_716_ = v_isSharedCheck_730_;
goto v_resetjp_714_;
}
v_resetjp_714_:
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; uint8_t v___x_724_; uint8_t v___x_725_; lean_object* v___x_726_; lean_object* v___x_728_; 
v___x_717_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0));
v___x_718_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1, &l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___closed__1);
lean_inc_ref(v_path_711_);
v___x_719_ = lean_array_push(v___x_718_, v_path_711_);
lean_inc_ref_n(v_projectDir_709_, 2);
v___x_720_ = l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs(v_spawnArgs_692_, v_a_713_, v_projectDir_709_);
lean_dec(v_a_713_);
v___x_721_ = l_Array_append___redArg(v___x_719_, v___x_720_);
lean_dec_ref(v___x_720_);
v___x_722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_722_, 0, v_projectDir_709_);
v___x_723_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__2));
v___x_724_ = 1;
v___x_725_ = 0;
lean_inc_ref(v_whichEnvBin_710_);
v___x_726_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_726_, 0, v___x_717_);
lean_ctor_set(v___x_726_, 1, v_whichEnvBin_710_);
lean_ctor_set(v___x_726_, 2, v___x_721_);
lean_ctor_set(v___x_726_, 3, v___x_722_);
lean_ctor_set(v___x_726_, 4, v___x_723_);
lean_ctor_set_uint8(v___x_726_, sizeof(void*)*5, v___x_724_);
lean_ctor_set_uint8(v___x_726_, sizeof(void*)*5 + 1, v___x_725_);
if (v_isShared_716_ == 0)
{
lean_ctor_set(v___x_715_, 0, v___x_726_);
v___x_728_ = v___x_715_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v___x_726_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
else
{
lean_object* v_a_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_738_; 
lean_dec_ref(v_spawnArgs_692_);
v_a_731_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_738_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_738_ == 0)
{
v___x_733_ = v___x_712_;
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_a_731_);
lean_dec(v___x_712_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_736_; 
if (v_isShared_734_ == 0)
{
v___x_736_ = v___x_733_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v_a_731_);
v___x_736_ = v_reuseFailAlloc_737_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
return v___x_736_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs___boxed(lean_object* v_spawnArgs_739_, lean_object* v_a_740_, lean_object* v_a_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(v_spawnArgs_739_, v_a_740_);
lean_dec_ref(v_a_740_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg(lean_object* v_handle_743_, lean_object* v_child_744_){
_start:
{
lean_object* v_stdout_746_; size_t v___x_747_; lean_object* v___x_748_; 
v_stdout_746_ = lean_ctor_get(v_child_744_, 1);
v___x_747_ = ((size_t)4096ULL);
v___x_748_ = lean_io_prim_handle_read(v_stdout_746_, v___x_747_);
if (lean_obj_tag(v___x_748_) == 0)
{
lean_object* v_a_749_; uint8_t v___x_750_; 
v_a_749_ = lean_ctor_get(v___x_748_, 0);
lean_inc(v_a_749_);
lean_dec_ref_known(v___x_748_, 1);
v___x_750_ = l_ByteArray_isEmpty(v_a_749_);
if (v___x_750_ == 0)
{
lean_object* v___x_751_; 
v___x_751_ = lean_io_prim_handle_write(v_handle_743_, v_a_749_);
lean_dec(v_a_749_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_dec_ref_known(v___x_751_, 1);
goto _start;
}
else
{
return v___x_751_;
}
}
else
{
lean_object* v___x_753_; 
lean_dec(v_a_749_);
v___x_753_ = lean_io_prim_handle_flush(v_handle_743_);
if (lean_obj_tag(v___x_753_) == 0)
{
lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_761_; 
v_isSharedCheck_761_ = !lean_is_exclusive(v___x_753_);
if (v_isSharedCheck_761_ == 0)
{
lean_object* v_unused_762_; 
v_unused_762_ = lean_ctor_get(v___x_753_, 0);
lean_dec(v_unused_762_);
v___x_755_ = v___x_753_;
v_isShared_756_ = v_isSharedCheck_761_;
goto v_resetjp_754_;
}
else
{
lean_dec(v___x_753_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_761_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v___x_757_; lean_object* v___x_759_; 
v___x_757_ = lean_box(0);
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 0, v___x_757_);
v___x_759_ = v___x_755_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v___x_757_);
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
return v___x_753_;
}
}
}
else
{
lean_object* v_a_763_; lean_object* v___x_765_; uint8_t v_isShared_766_; uint8_t v_isSharedCheck_770_; 
v_a_763_ = lean_ctor_get(v___x_748_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_748_);
if (v_isSharedCheck_770_ == 0)
{
v___x_765_ = v___x_748_;
v_isShared_766_ = v_isSharedCheck_770_;
goto v_resetjp_764_;
}
else
{
lean_inc(v_a_763_);
lean_dec(v___x_748_);
v___x_765_ = lean_box(0);
v_isShared_766_ = v_isSharedCheck_770_;
goto v_resetjp_764_;
}
v_resetjp_764_:
{
lean_object* v___x_768_; 
if (v_isShared_766_ == 0)
{
v___x_768_ = v___x_765_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_a_763_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg___boxed(lean_object* v_handle_771_, lean_object* v_child_772_, lean_object* v_a_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg(v_handle_771_, v_child_772_);
lean_dec_ref(v_child_772_);
lean_dec(v_handle_771_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop(lean_object* v_handle_775_, lean_object* v_args_776_, lean_object* v_child_777_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg(v_handle_775_, v_child_777_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___boxed(lean_object* v_handle_780_, lean_object* v_args_781_, lean_object* v_child_782_, lean_object* v_a_783_){
_start:
{
lean_object* v_res_784_; 
v_res_784_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop(v_handle_780_, v_args_781_, v_child_782_);
lean_dec_ref(v_child_782_);
lean_dec_ref(v_args_781_);
lean_dec(v_handle_780_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg(lean_object* v_e_785_){
_start:
{
if (lean_obj_tag(v_e_785_) == 0)
{
lean_object* v_a_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_796_; 
v_a_787_ = lean_ctor_get(v_e_785_, 0);
v_isSharedCheck_796_ = !lean_is_exclusive(v_e_785_);
if (v_isSharedCheck_796_ == 0)
{
v___x_789_ = v_e_785_;
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_a_787_);
lean_dec(v_e_785_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_794_; 
v___x_791_ = lean_io_error_to_string(v_a_787_);
v___x_792_ = lean_mk_io_user_error(v___x_791_);
if (v_isShared_790_ == 0)
{
lean_ctor_set_tag(v___x_789_, 1);
lean_ctor_set(v___x_789_, 0, v___x_792_);
v___x_794_ = v___x_789_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_792_);
v___x_794_ = v_reuseFailAlloc_795_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
return v___x_794_;
}
}
}
else
{
lean_object* v_a_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_804_; 
v_a_797_ = lean_ctor_get(v_e_785_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v_e_785_);
if (v_isSharedCheck_804_ == 0)
{
v___x_799_ = v_e_785_;
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_a_797_);
lean_dec(v_e_785_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_802_; 
if (v_isShared_800_ == 0)
{
lean_ctor_set_tag(v___x_799_, 0);
v___x_802_ = v___x_799_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v_a_797_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg___boxed(lean_object* v_e_805_, lean_object* v_a_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg(v_e_805_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0(lean_object* v_00_u03b1_808_, lean_object* v_e_809_){
_start:
{
lean_object* v___x_811_; 
v___x_811_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg(v_e_809_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___boxed(lean_object* v_00_u03b1_812_, lean_object* v_e_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0(v_00_u03b1_812_, v_e_813_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0(lean_object* v_handle_816_, lean_object* v_a_817_){
_start:
{
lean_object* v___x_819_; 
v___x_819_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_loop___redArg(v_handle_816_, v_a_817_);
if (lean_obj_tag(v___x_819_) == 0)
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_827_; 
v_a_820_ = lean_ctor_get(v___x_819_, 0);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_819_);
if (v_isSharedCheck_827_ == 0)
{
v___x_822_ = v___x_819_;
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v___x_819_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_825_; 
if (v_isShared_823_ == 0)
{
lean_ctor_set_tag(v___x_822_, 1);
v___x_825_ = v___x_822_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_a_820_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
return v___x_825_;
}
}
}
else
{
lean_object* v_a_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_835_; 
v_a_828_ = lean_ctor_get(v___x_819_, 0);
v_isSharedCheck_835_ = !lean_is_exclusive(v___x_819_);
if (v_isSharedCheck_835_ == 0)
{
v___x_830_ = v___x_819_;
v_isShared_831_ = v_isSharedCheck_835_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_a_828_);
lean_dec(v___x_819_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_835_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v___x_833_; 
if (v_isShared_831_ == 0)
{
lean_ctor_set_tag(v___x_830_, 0);
v___x_833_ = v___x_830_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_a_828_);
v___x_833_ = v_reuseFailAlloc_834_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
return v___x_833_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0___boxed(lean_object* v_handle_836_, lean_object* v_a_837_, lean_object* v___y_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0(v_handle_836_, v_a_837_);
lean_dec_ref(v_a_837_);
lean_dec(v_handle_836_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput(lean_object* v_handle_843_, lean_object* v_args_844_){
_start:
{
lean_object* v___x_846_; lean_object* v_cmd_847_; lean_object* v_args_848_; lean_object* v_cwd_849_; lean_object* v_env_850_; uint8_t v_inheritEnv_851_; uint8_t v_setsid_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_913_; 
v___x_846_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___closed__0));
v_cmd_847_ = lean_ctor_get(v_args_844_, 1);
v_args_848_ = lean_ctor_get(v_args_844_, 2);
v_cwd_849_ = lean_ctor_get(v_args_844_, 3);
v_env_850_ = lean_ctor_get(v_args_844_, 4);
v_inheritEnv_851_ = lean_ctor_get_uint8(v_args_844_, sizeof(void*)*5);
v_setsid_852_ = lean_ctor_get_uint8(v_args_844_, sizeof(void*)*5 + 1);
v_isSharedCheck_913_ = !lean_is_exclusive(v_args_844_);
if (v_isSharedCheck_913_ == 0)
{
lean_object* v_unused_914_; 
v_unused_914_ = lean_ctor_get(v_args_844_, 0);
lean_dec(v_unused_914_);
v___x_854_ = v_args_844_;
v_isShared_855_ = v_isSharedCheck_913_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_env_850_);
lean_inc(v_cwd_849_);
lean_inc(v_args_848_);
lean_inc(v_cmd_847_);
lean_dec(v_args_844_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_913_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
lean_ctor_set(v___x_854_, 0, v___x_846_);
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v___x_846_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v_cmd_847_);
lean_ctor_set(v_reuseFailAlloc_912_, 2, v_args_848_);
lean_ctor_set(v_reuseFailAlloc_912_, 3, v_cwd_849_);
lean_ctor_set(v_reuseFailAlloc_912_, 4, v_env_850_);
lean_ctor_set_uint8(v_reuseFailAlloc_912_, sizeof(void*)*5, v_inheritEnv_851_);
lean_ctor_set_uint8(v_reuseFailAlloc_912_, sizeof(void*)*5 + 1, v_setsid_852_);
v___x_857_ = v_reuseFailAlloc_912_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
uint8_t v___x_858_; lean_object* v___x_859_; 
v___x_858_ = 1;
v___x_859_ = l_Lake_spawnProc(v___x_857_, v___x_858_);
if (lean_obj_tag(v___x_859_) == 0)
{
lean_object* v_a_860_; lean_object* v___f_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v_stderr_864_; lean_object* v___x_865_; 
v_a_860_ = lean_ctor_get(v___x_859_, 0);
lean_inc_n(v_a_860_, 2);
lean_dec_ref_known(v___x_859_, 1);
v___f_861_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___lam__0___boxed), 3, 2);
lean_closure_set(v___f_861_, 0, v_handle_843_);
lean_closure_set(v___f_861_, 1, v_a_860_);
v___x_862_ = lean_unsigned_to_nat(9u);
v___x_863_ = lean_io_as_task(v___f_861_, v___x_862_);
v_stderr_864_ = lean_ctor_get(v_a_860_, 2);
v___x_865_ = l_IO_FS_Handle_readToEnd(v_stderr_864_);
if (lean_obj_tag(v___x_865_) == 0)
{
lean_object* v_a_866_; lean_object* v___x_867_; 
v_a_866_ = lean_ctor_get(v___x_865_, 0);
lean_inc(v_a_866_);
lean_dec_ref_known(v___x_865_, 1);
v___x_867_ = lean_io_process_child_wait(v___x_846_, v_a_860_);
lean_dec(v_a_860_);
if (lean_obj_tag(v___x_867_) == 0)
{
lean_object* v_a_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v_a_868_ = lean_ctor_get(v___x_867_, 0);
lean_inc(v_a_868_);
lean_dec_ref_known(v___x_867_, 1);
v___x_869_ = lean_task_get_own(v___x_863_);
v___x_870_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput_spec__0___redArg(v___x_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_878_; 
v_isSharedCheck_878_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_878_ == 0)
{
lean_object* v_unused_879_; 
v_unused_879_ = lean_ctor_get(v___x_870_, 0);
lean_dec(v_unused_879_);
v___x_872_ = v___x_870_;
v_isShared_873_ = v_isSharedCheck_878_;
goto v_resetjp_871_;
}
else
{
lean_dec(v___x_870_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_878_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_874_; lean_object* v___x_876_; 
v___x_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_874_, 0, v_a_866_);
lean_ctor_set(v___x_874_, 1, v_a_868_);
if (v_isShared_873_ == 0)
{
lean_ctor_set(v___x_872_, 0, v___x_874_);
v___x_876_ = v___x_872_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v___x_874_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
}
else
{
lean_object* v_a_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_887_; 
lean_dec(v_a_868_);
lean_dec(v_a_866_);
v_a_880_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_887_ == 0)
{
v___x_882_ = v___x_870_;
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_a_880_);
lean_dec(v___x_870_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v___x_885_; 
if (v_isShared_883_ == 0)
{
v___x_885_ = v___x_882_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_a_880_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
}
else
{
lean_object* v_a_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_895_; 
lean_dec(v_a_866_);
lean_dec_ref(v___x_863_);
v_a_888_ = lean_ctor_get(v___x_867_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v___x_867_);
if (v_isSharedCheck_895_ == 0)
{
v___x_890_ = v___x_867_;
v_isShared_891_ = v_isSharedCheck_895_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_a_888_);
lean_dec(v___x_867_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_895_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___x_893_; 
if (v_isShared_891_ == 0)
{
v___x_893_ = v___x_890_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_a_888_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
}
}
else
{
lean_object* v_a_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_903_; 
lean_dec_ref(v___x_863_);
lean_dec(v_a_860_);
v_a_896_ = lean_ctor_get(v___x_865_, 0);
v_isSharedCheck_903_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_903_ == 0)
{
v___x_898_ = v___x_865_;
v_isShared_899_ = v_isSharedCheck_903_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_a_896_);
lean_dec(v___x_865_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_903_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v___x_901_; 
if (v_isShared_899_ == 0)
{
v___x_901_ = v___x_898_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_902_; 
v_reuseFailAlloc_902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_902_, 0, v_a_896_);
v___x_901_ = v_reuseFailAlloc_902_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
return v___x_901_;
}
}
}
}
else
{
lean_object* v_a_904_; lean_object* v___x_906_; uint8_t v_isShared_907_; uint8_t v_isSharedCheck_911_; 
lean_dec(v_handle_843_);
v_a_904_ = lean_ctor_get(v___x_859_, 0);
v_isSharedCheck_911_ = !lean_is_exclusive(v___x_859_);
if (v_isSharedCheck_911_ == 0)
{
v___x_906_ = v___x_859_;
v_isShared_907_ = v_isSharedCheck_911_;
goto v_resetjp_905_;
}
else
{
lean_inc(v_a_904_);
lean_dec(v___x_859_);
v___x_906_ = lean_box(0);
v_isShared_907_ = v_isSharedCheck_911_;
goto v_resetjp_905_;
}
v_resetjp_905_:
{
lean_object* v___x_909_; 
if (v_isShared_907_ == 0)
{
v___x_909_ = v___x_906_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v_a_904_);
v___x_909_ = v_reuseFailAlloc_910_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
return v___x_909_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput___boxed(lean_object* v_handle_915_, lean_object* v_args_916_, lean_object* v_a_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput(v_handle_915_, v_args_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(lean_object* v_s_919_){
_start:
{
lean_object* v___x_921_; lean_object* v_putStr_922_; lean_object* v___x_923_; 
v___x_921_ = lean_get_stderr();
v_putStr_922_ = lean_ctor_get(v___x_921_, 4);
lean_inc_ref(v_putStr_922_);
lean_dec_ref(v___x_921_);
v___x_923_ = lean_apply_2(v_putStr_922_, v_s_919_, lean_box(0));
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0___boxed(lean_object* v_s_924_, lean_object* v_a_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(v_s_924_);
return v_res_926_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo(lean_object* v_handle_928_, lean_object* v_spawnArgs_929_, lean_object* v_a_930_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(v_spawnArgs_929_, v_a_930_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; lean_object* v___x_934_; 
v_a_933_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_933_);
lean_dec_ref_known(v___x_932_, 1);
v___x_934_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_pipedOutput(v_handle_928_, v_a_933_);
if (lean_obj_tag(v___x_934_) == 0)
{
lean_object* v_a_935_; lean_object* v_fst_936_; lean_object* v_snd_937_; lean_object* v___x_938_; 
v_a_935_ = lean_ctor_get(v___x_934_, 0);
lean_inc(v_a_935_);
lean_dec_ref_known(v___x_934_, 1);
v_fst_936_ = lean_ctor_get(v_a_935_, 0);
lean_inc(v_fst_936_);
v_snd_937_ = lean_ctor_get(v_a_935_, 1);
lean_inc(v_snd_937_);
lean_dec(v_a_935_);
v___x_938_ = l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(v_fst_936_);
if (lean_obj_tag(v___x_938_) == 0)
{
lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_958_; 
v_isSharedCheck_958_ = !lean_is_exclusive(v___x_938_);
if (v_isSharedCheck_958_ == 0)
{
lean_object* v_unused_959_; 
v_unused_959_ = lean_ctor_get(v___x_938_, 0);
lean_dec(v_unused_959_);
v___x_940_ = v___x_938_;
v_isShared_941_ = v_isSharedCheck_958_;
goto v_resetjp_939_;
}
else
{
lean_dec(v___x_938_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_958_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
uint32_t v___x_942_; uint32_t v___x_943_; uint8_t v___x_944_; 
v___x_942_ = 0;
v___x_943_ = lean_unbox_uint32(v_snd_937_);
v___x_944_ = lean_uint32_dec_eq(v___x_943_, v___x_942_);
if (v___x_944_ == 0)
{
lean_object* v___x_945_; uint32_t v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_945_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0));
v___x_946_ = lean_unbox_uint32(v_snd_937_);
lean_dec(v_snd_937_);
v___x_947_ = lean_uint32_to_nat(v___x_946_);
v___x_948_ = l_Nat_reprFast(v___x_947_);
v___x_949_ = lean_string_append(v___x_945_, v___x_948_);
lean_dec_ref(v___x_948_);
v___x_950_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_950_, 0, v___x_949_);
if (v_isShared_941_ == 0)
{
lean_ctor_set_tag(v___x_940_, 1);
lean_ctor_set(v___x_940_, 0, v___x_950_);
v___x_952_ = v___x_940_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___x_950_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
else
{
lean_object* v___x_954_; lean_object* v___x_956_; 
lean_dec(v_snd_937_);
v___x_954_ = lean_box(0);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v___x_954_);
v___x_956_ = v___x_940_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v___x_954_);
v___x_956_ = v_reuseFailAlloc_957_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
return v___x_956_;
}
}
}
}
else
{
lean_dec(v_snd_937_);
return v___x_938_;
}
}
else
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_967_; 
v_a_960_ = lean_ctor_get(v___x_934_, 0);
v_isSharedCheck_967_ = !lean_is_exclusive(v___x_934_);
if (v_isSharedCheck_967_ == 0)
{
v___x_962_ = v___x_934_;
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_934_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_965_; 
if (v_isShared_963_ == 0)
{
v___x_965_ = v___x_962_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_a_960_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
else
{
lean_object* v_a_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_975_; 
lean_dec(v_handle_928_);
v_a_968_ = lean_ctor_get(v___x_932_, 0);
v_isSharedCheck_975_ = !lean_is_exclusive(v___x_932_);
if (v_isSharedCheck_975_ == 0)
{
v___x_970_ = v___x_932_;
v_isShared_971_ = v_isSharedCheck_975_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_a_968_);
lean_dec(v___x_932_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_975_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
lean_object* v___x_973_; 
if (v_isShared_971_ == 0)
{
v___x_973_ = v___x_970_;
goto v_reusejp_972_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v_a_968_);
v___x_973_ = v_reuseFailAlloc_974_;
goto v_reusejp_972_;
}
v_reusejp_972_:
{
return v___x_973_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___boxed(lean_object* v_handle_976_, lean_object* v_spawnArgs_977_, lean_object* v_a_978_, lean_object* v_a_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo(v_handle_976_, v_spawnArgs_977_, v_a_978_);
lean_dec_ref(v_a_978_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout(lean_object* v_spawnArgs_981_, lean_object* v_a_982_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(v_spawnArgs_981_, v_a_982_);
if (lean_obj_tag(v___x_984_) == 0)
{
lean_object* v_a_985_; lean_object* v___x_986_; uint8_t v___x_987_; lean_object* v___x_988_; 
v_a_985_ = lean_ctor_get(v___x_984_, 0);
lean_inc(v_a_985_);
lean_dec_ref_known(v___x_984_, 1);
v___x_986_ = lean_box(0);
v___x_987_ = 1;
v___x_988_ = l_Lake_outputProc(v_a_985_, v___x_986_, v___x_987_);
lean_dec(v_a_985_);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_object* v_a_989_; uint32_t v_exitCode_990_; lean_object* v_stdout_991_; lean_object* v_stderr_992_; lean_object* v___x_993_; 
v_a_989_ = lean_ctor_get(v___x_988_, 0);
lean_inc(v_a_989_);
lean_dec_ref_known(v___x_988_, 1);
v_exitCode_990_ = lean_ctor_get_uint32(v_a_989_, sizeof(void*)*2);
v_stdout_991_ = lean_ctor_get(v_a_989_, 0);
lean_inc_ref(v_stdout_991_);
v_stderr_992_ = lean_ctor_get(v_a_989_, 1);
lean_inc_ref(v_stderr_992_);
lean_dec(v_a_989_);
v___x_993_ = l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(v_stderr_992_);
if (lean_obj_tag(v___x_993_) == 0)
{
lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1010_; 
v_isSharedCheck_1010_ = !lean_is_exclusive(v___x_993_);
if (v_isSharedCheck_1010_ == 0)
{
lean_object* v_unused_1011_; 
v_unused_1011_ = lean_ctor_get(v___x_993_, 0);
lean_dec(v_unused_1011_);
v___x_995_ = v___x_993_;
v_isShared_996_ = v_isSharedCheck_1010_;
goto v_resetjp_994_;
}
else
{
lean_dec(v___x_993_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1010_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
uint32_t v___x_997_; uint8_t v___x_998_; 
v___x_997_ = 0;
v___x_998_ = lean_uint32_dec_eq(v_exitCode_990_, v___x_997_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1005_; 
lean_dec_ref(v_stdout_991_);
v___x_999_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0));
v___x_1000_ = lean_uint32_to_nat(v_exitCode_990_);
v___x_1001_ = l_Nat_reprFast(v___x_1000_);
v___x_1002_ = lean_string_append(v___x_999_, v___x_1001_);
lean_dec_ref(v___x_1001_);
v___x_1003_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
if (v_isShared_996_ == 0)
{
lean_ctor_set_tag(v___x_995_, 1);
lean_ctor_set(v___x_995_, 0, v___x_1003_);
v___x_1005_ = v___x_995_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v___x_1003_);
v___x_1005_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
return v___x_1005_;
}
}
else
{
lean_object* v___x_1008_; 
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 0, v_stdout_991_);
v___x_1008_ = v___x_995_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_stdout_991_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
}
}
else
{
lean_object* v_a_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1019_; 
lean_dec_ref(v_stdout_991_);
v_a_1012_ = lean_ctor_get(v___x_993_, 0);
v_isSharedCheck_1019_ = !lean_is_exclusive(v___x_993_);
if (v_isSharedCheck_1019_ == 0)
{
v___x_1014_ = v___x_993_;
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_a_1012_);
lean_dec(v___x_993_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v___x_1017_; 
if (v_isShared_1015_ == 0)
{
v___x_1017_ = v___x_1014_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v_a_1012_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
return v___x_1017_;
}
}
}
}
else
{
lean_object* v_a_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1027_; 
v_a_1020_ = lean_ctor_get(v___x_988_, 0);
v_isSharedCheck_1027_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1022_ = v___x_988_;
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_a_1020_);
lean_dec(v___x_988_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
if (v_isShared_1023_ == 0)
{
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v_a_1020_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
return v___x_1025_;
}
}
}
}
else
{
lean_object* v_a_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1035_; 
v_a_1028_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1030_ = v___x_984_;
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_a_1028_);
lean_dec(v___x_984_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_a_1028_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout___boxed(lean_object* v_spawnArgs_1036_, lean_object* v_a_1037_, lean_object* v_a_1038_){
_start:
{
lean_object* v_res_1039_; 
v_res_1039_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout(v_spawnArgs_1036_, v_a_1037_);
lean_dec_ref(v_a_1037_);
return v_res_1039_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode(lean_object* v_spawnArgs_1040_, lean_object* v_a_1041_){
_start:
{
lean_object* v___x_1043_; 
v___x_1043_ = l___private_Lake_CLI_Check_0__Lake_Check_sandboxSpawnArgs(v_spawnArgs_1040_, v_a_1041_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v_a_1044_; uint8_t v___x_1045_; lean_object* v___x_1046_; 
v_a_1044_ = lean_ctor_get(v___x_1043_, 0);
lean_inc(v_a_1044_);
lean_dec_ref_known(v___x_1043_, 1);
v___x_1045_ = 1;
v___x_1046_ = l_Lake_spawnProc(v_a_1044_, v___x_1045_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v_a_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; 
v_a_1047_ = lean_ctor_get(v___x_1046_, 0);
lean_inc(v_a_1047_);
lean_dec_ref_known(v___x_1046_, 1);
v___x_1048_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_whichExe___closed__0));
v___x_1049_ = lean_io_process_child_wait(v___x_1048_, v_a_1047_);
lean_dec(v_a_1047_);
return v___x_1049_;
}
else
{
lean_object* v_a_1050_; lean_object* v___x_1052_; uint8_t v_isShared_1053_; uint8_t v_isSharedCheck_1057_; 
v_a_1050_ = lean_ctor_get(v___x_1046_, 0);
v_isSharedCheck_1057_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1052_ = v___x_1046_;
v_isShared_1053_ = v_isSharedCheck_1057_;
goto v_resetjp_1051_;
}
else
{
lean_inc(v_a_1050_);
lean_dec(v___x_1046_);
v___x_1052_ = lean_box(0);
v_isShared_1053_ = v_isSharedCheck_1057_;
goto v_resetjp_1051_;
}
v_resetjp_1051_:
{
lean_object* v___x_1055_; 
if (v_isShared_1053_ == 0)
{
v___x_1055_ = v___x_1052_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v_a_1050_);
v___x_1055_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
return v___x_1055_;
}
}
}
}
else
{
lean_object* v_a_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1065_; 
v_a_1058_ = lean_ctor_get(v___x_1043_, 0);
v_isSharedCheck_1065_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1065_ == 0)
{
v___x_1060_ = v___x_1043_;
v_isShared_1061_ = v_isSharedCheck_1065_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_a_1058_);
lean_dec(v___x_1043_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1065_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v___x_1063_; 
if (v_isShared_1061_ == 0)
{
v___x_1063_ = v___x_1060_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_a_1058_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode___boxed(lean_object* v_spawnArgs_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode(v_spawnArgs_1066_, v_a_1067_);
lean_dec_ref(v_a_1067_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed(lean_object* v_spawnArgs_1070_, lean_object* v_a_1071_){
_start:
{
lean_object* v___x_1073_; 
v___x_1073_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode(v_spawnArgs_1070_, v_a_1071_);
if (lean_obj_tag(v___x_1073_) == 0)
{
lean_object* v_a_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1094_; 
v_a_1074_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1094_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1076_ = v___x_1073_;
v_isShared_1077_ = v_isSharedCheck_1094_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_a_1074_);
lean_dec(v___x_1073_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1094_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
uint32_t v___x_1078_; uint32_t v___x_1079_; uint8_t v___x_1080_; 
v___x_1078_ = 0;
v___x_1079_ = lean_unbox_uint32(v_a_1074_);
v___x_1080_ = lean_uint32_dec_eq(v___x_1079_, v___x_1078_);
if (v___x_1080_ == 0)
{
lean_object* v___x_1081_; uint32_t v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1088_; 
v___x_1081_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo___closed__0));
v___x_1082_ = lean_unbox_uint32(v_a_1074_);
lean_dec(v_a_1074_);
v___x_1083_ = lean_uint32_to_nat(v___x_1082_);
v___x_1084_ = l_Nat_reprFast(v___x_1083_);
v___x_1085_ = lean_string_append(v___x_1081_, v___x_1084_);
lean_dec_ref(v___x_1084_);
v___x_1086_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1085_);
if (v_isShared_1077_ == 0)
{
lean_ctor_set_tag(v___x_1076_, 1);
lean_ctor_set(v___x_1076_, 0, v___x_1086_);
v___x_1088_ = v___x_1076_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v___x_1086_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
else
{
lean_object* v___x_1090_; lean_object* v___x_1092_; 
lean_dec(v_a_1074_);
v___x_1090_ = lean_box(0);
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 0, v___x_1090_);
v___x_1092_ = v___x_1076_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1090_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
}
else
{
lean_object* v_a_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1102_; 
v_a_1095_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1097_ = v___x_1073_;
v_isShared_1098_ = v_isSharedCheck_1102_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_a_1095_);
lean_dec(v___x_1073_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1102_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___x_1100_; 
if (v_isShared_1098_ == 0)
{
v___x_1100_ = v___x_1097_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v_a_1095_);
v___x_1100_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
return v___x_1100_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed___boxed(lean_object* v_spawnArgs_1103_, lean_object* v_a_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed(v_spawnArgs_1103_, v_a_1104_);
lean_dec_ref(v_a_1104_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg(lean_object* v_s_1108_){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; uint8_t v___x_1111_; 
v___x_1109_ = lean_string_utf8_byte_size(v_s_1108_);
v___x_1110_ = lean_unsigned_to_nat(10u);
v___x_1111_ = lean_nat_dec_le(v___x_1110_, v___x_1109_);
if (v___x_1111_ == 0)
{
lean_object* v___x_1112_; 
lean_dec_ref(v_s_1108_);
v___x_1112_ = lean_box(0);
return v___x_1112_;
}
else
{
lean_object* v___x_1113_; lean_object* v___x_1114_; uint8_t v___x_1115_; 
v___x_1113_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg___closed__0));
v___x_1114_ = lean_unsigned_to_nat(0u);
v___x_1115_ = lean_string_memcmp(v_s_1108_, v___x_1113_, v___x_1114_, v___x_1114_, v___x_1110_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; 
lean_dec_ref(v_s_1108_);
v___x_1116_ = lean_box(0);
return v___x_1116_;
}
else
{
lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_inc_ref(v_s_1108_);
v___x_1117_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1117_, 0, v_s_1108_);
lean_ctor_set(v___x_1117_, 1, v___x_1114_);
lean_ctor_set(v___x_1117_, 2, v___x_1109_);
v___x_1118_ = l_String_Slice_pos_x21(v___x_1117_, v___x_1110_);
lean_dec_ref_known(v___x_1117_, 3);
v___x_1119_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1119_, 0, v_s_1108_);
lean_ctor_set(v___x_1119_, 1, v___x_1118_);
lean_ctor_set(v___x_1119_, 2, v___x_1109_);
v___x_1120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
return v___x_1120_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0(lean_object* v_s_1121_, lean_object* v_pat_1122_){
_start:
{
lean_object* v___x_1123_; 
v___x_1123_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg(v_s_1121_);
return v___x_1123_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___boxed(lean_object* v_s_1124_, lean_object* v_pat_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0(v_s_1124_, v_pat_1125_);
lean_dec_ref(v_pat_1125_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg(lean_object* v_s_1128_){
_start:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1129_ = lean_string_utf8_byte_size(v_s_1128_);
v___x_1130_ = lean_unsigned_to_nat(5u);
v___x_1131_ = lean_nat_dec_le(v___x_1130_, v___x_1129_);
if (v___x_1131_ == 0)
{
lean_object* v___x_1132_; 
lean_dec_ref(v_s_1128_);
v___x_1132_ = lean_box(0);
return v___x_1132_;
}
else
{
lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1133_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg___closed__0));
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_string_memcmp(v_s_1128_, v___x_1133_, v___x_1134_, v___x_1134_, v___x_1130_);
if (v___x_1135_ == 0)
{
lean_object* v___x_1136_; 
lean_dec_ref(v_s_1128_);
v___x_1136_ = lean_box(0);
return v___x_1136_;
}
else
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
lean_inc_ref(v_s_1128_);
v___x_1137_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1137_, 0, v_s_1128_);
lean_ctor_set(v___x_1137_, 1, v___x_1134_);
lean_ctor_set(v___x_1137_, 2, v___x_1129_);
v___x_1138_ = l_String_Slice_pos_x21(v___x_1137_, v___x_1130_);
lean_dec_ref_known(v___x_1137_, 3);
v___x_1139_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1139_, 0, v_s_1128_);
lean_ctor_set(v___x_1139_, 1, v___x_1138_);
lean_ctor_set(v___x_1139_, 2, v___x_1129_);
v___x_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
return v___x_1140_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1(lean_object* v_s_1141_, lean_object* v_pat_1142_){
_start:
{
lean_object* v___x_1143_; 
v___x_1143_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg(v_s_1141_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___boxed(lean_object* v_s_1144_, lean_object* v_pat_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1(v_s_1144_, v_pat_1145_);
lean_dec_ref(v_pat_1145_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg(){
_start:
{
lean_object* v___x_1150_; 
v___x_1150_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___closed__0));
return v___x_1150_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg___boxed(lean_object* v___dummy_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg();
return v_res_1152_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___redArg();
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3(lean_object* v_s_1154_){
_start:
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___boxed(lean_object* v_s_1156_){
_start:
{
lean_object* v_res_1157_; 
v_res_1157_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3(v_s_1156_);
lean_dec_ref(v_s_1156_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg(lean_object* v_a_1158_, lean_object* v___x_1159_, lean_object* v___x_1160_, lean_object* v_a_1161_, lean_object* v_b_1162_){
_start:
{
lean_object* v_it_1164_; lean_object* v_startInclusive_1165_; lean_object* v_endExclusive_1166_; 
if (lean_obj_tag(v_a_1161_) == 0)
{
lean_object* v_currPos_1171_; lean_object* v_searcher_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1195_; 
v_currPos_1171_ = lean_ctor_get(v_a_1161_, 0);
v_searcher_1172_ = lean_ctor_get(v_a_1161_, 1);
v_isSharedCheck_1195_ = !lean_is_exclusive(v_a_1161_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1174_ = v_a_1161_;
v_isShared_1175_ = v_isSharedCheck_1195_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_searcher_1172_);
lean_inc(v_currPos_1171_);
lean_dec(v_a_1161_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1195_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
uint8_t v_decide_1176_; 
v_decide_1176_ = lean_nat_dec_eq(v_searcher_1172_, v___x_1160_);
if (v_decide_1176_ == 0)
{
uint32_t v___x_1177_; uint32_t v___x_1178_; uint8_t v___x_1179_; 
v___x_1177_ = 10;
v___x_1178_ = lean_string_utf8_get_fast(v_a_1158_, v_searcher_1172_);
v___x_1179_ = lean_uint32_dec_eq(v___x_1178_, v___x_1177_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; lean_object* v___x_1182_; 
v___x_1180_ = lean_string_utf8_next_fast(v_a_1158_, v_searcher_1172_);
lean_dec(v_searcher_1172_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 1, v___x_1180_);
v___x_1182_ = v___x_1174_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1184_; 
v_reuseFailAlloc_1184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1184_, 0, v_currPos_1171_);
lean_ctor_set(v_reuseFailAlloc_1184_, 1, v___x_1180_);
v___x_1182_ = v_reuseFailAlloc_1184_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
v_a_1161_ = v___x_1182_;
goto _start;
}
}
else
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v_slice_1188_; lean_object* v_nextIt_1190_; 
v___x_1185_ = lean_string_utf8_next_fast(v_a_1158_, v_searcher_1172_);
v___x_1186_ = lean_nat_sub(v___x_1185_, v_searcher_1172_);
v___x_1187_ = lean_nat_add(v_searcher_1172_, v___x_1186_);
lean_dec(v___x_1186_);
v_slice_1188_ = l_String_Slice_subslice_x21(v___x_1159_, v_currPos_1171_, v_searcher_1172_);
lean_inc(v___x_1187_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 1, v___x_1187_);
lean_ctor_set(v___x_1174_, 0, v___x_1187_);
v_nextIt_1190_ = v___x_1174_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v___x_1187_);
lean_ctor_set(v_reuseFailAlloc_1193_, 1, v___x_1187_);
v_nextIt_1190_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v_startInclusive_1191_; lean_object* v_endExclusive_1192_; 
v_startInclusive_1191_ = lean_ctor_get(v_slice_1188_, 0);
lean_inc(v_startInclusive_1191_);
v_endExclusive_1192_ = lean_ctor_get(v_slice_1188_, 1);
lean_inc(v_endExclusive_1192_);
lean_dec_ref(v_slice_1188_);
v_it_1164_ = v_nextIt_1190_;
v_startInclusive_1165_ = v_startInclusive_1191_;
v_endExclusive_1166_ = v_endExclusive_1192_;
goto v___jp_1163_;
}
}
}
else
{
lean_object* v___x_1194_; 
lean_del_object(v___x_1174_);
lean_dec(v_searcher_1172_);
v___x_1194_ = lean_box(1);
lean_inc(v___x_1160_);
v_it_1164_ = v___x_1194_;
v_startInclusive_1165_ = v_currPos_1171_;
v_endExclusive_1166_ = v___x_1160_;
goto v___jp_1163_;
}
}
}
else
{
lean_dec(v___x_1160_);
lean_dec_ref(v_a_1158_);
return v_b_1162_;
}
v___jp_1163_:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
lean_inc_ref(v_a_1158_);
v___x_1167_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1167_, 0, v_a_1158_);
lean_ctor_set(v___x_1167_, 1, v_startInclusive_1165_);
lean_ctor_set(v___x_1167_, 2, v_endExclusive_1166_);
v___x_1168_ = l_String_Slice_toString(v___x_1167_);
lean_dec_ref_known(v___x_1167_, 3);
v___x_1169_ = lean_array_push(v_b_1162_, v___x_1168_);
v_a_1161_ = v_it_1164_;
v_b_1162_ = v___x_1169_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg___boxed(lean_object* v_a_1196_, lean_object* v___x_1197_, lean_object* v___x_1198_, lean_object* v_a_1199_, lean_object* v_b_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg(v_a_1196_, v___x_1197_, v___x_1198_, v_a_1199_, v_b_1200_);
lean_dec_ref(v___x_1197_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg(lean_object* v_as_x27_1202_, lean_object* v_b_1203_){
_start:
{
if (lean_obj_tag(v_as_x27_1202_) == 0)
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1205_, 0, v_b_1203_);
return v___x_1205_;
}
else
{
lean_object* v_head_1206_; lean_object* v_tail_1207_; lean_object* v_fst_1208_; lean_object* v_snd_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1231_; 
v_head_1206_ = lean_ctor_get(v_as_x27_1202_, 0);
v_tail_1207_ = lean_ctor_get(v_as_x27_1202_, 1);
v_fst_1208_ = lean_ctor_get(v_b_1203_, 0);
v_snd_1209_ = lean_ctor_get(v_b_1203_, 1);
v_isSharedCheck_1231_ = !lean_is_exclusive(v_b_1203_);
if (v_isSharedCheck_1231_ == 0)
{
v___x_1211_ = v_b_1203_;
v_isShared_1212_ = v_isSharedCheck_1231_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_snd_1209_);
lean_inc(v_fst_1208_);
lean_dec(v_b_1203_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1231_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___x_1213_; 
lean_inc(v_head_1206_);
v___x_1213_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__0___redArg(v_head_1206_);
if (lean_obj_tag(v___x_1213_) == 1)
{
lean_object* v_val_1214_; lean_object* v___x_1215_; lean_object* v___x_1217_; 
lean_dec(v_fst_1208_);
v_val_1214_ = lean_ctor_get(v___x_1213_, 0);
lean_inc(v_val_1214_);
lean_dec_ref_known(v___x_1213_, 1);
v___x_1215_ = l_String_Slice_toString(v_val_1214_);
lean_dec(v_val_1214_);
if (v_isShared_1212_ == 0)
{
lean_ctor_set(v___x_1211_, 0, v___x_1215_);
v___x_1217_ = v___x_1211_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___x_1215_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_snd_1209_);
v___x_1217_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
v_as_x27_1202_ = v_tail_1207_;
v_b_1203_ = v___x_1217_;
goto _start;
}
}
else
{
lean_object* v___x_1220_; 
lean_dec(v___x_1213_);
lean_inc(v_head_1206_);
v___x_1220_ = l_String_dropPrefix_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__1___redArg(v_head_1206_);
if (lean_obj_tag(v___x_1220_) == 1)
{
lean_object* v_val_1221_; lean_object* v___x_1222_; lean_object* v___x_1224_; 
lean_dec(v_snd_1209_);
v_val_1221_ = lean_ctor_get(v___x_1220_, 0);
lean_inc(v_val_1221_);
lean_dec_ref_known(v___x_1220_, 1);
v___x_1222_ = l_String_Slice_toString(v_val_1221_);
lean_dec(v_val_1221_);
if (v_isShared_1212_ == 0)
{
lean_ctor_set(v___x_1211_, 1, v___x_1222_);
v___x_1224_ = v___x_1211_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v_fst_1208_);
lean_ctor_set(v_reuseFailAlloc_1226_, 1, v___x_1222_);
v___x_1224_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
v_as_x27_1202_ = v_tail_1207_;
v_b_1203_ = v___x_1224_;
goto _start;
}
}
else
{
lean_object* v___x_1228_; 
lean_dec(v___x_1220_);
if (v_isShared_1212_ == 0)
{
v___x_1228_ = v___x_1211_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_fst_1208_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v_snd_1209_);
v___x_1228_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
v_as_x27_1202_ = v_tail_1207_;
v_b_1203_ = v___x_1228_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg___boxed(lean_object* v_as_x27_1232_, lean_object* v_b_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg(v_as_x27_1232_, v_b_1233_);
lean_dec(v_as_x27_1232_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2(lean_object* v_s_1236_){
_start:
{
lean_object* v___x_1238_; lean_object* v_putStr_1239_; lean_object* v___x_1240_; 
v___x_1238_ = lean_get_stdout();
v_putStr_1239_ = lean_ctor_get(v___x_1238_, 4);
lean_inc_ref(v_putStr_1239_);
lean_dec_ref(v___x_1238_);
v___x_1240_ = lean_apply_2(v_putStr_1239_, v_s_1236_, lean_box(0));
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2___boxed(lean_object* v_s_1241_, lean_object* v_a_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2(v_s_1241_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(lean_object* v_s_1244_){
_start:
{
uint32_t v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1246_ = 10;
v___x_1247_ = lean_string_push(v_s_1244_, v___x_1246_);
v___x_1248_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2_spec__2(v___x_1247_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2___boxed(lean_object* v_s_1249_, lean_object* v_a_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v_s_1249_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace(lean_object* v_a_1285_){
_start:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__2));
v___x_1291_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_1290_);
if (lean_obj_tag(v___x_1291_) == 0)
{
lean_object* v_projectDir_1292_; lean_object* v_leanPrefix_1293_; lean_object* v_whichLake_1294_; lean_object* v_lakeHome_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___y_1299_; lean_object* v_leanPrefix_1300_; lean_object* v_whichLake_1301_; lean_object* v_lakeHome_1302_; uint8_t v___x_1357_; 
lean_dec_ref_known(v___x_1291_, 1);
v_projectDir_1292_ = lean_ctor_get(v_a_1285_, 0);
v_leanPrefix_1293_ = lean_ctor_get(v_a_1285_, 6);
v_whichLake_1294_ = lean_ctor_get(v_a_1285_, 10);
v_lakeHome_1295_ = lean_ctor_get(v_a_1285_, 11);
v___x_1296_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3));
lean_inc_ref(v_projectDir_1292_);
v___x_1297_ = l_System_FilePath_join(v_projectDir_1292_, v___x_1296_);
v___x_1357_ = l_System_FilePath_pathExists(v___x_1297_);
if (v___x_1357_ == 0)
{
lean_object* v___x_1358_; 
v___x_1358_ = lean_io_create_dir(v___x_1297_);
if (lean_obj_tag(v___x_1358_) == 0)
{
lean_dec_ref_known(v___x_1358_, 1);
v___y_1299_ = v_a_1285_;
v_leanPrefix_1300_ = v_leanPrefix_1293_;
v_whichLake_1301_ = v_whichLake_1294_;
v_lakeHome_1302_ = v_lakeHome_1295_;
goto v___jp_1298_;
}
else
{
lean_object* v_a_1359_; lean_object* v___x_1361_; uint8_t v_isShared_1362_; uint8_t v_isSharedCheck_1366_; 
lean_dec_ref(v___x_1297_);
v_a_1359_ = lean_ctor_get(v___x_1358_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___x_1358_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1361_ = v___x_1358_;
v_isShared_1362_ = v_isSharedCheck_1366_;
goto v_resetjp_1360_;
}
else
{
lean_inc(v_a_1359_);
lean_dec(v___x_1358_);
v___x_1361_ = lean_box(0);
v_isShared_1362_ = v_isSharedCheck_1366_;
goto v_resetjp_1360_;
}
v_resetjp_1360_:
{
lean_object* v___x_1364_; 
if (v_isShared_1362_ == 0)
{
v___x_1364_ = v___x_1361_;
goto v_reusejp_1363_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v_a_1359_);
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
else
{
v___y_1299_ = v_a_1285_;
v_leanPrefix_1300_ = v_leanPrefix_1293_;
v_whichLake_1301_ = v_whichLake_1294_;
v_lakeHome_1302_ = v_lakeHome_1295_;
goto v___jp_1298_;
}
v___jp_1298_:
{
lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; uint8_t v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1303_ = lean_unsigned_to_nat(1u);
v___x_1304_ = lean_mk_empty_array_with_capacity(v___x_1303_);
v___x_1305_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__5));
v___x_1306_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__8));
v___x_1307_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12));
v___x_1308_ = lean_unsigned_to_nat(3u);
v___x_1309_ = lean_mk_empty_array_with_capacity(v___x_1308_);
lean_inc_ref(v_projectDir_1292_);
v___x_1310_ = lean_array_push(v___x_1309_, v_projectDir_1292_);
lean_inc_ref(v_leanPrefix_1300_);
v___x_1311_ = lean_array_push(v___x_1310_, v_leanPrefix_1300_);
lean_inc_ref(v_lakeHome_1302_);
v___x_1312_ = lean_array_push(v___x_1311_, v_lakeHome_1302_);
v___x_1313_ = lean_array_push(v___x_1304_, v___x_1297_);
v___x_1314_ = lean_unsigned_to_nat(0u);
v___x_1315_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13));
v___x_1316_ = 1;
v___x_1317_ = lean_box(0);
lean_inc_ref(v_whichLake_1301_);
v___x_1318_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1318_, 0, v_whichLake_1301_);
lean_ctor_set(v___x_1318_, 1, v___x_1305_);
lean_ctor_set(v___x_1318_, 2, v___x_1306_);
lean_ctor_set(v___x_1318_, 3, v___x_1307_);
lean_ctor_set(v___x_1318_, 4, v___x_1312_);
lean_ctor_set(v___x_1318_, 5, v___x_1313_);
lean_ctor_set(v___x_1318_, 6, v___x_1315_);
lean_ctor_set(v___x_1318_, 7, v___x_1317_);
lean_ctor_set_uint8(v___x_1318_, sizeof(void*)*8, v___x_1316_);
v___x_1319_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdout(v___x_1318_, v___y_1299_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_object* v_a_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v_a_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1348_; 
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc_n(v_a_1320_, 2);
lean_dec_ref_known(v___x_1319_, 1);
v___x_1321_ = lean_string_utf8_byte_size(v_a_1320_);
v___x_1322_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1322_, 0, v_a_1320_);
lean_ctor_set(v___x_1322_, 1, v___x_1314_);
lean_ctor_set(v___x_1322_, 2, v___x_1321_);
v___x_1323_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__3___closed__0);
v___x_1324_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg(v_a_1320_, v___x_1322_, v___x_1321_, v___x_1323_, v___x_1315_);
lean_dec_ref_known(v___x_1322_, 3);
v___x_1325_ = lean_array_to_list(v___x_1324_);
v___x_1326_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__15));
v___x_1327_ = l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg(v___x_1325_, v___x_1326_);
lean_dec(v___x_1325_);
v_a_1328_ = lean_ctor_get(v___x_1327_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1327_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1330_ = v___x_1327_;
v_isShared_1331_ = v_isSharedCheck_1348_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_a_1328_);
lean_dec(v___x_1327_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1348_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v_fst_1332_; lean_object* v_snd_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1347_; 
v_fst_1332_ = lean_ctor_get(v_a_1328_, 0);
v_snd_1333_ = lean_ctor_get(v_a_1328_, 1);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_a_1328_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1335_ = v_a_1328_;
v_isShared_1336_ = v_isSharedCheck_1347_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_snd_1333_);
lean_inc(v_fst_1332_);
lean_dec(v_a_1328_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1347_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___x_1337_; uint8_t v___x_1338_; 
v___x_1337_ = lean_string_utf8_byte_size(v_fst_1332_);
v___x_1338_ = lean_nat_dec_eq(v___x_1337_, v___x_1314_);
if (v___x_1338_ == 0)
{
lean_object* v___x_1339_; uint8_t v___x_1340_; 
v___x_1339_ = lean_string_utf8_byte_size(v_snd_1333_);
v___x_1340_ = lean_nat_dec_eq(v___x_1339_, v___x_1314_);
if (v___x_1340_ == 0)
{
lean_object* v___x_1342_; 
if (v_isShared_1336_ == 0)
{
v___x_1342_ = v___x_1335_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v_fst_1332_);
lean_ctor_set(v_reuseFailAlloc_1346_, 1, v_snd_1333_);
v___x_1342_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1344_; 
if (v_isShared_1331_ == 0)
{
lean_ctor_set(v___x_1330_, 0, v___x_1342_);
v___x_1344_ = v___x_1330_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v___x_1342_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
return v___x_1344_;
}
}
}
else
{
lean_del_object(v___x_1335_);
lean_dec(v_snd_1333_);
lean_dec(v_fst_1332_);
lean_del_object(v___x_1330_);
goto v___jp_1287_;
}
}
else
{
lean_del_object(v___x_1335_);
lean_dec(v_snd_1333_);
lean_dec(v_fst_1332_);
lean_del_object(v___x_1330_);
goto v___jp_1287_;
}
}
}
}
else
{
lean_object* v_a_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1356_; 
v_a_1349_ = lean_ctor_get(v___x_1319_, 0);
v_isSharedCheck_1356_ = !lean_is_exclusive(v___x_1319_);
if (v_isSharedCheck_1356_ == 0)
{
v___x_1351_ = v___x_1319_;
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_a_1349_);
lean_dec(v___x_1319_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1352_ == 0)
{
v___x_1354_ = v___x_1351_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_a_1349_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
return v___x_1354_;
}
}
}
}
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1374_; 
v_a_1367_ = lean_ctor_get(v___x_1291_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v___x_1291_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1369_ = v___x_1291_;
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_a_1367_);
lean_dec(v___x_1291_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1372_; 
if (v_isShared_1370_ == 0)
{
v___x_1372_ = v___x_1369_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_a_1367_);
v___x_1372_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
return v___x_1372_;
}
}
}
v___jp_1287_:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1288_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__1));
v___x_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
return v___x_1289_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___boxed(lean_object* v_a_1375_, lean_object* v_a_1376_){
_start:
{
lean_object* v_res_1377_; 
v_res_1377_ = l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace(v_a_1375_);
lean_dec_ref(v_a_1375_);
return v_res_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4(lean_object* v_a_1378_, lean_object* v___x_1379_, lean_object* v___x_1380_, lean_object* v_inst_1381_, lean_object* v_R_1382_, lean_object* v_a_1383_, lean_object* v_b_1384_){
_start:
{
lean_object* v___x_1385_; 
v___x_1385_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___redArg(v_a_1378_, v___x_1379_, v___x_1380_, v_a_1383_, v_b_1384_);
return v___x_1385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4___boxed(lean_object* v_a_1386_, lean_object* v___x_1387_, lean_object* v___x_1388_, lean_object* v_inst_1389_, lean_object* v_R_1390_, lean_object* v_a_1391_, lean_object* v_b_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__4(v_a_1386_, v___x_1387_, v___x_1388_, v_inst_1389_, v_R_1390_, v_a_1391_, v_b_1392_);
lean_dec_ref(v___x_1387_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5(lean_object* v_as_1394_, lean_object* v_as_x27_1395_, lean_object* v_b_1396_, lean_object* v_a_1397_, lean_object* v___y_1398_){
_start:
{
lean_object* v___x_1400_; 
v___x_1400_ = l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___redArg(v_as_x27_1395_, v_b_1396_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5___boxed(lean_object* v_as_1401_, lean_object* v_as_x27_1402_, lean_object* v_b_1403_, lean_object* v_a_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l_List_forIn_x27_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__5(v_as_1401_, v_as_x27_1402_, v_b_1403_, v_a_1404_, v___y_1405_);
lean_dec_ref(v___y_1405_);
lean_dec(v_as_x27_1402_);
lean_dec(v_as_1401_);
return v_res_1407_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps(lean_object* v_a_1421_){
_start:
{
lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___x_1423_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__2));
v___x_1424_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_1423_);
if (lean_obj_tag(v___x_1424_) == 0)
{
lean_object* v_projectDir_1425_; lean_object* v_leanPrefix_1426_; lean_object* v_whichLake_1427_; lean_object* v_lakeHome_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___y_1432_; lean_object* v_leanPrefix_1433_; lean_object* v_whichLake_1434_; lean_object* v_lakeHome_1435_; uint8_t v___x_1452_; 
lean_dec_ref_known(v___x_1424_, 1);
v_projectDir_1425_ = lean_ctor_get(v_a_1421_, 0);
v_leanPrefix_1426_ = lean_ctor_get(v_a_1421_, 6);
v_whichLake_1427_ = lean_ctor_get(v_a_1421_, 10);
v_lakeHome_1428_ = lean_ctor_get(v_a_1421_, 11);
v___x_1429_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3));
lean_inc_ref(v_projectDir_1425_);
v___x_1430_ = l_System_FilePath_join(v_projectDir_1425_, v___x_1429_);
v___x_1452_ = l_System_FilePath_pathExists(v___x_1430_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; 
v___x_1453_ = lean_io_create_dir(v___x_1430_);
if (lean_obj_tag(v___x_1453_) == 0)
{
lean_dec_ref_known(v___x_1453_, 1);
v___y_1432_ = v_a_1421_;
v_leanPrefix_1433_ = v_leanPrefix_1426_;
v_whichLake_1434_ = v_whichLake_1427_;
v_lakeHome_1435_ = v_lakeHome_1428_;
goto v___jp_1431_;
}
else
{
lean_dec_ref(v___x_1430_);
return v___x_1453_;
}
}
else
{
v___y_1432_ = v_a_1421_;
v_leanPrefix_1433_ = v_leanPrefix_1426_;
v_whichLake_1434_ = v_whichLake_1427_;
v_lakeHome_1435_ = v_lakeHome_1428_;
goto v___jp_1431_;
}
v___jp_1431_:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; uint8_t v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1436_ = lean_unsigned_to_nat(1u);
v___x_1437_ = lean_mk_empty_array_with_capacity(v___x_1436_);
v___x_1438_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__1));
v___x_1439_ = lean_unsigned_to_nat(3u);
v___x_1440_ = lean_mk_empty_array_with_capacity(v___x_1439_);
v___x_1441_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___closed__2));
v___x_1442_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12));
lean_inc_ref(v_projectDir_1425_);
v___x_1443_ = lean_array_push(v___x_1440_, v_projectDir_1425_);
lean_inc_ref(v_leanPrefix_1433_);
v___x_1444_ = lean_array_push(v___x_1443_, v_leanPrefix_1433_);
lean_inc_ref(v_lakeHome_1435_);
v___x_1445_ = lean_array_push(v___x_1444_, v_lakeHome_1435_);
v___x_1446_ = lean_array_push(v___x_1437_, v___x_1430_);
v___x_1447_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13));
v___x_1448_ = 1;
v___x_1449_ = lean_box(0);
lean_inc_ref(v_whichLake_1434_);
v___x_1450_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1450_, 0, v_whichLake_1434_);
lean_ctor_set(v___x_1450_, 1, v___x_1438_);
lean_ctor_set(v___x_1450_, 2, v___x_1441_);
lean_ctor_set(v___x_1450_, 3, v___x_1442_);
lean_ctor_set(v___x_1450_, 4, v___x_1445_);
lean_ctor_set(v___x_1450_, 5, v___x_1446_);
lean_ctor_set(v___x_1450_, 6, v___x_1447_);
lean_ctor_set(v___x_1450_, 7, v___x_1449_);
lean_ctor_set_uint8(v___x_1450_, sizeof(void*)*8, v___x_1448_);
v___x_1451_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed(v___x_1450_, v___y_1432_);
return v___x_1451_;
}
}
else
{
return v___x_1424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps___boxed(lean_object* v_a_1454_, lean_object* v_a_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps(v_a_1454_);
lean_dec_ref(v_a_1454_);
return v_res_1456_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0(void){
_start:
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1466_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11));
v___x_1467_ = lean_unsigned_to_nat(2u);
v___x_1468_ = lean_mk_empty_array_with_capacity(v___x_1467_);
v___x_1469_ = lean_array_push(v___x_1468_, v___x_1466_);
return v___x_1469_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1(void){
_start:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1470_ = lean_box(0);
v___x_1471_ = l_Lake_panicGuardVar;
v___x_1472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1472_, 0, v___x_1471_);
lean_ctor_set(v___x_1472_, 1, v___x_1470_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard(){
_start:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1474_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__7));
v___x_1475_ = lean_io_getenv(v___x_1474_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___y_1479_; uint8_t v___x_1483_; 
v___x_1476_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__10));
v___x_1477_ = l_Lake_panicGuardVar;
v___x_1483_ = l_System_Platform_isWindows;
if (v___x_1483_ == 0)
{
v___y_1479_ = v___x_1476_;
goto v___jp_1478_;
}
else
{
v___y_1479_ = v___x_1475_;
goto v___jp_1478_;
}
v___jp_1478_:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1480_, 0, v___x_1477_);
lean_ctor_set(v___x_1480_, 1, v___y_1479_);
v___x_1481_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0, &l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__0);
v___x_1482_ = lean_array_push(v___x_1481_, v___x_1480_);
return v___x_1482_;
}
}
else
{
lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1484_, 0, v___x_1474_);
lean_ctor_set(v___x_1484_, 1, v___x_1475_);
v___x_1485_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1, &l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___closed__1);
v___x_1486_ = lean_unsigned_to_nat(2u);
v___x_1487_ = lean_mk_empty_array_with_capacity(v___x_1486_);
v___x_1488_ = lean_array_push(v___x_1487_, v___x_1484_);
v___x_1489_ = lean_array_push(v___x_1488_, v___x_1485_);
return v___x_1489_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard___boxed(lean_object* v_a_1490_){
_start:
{
lean_object* v_res_1491_; 
v_res_1491_ = l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard();
return v_res_1491_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(lean_object* v_f_1492_, lean_object* v___y_1493_){
_start:
{
lean_object* v___x_1495_; 
v___x_1495_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_1495_) == 0)
{
lean_object* v_a_1496_; lean_object* v_fst_1497_; lean_object* v_snd_1498_; lean_object* v_r_1499_; 
v_a_1496_ = lean_ctor_get(v___x_1495_, 0);
lean_inc(v_a_1496_);
lean_dec_ref_known(v___x_1495_, 1);
v_fst_1497_ = lean_ctor_get(v_a_1496_, 0);
lean_inc(v_fst_1497_);
v_snd_1498_ = lean_ctor_get(v_a_1496_, 1);
lean_inc_n(v_snd_1498_, 2);
lean_dec(v_a_1496_);
lean_inc_ref(v___y_1493_);
v_r_1499_ = lean_apply_4(v_f_1492_, v_fst_1497_, v_snd_1498_, v___y_1493_, lean_box(0));
if (lean_obj_tag(v_r_1499_) == 0)
{
lean_object* v_a_1500_; lean_object* v___x_1501_; 
v_a_1500_ = lean_ctor_get(v_r_1499_, 0);
lean_inc(v_a_1500_);
lean_dec_ref_known(v_r_1499_, 1);
v___x_1501_ = lean_io_remove_file(v_snd_1498_);
lean_dec(v_snd_1498_);
if (lean_obj_tag(v___x_1501_) == 0)
{
lean_object* v___x_1503_; uint8_t v_isShared_1504_; uint8_t v_isSharedCheck_1508_; 
v_isSharedCheck_1508_ = !lean_is_exclusive(v___x_1501_);
if (v_isSharedCheck_1508_ == 0)
{
lean_object* v_unused_1509_; 
v_unused_1509_ = lean_ctor_get(v___x_1501_, 0);
lean_dec(v_unused_1509_);
v___x_1503_ = v___x_1501_;
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
else
{
lean_dec(v___x_1501_);
v___x_1503_ = lean_box(0);
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
v_resetjp_1502_:
{
lean_object* v___x_1506_; 
if (v_isShared_1504_ == 0)
{
lean_ctor_set(v___x_1503_, 0, v_a_1500_);
v___x_1506_ = v___x_1503_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v_a_1500_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
else
{
lean_object* v_a_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1517_; 
lean_dec(v_a_1500_);
v_a_1510_ = lean_ctor_get(v___x_1501_, 0);
v_isSharedCheck_1517_ = !lean_is_exclusive(v___x_1501_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1512_ = v___x_1501_;
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_a_1510_);
lean_dec(v___x_1501_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_a_1510_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
}
}
else
{
lean_object* v_a_1518_; lean_object* v___x_1519_; 
v_a_1518_ = lean_ctor_get(v_r_1499_, 0);
lean_inc(v_a_1518_);
lean_dec_ref_known(v_r_1499_, 1);
v___x_1519_ = lean_io_remove_file(v_snd_1498_);
lean_dec(v_snd_1498_);
if (lean_obj_tag(v___x_1519_) == 0)
{
lean_object* v___x_1521_; uint8_t v_isShared_1522_; uint8_t v_isSharedCheck_1526_; 
v_isSharedCheck_1526_ = !lean_is_exclusive(v___x_1519_);
if (v_isSharedCheck_1526_ == 0)
{
lean_object* v_unused_1527_; 
v_unused_1527_ = lean_ctor_get(v___x_1519_, 0);
lean_dec(v_unused_1527_);
v___x_1521_ = v___x_1519_;
v_isShared_1522_ = v_isSharedCheck_1526_;
goto v_resetjp_1520_;
}
else
{
lean_dec(v___x_1519_);
v___x_1521_ = lean_box(0);
v_isShared_1522_ = v_isSharedCheck_1526_;
goto v_resetjp_1520_;
}
v_resetjp_1520_:
{
lean_object* v___x_1524_; 
if (v_isShared_1522_ == 0)
{
lean_ctor_set_tag(v___x_1521_, 1);
lean_ctor_set(v___x_1521_, 0, v_a_1518_);
v___x_1524_ = v___x_1521_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v_a_1518_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
else
{
lean_object* v_a_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1535_; 
lean_dec(v_a_1518_);
v_a_1528_ = lean_ctor_get(v___x_1519_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1519_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1530_ = v___x_1519_;
v_isShared_1531_ = v_isSharedCheck_1535_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_a_1528_);
lean_dec(v___x_1519_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1535_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v___x_1533_; 
if (v_isShared_1531_ == 0)
{
v___x_1533_ = v___x_1530_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_a_1528_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
}
}
}
else
{
lean_object* v_a_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1543_; 
lean_dec_ref(v_f_1492_);
v_a_1536_ = lean_ctor_get(v___x_1495_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1495_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1538_ = v___x_1495_;
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_a_1536_);
lean_dec(v___x_1495_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1541_; 
if (v_isShared_1539_ == 0)
{
v___x_1541_ = v___x_1538_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_a_1536_);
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
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg___boxed(lean_object* v_f_1544_, lean_object* v___y_1545_, lean_object* v___y_1546_){
_start:
{
lean_object* v_res_1547_; 
v_res_1547_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(v_f_1544_, v___y_1545_);
lean_dec_ref(v___y_1545_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1(lean_object* v_00_u03b1_1548_, lean_object* v_f_1549_, lean_object* v___y_1550_){
_start:
{
lean_object* v___x_1552_; 
v___x_1552_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(v_f_1549_, v___y_1550_);
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___boxed(lean_object* v_00_u03b1_1553_, lean_object* v_f_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_){
_start:
{
lean_object* v_res_1557_; 
v_res_1557_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1(v_00_u03b1_1553_, v_f_1554_, v___y_1555_);
lean_dec_ref(v___y_1555_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0(lean_object* v_projectDir_1586_, lean_object* v_f_1587_, lean_object* v_handle_1588_, lean_object* v_path_1589_, lean_object* v___y_1590_){
_start:
{
lean_object* v___x_1592_; lean_object* v_leanPrefix_1593_; lean_object* v_whichLake_1594_; lean_object* v_lakeHome_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; uint8_t v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1592_ = l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard();
v_leanPrefix_1593_ = lean_ctor_get(v___y_1590_, 6);
v_whichLake_1594_ = lean_ctor_get(v___y_1590_, 10);
v_lakeHome_1595_ = lean_ctor_get(v___y_1590_, 11);
v___x_1596_ = lean_unsigned_to_nat(1u);
v___x_1597_ = lean_mk_empty_array_with_capacity(v___x_1596_);
v___x_1598_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__1));
v___x_1599_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__2));
v___x_1600_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__9));
v___x_1601_ = l_Array_append___redArg(v___x_1592_, v___x_1600_);
v___x_1602_ = lean_unsigned_to_nat(3u);
v___x_1603_ = lean_mk_empty_array_with_capacity(v___x_1602_);
lean_inc_ref(v_projectDir_1586_);
v___x_1604_ = lean_array_push(v___x_1603_, v_projectDir_1586_);
lean_inc_ref(v_leanPrefix_1593_);
v___x_1605_ = lean_array_push(v___x_1604_, v_leanPrefix_1593_);
lean_inc_ref(v_lakeHome_1595_);
v___x_1606_ = lean_array_push(v___x_1605_, v_lakeHome_1595_);
v___x_1607_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3));
v___x_1608_ = l_System_FilePath_join(v_projectDir_1586_, v___x_1607_);
v___x_1609_ = lean_array_push(v___x_1597_, v___x_1608_);
v___x_1610_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths));
v___x_1611_ = 0;
v___x_1612_ = lean_box(0);
lean_inc_ref(v_whichLake_1594_);
v___x_1613_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1613_, 0, v_whichLake_1594_);
lean_ctor_set(v___x_1613_, 1, v___x_1598_);
lean_ctor_set(v___x_1613_, 2, v___x_1599_);
lean_ctor_set(v___x_1613_, 3, v___x_1601_);
lean_ctor_set(v___x_1613_, 4, v___x_1606_);
lean_ctor_set(v___x_1613_, 5, v___x_1609_);
lean_ctor_set(v___x_1613_, 6, v___x_1610_);
lean_ctor_set(v___x_1613_, 7, v___x_1612_);
lean_ctor_set_uint8(v___x_1613_, sizeof(void*)*8, v___x_1611_);
v___x_1614_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo(v_handle_1588_, v___x_1613_, v___y_1590_);
if (lean_obj_tag(v___x_1614_) == 0)
{
lean_object* v___x_1615_; 
lean_dec_ref_known(v___x_1614_, 1);
lean_inc_ref(v___y_1590_);
v___x_1615_ = lean_apply_3(v_f_1587_, v_path_1589_, v___y_1590_, lean_box(0));
return v___x_1615_;
}
else
{
lean_object* v_a_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1623_; 
lean_dec_ref(v_path_1589_);
lean_dec_ref(v_f_1587_);
v_a_1616_ = lean_ctor_get(v___x_1614_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1614_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1618_ = v___x_1614_;
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_a_1616_);
lean_dec(v___x_1614_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1621_; 
if (v_isShared_1619_ == 0)
{
v___x_1621_ = v___x_1618_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v_a_1616_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___boxed(lean_object* v_projectDir_1624_, lean_object* v_f_1625_, lean_object* v_handle_1626_, lean_object* v_path_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_){
_start:
{
lean_object* v_res_1630_; 
v_res_1630_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0(v_projectDir_1624_, v_f_1625_, v_handle_1626_, v_path_1627_, v___y_1628_);
lean_dec_ref(v___y_1628_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg(uint8_t v_a_1631_, lean_object* v_x_1632_){
_start:
{
if (lean_obj_tag(v_x_1632_) == 0)
{
lean_object* v___x_1633_; 
v___x_1633_ = lean_box(0);
return v___x_1633_;
}
else
{
lean_object* v_key_1634_; lean_object* v_value_1635_; lean_object* v_tail_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v_key_1634_ = lean_ctor_get(v_x_1632_, 0);
v_value_1635_ = lean_ctor_get(v_x_1632_, 1);
v_tail_1636_ = lean_ctor_get(v_x_1632_, 2);
v___x_1637_ = lean_obj_tag_nat(v_key_1634_);
v___x_1638_ = lean_box(v_a_1631_);
v___x_1639_ = lean_obj_tag_nat(v___x_1638_);
lean_dec(v___x_1638_);
v___x_1640_ = lean_nat_dec_eq(v___x_1637_, v___x_1639_);
if (v___x_1640_ == 0)
{
v_x_1632_ = v_tail_1636_;
goto _start;
}
else
{
lean_object* v___x_1642_; 
lean_inc(v_value_1635_);
v___x_1642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1642_, 0, v_value_1635_);
return v___x_1642_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg___boxed(lean_object* v_a_1643_, lean_object* v_x_1644_){
_start:
{
uint8_t v_a_boxed_1645_; lean_object* v_res_1646_; 
v_a_boxed_1645_ = lean_unbox(v_a_1643_);
v_res_1646_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg(v_a_boxed_1645_, v_x_1644_);
lean_dec(v_x_1644_);
return v_res_1646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(lean_object* v_m_1647_, uint8_t v_a_1648_){
_start:
{
lean_object* v_buckets_1649_; lean_object* v___x_1650_; uint64_t v___x_1651_; uint64_t v___x_1652_; uint64_t v___x_1653_; uint64_t v_fold_1654_; uint64_t v___x_1655_; uint64_t v___x_1656_; uint64_t v___x_1657_; size_t v___x_1658_; size_t v___x_1659_; size_t v___x_1660_; size_t v___x_1661_; size_t v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; 
v_buckets_1649_ = lean_ctor_get(v_m_1647_, 1);
v___x_1650_ = lean_array_get_size(v_buckets_1649_);
v___x_1651_ = l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(v_a_1648_);
v___x_1652_ = 32ULL;
v___x_1653_ = lean_uint64_shift_right(v___x_1651_, v___x_1652_);
v_fold_1654_ = lean_uint64_xor(v___x_1651_, v___x_1653_);
v___x_1655_ = 16ULL;
v___x_1656_ = lean_uint64_shift_right(v_fold_1654_, v___x_1655_);
v___x_1657_ = lean_uint64_xor(v_fold_1654_, v___x_1656_);
v___x_1658_ = lean_uint64_to_usize(v___x_1657_);
v___x_1659_ = lean_usize_of_nat(v___x_1650_);
v___x_1660_ = ((size_t)1ULL);
v___x_1661_ = lean_usize_sub(v___x_1659_, v___x_1660_);
v___x_1662_ = lean_usize_land(v___x_1658_, v___x_1661_);
v___x_1663_ = lean_array_uget_borrowed(v_buckets_1649_, v___x_1662_);
v___x_1664_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg(v_a_1648_, v___x_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg___boxed(lean_object* v_m_1665_, lean_object* v_a_1666_){
_start:
{
uint8_t v_a_boxed_1667_; lean_object* v_res_1668_; 
v_a_boxed_1667_ = lean_unbox(v_a_1666_);
v_res_1668_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(v_m_1665_, v_a_boxed_1667_);
lean_dec_ref(v_m_1665_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(lean_object* v_f_1670_, lean_object* v_a_1671_){
_start:
{
lean_object* v_projectDir_1673_; lean_object* v_moduleStore_1674_; uint8_t v___x_1675_; lean_object* v___x_1676_; 
v_projectDir_1673_ = lean_ctor_get(v_a_1671_, 0);
v_moduleStore_1674_ = lean_ctor_get(v_a_1671_, 17);
v___x_1675_ = 0;
v___x_1676_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(v_moduleStore_1674_, v___x_1675_);
if (lean_obj_tag(v___x_1676_) == 1)
{
lean_object* v_val_1677_; lean_object* v___x_1678_; 
v_val_1677_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_val_1677_);
lean_dec_ref_known(v___x_1676_, 1);
lean_inc_ref(v_a_1671_);
v___x_1678_ = lean_apply_3(v_f_1670_, v_val_1677_, v_a_1671_, lean_box(0));
return v___x_1678_;
}
else
{
lean_object* v___f_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; 
lean_dec(v___x_1676_);
lean_inc_ref(v_projectDir_1673_);
v___f_1679_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_1679_, 0, v_projectDir_1673_);
lean_closure_set(v___f_1679_, 1, v_f_1670_);
v___x_1680_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___closed__0));
v___x_1681_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_1680_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v___x_1682_; 
lean_dec_ref_known(v___x_1681_, 1);
v___x_1682_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(v___f_1679_, v_a_1671_);
return v___x_1682_;
}
else
{
lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
lean_dec_ref(v___f_1679_);
v_a_1683_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1685_ = v___x_1681_;
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_a_1683_);
lean_dec(v___x_1681_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1688_; 
if (v_isShared_1686_ == 0)
{
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1683_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___boxed(lean_object* v_f_1691_, lean_object* v_a_1692_, lean_object* v_a_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(v_f_1691_, v_a_1692_);
lean_dec_ref(v_a_1692_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport(lean_object* v_00_u03b1_1695_, lean_object* v_f_1696_, lean_object* v_a_1697_){
_start:
{
lean_object* v___x_1699_; 
v___x_1699_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(v_f_1696_, v_a_1697_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___boxed(lean_object* v_00_u03b1_1700_, lean_object* v_f_1701_, lean_object* v_a_1702_, lean_object* v_a_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport(v_00_u03b1_1700_, v_f_1701_, v_a_1702_);
lean_dec_ref(v_a_1702_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0(lean_object* v_00_u03b2_1705_, lean_object* v_m_1706_, uint8_t v_a_1707_){
_start:
{
lean_object* v___x_1708_; 
v___x_1708_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(v_m_1706_, v_a_1707_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___boxed(lean_object* v_00_u03b2_1709_, lean_object* v_m_1710_, lean_object* v_a_1711_){
_start:
{
uint8_t v_a_boxed_1712_; lean_object* v_res_1713_; 
v_a_boxed_1712_ = lean_unbox(v_a_1711_);
v_res_1713_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0(v_00_u03b2_1709_, v_m_1710_, v_a_boxed_1712_);
lean_dec_ref(v_m_1710_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0(lean_object* v_00_u03b2_1714_, uint8_t v_a_1715_, lean_object* v_x_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___redArg(v_a_1715_, v_x_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1718_, lean_object* v_a_1719_, lean_object* v_x_1720_){
_start:
{
uint8_t v_a_boxed_1721_; lean_object* v_res_1722_; 
v_a_boxed_1721_ = lean_unbox(v_a_1719_);
v_res_1722_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0_spec__0(v_00_u03b2_1718_, v_a_boxed_1721_, v_x_1720_);
lean_dec(v_x_1720_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0(size_t v_sz_1723_, size_t v_i_1724_, lean_object* v_bs_1725_){
_start:
{
uint8_t v___x_1726_; 
v___x_1726_ = lean_usize_dec_lt(v_i_1724_, v_sz_1723_);
if (v___x_1726_ == 0)
{
return v_bs_1725_;
}
else
{
lean_object* v_v_1727_; lean_object* v___x_1728_; lean_object* v_bs_x27_1729_; lean_object* v___x_1730_; size_t v___x_1731_; size_t v___x_1732_; lean_object* v___x_1733_; 
v_v_1727_ = lean_array_uget(v_bs_1725_, v_i_1724_);
v___x_1728_ = lean_unsigned_to_nat(0u);
v_bs_x27_1729_ = lean_array_uset(v_bs_1725_, v_i_1724_, v___x_1728_);
v___x_1730_ = l_Lean_Name_toString(v_v_1727_, v___x_1726_);
v___x_1731_ = ((size_t)1ULL);
v___x_1732_ = lean_usize_add(v_i_1724_, v___x_1731_);
v___x_1733_ = lean_array_uset(v_bs_x27_1729_, v_i_1724_, v___x_1730_);
v_i_1724_ = v___x_1732_;
v_bs_1725_ = v___x_1733_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0___boxed(lean_object* v_sz_1735_, lean_object* v_i_1736_, lean_object* v_bs_1737_){
_start:
{
size_t v_sz_boxed_1738_; size_t v_i_boxed_1739_; lean_object* v_res_1740_; 
v_sz_boxed_1738_ = lean_unbox_usize(v_sz_1735_);
lean_dec(v_sz_1735_);
v_i_boxed_1739_ = lean_unbox_usize(v_i_1736_);
lean_dec(v_i_1736_);
v_res_1740_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0(v_sz_boxed_1738_, v_i_boxed_1739_, v_bs_1737_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild(lean_object* v_targets_1752_, lean_object* v_a_1753_){
_start:
{
size_t v_sz_1755_; size_t v___x_1756_; lean_object* v_targetArgs_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v_targetList_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; 
v_sz_1755_ = lean_array_size(v_targets_1752_);
v___x_1756_ = ((size_t)0ULL);
v_targetArgs_1757_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild_spec__0(v_sz_1755_, v___x_1756_, v_targets_1752_);
v___x_1758_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0));
lean_inc_ref(v_targetArgs_1757_);
v___x_1759_ = lean_array_to_list(v_targetArgs_1757_);
v_targetList_1760_ = l_String_intercalate(v___x_1758_, v___x_1759_);
v___x_1761_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__1));
v___x_1762_ = lean_string_append(v___x_1761_, v_targetList_1760_);
lean_dec_ref(v_targetList_1760_);
v___x_1763_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_1762_);
if (lean_obj_tag(v___x_1763_) == 0)
{
lean_object* v_projectDir_1764_; lean_object* v_leanPrefix_1765_; lean_object* v_whichLake_1766_; lean_object* v_lakeHome_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___y_1771_; lean_object* v_leanPrefix_1772_; lean_object* v_whichLake_1773_; lean_object* v_lakeHome_1774_; uint8_t v___x_1794_; 
lean_dec_ref_known(v___x_1763_, 1);
v_projectDir_1764_ = lean_ctor_get(v_a_1753_, 0);
v_leanPrefix_1765_ = lean_ctor_get(v_a_1753_, 6);
v_whichLake_1766_ = lean_ctor_get(v_a_1753_, 10);
v_lakeHome_1767_ = lean_ctor_get(v_a_1753_, 11);
v___x_1768_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3));
lean_inc_ref(v_projectDir_1764_);
v___x_1769_ = l_System_FilePath_join(v_projectDir_1764_, v___x_1768_);
v___x_1794_ = l_System_FilePath_pathExists(v___x_1769_);
if (v___x_1794_ == 0)
{
lean_object* v___x_1795_; 
v___x_1795_ = lean_io_create_dir(v___x_1769_);
if (lean_obj_tag(v___x_1795_) == 0)
{
lean_dec_ref_known(v___x_1795_, 1);
v___y_1771_ = v_a_1753_;
v_leanPrefix_1772_ = v_leanPrefix_1765_;
v_whichLake_1773_ = v_whichLake_1766_;
v_lakeHome_1774_ = v_lakeHome_1767_;
goto v___jp_1770_;
}
else
{
lean_dec_ref(v___x_1769_);
lean_dec_ref(v_targetArgs_1757_);
return v___x_1795_;
}
}
else
{
v___y_1771_ = v_a_1753_;
v_leanPrefix_1772_ = v_leanPrefix_1765_;
v_whichLake_1773_ = v_whichLake_1766_;
v_lakeHome_1774_ = v_lakeHome_1767_;
goto v___jp_1770_;
}
v___jp_1770_:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; uint8_t v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; 
v___x_1775_ = l___private_Lake_CLI_Check_0__Lake_Check_buildPanicGuard();
v___x_1776_ = lean_unsigned_to_nat(1u);
v___x_1777_ = lean_mk_empty_array_with_capacity(v___x_1776_);
v___x_1778_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__3));
v___x_1779_ = l_Array_append___redArg(v___x_1778_, v_targetArgs_1757_);
lean_dec_ref(v_targetArgs_1757_);
v___x_1780_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__4));
v___x_1781_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__8));
v___x_1782_ = lean_array_push(v___x_1775_, v___x_1781_);
v___x_1783_ = lean_unsigned_to_nat(3u);
v___x_1784_ = lean_mk_empty_array_with_capacity(v___x_1783_);
lean_inc_ref(v_projectDir_1764_);
v___x_1785_ = lean_array_push(v___x_1784_, v_projectDir_1764_);
lean_inc_ref(v_leanPrefix_1772_);
v___x_1786_ = lean_array_push(v___x_1785_, v_leanPrefix_1772_);
lean_inc_ref(v_lakeHome_1774_);
v___x_1787_ = lean_array_push(v___x_1786_, v_lakeHome_1774_);
v___x_1788_ = lean_array_push(v___x_1777_, v___x_1769_);
v___x_1789_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths));
v___x_1790_ = 0;
v___x_1791_ = lean_box(0);
lean_inc_ref(v_whichLake_1773_);
v___x_1792_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1792_, 0, v_whichLake_1773_);
lean_ctor_set(v___x_1792_, 1, v___x_1779_);
lean_ctor_set(v___x_1792_, 2, v___x_1780_);
lean_ctor_set(v___x_1792_, 3, v___x_1782_);
lean_ctor_set(v___x_1792_, 4, v___x_1787_);
lean_ctor_set(v___x_1792_, 5, v___x_1788_);
lean_ctor_set(v___x_1792_, 6, v___x_1789_);
lean_ctor_set(v___x_1792_, 7, v___x_1791_);
lean_ctor_set_uint8(v___x_1792_, sizeof(void*)*8, v___x_1790_);
v___x_1793_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxed(v___x_1792_, v___y_1771_);
return v___x_1793_;
}
}
else
{
lean_dec_ref(v_targetArgs_1757_);
return v___x_1763_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___boxed(lean_object* v_targets_1796_, lean_object* v_a_1797_, lean_object* v_a_1798_){
_start:
{
lean_object* v_res_1799_; 
v_res_1799_ = l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild(v_targets_1796_, v_a_1797_);
lean_dec_ref(v_a_1797_);
return v_res_1799_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1809_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__11));
v___x_1810_ = lean_unsigned_to_nat(3u);
v___x_1811_ = lean_mk_empty_array_with_capacity(v___x_1810_);
v___x_1812_ = lean_array_push(v___x_1811_, v___x_1809_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0(lean_object* v_projectDir_1813_, lean_object* v_whichLean4Export_1814_, lean_object* v_args_1815_, lean_object* v_f_1816_, lean_object* v_exportHandle_1817_, lean_object* v_exportPath_1818_, lean_object* v___y_1819_){
_start:
{
lean_object* v_leanPrefix_1821_; lean_object* v_leanPath_1822_; lean_object* v_binPath_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; uint8_t v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v_leanPrefix_1821_ = lean_ctor_get(v___y_1819_, 6);
v_leanPath_1822_ = lean_ctor_get(v___y_1819_, 7);
v_binPath_1823_ = lean_ctor_get(v___y_1819_, 8);
v___x_1824_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__6));
v___x_1825_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__0));
v___x_1826_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__1));
lean_inc_ref(v_leanPath_1822_);
v___x_1827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1827_, 0, v_leanPath_1822_);
v___x_1828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1828_, 0, v___x_1825_);
lean_ctor_set(v___x_1828_, 1, v___x_1827_);
lean_inc_ref(v_binPath_1823_);
v___x_1829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1829_, 0, v_binPath_1823_);
v___x_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1830_, 0, v___x_1824_);
lean_ctor_set(v___x_1830_, 1, v___x_1829_);
v___x_1831_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2, &l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___closed__2);
v___x_1832_ = lean_array_push(v___x_1831_, v___x_1828_);
v___x_1833_ = lean_array_push(v___x_1832_, v___x_1830_);
v___x_1834_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__3));
lean_inc_ref(v_projectDir_1813_);
v___x_1835_ = l_System_FilePath_join(v_projectDir_1813_, v___x_1834_);
v___x_1836_ = lean_unsigned_to_nat(4u);
v___x_1837_ = lean_mk_empty_array_with_capacity(v___x_1836_);
v___x_1838_ = lean_array_push(v___x_1837_, v_projectDir_1813_);
v___x_1839_ = lean_array_push(v___x_1838_, v___x_1835_);
lean_inc_ref(v_leanPrefix_1821_);
v___x_1840_ = lean_array_push(v___x_1839_, v_leanPrefix_1821_);
lean_inc_ref(v_whichLean4Export_1814_);
v___x_1841_ = lean_array_push(v___x_1840_, v_whichLean4Export_1814_);
v___x_1842_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13));
v___x_1843_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths));
v___x_1844_ = 0;
v___x_1845_ = lean_box(0);
v___x_1846_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1846_, 0, v_whichLean4Export_1814_);
lean_ctor_set(v___x_1846_, 1, v_args_1815_);
lean_ctor_set(v___x_1846_, 2, v___x_1826_);
lean_ctor_set(v___x_1846_, 3, v___x_1833_);
lean_ctor_set(v___x_1846_, 4, v___x_1841_);
lean_ctor_set(v___x_1846_, 5, v___x_1842_);
lean_ctor_set(v___x_1846_, 6, v___x_1843_);
lean_ctor_set(v___x_1846_, 7, v___x_1845_);
lean_ctor_set_uint8(v___x_1846_, sizeof(void*)*8, v___x_1844_);
v___x_1847_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo(v_exportHandle_1817_, v___x_1846_, v___y_1819_);
if (lean_obj_tag(v___x_1847_) == 0)
{
lean_object* v___x_1848_; 
lean_dec_ref_known(v___x_1847_, 1);
lean_inc_ref(v___y_1819_);
v___x_1848_ = lean_apply_3(v_f_1816_, v_exportPath_1818_, v___y_1819_, lean_box(0));
return v___x_1848_;
}
else
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
lean_dec_ref(v_exportPath_1818_);
lean_dec_ref(v_f_1816_);
v_a_1849_ = lean_ctor_get(v___x_1847_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1847_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v___x_1847_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1847_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1854_; 
if (v_isShared_1852_ == 0)
{
v___x_1854_ = v___x_1851_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___boxed(lean_object* v_projectDir_1857_, lean_object* v_whichLean4Export_1858_, lean_object* v_args_1859_, lean_object* v_f_1860_, lean_object* v_exportHandle_1861_, lean_object* v_exportPath_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0(v_projectDir_1857_, v_whichLean4Export_1858_, v_args_1859_, v_f_1860_, v_exportHandle_1861_, v_exportPath_1862_, v___y_1863_);
lean_dec_ref(v___y_1863_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg(lean_object* v_args_1866_, lean_object* v_f_1867_, lean_object* v_a_1868_){
_start:
{
lean_object* v_projectDir_1870_; lean_object* v_whichLean4Export_1871_; lean_object* v___f_1872_; lean_object* v___x_1873_; 
v_projectDir_1870_ = lean_ctor_get(v_a_1868_, 0);
v_whichLean4Export_1871_ = lean_ctor_get(v_a_1868_, 12);
lean_inc_ref(v_whichLean4Export_1871_);
lean_inc_ref(v_projectDir_1870_);
v___f_1872_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___lam__0___boxed), 8, 4);
lean_closure_set(v___f_1872_, 0, v_projectDir_1870_);
lean_closure_set(v___f_1872_, 1, v_whichLean4Export_1871_);
lean_closure_set(v___f_1872_, 2, v_args_1866_);
lean_closure_set(v___f_1872_, 3, v_f_1867_);
v___x_1873_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(v___f_1872_, v_a_1868_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg___boxed(lean_object* v_args_1874_, lean_object* v_f_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_){
_start:
{
lean_object* v_res_1878_; 
v_res_1878_ = l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg(v_args_1874_, v_f_1875_, v_a_1876_);
lean_dec_ref(v_a_1876_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter(lean_object* v_00_u03b1_1879_, lean_object* v_args_1880_, lean_object* v_f_1881_, lean_object* v_a_1882_){
_start:
{
lean_object* v___x_1884_; 
v___x_1884_ = l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg(v_args_1880_, v_f_1881_, v_a_1882_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___boxed(lean_object* v_00_u03b1_1885_, lean_object* v_args_1886_, lean_object* v_f_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter(v_00_u03b1_1885_, v_args_1886_, v_f_1887_, v_a_1888_);
lean_dec_ref(v_a_1888_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0(lean_object* v_x_1892_, lean_object* v_x_1893_){
_start:
{
if (lean_obj_tag(v_x_1893_) == 0)
{
return v_x_1892_;
}
else
{
lean_object* v_head_1894_; lean_object* v_tail_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; uint8_t v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
v_head_1894_ = lean_ctor_get(v_x_1893_, 0);
lean_inc(v_head_1894_);
v_tail_1895_ = lean_ctor_get(v_x_1893_, 1);
lean_inc(v_tail_1895_);
lean_dec_ref_known(v_x_1893_, 2);
v___x_1896_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0___closed__0));
v___x_1897_ = lean_string_append(v_x_1892_, v___x_1896_);
v___x_1898_ = 1;
v___x_1899_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_1894_, v___x_1898_);
v___x_1900_ = lean_string_append(v___x_1897_, v___x_1899_);
lean_dec_ref(v___x_1899_);
v_x_1892_ = v___x_1900_;
v_x_1893_ = v_tail_1895_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0(lean_object* v_x_1905_){
_start:
{
if (lean_obj_tag(v_x_1905_) == 0)
{
lean_object* v___x_1906_; 
v___x_1906_ = ((lean_object*)(l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__0));
return v___x_1906_;
}
else
{
lean_object* v_tail_1907_; 
v_tail_1907_ = lean_ctor_get(v_x_1905_, 1);
if (lean_obj_tag(v_tail_1907_) == 0)
{
lean_object* v_head_1908_; lean_object* v___x_1909_; uint8_t v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; 
v_head_1908_ = lean_ctor_get(v_x_1905_, 0);
lean_inc(v_head_1908_);
lean_dec_ref_known(v_x_1905_, 2);
v___x_1909_ = ((lean_object*)(l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1));
v___x_1910_ = 1;
v___x_1911_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_1908_, v___x_1910_);
v___x_1912_ = lean_string_append(v___x_1909_, v___x_1911_);
lean_dec_ref(v___x_1911_);
v___x_1913_ = ((lean_object*)(l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__2));
v___x_1914_ = lean_string_append(v___x_1912_, v___x_1913_);
return v___x_1914_;
}
else
{
lean_object* v_head_1915_; lean_object* v___x_1916_; uint8_t v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; uint32_t v___x_1921_; lean_object* v___x_1922_; 
lean_inc(v_tail_1907_);
v_head_1915_ = lean_ctor_get(v_x_1905_, 0);
lean_inc(v_head_1915_);
lean_dec_ref_known(v_x_1905_, 2);
v___x_1916_ = ((lean_object*)(l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1));
v___x_1917_ = 1;
v___x_1918_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_1915_, v___x_1917_);
v___x_1919_ = lean_string_append(v___x_1916_, v___x_1918_);
lean_dec_ref(v___x_1918_);
v___x_1920_ = l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0(v___x_1919_, v_tail_1907_);
v___x_1921_ = 93;
v___x_1922_ = lean_string_push(v___x_1920_, v___x_1921_);
return v___x_1922_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1(size_t v_sz_1923_, size_t v_i_1924_, lean_object* v_bs_1925_){
_start:
{
uint8_t v___x_1926_; 
v___x_1926_ = lean_usize_dec_lt(v_i_1924_, v_sz_1923_);
if (v___x_1926_ == 0)
{
return v_bs_1925_;
}
else
{
lean_object* v_v_1927_; lean_object* v___x_1928_; lean_object* v_bs_x27_1929_; lean_object* v___x_1930_; size_t v___x_1931_; size_t v___x_1932_; lean_object* v___x_1933_; 
v_v_1927_ = lean_array_uget(v_bs_1925_, v_i_1924_);
v___x_1928_ = lean_unsigned_to_nat(0u);
v_bs_x27_1929_ = lean_array_uset(v_bs_1925_, v_i_1924_, v___x_1928_);
v___x_1930_ = l_Lean_Name_toString(v_v_1927_, v___x_1926_);
v___x_1931_ = ((size_t)1ULL);
v___x_1932_ = lean_usize_add(v_i_1924_, v___x_1931_);
v___x_1933_ = lean_array_uset(v_bs_x27_1929_, v_i_1924_, v___x_1930_);
v_i_1924_ = v___x_1932_;
v_bs_1925_ = v___x_1933_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1___boxed(lean_object* v_sz_1935_, lean_object* v_i_1936_, lean_object* v_bs_1937_){
_start:
{
size_t v_sz_boxed_1938_; size_t v_i_boxed_1939_; lean_object* v_res_1940_; 
v_sz_boxed_1938_ = lean_unbox_usize(v_sz_1935_);
lean_dec(v_sz_1935_);
v_i_boxed_1939_ = lean_unbox_usize(v_i_1936_);
lean_dec(v_i_1936_);
v_res_1940_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1(v_sz_boxed_1938_, v_i_boxed_1939_, v_bs_1937_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg(lean_object* v_module_1944_, lean_object* v_decls_1945_, lean_object* v_f_1946_, lean_object* v_a_1947_){
_start:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; uint8_t v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1949_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__0));
v___x_1950_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__1));
lean_inc_ref(v_decls_1945_);
v___x_1951_ = lean_array_to_list(v_decls_1945_);
v___x_1952_ = l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0(v___x_1951_);
v___x_1953_ = lean_string_append(v___x_1950_, v___x_1952_);
lean_dec_ref(v___x_1952_);
v___x_1954_ = lean_string_append(v___x_1949_, v___x_1953_);
lean_dec_ref(v___x_1953_);
v___x_1955_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___closed__2));
v___x_1956_ = lean_string_append(v___x_1954_, v___x_1955_);
v___x_1957_ = 1;
lean_inc(v_module_1944_);
v___x_1958_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1944_, v___x_1957_);
v___x_1959_ = lean_string_append(v___x_1956_, v___x_1958_);
lean_dec_ref(v___x_1958_);
v___x_1960_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_1959_);
if (lean_obj_tag(v___x_1960_) == 0)
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; size_t v_sz_1967_; size_t v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_dec_ref_known(v___x_1960_, 1);
v___x_1961_ = l_Lean_Name_toString(v_module_1944_, v___x_1957_);
v___x_1962_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_buildSandboxArgs___closed__8));
v___x_1963_ = lean_unsigned_to_nat(2u);
v___x_1964_ = lean_mk_empty_array_with_capacity(v___x_1963_);
v___x_1965_ = lean_array_push(v___x_1964_, v___x_1961_);
v___x_1966_ = lean_array_push(v___x_1965_, v___x_1962_);
v_sz_1967_ = lean_array_size(v_decls_1945_);
v___x_1968_ = ((size_t)0ULL);
v___x_1969_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__1(v_sz_1967_, v___x_1968_, v_decls_1945_);
v___x_1970_ = l_Array_append___redArg(v___x_1966_, v___x_1969_);
lean_dec_ref(v___x_1969_);
v___x_1971_ = l___private_Lake_CLI_Check_0__Lake_Check_withRunExporter___redArg(v___x_1970_, v_f_1946_, v_a_1947_);
return v___x_1971_;
}
else
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1979_; 
lean_dec_ref(v_f_1946_);
lean_dec_ref(v_decls_1945_);
lean_dec(v_module_1944_);
v_a_1972_ = lean_ctor_get(v___x_1960_, 0);
v_isSharedCheck_1979_ = !lean_is_exclusive(v___x_1960_);
if (v_isSharedCheck_1979_ == 0)
{
v___x_1974_ = v___x_1960_;
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1960_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1977_; 
if (v_isShared_1975_ == 0)
{
v___x_1977_ = v___x_1974_;
goto v_reusejp_1976_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v_a_1972_);
v___x_1977_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1976_;
}
v_reusejp_1976_:
{
return v___x_1977_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg___boxed(lean_object* v_module_1980_, lean_object* v_decls_1981_, lean_object* v_f_1982_, lean_object* v_a_1983_, lean_object* v_a_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg(v_module_1980_, v_decls_1981_, v_f_1982_, v_a_1983_);
lean_dec_ref(v_a_1983_);
return v_res_1985_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport(lean_object* v_00_u03b1_1986_, lean_object* v_module_1987_, lean_object* v_decls_1988_, lean_object* v_f_1989_, lean_object* v_a_1990_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg(v_module_1987_, v_decls_1988_, v_f_1989_, v_a_1990_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___boxed(lean_object* v_00_u03b1_1993_, lean_object* v_module_1994_, lean_object* v_decls_1995_, lean_object* v_f_1996_, lean_object* v_a_1997_, lean_object* v_a_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport(v_00_u03b1_1993_, v_module_1994_, v_decls_1995_, v_f_1996_, v_a_1997_);
lean_dec_ref(v_a_1997_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(uint8_t v_kind_2000_, lean_object* v_module_2001_, lean_object* v_decls_2002_, lean_object* v_f_2003_, lean_object* v_a_2004_){
_start:
{
lean_object* v_moduleStore_2006_; lean_object* v___x_2007_; 
v_moduleStore_2006_ = lean_ctor_get(v_a_2004_, 17);
v___x_2007_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__0___redArg(v_moduleStore_2006_, v_kind_2000_);
if (lean_obj_tag(v___x_2007_) == 1)
{
lean_object* v_val_2008_; lean_object* v___x_2009_; 
lean_dec_ref(v_decls_2002_);
lean_dec(v_module_2001_);
v_val_2008_ = lean_ctor_get(v___x_2007_, 0);
lean_inc(v_val_2008_);
lean_dec_ref_known(v___x_2007_, 1);
lean_inc_ref(v_a_2004_);
v___x_2009_ = lean_apply_3(v_f_2003_, v_val_2008_, v_a_2004_, lean_box(0));
return v___x_2009_;
}
else
{
lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; 
lean_dec(v___x_2007_);
v___x_2010_ = lean_unsigned_to_nat(1u);
v___x_2011_ = lean_mk_empty_array_with_capacity(v___x_2010_);
lean_inc(v_module_2001_);
v___x_2012_ = lean_array_push(v___x_2011_, v_module_2001_);
v___x_2013_ = l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild(v___x_2012_, v_a_2004_);
if (lean_obj_tag(v___x_2013_) == 0)
{
lean_object* v___x_2014_; 
lean_dec_ref_known(v___x_2013_, 1);
v___x_2014_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeExport___redArg(v_module_2001_, v_decls_2002_, v_f_2003_, v_a_2004_);
return v___x_2014_;
}
else
{
lean_object* v_a_2015_; lean_object* v___x_2017_; uint8_t v_isShared_2018_; uint8_t v_isSharedCheck_2022_; 
lean_dec_ref(v_f_2003_);
lean_dec_ref(v_decls_2002_);
lean_dec(v_module_2001_);
v_a_2015_ = lean_ctor_get(v___x_2013_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v___x_2013_);
if (v_isSharedCheck_2022_ == 0)
{
v___x_2017_ = v___x_2013_;
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
else
{
lean_inc(v_a_2015_);
lean_dec(v___x_2013_);
v___x_2017_ = lean_box(0);
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
v_resetjp_2016_:
{
lean_object* v___x_2020_; 
if (v_isShared_2018_ == 0)
{
v___x_2020_ = v___x_2017_;
goto v_reusejp_2019_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_a_2015_);
v___x_2020_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2019_;
}
v_reusejp_2019_:
{
return v___x_2020_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg___boxed(lean_object* v_kind_2023_, lean_object* v_module_2024_, lean_object* v_decls_2025_, lean_object* v_f_2026_, lean_object* v_a_2027_, lean_object* v_a_2028_){
_start:
{
uint8_t v_kind_boxed_2029_; lean_object* v_res_2030_; 
v_kind_boxed_2029_ = lean_unbox(v_kind_2023_);
v_res_2030_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(v_kind_boxed_2029_, v_module_2024_, v_decls_2025_, v_f_2026_, v_a_2027_);
lean_dec_ref(v_a_2027_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport(lean_object* v_00_u03b1_2031_, uint8_t v_kind_2032_, lean_object* v_module_2033_, lean_object* v_decls_2034_, lean_object* v_f_2035_, lean_object* v_a_2036_){
_start:
{
lean_object* v___x_2038_; 
v___x_2038_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(v_kind_2032_, v_module_2033_, v_decls_2034_, v_f_2035_, v_a_2036_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___boxed(lean_object* v_00_u03b1_2039_, lean_object* v_kind_2040_, lean_object* v_module_2041_, lean_object* v_decls_2042_, lean_object* v_f_2043_, lean_object* v_a_2044_, lean_object* v_a_2045_){
_start:
{
uint8_t v_kind_boxed_2046_; lean_object* v_res_2047_; 
v_kind_boxed_2046_ = lean_unbox(v_kind_2040_);
v_res_2047_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport(v_00_u03b1_2039_, v_kind_boxed_2046_, v_module_2041_, v_decls_2042_, v_f_2043_, v_a_2044_);
lean_dec_ref(v_a_2044_);
return v_res_2047_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg(lean_object* v_s_2048_, lean_object* v_a_2049_, uint8_t v_b_2050_){
_start:
{
uint8_t v___x_2051_; 
v___x_2051_ = 0;
switch(lean_obj_tag(v_a_2049_))
{
case 0:
{
lean_object* v_pos_2052_; lean_object* v_startInclusive_2053_; lean_object* v_endExclusive_2054_; lean_object* v___x_2055_; uint8_t v_decide_2056_; 
v_pos_2052_ = lean_ctor_get(v_a_2049_, 0);
lean_inc(v_pos_2052_);
lean_dec_ref_known(v_a_2049_, 1);
v_startInclusive_2053_ = lean_ctor_get(v_s_2048_, 1);
v_endExclusive_2054_ = lean_ctor_get(v_s_2048_, 2);
v___x_2055_ = lean_nat_sub(v_endExclusive_2054_, v_startInclusive_2053_);
v_decide_2056_ = lean_nat_dec_eq(v_pos_2052_, v___x_2055_);
lean_dec(v___x_2055_);
lean_dec(v_pos_2052_);
if (v_decide_2056_ == 0)
{
uint8_t v___x_2057_; 
v___x_2057_ = 1;
return v___x_2057_;
}
else
{
return v_decide_2056_;
}
}
case 1:
{
lean_object* v_pos_2058_; lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2071_; 
v_pos_2058_ = lean_ctor_get(v_a_2049_, 0);
v_isSharedCheck_2071_ = !lean_is_exclusive(v_a_2049_);
if (v_isSharedCheck_2071_ == 0)
{
v___x_2060_ = v_a_2049_;
v_isShared_2061_ = v_isSharedCheck_2071_;
goto v_resetjp_2059_;
}
else
{
lean_inc(v_pos_2058_);
lean_dec(v_a_2049_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2071_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v_str_2062_; lean_object* v_startInclusive_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2068_; 
v_str_2062_ = lean_ctor_get(v_s_2048_, 0);
v_startInclusive_2063_ = lean_ctor_get(v_s_2048_, 1);
v___x_2064_ = lean_nat_add(v_startInclusive_2063_, v_pos_2058_);
lean_dec(v_pos_2058_);
v___x_2065_ = lean_string_utf8_next_fast(v_str_2062_, v___x_2064_);
lean_dec(v___x_2064_);
v___x_2066_ = lean_nat_sub(v___x_2065_, v_startInclusive_2063_);
if (v_isShared_2061_ == 0)
{
lean_ctor_set_tag(v___x_2060_, 0);
lean_ctor_set(v___x_2060_, 0, v___x_2066_);
v___x_2068_ = v___x_2060_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2066_);
v___x_2068_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
v_a_2049_ = v___x_2068_;
v_b_2050_ = v___x_2051_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_2072_; lean_object* v_table_2073_; lean_object* v_stackPos_2074_; lean_object* v_needlePos_2075_; lean_object* v___x_2077_; uint8_t v_isShared_2078_; uint8_t v_isSharedCheck_2130_; 
v_needle_2072_ = lean_ctor_get(v_a_2049_, 0);
v_table_2073_ = lean_ctor_get(v_a_2049_, 1);
v_stackPos_2074_ = lean_ctor_get(v_a_2049_, 2);
v_needlePos_2075_ = lean_ctor_get(v_a_2049_, 3);
v_isSharedCheck_2130_ = !lean_is_exclusive(v_a_2049_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2077_ = v_a_2049_;
v_isShared_2078_ = v_isSharedCheck_2130_;
goto v_resetjp_2076_;
}
else
{
lean_inc(v_needlePos_2075_);
lean_inc(v_stackPos_2074_);
lean_inc(v_table_2073_);
lean_inc(v_needle_2072_);
lean_dec(v_a_2049_);
v___x_2077_ = lean_box(0);
v_isShared_2078_ = v_isSharedCheck_2130_;
goto v_resetjp_2076_;
}
v_resetjp_2076_:
{
lean_object* v_str_2079_; lean_object* v_startInclusive_2080_; lean_object* v_endExclusive_2081_; lean_object* v_str_2082_; lean_object* v_startInclusive_2083_; lean_object* v_endExclusive_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; uint8_t v___x_2089_; 
v_str_2079_ = lean_ctor_get(v_needle_2072_, 0);
v_startInclusive_2080_ = lean_ctor_get(v_needle_2072_, 1);
v_endExclusive_2081_ = lean_ctor_get(v_needle_2072_, 2);
v_str_2082_ = lean_ctor_get(v_s_2048_, 0);
v_startInclusive_2083_ = lean_ctor_get(v_s_2048_, 1);
v_endExclusive_2084_ = lean_ctor_get(v_s_2048_, 2);
v___x_2085_ = lean_nat_sub(v_stackPos_2074_, v_needlePos_2075_);
v___x_2086_ = lean_nat_sub(v_endExclusive_2081_, v_startInclusive_2080_);
v___x_2087_ = lean_nat_add(v___x_2085_, v___x_2086_);
v___x_2088_ = lean_nat_sub(v_endExclusive_2084_, v_startInclusive_2083_);
v___x_2089_ = lean_nat_dec_le(v___x_2087_, v___x_2088_);
lean_dec(v___x_2087_);
if (v___x_2089_ == 0)
{
lean_object* v___x_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; 
lean_dec(v___x_2086_);
lean_del_object(v___x_2077_);
lean_dec(v_needlePos_2075_);
lean_dec(v_stackPos_2074_);
lean_dec_ref(v_table_2073_);
lean_dec_ref(v_needle_2072_);
v___x_2090_ = lean_unsigned_to_nat(1u);
v___x_2091_ = lean_nat_add(v___x_2085_, v___x_2090_);
lean_dec(v___x_2085_);
v___x_2092_ = lean_nat_dec_le(v___x_2091_, v___x_2088_);
lean_dec(v___x_2088_);
lean_dec(v___x_2091_);
if (v___x_2092_ == 0)
{
return v_b_2050_;
}
else
{
lean_object* v___x_2093_; 
v___x_2093_ = lean_box(3);
v_a_2049_ = v___x_2093_;
v_b_2050_ = v___x_2051_;
goto _start;
}
}
else
{
lean_object* v___x_2095_; uint8_t v_stackByte_2096_; lean_object* v___x_2097_; uint8_t v_patByte_2098_; uint8_t v___x_2099_; 
lean_dec(v___x_2088_);
lean_dec(v___x_2085_);
v___x_2095_ = lean_nat_add(v_startInclusive_2083_, v_stackPos_2074_);
v_stackByte_2096_ = lean_string_get_byte_fast(v_str_2082_, v___x_2095_);
v___x_2097_ = lean_nat_add(v_startInclusive_2080_, v_needlePos_2075_);
v_patByte_2098_ = lean_string_get_byte_fast(v_str_2079_, v___x_2097_);
v___x_2099_ = lean_uint8_dec_eq(v_stackByte_2096_, v_patByte_2098_);
if (v___x_2099_ == 0)
{
lean_object* v___x_2100_; uint8_t v_decide_2101_; 
lean_dec(v___x_2086_);
v___x_2100_ = lean_unsigned_to_nat(0u);
v_decide_2101_ = lean_nat_dec_eq(v_needlePos_2075_, v___x_2100_);
if (v_decide_2101_ == 0)
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v_newNeedlePos_2104_; uint8_t v___x_2105_; 
v___x_2102_ = lean_unsigned_to_nat(1u);
v___x_2103_ = lean_nat_sub(v_needlePos_2075_, v___x_2102_);
lean_dec(v_needlePos_2075_);
v_newNeedlePos_2104_ = lean_array_fget_borrowed(v_table_2073_, v___x_2103_);
lean_dec(v___x_2103_);
v___x_2105_ = lean_nat_dec_eq(v_newNeedlePos_2104_, v___x_2100_);
if (v___x_2105_ == 0)
{
lean_object* v___x_2107_; 
lean_inc(v_newNeedlePos_2104_);
if (v_isShared_2078_ == 0)
{
lean_ctor_set(v___x_2077_, 3, v_newNeedlePos_2104_);
v___x_2107_ = v___x_2077_;
goto v_reusejp_2106_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_needle_2072_);
lean_ctor_set(v_reuseFailAlloc_2109_, 1, v_table_2073_);
lean_ctor_set(v_reuseFailAlloc_2109_, 2, v_stackPos_2074_);
lean_ctor_set(v_reuseFailAlloc_2109_, 3, v_newNeedlePos_2104_);
v___x_2107_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2106_;
}
v_reusejp_2106_:
{
v_a_2049_ = v___x_2107_;
v_b_2050_ = v___x_2051_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_2110_; lean_object* v___x_2112_; 
v_nextStackPos_2110_ = l_String_Slice_posGE___redArg(v_s_2048_, v_stackPos_2074_);
if (v_isShared_2078_ == 0)
{
lean_ctor_set(v___x_2077_, 3, v___x_2100_);
lean_ctor_set(v___x_2077_, 2, v_nextStackPos_2110_);
v___x_2112_ = v___x_2077_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v_needle_2072_);
lean_ctor_set(v_reuseFailAlloc_2114_, 1, v_table_2073_);
lean_ctor_set(v_reuseFailAlloc_2114_, 2, v_nextStackPos_2110_);
lean_ctor_set(v_reuseFailAlloc_2114_, 3, v___x_2100_);
v___x_2112_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
v_a_2049_ = v___x_2112_;
v_b_2050_ = v___x_2051_;
goto _start;
}
}
}
else
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v_nextStackPos_2117_; lean_object* v___x_2119_; 
lean_dec(v_needlePos_2075_);
v___x_2115_ = lean_unsigned_to_nat(1u);
v___x_2116_ = lean_nat_add(v_stackPos_2074_, v___x_2115_);
lean_dec(v_stackPos_2074_);
v_nextStackPos_2117_ = l_String_Slice_posGE___redArg(v_s_2048_, v___x_2116_);
if (v_isShared_2078_ == 0)
{
lean_ctor_set(v___x_2077_, 3, v___x_2100_);
lean_ctor_set(v___x_2077_, 2, v_nextStackPos_2117_);
v___x_2119_ = v___x_2077_;
goto v_reusejp_2118_;
}
else
{
lean_object* v_reuseFailAlloc_2121_; 
v_reuseFailAlloc_2121_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2121_, 0, v_needle_2072_);
lean_ctor_set(v_reuseFailAlloc_2121_, 1, v_table_2073_);
lean_ctor_set(v_reuseFailAlloc_2121_, 2, v_nextStackPos_2117_);
lean_ctor_set(v_reuseFailAlloc_2121_, 3, v___x_2100_);
v___x_2119_ = v_reuseFailAlloc_2121_;
goto v_reusejp_2118_;
}
v_reusejp_2118_:
{
v_a_2049_ = v___x_2119_;
v_b_2050_ = v___x_2051_;
goto _start;
}
}
}
else
{
lean_object* v___x_2122_; lean_object* v_nextNeedlePos_2123_; uint8_t v_decide_2124_; 
v___x_2122_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_2123_ = lean_nat_add(v_needlePos_2075_, v___x_2122_);
lean_dec(v_needlePos_2075_);
v_decide_2124_ = lean_nat_dec_eq(v_nextNeedlePos_2123_, v___x_2086_);
lean_dec(v___x_2086_);
if (v_decide_2124_ == 0)
{
lean_object* v_nextStackPos_2125_; lean_object* v___x_2127_; 
v_nextStackPos_2125_ = lean_nat_add(v_stackPos_2074_, v___x_2122_);
lean_dec(v_stackPos_2074_);
if (v_isShared_2078_ == 0)
{
lean_ctor_set(v___x_2077_, 3, v_nextNeedlePos_2123_);
lean_ctor_set(v___x_2077_, 2, v_nextStackPos_2125_);
v___x_2127_ = v___x_2077_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_needle_2072_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v_table_2073_);
lean_ctor_set(v_reuseFailAlloc_2129_, 2, v_nextStackPos_2125_);
lean_ctor_set(v_reuseFailAlloc_2129_, 3, v_nextNeedlePos_2123_);
v___x_2127_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
v_a_2049_ = v___x_2127_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_2123_);
lean_del_object(v___x_2077_);
lean_dec(v_stackPos_2074_);
lean_dec_ref(v_table_2073_);
lean_dec_ref(v_needle_2072_);
return v_decide_2124_;
}
}
}
}
}
default: 
{
return v_b_2050_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg___boxed(lean_object* v_s_2131_, lean_object* v_a_2132_, lean_object* v_b_2133_){
_start:
{
uint8_t v_b_boxed_2134_; uint8_t v_res_2135_; lean_object* v_r_2136_; 
v_b_boxed_2134_ = lean_unbox(v_b_2133_);
v_res_2135_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg(v_s_2131_, v_a_2132_, v_b_boxed_2134_);
lean_dec_ref(v_s_2131_);
v_r_2136_ = lean_box(v_res_2135_);
return v_r_2136_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2(void){
_start:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2142_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__1));
v___x_2143_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2142_);
return v___x_2143_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2144_ = lean_unsigned_to_nat(0u);
v___x_2145_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__2);
v___x_2146_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__1));
v___x_2147_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2147_, 0, v___x_2146_);
lean_ctor_set(v___x_2147_, 1, v___x_2145_);
lean_ctor_set(v___x_2147_, 2, v___x_2144_);
lean_ctor_set(v___x_2147_, 3, v___x_2144_);
return v___x_2147_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0(lean_object* v_s_2148_){
_start:
{
lean_object* v___x_2149_; uint8_t v___x_2150_; uint8_t v___x_2151_; 
v___x_2149_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___closed__3);
v___x_2150_ = 0;
v___x_2151_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg(v_s_2148_, v___x_2149_, v___x_2150_);
return v___x_2151_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0___boxed(lean_object* v_s_2152_){
_start:
{
uint8_t v_res_2153_; lean_object* v_r_2154_; 
v_res_2153_ = l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0(v_s_2152_);
lean_dec_ref(v_s_2152_);
v_r_2154_ = lean_box(v_res_2153_);
return v_r_2154_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel(lean_object* v_kernelName_2155_){
_start:
{
lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; 
v___x_2156_ = lean_unsigned_to_nat(0u);
v___x_2157_ = lean_string_utf8_byte_size(v_kernelName_2155_);
v___x_2158_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2158_, 0, v_kernelName_2155_);
lean_ctor_set(v___x_2158_, 1, v___x_2156_);
lean_ctor_set(v___x_2158_, 2, v___x_2157_);
v___x_2159_ = l_String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0(v___x_2158_);
lean_dec_ref_known(v___x_2158_, 3);
return v___x_2159_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel___boxed(lean_object* v_kernelName_2160_){
_start:
{
uint8_t v_res_2161_; lean_object* v_r_2162_; 
v_res_2161_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel(v_kernelName_2160_);
v_r_2162_ = lean_box(v_res_2161_);
return v_r_2162_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0(lean_object* v_s_2163_, lean_object* v_inst_2164_, lean_object* v_R_2165_, lean_object* v_a_2166_, uint8_t v_b_2167_, lean_object* v_c_2168_){
_start:
{
uint8_t v___x_2169_; 
v___x_2169_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___redArg(v_s_2163_, v_a_2166_, v_b_2167_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0___boxed(lean_object* v_s_2170_, lean_object* v_inst_2171_, lean_object* v_R_2172_, lean_object* v_a_2173_, lean_object* v_b_2174_, lean_object* v_c_2175_){
_start:
{
uint8_t v_b_boxed_2176_; uint8_t v_res_2177_; lean_object* v_r_2178_; 
v_b_boxed_2176_ = lean_unbox(v_b_2174_);
v_res_2177_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel_spec__0_spec__0(v_s_2170_, v_inst_2171_, v_R_2172_, v_a_2173_, v_b_boxed_2176_, v_c_2175_);
lean_dec_ref(v_s_2170_);
v_r_2178_ = lean_box(v_res_2177_);
return v_r_2178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1___redArg(lean_object* v_a_2179_, lean_object* v_b_2180_){
_start:
{
lean_object* v_array_2181_; lean_object* v_start_2182_; lean_object* v_stop_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2196_; 
v_array_2181_ = lean_ctor_get(v_a_2179_, 0);
v_start_2182_ = lean_ctor_get(v_a_2179_, 1);
v_stop_2183_ = lean_ctor_get(v_a_2179_, 2);
v_isSharedCheck_2196_ = !lean_is_exclusive(v_a_2179_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2185_ = v_a_2179_;
v_isShared_2186_ = v_isSharedCheck_2196_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_stop_2183_);
lean_inc(v_start_2182_);
lean_inc(v_array_2181_);
lean_dec(v_a_2179_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2196_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
uint8_t v___x_2187_; 
v___x_2187_ = lean_nat_dec_lt(v_start_2182_, v_stop_2183_);
if (v___x_2187_ == 0)
{
lean_del_object(v___x_2185_);
lean_dec(v_stop_2183_);
lean_dec(v_start_2182_);
lean_dec_ref(v_array_2181_);
return v_b_2180_;
}
else
{
lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2191_; 
v___x_2188_ = lean_unsigned_to_nat(1u);
v___x_2189_ = lean_nat_add(v_start_2182_, v___x_2188_);
lean_inc_ref(v_array_2181_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 1, v___x_2189_);
v___x_2191_ = v___x_2185_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_array_2181_);
lean_ctor_set(v_reuseFailAlloc_2195_, 1, v___x_2189_);
lean_ctor_set(v_reuseFailAlloc_2195_, 2, v_stop_2183_);
v___x_2191_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
lean_object* v___x_2192_; lean_object* v___x_2193_; 
v___x_2192_ = lean_array_fget(v_array_2181_, v_start_2182_);
lean_dec(v_start_2182_);
lean_dec_ref(v_array_2181_);
v___x_2193_ = lean_array_push(v_b_2180_, v___x_2192_);
v_a_2179_ = v___x_2191_;
v_b_2180_ = v___x_2193_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0(size_t v_sz_2197_, size_t v_i_2198_, lean_object* v_bs_2199_){
_start:
{
uint8_t v___x_2200_; 
v___x_2200_ = lean_usize_dec_lt(v_i_2198_, v_sz_2197_);
if (v___x_2200_ == 0)
{
return v_bs_2199_;
}
else
{
lean_object* v_v_2201_; lean_object* v___x_2202_; lean_object* v_bs_x27_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; size_t v___x_2206_; size_t v___x_2207_; lean_object* v___x_2208_; 
v_v_2201_ = lean_array_uget(v_bs_2199_, v_i_2198_);
v___x_2202_ = lean_unsigned_to_nat(0u);
v_bs_x27_2203_ = lean_array_uset(v_bs_2199_, v_i_2198_, v___x_2202_);
v___x_2204_ = l_Lean_Name_toString(v_v_2201_, v___x_2200_);
v___x_2205_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
v___x_2206_ = ((size_t)1ULL);
v___x_2207_ = lean_usize_add(v_i_2198_, v___x_2206_);
v___x_2208_ = lean_array_uset(v_bs_x27_2203_, v_i_2198_, v___x_2205_);
v_i_2198_ = v___x_2207_;
v_bs_2199_ = v___x_2208_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0___boxed(lean_object* v_sz_2210_, lean_object* v_i_2211_, lean_object* v_bs_2212_){
_start:
{
size_t v_sz_boxed_2213_; size_t v_i_boxed_2214_; lean_object* v_res_2215_; 
v_sz_boxed_2213_ = lean_unbox_usize(v_sz_2210_);
lean_dec(v_sz_2210_);
v_i_boxed_2214_ = lean_unbox_usize(v_i_2211_);
lean_dec(v_i_2211_);
v_res_2215_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0(v_sz_boxed_2213_, v_i_boxed_2214_, v_bs_2212_);
return v_res_2215_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15(void){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2239_ = lean_unsigned_to_nat(4u);
v___x_2240_ = l_Lean_JsonNumber_fromNat(v___x_2239_);
return v___x_2240_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16(void){
_start:
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2241_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15, &l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__15);
v___x_2242_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2241_);
return v___x_2242_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17(void){
_start:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; 
v___x_2243_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16, &l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__16);
v___x_2244_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__14));
v___x_2245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2245_, 0, v___x_2244_);
lean_ctor_set(v___x_2245_, 1, v___x_2243_);
return v___x_2245_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25(void){
_start:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__24));
v___x_2263_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17, &l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__17);
v___x_2264_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2264_, 0, v___x_2263_);
lean_ctor_set(v___x_2264_, 1, v___x_2262_);
return v___x_2264_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26(void){
_start:
{
lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2265_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25, &l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__25);
v___x_2266_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__13));
v___x_2267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2267_, 0, v___x_2266_);
lean_ctor_set(v___x_2267_, 1, v___x_2265_);
return v___x_2267_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0(lean_object* v_kernelName_2268_, lean_object* v_solutionPath_2269_, lean_object* v___x_2270_, lean_object* v_kernelCommand_2271_, lean_object* v_configHandle_2272_, lean_object* v_configPath_2273_, lean_object* v___y_2274_){
_start:
{
lean_object* v_a_2277_; lean_object* v_legalAxioms_2304_; uint8_t v___x_2305_; lean_object* v___y_2307_; lean_object* v___y_2308_; lean_object* v___y_2309_; lean_object* v___y_2310_; lean_object* v_kernelArgs_2379_; lean_object* v___y_2380_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; size_t v_sz_2391_; size_t v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; 
v_legalAxioms_2304_ = lean_ctor_get(v___y_2274_, 5);
v___x_2305_ = 0;
v___x_2386_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__9));
v___x_2387_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__10));
lean_inc_ref(v_solutionPath_2269_);
v___x_2388_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2388_, 0, v_solutionPath_2269_);
v___x_2389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2387_);
lean_ctor_set(v___x_2389_, 1, v___x_2388_);
v___x_2390_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11));
v_sz_2391_ = lean_array_size(v_legalAxioms_2304_);
v___x_2392_ = ((size_t)0ULL);
lean_inc_ref(v_legalAxioms_2304_);
v___x_2393_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__0(v_sz_2391_, v___x_2392_, v_legalAxioms_2304_);
v___x_2394_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2394_, 0, v___x_2393_);
v___x_2395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2395_, 0, v___x_2390_);
lean_ctor_set(v___x_2395_, 1, v___x_2394_);
v___x_2396_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26, &l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__26);
v___x_2397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2397_, 0, v___x_2395_);
lean_ctor_set(v___x_2397_, 1, v___x_2396_);
v___x_2398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2398_, 0, v___x_2389_);
lean_ctor_set(v___x_2398_, 1, v___x_2397_);
v___x_2399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2399_, 0, v___x_2386_);
lean_ctor_set(v___x_2399_, 1, v___x_2398_);
v___x_2400_ = l_Lean_Json_mkObj(v___x_2399_);
lean_dec_ref_known(v___x_2399_, 2);
v___x_2401_ = l_Lean_Json_compress(v___x_2400_);
v___x_2402_ = lean_io_prim_handle_put_str(v_configHandle_2272_, v___x_2401_);
lean_dec_ref(v___x_2401_);
if (lean_obj_tag(v___x_2402_) == 0)
{
lean_object* v___x_2403_; 
lean_dec_ref_known(v___x_2402_, 1);
v___x_2403_ = lean_io_prim_handle_flush(v_configHandle_2272_);
if (lean_obj_tag(v___x_2403_) == 0)
{
lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; uint8_t v___x_2409_; 
lean_dec_ref_known(v___x_2403_, 1);
v___x_2404_ = lean_unsigned_to_nat(1u);
v___x_2405_ = lean_array_get_size(v_kernelCommand_2271_);
lean_inc_ref(v_kernelCommand_2271_);
v___x_2406_ = l_Array_toSubarray___redArg(v_kernelCommand_2271_, v___x_2404_, v___x_2405_);
v___x_2407_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13));
v___x_2408_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1___redArg(v___x_2406_, v___x_2407_);
lean_inc_ref(v_kernelName_2268_);
v___x_2409_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_isNanodaKernel(v_kernelName_2268_);
if (v___x_2409_ == 0)
{
lean_object* v___x_2410_; 
lean_inc_ref(v_solutionPath_2269_);
v___x_2410_ = lean_array_push(v___x_2408_, v_solutionPath_2269_);
v_kernelArgs_2379_ = v___x_2410_;
v___y_2380_ = v___y_2274_;
goto v___jp_2378_;
}
else
{
lean_object* v___x_2411_; 
lean_inc_ref(v_configPath_2273_);
v___x_2411_ = lean_array_push(v___x_2408_, v_configPath_2273_);
v_kernelArgs_2379_ = v___x_2411_;
v___y_2380_ = v___y_2274_;
goto v___jp_2378_;
}
}
else
{
lean_object* v_a_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2419_; 
lean_dec_ref(v_configPath_2273_);
lean_dec_ref(v_kernelCommand_2271_);
lean_dec_ref(v_solutionPath_2269_);
lean_dec_ref(v_kernelName_2268_);
v_a_2412_ = lean_ctor_get(v___x_2403_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v___x_2403_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2414_ = v___x_2403_;
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_a_2412_);
lean_dec(v___x_2403_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v___x_2417_; 
if (v_isShared_2415_ == 0)
{
v___x_2417_ = v___x_2414_;
goto v_reusejp_2416_;
}
else
{
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v_a_2412_);
v___x_2417_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2416_;
}
v_reusejp_2416_:
{
return v___x_2417_;
}
}
}
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2427_; 
lean_dec_ref(v_configPath_2273_);
lean_dec_ref(v_kernelCommand_2271_);
lean_dec_ref(v_solutionPath_2269_);
lean_dec_ref(v_kernelName_2268_);
v_a_2420_ = lean_ctor_get(v___x_2402_, 0);
v_isSharedCheck_2427_ = !lean_is_exclusive(v___x_2402_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2422_ = v___x_2402_;
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v___x_2402_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2425_; 
if (v_isShared_2423_ == 0)
{
v___x_2425_ = v___x_2422_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2420_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
}
v___jp_2276_:
{
lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; 
v___x_2278_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__0));
v___x_2279_ = lean_string_append(v___x_2278_, v_kernelName_2268_);
lean_dec_ref(v_kernelName_2268_);
v___x_2280_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__1));
lean_inc_ref(v___x_2279_);
v___x_2281_ = lean_string_append(v___x_2279_, v___x_2280_);
v___x_2282_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_2281_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2294_; 
v_isSharedCheck_2294_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2294_ == 0)
{
lean_object* v_unused_2295_; 
v_unused_2295_ = lean_ctor_get(v___x_2282_, 0);
lean_dec(v_unused_2295_);
v___x_2284_ = v___x_2282_;
v_isShared_2285_ = v_isSharedCheck_2294_;
goto v_resetjp_2283_;
}
else
{
lean_dec(v___x_2282_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2294_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2292_; 
v___x_2286_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__2));
v___x_2287_ = lean_string_append(v___x_2279_, v___x_2286_);
v___x_2288_ = lean_io_error_to_string(v_a_2277_);
v___x_2289_ = lean_string_append(v___x_2287_, v___x_2288_);
lean_dec_ref(v___x_2288_);
v___x_2290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2290_, 0, v___x_2289_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 0, v___x_2290_);
v___x_2292_ = v___x_2284_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v___x_2290_);
v___x_2292_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2291_;
}
v_reusejp_2291_:
{
return v___x_2292_;
}
}
}
else
{
lean_object* v_a_2296_; lean_object* v___x_2298_; uint8_t v_isShared_2299_; uint8_t v_isSharedCheck_2303_; 
lean_dec_ref(v___x_2279_);
lean_dec(v_a_2277_);
v_a_2296_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2298_ = v___x_2282_;
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
else
{
lean_inc(v_a_2296_);
lean_dec(v___x_2282_);
v___x_2298_ = lean_box(0);
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
v_resetjp_2297_:
{
lean_object* v___x_2301_; 
if (v_isShared_2299_ == 0)
{
v___x_2301_ = v___x_2298_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v_a_2296_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
}
}
v___jp_2306_:
{
lean_object* v_leanPrefix_2311_; lean_object* v___x_2312_; 
v_leanPrefix_2311_ = lean_ctor_get(v___y_2309_, 6);
v___x_2312_ = lean_uv_os_tmpdir();
if (lean_obj_tag(v___x_2312_) == 0)
{
lean_object* v_a_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v_a_2313_ = lean_ctor_get(v___x_2312_, 0);
lean_inc(v_a_2313_);
lean_dec_ref_known(v___x_2312_, 1);
v___x_2314_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__4));
v___x_2315_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__12));
v___x_2316_ = lean_unsigned_to_nat(4u);
v___x_2317_ = lean_mk_empty_array_with_capacity(v___x_2316_);
v___x_2318_ = lean_array_push(v___x_2317_, v_configPath_2273_);
v___x_2319_ = lean_array_push(v___x_2318_, v_solutionPath_2269_);
lean_inc_ref(v___y_2310_);
v___x_2320_ = lean_array_push(v___x_2319_, v___y_2310_);
lean_inc_ref(v_leanPrefix_2311_);
v___x_2321_ = lean_array_push(v___x_2320_, v_leanPrefix_2311_);
v___x_2322_ = lean_mk_empty_array_with_capacity(v___y_2308_);
v___x_2323_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_forbiddenPaths));
v___x_2324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2324_, 0, v_a_2313_);
v___x_2325_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_2325_, 0, v___y_2310_);
lean_ctor_set(v___x_2325_, 1, v___y_2307_);
lean_ctor_set(v___x_2325_, 2, v___x_2314_);
lean_ctor_set(v___x_2325_, 3, v___x_2315_);
lean_ctor_set(v___x_2325_, 4, v___x_2321_);
lean_ctor_set(v___x_2325_, 5, v___x_2322_);
lean_ctor_set(v___x_2325_, 6, v___x_2323_);
lean_ctor_set(v___x_2325_, 7, v___x_2324_);
lean_ctor_set_uint8(v___x_2325_, sizeof(void*)*8, v___x_2305_);
v___x_2326_ = l___private_Lake_CLI_Check_0__Lake_Check_runSandBoxedExitCode(v___x_2325_, v___y_2309_);
if (lean_obj_tag(v___x_2326_) == 0)
{
lean_object* v_a_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2368_; 
v_a_2327_ = lean_ctor_get(v___x_2326_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2326_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2329_ = v___x_2326_;
v_isShared_2330_ = v_isSharedCheck_2368_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_a_2327_);
lean_dec(v___x_2326_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2368_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
uint32_t v___x_2331_; uint32_t v___x_2332_; uint8_t v___x_2333_; 
v___x_2331_ = 0;
v___x_2332_ = lean_unbox_uint32(v_a_2327_);
v___x_2333_ = lean_uint32_dec_eq(v___x_2332_, v___x_2331_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2334_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__5));
lean_inc_ref(v_kernelName_2268_);
v___x_2335_ = lean_string_append(v_kernelName_2268_, v___x_2334_);
v___x_2336_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_2335_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v___x_2338_; uint8_t v_isShared_2339_; uint8_t v_isSharedCheck_2352_; 
v_isSharedCheck_2352_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2352_ == 0)
{
lean_object* v_unused_2353_; 
v_unused_2353_ = lean_ctor_get(v___x_2336_, 0);
lean_dec(v_unused_2353_);
v___x_2338_ = v___x_2336_;
v_isShared_2339_ = v_isSharedCheck_2352_;
goto v_resetjp_2337_;
}
else
{
lean_dec(v___x_2336_);
v___x_2338_ = lean_box(0);
v_isShared_2339_ = v_isSharedCheck_2352_;
goto v_resetjp_2337_;
}
v_resetjp_2337_:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; uint32_t v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2347_; 
v___x_2340_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__6));
v___x_2341_ = lean_string_append(v_kernelName_2268_, v___x_2340_);
v___x_2342_ = lean_unbox_uint32(v_a_2327_);
lean_dec(v_a_2327_);
v___x_2343_ = lean_uint32_to_nat(v___x_2342_);
v___x_2344_ = l_Nat_reprFast(v___x_2343_);
v___x_2345_ = lean_string_append(v___x_2341_, v___x_2344_);
lean_dec_ref(v___x_2344_);
if (v_isShared_2330_ == 0)
{
lean_ctor_set_tag(v___x_2329_, 1);
lean_ctor_set(v___x_2329_, 0, v___x_2345_);
v___x_2347_ = v___x_2329_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v___x_2345_);
v___x_2347_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
lean_object* v___x_2349_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 0, v___x_2347_);
v___x_2349_ = v___x_2338_;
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
lean_object* v_a_2354_; 
lean_del_object(v___x_2329_);
lean_dec(v_a_2327_);
v_a_2354_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_a_2354_);
lean_dec_ref_known(v___x_2336_, 1);
v_a_2277_ = v_a_2354_;
goto v___jp_2276_;
}
}
else
{
lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
lean_del_object(v___x_2329_);
lean_dec(v_a_2327_);
v___x_2355_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__7));
lean_inc_ref(v_kernelName_2268_);
v___x_2356_ = lean_string_append(v_kernelName_2268_, v___x_2355_);
v___x_2357_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_2356_);
if (lean_obj_tag(v___x_2357_) == 0)
{
lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2365_; 
lean_dec_ref(v_kernelName_2268_);
v_isSharedCheck_2365_ = !lean_is_exclusive(v___x_2357_);
if (v_isSharedCheck_2365_ == 0)
{
lean_object* v_unused_2366_; 
v_unused_2366_ = lean_ctor_get(v___x_2357_, 0);
lean_dec(v_unused_2366_);
v___x_2359_ = v___x_2357_;
v_isShared_2360_ = v_isSharedCheck_2365_;
goto v_resetjp_2358_;
}
else
{
lean_dec(v___x_2357_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2365_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v___x_2361_; lean_object* v___x_2363_; 
v___x_2361_ = lean_box(0);
if (v_isShared_2360_ == 0)
{
lean_ctor_set(v___x_2359_, 0, v___x_2361_);
v___x_2363_ = v___x_2359_;
goto v_reusejp_2362_;
}
else
{
lean_object* v_reuseFailAlloc_2364_; 
v_reuseFailAlloc_2364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2364_, 0, v___x_2361_);
v___x_2363_ = v_reuseFailAlloc_2364_;
goto v_reusejp_2362_;
}
v_reusejp_2362_:
{
return v___x_2363_;
}
}
}
else
{
lean_object* v_a_2367_; 
v_a_2367_ = lean_ctor_get(v___x_2357_, 0);
lean_inc(v_a_2367_);
lean_dec_ref_known(v___x_2357_, 1);
v_a_2277_ = v_a_2367_;
goto v___jp_2276_;
}
}
}
}
else
{
lean_object* v_a_2369_; 
v_a_2369_ = lean_ctor_get(v___x_2326_, 0);
lean_inc(v_a_2369_);
lean_dec_ref_known(v___x_2326_, 1);
v_a_2277_ = v_a_2369_;
goto v___jp_2276_;
}
}
else
{
lean_object* v_a_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2377_; 
lean_dec_ref(v___y_2310_);
lean_dec_ref(v___y_2307_);
lean_dec_ref(v_configPath_2273_);
lean_dec_ref(v_solutionPath_2269_);
lean_dec_ref(v_kernelName_2268_);
v_a_2370_ = lean_ctor_get(v___x_2312_, 0);
v_isSharedCheck_2377_ = !lean_is_exclusive(v___x_2312_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2372_ = v___x_2312_;
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_a_2370_);
lean_dec(v___x_2312_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v___x_2375_; 
if (v_isShared_2373_ == 0)
{
v___x_2375_ = v___x_2372_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_a_2370_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
return v___x_2375_;
}
}
}
}
v___jp_2378_:
{
lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v_a_2384_; 
v___x_2381_ = lean_unsigned_to_nat(0u);
v___x_2382_ = lean_array_get(v___x_2270_, v_kernelCommand_2271_, v___x_2381_);
lean_dec_ref(v_kernelCommand_2271_);
lean_inc(v___x_2382_);
v___x_2383_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v___x_2382_);
v_a_2384_ = lean_ctor_get(v___x_2383_, 0);
lean_inc(v_a_2384_);
lean_dec_ref(v___x_2383_);
if (lean_obj_tag(v_a_2384_) == 0)
{
v___y_2307_ = v_kernelArgs_2379_;
v___y_2308_ = v___x_2381_;
v___y_2309_ = v___y_2380_;
v___y_2310_ = v___x_2382_;
goto v___jp_2306_;
}
else
{
lean_object* v_val_2385_; 
lean_dec(v___x_2382_);
v_val_2385_ = lean_ctor_get(v_a_2384_, 0);
lean_inc(v_val_2385_);
lean_dec_ref_known(v_a_2384_, 1);
v___y_2307_ = v_kernelArgs_2379_;
v___y_2308_ = v___x_2381_;
v___y_2309_ = v___y_2380_;
v___y_2310_ = v_val_2385_;
goto v___jp_2306_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___boxed(lean_object* v_kernelName_2428_, lean_object* v_solutionPath_2429_, lean_object* v___x_2430_, lean_object* v_kernelCommand_2431_, lean_object* v_configHandle_2432_, lean_object* v_configPath_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_){
_start:
{
lean_object* v_res_2436_; 
v_res_2436_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0(v_kernelName_2428_, v_solutionPath_2429_, v___x_2430_, v_kernelCommand_2431_, v_configHandle_2432_, v_configPath_2433_, v___y_2434_);
lean_dec_ref(v___y_2434_);
lean_dec(v_configHandle_2432_);
lean_dec_ref(v___x_2430_);
return v_res_2436_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(lean_object* v_kernelName_2439_, lean_object* v_kernelCommand_2440_, lean_object* v_solutionPath_2441_, lean_object* v_a_2442_){
_start:
{
lean_object* v___x_2444_; lean_object* v___f_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
v___x_2444_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14));
lean_inc_ref(v_kernelName_2439_);
v___f_2445_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___boxed), 8, 4);
lean_closure_set(v___f_2445_, 0, v_kernelName_2439_);
lean_closure_set(v___f_2445_, 1, v_solutionPath_2441_);
lean_closure_set(v___f_2445_, 2, v___x_2444_);
lean_closure_set(v___f_2445_, 3, v_kernelCommand_2440_);
v___x_2446_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__0));
v___x_2447_ = lean_string_append(v___x_2446_, v_kernelName_2439_);
lean_dec_ref(v_kernelName_2439_);
v___x_2448_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___closed__1));
v___x_2449_ = lean_string_append(v___x_2447_, v___x_2448_);
v___x_2450_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_2449_);
if (lean_obj_tag(v___x_2450_) == 0)
{
lean_object* v___x_2451_; 
lean_dec_ref_known(v___x_2450_, 1);
v___x_2451_ = l_IO_FS_withTempFile___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport_spec__1___redArg(v___f_2445_, v_a_2442_);
return v___x_2451_;
}
else
{
lean_object* v_a_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2459_; 
lean_dec_ref(v___f_2445_);
v_a_2452_ = lean_ctor_get(v___x_2450_, 0);
v_isSharedCheck_2459_ = !lean_is_exclusive(v___x_2450_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2454_ = v___x_2450_;
v_isShared_2455_ = v_isSharedCheck_2459_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_a_2452_);
lean_dec(v___x_2450_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2459_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2457_; 
if (v_isShared_2455_ == 0)
{
v___x_2457_ = v___x_2454_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v_a_2452_);
v___x_2457_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
return v___x_2457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___boxed(lean_object* v_kernelName_2460_, lean_object* v_kernelCommand_2461_, lean_object* v_solutionPath_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_){
_start:
{
lean_object* v_res_2465_; 
v_res_2465_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(v_kernelName_2460_, v_kernelCommand_2461_, v_solutionPath_2462_, v_a_2463_);
lean_dec_ref(v_a_2463_);
return v_res_2465_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1(lean_object* v_inst_2466_, lean_object* v_R_2467_, lean_object* v_a_2468_, lean_object* v_b_2469_){
_start:
{
lean_object* v___x_2470_; 
v___x_2470_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Check_0__Lake_Check_runExternalKernel_spec__1___redArg(v_a_2468_, v_b_2469_);
return v___x_2470_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel(lean_object* v_solutionPath_2474_, lean_object* v_a_2475_){
_start:
{
lean_object* v_whichLeanChecker_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; 
v_whichLeanChecker_2477_ = lean_ctor_get(v_a_2475_, 13);
v___x_2478_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__0));
v___x_2479_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1));
v___x_2480_ = lean_unsigned_to_nat(3u);
v___x_2481_ = lean_mk_empty_array_with_capacity(v___x_2480_);
lean_inc_ref(v_whichLeanChecker_2477_);
v___x_2482_ = lean_array_push(v___x_2481_, v_whichLeanChecker_2477_);
v___x_2483_ = lean_array_push(v___x_2482_, v___x_2478_);
v___x_2484_ = lean_array_push(v___x_2483_, v___x_2479_);
v___x_2485_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__2));
v___x_2486_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(v___x_2485_, v___x_2484_, v_solutionPath_2474_, v_a_2475_);
return v___x_2486_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___boxed(lean_object* v_solutionPath_2487_, lean_object* v_a_2488_, lean_object* v_a_2489_){
_start:
{
lean_object* v_res_2490_; 
v_res_2490_ = l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel(v_solutionPath_2487_, v_a_2488_);
lean_dec_ref(v_a_2488_);
return v_res_2490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0(lean_object* v_exportPath_2491_, lean_object* v_as_2492_, size_t v_sz_2493_, size_t v_i_2494_, lean_object* v_b_2495_, lean_object* v___y_2496_){
_start:
{
lean_object* v_a_2499_; uint8_t v___x_2503_; 
v___x_2503_ = lean_usize_dec_lt(v_i_2494_, v_sz_2493_);
if (v___x_2503_ == 0)
{
lean_object* v___x_2504_; 
lean_dec_ref(v_exportPath_2491_);
v___x_2504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2504_, 0, v_b_2495_);
return v___x_2504_;
}
else
{
lean_object* v_a_2505_; lean_object* v_fst_2506_; lean_object* v_snd_2507_; lean_object* v___x_2508_; 
v_a_2505_ = lean_array_uget_borrowed(v_as_2492_, v_i_2494_);
v_fst_2506_ = lean_ctor_get(v_a_2505_, 0);
v_snd_2507_ = lean_ctor_get(v_a_2505_, 1);
lean_inc_ref(v_exportPath_2491_);
lean_inc(v_snd_2507_);
lean_inc(v_fst_2506_);
v___x_2508_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(v_fst_2506_, v_snd_2507_, v_exportPath_2491_, v___y_2496_);
if (lean_obj_tag(v___x_2508_) == 0)
{
if (lean_obj_tag(v_b_2495_) == 0)
{
lean_object* v_a_2509_; 
v_a_2509_ = lean_ctor_get(v___x_2508_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2508_, 1);
v_a_2499_ = v_a_2509_;
goto v___jp_2498_;
}
else
{
lean_dec_ref_known(v___x_2508_, 1);
v_a_2499_ = v_b_2495_;
goto v___jp_2498_;
}
}
else
{
lean_dec(v_b_2495_);
lean_dec_ref(v_exportPath_2491_);
return v___x_2508_;
}
}
v___jp_2498_:
{
size_t v___x_2500_; size_t v___x_2501_; 
v___x_2500_ = ((size_t)1ULL);
v___x_2501_ = lean_usize_add(v_i_2494_, v___x_2500_);
v_i_2494_ = v___x_2501_;
v_b_2495_ = v_a_2499_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0___boxed(lean_object* v_exportPath_2510_, lean_object* v_as_2511_, lean_object* v_sz_2512_, lean_object* v_i_2513_, lean_object* v_b_2514_, lean_object* v___y_2515_, lean_object* v___y_2516_){
_start:
{
size_t v_sz_boxed_2517_; size_t v_i_boxed_2518_; lean_object* v_res_2519_; 
v_sz_boxed_2517_ = lean_unbox_usize(v_sz_2512_);
lean_dec(v_sz_2512_);
v_i_boxed_2518_ = lean_unbox_usize(v_i_2513_);
lean_dec(v_i_2513_);
v_res_2519_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0(v_exportPath_2510_, v_as_2511_, v_sz_boxed_2517_, v_i_boxed_2518_, v_b_2514_, v___y_2515_);
lean_dec_ref(v___y_2515_);
lean_dec_ref(v_as_2511_);
return v_res_2519_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1(lean_object* v_exportPath_2520_, lean_object* v_init_2521_, lean_object* v_x_2522_, lean_object* v___y_2523_){
_start:
{
if (lean_obj_tag(v_x_2522_) == 0)
{
lean_object* v_k_2525_; lean_object* v_v_2526_; lean_object* v_l_2527_; lean_object* v_r_2528_; lean_object* v___x_2529_; 
v_k_2525_ = lean_ctor_get(v_x_2522_, 1);
lean_inc(v_k_2525_);
v_v_2526_ = lean_ctor_get(v_x_2522_, 2);
lean_inc(v_v_2526_);
v_l_2527_ = lean_ctor_get(v_x_2522_, 3);
lean_inc(v_l_2527_);
v_r_2528_ = lean_ctor_get(v_x_2522_, 4);
lean_inc(v_r_2528_);
lean_dec_ref_known(v_x_2522_, 5);
lean_inc_ref(v_exportPath_2520_);
v___x_2529_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1(v_exportPath_2520_, v_init_2521_, v_l_2527_, v___y_2523_);
if (lean_obj_tag(v___x_2529_) == 0)
{
lean_object* v_a_2530_; lean_object* v_a_2531_; lean_object* v___x_2532_; 
v_a_2530_ = lean_ctor_get(v___x_2529_, 0);
lean_inc(v_a_2530_);
lean_dec_ref_known(v___x_2529_, 1);
v_a_2531_ = lean_ctor_get(v_a_2530_, 0);
lean_inc(v_a_2531_);
lean_dec(v_a_2530_);
lean_inc_ref(v_exportPath_2520_);
v___x_2532_ = l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel(v_k_2525_, v_v_2526_, v_exportPath_2520_, v___y_2523_);
if (lean_obj_tag(v___x_2532_) == 0)
{
if (lean_obj_tag(v_a_2531_) == 0)
{
lean_object* v_a_2533_; 
v_a_2533_ = lean_ctor_get(v___x_2532_, 0);
lean_inc(v_a_2533_);
lean_dec_ref_known(v___x_2532_, 1);
v_init_2521_ = v_a_2533_;
v_x_2522_ = v_r_2528_;
goto _start;
}
else
{
lean_dec_ref_known(v___x_2532_, 1);
v_init_2521_ = v_a_2531_;
v_x_2522_ = v_r_2528_;
goto _start;
}
}
else
{
lean_object* v_a_2536_; lean_object* v___x_2538_; uint8_t v_isShared_2539_; uint8_t v_isSharedCheck_2543_; 
lean_dec(v_a_2531_);
lean_dec(v_r_2528_);
lean_dec_ref(v_exportPath_2520_);
v_a_2536_ = lean_ctor_get(v___x_2532_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2532_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2538_ = v___x_2532_;
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
else
{
lean_inc(v_a_2536_);
lean_dec(v___x_2532_);
v___x_2538_ = lean_box(0);
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
v_resetjp_2537_:
{
lean_object* v___x_2541_; 
if (v_isShared_2539_ == 0)
{
v___x_2541_ = v___x_2538_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_a_2536_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
else
{
lean_dec(v_r_2528_);
lean_dec(v_v_2526_);
lean_dec(v_k_2525_);
lean_dec_ref(v_exportPath_2520_);
return v___x_2529_;
}
}
else
{
lean_object* v___x_2544_; lean_object* v___x_2545_; 
lean_dec_ref(v_exportPath_2520_);
v___x_2544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2544_, 0, v_init_2521_);
v___x_2545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2545_, 0, v___x_2544_);
return v___x_2545_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1___boxed(lean_object* v_exportPath_2546_, lean_object* v_init_2547_, lean_object* v_x_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_){
_start:
{
lean_object* v_res_2551_; 
v_res_2551_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1(v_exportPath_2546_, v_init_2547_, v_x_2548_, v___y_2549_);
lean_dec_ref(v___y_2549_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runKernels(lean_object* v_exportPath_2552_, lean_object* v_a_2553_){
_start:
{
lean_object* v_val_2556_; lean_object* v_externalKernels_2559_; lean_object* v_bundledKernels_2560_; lean_object* v_a_2562_; lean_object* v_result_2595_; lean_object* v___x_2596_; 
v_externalKernels_2559_ = lean_ctor_get(v_a_2553_, 15);
v_bundledKernels_2560_ = lean_ctor_get(v_a_2553_, 16);
v_result_2595_ = lean_box(0);
lean_inc(v_externalKernels_2559_);
lean_inc_ref(v_exportPath_2552_);
v___x_2596_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__1(v_exportPath_2552_, v_result_2595_, v_externalKernels_2559_, v_a_2553_);
if (lean_obj_tag(v___x_2596_) == 0)
{
lean_object* v_a_2597_; lean_object* v_a_2598_; 
v_a_2597_ = lean_ctor_get(v___x_2596_, 0);
lean_inc(v_a_2597_);
lean_dec_ref_known(v___x_2596_, 1);
v_a_2598_ = lean_ctor_get(v_a_2597_, 0);
lean_inc(v_a_2598_);
lean_dec(v_a_2597_);
v_a_2562_ = v_a_2598_;
goto v___jp_2561_;
}
else
{
lean_object* v_a_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2606_; 
lean_dec_ref(v_exportPath_2552_);
v_a_2599_ = lean_ctor_get(v___x_2596_, 0);
v_isSharedCheck_2606_ = !lean_is_exclusive(v___x_2596_);
if (v_isSharedCheck_2606_ == 0)
{
v___x_2601_ = v___x_2596_;
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_a_2599_);
lean_dec(v___x_2596_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2604_; 
if (v_isShared_2602_ == 0)
{
v___x_2604_ = v___x_2601_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2605_; 
v_reuseFailAlloc_2605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2605_, 0, v_a_2599_);
v___x_2604_ = v_reuseFailAlloc_2605_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
return v___x_2604_;
}
}
}
v___jp_2555_:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2557_ = lean_mk_io_user_error(v_val_2556_);
v___x_2558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2558_, 0, v___x_2557_);
return v___x_2558_;
}
v___jp_2561_:
{
size_t v_sz_2563_; size_t v___x_2564_; lean_object* v___x_2565_; 
v_sz_2563_ = lean_array_size(v_bundledKernels_2560_);
v___x_2564_ = ((size_t)0ULL);
lean_inc_ref(v_exportPath_2552_);
v___x_2565_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_runKernels_spec__0(v_exportPath_2552_, v_bundledKernels_2560_, v_sz_2563_, v___x_2564_, v_a_2562_, v_a_2553_);
if (lean_obj_tag(v___x_2565_) == 0)
{
lean_object* v_a_2566_; lean_object* v___x_2567_; 
v_a_2566_ = lean_ctor_get(v___x_2565_, 0);
lean_inc(v_a_2566_);
lean_dec_ref_known(v___x_2565_, 1);
v___x_2567_ = l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel(v_exportPath_2552_, v_a_2553_);
if (lean_obj_tag(v___x_2567_) == 0)
{
if (lean_obj_tag(v_a_2566_) == 0)
{
lean_object* v_a_2568_; lean_object* v___x_2570_; uint8_t v_isShared_2571_; uint8_t v_isSharedCheck_2577_; 
v_a_2568_ = lean_ctor_get(v___x_2567_, 0);
v_isSharedCheck_2577_ = !lean_is_exclusive(v___x_2567_);
if (v_isSharedCheck_2577_ == 0)
{
v___x_2570_ = v___x_2567_;
v_isShared_2571_ = v_isSharedCheck_2577_;
goto v_resetjp_2569_;
}
else
{
lean_inc(v_a_2568_);
lean_dec(v___x_2567_);
v___x_2570_ = lean_box(0);
v_isShared_2571_ = v_isSharedCheck_2577_;
goto v_resetjp_2569_;
}
v_resetjp_2569_:
{
if (lean_obj_tag(v_a_2568_) == 1)
{
lean_object* v_val_2572_; 
lean_del_object(v___x_2570_);
v_val_2572_ = lean_ctor_get(v_a_2568_, 0);
lean_inc(v_val_2572_);
lean_dec_ref_known(v_a_2568_, 1);
v_val_2556_ = v_val_2572_;
goto v___jp_2555_;
}
else
{
lean_object* v___x_2573_; lean_object* v___x_2575_; 
lean_dec(v_a_2568_);
v___x_2573_ = lean_box(0);
if (v_isShared_2571_ == 0)
{
lean_ctor_set(v___x_2570_, 0, v___x_2573_);
v___x_2575_ = v___x_2570_;
goto v_reusejp_2574_;
}
else
{
lean_object* v_reuseFailAlloc_2576_; 
v_reuseFailAlloc_2576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2576_, 0, v___x_2573_);
v___x_2575_ = v_reuseFailAlloc_2576_;
goto v_reusejp_2574_;
}
v_reusejp_2574_:
{
return v___x_2575_;
}
}
}
}
else
{
lean_object* v_val_2578_; 
lean_dec_ref_known(v___x_2567_, 1);
v_val_2578_ = lean_ctor_get(v_a_2566_, 0);
lean_inc(v_val_2578_);
lean_dec_ref_known(v_a_2566_, 1);
v_val_2556_ = v_val_2578_;
goto v___jp_2555_;
}
}
else
{
lean_object* v_a_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2586_; 
lean_dec(v_a_2566_);
v_a_2579_ = lean_ctor_get(v___x_2567_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2567_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2581_ = v___x_2567_;
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_a_2579_);
lean_dec(v___x_2567_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v___x_2584_; 
if (v_isShared_2582_ == 0)
{
v___x_2584_ = v___x_2581_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v_a_2579_);
v___x_2584_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
return v___x_2584_;
}
}
}
}
else
{
lean_object* v_a_2587_; lean_object* v___x_2589_; uint8_t v_isShared_2590_; uint8_t v_isSharedCheck_2594_; 
lean_dec_ref(v_exportPath_2552_);
v_a_2587_ = lean_ctor_get(v___x_2565_, 0);
v_isSharedCheck_2594_ = !lean_is_exclusive(v___x_2565_);
if (v_isSharedCheck_2594_ == 0)
{
v___x_2589_ = v___x_2565_;
v_isShared_2590_ = v_isSharedCheck_2594_;
goto v_resetjp_2588_;
}
else
{
lean_inc(v_a_2587_);
lean_dec(v___x_2565_);
v___x_2589_ = lean_box(0);
v_isShared_2590_ = v_isSharedCheck_2594_;
goto v_resetjp_2588_;
}
v_resetjp_2588_:
{
lean_object* v___x_2592_; 
if (v_isShared_2590_ == 0)
{
v___x_2592_ = v___x_2589_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v_a_2587_);
v___x_2592_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
return v___x_2592_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_runKernels___boxed(lean_object* v_exportPath_2607_, lean_object* v_a_2608_, lean_object* v_a_2609_){
_start:
{
lean_object* v_res_2610_; 
v_res_2610_ = l___private_Lake_CLI_Check_0__Lake_Check_runKernels(v_exportPath_2607_, v_a_2608_);
lean_dec_ref(v_a_2608_);
return v_res_2610_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg(){
_start:
{
lean_object* v___x_2761_; lean_object* v___x_2762_; 
v___x_2761_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___closed__52));
v___x_2762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2761_);
return v___x_2762_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg___boxed(lean_object* v_a_2763_){
_start:
{
lean_object* v_res_2764_; 
v_res_2764_ = l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg();
return v_res_2764_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets(lean_object* v_a_2765_){
_start:
{
lean_object* v___x_2767_; 
v___x_2767_ = l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg();
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___boxed(lean_object* v_a_2768_, lean_object* v_a_2769_){
_start:
{
lean_object* v_res_2770_; 
v_res_2770_ = l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets(v_a_2768_);
lean_dec_ref(v_a_2768_);
return v_res_2770_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0(lean_object* v_a_2771_, lean_object* v_as_2772_, size_t v_i_2773_, size_t v_stop_2774_){
_start:
{
uint8_t v___x_2775_; 
v___x_2775_ = lean_usize_dec_eq(v_i_2773_, v_stop_2774_);
if (v___x_2775_ == 0)
{
lean_object* v___x_2776_; uint8_t v___x_2777_; 
v___x_2776_ = lean_array_uget_borrowed(v_as_2772_, v_i_2773_);
v___x_2777_ = lean_name_eq(v_a_2771_, v___x_2776_);
if (v___x_2777_ == 0)
{
size_t v___x_2778_; size_t v___x_2779_; 
v___x_2778_ = ((size_t)1ULL);
v___x_2779_ = lean_usize_add(v_i_2773_, v___x_2778_);
v_i_2773_ = v___x_2779_;
goto _start;
}
else
{
return v___x_2777_;
}
}
else
{
uint8_t v___x_2781_; 
v___x_2781_ = 0;
return v___x_2781_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0___boxed(lean_object* v_a_2782_, lean_object* v_as_2783_, lean_object* v_i_2784_, lean_object* v_stop_2785_){
_start:
{
size_t v_i_boxed_2786_; size_t v_stop_boxed_2787_; uint8_t v_res_2788_; lean_object* v_r_2789_; 
v_i_boxed_2786_ = lean_unbox_usize(v_i_2784_);
lean_dec(v_i_2784_);
v_stop_boxed_2787_ = lean_unbox_usize(v_stop_2785_);
lean_dec(v_stop_2785_);
v_res_2788_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0(v_a_2782_, v_as_2783_, v_i_boxed_2786_, v_stop_boxed_2787_);
lean_dec_ref(v_as_2783_);
lean_dec(v_a_2782_);
v_r_2789_ = lean_box(v_res_2788_);
return v_r_2789_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0(lean_object* v_as_2790_, lean_object* v_a_2791_){
_start:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; uint8_t v___x_2794_; 
v___x_2792_ = lean_unsigned_to_nat(0u);
v___x_2793_ = lean_array_get_size(v_as_2790_);
v___x_2794_ = lean_nat_dec_lt(v___x_2792_, v___x_2793_);
if (v___x_2794_ == 0)
{
return v___x_2794_;
}
else
{
size_t v___x_2795_; size_t v___x_2796_; uint8_t v___x_2797_; 
v___x_2795_ = ((size_t)0ULL);
v___x_2796_ = lean_usize_of_nat(v___x_2793_);
v___x_2797_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0_spec__0(v_a_2791_, v_as_2790_, v___x_2795_, v___x_2796_);
return v___x_2797_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0___boxed(lean_object* v_as_2798_, lean_object* v_a_2799_){
_start:
{
uint8_t v_res_2800_; lean_object* v_r_2801_; 
v_res_2800_ = l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0(v_as_2798_, v_a_2799_);
lean_dec(v_a_2799_);
lean_dec_ref(v_as_2798_);
v_r_2801_ = lean_box(v_res_2800_);
return v_r_2801_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11(void){
_start:
{
lean_object* v___x_2832_; lean_object* v_additional_2833_; lean_object* v___x_2834_; 
v___x_2832_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__10));
v_additional_2833_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0));
v___x_2834_ = l_Array_append___redArg(v_additional_2833_, v___x_2832_);
return v___x_2834_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets(lean_object* v_a_2835_){
_start:
{
lean_object* v_legalAxioms_2837_; lean_object* v_additional_2838_; lean_object* v___x_2839_; uint8_t v___x_2840_; 
v_legalAxioms_2837_ = lean_ctor_get(v_a_2835_, 5);
v_additional_2838_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0));
v___x_2839_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__3));
v___x_2840_ = l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0(v_legalAxioms_2837_, v___x_2839_);
if (v___x_2840_ == 0)
{
lean_object* v___x_2841_; 
v___x_2841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2841_, 0, v_additional_2838_);
return v___x_2841_;
}
else
{
lean_object* v___x_2842_; lean_object* v___x_2843_; 
v___x_2842_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11, &l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__11);
v___x_2843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2843_, 0, v___x_2842_);
return v___x_2843_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___boxed(lean_object* v_a_2844_, lean_object* v_a_2845_){
_start:
{
lean_object* v_res_2846_; 
v_res_2846_ = l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets(v_a_2844_);
lean_dec_ref(v_a_2844_);
return v_res_2846_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(lean_object* v_e_2847_){
_start:
{
if (lean_obj_tag(v_e_2847_) == 0)
{
lean_object* v_a_2849_; lean_object* v___x_2851_; uint8_t v_isShared_2852_; uint8_t v_isSharedCheck_2857_; 
v_a_2849_ = lean_ctor_get(v_e_2847_, 0);
v_isSharedCheck_2857_ = !lean_is_exclusive(v_e_2847_);
if (v_isSharedCheck_2857_ == 0)
{
v___x_2851_ = v_e_2847_;
v_isShared_2852_ = v_isSharedCheck_2857_;
goto v_resetjp_2850_;
}
else
{
lean_inc(v_a_2849_);
lean_dec(v_e_2847_);
v___x_2851_ = lean_box(0);
v_isShared_2852_ = v_isSharedCheck_2857_;
goto v_resetjp_2850_;
}
v_resetjp_2850_:
{
lean_object* v___x_2853_; lean_object* v___x_2855_; 
v___x_2853_ = lean_mk_io_user_error(v_a_2849_);
if (v_isShared_2852_ == 0)
{
lean_ctor_set_tag(v___x_2851_, 1);
lean_ctor_set(v___x_2851_, 0, v___x_2853_);
v___x_2855_ = v___x_2851_;
goto v_reusejp_2854_;
}
else
{
lean_object* v_reuseFailAlloc_2856_; 
v_reuseFailAlloc_2856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2856_, 0, v___x_2853_);
v___x_2855_ = v_reuseFailAlloc_2856_;
goto v_reusejp_2854_;
}
v_reusejp_2854_:
{
return v___x_2855_;
}
}
}
else
{
lean_object* v_a_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_2865_; 
v_a_2858_ = lean_ctor_get(v_e_2847_, 0);
v_isSharedCheck_2865_ = !lean_is_exclusive(v_e_2847_);
if (v_isSharedCheck_2865_ == 0)
{
v___x_2860_ = v_e_2847_;
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_a_2858_);
lean_dec(v_e_2847_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v___x_2863_; 
if (v_isShared_2861_ == 0)
{
lean_ctor_set_tag(v___x_2860_, 0);
v___x_2863_ = v___x_2860_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v_a_2858_);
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
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg___boxed(lean_object* v_e_2866_, lean_object* v_a_2867_){
_start:
{
lean_object* v_res_2868_; 
v_res_2868_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(v_e_2866_);
return v_res_2868_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0(lean_object* v_00_u03b1_2869_, lean_object* v_e_2870_){
_start:
{
lean_object* v___x_2872_; 
v___x_2872_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(v_e_2870_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___boxed(lean_object* v_00_u03b1_2873_, lean_object* v_e_2874_, lean_object* v_a_2875_){
_start:
{
lean_object* v_res_2876_; 
v_res_2876_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0(v_00_u03b1_2873_, v_e_2874_);
return v_res_2876_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare(lean_object* v_challengeExportPath_2877_, lean_object* v_solutionExportPath_2878_, lean_object* v_a_2879_){
_start:
{
uint8_t v___x_2881_; lean_object* v___x_2882_; 
v___x_2881_ = 0;
v___x_2882_ = lean_io_prim_handle_mk(v_challengeExportPath_2877_, v___x_2881_);
if (lean_obj_tag(v___x_2882_) == 0)
{
lean_object* v_a_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; 
v_a_2883_ = lean_ctor_get(v___x_2882_, 0);
lean_inc(v_a_2883_);
lean_dec_ref_known(v___x_2882_, 1);
v___x_2884_ = lean_stream_of_handle(v_a_2883_);
v___x_2885_ = l_LeanExport_parseStream(v___x_2884_);
if (lean_obj_tag(v___x_2885_) == 0)
{
lean_object* v_a_2886_; lean_object* v___x_2887_; 
v_a_2886_ = lean_ctor_get(v___x_2885_, 0);
lean_inc(v_a_2886_);
lean_dec_ref_known(v___x_2885_, 1);
v___x_2887_ = lean_io_prim_handle_mk(v_solutionExportPath_2878_, v___x_2881_);
if (lean_obj_tag(v___x_2887_) == 0)
{
lean_object* v_a_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; 
v_a_2888_ = lean_ctor_get(v___x_2887_, 0);
lean_inc(v_a_2888_);
lean_dec_ref_known(v___x_2887_, 1);
v___x_2889_ = lean_stream_of_handle(v_a_2888_);
v___x_2890_ = l_LeanExport_parseStream(v___x_2889_);
if (lean_obj_tag(v___x_2890_) == 0)
{
lean_object* v_a_2891_; lean_object* v_theoremNames_2892_; lean_object* v_definitionNames_2893_; lean_object* v_legalAxioms_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v_a_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v_a_2891_ = lean_ctor_get(v___x_2890_, 0);
lean_inc_n(v_a_2891_, 2);
lean_dec_ref_known(v___x_2890_, 1);
v_theoremNames_2892_ = lean_ctor_get(v_a_2879_, 3);
v_definitionNames_2893_ = lean_ctor_get(v_a_2879_, 4);
v_legalAxioms_2894_ = lean_ctor_get(v_a_2879_, 5);
lean_inc_ref(v_theoremNames_2892_);
v___x_2895_ = l_Array_append___redArg(v_theoremNames_2892_, v_legalAxioms_2894_);
v___x_2896_ = l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg();
v_a_2897_ = lean_ctor_get(v___x_2896_, 0);
lean_inc(v_a_2897_);
lean_dec_ref(v___x_2896_);
v___x_2898_ = l_Lake_Check_compareAt(v_a_2886_, v_a_2891_, v___x_2895_, v_definitionNames_2893_, v_a_2897_);
lean_dec_ref(v___x_2895_);
v___x_2899_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(v___x_2898_);
if (lean_obj_tag(v___x_2899_) == 0)
{
lean_object* v___x_2900_; lean_object* v___x_2901_; 
lean_dec_ref_known(v___x_2899_, 1);
v___x_2900_ = l_Lake_Check_checkAxioms(v_a_2891_, v_theoremNames_2892_, v_definitionNames_2893_, v_legalAxioms_2894_);
v___x_2901_ = l_IO_ofExcept___at___00__private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare_spec__0___redArg(v___x_2900_);
return v___x_2901_;
}
else
{
lean_dec(v_a_2891_);
return v___x_2899_;
}
}
else
{
lean_object* v_a_2902_; lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2909_; 
lean_dec(v_a_2886_);
v_a_2902_ = lean_ctor_get(v___x_2890_, 0);
v_isSharedCheck_2909_ = !lean_is_exclusive(v___x_2890_);
if (v_isSharedCheck_2909_ == 0)
{
v___x_2904_ = v___x_2890_;
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
else
{
lean_inc(v_a_2902_);
lean_dec(v___x_2890_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2907_; 
if (v_isShared_2905_ == 0)
{
v___x_2907_ = v___x_2904_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v_a_2902_);
v___x_2907_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
return v___x_2907_;
}
}
}
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2917_; 
lean_dec(v_a_2886_);
v_a_2910_ = lean_ctor_get(v___x_2887_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2912_ = v___x_2887_;
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2887_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2915_; 
if (v_isShared_2913_ == 0)
{
v___x_2915_ = v___x_2912_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_a_2910_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
}
else
{
lean_object* v_a_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2925_; 
v_a_2918_ = lean_ctor_get(v___x_2885_, 0);
v_isSharedCheck_2925_ = !lean_is_exclusive(v___x_2885_);
if (v_isSharedCheck_2925_ == 0)
{
v___x_2920_ = v___x_2885_;
v_isShared_2921_ = v_isSharedCheck_2925_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_a_2918_);
lean_dec(v___x_2885_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2925_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v___x_2923_; 
if (v_isShared_2921_ == 0)
{
v___x_2923_ = v___x_2920_;
goto v_reusejp_2922_;
}
else
{
lean_object* v_reuseFailAlloc_2924_; 
v_reuseFailAlloc_2924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2924_, 0, v_a_2918_);
v___x_2923_ = v_reuseFailAlloc_2924_;
goto v_reusejp_2922_;
}
v_reusejp_2922_:
{
return v___x_2923_;
}
}
}
}
else
{
lean_object* v_a_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2933_; 
v_a_2926_ = lean_ctor_get(v___x_2882_, 0);
v_isSharedCheck_2933_ = !lean_is_exclusive(v___x_2882_);
if (v_isSharedCheck_2933_ == 0)
{
v___x_2928_ = v___x_2882_;
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_a_2926_);
lean_dec(v___x_2882_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2931_; 
if (v_isShared_2929_ == 0)
{
v___x_2931_ = v___x_2928_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_a_2926_);
v___x_2931_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
return v___x_2931_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare___boxed(lean_object* v_challengeExportPath_2934_, lean_object* v_solutionExportPath_2935_, lean_object* v_a_2936_, lean_object* v_a_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare(v_challengeExportPath_2934_, v_solutionExportPath_2935_, v_a_2936_);
lean_dec_ref(v_a_2936_);
lean_dec_ref(v_solutionExportPath_2935_);
lean_dec_ref(v_challengeExportPath_2934_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch(lean_object* v_challengeExportPath_2939_, lean_object* v_solutionExportPath_2940_, lean_object* v_a_2941_){
_start:
{
lean_object* v___x_2943_; 
v___x_2943_ = l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch_verifyCompare(v_challengeExportPath_2939_, v_solutionExportPath_2940_, v_a_2941_);
if (lean_obj_tag(v___x_2943_) == 0)
{
lean_object* v___x_2944_; 
lean_dec_ref_known(v___x_2943_, 1);
v___x_2944_ = l___private_Lake_CLI_Check_0__Lake_Check_runKernels(v_solutionExportPath_2940_, v_a_2941_);
return v___x_2944_;
}
else
{
lean_dec_ref(v_solutionExportPath_2940_);
return v___x_2943_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch___boxed(lean_object* v_challengeExportPath_2945_, lean_object* v_solutionExportPath_2946_, lean_object* v_a_2947_, lean_object* v_a_2948_){
_start:
{
lean_object* v_res_2949_; 
v_res_2949_ = l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch(v_challengeExportPath_2945_, v_solutionExportPath_2946_, v_a_2947_);
lean_dec_ref(v_a_2947_);
lean_dec_ref(v_challengeExportPath_2945_);
return v_res_2949_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0(lean_object* v_challengeExportPath_2951_, lean_object* v_solutionExportPath_2952_, lean_object* v___y_2953_){
_start:
{
lean_object* v___x_2955_; 
v___x_2955_ = l___private_Lake_CLI_Check_0__Lake_Check_verifyMatch(v_challengeExportPath_2951_, v_solutionExportPath_2952_, v___y_2953_);
if (lean_obj_tag(v___x_2955_) == 0)
{
lean_object* v___x_2956_; lean_object* v___x_2957_; 
lean_dec_ref_known(v___x_2955_, 1);
v___x_2956_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___closed__0));
v___x_2957_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_2956_);
return v___x_2957_;
}
else
{
return v___x_2955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___boxed(lean_object* v_challengeExportPath_2958_, lean_object* v_solutionExportPath_2959_, lean_object* v___y_2960_, lean_object* v___y_2961_){
_start:
{
lean_object* v_res_2962_; 
v_res_2962_ = l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0(v_challengeExportPath_2958_, v_solutionExportPath_2959_, v___y_2960_);
lean_dec_ref(v___y_2960_);
lean_dec_ref(v_challengeExportPath_2958_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1(lean_object* v___x_2963_, lean_object* v_challengeExportPath_2964_, lean_object* v___y_2965_){
_start:
{
lean_object* v_solutionModule_2967_; lean_object* v___f_2968_; uint8_t v___x_2969_; lean_object* v___x_2970_; 
v_solutionModule_2967_ = lean_ctor_get(v___y_2965_, 2);
v___f_2968_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2968_, 0, v_challengeExportPath_2964_);
v___x_2969_ = 1;
lean_inc(v_solutionModule_2967_);
v___x_2970_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(v___x_2969_, v_solutionModule_2967_, v___x_2963_, v___f_2968_, v___y_2965_);
return v___x_2970_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1___boxed(lean_object* v___x_2971_, lean_object* v_challengeExportPath_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_){
_start:
{
lean_object* v_res_2975_; 
v_res_2975_ = l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1(v___x_2971_, v_challengeExportPath_2972_, v___y_2973_);
lean_dec_ref(v___y_2973_);
return v_res_2975_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt(lean_object* v_a_2976_){
_start:
{
lean_object* v___x_2978_; lean_object* v_a_2979_; lean_object* v_challengeModule_2980_; lean_object* v_theoremNames_2981_; lean_object* v_definitionNames_2982_; lean_object* v_legalAxioms_2983_; lean_object* v___x_2984_; lean_object* v_a_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___f_2990_; uint8_t v___x_2991_; lean_object* v___x_2992_; 
v___x_2978_ = l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets(v_a_2976_);
v_a_2979_ = lean_ctor_get(v___x_2978_, 0);
lean_inc(v_a_2979_);
lean_dec_ref(v___x_2978_);
v_challengeModule_2980_ = lean_ctor_get(v_a_2976_, 1);
v_theoremNames_2981_ = lean_ctor_get(v_a_2976_, 3);
v_definitionNames_2982_ = lean_ctor_get(v_a_2976_, 4);
v_legalAxioms_2983_ = lean_ctor_get(v_a_2976_, 5);
v___x_2984_ = l___private_Lake_CLI_Check_0__Lake_Check_primitiveTargets___redArg();
v_a_2985_ = lean_ctor_get(v___x_2984_, 0);
lean_inc(v_a_2985_);
lean_dec_ref(v___x_2984_);
v___x_2986_ = l_Array_append___redArg(v_a_2979_, v_theoremNames_2981_);
v___x_2987_ = l_Array_append___redArg(v___x_2986_, v_legalAxioms_2983_);
v___x_2988_ = l_Array_append___redArg(v___x_2987_, v_a_2985_);
lean_dec(v_a_2985_);
v___x_2989_ = l_Array_append___redArg(v___x_2988_, v_definitionNames_2982_);
lean_inc_ref(v___x_2989_);
v___f_2990_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Check_0__Lake_Check_compareIt___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2990_, 0, v___x_2989_);
v___x_2991_ = 2;
lean_inc(v_challengeModule_2980_);
v___x_2992_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeBuildAndExport___redArg(v___x_2991_, v_challengeModule_2980_, v___x_2989_, v___f_2990_, v_a_2976_);
return v___x_2992_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_compareIt___boxed(lean_object* v_a_2993_, lean_object* v_a_2994_){
_start:
{
lean_object* v_res_2995_; 
v_res_2995_ = l___private_Lake_CLI_Check_0__Lake_Check_compareIt(v_a_2993_);
lean_dec_ref(v_a_2993_);
return v_res_2995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0(lean_object* v_j_2996_, lean_object* v_k_2997_){
_start:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2998_ = l_Lean_Json_getObjValD(v_j_2996_, v_k_2997_);
v___x_2999_ = l_Lean_Json_getStr_x3f(v___x_2998_);
return v___x_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0___boxed(lean_object* v_j_3000_, lean_object* v_k_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0(v_j_3000_, v_k_3001_);
lean_dec_ref(v_k_3001_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2(size_t v_sz_3003_, size_t v_i_3004_, lean_object* v_bs_3005_){
_start:
{
uint8_t v___x_3006_; 
v___x_3006_ = lean_usize_dec_lt(v_i_3004_, v_sz_3003_);
if (v___x_3006_ == 0)
{
lean_object* v___x_3007_; 
v___x_3007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3007_, 0, v_bs_3005_);
return v___x_3007_;
}
else
{
lean_object* v_v_3008_; lean_object* v___x_3009_; 
v_v_3008_ = lean_array_uget_borrowed(v_bs_3005_, v_i_3004_);
lean_inc(v_v_3008_);
v___x_3009_ = l_Lean_Json_getStr_x3f(v_v_3008_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3017_; 
lean_dec_ref(v_bs_3005_);
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3017_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3017_ == 0)
{
v___x_3012_ = v___x_3009_;
v_isShared_3013_ = v_isSharedCheck_3017_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_a_3010_);
lean_dec(v___x_3009_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3017_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
lean_object* v___x_3015_; 
if (v_isShared_3013_ == 0)
{
v___x_3015_ = v___x_3012_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3016_; 
v_reuseFailAlloc_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3016_, 0, v_a_3010_);
v___x_3015_ = v_reuseFailAlloc_3016_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
return v___x_3015_;
}
}
}
else
{
lean_object* v_a_3018_; lean_object* v___x_3019_; lean_object* v_bs_x27_3020_; size_t v___x_3021_; size_t v___x_3022_; lean_object* v___x_3023_; 
v_a_3018_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3018_);
lean_dec_ref_known(v___x_3009_, 1);
v___x_3019_ = lean_unsigned_to_nat(0u);
v_bs_x27_3020_ = lean_array_uset(v_bs_3005_, v_i_3004_, v___x_3019_);
v___x_3021_ = ((size_t)1ULL);
v___x_3022_ = lean_usize_add(v_i_3004_, v___x_3021_);
v___x_3023_ = lean_array_uset(v_bs_x27_3020_, v_i_3004_, v_a_3018_);
v_i_3004_ = v___x_3022_;
v_bs_3005_ = v___x_3023_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_3025_, lean_object* v_i_3026_, lean_object* v_bs_3027_){
_start:
{
size_t v_sz_boxed_3028_; size_t v_i_boxed_3029_; lean_object* v_res_3030_; 
v_sz_boxed_3028_ = lean_unbox_usize(v_sz_3025_);
lean_dec(v_sz_3025_);
v_i_boxed_3029_ = lean_unbox_usize(v_i_3026_);
lean_dec(v_i_3026_);
v_res_3030_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2(v_sz_boxed_3028_, v_i_boxed_3029_, v_bs_3027_);
return v_res_3030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1(lean_object* v_x_3033_){
_start:
{
if (lean_obj_tag(v_x_3033_) == 4)
{
lean_object* v_elems_3034_; size_t v_sz_3035_; size_t v___x_3036_; lean_object* v___x_3037_; 
v_elems_3034_ = lean_ctor_get(v_x_3033_, 0);
lean_inc_ref(v_elems_3034_);
lean_dec_ref_known(v_x_3033_, 1);
v_sz_3035_ = lean_array_size(v_elems_3034_);
v___x_3036_ = ((size_t)0ULL);
v___x_3037_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1_spec__2(v_sz_3035_, v___x_3036_, v_elems_3034_);
return v___x_3037_;
}
else
{
lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3038_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__0));
v___x_3039_ = lean_unsigned_to_nat(80u);
v___x_3040_ = l_Lean_Json_pretty(v_x_3033_, v___x_3039_);
v___x_3041_ = lean_string_append(v___x_3038_, v___x_3040_);
lean_dec_ref(v___x_3040_);
v___x_3042_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1));
v___x_3043_ = lean_string_append(v___x_3041_, v___x_3042_);
v___x_3044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3044_, 0, v___x_3043_);
return v___x_3044_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3(lean_object* v_x_3047_){
_start:
{
if (lean_obj_tag(v_x_3047_) == 0)
{
lean_object* v___x_3048_; 
v___x_3048_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3___closed__0));
return v___x_3048_;
}
else
{
lean_object* v___x_3049_; 
v___x_3049_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1(v_x_3047_);
if (lean_obj_tag(v___x_3049_) == 0)
{
lean_object* v_a_3050_; lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3057_; 
v_a_3050_ = lean_ctor_get(v___x_3049_, 0);
v_isSharedCheck_3057_ = !lean_is_exclusive(v___x_3049_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3052_ = v___x_3049_;
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
else
{
lean_inc(v_a_3050_);
lean_dec(v___x_3049_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v___x_3055_; 
if (v_isShared_3053_ == 0)
{
v___x_3055_ = v___x_3052_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v_a_3050_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
return v___x_3055_;
}
}
}
else
{
lean_object* v_a_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3066_; 
v_a_3058_ = lean_ctor_get(v___x_3049_, 0);
v_isSharedCheck_3066_ = !lean_is_exclusive(v___x_3049_);
if (v_isSharedCheck_3066_ == 0)
{
v___x_3060_ = v___x_3049_;
v_isShared_3061_ = v_isSharedCheck_3066_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_a_3058_);
lean_dec(v___x_3049_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3066_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
lean_object* v___x_3062_; lean_object* v___x_3064_; 
v___x_3062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3062_, 0, v_a_3058_);
if (v_isShared_3061_ == 0)
{
lean_ctor_set(v___x_3060_, 0, v___x_3062_);
v___x_3064_ = v___x_3060_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3065_; 
v_reuseFailAlloc_3065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3065_, 0, v___x_3062_);
v___x_3064_ = v_reuseFailAlloc_3065_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
return v___x_3064_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2(lean_object* v_j_3067_, lean_object* v_k_3068_){
_start:
{
lean_object* v___x_3069_; lean_object* v___x_3070_; 
v___x_3069_ = l_Lean_Json_getObjValD(v_j_3067_, v_k_3068_);
v___x_3070_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2_spec__3(v___x_3069_);
return v___x_3070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2___boxed(lean_object* v_j_3071_, lean_object* v_k_3072_){
_start:
{
lean_object* v_res_3073_; 
v_res_3073_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2(v_j_3071_, v_k_3072_);
lean_dec_ref(v_k_3072_);
return v_res_3073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5(lean_object* v_x_3076_){
_start:
{
if (lean_obj_tag(v_x_3076_) == 0)
{
lean_object* v___x_3077_; 
v___x_3077_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___closed__0));
return v___x_3077_;
}
else
{
lean_object* v___x_3078_; 
v___x_3078_ = l_Lean_Json_getBool_x3f(v_x_3076_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v___x_3081_; uint8_t v_isShared_3082_; uint8_t v_isSharedCheck_3086_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3081_ = v___x_3078_;
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
else
{
lean_inc(v_a_3079_);
lean_dec(v___x_3078_);
v___x_3081_ = lean_box(0);
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
v_resetjp_3080_:
{
lean_object* v___x_3084_; 
if (v_isShared_3082_ == 0)
{
v___x_3084_ = v___x_3081_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v_a_3079_);
v___x_3084_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
return v___x_3084_;
}
}
}
else
{
lean_object* v_a_3087_; lean_object* v___x_3089_; uint8_t v_isShared_3090_; uint8_t v_isSharedCheck_3095_; 
v_a_3087_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3095_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3095_ == 0)
{
v___x_3089_ = v___x_3078_;
v_isShared_3090_ = v_isSharedCheck_3095_;
goto v_resetjp_3088_;
}
else
{
lean_inc(v_a_3087_);
lean_dec(v___x_3078_);
v___x_3089_ = lean_box(0);
v_isShared_3090_ = v_isSharedCheck_3095_;
goto v_resetjp_3088_;
}
v_resetjp_3088_:
{
lean_object* v___x_3091_; lean_object* v___x_3093_; 
v___x_3091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3091_, 0, v_a_3087_);
if (v_isShared_3090_ == 0)
{
lean_ctor_set(v___x_3089_, 0, v___x_3091_);
v___x_3093_ = v___x_3089_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v___x_3091_);
v___x_3093_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
return v___x_3093_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5___boxed(lean_object* v_x_3096_){
_start:
{
lean_object* v_res_3097_; 
v_res_3097_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5(v_x_3096_);
lean_dec(v_x_3096_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3(lean_object* v_j_3098_, lean_object* v_k_3099_){
_start:
{
lean_object* v___x_3100_; lean_object* v___x_3101_; 
v___x_3100_ = l_Lean_Json_getObjValD(v_j_3098_, v_k_3099_);
v___x_3101_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3_spec__5(v___x_3100_);
lean_dec(v___x_3100_);
return v___x_3101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3___boxed(lean_object* v_j_3102_, lean_object* v_k_3103_){
_start:
{
lean_object* v_res_3104_; 
v_res_3104_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3(v_j_3102_, v_k_3103_);
lean_dec_ref(v_k_3103_);
return v_res_3104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(lean_object* v_cmp_3105_, lean_object* v_k_3106_, lean_object* v_v_3107_, lean_object* v_t_3108_){
_start:
{
if (lean_obj_tag(v_t_3108_) == 0)
{
lean_object* v_size_3109_; lean_object* v_k_3110_; lean_object* v_v_3111_; lean_object* v_l_3112_; lean_object* v_r_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3394_; 
v_size_3109_ = lean_ctor_get(v_t_3108_, 0);
v_k_3110_ = lean_ctor_get(v_t_3108_, 1);
v_v_3111_ = lean_ctor_get(v_t_3108_, 2);
v_l_3112_ = lean_ctor_get(v_t_3108_, 3);
v_r_3113_ = lean_ctor_get(v_t_3108_, 4);
v_isSharedCheck_3394_ = !lean_is_exclusive(v_t_3108_);
if (v_isSharedCheck_3394_ == 0)
{
v___x_3115_ = v_t_3108_;
v_isShared_3116_ = v_isSharedCheck_3394_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_r_3113_);
lean_inc(v_l_3112_);
lean_inc(v_v_3111_);
lean_inc(v_k_3110_);
lean_inc(v_size_3109_);
lean_dec(v_t_3108_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3394_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3117_; uint8_t v___x_3118_; 
lean_inc_ref(v_cmp_3105_);
lean_inc(v_k_3110_);
lean_inc_ref(v_k_3106_);
v___x_3117_ = lean_apply_2(v_cmp_3105_, v_k_3106_, v_k_3110_);
v___x_3118_ = lean_unbox(v___x_3117_);
switch(v___x_3118_)
{
case 0:
{
lean_object* v_impl_3119_; lean_object* v___x_3120_; 
lean_dec(v_size_3109_);
v_impl_3119_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(v_cmp_3105_, v_k_3106_, v_v_3107_, v_l_3112_);
v___x_3120_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3113_) == 0)
{
lean_object* v_size_3121_; lean_object* v_size_3122_; lean_object* v_k_3123_; lean_object* v_v_3124_; lean_object* v_l_3125_; lean_object* v_r_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; uint8_t v___x_3129_; 
v_size_3121_ = lean_ctor_get(v_r_3113_, 0);
v_size_3122_ = lean_ctor_get(v_impl_3119_, 0);
v_k_3123_ = lean_ctor_get(v_impl_3119_, 1);
v_v_3124_ = lean_ctor_get(v_impl_3119_, 2);
v_l_3125_ = lean_ctor_get(v_impl_3119_, 3);
v_r_3126_ = lean_ctor_get(v_impl_3119_, 4);
lean_inc(v_r_3126_);
v___x_3127_ = lean_unsigned_to_nat(3u);
v___x_3128_ = lean_nat_mul(v___x_3127_, v_size_3121_);
v___x_3129_ = lean_nat_dec_lt(v___x_3128_, v_size_3122_);
lean_dec(v___x_3128_);
if (v___x_3129_ == 0)
{
lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3133_; 
lean_dec(v_r_3126_);
v___x_3130_ = lean_nat_add(v___x_3120_, v_size_3122_);
v___x_3131_ = lean_nat_add(v___x_3130_, v_size_3121_);
lean_dec(v___x_3130_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 3, v_impl_3119_);
lean_ctor_set(v___x_3115_, 0, v___x_3131_);
v___x_3133_ = v___x_3115_;
goto v_reusejp_3132_;
}
else
{
lean_object* v_reuseFailAlloc_3134_; 
v_reuseFailAlloc_3134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3134_, 0, v___x_3131_);
lean_ctor_set(v_reuseFailAlloc_3134_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3134_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3134_, 3, v_impl_3119_);
lean_ctor_set(v_reuseFailAlloc_3134_, 4, v_r_3113_);
v___x_3133_ = v_reuseFailAlloc_3134_;
goto v_reusejp_3132_;
}
v_reusejp_3132_:
{
return v___x_3133_;
}
}
else
{
lean_object* v___x_3136_; uint8_t v_isShared_3137_; uint8_t v_isSharedCheck_3200_; 
lean_inc(v_l_3125_);
lean_inc(v_v_3124_);
lean_inc(v_k_3123_);
lean_inc(v_size_3122_);
v_isSharedCheck_3200_ = !lean_is_exclusive(v_impl_3119_);
if (v_isSharedCheck_3200_ == 0)
{
lean_object* v_unused_3201_; lean_object* v_unused_3202_; lean_object* v_unused_3203_; lean_object* v_unused_3204_; lean_object* v_unused_3205_; 
v_unused_3201_ = lean_ctor_get(v_impl_3119_, 4);
lean_dec(v_unused_3201_);
v_unused_3202_ = lean_ctor_get(v_impl_3119_, 3);
lean_dec(v_unused_3202_);
v_unused_3203_ = lean_ctor_get(v_impl_3119_, 2);
lean_dec(v_unused_3203_);
v_unused_3204_ = lean_ctor_get(v_impl_3119_, 1);
lean_dec(v_unused_3204_);
v_unused_3205_ = lean_ctor_get(v_impl_3119_, 0);
lean_dec(v_unused_3205_);
v___x_3136_ = v_impl_3119_;
v_isShared_3137_ = v_isSharedCheck_3200_;
goto v_resetjp_3135_;
}
else
{
lean_dec(v_impl_3119_);
v___x_3136_ = lean_box(0);
v_isShared_3137_ = v_isSharedCheck_3200_;
goto v_resetjp_3135_;
}
v_resetjp_3135_:
{
lean_object* v_size_3138_; lean_object* v_size_3139_; lean_object* v_k_3140_; lean_object* v_v_3141_; lean_object* v_l_3142_; lean_object* v_r_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; uint8_t v___x_3146_; 
v_size_3138_ = lean_ctor_get(v_l_3125_, 0);
v_size_3139_ = lean_ctor_get(v_r_3126_, 0);
v_k_3140_ = lean_ctor_get(v_r_3126_, 1);
v_v_3141_ = lean_ctor_get(v_r_3126_, 2);
v_l_3142_ = lean_ctor_get(v_r_3126_, 3);
v_r_3143_ = lean_ctor_get(v_r_3126_, 4);
v___x_3144_ = lean_unsigned_to_nat(2u);
v___x_3145_ = lean_nat_mul(v___x_3144_, v_size_3138_);
v___x_3146_ = lean_nat_dec_lt(v_size_3139_, v___x_3145_);
lean_dec(v___x_3145_);
if (v___x_3146_ == 0)
{
lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3175_; 
lean_inc(v_r_3143_);
lean_inc(v_l_3142_);
lean_inc(v_v_3141_);
lean_inc(v_k_3140_);
v_isSharedCheck_3175_ = !lean_is_exclusive(v_r_3126_);
if (v_isSharedCheck_3175_ == 0)
{
lean_object* v_unused_3176_; lean_object* v_unused_3177_; lean_object* v_unused_3178_; lean_object* v_unused_3179_; lean_object* v_unused_3180_; 
v_unused_3176_ = lean_ctor_get(v_r_3126_, 4);
lean_dec(v_unused_3176_);
v_unused_3177_ = lean_ctor_get(v_r_3126_, 3);
lean_dec(v_unused_3177_);
v_unused_3178_ = lean_ctor_get(v_r_3126_, 2);
lean_dec(v_unused_3178_);
v_unused_3179_ = lean_ctor_get(v_r_3126_, 1);
lean_dec(v_unused_3179_);
v_unused_3180_ = lean_ctor_get(v_r_3126_, 0);
lean_dec(v_unused_3180_);
v___x_3148_ = v_r_3126_;
v_isShared_3149_ = v_isSharedCheck_3175_;
goto v_resetjp_3147_;
}
else
{
lean_dec(v_r_3126_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3175_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___y_3153_; lean_object* v___y_3154_; lean_object* v___y_3155_; lean_object* v___x_3163_; lean_object* v___y_3165_; 
v___x_3150_ = lean_nat_add(v___x_3120_, v_size_3122_);
lean_dec(v_size_3122_);
v___x_3151_ = lean_nat_add(v___x_3150_, v_size_3121_);
lean_dec(v___x_3150_);
v___x_3163_ = lean_nat_add(v___x_3120_, v_size_3138_);
if (lean_obj_tag(v_l_3142_) == 0)
{
lean_object* v_size_3173_; 
v_size_3173_ = lean_ctor_get(v_l_3142_, 0);
lean_inc(v_size_3173_);
v___y_3165_ = v_size_3173_;
goto v___jp_3164_;
}
else
{
lean_object* v___x_3174_; 
v___x_3174_ = lean_unsigned_to_nat(0u);
v___y_3165_ = v___x_3174_;
goto v___jp_3164_;
}
v___jp_3152_:
{
lean_object* v___x_3156_; lean_object* v___x_3158_; 
v___x_3156_ = lean_nat_add(v___y_3154_, v___y_3155_);
lean_dec(v___y_3155_);
lean_dec(v___y_3154_);
if (v_isShared_3149_ == 0)
{
lean_ctor_set(v___x_3148_, 4, v_r_3113_);
lean_ctor_set(v___x_3148_, 3, v_r_3143_);
lean_ctor_set(v___x_3148_, 2, v_v_3111_);
lean_ctor_set(v___x_3148_, 1, v_k_3110_);
lean_ctor_set(v___x_3148_, 0, v___x_3156_);
v___x_3158_ = v___x_3148_;
goto v_reusejp_3157_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v___x_3156_);
lean_ctor_set(v_reuseFailAlloc_3162_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3162_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3162_, 3, v_r_3143_);
lean_ctor_set(v_reuseFailAlloc_3162_, 4, v_r_3113_);
v___x_3158_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3157_;
}
v_reusejp_3157_:
{
lean_object* v___x_3160_; 
if (v_isShared_3137_ == 0)
{
lean_ctor_set(v___x_3136_, 4, v___x_3158_);
lean_ctor_set(v___x_3136_, 3, v___y_3153_);
lean_ctor_set(v___x_3136_, 2, v_v_3141_);
lean_ctor_set(v___x_3136_, 1, v_k_3140_);
lean_ctor_set(v___x_3136_, 0, v___x_3151_);
v___x_3160_ = v___x_3136_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v___x_3151_);
lean_ctor_set(v_reuseFailAlloc_3161_, 1, v_k_3140_);
lean_ctor_set(v_reuseFailAlloc_3161_, 2, v_v_3141_);
lean_ctor_set(v_reuseFailAlloc_3161_, 3, v___y_3153_);
lean_ctor_set(v_reuseFailAlloc_3161_, 4, v___x_3158_);
v___x_3160_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
return v___x_3160_;
}
}
}
v___jp_3164_:
{
lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3166_ = lean_nat_add(v___x_3163_, v___y_3165_);
lean_dec(v___y_3165_);
lean_dec(v___x_3163_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_l_3142_);
lean_ctor_set(v___x_3115_, 3, v_l_3125_);
lean_ctor_set(v___x_3115_, 2, v_v_3124_);
lean_ctor_set(v___x_3115_, 1, v_k_3123_);
lean_ctor_set(v___x_3115_, 0, v___x_3166_);
v___x_3168_ = v___x_3115_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3172_; 
v_reuseFailAlloc_3172_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3172_, 0, v___x_3166_);
lean_ctor_set(v_reuseFailAlloc_3172_, 1, v_k_3123_);
lean_ctor_set(v_reuseFailAlloc_3172_, 2, v_v_3124_);
lean_ctor_set(v_reuseFailAlloc_3172_, 3, v_l_3125_);
lean_ctor_set(v_reuseFailAlloc_3172_, 4, v_l_3142_);
v___x_3168_ = v_reuseFailAlloc_3172_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
lean_object* v___x_3169_; 
v___x_3169_ = lean_nat_add(v___x_3120_, v_size_3121_);
if (lean_obj_tag(v_r_3143_) == 0)
{
lean_object* v_size_3170_; 
v_size_3170_ = lean_ctor_get(v_r_3143_, 0);
lean_inc(v_size_3170_);
v___y_3153_ = v___x_3168_;
v___y_3154_ = v___x_3169_;
v___y_3155_ = v_size_3170_;
goto v___jp_3152_;
}
else
{
lean_object* v___x_3171_; 
v___x_3171_ = lean_unsigned_to_nat(0u);
v___y_3153_ = v___x_3168_;
v___y_3154_ = v___x_3169_;
v___y_3155_ = v___x_3171_;
goto v___jp_3152_;
}
}
}
}
}
else
{
lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3186_; 
lean_del_object(v___x_3115_);
v___x_3181_ = lean_nat_add(v___x_3120_, v_size_3122_);
lean_dec(v_size_3122_);
v___x_3182_ = lean_nat_add(v___x_3181_, v_size_3121_);
lean_dec(v___x_3181_);
v___x_3183_ = lean_nat_add(v___x_3120_, v_size_3121_);
v___x_3184_ = lean_nat_add(v___x_3183_, v_size_3139_);
lean_dec(v___x_3183_);
lean_inc_ref(v_r_3113_);
if (v_isShared_3137_ == 0)
{
lean_ctor_set(v___x_3136_, 4, v_r_3113_);
lean_ctor_set(v___x_3136_, 3, v_r_3126_);
lean_ctor_set(v___x_3136_, 2, v_v_3111_);
lean_ctor_set(v___x_3136_, 1, v_k_3110_);
lean_ctor_set(v___x_3136_, 0, v___x_3184_);
v___x_3186_ = v___x_3136_;
goto v_reusejp_3185_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___x_3184_);
lean_ctor_set(v_reuseFailAlloc_3199_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3199_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3199_, 3, v_r_3126_);
lean_ctor_set(v_reuseFailAlloc_3199_, 4, v_r_3113_);
v___x_3186_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3185_;
}
v_reusejp_3185_:
{
lean_object* v___x_3188_; uint8_t v_isShared_3189_; uint8_t v_isSharedCheck_3193_; 
v_isSharedCheck_3193_ = !lean_is_exclusive(v_r_3113_);
if (v_isSharedCheck_3193_ == 0)
{
lean_object* v_unused_3194_; lean_object* v_unused_3195_; lean_object* v_unused_3196_; lean_object* v_unused_3197_; lean_object* v_unused_3198_; 
v_unused_3194_ = lean_ctor_get(v_r_3113_, 4);
lean_dec(v_unused_3194_);
v_unused_3195_ = lean_ctor_get(v_r_3113_, 3);
lean_dec(v_unused_3195_);
v_unused_3196_ = lean_ctor_get(v_r_3113_, 2);
lean_dec(v_unused_3196_);
v_unused_3197_ = lean_ctor_get(v_r_3113_, 1);
lean_dec(v_unused_3197_);
v_unused_3198_ = lean_ctor_get(v_r_3113_, 0);
lean_dec(v_unused_3198_);
v___x_3188_ = v_r_3113_;
v_isShared_3189_ = v_isSharedCheck_3193_;
goto v_resetjp_3187_;
}
else
{
lean_dec(v_r_3113_);
v___x_3188_ = lean_box(0);
v_isShared_3189_ = v_isSharedCheck_3193_;
goto v_resetjp_3187_;
}
v_resetjp_3187_:
{
lean_object* v___x_3191_; 
if (v_isShared_3189_ == 0)
{
lean_ctor_set(v___x_3188_, 4, v___x_3186_);
lean_ctor_set(v___x_3188_, 3, v_l_3125_);
lean_ctor_set(v___x_3188_, 2, v_v_3124_);
lean_ctor_set(v___x_3188_, 1, v_k_3123_);
lean_ctor_set(v___x_3188_, 0, v___x_3182_);
v___x_3191_ = v___x_3188_;
goto v_reusejp_3190_;
}
else
{
lean_object* v_reuseFailAlloc_3192_; 
v_reuseFailAlloc_3192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3192_, 0, v___x_3182_);
lean_ctor_set(v_reuseFailAlloc_3192_, 1, v_k_3123_);
lean_ctor_set(v_reuseFailAlloc_3192_, 2, v_v_3124_);
lean_ctor_set(v_reuseFailAlloc_3192_, 3, v_l_3125_);
lean_ctor_set(v_reuseFailAlloc_3192_, 4, v___x_3186_);
v___x_3191_ = v_reuseFailAlloc_3192_;
goto v_reusejp_3190_;
}
v_reusejp_3190_:
{
return v___x_3191_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3206_; 
v_l_3206_ = lean_ctor_get(v_impl_3119_, 3);
if (lean_obj_tag(v_l_3206_) == 0)
{
lean_object* v_r_3207_; lean_object* v_k_3208_; lean_object* v_v_3209_; lean_object* v___x_3211_; uint8_t v_isShared_3212_; uint8_t v_isSharedCheck_3220_; 
lean_inc_ref(v_l_3206_);
v_r_3207_ = lean_ctor_get(v_impl_3119_, 4);
v_k_3208_ = lean_ctor_get(v_impl_3119_, 1);
v_v_3209_ = lean_ctor_get(v_impl_3119_, 2);
v_isSharedCheck_3220_ = !lean_is_exclusive(v_impl_3119_);
if (v_isSharedCheck_3220_ == 0)
{
lean_object* v_unused_3221_; lean_object* v_unused_3222_; 
v_unused_3221_ = lean_ctor_get(v_impl_3119_, 3);
lean_dec(v_unused_3221_);
v_unused_3222_ = lean_ctor_get(v_impl_3119_, 0);
lean_dec(v_unused_3222_);
v___x_3211_ = v_impl_3119_;
v_isShared_3212_ = v_isSharedCheck_3220_;
goto v_resetjp_3210_;
}
else
{
lean_inc(v_r_3207_);
lean_inc(v_v_3209_);
lean_inc(v_k_3208_);
lean_dec(v_impl_3119_);
v___x_3211_ = lean_box(0);
v_isShared_3212_ = v_isSharedCheck_3220_;
goto v_resetjp_3210_;
}
v_resetjp_3210_:
{
lean_object* v___x_3213_; lean_object* v___x_3215_; 
v___x_3213_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3207_);
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 3, v_r_3207_);
lean_ctor_set(v___x_3211_, 2, v_v_3111_);
lean_ctor_set(v___x_3211_, 1, v_k_3110_);
lean_ctor_set(v___x_3211_, 0, v___x_3120_);
v___x_3215_ = v___x_3211_;
goto v_reusejp_3214_;
}
else
{
lean_object* v_reuseFailAlloc_3219_; 
v_reuseFailAlloc_3219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3219_, 0, v___x_3120_);
lean_ctor_set(v_reuseFailAlloc_3219_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3219_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3219_, 3, v_r_3207_);
lean_ctor_set(v_reuseFailAlloc_3219_, 4, v_r_3207_);
v___x_3215_ = v_reuseFailAlloc_3219_;
goto v_reusejp_3214_;
}
v_reusejp_3214_:
{
lean_object* v___x_3217_; 
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v___x_3215_);
lean_ctor_set(v___x_3115_, 3, v_l_3206_);
lean_ctor_set(v___x_3115_, 2, v_v_3209_);
lean_ctor_set(v___x_3115_, 1, v_k_3208_);
lean_ctor_set(v___x_3115_, 0, v___x_3213_);
v___x_3217_ = v___x_3115_;
goto v_reusejp_3216_;
}
else
{
lean_object* v_reuseFailAlloc_3218_; 
v_reuseFailAlloc_3218_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3218_, 0, v___x_3213_);
lean_ctor_set(v_reuseFailAlloc_3218_, 1, v_k_3208_);
lean_ctor_set(v_reuseFailAlloc_3218_, 2, v_v_3209_);
lean_ctor_set(v_reuseFailAlloc_3218_, 3, v_l_3206_);
lean_ctor_set(v_reuseFailAlloc_3218_, 4, v___x_3215_);
v___x_3217_ = v_reuseFailAlloc_3218_;
goto v_reusejp_3216_;
}
v_reusejp_3216_:
{
return v___x_3217_;
}
}
}
}
else
{
lean_object* v_r_3223_; 
v_r_3223_ = lean_ctor_get(v_impl_3119_, 4);
lean_inc(v_r_3223_);
if (lean_obj_tag(v_r_3223_) == 0)
{
lean_object* v_k_3224_; lean_object* v_v_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3248_; 
lean_inc(v_l_3206_);
v_k_3224_ = lean_ctor_get(v_impl_3119_, 1);
v_v_3225_ = lean_ctor_get(v_impl_3119_, 2);
v_isSharedCheck_3248_ = !lean_is_exclusive(v_impl_3119_);
if (v_isSharedCheck_3248_ == 0)
{
lean_object* v_unused_3249_; lean_object* v_unused_3250_; lean_object* v_unused_3251_; 
v_unused_3249_ = lean_ctor_get(v_impl_3119_, 4);
lean_dec(v_unused_3249_);
v_unused_3250_ = lean_ctor_get(v_impl_3119_, 3);
lean_dec(v_unused_3250_);
v_unused_3251_ = lean_ctor_get(v_impl_3119_, 0);
lean_dec(v_unused_3251_);
v___x_3227_ = v_impl_3119_;
v_isShared_3228_ = v_isSharedCheck_3248_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_v_3225_);
lean_inc(v_k_3224_);
lean_dec(v_impl_3119_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3248_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v_k_3229_; lean_object* v_v_3230_; lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3244_; 
v_k_3229_ = lean_ctor_get(v_r_3223_, 1);
v_v_3230_ = lean_ctor_get(v_r_3223_, 2);
v_isSharedCheck_3244_ = !lean_is_exclusive(v_r_3223_);
if (v_isSharedCheck_3244_ == 0)
{
lean_object* v_unused_3245_; lean_object* v_unused_3246_; lean_object* v_unused_3247_; 
v_unused_3245_ = lean_ctor_get(v_r_3223_, 4);
lean_dec(v_unused_3245_);
v_unused_3246_ = lean_ctor_get(v_r_3223_, 3);
lean_dec(v_unused_3246_);
v_unused_3247_ = lean_ctor_get(v_r_3223_, 0);
lean_dec(v_unused_3247_);
v___x_3232_ = v_r_3223_;
v_isShared_3233_ = v_isSharedCheck_3244_;
goto v_resetjp_3231_;
}
else
{
lean_inc(v_v_3230_);
lean_inc(v_k_3229_);
lean_dec(v_r_3223_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3244_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
lean_object* v___x_3234_; lean_object* v___x_3236_; 
v___x_3234_ = lean_unsigned_to_nat(3u);
if (v_isShared_3233_ == 0)
{
lean_ctor_set(v___x_3232_, 4, v_l_3206_);
lean_ctor_set(v___x_3232_, 3, v_l_3206_);
lean_ctor_set(v___x_3232_, 2, v_v_3225_);
lean_ctor_set(v___x_3232_, 1, v_k_3224_);
lean_ctor_set(v___x_3232_, 0, v___x_3120_);
v___x_3236_ = v___x_3232_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3243_; 
v_reuseFailAlloc_3243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3243_, 0, v___x_3120_);
lean_ctor_set(v_reuseFailAlloc_3243_, 1, v_k_3224_);
lean_ctor_set(v_reuseFailAlloc_3243_, 2, v_v_3225_);
lean_ctor_set(v_reuseFailAlloc_3243_, 3, v_l_3206_);
lean_ctor_set(v_reuseFailAlloc_3243_, 4, v_l_3206_);
v___x_3236_ = v_reuseFailAlloc_3243_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
lean_object* v___x_3238_; 
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 4, v_l_3206_);
lean_ctor_set(v___x_3227_, 2, v_v_3111_);
lean_ctor_set(v___x_3227_, 1, v_k_3110_);
lean_ctor_set(v___x_3227_, 0, v___x_3120_);
v___x_3238_ = v___x_3227_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v___x_3120_);
lean_ctor_set(v_reuseFailAlloc_3242_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3242_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3242_, 3, v_l_3206_);
lean_ctor_set(v_reuseFailAlloc_3242_, 4, v_l_3206_);
v___x_3238_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
lean_object* v___x_3240_; 
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v___x_3238_);
lean_ctor_set(v___x_3115_, 3, v___x_3236_);
lean_ctor_set(v___x_3115_, 2, v_v_3230_);
lean_ctor_set(v___x_3115_, 1, v_k_3229_);
lean_ctor_set(v___x_3115_, 0, v___x_3234_);
v___x_3240_ = v___x_3115_;
goto v_reusejp_3239_;
}
else
{
lean_object* v_reuseFailAlloc_3241_; 
v_reuseFailAlloc_3241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3241_, 0, v___x_3234_);
lean_ctor_set(v_reuseFailAlloc_3241_, 1, v_k_3229_);
lean_ctor_set(v_reuseFailAlloc_3241_, 2, v_v_3230_);
lean_ctor_set(v_reuseFailAlloc_3241_, 3, v___x_3236_);
lean_ctor_set(v_reuseFailAlloc_3241_, 4, v___x_3238_);
v___x_3240_ = v_reuseFailAlloc_3241_;
goto v_reusejp_3239_;
}
v_reusejp_3239_:
{
return v___x_3240_;
}
}
}
}
}
}
else
{
lean_object* v___x_3252_; lean_object* v___x_3254_; 
v___x_3252_ = lean_unsigned_to_nat(2u);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_r_3223_);
lean_ctor_set(v___x_3115_, 3, v_impl_3119_);
lean_ctor_set(v___x_3115_, 0, v___x_3252_);
v___x_3254_ = v___x_3115_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v___x_3252_);
lean_ctor_set(v_reuseFailAlloc_3255_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3255_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3255_, 3, v_impl_3119_);
lean_ctor_set(v_reuseFailAlloc_3255_, 4, v_r_3223_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
return v___x_3254_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3257_; 
lean_dec(v_v_3111_);
lean_dec(v_k_3110_);
lean_dec_ref(v_cmp_3105_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 2, v_v_3107_);
lean_ctor_set(v___x_3115_, 1, v_k_3106_);
v___x_3257_ = v___x_3115_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v_size_3109_);
lean_ctor_set(v_reuseFailAlloc_3258_, 1, v_k_3106_);
lean_ctor_set(v_reuseFailAlloc_3258_, 2, v_v_3107_);
lean_ctor_set(v_reuseFailAlloc_3258_, 3, v_l_3112_);
lean_ctor_set(v_reuseFailAlloc_3258_, 4, v_r_3113_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
default: 
{
lean_object* v_impl_3259_; lean_object* v___x_3260_; 
lean_dec(v_size_3109_);
v_impl_3259_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(v_cmp_3105_, v_k_3106_, v_v_3107_, v_r_3113_);
v___x_3260_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3112_) == 0)
{
lean_object* v_size_3261_; lean_object* v_size_3262_; lean_object* v_k_3263_; lean_object* v_v_3264_; lean_object* v_l_3265_; lean_object* v_r_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; uint8_t v___x_3269_; 
v_size_3261_ = lean_ctor_get(v_l_3112_, 0);
v_size_3262_ = lean_ctor_get(v_impl_3259_, 0);
v_k_3263_ = lean_ctor_get(v_impl_3259_, 1);
v_v_3264_ = lean_ctor_get(v_impl_3259_, 2);
v_l_3265_ = lean_ctor_get(v_impl_3259_, 3);
lean_inc(v_l_3265_);
v_r_3266_ = lean_ctor_get(v_impl_3259_, 4);
v___x_3267_ = lean_unsigned_to_nat(3u);
v___x_3268_ = lean_nat_mul(v___x_3267_, v_size_3261_);
v___x_3269_ = lean_nat_dec_lt(v___x_3268_, v_size_3262_);
lean_dec(v___x_3268_);
if (v___x_3269_ == 0)
{
lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3273_; 
lean_dec(v_l_3265_);
v___x_3270_ = lean_nat_add(v___x_3260_, v_size_3261_);
v___x_3271_ = lean_nat_add(v___x_3270_, v_size_3262_);
lean_dec(v___x_3270_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_impl_3259_);
lean_ctor_set(v___x_3115_, 0, v___x_3271_);
v___x_3273_ = v___x_3115_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v___x_3271_);
lean_ctor_set(v_reuseFailAlloc_3274_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3274_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3274_, 3, v_l_3112_);
lean_ctor_set(v_reuseFailAlloc_3274_, 4, v_impl_3259_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
}
}
else
{
lean_object* v___x_3276_; uint8_t v_isShared_3277_; uint8_t v_isSharedCheck_3338_; 
lean_inc(v_r_3266_);
lean_inc(v_v_3264_);
lean_inc(v_k_3263_);
lean_inc(v_size_3262_);
v_isSharedCheck_3338_ = !lean_is_exclusive(v_impl_3259_);
if (v_isSharedCheck_3338_ == 0)
{
lean_object* v_unused_3339_; lean_object* v_unused_3340_; lean_object* v_unused_3341_; lean_object* v_unused_3342_; lean_object* v_unused_3343_; 
v_unused_3339_ = lean_ctor_get(v_impl_3259_, 4);
lean_dec(v_unused_3339_);
v_unused_3340_ = lean_ctor_get(v_impl_3259_, 3);
lean_dec(v_unused_3340_);
v_unused_3341_ = lean_ctor_get(v_impl_3259_, 2);
lean_dec(v_unused_3341_);
v_unused_3342_ = lean_ctor_get(v_impl_3259_, 1);
lean_dec(v_unused_3342_);
v_unused_3343_ = lean_ctor_get(v_impl_3259_, 0);
lean_dec(v_unused_3343_);
v___x_3276_ = v_impl_3259_;
v_isShared_3277_ = v_isSharedCheck_3338_;
goto v_resetjp_3275_;
}
else
{
lean_dec(v_impl_3259_);
v___x_3276_ = lean_box(0);
v_isShared_3277_ = v_isSharedCheck_3338_;
goto v_resetjp_3275_;
}
v_resetjp_3275_:
{
lean_object* v_size_3278_; lean_object* v_k_3279_; lean_object* v_v_3280_; lean_object* v_l_3281_; lean_object* v_r_3282_; lean_object* v_size_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; uint8_t v___x_3286_; 
v_size_3278_ = lean_ctor_get(v_l_3265_, 0);
v_k_3279_ = lean_ctor_get(v_l_3265_, 1);
v_v_3280_ = lean_ctor_get(v_l_3265_, 2);
v_l_3281_ = lean_ctor_get(v_l_3265_, 3);
v_r_3282_ = lean_ctor_get(v_l_3265_, 4);
v_size_3283_ = lean_ctor_get(v_r_3266_, 0);
v___x_3284_ = lean_unsigned_to_nat(2u);
v___x_3285_ = lean_nat_mul(v___x_3284_, v_size_3283_);
v___x_3286_ = lean_nat_dec_lt(v_size_3278_, v___x_3285_);
lean_dec(v___x_3285_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3288_; uint8_t v_isShared_3289_; uint8_t v_isSharedCheck_3314_; 
lean_inc(v_r_3282_);
lean_inc(v_l_3281_);
lean_inc(v_v_3280_);
lean_inc(v_k_3279_);
v_isSharedCheck_3314_ = !lean_is_exclusive(v_l_3265_);
if (v_isSharedCheck_3314_ == 0)
{
lean_object* v_unused_3315_; lean_object* v_unused_3316_; lean_object* v_unused_3317_; lean_object* v_unused_3318_; lean_object* v_unused_3319_; 
v_unused_3315_ = lean_ctor_get(v_l_3265_, 4);
lean_dec(v_unused_3315_);
v_unused_3316_ = lean_ctor_get(v_l_3265_, 3);
lean_dec(v_unused_3316_);
v_unused_3317_ = lean_ctor_get(v_l_3265_, 2);
lean_dec(v_unused_3317_);
v_unused_3318_ = lean_ctor_get(v_l_3265_, 1);
lean_dec(v_unused_3318_);
v_unused_3319_ = lean_ctor_get(v_l_3265_, 0);
lean_dec(v_unused_3319_);
v___x_3288_ = v_l_3265_;
v_isShared_3289_ = v_isSharedCheck_3314_;
goto v_resetjp_3287_;
}
else
{
lean_dec(v_l_3265_);
v___x_3288_ = lean_box(0);
v_isShared_3289_ = v_isSharedCheck_3314_;
goto v_resetjp_3287_;
}
v_resetjp_3287_:
{
lean_object* v___x_3290_; lean_object* v___x_3291_; lean_object* v___y_3293_; lean_object* v___y_3294_; lean_object* v___y_3295_; lean_object* v___y_3304_; 
v___x_3290_ = lean_nat_add(v___x_3260_, v_size_3261_);
v___x_3291_ = lean_nat_add(v___x_3290_, v_size_3262_);
lean_dec(v_size_3262_);
if (lean_obj_tag(v_l_3281_) == 0)
{
lean_object* v_size_3312_; 
v_size_3312_ = lean_ctor_get(v_l_3281_, 0);
lean_inc(v_size_3312_);
v___y_3304_ = v_size_3312_;
goto v___jp_3303_;
}
else
{
lean_object* v___x_3313_; 
v___x_3313_ = lean_unsigned_to_nat(0u);
v___y_3304_ = v___x_3313_;
goto v___jp_3303_;
}
v___jp_3292_:
{
lean_object* v___x_3296_; lean_object* v___x_3298_; 
v___x_3296_ = lean_nat_add(v___y_3294_, v___y_3295_);
lean_dec(v___y_3295_);
lean_dec(v___y_3294_);
if (v_isShared_3289_ == 0)
{
lean_ctor_set(v___x_3288_, 4, v_r_3266_);
lean_ctor_set(v___x_3288_, 3, v_r_3282_);
lean_ctor_set(v___x_3288_, 2, v_v_3264_);
lean_ctor_set(v___x_3288_, 1, v_k_3263_);
lean_ctor_set(v___x_3288_, 0, v___x_3296_);
v___x_3298_ = v___x_3288_;
goto v_reusejp_3297_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v___x_3296_);
lean_ctor_set(v_reuseFailAlloc_3302_, 1, v_k_3263_);
lean_ctor_set(v_reuseFailAlloc_3302_, 2, v_v_3264_);
lean_ctor_set(v_reuseFailAlloc_3302_, 3, v_r_3282_);
lean_ctor_set(v_reuseFailAlloc_3302_, 4, v_r_3266_);
v___x_3298_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3297_;
}
v_reusejp_3297_:
{
lean_object* v___x_3300_; 
if (v_isShared_3277_ == 0)
{
lean_ctor_set(v___x_3276_, 4, v___x_3298_);
lean_ctor_set(v___x_3276_, 3, v___y_3293_);
lean_ctor_set(v___x_3276_, 2, v_v_3280_);
lean_ctor_set(v___x_3276_, 1, v_k_3279_);
lean_ctor_set(v___x_3276_, 0, v___x_3291_);
v___x_3300_ = v___x_3276_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v___x_3291_);
lean_ctor_set(v_reuseFailAlloc_3301_, 1, v_k_3279_);
lean_ctor_set(v_reuseFailAlloc_3301_, 2, v_v_3280_);
lean_ctor_set(v_reuseFailAlloc_3301_, 3, v___y_3293_);
lean_ctor_set(v_reuseFailAlloc_3301_, 4, v___x_3298_);
v___x_3300_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
return v___x_3300_;
}
}
}
v___jp_3303_:
{
lean_object* v___x_3305_; lean_object* v___x_3307_; 
v___x_3305_ = lean_nat_add(v___x_3290_, v___y_3304_);
lean_dec(v___y_3304_);
lean_dec(v___x_3290_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_l_3281_);
lean_ctor_set(v___x_3115_, 0, v___x_3305_);
v___x_3307_ = v___x_3115_;
goto v_reusejp_3306_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v___x_3305_);
lean_ctor_set(v_reuseFailAlloc_3311_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3311_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3311_, 3, v_l_3112_);
lean_ctor_set(v_reuseFailAlloc_3311_, 4, v_l_3281_);
v___x_3307_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3306_;
}
v_reusejp_3306_:
{
lean_object* v___x_3308_; 
v___x_3308_ = lean_nat_add(v___x_3260_, v_size_3283_);
if (lean_obj_tag(v_r_3282_) == 0)
{
lean_object* v_size_3309_; 
v_size_3309_ = lean_ctor_get(v_r_3282_, 0);
lean_inc(v_size_3309_);
v___y_3293_ = v___x_3307_;
v___y_3294_ = v___x_3308_;
v___y_3295_ = v_size_3309_;
goto v___jp_3292_;
}
else
{
lean_object* v___x_3310_; 
v___x_3310_ = lean_unsigned_to_nat(0u);
v___y_3293_ = v___x_3307_;
v___y_3294_ = v___x_3308_;
v___y_3295_ = v___x_3310_;
goto v___jp_3292_;
}
}
}
}
}
else
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3324_; 
lean_del_object(v___x_3115_);
v___x_3320_ = lean_nat_add(v___x_3260_, v_size_3261_);
v___x_3321_ = lean_nat_add(v___x_3320_, v_size_3262_);
lean_dec(v_size_3262_);
v___x_3322_ = lean_nat_add(v___x_3320_, v_size_3278_);
lean_dec(v___x_3320_);
lean_inc_ref(v_l_3112_);
if (v_isShared_3277_ == 0)
{
lean_ctor_set(v___x_3276_, 4, v_l_3265_);
lean_ctor_set(v___x_3276_, 3, v_l_3112_);
lean_ctor_set(v___x_3276_, 2, v_v_3111_);
lean_ctor_set(v___x_3276_, 1, v_k_3110_);
lean_ctor_set(v___x_3276_, 0, v___x_3322_);
v___x_3324_ = v___x_3276_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v___x_3322_);
lean_ctor_set(v_reuseFailAlloc_3337_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3337_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3337_, 3, v_l_3112_);
lean_ctor_set(v_reuseFailAlloc_3337_, 4, v_l_3265_);
v___x_3324_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
lean_object* v___x_3326_; uint8_t v_isShared_3327_; uint8_t v_isSharedCheck_3331_; 
v_isSharedCheck_3331_ = !lean_is_exclusive(v_l_3112_);
if (v_isSharedCheck_3331_ == 0)
{
lean_object* v_unused_3332_; lean_object* v_unused_3333_; lean_object* v_unused_3334_; lean_object* v_unused_3335_; lean_object* v_unused_3336_; 
v_unused_3332_ = lean_ctor_get(v_l_3112_, 4);
lean_dec(v_unused_3332_);
v_unused_3333_ = lean_ctor_get(v_l_3112_, 3);
lean_dec(v_unused_3333_);
v_unused_3334_ = lean_ctor_get(v_l_3112_, 2);
lean_dec(v_unused_3334_);
v_unused_3335_ = lean_ctor_get(v_l_3112_, 1);
lean_dec(v_unused_3335_);
v_unused_3336_ = lean_ctor_get(v_l_3112_, 0);
lean_dec(v_unused_3336_);
v___x_3326_ = v_l_3112_;
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
else
{
lean_dec(v_l_3112_);
v___x_3326_ = lean_box(0);
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
v_resetjp_3325_:
{
lean_object* v___x_3329_; 
if (v_isShared_3327_ == 0)
{
lean_ctor_set(v___x_3326_, 4, v_r_3266_);
lean_ctor_set(v___x_3326_, 3, v___x_3324_);
lean_ctor_set(v___x_3326_, 2, v_v_3264_);
lean_ctor_set(v___x_3326_, 1, v_k_3263_);
lean_ctor_set(v___x_3326_, 0, v___x_3321_);
v___x_3329_ = v___x_3326_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v___x_3321_);
lean_ctor_set(v_reuseFailAlloc_3330_, 1, v_k_3263_);
lean_ctor_set(v_reuseFailAlloc_3330_, 2, v_v_3264_);
lean_ctor_set(v_reuseFailAlloc_3330_, 3, v___x_3324_);
lean_ctor_set(v_reuseFailAlloc_3330_, 4, v_r_3266_);
v___x_3329_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
return v___x_3329_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3344_; 
v_l_3344_ = lean_ctor_get(v_impl_3259_, 3);
lean_inc(v_l_3344_);
if (lean_obj_tag(v_l_3344_) == 0)
{
lean_object* v_r_3345_; lean_object* v_k_3346_; lean_object* v_v_3347_; lean_object* v___x_3349_; uint8_t v_isShared_3350_; uint8_t v_isSharedCheck_3370_; 
v_r_3345_ = lean_ctor_get(v_impl_3259_, 4);
v_k_3346_ = lean_ctor_get(v_impl_3259_, 1);
v_v_3347_ = lean_ctor_get(v_impl_3259_, 2);
v_isSharedCheck_3370_ = !lean_is_exclusive(v_impl_3259_);
if (v_isSharedCheck_3370_ == 0)
{
lean_object* v_unused_3371_; lean_object* v_unused_3372_; 
v_unused_3371_ = lean_ctor_get(v_impl_3259_, 3);
lean_dec(v_unused_3371_);
v_unused_3372_ = lean_ctor_get(v_impl_3259_, 0);
lean_dec(v_unused_3372_);
v___x_3349_ = v_impl_3259_;
v_isShared_3350_ = v_isSharedCheck_3370_;
goto v_resetjp_3348_;
}
else
{
lean_inc(v_r_3345_);
lean_inc(v_v_3347_);
lean_inc(v_k_3346_);
lean_dec(v_impl_3259_);
v___x_3349_ = lean_box(0);
v_isShared_3350_ = v_isSharedCheck_3370_;
goto v_resetjp_3348_;
}
v_resetjp_3348_:
{
lean_object* v_k_3351_; lean_object* v_v_3352_; lean_object* v___x_3354_; uint8_t v_isShared_3355_; uint8_t v_isSharedCheck_3366_; 
v_k_3351_ = lean_ctor_get(v_l_3344_, 1);
v_v_3352_ = lean_ctor_get(v_l_3344_, 2);
v_isSharedCheck_3366_ = !lean_is_exclusive(v_l_3344_);
if (v_isSharedCheck_3366_ == 0)
{
lean_object* v_unused_3367_; lean_object* v_unused_3368_; lean_object* v_unused_3369_; 
v_unused_3367_ = lean_ctor_get(v_l_3344_, 4);
lean_dec(v_unused_3367_);
v_unused_3368_ = lean_ctor_get(v_l_3344_, 3);
lean_dec(v_unused_3368_);
v_unused_3369_ = lean_ctor_get(v_l_3344_, 0);
lean_dec(v_unused_3369_);
v___x_3354_ = v_l_3344_;
v_isShared_3355_ = v_isSharedCheck_3366_;
goto v_resetjp_3353_;
}
else
{
lean_inc(v_v_3352_);
lean_inc(v_k_3351_);
lean_dec(v_l_3344_);
v___x_3354_ = lean_box(0);
v_isShared_3355_ = v_isSharedCheck_3366_;
goto v_resetjp_3353_;
}
v_resetjp_3353_:
{
lean_object* v___x_3356_; lean_object* v___x_3358_; 
v___x_3356_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3345_, 2);
if (v_isShared_3355_ == 0)
{
lean_ctor_set(v___x_3354_, 4, v_r_3345_);
lean_ctor_set(v___x_3354_, 3, v_r_3345_);
lean_ctor_set(v___x_3354_, 2, v_v_3111_);
lean_ctor_set(v___x_3354_, 1, v_k_3110_);
lean_ctor_set(v___x_3354_, 0, v___x_3260_);
v___x_3358_ = v___x_3354_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3365_; 
v_reuseFailAlloc_3365_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3365_, 0, v___x_3260_);
lean_ctor_set(v_reuseFailAlloc_3365_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3365_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3365_, 3, v_r_3345_);
lean_ctor_set(v_reuseFailAlloc_3365_, 4, v_r_3345_);
v___x_3358_ = v_reuseFailAlloc_3365_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
lean_object* v___x_3360_; 
lean_inc(v_r_3345_);
if (v_isShared_3350_ == 0)
{
lean_ctor_set(v___x_3349_, 3, v_r_3345_);
lean_ctor_set(v___x_3349_, 0, v___x_3260_);
v___x_3360_ = v___x_3349_;
goto v_reusejp_3359_;
}
else
{
lean_object* v_reuseFailAlloc_3364_; 
v_reuseFailAlloc_3364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3364_, 0, v___x_3260_);
lean_ctor_set(v_reuseFailAlloc_3364_, 1, v_k_3346_);
lean_ctor_set(v_reuseFailAlloc_3364_, 2, v_v_3347_);
lean_ctor_set(v_reuseFailAlloc_3364_, 3, v_r_3345_);
lean_ctor_set(v_reuseFailAlloc_3364_, 4, v_r_3345_);
v___x_3360_ = v_reuseFailAlloc_3364_;
goto v_reusejp_3359_;
}
v_reusejp_3359_:
{
lean_object* v___x_3362_; 
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v___x_3360_);
lean_ctor_set(v___x_3115_, 3, v___x_3358_);
lean_ctor_set(v___x_3115_, 2, v_v_3352_);
lean_ctor_set(v___x_3115_, 1, v_k_3351_);
lean_ctor_set(v___x_3115_, 0, v___x_3356_);
v___x_3362_ = v___x_3115_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v___x_3356_);
lean_ctor_set(v_reuseFailAlloc_3363_, 1, v_k_3351_);
lean_ctor_set(v_reuseFailAlloc_3363_, 2, v_v_3352_);
lean_ctor_set(v_reuseFailAlloc_3363_, 3, v___x_3358_);
lean_ctor_set(v_reuseFailAlloc_3363_, 4, v___x_3360_);
v___x_3362_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
return v___x_3362_;
}
}
}
}
}
}
else
{
lean_object* v_r_3373_; 
v_r_3373_ = lean_ctor_get(v_impl_3259_, 4);
lean_inc(v_r_3373_);
if (lean_obj_tag(v_r_3373_) == 0)
{
lean_object* v_k_3374_; lean_object* v_v_3375_; lean_object* v___x_3377_; uint8_t v_isShared_3378_; uint8_t v_isSharedCheck_3386_; 
v_k_3374_ = lean_ctor_get(v_impl_3259_, 1);
v_v_3375_ = lean_ctor_get(v_impl_3259_, 2);
v_isSharedCheck_3386_ = !lean_is_exclusive(v_impl_3259_);
if (v_isSharedCheck_3386_ == 0)
{
lean_object* v_unused_3387_; lean_object* v_unused_3388_; lean_object* v_unused_3389_; 
v_unused_3387_ = lean_ctor_get(v_impl_3259_, 4);
lean_dec(v_unused_3387_);
v_unused_3388_ = lean_ctor_get(v_impl_3259_, 3);
lean_dec(v_unused_3388_);
v_unused_3389_ = lean_ctor_get(v_impl_3259_, 0);
lean_dec(v_unused_3389_);
v___x_3377_ = v_impl_3259_;
v_isShared_3378_ = v_isSharedCheck_3386_;
goto v_resetjp_3376_;
}
else
{
lean_inc(v_v_3375_);
lean_inc(v_k_3374_);
lean_dec(v_impl_3259_);
v___x_3377_ = lean_box(0);
v_isShared_3378_ = v_isSharedCheck_3386_;
goto v_resetjp_3376_;
}
v_resetjp_3376_:
{
lean_object* v___x_3379_; lean_object* v___x_3381_; 
v___x_3379_ = lean_unsigned_to_nat(3u);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_l_3344_);
lean_ctor_set(v___x_3377_, 2, v_v_3111_);
lean_ctor_set(v___x_3377_, 1, v_k_3110_);
lean_ctor_set(v___x_3377_, 0, v___x_3260_);
v___x_3381_ = v___x_3377_;
goto v_reusejp_3380_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3260_);
lean_ctor_set(v_reuseFailAlloc_3385_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3385_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3385_, 3, v_l_3344_);
lean_ctor_set(v_reuseFailAlloc_3385_, 4, v_l_3344_);
v___x_3381_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3380_;
}
v_reusejp_3380_:
{
lean_object* v___x_3383_; 
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_r_3373_);
lean_ctor_set(v___x_3115_, 3, v___x_3381_);
lean_ctor_set(v___x_3115_, 2, v_v_3375_);
lean_ctor_set(v___x_3115_, 1, v_k_3374_);
lean_ctor_set(v___x_3115_, 0, v___x_3379_);
v___x_3383_ = v___x_3115_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v___x_3379_);
lean_ctor_set(v_reuseFailAlloc_3384_, 1, v_k_3374_);
lean_ctor_set(v_reuseFailAlloc_3384_, 2, v_v_3375_);
lean_ctor_set(v_reuseFailAlloc_3384_, 3, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3384_, 4, v_r_3373_);
v___x_3383_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
return v___x_3383_;
}
}
}
}
else
{
lean_object* v___x_3390_; lean_object* v___x_3392_; 
v___x_3390_ = lean_unsigned_to_nat(2u);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 4, v_impl_3259_);
lean_ctor_set(v___x_3115_, 3, v_r_3373_);
lean_ctor_set(v___x_3115_, 0, v___x_3390_);
v___x_3392_ = v___x_3115_;
goto v_reusejp_3391_;
}
else
{
lean_object* v_reuseFailAlloc_3393_; 
v_reuseFailAlloc_3393_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3393_, 0, v___x_3390_);
lean_ctor_set(v_reuseFailAlloc_3393_, 1, v_k_3110_);
lean_ctor_set(v_reuseFailAlloc_3393_, 2, v_v_3111_);
lean_ctor_set(v_reuseFailAlloc_3393_, 3, v_r_3373_);
lean_ctor_set(v_reuseFailAlloc_3393_, 4, v_impl_3259_);
v___x_3392_ = v_reuseFailAlloc_3393_;
goto v_reusejp_3391_;
}
v_reusejp_3391_:
{
return v___x_3392_;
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
lean_object* v___x_3395_; lean_object* v___x_3396_; 
lean_dec_ref(v_cmp_3105_);
v___x_3395_ = lean_unsigned_to_nat(1u);
v___x_3396_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3396_, 0, v___x_3395_);
lean_ctor_set(v___x_3396_, 1, v_k_3106_);
lean_ctor_set(v___x_3396_, 2, v_v_3107_);
lean_ctor_set(v___x_3396_, 3, v_t_3108_);
lean_ctor_set(v___x_3396_, 4, v_t_3108_);
return v___x_3396_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__11(lean_object* v_cmp_3397_, lean_object* v_init_3398_, lean_object* v_x_3399_){
_start:
{
if (lean_obj_tag(v_x_3399_) == 0)
{
lean_object* v_k_3400_; lean_object* v_v_3401_; lean_object* v_l_3402_; lean_object* v_r_3403_; lean_object* v___x_3404_; 
v_k_3400_ = lean_ctor_get(v_x_3399_, 1);
lean_inc(v_k_3400_);
v_v_3401_ = lean_ctor_get(v_x_3399_, 2);
lean_inc(v_v_3401_);
v_l_3402_ = lean_ctor_get(v_x_3399_, 3);
lean_inc(v_l_3402_);
v_r_3403_ = lean_ctor_get(v_x_3399_, 4);
lean_inc(v_r_3403_);
lean_dec_ref_known(v_x_3399_, 5);
lean_inc_ref(v_cmp_3397_);
v___x_3404_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__11(v_cmp_3397_, v_init_3398_, v_l_3402_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_dec(v_r_3403_);
lean_dec(v_v_3401_);
lean_dec(v_k_3400_);
lean_dec_ref(v_cmp_3397_);
return v___x_3404_;
}
else
{
lean_object* v_a_3405_; lean_object* v___x_3406_; 
v_a_3405_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_a_3405_);
lean_dec_ref_known(v___x_3404_, 1);
v___x_3406_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1(v_v_3401_);
if (lean_obj_tag(v___x_3406_) == 0)
{
lean_object* v_a_3407_; lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3414_; 
lean_dec(v_a_3405_);
lean_dec(v_r_3403_);
lean_dec(v_k_3400_);
lean_dec_ref(v_cmp_3397_);
v_a_3407_ = lean_ctor_get(v___x_3406_, 0);
v_isSharedCheck_3414_ = !lean_is_exclusive(v___x_3406_);
if (v_isSharedCheck_3414_ == 0)
{
v___x_3409_ = v___x_3406_;
v_isShared_3410_ = v_isSharedCheck_3414_;
goto v_resetjp_3408_;
}
else
{
lean_inc(v_a_3407_);
lean_dec(v___x_3406_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3414_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3412_; 
if (v_isShared_3410_ == 0)
{
v___x_3412_ = v___x_3409_;
goto v_reusejp_3411_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v_a_3407_);
v___x_3412_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3411_;
}
v_reusejp_3411_:
{
return v___x_3412_;
}
}
}
else
{
lean_object* v_a_3415_; lean_object* v___x_3416_; 
v_a_3415_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_a_3415_);
lean_dec_ref_known(v___x_3406_, 1);
lean_inc_ref(v_cmp_3397_);
v___x_3416_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(v_cmp_3397_, v_k_3400_, v_a_3415_, v_a_3405_);
v_init_3398_ = v___x_3416_;
v_x_3399_ = v_r_3403_;
goto _start;
}
}
}
else
{
lean_object* v___x_3418_; 
lean_dec_ref(v_cmp_3397_);
v___x_3418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3418_, 0, v_init_3398_);
return v___x_3418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9(lean_object* v_cmp_3419_, lean_object* v_j_3420_){
_start:
{
lean_object* v___x_3421_; 
v___x_3421_ = l_Lean_Json_getObj_x3f(v_j_3420_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_a_3422_; lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3429_; 
lean_dec_ref(v_cmp_3419_);
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
v_isSharedCheck_3429_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3429_ == 0)
{
v___x_3424_ = v___x_3421_;
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
else
{
lean_inc(v_a_3422_);
lean_dec(v___x_3421_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
lean_object* v___x_3427_; 
if (v_isShared_3425_ == 0)
{
v___x_3427_ = v___x_3424_;
goto v_reusejp_3426_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v_a_3422_);
v___x_3427_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3426_;
}
v_reusejp_3426_:
{
return v___x_3427_;
}
}
}
else
{
lean_object* v_a_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; 
v_a_3430_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3430_);
lean_dec_ref_known(v___x_3421_, 1);
v___x_3431_ = lean_box(1);
v___x_3432_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__11(v_cmp_3419_, v___x_3431_, v_a_3430_);
return v___x_3432_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7(lean_object* v_x_3436_){
_start:
{
if (lean_obj_tag(v_x_3436_) == 0)
{
lean_object* v___x_3437_; 
v___x_3437_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__0));
return v___x_3437_;
}
else
{
lean_object* v___x_3438_; lean_object* v___x_3439_; 
v___x_3438_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7___closed__1));
v___x_3439_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9(v___x_3438_, v_x_3436_);
if (lean_obj_tag(v___x_3439_) == 0)
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3447_; 
v_a_3440_ = lean_ctor_get(v___x_3439_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3439_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3442_ = v___x_3439_;
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3439_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3445_; 
if (v_isShared_3443_ == 0)
{
v___x_3445_ = v___x_3442_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_a_3440_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
else
{
lean_object* v_a_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3456_; 
v_a_3448_ = lean_ctor_get(v___x_3439_, 0);
v_isSharedCheck_3456_ = !lean_is_exclusive(v___x_3439_);
if (v_isSharedCheck_3456_ == 0)
{
v___x_3450_ = v___x_3439_;
v_isShared_3451_ = v_isSharedCheck_3456_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_a_3448_);
lean_dec(v___x_3439_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3456_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3452_; lean_object* v___x_3454_; 
v___x_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3452_, 0, v_a_3448_);
if (v_isShared_3451_ == 0)
{
lean_ctor_set(v___x_3450_, 0, v___x_3452_);
v___x_3454_ = v___x_3450_;
goto v_reusejp_3453_;
}
else
{
lean_object* v_reuseFailAlloc_3455_; 
v_reuseFailAlloc_3455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3455_, 0, v___x_3452_);
v___x_3454_ = v_reuseFailAlloc_3455_;
goto v_reusejp_3453_;
}
v_reusejp_3453_:
{
return v___x_3454_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4(lean_object* v_j_3457_, lean_object* v_k_3458_){
_start:
{
lean_object* v___x_3459_; lean_object* v___x_3460_; 
v___x_3459_ = l_Lean_Json_getObjValD(v_j_3457_, v_k_3458_);
v___x_3460_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7(v___x_3459_);
return v___x_3460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4___boxed(lean_object* v_j_3461_, lean_object* v_k_3462_){
_start:
{
lean_object* v_res_3463_; 
v_res_3463_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4(v_j_3461_, v_k_3462_);
lean_dec_ref(v_k_3462_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1(lean_object* v_j_3464_, lean_object* v_k_3465_){
_start:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; 
v___x_3466_ = l_Lean_Json_getObjValD(v_j_3464_, v_k_3465_);
v___x_3467_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1(v___x_3466_);
return v___x_3467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1___boxed(lean_object* v_j_3468_, lean_object* v_k_3469_){
_start:
{
lean_object* v_res_3470_; 
v_res_3470_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1(v_j_3468_, v_k_3469_);
lean_dec_ref(v_k_3469_);
return v_res_3470_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__5(void){
_start:
{
uint8_t v___x_3479_; lean_object* v___x_3480_; lean_object* v___x_3481_; 
v___x_3479_ = 1;
v___x_3480_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__4));
v___x_3481_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3480_, v___x_3479_);
return v___x_3481_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7(void){
_start:
{
lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; 
v___x_3483_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__6));
v___x_3484_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__5, &l_Lake_Check_instFromJsonConfig_fromJson___closed__5_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__5);
v___x_3485_ = lean_string_append(v___x_3484_, v___x_3483_);
return v___x_3485_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__9(void){
_start:
{
uint8_t v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; 
v___x_3488_ = 1;
v___x_3489_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__8));
v___x_3490_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3489_, v___x_3488_);
return v___x_3490_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__10(void){
_start:
{
lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; 
v___x_3491_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__9, &l_Lake_Check_instFromJsonConfig_fromJson___closed__9_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__9);
v___x_3492_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3493_ = lean_string_append(v___x_3492_, v___x_3491_);
return v___x_3493_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__12(void){
_start:
{
lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; 
v___x_3495_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3496_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__10, &l_Lake_Check_instFromJsonConfig_fromJson___closed__10_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__10);
v___x_3497_ = lean_string_append(v___x_3496_, v___x_3495_);
return v___x_3497_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__15(void){
_start:
{
uint8_t v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; 
v___x_3501_ = 1;
v___x_3502_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__14));
v___x_3503_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3502_, v___x_3501_);
return v___x_3503_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__16(void){
_start:
{
lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v___x_3504_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__15, &l_Lake_Check_instFromJsonConfig_fromJson___closed__15_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__15);
v___x_3505_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3506_ = lean_string_append(v___x_3505_, v___x_3504_);
return v___x_3506_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__17(void){
_start:
{
lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; 
v___x_3507_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3508_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__16, &l_Lake_Check_instFromJsonConfig_fromJson___closed__16_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__16);
v___x_3509_ = lean_string_append(v___x_3508_, v___x_3507_);
return v___x_3509_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__20(void){
_start:
{
uint8_t v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; 
v___x_3513_ = 1;
v___x_3514_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__19));
v___x_3515_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3514_, v___x_3513_);
return v___x_3515_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__21(void){
_start:
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3516_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__20, &l_Lake_Check_instFromJsonConfig_fromJson___closed__20_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__20);
v___x_3517_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3518_ = lean_string_append(v___x_3517_, v___x_3516_);
return v___x_3518_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__22(void){
_start:
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___x_3519_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3520_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__21, &l_Lake_Check_instFromJsonConfig_fromJson___closed__21_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__21);
v___x_3521_ = lean_string_append(v___x_3520_, v___x_3519_);
return v___x_3521_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__25(void){
_start:
{
uint8_t v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; 
v___x_3525_ = 1;
v___x_3526_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__24));
v___x_3527_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3526_, v___x_3525_);
return v___x_3527_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__26(void){
_start:
{
lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; 
v___x_3528_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__25, &l_Lake_Check_instFromJsonConfig_fromJson___closed__25_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__25);
v___x_3529_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3530_ = lean_string_append(v___x_3529_, v___x_3528_);
return v___x_3530_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__27(void){
_start:
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3531_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3532_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__26, &l_Lake_Check_instFromJsonConfig_fromJson___closed__26_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__26);
v___x_3533_ = lean_string_append(v___x_3532_, v___x_3531_);
return v___x_3533_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__29(void){
_start:
{
uint8_t v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; 
v___x_3536_ = 1;
v___x_3537_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__28));
v___x_3538_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3537_, v___x_3536_);
return v___x_3538_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__30(void){
_start:
{
lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; 
v___x_3539_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__29, &l_Lake_Check_instFromJsonConfig_fromJson___closed__29_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__29);
v___x_3540_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3541_ = lean_string_append(v___x_3540_, v___x_3539_);
return v___x_3541_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__31(void){
_start:
{
lean_object* v___x_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; 
v___x_3542_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3543_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__30, &l_Lake_Check_instFromJsonConfig_fromJson___closed__30_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__30);
v___x_3544_ = lean_string_append(v___x_3543_, v___x_3542_);
return v___x_3544_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__35(void){
_start:
{
uint8_t v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3549_ = 1;
v___x_3550_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__34));
v___x_3551_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3550_, v___x_3549_);
return v___x_3551_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__36(void){
_start:
{
lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3552_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__35, &l_Lake_Check_instFromJsonConfig_fromJson___closed__35_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__35);
v___x_3553_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3554_ = lean_string_append(v___x_3553_, v___x_3552_);
return v___x_3554_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__37(void){
_start:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; 
v___x_3555_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3556_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__36, &l_Lake_Check_instFromJsonConfig_fromJson___closed__36_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__36);
v___x_3557_ = lean_string_append(v___x_3556_, v___x_3555_);
return v___x_3557_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__41(void){
_start:
{
uint8_t v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; 
v___x_3562_ = 1;
v___x_3563_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__40));
v___x_3564_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3563_, v___x_3562_);
return v___x_3564_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__42(void){
_start:
{
lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; 
v___x_3565_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__41, &l_Lake_Check_instFromJsonConfig_fromJson___closed__41_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__41);
v___x_3566_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__7, &l_Lake_Check_instFromJsonConfig_fromJson___closed__7_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__7);
v___x_3567_ = lean_string_append(v___x_3566_, v___x_3565_);
return v___x_3567_;
}
}
static lean_object* _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__43(void){
_start:
{
lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; 
v___x_3568_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__11));
v___x_3569_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__42, &l_Lake_Check_instFromJsonConfig_fromJson___closed__42_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__42);
v___x_3570_ = lean_string_append(v___x_3569_, v___x_3568_);
return v___x_3570_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_instFromJsonConfig_fromJson(lean_object* v_json_3571_){
_start:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; 
v___x_3572_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__0));
lean_inc(v_json_3571_);
v___x_3573_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0(v_json_3571_, v___x_3572_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v_a_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3583_; 
lean_dec(v_json_3571_);
v_a_3574_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3583_ == 0)
{
v___x_3576_ = v___x_3573_;
v_isShared_3577_ = v_isSharedCheck_3583_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_a_3574_);
lean_dec(v___x_3573_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3583_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3581_; 
v___x_3578_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__12, &l_Lake_Check_instFromJsonConfig_fromJson___closed__12_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__12);
v___x_3579_ = lean_string_append(v___x_3578_, v_a_3574_);
lean_dec(v_a_3574_);
if (v_isShared_3577_ == 0)
{
lean_ctor_set(v___x_3576_, 0, v___x_3579_);
v___x_3581_ = v___x_3576_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3582_; 
v_reuseFailAlloc_3582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3582_, 0, v___x_3579_);
v___x_3581_ = v_reuseFailAlloc_3582_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
return v___x_3581_;
}
}
}
else
{
lean_object* v_a_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; 
v_a_3584_ = lean_ctor_get(v___x_3573_, 0);
lean_inc(v_a_3584_);
lean_dec_ref_known(v___x_3573_, 1);
v___x_3585_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__13));
lean_inc(v_json_3571_);
v___x_3586_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__0(v_json_3571_, v___x_3585_);
if (lean_obj_tag(v___x_3586_) == 0)
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3596_; 
lean_dec(v_a_3584_);
lean_dec(v_json_3571_);
v_a_3587_ = lean_ctor_get(v___x_3586_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3586_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3589_ = v___x_3586_;
v_isShared_3590_ = v_isSharedCheck_3596_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3586_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3596_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3594_; 
v___x_3591_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__17, &l_Lake_Check_instFromJsonConfig_fromJson___closed__17_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__17);
v___x_3592_ = lean_string_append(v___x_3591_, v_a_3587_);
lean_dec(v_a_3587_);
if (v_isShared_3590_ == 0)
{
lean_ctor_set(v___x_3589_, 0, v___x_3592_);
v___x_3594_ = v___x_3589_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3592_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
else
{
lean_object* v_a_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; 
v_a_3597_ = lean_ctor_get(v___x_3586_, 0);
lean_inc(v_a_3597_);
lean_dec_ref_known(v___x_3586_, 1);
v___x_3598_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__18));
lean_inc(v_json_3571_);
v___x_3599_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1(v_json_3571_, v___x_3598_);
if (lean_obj_tag(v___x_3599_) == 0)
{
lean_object* v_a_3600_; lean_object* v___x_3602_; uint8_t v_isShared_3603_; uint8_t v_isSharedCheck_3609_; 
lean_dec(v_a_3597_);
lean_dec(v_a_3584_);
lean_dec(v_json_3571_);
v_a_3600_ = lean_ctor_get(v___x_3599_, 0);
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3599_);
if (v_isSharedCheck_3609_ == 0)
{
v___x_3602_ = v___x_3599_;
v_isShared_3603_ = v_isSharedCheck_3609_;
goto v_resetjp_3601_;
}
else
{
lean_inc(v_a_3600_);
lean_dec(v___x_3599_);
v___x_3602_ = lean_box(0);
v_isShared_3603_ = v_isSharedCheck_3609_;
goto v_resetjp_3601_;
}
v_resetjp_3601_:
{
lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3607_; 
v___x_3604_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__22, &l_Lake_Check_instFromJsonConfig_fromJson___closed__22_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__22);
v___x_3605_ = lean_string_append(v___x_3604_, v_a_3600_);
lean_dec(v_a_3600_);
if (v_isShared_3603_ == 0)
{
lean_ctor_set(v___x_3602_, 0, v___x_3605_);
v___x_3607_ = v___x_3602_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v___x_3605_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
}
else
{
lean_object* v_a_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; 
v_a_3610_ = lean_ctor_get(v___x_3599_, 0);
lean_inc(v_a_3610_);
lean_dec_ref_known(v___x_3599_, 1);
v___x_3611_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__23));
lean_inc(v_json_3571_);
v___x_3612_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__2(v_json_3571_, v___x_3611_);
if (lean_obj_tag(v___x_3612_) == 0)
{
lean_object* v_a_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3622_; 
lean_dec(v_a_3610_);
lean_dec(v_a_3597_);
lean_dec(v_a_3584_);
lean_dec(v_json_3571_);
v_a_3613_ = lean_ctor_get(v___x_3612_, 0);
v_isSharedCheck_3622_ = !lean_is_exclusive(v___x_3612_);
if (v_isSharedCheck_3622_ == 0)
{
v___x_3615_ = v___x_3612_;
v_isShared_3616_ = v_isSharedCheck_3622_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_a_3613_);
lean_dec(v___x_3612_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3622_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3620_; 
v___x_3617_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__27, &l_Lake_Check_instFromJsonConfig_fromJson___closed__27_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__27);
v___x_3618_ = lean_string_append(v___x_3617_, v_a_3613_);
lean_dec(v_a_3613_);
if (v_isShared_3616_ == 0)
{
lean_ctor_set(v___x_3615_, 0, v___x_3618_);
v___x_3620_ = v___x_3615_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v___x_3618_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
}
else
{
lean_object* v_a_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; 
v_a_3623_ = lean_ctor_get(v___x_3612_, 0);
lean_inc(v_a_3623_);
lean_dec_ref_known(v___x_3612_, 1);
v___x_3624_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11));
lean_inc(v_json_3571_);
v___x_3625_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1(v_json_3571_, v___x_3624_);
if (lean_obj_tag(v___x_3625_) == 0)
{
lean_object* v_a_3626_; lean_object* v___x_3628_; uint8_t v_isShared_3629_; uint8_t v_isSharedCheck_3635_; 
lean_dec(v_a_3623_);
lean_dec(v_a_3610_);
lean_dec(v_a_3597_);
lean_dec(v_a_3584_);
lean_dec(v_json_3571_);
v_a_3626_ = lean_ctor_get(v___x_3625_, 0);
v_isSharedCheck_3635_ = !lean_is_exclusive(v___x_3625_);
if (v_isSharedCheck_3635_ == 0)
{
v___x_3628_ = v___x_3625_;
v_isShared_3629_ = v_isSharedCheck_3635_;
goto v_resetjp_3627_;
}
else
{
lean_inc(v_a_3626_);
lean_dec(v___x_3625_);
v___x_3628_ = lean_box(0);
v_isShared_3629_ = v_isSharedCheck_3635_;
goto v_resetjp_3627_;
}
v_resetjp_3627_:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3633_; 
v___x_3630_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__31, &l_Lake_Check_instFromJsonConfig_fromJson___closed__31_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__31);
v___x_3631_ = lean_string_append(v___x_3630_, v_a_3626_);
lean_dec(v_a_3626_);
if (v_isShared_3629_ == 0)
{
lean_ctor_set(v___x_3628_, 0, v___x_3631_);
v___x_3633_ = v___x_3628_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v___x_3631_);
v___x_3633_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
return v___x_3633_;
}
}
}
else
{
lean_object* v_a_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; 
v_a_3636_ = lean_ctor_get(v___x_3625_, 0);
lean_inc(v_a_3636_);
lean_dec_ref_known(v___x_3625_, 1);
v___x_3637_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__32));
lean_inc(v_json_3571_);
v___x_3638_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__3(v_json_3571_, v___x_3637_);
if (lean_obj_tag(v___x_3638_) == 0)
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3648_; 
lean_dec(v_a_3636_);
lean_dec(v_a_3623_);
lean_dec(v_a_3610_);
lean_dec(v_a_3597_);
lean_dec(v_a_3584_);
lean_dec(v_json_3571_);
v_a_3639_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3648_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3648_ == 0)
{
v___x_3641_ = v___x_3638_;
v_isShared_3642_ = v_isSharedCheck_3648_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3638_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3648_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3646_; 
v___x_3643_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__37, &l_Lake_Check_instFromJsonConfig_fromJson___closed__37_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__37);
v___x_3644_ = lean_string_append(v___x_3643_, v_a_3639_);
lean_dec(v_a_3639_);
if (v_isShared_3642_ == 0)
{
lean_ctor_set(v___x_3641_, 0, v___x_3644_);
v___x_3646_ = v___x_3641_;
goto v_reusejp_3645_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v___x_3644_);
v___x_3646_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3645_;
}
v_reusejp_3645_:
{
return v___x_3646_;
}
}
}
else
{
lean_object* v_a_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; 
v_a_3649_ = lean_ctor_get(v___x_3638_, 0);
lean_inc(v_a_3649_);
lean_dec_ref_known(v___x_3638_, 1);
v___x_3650_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__38));
v___x_3651_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4(v_json_3571_, v___x_3650_);
if (lean_obj_tag(v___x_3651_) == 0)
{
lean_object* v_a_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3661_; 
lean_dec(v_a_3649_);
lean_dec(v_a_3636_);
lean_dec(v_a_3623_);
lean_dec(v_a_3610_);
lean_dec(v_a_3597_);
lean_dec(v_a_3584_);
v_a_3652_ = lean_ctor_get(v___x_3651_, 0);
v_isSharedCheck_3661_ = !lean_is_exclusive(v___x_3651_);
if (v_isSharedCheck_3661_ == 0)
{
v___x_3654_ = v___x_3651_;
v_isShared_3655_ = v_isSharedCheck_3661_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_a_3652_);
lean_dec(v___x_3651_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3661_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3659_; 
v___x_3656_ = lean_obj_once(&l_Lake_Check_instFromJsonConfig_fromJson___closed__43, &l_Lake_Check_instFromJsonConfig_fromJson___closed__43_once, _init_l_Lake_Check_instFromJsonConfig_fromJson___closed__43);
v___x_3657_ = lean_string_append(v___x_3656_, v_a_3652_);
lean_dec(v_a_3652_);
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v___x_3657_);
v___x_3659_ = v___x_3654_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3660_; 
v_reuseFailAlloc_3660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3660_, 0, v___x_3657_);
v___x_3659_ = v_reuseFailAlloc_3660_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
return v___x_3659_;
}
}
}
else
{
lean_object* v_a_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3670_; 
v_a_3662_ = lean_ctor_get(v___x_3651_, 0);
v_isSharedCheck_3670_ = !lean_is_exclusive(v___x_3651_);
if (v_isSharedCheck_3670_ == 0)
{
v___x_3664_ = v___x_3651_;
v_isShared_3665_ = v_isSharedCheck_3670_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_a_3662_);
lean_dec(v___x_3651_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3670_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v___x_3666_; lean_object* v___x_3668_; 
v___x_3666_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3666_, 0, v_a_3584_);
lean_ctor_set(v___x_3666_, 1, v_a_3597_);
lean_ctor_set(v___x_3666_, 2, v_a_3610_);
lean_ctor_set(v___x_3666_, 3, v_a_3623_);
lean_ctor_set(v___x_3666_, 4, v_a_3636_);
lean_ctor_set(v___x_3666_, 5, v_a_3649_);
lean_ctor_set(v___x_3666_, 6, v_a_3662_);
if (v_isShared_3665_ == 0)
{
lean_ctor_set(v___x_3664_, 0, v___x_3666_);
v___x_3668_ = v___x_3664_;
goto v_reusejp_3667_;
}
else
{
lean_object* v_reuseFailAlloc_3669_; 
v_reuseFailAlloc_3669_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10(lean_object* v_cmp_3671_, lean_object* v_00_u03b2_3672_, lean_object* v_k_3673_, lean_object* v_v_3674_, lean_object* v_t_3675_, lean_object* v_hl_3676_){
_start:
{
lean_object* v___x_3677_; 
v___x_3677_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__4_spec__7_spec__9_spec__10___redArg(v_cmp_3671_, v_k_3673_, v_v_3674_, v_t_3675_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2(lean_object* v_k_3680_, lean_object* v_x_3681_){
_start:
{
if (lean_obj_tag(v_x_3681_) == 0)
{
lean_object* v___x_3682_; 
lean_dec_ref(v_k_3680_);
v___x_3682_ = lean_box(0);
return v___x_3682_;
}
else
{
lean_object* v_val_3683_; lean_object* v___x_3684_; uint8_t v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; 
v_val_3683_ = lean_ctor_get(v_x_3681_, 0);
v___x_3684_ = lean_alloc_ctor(1, 0, 1);
v___x_3685_ = lean_unbox(v_val_3683_);
lean_ctor_set_uint8(v___x_3684_, 0, v___x_3685_);
v___x_3686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3686_, 0, v_k_3680_);
lean_ctor_set(v___x_3686_, 1, v___x_3684_);
v___x_3687_ = lean_box(0);
v___x_3688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3688_, 0, v___x_3686_);
lean_ctor_set(v___x_3688_, 1, v___x_3687_);
return v___x_3688_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2___boxed(lean_object* v_k_3689_, lean_object* v_x_3690_){
_start:
{
lean_object* v_res_3691_; 
v_res_3691_ = l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2(v_k_3689_, v_x_3690_);
lean_dec(v_x_3690_);
return v_res_3691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0(size_t v_sz_3692_, size_t v_i_3693_, lean_object* v_bs_3694_){
_start:
{
uint8_t v___x_3695_; 
v___x_3695_ = lean_usize_dec_lt(v_i_3693_, v_sz_3692_);
if (v___x_3695_ == 0)
{
return v_bs_3694_;
}
else
{
lean_object* v_v_3696_; lean_object* v___x_3697_; lean_object* v_bs_x27_3698_; lean_object* v___x_3699_; size_t v___x_3700_; size_t v___x_3701_; lean_object* v___x_3702_; 
v_v_3696_ = lean_array_uget(v_bs_3694_, v_i_3693_);
v___x_3697_ = lean_unsigned_to_nat(0u);
v_bs_x27_3698_ = lean_array_uset(v_bs_3694_, v_i_3693_, v___x_3697_);
v___x_3699_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3699_, 0, v_v_3696_);
v___x_3700_ = ((size_t)1ULL);
v___x_3701_ = lean_usize_add(v_i_3693_, v___x_3700_);
v___x_3702_ = lean_array_uset(v_bs_x27_3698_, v_i_3693_, v___x_3699_);
v_i_3693_ = v___x_3701_;
v_bs_3694_ = v___x_3702_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0___boxed(lean_object* v_sz_3704_, lean_object* v_i_3705_, lean_object* v_bs_3706_){
_start:
{
size_t v_sz_boxed_3707_; size_t v_i_boxed_3708_; lean_object* v_res_3709_; 
v_sz_boxed_3707_ = lean_unbox_usize(v_sz_3704_);
lean_dec(v_sz_3704_);
v_i_boxed_3708_ = lean_unbox_usize(v_i_3705_);
lean_dec(v_i_3705_);
v_res_3709_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0(v_sz_boxed_3707_, v_i_boxed_3708_, v_bs_3706_);
return v_res_3709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(lean_object* v_a_3710_){
_start:
{
size_t v_sz_3711_; size_t v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v_sz_3711_ = lean_array_size(v_a_3710_);
v___x_3712_ = ((size_t)0ULL);
v___x_3713_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0_spec__0(v_sz_3711_, v___x_3712_, v_a_3710_);
v___x_3714_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3714_, 0, v___x_3713_);
return v___x_3714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__1(lean_object* v_x_3715_){
_start:
{
if (lean_obj_tag(v_x_3715_) == 0)
{
lean_object* v___x_3716_; 
v___x_3716_ = lean_box(0);
return v___x_3716_;
}
else
{
lean_object* v_val_3717_; lean_object* v___x_3718_; 
v_val_3717_ = lean_ctor_get(v_x_3715_, 0);
lean_inc(v_val_3717_);
lean_dec_ref_known(v_x_3715_, 1);
v___x_3718_ = l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(v_val_3717_);
return v___x_3718_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_Check_instToJsonConfig_toJson_spec__4(lean_object* v_a_3719_, lean_object* v_a_3720_){
_start:
{
if (lean_obj_tag(v_a_3719_) == 0)
{
lean_object* v___x_3721_; 
v___x_3721_ = lean_array_to_list(v_a_3720_);
return v___x_3721_;
}
else
{
lean_object* v_head_3722_; lean_object* v_tail_3723_; lean_object* v___x_3724_; 
v_head_3722_ = lean_ctor_get(v_a_3719_, 0);
lean_inc(v_head_3722_);
v_tail_3723_ = lean_ctor_get(v_a_3719_, 1);
lean_inc(v_tail_3723_);
lean_dec_ref_known(v_a_3719_, 2);
v___x_3724_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3720_, v_head_3722_);
v_a_3719_ = v_tail_3723_;
v_a_3720_ = v___x_3724_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4_spec__5(lean_object* v_t_3726_){
_start:
{
if (lean_obj_tag(v_t_3726_) == 0)
{
lean_object* v_size_3727_; lean_object* v_k_3728_; lean_object* v_v_3729_; lean_object* v_l_3730_; lean_object* v_r_3731_; lean_object* v___x_3733_; uint8_t v_isShared_3734_; uint8_t v_isSharedCheck_3741_; 
v_size_3727_ = lean_ctor_get(v_t_3726_, 0);
v_k_3728_ = lean_ctor_get(v_t_3726_, 1);
v_v_3729_ = lean_ctor_get(v_t_3726_, 2);
v_l_3730_ = lean_ctor_get(v_t_3726_, 3);
v_r_3731_ = lean_ctor_get(v_t_3726_, 4);
v_isSharedCheck_3741_ = !lean_is_exclusive(v_t_3726_);
if (v_isSharedCheck_3741_ == 0)
{
v___x_3733_ = v_t_3726_;
v_isShared_3734_ = v_isSharedCheck_3741_;
goto v_resetjp_3732_;
}
else
{
lean_inc(v_r_3731_);
lean_inc(v_l_3730_);
lean_inc(v_v_3729_);
lean_inc(v_k_3728_);
lean_inc(v_size_3727_);
lean_dec(v_t_3726_);
v___x_3733_ = lean_box(0);
v_isShared_3734_ = v_isSharedCheck_3741_;
goto v_resetjp_3732_;
}
v_resetjp_3732_:
{
lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3739_; 
v___x_3735_ = l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(v_v_3729_);
v___x_3736_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4_spec__5(v_l_3730_);
v___x_3737_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4_spec__5(v_r_3731_);
if (v_isShared_3734_ == 0)
{
lean_ctor_set(v___x_3733_, 4, v___x_3737_);
lean_ctor_set(v___x_3733_, 3, v___x_3736_);
lean_ctor_set(v___x_3733_, 2, v___x_3735_);
v___x_3739_ = v___x_3733_;
goto v_reusejp_3738_;
}
else
{
lean_object* v_reuseFailAlloc_3740_; 
v_reuseFailAlloc_3740_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3740_, 0, v_size_3727_);
lean_ctor_set(v_reuseFailAlloc_3740_, 1, v_k_3728_);
lean_ctor_set(v_reuseFailAlloc_3740_, 2, v___x_3735_);
lean_ctor_set(v_reuseFailAlloc_3740_, 3, v___x_3736_);
lean_ctor_set(v_reuseFailAlloc_3740_, 4, v___x_3737_);
v___x_3739_ = v_reuseFailAlloc_3740_;
goto v_reusejp_3738_;
}
v_reusejp_3738_:
{
return v___x_3739_;
}
}
}
else
{
lean_object* v___x_3742_; 
v___x_3742_ = lean_box(1);
return v___x_3742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4(lean_object* v_map_3743_){
_start:
{
lean_object* v___x_3744_; lean_object* v___x_3745_; 
v___x_3744_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4_spec__5(v_map_3743_);
v___x_3745_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3745_, 0, v___x_3744_);
return v___x_3745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3(lean_object* v_k_3746_, lean_object* v_x_3747_){
_start:
{
if (lean_obj_tag(v_x_3747_) == 0)
{
lean_object* v___x_3748_; 
lean_dec_ref(v_k_3746_);
v___x_3748_ = lean_box(0);
return v___x_3748_;
}
else
{
lean_object* v_val_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v_val_3749_ = lean_ctor_get(v_x_3747_, 0);
lean_inc(v_val_3749_);
lean_dec_ref_known(v_x_3747_, 1);
v___x_3750_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3_spec__4(v_val_3749_);
v___x_3751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3751_, 0, v_k_3746_);
lean_ctor_set(v___x_3751_, 1, v___x_3750_);
v___x_3752_ = lean_box(0);
v___x_3753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3751_);
lean_ctor_set(v___x_3753_, 1, v___x_3752_);
return v___x_3753_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_instToJsonConfig_toJson(lean_object* v_x_3756_){
_start:
{
lean_object* v_challenge__module_3757_; lean_object* v_solution__module_3758_; lean_object* v_theorem__names_3759_; lean_object* v_definition__names_3760_; lean_object* v_permitted__axioms_3761_; lean_object* v_enable__nanoda_x3f_3762_; lean_object* v_external__kernels_x3f_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; 
v_challenge__module_3757_ = lean_ctor_get(v_x_3756_, 0);
lean_inc_ref(v_challenge__module_3757_);
v_solution__module_3758_ = lean_ctor_get(v_x_3756_, 1);
lean_inc_ref(v_solution__module_3758_);
v_theorem__names_3759_ = lean_ctor_get(v_x_3756_, 2);
lean_inc_ref(v_theorem__names_3759_);
v_definition__names_3760_ = lean_ctor_get(v_x_3756_, 3);
lean_inc(v_definition__names_3760_);
v_permitted__axioms_3761_ = lean_ctor_get(v_x_3756_, 4);
lean_inc_ref(v_permitted__axioms_3761_);
v_enable__nanoda_x3f_3762_ = lean_ctor_get(v_x_3756_, 5);
lean_inc(v_enable__nanoda_x3f_3762_);
v_external__kernels_x3f_3763_ = lean_ctor_get(v_x_3756_, 6);
lean_inc(v_external__kernels_x3f_3763_);
lean_dec_ref(v_x_3756_);
v___x_3764_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__0));
v___x_3765_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3765_, 0, v_challenge__module_3757_);
v___x_3766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3764_);
lean_ctor_set(v___x_3766_, 1, v___x_3765_);
v___x_3767_ = lean_box(0);
v___x_3768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3768_, 0, v___x_3766_);
lean_ctor_set(v___x_3768_, 1, v___x_3767_);
v___x_3769_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__13));
v___x_3770_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3770_, 0, v_solution__module_3758_);
v___x_3771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3771_, 0, v___x_3769_);
lean_ctor_set(v___x_3771_, 1, v___x_3770_);
v___x_3772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3772_, 0, v___x_3771_);
lean_ctor_set(v___x_3772_, 1, v___x_3767_);
v___x_3773_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__18));
v___x_3774_ = l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(v_theorem__names_3759_);
v___x_3775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3775_, 0, v___x_3773_);
lean_ctor_set(v___x_3775_, 1, v___x_3774_);
v___x_3776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3776_, 0, v___x_3775_);
lean_ctor_set(v___x_3776_, 1, v___x_3767_);
v___x_3777_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__23));
v___x_3778_ = l_Lean_Option_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__1(v_definition__names_3760_);
v___x_3779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3779_, 0, v___x_3777_);
lean_ctor_set(v___x_3779_, 1, v___x_3778_);
v___x_3780_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3780_, 0, v___x_3779_);
lean_ctor_set(v___x_3780_, 1, v___x_3767_);
v___x_3781_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runExternalKernel___lam__0___closed__11));
v___x_3782_ = l_Lean_Array_toJson___at___00Lake_Check_instToJsonConfig_toJson_spec__0(v_permitted__axioms_3761_);
v___x_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3783_, 0, v___x_3781_);
lean_ctor_set(v___x_3783_, 1, v___x_3782_);
v___x_3784_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3784_, 0, v___x_3783_);
lean_ctor_set(v___x_3784_, 1, v___x_3767_);
v___x_3785_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__32));
v___x_3786_ = l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__2(v___x_3785_, v_enable__nanoda_x3f_3762_);
lean_dec(v_enable__nanoda_x3f_3762_);
v___x_3787_ = ((lean_object*)(l_Lake_Check_instFromJsonConfig_fromJson___closed__38));
v___x_3788_ = l_Lean_Json_opt___at___00Lake_Check_instToJsonConfig_toJson_spec__3(v___x_3787_, v_external__kernels_x3f_3763_);
v___x_3789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3789_, 0, v___x_3788_);
lean_ctor_set(v___x_3789_, 1, v___x_3767_);
v___x_3790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3790_, 0, v___x_3786_);
lean_ctor_set(v___x_3790_, 1, v___x_3789_);
v___x_3791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3791_, 0, v___x_3784_);
lean_ctor_set(v___x_3791_, 1, v___x_3790_);
v___x_3792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3792_, 0, v___x_3780_);
lean_ctor_set(v___x_3792_, 1, v___x_3791_);
v___x_3793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3793_, 0, v___x_3776_);
lean_ctor_set(v___x_3793_, 1, v___x_3792_);
v___x_3794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3794_, 0, v___x_3772_);
lean_ctor_set(v___x_3794_, 1, v___x_3793_);
v___x_3795_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3795_, 0, v___x_3768_);
lean_ctor_set(v___x_3795_, 1, v___x_3794_);
v___x_3796_ = ((lean_object*)(l_Lake_Check_instToJsonConfig_toJson___closed__0));
v___x_3797_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_Check_instToJsonConfig_toJson_spec__4(v___x_3795_, v___x_3796_);
v___x_3798_ = l_Lean_Json_mkObj(v___x_3797_);
lean_dec(v___x_3797_);
return v___x_3798_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2(lean_object* v_x_3807_, lean_object* v_x_3808_){
_start:
{
if (lean_obj_tag(v_x_3807_) == 0)
{
lean_object* v___x_3809_; 
v___x_3809_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1));
return v___x_3809_;
}
else
{
lean_object* v_val_3810_; lean_object* v___x_3811_; uint8_t v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; 
v_val_3810_ = lean_ctor_get(v_x_3807_, 0);
v___x_3811_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3));
v___x_3812_ = lean_unbox(v_val_3810_);
v___x_3813_ = l_Bool_repr___redArg(v___x_3812_);
v___x_3814_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3814_, 0, v___x_3811_);
lean_ctor_set(v___x_3814_, 1, v___x_3813_);
v___x_3815_ = l_Repr_addAppParen(v___x_3814_, v_x_3808_);
return v___x_3815_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___boxed(lean_object* v_x_3816_, lean_object* v_x_3817_){
_start:
{
lean_object* v_res_3818_; 
v_res_3818_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2(v_x_3816_, v_x_3817_);
lean_dec(v_x_3817_);
lean_dec(v_x_3816_);
return v_res_3818_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_Check_instReprConfig_repr_spec__4(lean_object* v_a_3819_){
_start:
{
lean_object* v___x_3820_; 
v___x_3820_ = lean_nat_to_int(v_a_3819_);
return v___x_3820_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3_spec__6(lean_object* v_x_3821_, lean_object* v_x_3822_, lean_object* v_x_3823_){
_start:
{
if (lean_obj_tag(v_x_3823_) == 0)
{
lean_dec(v_x_3821_);
return v_x_3822_;
}
else
{
lean_object* v_head_3824_; lean_object* v_tail_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3836_; 
v_head_3824_ = lean_ctor_get(v_x_3823_, 0);
v_tail_3825_ = lean_ctor_get(v_x_3823_, 1);
v_isSharedCheck_3836_ = !lean_is_exclusive(v_x_3823_);
if (v_isSharedCheck_3836_ == 0)
{
v___x_3827_ = v_x_3823_;
v_isShared_3828_ = v_isSharedCheck_3836_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_tail_3825_);
lean_inc(v_head_3824_);
lean_dec(v_x_3823_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3836_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3830_; 
lean_inc(v_x_3821_);
if (v_isShared_3828_ == 0)
{
lean_ctor_set_tag(v___x_3827_, 5);
lean_ctor_set(v___x_3827_, 1, v_x_3821_);
lean_ctor_set(v___x_3827_, 0, v_x_3822_);
v___x_3830_ = v___x_3827_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v_x_3822_);
lean_ctor_set(v_reuseFailAlloc_3835_, 1, v_x_3821_);
v___x_3830_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; 
v___x_3831_ = l_String_quote(v_head_3824_);
v___x_3832_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3831_);
v___x_3833_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3833_, 0, v___x_3830_);
lean_ctor_set(v___x_3833_, 1, v___x_3832_);
v_x_3822_ = v___x_3833_;
v_x_3823_ = v_tail_3825_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3(lean_object* v_x_3837_, lean_object* v_x_3838_, lean_object* v_x_3839_){
_start:
{
if (lean_obj_tag(v_x_3839_) == 0)
{
lean_dec(v_x_3837_);
return v_x_3838_;
}
else
{
lean_object* v_head_3840_; lean_object* v_tail_3841_; lean_object* v___x_3843_; uint8_t v_isShared_3844_; uint8_t v_isSharedCheck_3852_; 
v_head_3840_ = lean_ctor_get(v_x_3839_, 0);
v_tail_3841_ = lean_ctor_get(v_x_3839_, 1);
v_isSharedCheck_3852_ = !lean_is_exclusive(v_x_3839_);
if (v_isSharedCheck_3852_ == 0)
{
v___x_3843_ = v_x_3839_;
v_isShared_3844_ = v_isSharedCheck_3852_;
goto v_resetjp_3842_;
}
else
{
lean_inc(v_tail_3841_);
lean_inc(v_head_3840_);
lean_dec(v_x_3839_);
v___x_3843_ = lean_box(0);
v_isShared_3844_ = v_isSharedCheck_3852_;
goto v_resetjp_3842_;
}
v_resetjp_3842_:
{
lean_object* v___x_3846_; 
lean_inc(v_x_3837_);
if (v_isShared_3844_ == 0)
{
lean_ctor_set_tag(v___x_3843_, 5);
lean_ctor_set(v___x_3843_, 1, v_x_3837_);
lean_ctor_set(v___x_3843_, 0, v_x_3838_);
v___x_3846_ = v___x_3843_;
goto v_reusejp_3845_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v_x_3838_);
lean_ctor_set(v_reuseFailAlloc_3851_, 1, v_x_3837_);
v___x_3846_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3845_;
}
v_reusejp_3845_:
{
lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3847_ = l_String_quote(v_head_3840_);
v___x_3848_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3848_, 0, v___x_3847_);
v___x_3849_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3846_);
lean_ctor_set(v___x_3849_, 1, v___x_3848_);
v___x_3850_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3_spec__6(v_x_3837_, v___x_3849_, v_tail_3841_);
return v___x_3850_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0___lam__0(lean_object* v___y_3853_){
_start:
{
lean_object* v___x_3854_; lean_object* v___x_3855_; 
v___x_3854_ = l_String_quote(v___y_3853_);
v___x_3855_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3855_, 0, v___x_3854_);
return v___x_3855_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0(lean_object* v_x_3856_, lean_object* v_x_3857_){
_start:
{
if (lean_obj_tag(v_x_3856_) == 0)
{
lean_object* v___x_3858_; 
lean_dec(v_x_3857_);
v___x_3858_ = lean_box(0);
return v___x_3858_;
}
else
{
lean_object* v_tail_3859_; 
v_tail_3859_ = lean_ctor_get(v_x_3856_, 1);
if (lean_obj_tag(v_tail_3859_) == 0)
{
lean_object* v_head_3860_; lean_object* v___x_3861_; 
lean_dec(v_x_3857_);
v_head_3860_ = lean_ctor_get(v_x_3856_, 0);
lean_inc(v_head_3860_);
lean_dec_ref_known(v_x_3856_, 2);
v___x_3861_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0___lam__0(v_head_3860_);
return v___x_3861_;
}
else
{
lean_object* v_head_3862_; lean_object* v___x_3863_; lean_object* v___x_3864_; 
lean_inc(v_tail_3859_);
v_head_3862_ = lean_ctor_get(v_x_3856_, 0);
lean_inc(v_head_3862_);
lean_dec_ref_known(v_x_3856_, 2);
v___x_3863_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0___lam__0(v_head_3862_);
v___x_3864_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0_spec__3(v_x_3857_, v___x_3863_, v_tail_3859_);
return v___x_3864_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4(void){
_start:
{
lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3872_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__0));
v___x_3873_ = lean_string_length(v___x_3872_);
return v___x_3873_;
}
}
static lean_object* _init_l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5(void){
_start:
{
lean_object* v___x_3874_; lean_object* v___x_3875_; 
v___x_3874_ = lean_obj_once(&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4, &l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__4);
v___x_3875_ = lean_nat_to_int(v___x_3874_);
return v___x_3875_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(lean_object* v_xs_3883_){
_start:
{
lean_object* v___x_3884_; lean_object* v___x_3885_; uint8_t v___x_3886_; 
v___x_3884_ = lean_array_get_size(v_xs_3883_);
v___x_3885_ = lean_unsigned_to_nat(0u);
v___x_3886_ = lean_nat_dec_eq(v___x_3884_, v___x_3885_);
if (v___x_3886_ == 0)
{
lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; 
v___x_3887_ = lean_array_to_list(v_xs_3883_);
v___x_3888_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3));
v___x_3889_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0_spec__0(v___x_3887_, v___x_3888_);
v___x_3890_ = lean_obj_once(&l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5, &l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5_once, _init_l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__5);
v___x_3891_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__6));
v___x_3892_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3892_, 0, v___x_3891_);
lean_ctor_set(v___x_3892_, 1, v___x_3889_);
v___x_3893_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__7));
v___x_3894_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3894_, 0, v___x_3892_);
lean_ctor_set(v___x_3894_, 1, v___x_3893_);
v___x_3895_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3895_, 0, v___x_3890_);
lean_ctor_set(v___x_3895_, 1, v___x_3894_);
v___x_3896_ = l_Std_Format_fill(v___x_3895_);
return v___x_3896_;
}
else
{
lean_object* v___x_3897_; 
lean_dec_ref(v_xs_3883_);
v___x_3897_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__9));
return v___x_3897_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1(lean_object* v_x_3898_, lean_object* v_x_3899_){
_start:
{
if (lean_obj_tag(v_x_3898_) == 0)
{
lean_object* v___x_3900_; 
v___x_3900_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1));
return v___x_3900_;
}
else
{
lean_object* v_val_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; 
v_val_3901_ = lean_ctor_get(v_x_3898_, 0);
lean_inc(v_val_3901_);
lean_dec_ref_known(v_x_3898_, 1);
v___x_3902_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3));
v___x_3903_ = l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(v_val_3901_);
v___x_3904_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3904_, 0, v___x_3902_);
lean_ctor_set(v___x_3904_, 1, v___x_3903_);
v___x_3905_ = l_Repr_addAppParen(v___x_3904_, v_x_3899_);
return v___x_3905_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1___boxed(lean_object* v_x_3906_, lean_object* v_x_3907_){
_start:
{
lean_object* v_res_3908_; 
v_res_3908_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1(v_x_3906_, v_x_3907_);
lean_dec(v_x_3907_);
return v_res_3908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4(lean_object* v_init_3909_, lean_object* v_x_3910_){
_start:
{
if (lean_obj_tag(v_x_3910_) == 0)
{
lean_object* v_k_3911_; lean_object* v_v_3912_; lean_object* v_l_3913_; lean_object* v_r_3914_; lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; 
v_k_3911_ = lean_ctor_get(v_x_3910_, 1);
v_v_3912_ = lean_ctor_get(v_x_3910_, 2);
v_l_3913_ = lean_ctor_get(v_x_3910_, 3);
v_r_3914_ = lean_ctor_get(v_x_3910_, 4);
v___x_3915_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4(v_init_3909_, v_r_3914_);
lean_inc(v_v_3912_);
lean_inc(v_k_3911_);
v___x_3916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3916_, 0, v_k_3911_);
lean_ctor_set(v___x_3916_, 1, v_v_3912_);
v___x_3917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3917_, 0, v___x_3916_);
lean_ctor_set(v___x_3917_, 1, v___x_3915_);
v_init_3909_ = v___x_3917_;
v_x_3910_ = v_l_3913_;
goto _start;
}
else
{
return v_init_3909_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4___boxed(lean_object* v_init_3919_, lean_object* v_x_3920_){
_start:
{
lean_object* v_res_3921_; 
v_res_3921_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4(v_init_3919_, v_x_3920_);
lean_dec(v_x_3920_);
return v_res_3921_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10_spec__11(lean_object* v_x_3922_, lean_object* v_x_3923_, lean_object* v_x_3924_){
_start:
{
if (lean_obj_tag(v_x_3924_) == 0)
{
lean_dec(v_x_3922_);
return v_x_3923_;
}
else
{
lean_object* v_head_3925_; lean_object* v_tail_3926_; lean_object* v___x_3928_; uint8_t v_isShared_3929_; uint8_t v_isSharedCheck_3935_; 
v_head_3925_ = lean_ctor_get(v_x_3924_, 0);
v_tail_3926_ = lean_ctor_get(v_x_3924_, 1);
v_isSharedCheck_3935_ = !lean_is_exclusive(v_x_3924_);
if (v_isSharedCheck_3935_ == 0)
{
v___x_3928_ = v_x_3924_;
v_isShared_3929_ = v_isSharedCheck_3935_;
goto v_resetjp_3927_;
}
else
{
lean_inc(v_tail_3926_);
lean_inc(v_head_3925_);
lean_dec(v_x_3924_);
v___x_3928_ = lean_box(0);
v_isShared_3929_ = v_isSharedCheck_3935_;
goto v_resetjp_3927_;
}
v_resetjp_3927_:
{
lean_object* v___x_3931_; 
lean_inc(v_x_3922_);
if (v_isShared_3929_ == 0)
{
lean_ctor_set_tag(v___x_3928_, 5);
lean_ctor_set(v___x_3928_, 1, v_x_3922_);
lean_ctor_set(v___x_3928_, 0, v_x_3923_);
v___x_3931_ = v___x_3928_;
goto v_reusejp_3930_;
}
else
{
lean_object* v_reuseFailAlloc_3934_; 
v_reuseFailAlloc_3934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3934_, 0, v_x_3923_);
lean_ctor_set(v_reuseFailAlloc_3934_, 1, v_x_3922_);
v___x_3931_ = v_reuseFailAlloc_3934_;
goto v_reusejp_3930_;
}
v_reusejp_3930_:
{
lean_object* v___x_3932_; 
v___x_3932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3932_, 0, v___x_3931_);
lean_ctor_set(v___x_3932_, 1, v_head_3925_);
v_x_3923_ = v___x_3932_;
v_x_3924_ = v_tail_3926_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10(lean_object* v_x_3936_, lean_object* v_x_3937_){
_start:
{
if (lean_obj_tag(v_x_3936_) == 0)
{
lean_object* v___x_3938_; 
lean_dec(v_x_3937_);
v___x_3938_ = lean_box(0);
return v___x_3938_;
}
else
{
lean_object* v_tail_3939_; 
v_tail_3939_ = lean_ctor_get(v_x_3936_, 1);
if (lean_obj_tag(v_tail_3939_) == 0)
{
lean_object* v_head_3940_; 
lean_dec(v_x_3937_);
v_head_3940_ = lean_ctor_get(v_x_3936_, 0);
lean_inc(v_head_3940_);
lean_dec_ref_known(v_x_3936_, 2);
return v_head_3940_;
}
else
{
lean_object* v_head_3941_; lean_object* v___x_3942_; 
lean_inc(v_tail_3939_);
v_head_3941_ = lean_ctor_get(v_x_3936_, 0);
lean_inc(v_head_3941_);
lean_dec_ref_known(v_x_3936_, 2);
v___x_3942_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10_spec__11(v_x_3937_, v_head_3941_, v_tail_3939_);
return v___x_3942_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2(void){
_start:
{
lean_object* v___x_3945_; lean_object* v___x_3946_; 
v___x_3945_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__0));
v___x_3946_ = lean_string_length(v___x_3945_);
return v___x_3946_;
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_3947_; lean_object* v___x_3948_; 
v___x_3947_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2, &l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2_once, _init_l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__2);
v___x_3948_ = lean_nat_to_int(v___x_3947_);
return v___x_3948_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(lean_object* v_x_3953_){
_start:
{
lean_object* v_fst_3954_; lean_object* v_snd_3955_; lean_object* v___x_3957_; uint8_t v_isShared_3958_; uint8_t v_isSharedCheck_3978_; 
v_fst_3954_ = lean_ctor_get(v_x_3953_, 0);
v_snd_3955_ = lean_ctor_get(v_x_3953_, 1);
v_isSharedCheck_3978_ = !lean_is_exclusive(v_x_3953_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3957_ = v_x_3953_;
v_isShared_3958_ = v_isSharedCheck_3978_;
goto v_resetjp_3956_;
}
else
{
lean_inc(v_snd_3955_);
lean_inc(v_fst_3954_);
lean_dec(v_x_3953_);
v___x_3957_ = lean_box(0);
v_isShared_3958_ = v_isSharedCheck_3978_;
goto v_resetjp_3956_;
}
v_resetjp_3956_:
{
lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3963_; 
v___x_3959_ = l_String_quote(v_fst_3954_);
v___x_3960_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3960_, 0, v___x_3959_);
v___x_3961_ = lean_box(0);
if (v_isShared_3958_ == 0)
{
lean_ctor_set_tag(v___x_3957_, 1);
lean_ctor_set(v___x_3957_, 1, v___x_3961_);
lean_ctor_set(v___x_3957_, 0, v___x_3960_);
v___x_3963_ = v___x_3957_;
goto v_reusejp_3962_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v___x_3960_);
lean_ctor_set(v_reuseFailAlloc_3977_, 1, v___x_3961_);
v___x_3963_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3962_;
}
v_reusejp_3962_:
{
lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; uint8_t v___x_3975_; lean_object* v___x_3976_; 
v___x_3964_ = l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(v_snd_3955_);
v___x_3965_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3965_, 0, v___x_3964_);
lean_ctor_set(v___x_3965_, 1, v___x_3963_);
v___x_3966_ = l_List_reverse___redArg(v___x_3965_);
v___x_3967_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3));
v___x_3968_ = l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8_spec__10(v___x_3966_, v___x_3967_);
v___x_3969_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3, &l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3_once, _init_l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__3);
v___x_3970_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__4));
v___x_3971_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3971_, 0, v___x_3970_);
lean_ctor_set(v___x_3971_, 1, v___x_3968_);
v___x_3972_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg___closed__5));
v___x_3973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3973_, 0, v___x_3971_);
lean_ctor_set(v___x_3973_, 1, v___x_3972_);
v___x_3974_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3974_, 0, v___x_3969_);
lean_ctor_set(v___x_3974_, 1, v___x_3973_);
v___x_3975_ = 0;
v___x_3976_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3976_, 0, v___x_3974_);
lean_ctor_set_uint8(v___x_3976_, sizeof(void*)*1, v___x_3975_);
return v___x_3976_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12_spec__14(lean_object* v_x_3979_, lean_object* v_x_3980_, lean_object* v_x_3981_){
_start:
{
if (lean_obj_tag(v_x_3981_) == 0)
{
lean_dec(v_x_3979_);
return v_x_3980_;
}
else
{
lean_object* v_head_3982_; lean_object* v_tail_3983_; lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_3993_; 
v_head_3982_ = lean_ctor_get(v_x_3981_, 0);
v_tail_3983_ = lean_ctor_get(v_x_3981_, 1);
v_isSharedCheck_3993_ = !lean_is_exclusive(v_x_3981_);
if (v_isSharedCheck_3993_ == 0)
{
v___x_3985_ = v_x_3981_;
v_isShared_3986_ = v_isSharedCheck_3993_;
goto v_resetjp_3984_;
}
else
{
lean_inc(v_tail_3983_);
lean_inc(v_head_3982_);
lean_dec(v_x_3981_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_3993_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v___x_3988_; 
lean_inc(v_x_3979_);
if (v_isShared_3986_ == 0)
{
lean_ctor_set_tag(v___x_3985_, 5);
lean_ctor_set(v___x_3985_, 1, v_x_3979_);
lean_ctor_set(v___x_3985_, 0, v_x_3980_);
v___x_3988_ = v___x_3985_;
goto v_reusejp_3987_;
}
else
{
lean_object* v_reuseFailAlloc_3992_; 
v_reuseFailAlloc_3992_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3992_, 0, v_x_3980_);
lean_ctor_set(v_reuseFailAlloc_3992_, 1, v_x_3979_);
v___x_3988_ = v_reuseFailAlloc_3992_;
goto v_reusejp_3987_;
}
v_reusejp_3987_:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
v___x_3989_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(v_head_3982_);
v___x_3990_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3988_);
lean_ctor_set(v___x_3990_, 1, v___x_3989_);
v_x_3980_ = v___x_3990_;
v_x_3981_ = v_tail_3983_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12(lean_object* v_x_3994_, lean_object* v_x_3995_, lean_object* v_x_3996_){
_start:
{
if (lean_obj_tag(v_x_3996_) == 0)
{
lean_dec(v_x_3994_);
return v_x_3995_;
}
else
{
lean_object* v_head_3997_; lean_object* v_tail_3998_; lean_object* v___x_4000_; uint8_t v_isShared_4001_; uint8_t v_isSharedCheck_4008_; 
v_head_3997_ = lean_ctor_get(v_x_3996_, 0);
v_tail_3998_ = lean_ctor_get(v_x_3996_, 1);
v_isSharedCheck_4008_ = !lean_is_exclusive(v_x_3996_);
if (v_isSharedCheck_4008_ == 0)
{
v___x_4000_ = v_x_3996_;
v_isShared_4001_ = v_isSharedCheck_4008_;
goto v_resetjp_3999_;
}
else
{
lean_inc(v_tail_3998_);
lean_inc(v_head_3997_);
lean_dec(v_x_3996_);
v___x_4000_ = lean_box(0);
v_isShared_4001_ = v_isSharedCheck_4008_;
goto v_resetjp_3999_;
}
v_resetjp_3999_:
{
lean_object* v___x_4003_; 
lean_inc(v_x_3994_);
if (v_isShared_4001_ == 0)
{
lean_ctor_set_tag(v___x_4000_, 5);
lean_ctor_set(v___x_4000_, 1, v_x_3994_);
lean_ctor_set(v___x_4000_, 0, v_x_3995_);
v___x_4003_ = v___x_4000_;
goto v_reusejp_4002_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v_x_3995_);
lean_ctor_set(v_reuseFailAlloc_4007_, 1, v_x_3994_);
v___x_4003_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4002_;
}
v_reusejp_4002_:
{
lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; 
v___x_4004_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(v_head_3997_);
v___x_4005_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4005_, 0, v___x_4003_);
lean_ctor_set(v___x_4005_, 1, v___x_4004_);
v___x_4006_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12_spec__14(v_x_3994_, v___x_4005_, v_tail_3998_);
return v___x_4006_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9(lean_object* v_x_4009_, lean_object* v_x_4010_){
_start:
{
if (lean_obj_tag(v_x_4009_) == 0)
{
lean_object* v___x_4011_; 
lean_dec(v_x_4010_);
v___x_4011_ = lean_box(0);
return v___x_4011_;
}
else
{
lean_object* v_tail_4012_; 
v_tail_4012_ = lean_ctor_get(v_x_4009_, 1);
if (lean_obj_tag(v_tail_4012_) == 0)
{
lean_object* v_head_4013_; lean_object* v___x_4014_; 
lean_dec(v_x_4010_);
v_head_4013_ = lean_ctor_get(v_x_4009_, 0);
lean_inc(v_head_4013_);
lean_dec_ref_known(v_x_4009_, 2);
v___x_4014_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(v_head_4013_);
return v___x_4014_;
}
else
{
lean_object* v_head_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; 
lean_inc(v_tail_4012_);
v_head_4015_ = lean_ctor_get(v_x_4009_, 0);
lean_inc(v_head_4015_);
lean_dec_ref_known(v_x_4009_, 2);
v___x_4016_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(v_head_4015_);
v___x_4017_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9_spec__12(v_x_4010_, v___x_4016_, v_tail_4012_);
return v___x_4017_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_4020_; lean_object* v___x_4021_; 
v___x_4020_ = ((lean_object*)(l_List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0___closed__1));
v___x_4021_ = lean_string_length(v___x_4020_);
return v___x_4021_;
}
}
static lean_object* _init_l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2(void){
_start:
{
lean_object* v___x_4022_; lean_object* v___x_4023_; 
v___x_4022_ = lean_obj_once(&l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1, &l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1_once, _init_l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__1);
v___x_4023_ = lean_nat_to_int(v___x_4022_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg(lean_object* v_a_4026_){
_start:
{
if (lean_obj_tag(v_a_4026_) == 0)
{
lean_object* v___x_4027_; 
v___x_4027_ = ((lean_object*)(l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__0));
return v___x_4027_;
}
else
{
lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; uint8_t v___x_4036_; lean_object* v___x_4037_; 
v___x_4028_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__3));
v___x_4029_ = l_Std_Format_joinSep___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__9(v_a_4026_, v___x_4028_);
v___x_4030_ = lean_obj_once(&l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2, &l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2_once, _init_l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__2);
v___x_4031_ = ((lean_object*)(l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg___closed__3));
v___x_4032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4032_, 0, v___x_4031_);
lean_ctor_set(v___x_4032_, 1, v___x_4029_);
v___x_4033_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__7));
v___x_4034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4034_, 0, v___x_4032_);
lean_ctor_set(v___x_4034_, 1, v___x_4033_);
v___x_4035_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4035_, 0, v___x_4030_);
lean_ctor_set(v___x_4035_, 1, v___x_4034_);
v___x_4036_ = 0;
v___x_4037_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4037_, 0, v___x_4035_);
lean_ctor_set_uint8(v___x_4037_, sizeof(void*)*1, v___x_4036_);
return v___x_4037_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3(lean_object* v_x_4041_, lean_object* v_x_4042_){
_start:
{
if (lean_obj_tag(v_x_4041_) == 0)
{
lean_object* v___x_4043_; 
v___x_4043_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__1));
return v___x_4043_;
}
else
{
lean_object* v_val_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; 
v_val_4044_ = lean_ctor_get(v_x_4041_, 0);
v___x_4045_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2___closed__3));
v___x_4046_ = lean_unsigned_to_nat(1024u);
v___x_4047_ = ((lean_object*)(l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___closed__1));
v___x_4048_ = lean_box(0);
v___x_4049_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__4(v___x_4048_, v_val_4044_);
v___x_4050_ = l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg(v___x_4049_);
v___x_4051_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4051_, 0, v___x_4047_);
lean_ctor_set(v___x_4051_, 1, v___x_4050_);
v___x_4052_ = l_Repr_addAppParen(v___x_4051_, v___x_4046_);
v___x_4053_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4045_);
lean_ctor_set(v___x_4053_, 1, v___x_4052_);
v___x_4054_ = l_Repr_addAppParen(v___x_4053_, v_x_4042_);
return v___x_4054_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3___boxed(lean_object* v_x_4055_, lean_object* v_x_4056_){
_start:
{
lean_object* v_res_4057_; 
v_res_4057_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3(v_x_4055_, v_x_4056_);
lean_dec(v_x_4056_);
lean_dec(v_x_4055_);
return v_res_4057_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_4070_; lean_object* v___x_4071_; 
v___x_4070_ = lean_unsigned_to_nat(20u);
v___x_4071_ = lean_nat_to_int(v___x_4070_);
return v___x_4071_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__8(void){
_start:
{
lean_object* v___x_4074_; lean_object* v___x_4075_; 
v___x_4074_ = lean_unsigned_to_nat(19u);
v___x_4075_ = lean_nat_to_int(v___x_4074_);
return v___x_4075_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4078_ = lean_unsigned_to_nat(17u);
v___x_4079_ = lean_nat_to_int(v___x_4078_);
return v___x_4079_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_4086_; lean_object* v___x_4087_; 
v___x_4086_ = lean_unsigned_to_nat(18u);
v___x_4087_ = lean_nat_to_int(v___x_4086_);
return v___x_4087_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_4090_; lean_object* v___x_4091_; 
v___x_4090_ = lean_unsigned_to_nat(21u);
v___x_4091_ = lean_nat_to_int(v___x_4090_);
return v___x_4091_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_4093_; lean_object* v___x_4094_; 
v___x_4093_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__0));
v___x_4094_ = lean_string_length(v___x_4093_);
return v___x_4094_;
}
}
static lean_object* _init_l_Lake_Check_instReprConfig_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4095_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__18, &l_Lake_Check_instReprConfig_repr___redArg___closed__18_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__18);
v___x_4096_ = lean_nat_to_int(v___x_4095_);
return v___x_4096_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr___redArg(lean_object* v_x_4101_){
_start:
{
lean_object* v_challenge__module_4102_; lean_object* v_solution__module_4103_; lean_object* v_theorem__names_4104_; lean_object* v_definition__names_4105_; lean_object* v_permitted__axioms_4106_; lean_object* v_enable__nanoda_x3f_4107_; lean_object* v_external__kernels_x3f_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; uint8_t v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; 
v_challenge__module_4102_ = lean_ctor_get(v_x_4101_, 0);
lean_inc_ref(v_challenge__module_4102_);
v_solution__module_4103_ = lean_ctor_get(v_x_4101_, 1);
lean_inc_ref(v_solution__module_4103_);
v_theorem__names_4104_ = lean_ctor_get(v_x_4101_, 2);
lean_inc_ref(v_theorem__names_4104_);
v_definition__names_4105_ = lean_ctor_get(v_x_4101_, 3);
lean_inc(v_definition__names_4105_);
v_permitted__axioms_4106_ = lean_ctor_get(v_x_4101_, 4);
lean_inc_ref(v_permitted__axioms_4106_);
v_enable__nanoda_x3f_4107_ = lean_ctor_get(v_x_4101_, 5);
lean_inc(v_enable__nanoda_x3f_4107_);
v_external__kernels_x3f_4108_ = lean_ctor_get(v_x_4101_, 6);
lean_inc(v_external__kernels_x3f_4108_);
lean_dec_ref(v_x_4101_);
v___x_4109_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__4));
v___x_4110_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__5));
v___x_4111_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__6, &l_Lake_Check_instReprConfig_repr___redArg___closed__6_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__6);
v___x_4112_ = l_String_quote(v_challenge__module_4102_);
v___x_4113_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4113_, 0, v___x_4112_);
v___x_4114_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4114_, 0, v___x_4111_);
lean_ctor_set(v___x_4114_, 1, v___x_4113_);
v___x_4115_ = 0;
v___x_4116_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4116_, 0, v___x_4114_);
lean_ctor_set_uint8(v___x_4116_, sizeof(void*)*1, v___x_4115_);
v___x_4117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4117_, 0, v___x_4110_);
lean_ctor_set(v___x_4117_, 1, v___x_4116_);
v___x_4118_ = ((lean_object*)(l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0___closed__2));
v___x_4119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4117_);
lean_ctor_set(v___x_4119_, 1, v___x_4118_);
v___x_4120_ = lean_box(1);
v___x_4121_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4121_, 0, v___x_4119_);
lean_ctor_set(v___x_4121_, 1, v___x_4120_);
v___x_4122_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__7));
v___x_4123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4123_, 0, v___x_4121_);
lean_ctor_set(v___x_4123_, 1, v___x_4122_);
v___x_4124_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4124_, 0, v___x_4123_);
lean_ctor_set(v___x_4124_, 1, v___x_4109_);
v___x_4125_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__8, &l_Lake_Check_instReprConfig_repr___redArg___closed__8_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__8);
v___x_4126_ = l_String_quote(v_solution__module_4103_);
v___x_4127_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4127_, 0, v___x_4126_);
v___x_4128_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4125_);
lean_ctor_set(v___x_4128_, 1, v___x_4127_);
v___x_4129_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4129_, 0, v___x_4128_);
lean_ctor_set_uint8(v___x_4129_, sizeof(void*)*1, v___x_4115_);
v___x_4130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4130_, 0, v___x_4124_);
lean_ctor_set(v___x_4130_, 1, v___x_4129_);
v___x_4131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4131_, 0, v___x_4130_);
lean_ctor_set(v___x_4131_, 1, v___x_4118_);
v___x_4132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4132_, 0, v___x_4131_);
lean_ctor_set(v___x_4132_, 1, v___x_4120_);
v___x_4133_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__9));
v___x_4134_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4134_, 0, v___x_4132_);
lean_ctor_set(v___x_4134_, 1, v___x_4133_);
v___x_4135_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4135_, 0, v___x_4134_);
lean_ctor_set(v___x_4135_, 1, v___x_4109_);
v___x_4136_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__10, &l_Lake_Check_instReprConfig_repr___redArg___closed__10_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__10);
v___x_4137_ = l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(v_theorem__names_4104_);
v___x_4138_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4138_, 0, v___x_4136_);
lean_ctor_set(v___x_4138_, 1, v___x_4137_);
v___x_4139_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4139_, 0, v___x_4138_);
lean_ctor_set_uint8(v___x_4139_, sizeof(void*)*1, v___x_4115_);
v___x_4140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4140_, 0, v___x_4135_);
lean_ctor_set(v___x_4140_, 1, v___x_4139_);
v___x_4141_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4141_, 0, v___x_4140_);
lean_ctor_set(v___x_4141_, 1, v___x_4118_);
v___x_4142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4142_, 0, v___x_4141_);
lean_ctor_set(v___x_4142_, 1, v___x_4120_);
v___x_4143_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__11));
v___x_4144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4144_, 0, v___x_4142_);
lean_ctor_set(v___x_4144_, 1, v___x_4143_);
v___x_4145_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4145_, 0, v___x_4144_);
lean_ctor_set(v___x_4145_, 1, v___x_4109_);
v___x_4146_ = lean_unsigned_to_nat(0u);
v___x_4147_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__1(v_definition__names_4105_, v___x_4146_);
v___x_4148_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4148_, 0, v___x_4111_);
lean_ctor_set(v___x_4148_, 1, v___x_4147_);
v___x_4149_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4149_, 0, v___x_4148_);
lean_ctor_set_uint8(v___x_4149_, sizeof(void*)*1, v___x_4115_);
v___x_4150_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4150_, 0, v___x_4145_);
lean_ctor_set(v___x_4150_, 1, v___x_4149_);
v___x_4151_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4151_, 0, v___x_4150_);
lean_ctor_set(v___x_4151_, 1, v___x_4118_);
v___x_4152_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4152_, 0, v___x_4151_);
lean_ctor_set(v___x_4152_, 1, v___x_4120_);
v___x_4153_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__12));
v___x_4154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4154_, 0, v___x_4152_);
lean_ctor_set(v___x_4154_, 1, v___x_4153_);
v___x_4155_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4155_, 0, v___x_4154_);
lean_ctor_set(v___x_4155_, 1, v___x_4109_);
v___x_4156_ = l_Array_repr___at___00Lake_Check_instReprConfig_repr_spec__0(v_permitted__axioms_4106_);
v___x_4157_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4157_, 0, v___x_4111_);
lean_ctor_set(v___x_4157_, 1, v___x_4156_);
v___x_4158_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4158_, 0, v___x_4157_);
lean_ctor_set_uint8(v___x_4158_, sizeof(void*)*1, v___x_4115_);
v___x_4159_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4155_);
lean_ctor_set(v___x_4159_, 1, v___x_4158_);
v___x_4160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4160_, 0, v___x_4159_);
lean_ctor_set(v___x_4160_, 1, v___x_4118_);
v___x_4161_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4161_, 0, v___x_4160_);
lean_ctor_set(v___x_4161_, 1, v___x_4120_);
v___x_4162_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__13));
v___x_4163_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4163_, 0, v___x_4161_);
lean_ctor_set(v___x_4163_, 1, v___x_4162_);
v___x_4164_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4164_, 0, v___x_4163_);
lean_ctor_set(v___x_4164_, 1, v___x_4109_);
v___x_4165_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__14, &l_Lake_Check_instReprConfig_repr___redArg___closed__14_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__14);
v___x_4166_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__2(v_enable__nanoda_x3f_4107_, v___x_4146_);
lean_dec(v_enable__nanoda_x3f_4107_);
v___x_4167_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4167_, 0, v___x_4165_);
lean_ctor_set(v___x_4167_, 1, v___x_4166_);
v___x_4168_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
lean_ctor_set_uint8(v___x_4168_, sizeof(void*)*1, v___x_4115_);
v___x_4169_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4169_, 0, v___x_4164_);
lean_ctor_set(v___x_4169_, 1, v___x_4168_);
v___x_4170_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
lean_ctor_set(v___x_4170_, 1, v___x_4118_);
v___x_4171_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
lean_ctor_set(v___x_4171_, 1, v___x_4120_);
v___x_4172_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__15));
v___x_4173_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4173_, 0, v___x_4171_);
lean_ctor_set(v___x_4173_, 1, v___x_4172_);
v___x_4174_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4174_, 0, v___x_4173_);
lean_ctor_set(v___x_4174_, 1, v___x_4109_);
v___x_4175_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__16, &l_Lake_Check_instReprConfig_repr___redArg___closed__16_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__16);
v___x_4176_ = l_Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3(v_external__kernels_x3f_4108_, v___x_4146_);
lean_dec(v_external__kernels_x3f_4108_);
v___x_4177_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4177_, 0, v___x_4175_);
lean_ctor_set(v___x_4177_, 1, v___x_4176_);
v___x_4178_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4178_, 0, v___x_4177_);
lean_ctor_set_uint8(v___x_4178_, sizeof(void*)*1, v___x_4115_);
v___x_4179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4174_);
lean_ctor_set(v___x_4179_, 1, v___x_4178_);
v___x_4180_ = lean_obj_once(&l_Lake_Check_instReprConfig_repr___redArg___closed__19, &l_Lake_Check_instReprConfig_repr___redArg___closed__19_once, _init_l_Lake_Check_instReprConfig_repr___redArg___closed__19);
v___x_4181_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__20));
v___x_4182_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4181_);
lean_ctor_set(v___x_4182_, 1, v___x_4179_);
v___x_4183_ = ((lean_object*)(l_Lake_Check_instReprConfig_repr___redArg___closed__21));
v___x_4184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4182_);
lean_ctor_set(v___x_4184_, 1, v___x_4183_);
v___x_4185_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4185_, 0, v___x_4180_);
lean_ctor_set(v___x_4185_, 1, v___x_4184_);
v___x_4186_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4186_, 0, v___x_4185_);
lean_ctor_set_uint8(v___x_4186_, sizeof(void*)*1, v___x_4115_);
return v___x_4186_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr(lean_object* v_x_4187_, lean_object* v_prec_4188_){
_start:
{
lean_object* v___x_4189_; 
v___x_4189_ = l_Lake_Check_instReprConfig_repr___redArg(v_x_4187_);
return v___x_4189_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_instReprConfig_repr___boxed(lean_object* v_x_4190_, lean_object* v_prec_4191_){
_start:
{
lean_object* v_res_4192_; 
v_res_4192_ = l_Lake_Check_instReprConfig_repr(v_x_4190_, v_prec_4191_);
lean_dec(v_prec_4191_);
return v_res_4192_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5(lean_object* v_a_4193_, lean_object* v_n_4194_){
_start:
{
lean_object* v___x_4195_; 
v___x_4195_ = l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___redArg(v_a_4193_);
return v___x_4195_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5___boxed(lean_object* v_a_4196_, lean_object* v_n_4197_){
_start:
{
lean_object* v_res_4198_; 
v_res_4198_ = l_List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5(v_a_4196_, v_n_4197_);
lean_dec(v_n_4197_);
return v_res_4198_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8(lean_object* v_x_4199_, lean_object* v_x_4200_){
_start:
{
lean_object* v___x_4201_; 
v___x_4201_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___redArg(v_x_4199_);
return v___x_4201_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8___boxed(lean_object* v_x_4202_, lean_object* v_x_4203_){
_start:
{
lean_object* v_res_4204_; 
v_res_4204_ = l_Prod_repr___at___00List_repr___at___00Option_repr___at___00Lake_Check_instReprConfig_repr_spec__3_spec__5_spec__8(v_x_4202_, v_x_4203_);
lean_dec(v_x_4203_);
return v_res_4204_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(lean_object* v_s_4207_){
_start:
{
uint32_t v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
v___x_4209_ = 10;
v___x_4210_ = lean_string_push(v_s_4207_, v___x_4209_);
v___x_4211_ = l_IO_eprint___at___00__private_Lake_CLI_Check_0__Lake_Check_runSandBoxedWithStdoutTo_spec__0(v___x_4210_);
return v___x_4211_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0___boxed(lean_object* v_s_4212_, lean_object* v_a_4213_){
_start:
{
lean_object* v_res_4214_; 
v_res_4214_ = l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(v_s_4212_);
return v_res_4214_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1(void){
_start:
{
uint32_t v___x_4216_; lean_object* v___x_4217_; 
v___x_4216_ = 2;
v___x_4217_ = lean_box_uint32(v___x_4216_);
return v___x_4217_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(lean_object* v_msg_4218_){
_start:
{
lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; 
v___x_4220_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0));
v___x_4221_ = lean_string_append(v___x_4220_, v_msg_4218_);
v___x_4222_ = l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(v___x_4221_);
if (lean_obj_tag(v___x_4222_) == 0)
{
lean_object* v___x_4224_; uint8_t v_isShared_4225_; uint8_t v_isSharedCheck_4230_; 
v_isSharedCheck_4230_ = !lean_is_exclusive(v___x_4222_);
if (v_isSharedCheck_4230_ == 0)
{
lean_object* v_unused_4231_; 
v_unused_4231_ = lean_ctor_get(v___x_4222_, 0);
lean_dec(v_unused_4231_);
v___x_4224_ = v___x_4222_;
v_isShared_4225_ = v_isSharedCheck_4230_;
goto v_resetjp_4223_;
}
else
{
lean_dec(v___x_4222_);
v___x_4224_ = lean_box(0);
v_isShared_4225_ = v_isSharedCheck_4230_;
goto v_resetjp_4223_;
}
v_resetjp_4223_:
{
lean_object* v___x_4226_; lean_object* v___x_4228_; 
v___x_4226_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1;
if (v_isShared_4225_ == 0)
{
lean_ctor_set(v___x_4224_, 0, v___x_4226_);
v___x_4228_ = v___x_4224_;
goto v_reusejp_4227_;
}
else
{
lean_object* v_reuseFailAlloc_4229_; 
v_reuseFailAlloc_4229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4229_, 0, v___x_4226_);
v___x_4228_ = v_reuseFailAlloc_4229_;
goto v_reusejp_4227_;
}
v_reusejp_4227_:
{
return v___x_4228_;
}
}
}
else
{
lean_object* v_a_4232_; lean_object* v___x_4234_; uint8_t v_isShared_4235_; uint8_t v_isSharedCheck_4239_; 
v_a_4232_ = lean_ctor_get(v___x_4222_, 0);
v_isSharedCheck_4239_ = !lean_is_exclusive(v___x_4222_);
if (v_isSharedCheck_4239_ == 0)
{
v___x_4234_ = v___x_4222_;
v_isShared_4235_ = v_isSharedCheck_4239_;
goto v_resetjp_4233_;
}
else
{
lean_inc(v_a_4232_);
lean_dec(v___x_4222_);
v___x_4234_ = lean_box(0);
v_isShared_4235_ = v_isSharedCheck_4239_;
goto v_resetjp_4233_;
}
v_resetjp_4233_:
{
lean_object* v___x_4237_; 
if (v_isShared_4235_ == 0)
{
v___x_4237_ = v___x_4234_;
goto v_reusejp_4236_;
}
else
{
lean_object* v_reuseFailAlloc_4238_; 
v_reuseFailAlloc_4238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4238_, 0, v_a_4232_);
v___x_4237_ = v_reuseFailAlloc_4238_;
goto v_reusejp_4236_;
}
v_reusejp_4236_:
{
return v___x_4237_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed(lean_object* v_msg_4240_, lean_object* v_a_4241_){
_start:
{
lean_object* v_res_4242_; 
v_res_4242_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v_msg_4240_);
lean_dec_ref(v_msg_4240_);
return v_res_4242_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest(lean_object* v_cmd_4246_, lean_object* v_projectDir_4247_){
_start:
{
lean_object* v___x_4249_; lean_object* v___x_4250_; uint8_t v___x_4251_; 
v___x_4249_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__0));
lean_inc_ref(v_projectDir_4247_);
v___x_4250_ = l_System_FilePath_join(v_projectDir_4247_, v___x_4249_);
v___x_4251_ = l_System_FilePath_pathExists(v___x_4250_);
lean_dec_ref(v___x_4250_);
if (v___x_4251_ == 0)
{
lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; 
v___x_4252_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1));
v___x_4253_ = lean_string_append(v___x_4252_, v_projectDir_4247_);
lean_dec_ref(v_projectDir_4247_);
v___x_4254_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__1));
v___x_4255_ = lean_string_append(v___x_4253_, v___x_4254_);
v___x_4256_ = lean_string_append(v___x_4255_, v_cmd_4246_);
v___x_4257_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___closed__2));
v___x_4258_ = lean_string_append(v___x_4256_, v___x_4257_);
v___x_4259_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4258_);
lean_dec_ref(v___x_4258_);
if (lean_obj_tag(v___x_4259_) == 0)
{
lean_object* v_a_4260_; lean_object* v___x_4262_; uint8_t v_isShared_4263_; uint8_t v_isSharedCheck_4268_; 
v_a_4260_ = lean_ctor_get(v___x_4259_, 0);
v_isSharedCheck_4268_ = !lean_is_exclusive(v___x_4259_);
if (v_isSharedCheck_4268_ == 0)
{
v___x_4262_ = v___x_4259_;
v_isShared_4263_ = v_isSharedCheck_4268_;
goto v_resetjp_4261_;
}
else
{
lean_inc(v_a_4260_);
lean_dec(v___x_4259_);
v___x_4262_ = lean_box(0);
v_isShared_4263_ = v_isSharedCheck_4268_;
goto v_resetjp_4261_;
}
v_resetjp_4261_:
{
lean_object* v___x_4264_; lean_object* v___x_4266_; 
v___x_4264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4264_, 0, v_a_4260_);
if (v_isShared_4263_ == 0)
{
lean_ctor_set(v___x_4262_, 0, v___x_4264_);
v___x_4266_ = v___x_4262_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v___x_4264_);
v___x_4266_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
return v___x_4266_;
}
}
}
else
{
lean_object* v_a_4269_; lean_object* v___x_4271_; uint8_t v_isShared_4272_; uint8_t v_isSharedCheck_4276_; 
v_a_4269_ = lean_ctor_get(v___x_4259_, 0);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4259_);
if (v_isSharedCheck_4276_ == 0)
{
v___x_4271_ = v___x_4259_;
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
else
{
lean_inc(v_a_4269_);
lean_dec(v___x_4259_);
v___x_4271_ = lean_box(0);
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
v_resetjp_4270_:
{
lean_object* v___x_4274_; 
if (v_isShared_4272_ == 0)
{
v___x_4274_ = v___x_4271_;
goto v_reusejp_4273_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_a_4269_);
v___x_4274_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4273_;
}
v_reusejp_4273_:
{
return v___x_4274_;
}
}
}
}
else
{
lean_object* v___x_4277_; lean_object* v___x_4278_; 
lean_dec_ref(v_projectDir_4247_);
v___x_4277_ = lean_box(0);
v___x_4278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4278_, 0, v___x_4277_);
return v___x_4278_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkManifest___boxed(lean_object* v_cmd_4279_, lean_object* v_projectDir_4280_, lean_object* v_a_4281_){
_start:
{
lean_object* v_res_4282_; 
v_res_4282_ = l___private_Lake_CLI_Check_0__Lake_Check_checkManifest(v_cmd_4279_, v_projectDir_4280_);
lean_dec_ref(v_cmd_4279_);
return v_res_4282_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(lean_object* v_lean_4283_, lean_object* v_name_4284_){
_start:
{
lean_object* v_binDir_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; 
v_binDir_4285_ = lean_ctor_get(v_lean_4283_, 7);
lean_inc_ref(v_binDir_4285_);
lean_dec_ref(v_lean_4283_);
v___x_4286_ = l_System_FilePath_join(v_binDir_4285_, v_name_4284_);
v___x_4287_ = l_System_FilePath_exeExtension;
v___x_4288_ = l_System_FilePath_addExtension(v___x_4286_, v___x_4287_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels(lean_object* v_lean_4297_){
_start:
{
lean_object* v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; 
v___x_4298_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__0));
v___x_4299_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__1));
lean_inc_ref_n(v_lean_4297_, 4);
v___x_4300_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(v_lean_4297_, v___x_4299_);
v___x_4301_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__0));
v___x_4302_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1));
v___x_4303_ = lean_unsigned_to_nat(3u);
v___x_4304_ = lean_mk_empty_array_with_capacity(v___x_4303_);
v___x_4305_ = lean_array_push(v___x_4304_, v___x_4300_);
v___x_4306_ = lean_array_push(v___x_4305_, v___x_4301_);
v___x_4307_ = lean_array_push(v___x_4306_, v___x_4302_);
v___x_4308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4308_, 0, v___x_4298_);
lean_ctor_set(v___x_4308_, 1, v___x_4307_);
v___x_4309_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__2));
v___x_4310_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(v_lean_4297_, v___x_4309_);
v___x_4311_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__3));
v___x_4312_ = lean_unsigned_to_nat(2u);
v___x_4313_ = lean_mk_empty_array_with_capacity(v___x_4312_);
v___x_4314_ = lean_array_push(v___x_4313_, v___x_4310_);
v___x_4315_ = lean_array_push(v___x_4314_, v___x_4311_);
v___x_4316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4316_, 0, v___x_4309_);
lean_ctor_set(v___x_4316_, 1, v___x_4315_);
v___x_4317_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__4));
v___x_4318_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__5));
v___x_4319_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(v_lean_4297_, v___x_4318_);
v___x_4320_ = lean_unsigned_to_nat(1u);
v___x_4321_ = lean_mk_empty_array_with_capacity(v___x_4320_);
lean_inc_ref_n(v___x_4321_, 2);
v___x_4322_ = lean_array_push(v___x_4321_, v___x_4319_);
v___x_4323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4323_, 0, v___x_4317_);
lean_ctor_set(v___x_4323_, 1, v___x_4322_);
v___x_4324_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__6));
v___x_4325_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(v_lean_4297_, v___x_4324_);
v___x_4326_ = lean_array_push(v___x_4321_, v___x_4325_);
v___x_4327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4327_, 0, v___x_4324_);
lean_ctor_set(v___x_4327_, 1, v___x_4326_);
v___x_4328_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__7));
v___x_4329_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___lam__0(v_lean_4297_, v___x_4328_);
v___x_4330_ = lean_array_push(v___x_4321_, v___x_4329_);
v___x_4331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4331_, 0, v___x_4328_);
lean_ctor_set(v___x_4331_, 1, v___x_4330_);
v___x_4332_ = lean_unsigned_to_nat(5u);
v___x_4333_ = lean_mk_empty_array_with_capacity(v___x_4332_);
v___x_4334_ = lean_array_push(v___x_4333_, v___x_4308_);
v___x_4335_ = lean_array_push(v___x_4334_, v___x_4316_);
v___x_4336_ = lean_array_push(v___x_4335_, v___x_4323_);
v___x_4337_ = lean_array_push(v___x_4336_, v___x_4327_);
v___x_4338_ = lean_array_push(v___x_4337_, v___x_4331_);
return v___x_4338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(uint8_t v_a_4339_, lean_object* v_b_4340_, lean_object* v_x_4341_){
_start:
{
if (lean_obj_tag(v_x_4341_) == 0)
{
lean_dec(v_b_4340_);
return v_x_4341_;
}
else
{
lean_object* v_key_4342_; lean_object* v_value_4343_; lean_object* v_tail_4344_; lean_object* v___x_4346_; uint8_t v_isShared_4347_; uint8_t v_isSharedCheck_4360_; 
v_key_4342_ = lean_ctor_get(v_x_4341_, 0);
v_value_4343_ = lean_ctor_get(v_x_4341_, 1);
v_tail_4344_ = lean_ctor_get(v_x_4341_, 2);
v_isSharedCheck_4360_ = !lean_is_exclusive(v_x_4341_);
if (v_isSharedCheck_4360_ == 0)
{
v___x_4346_ = v_x_4341_;
v_isShared_4347_ = v_isSharedCheck_4360_;
goto v_resetjp_4345_;
}
else
{
lean_inc(v_tail_4344_);
lean_inc(v_value_4343_);
lean_inc(v_key_4342_);
lean_dec(v_x_4341_);
v___x_4346_ = lean_box(0);
v_isShared_4347_ = v_isSharedCheck_4360_;
goto v_resetjp_4345_;
}
v_resetjp_4345_:
{
lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; uint8_t v___x_4351_; 
v___x_4348_ = lean_obj_tag_nat(v_key_4342_);
v___x_4349_ = lean_box(v_a_4339_);
v___x_4350_ = lean_obj_tag_nat(v___x_4349_);
lean_dec(v___x_4349_);
v___x_4351_ = lean_nat_dec_eq(v___x_4348_, v___x_4350_);
if (v___x_4351_ == 0)
{
lean_object* v___x_4352_; lean_object* v___x_4354_; 
v___x_4352_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(v_a_4339_, v_b_4340_, v_tail_4344_);
if (v_isShared_4347_ == 0)
{
lean_ctor_set(v___x_4346_, 2, v___x_4352_);
v___x_4354_ = v___x_4346_;
goto v_reusejp_4353_;
}
else
{
lean_object* v_reuseFailAlloc_4355_; 
v_reuseFailAlloc_4355_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4355_, 0, v_key_4342_);
lean_ctor_set(v_reuseFailAlloc_4355_, 1, v_value_4343_);
lean_ctor_set(v_reuseFailAlloc_4355_, 2, v___x_4352_);
v___x_4354_ = v_reuseFailAlloc_4355_;
goto v_reusejp_4353_;
}
v_reusejp_4353_:
{
return v___x_4354_;
}
}
else
{
lean_object* v___x_4356_; lean_object* v___x_4358_; 
lean_dec(v_value_4343_);
lean_dec(v_key_4342_);
v___x_4356_ = lean_box(v_a_4339_);
if (v_isShared_4347_ == 0)
{
lean_ctor_set(v___x_4346_, 1, v_b_4340_);
lean_ctor_set(v___x_4346_, 0, v___x_4356_);
v___x_4358_ = v___x_4346_;
goto v_reusejp_4357_;
}
else
{
lean_object* v_reuseFailAlloc_4359_; 
v_reuseFailAlloc_4359_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4359_, 0, v___x_4356_);
lean_ctor_set(v_reuseFailAlloc_4359_, 1, v_b_4340_);
lean_ctor_set(v_reuseFailAlloc_4359_, 2, v_tail_4344_);
v___x_4358_ = v_reuseFailAlloc_4359_;
goto v_reusejp_4357_;
}
v_reusejp_4357_:
{
return v___x_4358_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg___boxed(lean_object* v_a_4361_, lean_object* v_b_4362_, lean_object* v_x_4363_){
_start:
{
uint8_t v_a_boxed_4364_; lean_object* v_res_4365_; 
v_a_boxed_4364_ = lean_unbox(v_a_4361_);
v_res_4365_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(v_a_boxed_4364_, v_b_4362_, v_x_4363_);
return v_res_4365_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_4366_, lean_object* v_x_4367_){
_start:
{
if (lean_obj_tag(v_x_4367_) == 0)
{
return v_x_4366_;
}
else
{
lean_object* v_key_4368_; lean_object* v_value_4369_; lean_object* v_tail_4370_; lean_object* v___x_4372_; uint8_t v_isShared_4373_; uint8_t v_isSharedCheck_4394_; 
v_key_4368_ = lean_ctor_get(v_x_4367_, 0);
v_value_4369_ = lean_ctor_get(v_x_4367_, 1);
v_tail_4370_ = lean_ctor_get(v_x_4367_, 2);
v_isSharedCheck_4394_ = !lean_is_exclusive(v_x_4367_);
if (v_isSharedCheck_4394_ == 0)
{
v___x_4372_ = v_x_4367_;
v_isShared_4373_ = v_isSharedCheck_4394_;
goto v_resetjp_4371_;
}
else
{
lean_inc(v_tail_4370_);
lean_inc(v_value_4369_);
lean_inc(v_key_4368_);
lean_dec(v_x_4367_);
v___x_4372_ = lean_box(0);
v_isShared_4373_ = v_isSharedCheck_4394_;
goto v_resetjp_4371_;
}
v_resetjp_4371_:
{
lean_object* v___x_4374_; uint8_t v___x_4375_; uint64_t v___x_4376_; uint64_t v___x_4377_; uint64_t v___x_4378_; uint64_t v_fold_4379_; uint64_t v___x_4380_; uint64_t v___x_4381_; uint64_t v___x_4382_; size_t v___x_4383_; size_t v___x_4384_; size_t v___x_4385_; size_t v___x_4386_; size_t v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4390_; 
v___x_4374_ = lean_array_get_size(v_x_4366_);
v___x_4375_ = lean_unbox(v_key_4368_);
v___x_4376_ = l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(v___x_4375_);
v___x_4377_ = 32ULL;
v___x_4378_ = lean_uint64_shift_right(v___x_4376_, v___x_4377_);
v_fold_4379_ = lean_uint64_xor(v___x_4376_, v___x_4378_);
v___x_4380_ = 16ULL;
v___x_4381_ = lean_uint64_shift_right(v_fold_4379_, v___x_4380_);
v___x_4382_ = lean_uint64_xor(v_fold_4379_, v___x_4381_);
v___x_4383_ = lean_uint64_to_usize(v___x_4382_);
v___x_4384_ = lean_usize_of_nat(v___x_4374_);
v___x_4385_ = ((size_t)1ULL);
v___x_4386_ = lean_usize_sub(v___x_4384_, v___x_4385_);
v___x_4387_ = lean_usize_land(v___x_4383_, v___x_4386_);
v___x_4388_ = lean_array_uget_borrowed(v_x_4366_, v___x_4387_);
lean_inc(v___x_4388_);
if (v_isShared_4373_ == 0)
{
lean_ctor_set(v___x_4372_, 2, v___x_4388_);
v___x_4390_ = v___x_4372_;
goto v_reusejp_4389_;
}
else
{
lean_object* v_reuseFailAlloc_4393_; 
v_reuseFailAlloc_4393_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4393_, 0, v_key_4368_);
lean_ctor_set(v_reuseFailAlloc_4393_, 1, v_value_4369_);
lean_ctor_set(v_reuseFailAlloc_4393_, 2, v___x_4388_);
v___x_4390_ = v_reuseFailAlloc_4393_;
goto v_reusejp_4389_;
}
v_reusejp_4389_:
{
lean_object* v___x_4391_; 
v___x_4391_ = lean_array_uset(v_x_4366_, v___x_4387_, v___x_4390_);
v_x_4366_ = v___x_4391_;
v_x_4367_ = v_tail_4370_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2___redArg(lean_object* v_i_4395_, lean_object* v_source_4396_, lean_object* v_target_4397_){
_start:
{
lean_object* v___x_4398_; uint8_t v___x_4399_; 
v___x_4398_ = lean_array_get_size(v_source_4396_);
v___x_4399_ = lean_nat_dec_lt(v_i_4395_, v___x_4398_);
if (v___x_4399_ == 0)
{
lean_dec_ref(v_source_4396_);
lean_dec(v_i_4395_);
return v_target_4397_;
}
else
{
lean_object* v_es_4400_; lean_object* v___x_4401_; lean_object* v_source_4402_; lean_object* v_target_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; 
v_es_4400_ = lean_array_fget(v_source_4396_, v_i_4395_);
v___x_4401_ = lean_box(0);
v_source_4402_ = lean_array_fset(v_source_4396_, v_i_4395_, v___x_4401_);
v_target_4403_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4___redArg(v_target_4397_, v_es_4400_);
v___x_4404_ = lean_unsigned_to_nat(1u);
v___x_4405_ = lean_nat_add(v_i_4395_, v___x_4404_);
lean_dec(v_i_4395_);
v_i_4395_ = v___x_4405_;
v_source_4396_ = v_source_4402_;
v_target_4397_ = v_target_4403_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1___redArg(lean_object* v_data_4407_){
_start:
{
lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v_nbuckets_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; 
v___x_4408_ = lean_array_get_size(v_data_4407_);
v___x_4409_ = lean_unsigned_to_nat(2u);
v_nbuckets_4410_ = lean_nat_mul(v___x_4408_, v___x_4409_);
v___x_4411_ = lean_unsigned_to_nat(0u);
v___x_4412_ = lean_box(0);
v___x_4413_ = lean_mk_array(v_nbuckets_4410_, v___x_4412_);
v___x_4414_ = lean_array_propagate_mark(v_data_4407_, v___x_4413_);
v___x_4415_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2___redArg(v___x_4411_, v_data_4407_, v___x_4414_);
return v___x_4415_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(uint8_t v_a_4416_, lean_object* v_x_4417_){
_start:
{
if (lean_obj_tag(v_x_4417_) == 0)
{
uint8_t v___x_4418_; 
v___x_4418_ = 0;
return v___x_4418_;
}
else
{
lean_object* v_key_4419_; lean_object* v_tail_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; uint8_t v___x_4424_; 
v_key_4419_ = lean_ctor_get(v_x_4417_, 0);
v_tail_4420_ = lean_ctor_get(v_x_4417_, 2);
v___x_4421_ = lean_obj_tag_nat(v_key_4419_);
v___x_4422_ = lean_box(v_a_4416_);
v___x_4423_ = lean_obj_tag_nat(v___x_4422_);
lean_dec(v___x_4422_);
v___x_4424_ = lean_nat_dec_eq(v___x_4421_, v___x_4423_);
if (v___x_4424_ == 0)
{
v_x_4417_ = v_tail_4420_;
goto _start;
}
else
{
return v___x_4424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg___boxed(lean_object* v_a_4426_, lean_object* v_x_4427_){
_start:
{
uint8_t v_a_boxed_4428_; uint8_t v_res_4429_; lean_object* v_r_4430_; 
v_a_boxed_4428_ = lean_unbox(v_a_4426_);
v_res_4429_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(v_a_boxed_4428_, v_x_4427_);
lean_dec(v_x_4427_);
v_r_4430_ = lean_box(v_res_4429_);
return v_r_4430_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg(lean_object* v_m_4431_, uint8_t v_a_4432_, lean_object* v_b_4433_){
_start:
{
lean_object* v_size_4434_; lean_object* v_buckets_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4479_; 
v_size_4434_ = lean_ctor_get(v_m_4431_, 0);
v_buckets_4435_ = lean_ctor_get(v_m_4431_, 1);
v_isSharedCheck_4479_ = !lean_is_exclusive(v_m_4431_);
if (v_isSharedCheck_4479_ == 0)
{
v___x_4437_ = v_m_4431_;
v_isShared_4438_ = v_isSharedCheck_4479_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_buckets_4435_);
lean_inc(v_size_4434_);
lean_dec(v_m_4431_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4479_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
lean_object* v___x_4439_; uint64_t v___x_4440_; uint64_t v___x_4441_; uint64_t v___x_4442_; uint64_t v_fold_4443_; uint64_t v___x_4444_; uint64_t v___x_4445_; uint64_t v___x_4446_; size_t v___x_4447_; size_t v___x_4448_; size_t v___x_4449_; size_t v___x_4450_; size_t v___x_4451_; lean_object* v_bkt_4452_; uint8_t v___x_4453_; 
v___x_4439_ = lean_array_get_size(v_buckets_4435_);
v___x_4440_ = l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(v_a_4432_);
v___x_4441_ = 32ULL;
v___x_4442_ = lean_uint64_shift_right(v___x_4440_, v___x_4441_);
v_fold_4443_ = lean_uint64_xor(v___x_4440_, v___x_4442_);
v___x_4444_ = 16ULL;
v___x_4445_ = lean_uint64_shift_right(v_fold_4443_, v___x_4444_);
v___x_4446_ = lean_uint64_xor(v_fold_4443_, v___x_4445_);
v___x_4447_ = lean_uint64_to_usize(v___x_4446_);
v___x_4448_ = lean_usize_of_nat(v___x_4439_);
v___x_4449_ = ((size_t)1ULL);
v___x_4450_ = lean_usize_sub(v___x_4448_, v___x_4449_);
v___x_4451_ = lean_usize_land(v___x_4447_, v___x_4450_);
v_bkt_4452_ = lean_array_uget_borrowed(v_buckets_4435_, v___x_4451_);
v___x_4453_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(v_a_4432_, v_bkt_4452_);
if (v___x_4453_ == 0)
{
lean_object* v___x_4454_; lean_object* v_size_x27_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v_buckets_x27_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; uint8_t v___x_4464_; 
v___x_4454_ = lean_unsigned_to_nat(1u);
v_size_x27_4455_ = lean_nat_add(v_size_4434_, v___x_4454_);
lean_dec(v_size_4434_);
v___x_4456_ = lean_box(v_a_4432_);
lean_inc(v_bkt_4452_);
v___x_4457_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4457_, 0, v___x_4456_);
lean_ctor_set(v___x_4457_, 1, v_b_4433_);
lean_ctor_set(v___x_4457_, 2, v_bkt_4452_);
v_buckets_x27_4458_ = lean_array_uset(v_buckets_4435_, v___x_4451_, v___x_4457_);
v___x_4459_ = lean_unsigned_to_nat(4u);
v___x_4460_ = lean_nat_mul(v_size_x27_4455_, v___x_4459_);
v___x_4461_ = lean_unsigned_to_nat(3u);
v___x_4462_ = lean_nat_div(v___x_4460_, v___x_4461_);
lean_dec(v___x_4460_);
v___x_4463_ = lean_array_get_size(v_buckets_x27_4458_);
v___x_4464_ = lean_nat_dec_le(v___x_4462_, v___x_4463_);
lean_dec(v___x_4462_);
if (v___x_4464_ == 0)
{
lean_object* v_val_4465_; lean_object* v___x_4467_; 
v_val_4465_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1___redArg(v_buckets_x27_4458_);
if (v_isShared_4438_ == 0)
{
lean_ctor_set(v___x_4437_, 1, v_val_4465_);
lean_ctor_set(v___x_4437_, 0, v_size_x27_4455_);
v___x_4467_ = v___x_4437_;
goto v_reusejp_4466_;
}
else
{
lean_object* v_reuseFailAlloc_4468_; 
v_reuseFailAlloc_4468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4468_, 0, v_size_x27_4455_);
lean_ctor_set(v_reuseFailAlloc_4468_, 1, v_val_4465_);
v___x_4467_ = v_reuseFailAlloc_4468_;
goto v_reusejp_4466_;
}
v_reusejp_4466_:
{
return v___x_4467_;
}
}
else
{
lean_object* v___x_4470_; 
if (v_isShared_4438_ == 0)
{
lean_ctor_set(v___x_4437_, 1, v_buckets_x27_4458_);
lean_ctor_set(v___x_4437_, 0, v_size_x27_4455_);
v___x_4470_ = v___x_4437_;
goto v_reusejp_4469_;
}
else
{
lean_object* v_reuseFailAlloc_4471_; 
v_reuseFailAlloc_4471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4471_, 0, v_size_x27_4455_);
lean_ctor_set(v_reuseFailAlloc_4471_, 1, v_buckets_x27_4458_);
v___x_4470_ = v_reuseFailAlloc_4471_;
goto v_reusejp_4469_;
}
v_reusejp_4469_:
{
return v___x_4470_;
}
}
}
else
{
lean_object* v___x_4472_; lean_object* v_buckets_x27_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4477_; 
lean_inc(v_bkt_4452_);
v___x_4472_ = lean_box(0);
v_buckets_x27_4473_ = lean_array_uset(v_buckets_4435_, v___x_4451_, v___x_4472_);
v___x_4474_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(v_a_4432_, v_b_4433_, v_bkt_4452_);
v___x_4475_ = lean_array_uset(v_buckets_x27_4473_, v___x_4451_, v___x_4474_);
if (v_isShared_4438_ == 0)
{
lean_ctor_set(v___x_4437_, 1, v___x_4475_);
v___x_4477_ = v___x_4437_;
goto v_reusejp_4476_;
}
else
{
lean_object* v_reuseFailAlloc_4478_; 
v_reuseFailAlloc_4478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4478_, 0, v_size_4434_);
lean_ctor_set(v_reuseFailAlloc_4478_, 1, v___x_4475_);
v___x_4477_ = v_reuseFailAlloc_4478_;
goto v_reusejp_4476_;
}
v_reusejp_4476_:
{
return v___x_4477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg___boxed(lean_object* v_m_4480_, lean_object* v_a_4481_, lean_object* v_b_4482_){
_start:
{
uint8_t v_a_boxed_4483_; lean_object* v_res_4484_; 
v_a_boxed_4483_ = lean_unbox(v_a_4481_);
v_res_4484_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg(v_m_4480_, v_a_boxed_4483_, v_b_4482_);
return v_res_4484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1(lean_object* v_cmd_4488_, lean_object* v_as_4489_, size_t v_sz_4490_, size_t v_i_4491_, lean_object* v_b_4492_){
_start:
{
lean_object* v_a_4495_; uint8_t v___x_4499_; 
v___x_4499_ = lean_usize_dec_lt(v_i_4491_, v_sz_4490_);
if (v___x_4499_ == 0)
{
lean_object* v___x_4500_; 
v___x_4500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4500_, 0, v_b_4492_);
return v___x_4500_;
}
else
{
lean_object* v_a_4501_; lean_object* v_snd_4502_; lean_object* v_fst_4503_; lean_object* v_fst_4504_; lean_object* v_snd_4505_; lean_object* v_snd_4506_; lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4604_; 
v_a_4501_ = lean_array_uget_borrowed(v_as_4489_, v_i_4491_);
v_snd_4502_ = lean_ctor_get(v_a_4501_, 1);
v_fst_4503_ = lean_ctor_get(v_a_4501_, 0);
v_fst_4504_ = lean_ctor_get(v_snd_4502_, 0);
v_snd_4505_ = lean_ctor_get(v_snd_4502_, 1);
lean_inc(v_snd_4505_);
v_snd_4506_ = lean_ctor_get(v_b_4492_, 1);
v_isSharedCheck_4604_ = !lean_is_exclusive(v_b_4492_);
if (v_isSharedCheck_4604_ == 0)
{
lean_object* v_unused_4605_; 
v_unused_4605_ = lean_ctor_get(v_b_4492_, 0);
lean_dec(v_unused_4605_);
v___x_4508_ = v_b_4492_;
v_isShared_4509_ = v_isSharedCheck_4604_;
goto v_resetjp_4507_;
}
else
{
lean_inc(v_snd_4506_);
lean_dec(v_b_4492_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4604_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
lean_object* v___x_4510_; 
v___x_4510_ = lean_box(0);
if (lean_obj_tag(v_snd_4505_) == 1)
{
lean_object* v_val_4511_; lean_object* v___x_4513_; uint8_t v_isShared_4514_; uint8_t v_isSharedCheck_4600_; 
v_val_4511_ = lean_ctor_get(v_snd_4505_, 0);
v_isSharedCheck_4600_ = !lean_is_exclusive(v_snd_4505_);
if (v_isSharedCheck_4600_ == 0)
{
v___x_4513_ = v_snd_4505_;
v_isShared_4514_ = v_isSharedCheck_4600_;
goto v_resetjp_4512_;
}
else
{
lean_inc(v_val_4511_);
lean_dec(v_snd_4505_);
v___x_4513_ = lean_box(0);
v_isShared_4514_ = v_isSharedCheck_4600_;
goto v_resetjp_4512_;
}
v_resetjp_4512_:
{
uint8_t v___x_4515_; 
v___x_4515_ = l_System_FilePath_pathExists(v_val_4511_);
if (v___x_4515_ == 0)
{
lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; 
v___x_4516_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_4517_ = lean_string_append(v___x_4516_, v_cmd_4488_);
v___x_4518_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0));
v___x_4519_ = lean_string_append(v___x_4517_, v___x_4518_);
v___x_4520_ = lean_string_append(v___x_4519_, v_fst_4503_);
v___x_4521_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__0));
v___x_4522_ = lean_string_append(v___x_4520_, v___x_4521_);
v___x_4523_ = lean_string_append(v___x_4522_, v_val_4511_);
lean_dec(v_val_4511_);
v___x_4524_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__1));
v___x_4525_ = lean_string_append(v___x_4523_, v___x_4524_);
v___x_4526_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4525_);
lean_dec_ref(v___x_4525_);
if (lean_obj_tag(v___x_4526_) == 0)
{
lean_object* v_a_4527_; lean_object* v___x_4529_; uint8_t v_isShared_4530_; uint8_t v_isSharedCheck_4541_; 
v_a_4527_ = lean_ctor_get(v___x_4526_, 0);
v_isSharedCheck_4541_ = !lean_is_exclusive(v___x_4526_);
if (v_isSharedCheck_4541_ == 0)
{
v___x_4529_ = v___x_4526_;
v_isShared_4530_ = v_isSharedCheck_4541_;
goto v_resetjp_4528_;
}
else
{
lean_inc(v_a_4527_);
lean_dec(v___x_4526_);
v___x_4529_ = lean_box(0);
v_isShared_4530_ = v_isSharedCheck_4541_;
goto v_resetjp_4528_;
}
v_resetjp_4528_:
{
lean_object* v___x_4531_; lean_object* v___x_4533_; 
v___x_4531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4531_, 0, v_a_4527_);
if (v_isShared_4514_ == 0)
{
lean_ctor_set(v___x_4513_, 0, v___x_4531_);
v___x_4533_ = v___x_4513_;
goto v_reusejp_4532_;
}
else
{
lean_object* v_reuseFailAlloc_4540_; 
v_reuseFailAlloc_4540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4540_, 0, v___x_4531_);
v___x_4533_ = v_reuseFailAlloc_4540_;
goto v_reusejp_4532_;
}
v_reusejp_4532_:
{
lean_object* v___x_4535_; 
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 0, v___x_4533_);
v___x_4535_ = v___x_4508_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v___x_4533_);
lean_ctor_set(v_reuseFailAlloc_4539_, 1, v_snd_4506_);
v___x_4535_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
lean_object* v___x_4537_; 
if (v_isShared_4530_ == 0)
{
lean_ctor_set(v___x_4529_, 0, v___x_4535_);
v___x_4537_ = v___x_4529_;
goto v_reusejp_4536_;
}
else
{
lean_object* v_reuseFailAlloc_4538_; 
v_reuseFailAlloc_4538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4538_, 0, v___x_4535_);
v___x_4537_ = v_reuseFailAlloc_4538_;
goto v_reusejp_4536_;
}
v_reusejp_4536_:
{
return v___x_4537_;
}
}
}
}
}
else
{
lean_object* v_a_4542_; lean_object* v___x_4544_; uint8_t v_isShared_4545_; uint8_t v_isSharedCheck_4549_; 
lean_del_object(v___x_4513_);
lean_del_object(v___x_4508_);
lean_dec(v_snd_4506_);
v_a_4542_ = lean_ctor_get(v___x_4526_, 0);
v_isSharedCheck_4549_ = !lean_is_exclusive(v___x_4526_);
if (v_isSharedCheck_4549_ == 0)
{
v___x_4544_ = v___x_4526_;
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
else
{
lean_inc(v_a_4542_);
lean_dec(v___x_4526_);
v___x_4544_ = lean_box(0);
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
v_resetjp_4543_:
{
lean_object* v___x_4547_; 
if (v_isShared_4545_ == 0)
{
v___x_4547_ = v___x_4544_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v_a_4542_);
v___x_4547_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
return v___x_4547_;
}
}
}
}
else
{
uint8_t v___x_4550_; 
v___x_4550_ = l_System_FilePath_isDir(v_val_4511_);
if (v___x_4550_ == 0)
{
lean_object* v___x_4551_; 
lean_del_object(v___x_4513_);
v___x_4551_ = lean_io_realpath(v_val_4511_);
if (lean_obj_tag(v___x_4551_) == 0)
{
lean_object* v_a_4552_; uint8_t v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4556_; 
v_a_4552_ = lean_ctor_get(v___x_4551_, 0);
lean_inc(v_a_4552_);
lean_dec_ref_known(v___x_4551_, 1);
v___x_4553_ = lean_unbox(v_fst_4504_);
v___x_4554_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg(v_snd_4506_, v___x_4553_, v_a_4552_);
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 1, v___x_4554_);
lean_ctor_set(v___x_4508_, 0, v___x_4510_);
v___x_4556_ = v___x_4508_;
goto v_reusejp_4555_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v___x_4510_);
lean_ctor_set(v_reuseFailAlloc_4557_, 1, v___x_4554_);
v___x_4556_ = v_reuseFailAlloc_4557_;
goto v_reusejp_4555_;
}
v_reusejp_4555_:
{
v_a_4495_ = v___x_4556_;
goto v___jp_4494_;
}
}
else
{
lean_object* v_a_4558_; lean_object* v___x_4560_; uint8_t v_isShared_4561_; uint8_t v_isSharedCheck_4565_; 
lean_del_object(v___x_4508_);
lean_dec(v_snd_4506_);
v_a_4558_ = lean_ctor_get(v___x_4551_, 0);
v_isSharedCheck_4565_ = !lean_is_exclusive(v___x_4551_);
if (v_isSharedCheck_4565_ == 0)
{
v___x_4560_ = v___x_4551_;
v_isShared_4561_ = v_isSharedCheck_4565_;
goto v_resetjp_4559_;
}
else
{
lean_inc(v_a_4558_);
lean_dec(v___x_4551_);
v___x_4560_ = lean_box(0);
v_isShared_4561_ = v_isSharedCheck_4565_;
goto v_resetjp_4559_;
}
v_resetjp_4559_:
{
lean_object* v___x_4563_; 
if (v_isShared_4561_ == 0)
{
v___x_4563_ = v___x_4560_;
goto v_reusejp_4562_;
}
else
{
lean_object* v_reuseFailAlloc_4564_; 
v_reuseFailAlloc_4564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4564_, 0, v_a_4558_);
v___x_4563_ = v_reuseFailAlloc_4564_;
goto v_reusejp_4562_;
}
v_reusejp_4562_:
{
return v___x_4563_;
}
}
}
}
else
{
lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; 
v___x_4566_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_4567_ = lean_string_append(v___x_4566_, v_cmd_4488_);
v___x_4568_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeLakeBuild___closed__0));
v___x_4569_ = lean_string_append(v___x_4567_, v___x_4568_);
v___x_4570_ = lean_string_append(v___x_4569_, v_fst_4503_);
v___x_4571_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__0));
v___x_4572_ = lean_string_append(v___x_4570_, v___x_4571_);
v___x_4573_ = lean_string_append(v___x_4572_, v_val_4511_);
lean_dec(v_val_4511_);
v___x_4574_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___closed__2));
v___x_4575_ = lean_string_append(v___x_4573_, v___x_4574_);
v___x_4576_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4575_);
lean_dec_ref(v___x_4575_);
if (lean_obj_tag(v___x_4576_) == 0)
{
lean_object* v_a_4577_; lean_object* v___x_4579_; uint8_t v_isShared_4580_; uint8_t v_isSharedCheck_4591_; 
v_a_4577_ = lean_ctor_get(v___x_4576_, 0);
v_isSharedCheck_4591_ = !lean_is_exclusive(v___x_4576_);
if (v_isSharedCheck_4591_ == 0)
{
v___x_4579_ = v___x_4576_;
v_isShared_4580_ = v_isSharedCheck_4591_;
goto v_resetjp_4578_;
}
else
{
lean_inc(v_a_4577_);
lean_dec(v___x_4576_);
v___x_4579_ = lean_box(0);
v_isShared_4580_ = v_isSharedCheck_4591_;
goto v_resetjp_4578_;
}
v_resetjp_4578_:
{
lean_object* v___x_4581_; lean_object* v___x_4583_; 
v___x_4581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4581_, 0, v_a_4577_);
if (v_isShared_4514_ == 0)
{
lean_ctor_set(v___x_4513_, 0, v___x_4581_);
v___x_4583_ = v___x_4513_;
goto v_reusejp_4582_;
}
else
{
lean_object* v_reuseFailAlloc_4590_; 
v_reuseFailAlloc_4590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4590_, 0, v___x_4581_);
v___x_4583_ = v_reuseFailAlloc_4590_;
goto v_reusejp_4582_;
}
v_reusejp_4582_:
{
lean_object* v___x_4585_; 
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 0, v___x_4583_);
v___x_4585_ = v___x_4508_;
goto v_reusejp_4584_;
}
else
{
lean_object* v_reuseFailAlloc_4589_; 
v_reuseFailAlloc_4589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4589_, 0, v___x_4583_);
lean_ctor_set(v_reuseFailAlloc_4589_, 1, v_snd_4506_);
v___x_4585_ = v_reuseFailAlloc_4589_;
goto v_reusejp_4584_;
}
v_reusejp_4584_:
{
lean_object* v___x_4587_; 
if (v_isShared_4580_ == 0)
{
lean_ctor_set(v___x_4579_, 0, v___x_4585_);
v___x_4587_ = v___x_4579_;
goto v_reusejp_4586_;
}
else
{
lean_object* v_reuseFailAlloc_4588_; 
v_reuseFailAlloc_4588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4588_, 0, v___x_4585_);
v___x_4587_ = v_reuseFailAlloc_4588_;
goto v_reusejp_4586_;
}
v_reusejp_4586_:
{
return v___x_4587_;
}
}
}
}
}
else
{
lean_object* v_a_4592_; lean_object* v___x_4594_; uint8_t v_isShared_4595_; uint8_t v_isSharedCheck_4599_; 
lean_del_object(v___x_4513_);
lean_del_object(v___x_4508_);
lean_dec(v_snd_4506_);
v_a_4592_ = lean_ctor_get(v___x_4576_, 0);
v_isSharedCheck_4599_ = !lean_is_exclusive(v___x_4576_);
if (v_isSharedCheck_4599_ == 0)
{
v___x_4594_ = v___x_4576_;
v_isShared_4595_ = v_isSharedCheck_4599_;
goto v_resetjp_4593_;
}
else
{
lean_inc(v_a_4592_);
lean_dec(v___x_4576_);
v___x_4594_ = lean_box(0);
v_isShared_4595_ = v_isSharedCheck_4599_;
goto v_resetjp_4593_;
}
v_resetjp_4593_:
{
lean_object* v___x_4597_; 
if (v_isShared_4595_ == 0)
{
v___x_4597_ = v___x_4594_;
goto v_reusejp_4596_;
}
else
{
lean_object* v_reuseFailAlloc_4598_; 
v_reuseFailAlloc_4598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4598_, 0, v_a_4592_);
v___x_4597_ = v_reuseFailAlloc_4598_;
goto v_reusejp_4596_;
}
v_reusejp_4596_:
{
return v___x_4597_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4602_; 
lean_dec(v_snd_4505_);
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 0, v___x_4510_);
v___x_4602_ = v___x_4508_;
goto v_reusejp_4601_;
}
else
{
lean_object* v_reuseFailAlloc_4603_; 
v_reuseFailAlloc_4603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4603_, 0, v___x_4510_);
lean_ctor_set(v_reuseFailAlloc_4603_, 1, v_snd_4506_);
v___x_4602_ = v_reuseFailAlloc_4603_;
goto v_reusejp_4601_;
}
v_reusejp_4601_:
{
v_a_4495_ = v___x_4602_;
goto v___jp_4494_;
}
}
}
}
v___jp_4494_:
{
size_t v___x_4496_; size_t v___x_4497_; 
v___x_4496_ = ((size_t)1ULL);
v___x_4497_ = lean_usize_add(v_i_4491_, v___x_4496_);
v_i_4491_ = v___x_4497_;
v_b_4492_ = v_a_4495_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1___boxed(lean_object* v_cmd_4606_, lean_object* v_as_4607_, lean_object* v_sz_4608_, lean_object* v_i_4609_, lean_object* v_b_4610_, lean_object* v___y_4611_){
_start:
{
size_t v_sz_boxed_4612_; size_t v_i_boxed_4613_; lean_object* v_res_4614_; 
v_sz_boxed_4612_ = lean_unbox_usize(v_sz_4608_);
lean_dec(v_sz_4608_);
v_i_boxed_4613_ = lean_unbox_usize(v_i_4609_);
lean_dec(v_i_4609_);
v_res_4614_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1(v_cmd_4606_, v_as_4607_, v_sz_boxed_4612_, v_i_boxed_4613_, v_b_4610_);
lean_dec_ref(v_as_4607_);
lean_dec_ref(v_cmd_4606_);
return v_res_4614_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0(void){
_start:
{
lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4617_; 
v___x_4615_ = lean_box(0);
v___x_4616_ = lean_unsigned_to_nat(16u);
v___x_4617_ = lean_mk_array(v___x_4616_, v___x_4615_);
return v___x_4617_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1(void){
_start:
{
lean_object* v___x_4618_; lean_object* v___x_4619_; lean_object* v_store_4620_; 
v___x_4618_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0, &l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__0);
v___x_4619_ = lean_unsigned_to_nat(0u);
v_store_4620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_store_4620_, 0, v___x_4619_);
lean_ctor_set(v_store_4620_, 1, v___x_4618_);
return v_store_4620_;
}
}
static lean_object* _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2(void){
_start:
{
lean_object* v_store_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; 
v_store_4621_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1, &l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__1);
v___x_4622_ = lean_box(0);
v___x_4623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4623_, 0, v___x_4622_);
lean_ctor_set(v___x_4623_, 1, v_store_4621_);
return v___x_4623_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore(lean_object* v_cmd_4624_, lean_object* v_entries_4625_){
_start:
{
lean_object* v___x_4627_; size_t v_sz_4628_; size_t v___x_4629_; lean_object* v___x_4630_; 
v___x_4627_ = lean_obj_once(&l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2, &l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2_once, _init_l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___closed__2);
v_sz_4628_ = lean_array_size(v_entries_4625_);
v___x_4629_ = ((size_t)0ULL);
v___x_4630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__1(v_cmd_4624_, v_entries_4625_, v_sz_4628_, v___x_4629_, v___x_4627_);
if (lean_obj_tag(v___x_4630_) == 0)
{
lean_object* v_a_4631_; lean_object* v___x_4633_; uint8_t v_isShared_4634_; uint8_t v_isSharedCheck_4645_; 
v_a_4631_ = lean_ctor_get(v___x_4630_, 0);
v_isSharedCheck_4645_ = !lean_is_exclusive(v___x_4630_);
if (v_isSharedCheck_4645_ == 0)
{
v___x_4633_ = v___x_4630_;
v_isShared_4634_ = v_isSharedCheck_4645_;
goto v_resetjp_4632_;
}
else
{
lean_inc(v_a_4631_);
lean_dec(v___x_4630_);
v___x_4633_ = lean_box(0);
v_isShared_4634_ = v_isSharedCheck_4645_;
goto v_resetjp_4632_;
}
v_resetjp_4632_:
{
lean_object* v_fst_4635_; 
v_fst_4635_ = lean_ctor_get(v_a_4631_, 0);
if (lean_obj_tag(v_fst_4635_) == 0)
{
lean_object* v_snd_4636_; lean_object* v___x_4637_; lean_object* v___x_4639_; 
v_snd_4636_ = lean_ctor_get(v_a_4631_, 1);
lean_inc(v_snd_4636_);
lean_dec(v_a_4631_);
v___x_4637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4637_, 0, v_snd_4636_);
if (v_isShared_4634_ == 0)
{
lean_ctor_set(v___x_4633_, 0, v___x_4637_);
v___x_4639_ = v___x_4633_;
goto v_reusejp_4638_;
}
else
{
lean_object* v_reuseFailAlloc_4640_; 
v_reuseFailAlloc_4640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4640_, 0, v___x_4637_);
v___x_4639_ = v_reuseFailAlloc_4640_;
goto v_reusejp_4638_;
}
v_reusejp_4638_:
{
return v___x_4639_;
}
}
else
{
lean_object* v_val_4641_; lean_object* v___x_4643_; 
lean_inc_ref(v_fst_4635_);
lean_dec(v_a_4631_);
v_val_4641_ = lean_ctor_get(v_fst_4635_, 0);
lean_inc(v_val_4641_);
lean_dec_ref_known(v_fst_4635_, 1);
if (v_isShared_4634_ == 0)
{
lean_ctor_set(v___x_4633_, 0, v_val_4641_);
v___x_4643_ = v___x_4633_;
goto v_reusejp_4642_;
}
else
{
lean_object* v_reuseFailAlloc_4644_; 
v_reuseFailAlloc_4644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4644_, 0, v_val_4641_);
v___x_4643_ = v_reuseFailAlloc_4644_;
goto v_reusejp_4642_;
}
v_reusejp_4642_:
{
return v___x_4643_;
}
}
}
}
else
{
lean_object* v_a_4646_; lean_object* v___x_4648_; uint8_t v_isShared_4649_; uint8_t v_isSharedCheck_4653_; 
v_a_4646_ = lean_ctor_get(v___x_4630_, 0);
v_isSharedCheck_4653_ = !lean_is_exclusive(v___x_4630_);
if (v_isSharedCheck_4653_ == 0)
{
v___x_4648_ = v___x_4630_;
v_isShared_4649_ = v_isSharedCheck_4653_;
goto v_resetjp_4647_;
}
else
{
lean_inc(v_a_4646_);
lean_dec(v___x_4630_);
v___x_4648_ = lean_box(0);
v_isShared_4649_ = v_isSharedCheck_4653_;
goto v_resetjp_4647_;
}
v_resetjp_4647_:
{
lean_object* v___x_4651_; 
if (v_isShared_4649_ == 0)
{
v___x_4651_ = v___x_4648_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v_a_4646_);
v___x_4651_ = v_reuseFailAlloc_4652_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
return v___x_4651_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore___boxed(lean_object* v_cmd_4654_, lean_object* v_entries_4655_, lean_object* v_a_4656_){
_start:
{
lean_object* v_res_4657_; 
v_res_4657_ = l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore(v_cmd_4654_, v_entries_4655_);
lean_dec_ref(v_entries_4655_);
lean_dec_ref(v_cmd_4654_);
return v_res_4657_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0(lean_object* v_00_u03b2_4658_, lean_object* v_m_4659_, uint8_t v_a_4660_, lean_object* v_b_4661_){
_start:
{
lean_object* v___x_4662_; 
v___x_4662_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___redArg(v_m_4659_, v_a_4660_, v_b_4661_);
return v___x_4662_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0___boxed(lean_object* v_00_u03b2_4663_, lean_object* v_m_4664_, lean_object* v_a_4665_, lean_object* v_b_4666_){
_start:
{
uint8_t v_a_boxed_4667_; lean_object* v_res_4668_; 
v_a_boxed_4667_ = lean_unbox(v_a_4665_);
v_res_4668_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0(v_00_u03b2_4663_, v_m_4664_, v_a_boxed_4667_, v_b_4666_);
return v_res_4668_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0(lean_object* v_00_u03b2_4669_, uint8_t v_a_4670_, lean_object* v_x_4671_){
_start:
{
uint8_t v___x_4672_; 
v___x_4672_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(v_a_4670_, v_x_4671_);
return v___x_4672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4673_, lean_object* v_a_4674_, lean_object* v_x_4675_){
_start:
{
uint8_t v_a_boxed_4676_; uint8_t v_res_4677_; lean_object* v_r_4678_; 
v_a_boxed_4676_ = lean_unbox(v_a_4674_);
v_res_4677_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0(v_00_u03b2_4673_, v_a_boxed_4676_, v_x_4675_);
lean_dec(v_x_4675_);
v_r_4678_ = lean_box(v_res_4677_);
return v_r_4678_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1(lean_object* v_00_u03b2_4679_, lean_object* v_data_4680_){
_start:
{
lean_object* v___x_4681_; 
v___x_4681_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1___redArg(v_data_4680_);
return v___x_4681_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2(lean_object* v_00_u03b2_4682_, uint8_t v_a_4683_, lean_object* v_b_4684_, lean_object* v_x_4685_){
_start:
{
lean_object* v___x_4686_; 
v___x_4686_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___redArg(v_a_4683_, v_b_4684_, v_x_4685_);
return v___x_4686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2___boxed(lean_object* v_00_u03b2_4687_, lean_object* v_a_4688_, lean_object* v_b_4689_, lean_object* v_x_4690_){
_start:
{
uint8_t v_a_boxed_4691_; lean_object* v_res_4692_; 
v_a_boxed_4691_ = lean_unbox(v_a_4688_);
v_res_4692_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__2(v_00_u03b2_4687_, v_a_boxed_4691_, v_b_4689_, v_x_4690_);
return v_res_4692_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_4693_, lean_object* v_i_4694_, lean_object* v_source_4695_, lean_object* v_target_4696_){
_start:
{
lean_object* v___x_4697_; 
v___x_4697_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2___redArg(v_i_4694_, v_source_4695_, v_target_4696_);
return v___x_4697_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_4698_, lean_object* v_x_4699_, lean_object* v_x_4700_){
_start:
{
lean_object* v___x_4701_; 
v___x_4701_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__1_spec__2_spec__4___redArg(v_x_4699_, v_x_4700_);
return v___x_4701_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext(lean_object* v_cmd_4713_, uint8_t v_paranoid_4714_, uint8_t v_inadvisablyNoSandbox_4715_, lean_object* v_lean_4716_, lean_object* v_lake_4717_, lean_object* v_projectDir_4718_, lean_object* v_moduleStore_4719_){
_start:
{
lean_object* v___y_4722_; lean_object* v___y_4723_; lean_object* v___y_4724_; lean_object* v___y_4725_; lean_object* v___y_4726_; lean_object* v___y_4727_; lean_object* v_whichSandbox_4754_; 
if (v_inadvisablyNoSandbox_4715_ == 0)
{
uint8_t v___x_4830_; 
v___x_4830_ = l_System_Platform_isLinux;
if (v___x_4830_ == 0)
{
lean_object* v___x_4831_; lean_object* v___x_4832_; lean_object* v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; 
lean_dec_ref(v_moduleStore_4719_);
lean_dec_ref(v_projectDir_4718_);
lean_dec_ref(v_lean_4716_);
v___x_4831_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_4832_ = lean_string_append(v___x_4831_, v_cmd_4713_);
v___x_4833_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__6));
v___x_4834_ = lean_string_append(v___x_4832_, v___x_4833_);
v___x_4835_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4834_);
lean_dec_ref(v___x_4834_);
if (lean_obj_tag(v___x_4835_) == 0)
{
lean_object* v_a_4836_; lean_object* v___x_4838_; uint8_t v_isShared_4839_; uint8_t v_isSharedCheck_4844_; 
v_a_4836_ = lean_ctor_get(v___x_4835_, 0);
v_isSharedCheck_4844_ = !lean_is_exclusive(v___x_4835_);
if (v_isSharedCheck_4844_ == 0)
{
v___x_4838_ = v___x_4835_;
v_isShared_4839_ = v_isSharedCheck_4844_;
goto v_resetjp_4837_;
}
else
{
lean_inc(v_a_4836_);
lean_dec(v___x_4835_);
v___x_4838_ = lean_box(0);
v_isShared_4839_ = v_isSharedCheck_4844_;
goto v_resetjp_4837_;
}
v_resetjp_4837_:
{
lean_object* v___x_4840_; lean_object* v___x_4842_; 
v___x_4840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4840_, 0, v_a_4836_);
if (v_isShared_4839_ == 0)
{
lean_ctor_set(v___x_4838_, 0, v___x_4840_);
v___x_4842_ = v___x_4838_;
goto v_reusejp_4841_;
}
else
{
lean_object* v_reuseFailAlloc_4843_; 
v_reuseFailAlloc_4843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4843_, 0, v___x_4840_);
v___x_4842_ = v_reuseFailAlloc_4843_;
goto v_reusejp_4841_;
}
v_reusejp_4841_:
{
return v___x_4842_;
}
}
}
else
{
lean_object* v_a_4845_; lean_object* v___x_4847_; uint8_t v_isShared_4848_; uint8_t v_isSharedCheck_4852_; 
v_a_4845_ = lean_ctor_get(v___x_4835_, 0);
v_isSharedCheck_4852_ = !lean_is_exclusive(v___x_4835_);
if (v_isSharedCheck_4852_ == 0)
{
v___x_4847_ = v___x_4835_;
v_isShared_4848_ = v_isSharedCheck_4852_;
goto v_resetjp_4846_;
}
else
{
lean_inc(v_a_4845_);
lean_dec(v___x_4835_);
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
lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___y_4856_; 
v___x_4853_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__7));
v___x_4854_ = lean_io_getenv(v___x_4853_);
if (lean_obj_tag(v___x_4854_) == 0)
{
lean_object* v___x_4892_; 
v___x_4892_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__8));
v___y_4856_ = v___x_4892_;
goto v___jp_4855_;
}
else
{
lean_object* v_val_4893_; 
v_val_4893_ = lean_ctor_get(v___x_4854_, 0);
lean_inc(v_val_4893_);
lean_dec_ref_known(v___x_4854_, 1);
v___y_4856_ = v_val_4893_;
goto v___jp_4855_;
}
v___jp_4855_:
{
lean_object* v___x_4857_; lean_object* v_a_4858_; lean_object* v___x_4860_; uint8_t v_isShared_4861_; uint8_t v_isSharedCheck_4891_; 
lean_inc_ref(v___y_4856_);
v___x_4857_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v___y_4856_);
v_a_4858_ = lean_ctor_get(v___x_4857_, 0);
v_isSharedCheck_4891_ = !lean_is_exclusive(v___x_4857_);
if (v_isSharedCheck_4891_ == 0)
{
v___x_4860_ = v___x_4857_;
v_isShared_4861_ = v_isSharedCheck_4891_;
goto v_resetjp_4859_;
}
else
{
lean_inc(v_a_4858_);
lean_dec(v___x_4857_);
v___x_4860_ = lean_box(0);
v_isShared_4861_ = v_isSharedCheck_4891_;
goto v_resetjp_4859_;
}
v_resetjp_4859_:
{
if (lean_obj_tag(v_a_4858_) == 1)
{
lean_object* v_val_4862_; lean_object* v___x_4864_; uint8_t v_isShared_4865_; uint8_t v_isSharedCheck_4869_; 
lean_del_object(v___x_4860_);
lean_dec_ref(v___y_4856_);
v_val_4862_ = lean_ctor_get(v_a_4858_, 0);
v_isSharedCheck_4869_ = !lean_is_exclusive(v_a_4858_);
if (v_isSharedCheck_4869_ == 0)
{
v___x_4864_ = v_a_4858_;
v_isShared_4865_ = v_isSharedCheck_4869_;
goto v_resetjp_4863_;
}
else
{
lean_inc(v_val_4862_);
lean_dec(v_a_4858_);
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
lean_ctor_set(v_reuseFailAlloc_4868_, 0, v_val_4862_);
v___x_4867_ = v_reuseFailAlloc_4868_;
goto v_reusejp_4866_;
}
v_reusejp_4866_:
{
v_whichSandbox_4754_ = v___x_4867_;
goto v___jp_4753_;
}
}
}
else
{
lean_object* v___x_4870_; lean_object* v___x_4871_; 
lean_dec(v_a_4858_);
lean_dec_ref(v_moduleStore_4719_);
lean_dec_ref(v_projectDir_4718_);
lean_dec_ref(v_lean_4716_);
v___x_4870_ = l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError(v_cmd_4713_, v___y_4856_);
lean_dec_ref(v___y_4856_);
v___x_4871_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4870_);
lean_dec_ref(v___x_4870_);
if (lean_obj_tag(v___x_4871_) == 0)
{
lean_object* v_a_4872_; lean_object* v___x_4874_; uint8_t v_isShared_4875_; uint8_t v_isSharedCheck_4882_; 
v_a_4872_ = lean_ctor_get(v___x_4871_, 0);
v_isSharedCheck_4882_ = !lean_is_exclusive(v___x_4871_);
if (v_isSharedCheck_4882_ == 0)
{
v___x_4874_ = v___x_4871_;
v_isShared_4875_ = v_isSharedCheck_4882_;
goto v_resetjp_4873_;
}
else
{
lean_inc(v_a_4872_);
lean_dec(v___x_4871_);
v___x_4874_ = lean_box(0);
v_isShared_4875_ = v_isSharedCheck_4882_;
goto v_resetjp_4873_;
}
v_resetjp_4873_:
{
lean_object* v___x_4877_; 
if (v_isShared_4861_ == 0)
{
lean_ctor_set(v___x_4860_, 0, v_a_4872_);
v___x_4877_ = v___x_4860_;
goto v_reusejp_4876_;
}
else
{
lean_object* v_reuseFailAlloc_4881_; 
v_reuseFailAlloc_4881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4881_, 0, v_a_4872_);
v___x_4877_ = v_reuseFailAlloc_4881_;
goto v_reusejp_4876_;
}
v_reusejp_4876_:
{
lean_object* v___x_4879_; 
if (v_isShared_4875_ == 0)
{
lean_ctor_set(v___x_4874_, 0, v___x_4877_);
v___x_4879_ = v___x_4874_;
goto v_reusejp_4878_;
}
else
{
lean_object* v_reuseFailAlloc_4880_; 
v_reuseFailAlloc_4880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4880_, 0, v___x_4877_);
v___x_4879_ = v_reuseFailAlloc_4880_;
goto v_reusejp_4878_;
}
v_reusejp_4878_:
{
return v___x_4879_;
}
}
}
}
else
{
lean_object* v_a_4883_; lean_object* v___x_4885_; uint8_t v_isShared_4886_; uint8_t v_isSharedCheck_4890_; 
lean_del_object(v___x_4860_);
v_a_4883_ = lean_ctor_get(v___x_4871_, 0);
v_isSharedCheck_4890_ = !lean_is_exclusive(v___x_4871_);
if (v_isSharedCheck_4890_ == 0)
{
v___x_4885_ = v___x_4871_;
v_isShared_4886_ = v_isSharedCheck_4890_;
goto v_resetjp_4884_;
}
else
{
lean_inc(v_a_4883_);
lean_dec(v___x_4871_);
v___x_4885_ = lean_box(0);
v_isShared_4886_ = v_isSharedCheck_4890_;
goto v_resetjp_4884_;
}
v_resetjp_4884_:
{
lean_object* v___x_4888_; 
if (v_isShared_4886_ == 0)
{
v___x_4888_ = v___x_4885_;
goto v_reusejp_4887_;
}
else
{
lean_object* v_reuseFailAlloc_4889_; 
v_reuseFailAlloc_4889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4889_, 0, v_a_4883_);
v___x_4888_ = v_reuseFailAlloc_4889_;
goto v_reusejp_4887_;
}
v_reusejp_4887_:
{
return v___x_4888_;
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
lean_object* v___x_4894_; lean_object* v___x_4895_; 
v___x_4894_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__9));
v___x_4895_ = l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(v___x_4894_);
if (lean_obj_tag(v___x_4895_) == 0)
{
lean_object* v___x_4896_; 
lean_dec_ref_known(v___x_4895_, 1);
v___x_4896_ = lean_box(0);
v_whichSandbox_4754_ = v___x_4896_;
goto v___jp_4753_;
}
else
{
lean_object* v_a_4897_; lean_object* v___x_4899_; uint8_t v_isShared_4900_; uint8_t v_isSharedCheck_4904_; 
lean_dec_ref(v_moduleStore_4719_);
lean_dec_ref(v_projectDir_4718_);
lean_dec_ref(v_lean_4716_);
v_a_4897_ = lean_ctor_get(v___x_4895_, 0);
v_isSharedCheck_4904_ = !lean_is_exclusive(v___x_4895_);
if (v_isSharedCheck_4904_ == 0)
{
v___x_4899_ = v___x_4895_;
v_isShared_4900_ = v_isSharedCheck_4904_;
goto v_resetjp_4898_;
}
else
{
lean_inc(v_a_4897_);
lean_dec(v___x_4895_);
v___x_4899_ = lean_box(0);
v_isShared_4900_ = v_isSharedCheck_4904_;
goto v_resetjp_4898_;
}
v_resetjp_4898_:
{
lean_object* v___x_4902_; 
if (v_isShared_4900_ == 0)
{
v___x_4902_ = v___x_4899_;
goto v_reusejp_4901_;
}
else
{
lean_object* v_reuseFailAlloc_4903_; 
v_reuseFailAlloc_4903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4903_, 0, v_a_4897_);
v___x_4902_ = v_reuseFailAlloc_4903_;
goto v_reusejp_4901_;
}
v_reusejp_4901_:
{
return v___x_4902_;
}
}
}
}
v___jp_4721_:
{
lean_object* v___x_4728_; 
v___x_4728_ = lean_io_realpath(v_projectDir_4718_);
if (lean_obj_tag(v___x_4728_) == 0)
{
lean_object* v_a_4729_; lean_object* v___x_4731_; uint8_t v_isShared_4732_; uint8_t v_isSharedCheck_4744_; 
v_a_4729_ = lean_ctor_get(v___x_4728_, 0);
v_isSharedCheck_4744_ = !lean_is_exclusive(v___x_4728_);
if (v_isSharedCheck_4744_ == 0)
{
v___x_4731_ = v___x_4728_;
v_isShared_4732_ = v_isSharedCheck_4744_;
goto v_resetjp_4730_;
}
else
{
lean_inc(v_a_4729_);
lean_dec(v___x_4728_);
v___x_4731_ = lean_box(0);
v_isShared_4732_ = v_isSharedCheck_4744_;
goto v_resetjp_4730_;
}
v_resetjp_4730_:
{
lean_object* v_home_4733_; lean_object* v_lake_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4742_; 
v_home_4733_ = lean_ctor_get(v_lake_4717_, 0);
v_lake_4734_ = lean_ctor_get(v_lake_4717_, 5);
v___x_4735_ = lean_box(0);
v___x_4736_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_builtinTargets___closed__0));
v___x_4737_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14));
v___x_4738_ = lean_box(1);
lean_inc_ref(v_home_4733_);
lean_inc_ref(v_lake_4734_);
v___x_4739_ = lean_alloc_ctor(0, 18, 0);
lean_ctor_set(v___x_4739_, 0, v_a_4729_);
lean_ctor_set(v___x_4739_, 1, v___x_4735_);
lean_ctor_set(v___x_4739_, 2, v___x_4735_);
lean_ctor_set(v___x_4739_, 3, v___x_4736_);
lean_ctor_set(v___x_4739_, 4, v___x_4736_);
lean_ctor_set(v___x_4739_, 5, v___x_4736_);
lean_ctor_set(v___x_4739_, 6, v___y_4722_);
lean_ctor_set(v___x_4739_, 7, v___x_4737_);
lean_ctor_set(v___x_4739_, 8, v___x_4737_);
lean_ctor_set(v___x_4739_, 9, v___y_4726_);
lean_ctor_set(v___x_4739_, 10, v_lake_4734_);
lean_ctor_set(v___x_4739_, 11, v_home_4733_);
lean_ctor_set(v___x_4739_, 12, v___y_4725_);
lean_ctor_set(v___x_4739_, 13, v___y_4723_);
lean_ctor_set(v___x_4739_, 14, v___y_4724_);
lean_ctor_set(v___x_4739_, 15, v___x_4738_);
lean_ctor_set(v___x_4739_, 16, v___y_4727_);
lean_ctor_set(v___x_4739_, 17, v_moduleStore_4719_);
v___x_4740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4740_, 0, v___x_4739_);
if (v_isShared_4732_ == 0)
{
lean_ctor_set(v___x_4731_, 0, v___x_4740_);
v___x_4742_ = v___x_4731_;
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
}
else
{
lean_object* v_a_4745_; lean_object* v___x_4747_; uint8_t v_isShared_4748_; uint8_t v_isSharedCheck_4752_; 
lean_dec_ref(v___y_4727_);
lean_dec(v___y_4726_);
lean_dec_ref(v___y_4725_);
lean_dec_ref(v___y_4724_);
lean_dec_ref(v___y_4723_);
lean_dec_ref(v___y_4722_);
lean_dec_ref(v_moduleStore_4719_);
v_a_4745_ = lean_ctor_get(v___x_4728_, 0);
v_isSharedCheck_4752_ = !lean_is_exclusive(v___x_4728_);
if (v_isSharedCheck_4752_ == 0)
{
v___x_4747_ = v___x_4728_;
v_isShared_4748_ = v_isSharedCheck_4752_;
goto v_resetjp_4746_;
}
else
{
lean_inc(v_a_4745_);
lean_dec(v___x_4728_);
v___x_4747_ = lean_box(0);
v_isShared_4748_ = v_isSharedCheck_4752_;
goto v_resetjp_4746_;
}
v_resetjp_4746_:
{
lean_object* v___x_4750_; 
if (v_isShared_4748_ == 0)
{
v___x_4750_ = v___x_4747_;
goto v_reusejp_4749_;
}
else
{
lean_object* v_reuseFailAlloc_4751_; 
v_reuseFailAlloc_4751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4751_, 0, v_a_4745_);
v___x_4750_ = v_reuseFailAlloc_4751_;
goto v_reusejp_4749_;
}
v_reusejp_4749_:
{
return v___x_4750_;
}
}
}
}
v___jp_4753_:
{
lean_object* v_sysroot_4755_; lean_object* v_binDir_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v_whichLean4Export_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v_whichLeanChecker_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v_a_4766_; lean_object* v___x_4768_; uint8_t v_isShared_4769_; uint8_t v_isSharedCheck_4829_; 
v_sysroot_4755_ = lean_ctor_get(v_lean_4716_, 0);
lean_inc_ref(v_sysroot_4755_);
v_binDir_4756_ = lean_ctor_get(v_lean_4716_, 7);
v___x_4757_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__0));
lean_inc_ref_n(v_binDir_4756_, 2);
v___x_4758_ = l_System_FilePath_join(v_binDir_4756_, v___x_4757_);
v___x_4759_ = l_System_FilePath_exeExtension;
v_whichLean4Export_4760_ = l_System_FilePath_addExtension(v___x_4758_, v___x_4759_);
v___x_4761_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__1));
v___x_4762_ = l_System_FilePath_join(v_binDir_4756_, v___x_4761_);
v_whichLeanChecker_4763_ = l_System_FilePath_addExtension(v___x_4762_, v___x_4759_);
v___x_4764_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__2));
v___x_4765_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v___x_4764_);
v_a_4766_ = lean_ctor_get(v___x_4765_, 0);
v_isSharedCheck_4829_ = !lean_is_exclusive(v___x_4765_);
if (v_isSharedCheck_4829_ == 0)
{
v___x_4768_ = v___x_4765_;
v_isShared_4769_ = v_isSharedCheck_4829_;
goto v_resetjp_4767_;
}
else
{
lean_inc(v_a_4766_);
lean_dec(v___x_4765_);
v___x_4768_ = lean_box(0);
v_isShared_4769_ = v_isSharedCheck_4829_;
goto v_resetjp_4767_;
}
v_resetjp_4767_:
{
if (lean_obj_tag(v_a_4766_) == 1)
{
lean_object* v___x_4770_; lean_object* v___x_4771_; lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4804_; 
lean_dec_ref_known(v_a_4766_, 1);
lean_del_object(v___x_4768_);
v___x_4770_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__4));
v___x_4771_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v___x_4770_);
v_a_4772_ = lean_ctor_get(v___x_4771_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v___x_4771_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4774_ = v___x_4771_;
v_isShared_4775_ = v_isSharedCheck_4804_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4771_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4804_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
if (lean_obj_tag(v_a_4772_) == 1)
{
lean_del_object(v___x_4774_);
if (v_paranoid_4714_ == 0)
{
lean_object* v_val_4776_; lean_object* v___x_4777_; 
lean_dec_ref(v_lean_4716_);
v_val_4776_ = lean_ctor_get(v_a_4772_, 0);
lean_inc(v_val_4776_);
lean_dec_ref_known(v_a_4772_, 1);
v___x_4777_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__3));
v___y_4722_ = v_sysroot_4755_;
v___y_4723_ = v_whichLeanChecker_4763_;
v___y_4724_ = v_val_4776_;
v___y_4725_ = v_whichLean4Export_4760_;
v___y_4726_ = v_whichSandbox_4754_;
v___y_4727_ = v___x_4777_;
goto v___jp_4721_;
}
else
{
lean_object* v_val_4778_; lean_object* v___x_4779_; 
v_val_4778_ = lean_ctor_get(v_a_4772_, 0);
lean_inc(v_val_4778_);
lean_dec_ref_known(v_a_4772_, 1);
v___x_4779_ = l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels(v_lean_4716_);
v___y_4722_ = v_sysroot_4755_;
v___y_4723_ = v_whichLeanChecker_4763_;
v___y_4724_ = v_val_4778_;
v___y_4725_ = v_whichLean4Export_4760_;
v___y_4726_ = v_whichSandbox_4754_;
v___y_4727_ = v___x_4779_;
goto v___jp_4721_;
}
}
else
{
lean_object* v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4783_; lean_object* v___x_4784_; 
lean_dec(v_a_4772_);
lean_dec_ref(v_whichLeanChecker_4763_);
lean_dec_ref(v_whichLean4Export_4760_);
lean_dec_ref(v_sysroot_4755_);
lean_dec(v_whichSandbox_4754_);
lean_dec_ref(v_moduleStore_4719_);
lean_dec_ref(v_projectDir_4718_);
lean_dec_ref(v_lean_4716_);
v___x_4780_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_4781_ = lean_string_append(v___x_4780_, v_cmd_4713_);
v___x_4782_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__4));
v___x_4783_ = lean_string_append(v___x_4781_, v___x_4782_);
v___x_4784_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4783_);
lean_dec_ref(v___x_4783_);
if (lean_obj_tag(v___x_4784_) == 0)
{
lean_object* v_a_4785_; lean_object* v___x_4787_; uint8_t v_isShared_4788_; uint8_t v_isSharedCheck_4795_; 
v_a_4785_ = lean_ctor_get(v___x_4784_, 0);
v_isSharedCheck_4795_ = !lean_is_exclusive(v___x_4784_);
if (v_isSharedCheck_4795_ == 0)
{
v___x_4787_ = v___x_4784_;
v_isShared_4788_ = v_isSharedCheck_4795_;
goto v_resetjp_4786_;
}
else
{
lean_inc(v_a_4785_);
lean_dec(v___x_4784_);
v___x_4787_ = lean_box(0);
v_isShared_4788_ = v_isSharedCheck_4795_;
goto v_resetjp_4786_;
}
v_resetjp_4786_:
{
lean_object* v___x_4790_; 
if (v_isShared_4775_ == 0)
{
lean_ctor_set(v___x_4774_, 0, v_a_4785_);
v___x_4790_ = v___x_4774_;
goto v_reusejp_4789_;
}
else
{
lean_object* v_reuseFailAlloc_4794_; 
v_reuseFailAlloc_4794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4794_, 0, v_a_4785_);
v___x_4790_ = v_reuseFailAlloc_4794_;
goto v_reusejp_4789_;
}
v_reusejp_4789_:
{
lean_object* v___x_4792_; 
if (v_isShared_4788_ == 0)
{
lean_ctor_set(v___x_4787_, 0, v___x_4790_);
v___x_4792_ = v___x_4787_;
goto v_reusejp_4791_;
}
else
{
lean_object* v_reuseFailAlloc_4793_; 
v_reuseFailAlloc_4793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4793_, 0, v___x_4790_);
v___x_4792_ = v_reuseFailAlloc_4793_;
goto v_reusejp_4791_;
}
v_reusejp_4791_:
{
return v___x_4792_;
}
}
}
}
else
{
lean_object* v_a_4796_; lean_object* v___x_4798_; uint8_t v_isShared_4799_; uint8_t v_isSharedCheck_4803_; 
lean_del_object(v___x_4774_);
v_a_4796_ = lean_ctor_get(v___x_4784_, 0);
v_isSharedCheck_4803_ = !lean_is_exclusive(v___x_4784_);
if (v_isSharedCheck_4803_ == 0)
{
v___x_4798_ = v___x_4784_;
v_isShared_4799_ = v_isSharedCheck_4803_;
goto v_resetjp_4797_;
}
else
{
lean_inc(v_a_4796_);
lean_dec(v___x_4784_);
v___x_4798_ = lean_box(0);
v_isShared_4799_ = v_isSharedCheck_4803_;
goto v_resetjp_4797_;
}
v_resetjp_4797_:
{
lean_object* v___x_4801_; 
if (v_isShared_4799_ == 0)
{
v___x_4801_ = v___x_4798_;
goto v_reusejp_4800_;
}
else
{
lean_object* v_reuseFailAlloc_4802_; 
v_reuseFailAlloc_4802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4802_, 0, v_a_4796_);
v___x_4801_ = v_reuseFailAlloc_4802_;
goto v_reusejp_4800_;
}
v_reusejp_4800_:
{
return v___x_4801_;
}
}
}
}
}
}
else
{
lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; 
lean_dec(v_a_4766_);
lean_dec_ref(v_whichLeanChecker_4763_);
lean_dec_ref(v_whichLean4Export_4760_);
lean_dec_ref(v_sysroot_4755_);
lean_dec(v_whichSandbox_4754_);
lean_dec_ref(v_moduleStore_4719_);
lean_dec_ref(v_projectDir_4718_);
lean_dec_ref(v_lean_4716_);
v___x_4805_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_missingSandboxError___closed__0));
v___x_4806_ = lean_string_append(v___x_4805_, v_cmd_4713_);
v___x_4807_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_mkContext___closed__5));
v___x_4808_ = lean_string_append(v___x_4806_, v___x_4807_);
v___x_4809_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4808_);
lean_dec_ref(v___x_4808_);
if (lean_obj_tag(v___x_4809_) == 0)
{
lean_object* v_a_4810_; lean_object* v___x_4812_; uint8_t v_isShared_4813_; uint8_t v_isSharedCheck_4820_; 
v_a_4810_ = lean_ctor_get(v___x_4809_, 0);
v_isSharedCheck_4820_ = !lean_is_exclusive(v___x_4809_);
if (v_isSharedCheck_4820_ == 0)
{
v___x_4812_ = v___x_4809_;
v_isShared_4813_ = v_isSharedCheck_4820_;
goto v_resetjp_4811_;
}
else
{
lean_inc(v_a_4810_);
lean_dec(v___x_4809_);
v___x_4812_ = lean_box(0);
v_isShared_4813_ = v_isSharedCheck_4820_;
goto v_resetjp_4811_;
}
v_resetjp_4811_:
{
lean_object* v___x_4815_; 
if (v_isShared_4769_ == 0)
{
lean_ctor_set(v___x_4768_, 0, v_a_4810_);
v___x_4815_ = v___x_4768_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v_a_4810_);
v___x_4815_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
lean_object* v___x_4817_; 
if (v_isShared_4813_ == 0)
{
lean_ctor_set(v___x_4812_, 0, v___x_4815_);
v___x_4817_ = v___x_4812_;
goto v_reusejp_4816_;
}
else
{
lean_object* v_reuseFailAlloc_4818_; 
v_reuseFailAlloc_4818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4818_, 0, v___x_4815_);
v___x_4817_ = v_reuseFailAlloc_4818_;
goto v_reusejp_4816_;
}
v_reusejp_4816_:
{
return v___x_4817_;
}
}
}
}
else
{
lean_object* v_a_4821_; lean_object* v___x_4823_; uint8_t v_isShared_4824_; uint8_t v_isSharedCheck_4828_; 
lean_del_object(v___x_4768_);
v_a_4821_ = lean_ctor_get(v___x_4809_, 0);
v_isSharedCheck_4828_ = !lean_is_exclusive(v___x_4809_);
if (v_isSharedCheck_4828_ == 0)
{
v___x_4823_ = v___x_4809_;
v_isShared_4824_ = v_isSharedCheck_4828_;
goto v_resetjp_4822_;
}
else
{
lean_inc(v_a_4821_);
lean_dec(v___x_4809_);
v___x_4823_ = lean_box(0);
v_isShared_4824_ = v_isSharedCheck_4828_;
goto v_resetjp_4822_;
}
v_resetjp_4822_:
{
lean_object* v___x_4826_; 
if (v_isShared_4824_ == 0)
{
v___x_4826_ = v___x_4823_;
goto v_reusejp_4825_;
}
else
{
lean_object* v_reuseFailAlloc_4827_; 
v_reuseFailAlloc_4827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4827_, 0, v_a_4821_);
v___x_4826_ = v_reuseFailAlloc_4827_;
goto v_reusejp_4825_;
}
v_reusejp_4825_:
{
return v___x_4826_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_mkContext___boxed(lean_object* v_cmd_4905_, lean_object* v_paranoid_4906_, lean_object* v_inadvisablyNoSandbox_4907_, lean_object* v_lean_4908_, lean_object* v_lake_4909_, lean_object* v_projectDir_4910_, lean_object* v_moduleStore_4911_, lean_object* v_a_4912_){
_start:
{
uint8_t v_paranoid_boxed_4913_; uint8_t v_inadvisablyNoSandbox_boxed_4914_; lean_object* v_res_4915_; 
v_paranoid_boxed_4913_ = lean_unbox(v_paranoid_4906_);
v_inadvisablyNoSandbox_boxed_4914_ = lean_unbox(v_inadvisablyNoSandbox_4907_);
v_res_4915_ = l___private_Lake_CLI_Check_0__Lake_Check_mkContext(v_cmd_4905_, v_paranoid_boxed_4913_, v_inadvisablyNoSandbox_boxed_4914_, v_lean_4908_, v_lake_4909_, v_projectDir_4910_, v_moduleStore_4911_);
lean_dec_ref(v_lake_4909_);
lean_dec_ref(v_cmd_4905_);
return v_res_4915_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0(lean_object* v_init_4922_, lean_object* v_x_4923_){
_start:
{
lean_object* v_d_4926_; 
if (lean_obj_tag(v_x_4923_) == 0)
{
lean_object* v_k_4929_; lean_object* v_v_4930_; lean_object* v_l_4931_; lean_object* v_r_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; 
v_k_4929_ = lean_ctor_get(v_x_4923_, 1);
v_v_4930_ = lean_ctor_get(v_x_4923_, 2);
v_l_4931_ = lean_ctor_get(v_x_4923_, 3);
v_r_4932_ = lean_ctor_get(v_x_4923_, 4);
v___x_4933_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__14));
v___x_4934_ = lean_box(0);
v___x_4935_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0));
v___x_4936_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0(v_init_4922_, v_l_4931_);
if (lean_obj_tag(v___x_4936_) == 0)
{
lean_object* v_a_4937_; 
v_a_4937_ = lean_ctor_get(v___x_4936_, 0);
lean_inc(v_a_4937_);
lean_dec_ref_known(v___x_4936_, 1);
if (lean_obj_tag(v_a_4937_) == 0)
{
lean_object* v_a_4938_; 
v_a_4938_ = lean_ctor_get(v_a_4937_, 0);
lean_inc(v_a_4938_);
lean_dec_ref_known(v_a_4937_, 1);
v_d_4926_ = v_a_4938_;
goto v___jp_4925_;
}
else
{
lean_object* v___x_4940_; uint8_t v_isShared_4941_; uint8_t v_isSharedCheck_4975_; 
v_isSharedCheck_4975_ = !lean_is_exclusive(v_a_4937_);
if (v_isSharedCheck_4975_ == 0)
{
lean_object* v_unused_4976_; 
v_unused_4976_ = lean_ctor_get(v_a_4937_, 0);
lean_dec(v_unused_4976_);
v___x_4940_ = v_a_4937_;
v_isShared_4941_ = v_isSharedCheck_4975_;
goto v_resetjp_4939_;
}
else
{
lean_dec(v_a_4937_);
v___x_4940_ = lean_box(0);
v_isShared_4941_ = v_isSharedCheck_4975_;
goto v_resetjp_4939_;
}
v_resetjp_4939_:
{
lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v_a_4945_; lean_object* v___x_4947_; uint8_t v_isShared_4948_; uint8_t v_isSharedCheck_4974_; 
v___x_4942_ = lean_unsigned_to_nat(0u);
v___x_4943_ = lean_array_get_borrowed(v___x_4933_, v_v_4930_, v___x_4942_);
lean_inc(v___x_4943_);
v___x_4944_ = l___private_Lake_CLI_Check_0__Lake_Check_whichExe(v___x_4943_);
v_a_4945_ = lean_ctor_get(v___x_4944_, 0);
v_isSharedCheck_4974_ = !lean_is_exclusive(v___x_4944_);
if (v_isSharedCheck_4974_ == 0)
{
v___x_4947_ = v___x_4944_;
v_isShared_4948_ = v_isSharedCheck_4974_;
goto v_resetjp_4946_;
}
else
{
lean_inc(v_a_4945_);
lean_dec(v___x_4944_);
v___x_4947_ = lean_box(0);
v_isShared_4948_ = v_isSharedCheck_4974_;
goto v_resetjp_4946_;
}
v_resetjp_4946_:
{
if (lean_obj_tag(v_a_4945_) == 0)
{
lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; 
v___x_4949_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__1));
v___x_4950_ = lean_string_append(v___x_4949_, v_k_4929_);
v___x_4951_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__2));
v___x_4952_ = lean_string_append(v___x_4950_, v___x_4951_);
v___x_4953_ = lean_string_append(v___x_4952_, v___x_4943_);
v___x_4954_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__3));
v___x_4955_ = lean_string_append(v___x_4953_, v___x_4954_);
v___x_4956_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_4955_);
lean_dec_ref(v___x_4955_);
if (lean_obj_tag(v___x_4956_) == 0)
{
lean_object* v_a_4957_; lean_object* v___x_4959_; 
v_a_4957_ = lean_ctor_get(v___x_4956_, 0);
lean_inc(v_a_4957_);
lean_dec_ref_known(v___x_4956_, 1);
if (v_isShared_4948_ == 0)
{
lean_ctor_set(v___x_4947_, 0, v_a_4957_);
v___x_4959_ = v___x_4947_;
goto v_reusejp_4958_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v_a_4957_);
v___x_4959_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4958_;
}
v_reusejp_4958_:
{
lean_object* v___x_4961_; 
if (v_isShared_4941_ == 0)
{
lean_ctor_set(v___x_4940_, 0, v___x_4959_);
v___x_4961_ = v___x_4940_;
goto v_reusejp_4960_;
}
else
{
lean_object* v_reuseFailAlloc_4963_; 
v_reuseFailAlloc_4963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4963_, 0, v___x_4959_);
v___x_4961_ = v_reuseFailAlloc_4963_;
goto v_reusejp_4960_;
}
v_reusejp_4960_:
{
lean_object* v___x_4962_; 
v___x_4962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4962_, 0, v___x_4961_);
lean_ctor_set(v___x_4962_, 1, v___x_4934_);
v_d_4926_ = v___x_4962_;
goto v___jp_4925_;
}
}
}
else
{
lean_object* v_a_4965_; lean_object* v___x_4967_; uint8_t v_isShared_4968_; uint8_t v_isSharedCheck_4972_; 
lean_del_object(v___x_4947_);
lean_del_object(v___x_4940_);
v_a_4965_ = lean_ctor_get(v___x_4956_, 0);
v_isSharedCheck_4972_ = !lean_is_exclusive(v___x_4956_);
if (v_isSharedCheck_4972_ == 0)
{
v___x_4967_ = v___x_4956_;
v_isShared_4968_ = v_isSharedCheck_4972_;
goto v_resetjp_4966_;
}
else
{
lean_inc(v_a_4965_);
lean_dec(v___x_4956_);
v___x_4967_ = lean_box(0);
v_isShared_4968_ = v_isSharedCheck_4972_;
goto v_resetjp_4966_;
}
v_resetjp_4966_:
{
lean_object* v___x_4970_; 
if (v_isShared_4968_ == 0)
{
v___x_4970_ = v___x_4967_;
goto v_reusejp_4969_;
}
else
{
lean_object* v_reuseFailAlloc_4971_; 
v_reuseFailAlloc_4971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4971_, 0, v_a_4965_);
v___x_4970_ = v_reuseFailAlloc_4971_;
goto v_reusejp_4969_;
}
v_reusejp_4969_:
{
return v___x_4970_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_4945_, 1);
lean_del_object(v___x_4947_);
lean_del_object(v___x_4940_);
v_init_4922_ = v___x_4935_;
v_x_4923_ = v_r_4932_;
goto _start;
}
}
}
}
}
else
{
return v___x_4936_;
}
}
else
{
lean_object* v___x_4977_; lean_object* v___x_4978_; 
v___x_4977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4977_, 0, v_init_4922_);
v___x_4978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4978_, 0, v___x_4977_);
return v___x_4978_;
}
v___jp_4925_:
{
lean_object* v___x_4927_; lean_object* v___x_4928_; 
v___x_4927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4927_, 0, v_d_4926_);
v___x_4928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4928_, 0, v___x_4927_);
return v___x_4928_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___boxed(lean_object* v_init_4979_, lean_object* v_x_4980_, lean_object* v___y_4981_){
_start:
{
lean_object* v_res_4982_; 
v_res_4982_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0(v_init_4979_, v_x_4980_);
lean_dec(v_x_4980_);
return v_res_4982_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(lean_object* v_k_4983_, lean_object* v_v_4984_, lean_object* v_t_4985_){
_start:
{
if (lean_obj_tag(v_t_4985_) == 0)
{
lean_object* v_size_4986_; lean_object* v_k_4987_; lean_object* v_v_4988_; lean_object* v_l_4989_; lean_object* v_r_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_5270_; 
v_size_4986_ = lean_ctor_get(v_t_4985_, 0);
v_k_4987_ = lean_ctor_get(v_t_4985_, 1);
v_v_4988_ = lean_ctor_get(v_t_4985_, 2);
v_l_4989_ = lean_ctor_get(v_t_4985_, 3);
v_r_4990_ = lean_ctor_get(v_t_4985_, 4);
v_isSharedCheck_5270_ = !lean_is_exclusive(v_t_4985_);
if (v_isSharedCheck_5270_ == 0)
{
v___x_4992_ = v_t_4985_;
v_isShared_4993_ = v_isSharedCheck_5270_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_r_4990_);
lean_inc(v_l_4989_);
lean_inc(v_v_4988_);
lean_inc(v_k_4987_);
lean_inc(v_size_4986_);
lean_dec(v_t_4985_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_5270_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
uint8_t v___x_4994_; 
v___x_4994_ = lean_string_compare(v_k_4983_, v_k_4987_);
switch(v___x_4994_)
{
case 0:
{
lean_object* v_impl_4995_; lean_object* v___x_4996_; 
lean_dec(v_size_4986_);
v_impl_4995_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(v_k_4983_, v_v_4984_, v_l_4989_);
v___x_4996_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4990_) == 0)
{
lean_object* v_size_4997_; lean_object* v_size_4998_; lean_object* v_k_4999_; lean_object* v_v_5000_; lean_object* v_l_5001_; lean_object* v_r_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; uint8_t v___x_5005_; 
v_size_4997_ = lean_ctor_get(v_r_4990_, 0);
v_size_4998_ = lean_ctor_get(v_impl_4995_, 0);
v_k_4999_ = lean_ctor_get(v_impl_4995_, 1);
v_v_5000_ = lean_ctor_get(v_impl_4995_, 2);
v_l_5001_ = lean_ctor_get(v_impl_4995_, 3);
v_r_5002_ = lean_ctor_get(v_impl_4995_, 4);
lean_inc(v_r_5002_);
v___x_5003_ = lean_unsigned_to_nat(3u);
v___x_5004_ = lean_nat_mul(v___x_5003_, v_size_4997_);
v___x_5005_ = lean_nat_dec_lt(v___x_5004_, v_size_4998_);
lean_dec(v___x_5004_);
if (v___x_5005_ == 0)
{
lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5009_; 
lean_dec(v_r_5002_);
v___x_5006_ = lean_nat_add(v___x_4996_, v_size_4998_);
v___x_5007_ = lean_nat_add(v___x_5006_, v_size_4997_);
lean_dec(v___x_5006_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 3, v_impl_4995_);
lean_ctor_set(v___x_4992_, 0, v___x_5007_);
v___x_5009_ = v___x_4992_;
goto v_reusejp_5008_;
}
else
{
lean_object* v_reuseFailAlloc_5010_; 
v_reuseFailAlloc_5010_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5010_, 0, v___x_5007_);
lean_ctor_set(v_reuseFailAlloc_5010_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5010_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5010_, 3, v_impl_4995_);
lean_ctor_set(v_reuseFailAlloc_5010_, 4, v_r_4990_);
v___x_5009_ = v_reuseFailAlloc_5010_;
goto v_reusejp_5008_;
}
v_reusejp_5008_:
{
return v___x_5009_;
}
}
else
{
lean_object* v___x_5012_; uint8_t v_isShared_5013_; uint8_t v_isSharedCheck_5076_; 
lean_inc(v_l_5001_);
lean_inc(v_v_5000_);
lean_inc(v_k_4999_);
lean_inc(v_size_4998_);
v_isSharedCheck_5076_ = !lean_is_exclusive(v_impl_4995_);
if (v_isSharedCheck_5076_ == 0)
{
lean_object* v_unused_5077_; lean_object* v_unused_5078_; lean_object* v_unused_5079_; lean_object* v_unused_5080_; lean_object* v_unused_5081_; 
v_unused_5077_ = lean_ctor_get(v_impl_4995_, 4);
lean_dec(v_unused_5077_);
v_unused_5078_ = lean_ctor_get(v_impl_4995_, 3);
lean_dec(v_unused_5078_);
v_unused_5079_ = lean_ctor_get(v_impl_4995_, 2);
lean_dec(v_unused_5079_);
v_unused_5080_ = lean_ctor_get(v_impl_4995_, 1);
lean_dec(v_unused_5080_);
v_unused_5081_ = lean_ctor_get(v_impl_4995_, 0);
lean_dec(v_unused_5081_);
v___x_5012_ = v_impl_4995_;
v_isShared_5013_ = v_isSharedCheck_5076_;
goto v_resetjp_5011_;
}
else
{
lean_dec(v_impl_4995_);
v___x_5012_ = lean_box(0);
v_isShared_5013_ = v_isSharedCheck_5076_;
goto v_resetjp_5011_;
}
v_resetjp_5011_:
{
lean_object* v_size_5014_; lean_object* v_size_5015_; lean_object* v_k_5016_; lean_object* v_v_5017_; lean_object* v_l_5018_; lean_object* v_r_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; uint8_t v___x_5022_; 
v_size_5014_ = lean_ctor_get(v_l_5001_, 0);
v_size_5015_ = lean_ctor_get(v_r_5002_, 0);
v_k_5016_ = lean_ctor_get(v_r_5002_, 1);
v_v_5017_ = lean_ctor_get(v_r_5002_, 2);
v_l_5018_ = lean_ctor_get(v_r_5002_, 3);
v_r_5019_ = lean_ctor_get(v_r_5002_, 4);
v___x_5020_ = lean_unsigned_to_nat(2u);
v___x_5021_ = lean_nat_mul(v___x_5020_, v_size_5014_);
v___x_5022_ = lean_nat_dec_lt(v_size_5015_, v___x_5021_);
lean_dec(v___x_5021_);
if (v___x_5022_ == 0)
{
lean_object* v___x_5024_; uint8_t v_isShared_5025_; uint8_t v_isSharedCheck_5051_; 
lean_inc(v_r_5019_);
lean_inc(v_l_5018_);
lean_inc(v_v_5017_);
lean_inc(v_k_5016_);
v_isSharedCheck_5051_ = !lean_is_exclusive(v_r_5002_);
if (v_isSharedCheck_5051_ == 0)
{
lean_object* v_unused_5052_; lean_object* v_unused_5053_; lean_object* v_unused_5054_; lean_object* v_unused_5055_; lean_object* v_unused_5056_; 
v_unused_5052_ = lean_ctor_get(v_r_5002_, 4);
lean_dec(v_unused_5052_);
v_unused_5053_ = lean_ctor_get(v_r_5002_, 3);
lean_dec(v_unused_5053_);
v_unused_5054_ = lean_ctor_get(v_r_5002_, 2);
lean_dec(v_unused_5054_);
v_unused_5055_ = lean_ctor_get(v_r_5002_, 1);
lean_dec(v_unused_5055_);
v_unused_5056_ = lean_ctor_get(v_r_5002_, 0);
lean_dec(v_unused_5056_);
v___x_5024_ = v_r_5002_;
v_isShared_5025_ = v_isSharedCheck_5051_;
goto v_resetjp_5023_;
}
else
{
lean_dec(v_r_5002_);
v___x_5024_ = lean_box(0);
v_isShared_5025_ = v_isSharedCheck_5051_;
goto v_resetjp_5023_;
}
v_resetjp_5023_:
{
lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___y_5029_; lean_object* v___y_5030_; lean_object* v___y_5031_; lean_object* v___x_5039_; lean_object* v___y_5041_; 
v___x_5026_ = lean_nat_add(v___x_4996_, v_size_4998_);
lean_dec(v_size_4998_);
v___x_5027_ = lean_nat_add(v___x_5026_, v_size_4997_);
lean_dec(v___x_5026_);
v___x_5039_ = lean_nat_add(v___x_4996_, v_size_5014_);
if (lean_obj_tag(v_l_5018_) == 0)
{
lean_object* v_size_5049_; 
v_size_5049_ = lean_ctor_get(v_l_5018_, 0);
lean_inc(v_size_5049_);
v___y_5041_ = v_size_5049_;
goto v___jp_5040_;
}
else
{
lean_object* v___x_5050_; 
v___x_5050_ = lean_unsigned_to_nat(0u);
v___y_5041_ = v___x_5050_;
goto v___jp_5040_;
}
v___jp_5028_:
{
lean_object* v___x_5032_; lean_object* v___x_5034_; 
v___x_5032_ = lean_nat_add(v___y_5029_, v___y_5031_);
lean_dec(v___y_5031_);
lean_dec(v___y_5029_);
if (v_isShared_5025_ == 0)
{
lean_ctor_set(v___x_5024_, 4, v_r_4990_);
lean_ctor_set(v___x_5024_, 3, v_r_5019_);
lean_ctor_set(v___x_5024_, 2, v_v_4988_);
lean_ctor_set(v___x_5024_, 1, v_k_4987_);
lean_ctor_set(v___x_5024_, 0, v___x_5032_);
v___x_5034_ = v___x_5024_;
goto v_reusejp_5033_;
}
else
{
lean_object* v_reuseFailAlloc_5038_; 
v_reuseFailAlloc_5038_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5038_, 0, v___x_5032_);
lean_ctor_set(v_reuseFailAlloc_5038_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5038_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5038_, 3, v_r_5019_);
lean_ctor_set(v_reuseFailAlloc_5038_, 4, v_r_4990_);
v___x_5034_ = v_reuseFailAlloc_5038_;
goto v_reusejp_5033_;
}
v_reusejp_5033_:
{
lean_object* v___x_5036_; 
if (v_isShared_5013_ == 0)
{
lean_ctor_set(v___x_5012_, 4, v___x_5034_);
lean_ctor_set(v___x_5012_, 3, v___y_5030_);
lean_ctor_set(v___x_5012_, 2, v_v_5017_);
lean_ctor_set(v___x_5012_, 1, v_k_5016_);
lean_ctor_set(v___x_5012_, 0, v___x_5027_);
v___x_5036_ = v___x_5012_;
goto v_reusejp_5035_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v___x_5027_);
lean_ctor_set(v_reuseFailAlloc_5037_, 1, v_k_5016_);
lean_ctor_set(v_reuseFailAlloc_5037_, 2, v_v_5017_);
lean_ctor_set(v_reuseFailAlloc_5037_, 3, v___y_5030_);
lean_ctor_set(v_reuseFailAlloc_5037_, 4, v___x_5034_);
v___x_5036_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5035_;
}
v_reusejp_5035_:
{
return v___x_5036_;
}
}
}
v___jp_5040_:
{
lean_object* v___x_5042_; lean_object* v___x_5044_; 
v___x_5042_ = lean_nat_add(v___x_5039_, v___y_5041_);
lean_dec(v___y_5041_);
lean_dec(v___x_5039_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_l_5018_);
lean_ctor_set(v___x_4992_, 3, v_l_5001_);
lean_ctor_set(v___x_4992_, 2, v_v_5000_);
lean_ctor_set(v___x_4992_, 1, v_k_4999_);
lean_ctor_set(v___x_4992_, 0, v___x_5042_);
v___x_5044_ = v___x_4992_;
goto v_reusejp_5043_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v___x_5042_);
lean_ctor_set(v_reuseFailAlloc_5048_, 1, v_k_4999_);
lean_ctor_set(v_reuseFailAlloc_5048_, 2, v_v_5000_);
lean_ctor_set(v_reuseFailAlloc_5048_, 3, v_l_5001_);
lean_ctor_set(v_reuseFailAlloc_5048_, 4, v_l_5018_);
v___x_5044_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5043_;
}
v_reusejp_5043_:
{
lean_object* v___x_5045_; 
v___x_5045_ = lean_nat_add(v___x_4996_, v_size_4997_);
if (lean_obj_tag(v_r_5019_) == 0)
{
lean_object* v_size_5046_; 
v_size_5046_ = lean_ctor_get(v_r_5019_, 0);
lean_inc(v_size_5046_);
v___y_5029_ = v___x_5045_;
v___y_5030_ = v___x_5044_;
v___y_5031_ = v_size_5046_;
goto v___jp_5028_;
}
else
{
lean_object* v___x_5047_; 
v___x_5047_ = lean_unsigned_to_nat(0u);
v___y_5029_ = v___x_5045_;
v___y_5030_ = v___x_5044_;
v___y_5031_ = v___x_5047_;
goto v___jp_5028_;
}
}
}
}
}
else
{
lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5062_; 
lean_del_object(v___x_4992_);
v___x_5057_ = lean_nat_add(v___x_4996_, v_size_4998_);
lean_dec(v_size_4998_);
v___x_5058_ = lean_nat_add(v___x_5057_, v_size_4997_);
lean_dec(v___x_5057_);
v___x_5059_ = lean_nat_add(v___x_4996_, v_size_4997_);
v___x_5060_ = lean_nat_add(v___x_5059_, v_size_5015_);
lean_dec(v___x_5059_);
lean_inc_ref(v_r_4990_);
if (v_isShared_5013_ == 0)
{
lean_ctor_set(v___x_5012_, 4, v_r_4990_);
lean_ctor_set(v___x_5012_, 3, v_r_5002_);
lean_ctor_set(v___x_5012_, 2, v_v_4988_);
lean_ctor_set(v___x_5012_, 1, v_k_4987_);
lean_ctor_set(v___x_5012_, 0, v___x_5060_);
v___x_5062_ = v___x_5012_;
goto v_reusejp_5061_;
}
else
{
lean_object* v_reuseFailAlloc_5075_; 
v_reuseFailAlloc_5075_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5075_, 0, v___x_5060_);
lean_ctor_set(v_reuseFailAlloc_5075_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5075_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5075_, 3, v_r_5002_);
lean_ctor_set(v_reuseFailAlloc_5075_, 4, v_r_4990_);
v___x_5062_ = v_reuseFailAlloc_5075_;
goto v_reusejp_5061_;
}
v_reusejp_5061_:
{
lean_object* v___x_5064_; uint8_t v_isShared_5065_; uint8_t v_isSharedCheck_5069_; 
v_isSharedCheck_5069_ = !lean_is_exclusive(v_r_4990_);
if (v_isSharedCheck_5069_ == 0)
{
lean_object* v_unused_5070_; lean_object* v_unused_5071_; lean_object* v_unused_5072_; lean_object* v_unused_5073_; lean_object* v_unused_5074_; 
v_unused_5070_ = lean_ctor_get(v_r_4990_, 4);
lean_dec(v_unused_5070_);
v_unused_5071_ = lean_ctor_get(v_r_4990_, 3);
lean_dec(v_unused_5071_);
v_unused_5072_ = lean_ctor_get(v_r_4990_, 2);
lean_dec(v_unused_5072_);
v_unused_5073_ = lean_ctor_get(v_r_4990_, 1);
lean_dec(v_unused_5073_);
v_unused_5074_ = lean_ctor_get(v_r_4990_, 0);
lean_dec(v_unused_5074_);
v___x_5064_ = v_r_4990_;
v_isShared_5065_ = v_isSharedCheck_5069_;
goto v_resetjp_5063_;
}
else
{
lean_dec(v_r_4990_);
v___x_5064_ = lean_box(0);
v_isShared_5065_ = v_isSharedCheck_5069_;
goto v_resetjp_5063_;
}
v_resetjp_5063_:
{
lean_object* v___x_5067_; 
if (v_isShared_5065_ == 0)
{
lean_ctor_set(v___x_5064_, 4, v___x_5062_);
lean_ctor_set(v___x_5064_, 3, v_l_5001_);
lean_ctor_set(v___x_5064_, 2, v_v_5000_);
lean_ctor_set(v___x_5064_, 1, v_k_4999_);
lean_ctor_set(v___x_5064_, 0, v___x_5058_);
v___x_5067_ = v___x_5064_;
goto v_reusejp_5066_;
}
else
{
lean_object* v_reuseFailAlloc_5068_; 
v_reuseFailAlloc_5068_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5068_, 0, v___x_5058_);
lean_ctor_set(v_reuseFailAlloc_5068_, 1, v_k_4999_);
lean_ctor_set(v_reuseFailAlloc_5068_, 2, v_v_5000_);
lean_ctor_set(v_reuseFailAlloc_5068_, 3, v_l_5001_);
lean_ctor_set(v_reuseFailAlloc_5068_, 4, v___x_5062_);
v___x_5067_ = v_reuseFailAlloc_5068_;
goto v_reusejp_5066_;
}
v_reusejp_5066_:
{
return v___x_5067_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5082_; 
v_l_5082_ = lean_ctor_get(v_impl_4995_, 3);
if (lean_obj_tag(v_l_5082_) == 0)
{
lean_object* v_r_5083_; lean_object* v_k_5084_; lean_object* v_v_5085_; lean_object* v___x_5087_; uint8_t v_isShared_5088_; uint8_t v_isSharedCheck_5096_; 
lean_inc_ref(v_l_5082_);
v_r_5083_ = lean_ctor_get(v_impl_4995_, 4);
v_k_5084_ = lean_ctor_get(v_impl_4995_, 1);
v_v_5085_ = lean_ctor_get(v_impl_4995_, 2);
v_isSharedCheck_5096_ = !lean_is_exclusive(v_impl_4995_);
if (v_isSharedCheck_5096_ == 0)
{
lean_object* v_unused_5097_; lean_object* v_unused_5098_; 
v_unused_5097_ = lean_ctor_get(v_impl_4995_, 3);
lean_dec(v_unused_5097_);
v_unused_5098_ = lean_ctor_get(v_impl_4995_, 0);
lean_dec(v_unused_5098_);
v___x_5087_ = v_impl_4995_;
v_isShared_5088_ = v_isSharedCheck_5096_;
goto v_resetjp_5086_;
}
else
{
lean_inc(v_r_5083_);
lean_inc(v_v_5085_);
lean_inc(v_k_5084_);
lean_dec(v_impl_4995_);
v___x_5087_ = lean_box(0);
v_isShared_5088_ = v_isSharedCheck_5096_;
goto v_resetjp_5086_;
}
v_resetjp_5086_:
{
lean_object* v___x_5089_; lean_object* v___x_5091_; 
v___x_5089_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_5083_);
if (v_isShared_5088_ == 0)
{
lean_ctor_set(v___x_5087_, 3, v_r_5083_);
lean_ctor_set(v___x_5087_, 2, v_v_4988_);
lean_ctor_set(v___x_5087_, 1, v_k_4987_);
lean_ctor_set(v___x_5087_, 0, v___x_4996_);
v___x_5091_ = v___x_5087_;
goto v_reusejp_5090_;
}
else
{
lean_object* v_reuseFailAlloc_5095_; 
v_reuseFailAlloc_5095_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5095_, 0, v___x_4996_);
lean_ctor_set(v_reuseFailAlloc_5095_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5095_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5095_, 3, v_r_5083_);
lean_ctor_set(v_reuseFailAlloc_5095_, 4, v_r_5083_);
v___x_5091_ = v_reuseFailAlloc_5095_;
goto v_reusejp_5090_;
}
v_reusejp_5090_:
{
lean_object* v___x_5093_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v___x_5091_);
lean_ctor_set(v___x_4992_, 3, v_l_5082_);
lean_ctor_set(v___x_4992_, 2, v_v_5085_);
lean_ctor_set(v___x_4992_, 1, v_k_5084_);
lean_ctor_set(v___x_4992_, 0, v___x_5089_);
v___x_5093_ = v___x_4992_;
goto v_reusejp_5092_;
}
else
{
lean_object* v_reuseFailAlloc_5094_; 
v_reuseFailAlloc_5094_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5094_, 0, v___x_5089_);
lean_ctor_set(v_reuseFailAlloc_5094_, 1, v_k_5084_);
lean_ctor_set(v_reuseFailAlloc_5094_, 2, v_v_5085_);
lean_ctor_set(v_reuseFailAlloc_5094_, 3, v_l_5082_);
lean_ctor_set(v_reuseFailAlloc_5094_, 4, v___x_5091_);
v___x_5093_ = v_reuseFailAlloc_5094_;
goto v_reusejp_5092_;
}
v_reusejp_5092_:
{
return v___x_5093_;
}
}
}
}
else
{
lean_object* v_r_5099_; 
v_r_5099_ = lean_ctor_get(v_impl_4995_, 4);
lean_inc(v_r_5099_);
if (lean_obj_tag(v_r_5099_) == 0)
{
lean_object* v_k_5100_; lean_object* v_v_5101_; lean_object* v___x_5103_; uint8_t v_isShared_5104_; uint8_t v_isSharedCheck_5124_; 
lean_inc(v_l_5082_);
v_k_5100_ = lean_ctor_get(v_impl_4995_, 1);
v_v_5101_ = lean_ctor_get(v_impl_4995_, 2);
v_isSharedCheck_5124_ = !lean_is_exclusive(v_impl_4995_);
if (v_isSharedCheck_5124_ == 0)
{
lean_object* v_unused_5125_; lean_object* v_unused_5126_; lean_object* v_unused_5127_; 
v_unused_5125_ = lean_ctor_get(v_impl_4995_, 4);
lean_dec(v_unused_5125_);
v_unused_5126_ = lean_ctor_get(v_impl_4995_, 3);
lean_dec(v_unused_5126_);
v_unused_5127_ = lean_ctor_get(v_impl_4995_, 0);
lean_dec(v_unused_5127_);
v___x_5103_ = v_impl_4995_;
v_isShared_5104_ = v_isSharedCheck_5124_;
goto v_resetjp_5102_;
}
else
{
lean_inc(v_v_5101_);
lean_inc(v_k_5100_);
lean_dec(v_impl_4995_);
v___x_5103_ = lean_box(0);
v_isShared_5104_ = v_isSharedCheck_5124_;
goto v_resetjp_5102_;
}
v_resetjp_5102_:
{
lean_object* v_k_5105_; lean_object* v_v_5106_; lean_object* v___x_5108_; uint8_t v_isShared_5109_; uint8_t v_isSharedCheck_5120_; 
v_k_5105_ = lean_ctor_get(v_r_5099_, 1);
v_v_5106_ = lean_ctor_get(v_r_5099_, 2);
v_isSharedCheck_5120_ = !lean_is_exclusive(v_r_5099_);
if (v_isSharedCheck_5120_ == 0)
{
lean_object* v_unused_5121_; lean_object* v_unused_5122_; lean_object* v_unused_5123_; 
v_unused_5121_ = lean_ctor_get(v_r_5099_, 4);
lean_dec(v_unused_5121_);
v_unused_5122_ = lean_ctor_get(v_r_5099_, 3);
lean_dec(v_unused_5122_);
v_unused_5123_ = lean_ctor_get(v_r_5099_, 0);
lean_dec(v_unused_5123_);
v___x_5108_ = v_r_5099_;
v_isShared_5109_ = v_isSharedCheck_5120_;
goto v_resetjp_5107_;
}
else
{
lean_inc(v_v_5106_);
lean_inc(v_k_5105_);
lean_dec(v_r_5099_);
v___x_5108_ = lean_box(0);
v_isShared_5109_ = v_isSharedCheck_5120_;
goto v_resetjp_5107_;
}
v_resetjp_5107_:
{
lean_object* v___x_5110_; lean_object* v___x_5112_; 
v___x_5110_ = lean_unsigned_to_nat(3u);
if (v_isShared_5109_ == 0)
{
lean_ctor_set(v___x_5108_, 4, v_l_5082_);
lean_ctor_set(v___x_5108_, 3, v_l_5082_);
lean_ctor_set(v___x_5108_, 2, v_v_5101_);
lean_ctor_set(v___x_5108_, 1, v_k_5100_);
lean_ctor_set(v___x_5108_, 0, v___x_4996_);
v___x_5112_ = v___x_5108_;
goto v_reusejp_5111_;
}
else
{
lean_object* v_reuseFailAlloc_5119_; 
v_reuseFailAlloc_5119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5119_, 0, v___x_4996_);
lean_ctor_set(v_reuseFailAlloc_5119_, 1, v_k_5100_);
lean_ctor_set(v_reuseFailAlloc_5119_, 2, v_v_5101_);
lean_ctor_set(v_reuseFailAlloc_5119_, 3, v_l_5082_);
lean_ctor_set(v_reuseFailAlloc_5119_, 4, v_l_5082_);
v___x_5112_ = v_reuseFailAlloc_5119_;
goto v_reusejp_5111_;
}
v_reusejp_5111_:
{
lean_object* v___x_5114_; 
if (v_isShared_5104_ == 0)
{
lean_ctor_set(v___x_5103_, 4, v_l_5082_);
lean_ctor_set(v___x_5103_, 2, v_v_4988_);
lean_ctor_set(v___x_5103_, 1, v_k_4987_);
lean_ctor_set(v___x_5103_, 0, v___x_4996_);
v___x_5114_ = v___x_5103_;
goto v_reusejp_5113_;
}
else
{
lean_object* v_reuseFailAlloc_5118_; 
v_reuseFailAlloc_5118_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5118_, 0, v___x_4996_);
lean_ctor_set(v_reuseFailAlloc_5118_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5118_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5118_, 3, v_l_5082_);
lean_ctor_set(v_reuseFailAlloc_5118_, 4, v_l_5082_);
v___x_5114_ = v_reuseFailAlloc_5118_;
goto v_reusejp_5113_;
}
v_reusejp_5113_:
{
lean_object* v___x_5116_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v___x_5114_);
lean_ctor_set(v___x_4992_, 3, v___x_5112_);
lean_ctor_set(v___x_4992_, 2, v_v_5106_);
lean_ctor_set(v___x_4992_, 1, v_k_5105_);
lean_ctor_set(v___x_4992_, 0, v___x_5110_);
v___x_5116_ = v___x_4992_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v___x_5110_);
lean_ctor_set(v_reuseFailAlloc_5117_, 1, v_k_5105_);
lean_ctor_set(v_reuseFailAlloc_5117_, 2, v_v_5106_);
lean_ctor_set(v_reuseFailAlloc_5117_, 3, v___x_5112_);
lean_ctor_set(v_reuseFailAlloc_5117_, 4, v___x_5114_);
v___x_5116_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
return v___x_5116_;
}
}
}
}
}
}
else
{
lean_object* v___x_5128_; lean_object* v___x_5130_; 
v___x_5128_ = lean_unsigned_to_nat(2u);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_r_5099_);
lean_ctor_set(v___x_4992_, 3, v_impl_4995_);
lean_ctor_set(v___x_4992_, 0, v___x_5128_);
v___x_5130_ = v___x_4992_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v___x_5128_);
lean_ctor_set(v_reuseFailAlloc_5131_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5131_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5131_, 3, v_impl_4995_);
lean_ctor_set(v_reuseFailAlloc_5131_, 4, v_r_5099_);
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
}
case 1:
{
lean_object* v___x_5133_; 
lean_dec(v_v_4988_);
lean_dec(v_k_4987_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 2, v_v_4984_);
lean_ctor_set(v___x_4992_, 1, v_k_4983_);
v___x_5133_ = v___x_4992_;
goto v_reusejp_5132_;
}
else
{
lean_object* v_reuseFailAlloc_5134_; 
v_reuseFailAlloc_5134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5134_, 0, v_size_4986_);
lean_ctor_set(v_reuseFailAlloc_5134_, 1, v_k_4983_);
lean_ctor_set(v_reuseFailAlloc_5134_, 2, v_v_4984_);
lean_ctor_set(v_reuseFailAlloc_5134_, 3, v_l_4989_);
lean_ctor_set(v_reuseFailAlloc_5134_, 4, v_r_4990_);
v___x_5133_ = v_reuseFailAlloc_5134_;
goto v_reusejp_5132_;
}
v_reusejp_5132_:
{
return v___x_5133_;
}
}
default: 
{
lean_object* v_impl_5135_; lean_object* v___x_5136_; 
lean_dec(v_size_4986_);
v_impl_5135_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(v_k_4983_, v_v_4984_, v_r_4990_);
v___x_5136_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4989_) == 0)
{
lean_object* v_size_5137_; lean_object* v_size_5138_; lean_object* v_k_5139_; lean_object* v_v_5140_; lean_object* v_l_5141_; lean_object* v_r_5142_; lean_object* v___x_5143_; lean_object* v___x_5144_; uint8_t v___x_5145_; 
v_size_5137_ = lean_ctor_get(v_l_4989_, 0);
v_size_5138_ = lean_ctor_get(v_impl_5135_, 0);
v_k_5139_ = lean_ctor_get(v_impl_5135_, 1);
v_v_5140_ = lean_ctor_get(v_impl_5135_, 2);
v_l_5141_ = lean_ctor_get(v_impl_5135_, 3);
lean_inc(v_l_5141_);
v_r_5142_ = lean_ctor_get(v_impl_5135_, 4);
v___x_5143_ = lean_unsigned_to_nat(3u);
v___x_5144_ = lean_nat_mul(v___x_5143_, v_size_5137_);
v___x_5145_ = lean_nat_dec_lt(v___x_5144_, v_size_5138_);
lean_dec(v___x_5144_);
if (v___x_5145_ == 0)
{
lean_object* v___x_5146_; lean_object* v___x_5147_; lean_object* v___x_5149_; 
lean_dec(v_l_5141_);
v___x_5146_ = lean_nat_add(v___x_5136_, v_size_5137_);
v___x_5147_ = lean_nat_add(v___x_5146_, v_size_5138_);
lean_dec(v___x_5146_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_impl_5135_);
lean_ctor_set(v___x_4992_, 0, v___x_5147_);
v___x_5149_ = v___x_4992_;
goto v_reusejp_5148_;
}
else
{
lean_object* v_reuseFailAlloc_5150_; 
v_reuseFailAlloc_5150_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5150_, 0, v___x_5147_);
lean_ctor_set(v_reuseFailAlloc_5150_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5150_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5150_, 3, v_l_4989_);
lean_ctor_set(v_reuseFailAlloc_5150_, 4, v_impl_5135_);
v___x_5149_ = v_reuseFailAlloc_5150_;
goto v_reusejp_5148_;
}
v_reusejp_5148_:
{
return v___x_5149_;
}
}
else
{
lean_object* v___x_5152_; uint8_t v_isShared_5153_; uint8_t v_isSharedCheck_5214_; 
lean_inc(v_r_5142_);
lean_inc(v_v_5140_);
lean_inc(v_k_5139_);
lean_inc(v_size_5138_);
v_isSharedCheck_5214_ = !lean_is_exclusive(v_impl_5135_);
if (v_isSharedCheck_5214_ == 0)
{
lean_object* v_unused_5215_; lean_object* v_unused_5216_; lean_object* v_unused_5217_; lean_object* v_unused_5218_; lean_object* v_unused_5219_; 
v_unused_5215_ = lean_ctor_get(v_impl_5135_, 4);
lean_dec(v_unused_5215_);
v_unused_5216_ = lean_ctor_get(v_impl_5135_, 3);
lean_dec(v_unused_5216_);
v_unused_5217_ = lean_ctor_get(v_impl_5135_, 2);
lean_dec(v_unused_5217_);
v_unused_5218_ = lean_ctor_get(v_impl_5135_, 1);
lean_dec(v_unused_5218_);
v_unused_5219_ = lean_ctor_get(v_impl_5135_, 0);
lean_dec(v_unused_5219_);
v___x_5152_ = v_impl_5135_;
v_isShared_5153_ = v_isSharedCheck_5214_;
goto v_resetjp_5151_;
}
else
{
lean_dec(v_impl_5135_);
v___x_5152_ = lean_box(0);
v_isShared_5153_ = v_isSharedCheck_5214_;
goto v_resetjp_5151_;
}
v_resetjp_5151_:
{
lean_object* v_size_5154_; lean_object* v_k_5155_; lean_object* v_v_5156_; lean_object* v_l_5157_; lean_object* v_r_5158_; lean_object* v_size_5159_; lean_object* v___x_5160_; lean_object* v___x_5161_; uint8_t v___x_5162_; 
v_size_5154_ = lean_ctor_get(v_l_5141_, 0);
v_k_5155_ = lean_ctor_get(v_l_5141_, 1);
v_v_5156_ = lean_ctor_get(v_l_5141_, 2);
v_l_5157_ = lean_ctor_get(v_l_5141_, 3);
v_r_5158_ = lean_ctor_get(v_l_5141_, 4);
v_size_5159_ = lean_ctor_get(v_r_5142_, 0);
v___x_5160_ = lean_unsigned_to_nat(2u);
v___x_5161_ = lean_nat_mul(v___x_5160_, v_size_5159_);
v___x_5162_ = lean_nat_dec_lt(v_size_5154_, v___x_5161_);
lean_dec(v___x_5161_);
if (v___x_5162_ == 0)
{
lean_object* v___x_5164_; uint8_t v_isShared_5165_; uint8_t v_isSharedCheck_5190_; 
lean_inc(v_r_5158_);
lean_inc(v_l_5157_);
lean_inc(v_v_5156_);
lean_inc(v_k_5155_);
v_isSharedCheck_5190_ = !lean_is_exclusive(v_l_5141_);
if (v_isSharedCheck_5190_ == 0)
{
lean_object* v_unused_5191_; lean_object* v_unused_5192_; lean_object* v_unused_5193_; lean_object* v_unused_5194_; lean_object* v_unused_5195_; 
v_unused_5191_ = lean_ctor_get(v_l_5141_, 4);
lean_dec(v_unused_5191_);
v_unused_5192_ = lean_ctor_get(v_l_5141_, 3);
lean_dec(v_unused_5192_);
v_unused_5193_ = lean_ctor_get(v_l_5141_, 2);
lean_dec(v_unused_5193_);
v_unused_5194_ = lean_ctor_get(v_l_5141_, 1);
lean_dec(v_unused_5194_);
v_unused_5195_ = lean_ctor_get(v_l_5141_, 0);
lean_dec(v_unused_5195_);
v___x_5164_ = v_l_5141_;
v_isShared_5165_ = v_isSharedCheck_5190_;
goto v_resetjp_5163_;
}
else
{
lean_dec(v_l_5141_);
v___x_5164_ = lean_box(0);
v_isShared_5165_ = v_isSharedCheck_5190_;
goto v_resetjp_5163_;
}
v_resetjp_5163_:
{
lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___y_5169_; lean_object* v___y_5170_; lean_object* v___y_5171_; lean_object* v___y_5180_; 
v___x_5166_ = lean_nat_add(v___x_5136_, v_size_5137_);
v___x_5167_ = lean_nat_add(v___x_5166_, v_size_5138_);
lean_dec(v_size_5138_);
if (lean_obj_tag(v_l_5157_) == 0)
{
lean_object* v_size_5188_; 
v_size_5188_ = lean_ctor_get(v_l_5157_, 0);
lean_inc(v_size_5188_);
v___y_5180_ = v_size_5188_;
goto v___jp_5179_;
}
else
{
lean_object* v___x_5189_; 
v___x_5189_ = lean_unsigned_to_nat(0u);
v___y_5180_ = v___x_5189_;
goto v___jp_5179_;
}
v___jp_5168_:
{
lean_object* v___x_5172_; lean_object* v___x_5174_; 
v___x_5172_ = lean_nat_add(v___y_5169_, v___y_5171_);
lean_dec(v___y_5171_);
lean_dec(v___y_5169_);
if (v_isShared_5165_ == 0)
{
lean_ctor_set(v___x_5164_, 4, v_r_5142_);
lean_ctor_set(v___x_5164_, 3, v_r_5158_);
lean_ctor_set(v___x_5164_, 2, v_v_5140_);
lean_ctor_set(v___x_5164_, 1, v_k_5139_);
lean_ctor_set(v___x_5164_, 0, v___x_5172_);
v___x_5174_ = v___x_5164_;
goto v_reusejp_5173_;
}
else
{
lean_object* v_reuseFailAlloc_5178_; 
v_reuseFailAlloc_5178_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5178_, 0, v___x_5172_);
lean_ctor_set(v_reuseFailAlloc_5178_, 1, v_k_5139_);
lean_ctor_set(v_reuseFailAlloc_5178_, 2, v_v_5140_);
lean_ctor_set(v_reuseFailAlloc_5178_, 3, v_r_5158_);
lean_ctor_set(v_reuseFailAlloc_5178_, 4, v_r_5142_);
v___x_5174_ = v_reuseFailAlloc_5178_;
goto v_reusejp_5173_;
}
v_reusejp_5173_:
{
lean_object* v___x_5176_; 
if (v_isShared_5153_ == 0)
{
lean_ctor_set(v___x_5152_, 4, v___x_5174_);
lean_ctor_set(v___x_5152_, 3, v___y_5170_);
lean_ctor_set(v___x_5152_, 2, v_v_5156_);
lean_ctor_set(v___x_5152_, 1, v_k_5155_);
lean_ctor_set(v___x_5152_, 0, v___x_5167_);
v___x_5176_ = v___x_5152_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5177_; 
v_reuseFailAlloc_5177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5177_, 0, v___x_5167_);
lean_ctor_set(v_reuseFailAlloc_5177_, 1, v_k_5155_);
lean_ctor_set(v_reuseFailAlloc_5177_, 2, v_v_5156_);
lean_ctor_set(v_reuseFailAlloc_5177_, 3, v___y_5170_);
lean_ctor_set(v_reuseFailAlloc_5177_, 4, v___x_5174_);
v___x_5176_ = v_reuseFailAlloc_5177_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
return v___x_5176_;
}
}
}
v___jp_5179_:
{
lean_object* v___x_5181_; lean_object* v___x_5183_; 
v___x_5181_ = lean_nat_add(v___x_5166_, v___y_5180_);
lean_dec(v___y_5180_);
lean_dec(v___x_5166_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_l_5157_);
lean_ctor_set(v___x_4992_, 0, v___x_5181_);
v___x_5183_ = v___x_4992_;
goto v_reusejp_5182_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v___x_5181_);
lean_ctor_set(v_reuseFailAlloc_5187_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5187_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5187_, 3, v_l_4989_);
lean_ctor_set(v_reuseFailAlloc_5187_, 4, v_l_5157_);
v___x_5183_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5182_;
}
v_reusejp_5182_:
{
lean_object* v___x_5184_; 
v___x_5184_ = lean_nat_add(v___x_5136_, v_size_5159_);
if (lean_obj_tag(v_r_5158_) == 0)
{
lean_object* v_size_5185_; 
v_size_5185_ = lean_ctor_get(v_r_5158_, 0);
lean_inc(v_size_5185_);
v___y_5169_ = v___x_5184_;
v___y_5170_ = v___x_5183_;
v___y_5171_ = v_size_5185_;
goto v___jp_5168_;
}
else
{
lean_object* v___x_5186_; 
v___x_5186_ = lean_unsigned_to_nat(0u);
v___y_5169_ = v___x_5184_;
v___y_5170_ = v___x_5183_;
v___y_5171_ = v___x_5186_;
goto v___jp_5168_;
}
}
}
}
}
else
{
lean_object* v___x_5196_; lean_object* v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5200_; 
lean_del_object(v___x_4992_);
v___x_5196_ = lean_nat_add(v___x_5136_, v_size_5137_);
v___x_5197_ = lean_nat_add(v___x_5196_, v_size_5138_);
lean_dec(v_size_5138_);
v___x_5198_ = lean_nat_add(v___x_5196_, v_size_5154_);
lean_dec(v___x_5196_);
lean_inc_ref(v_l_4989_);
if (v_isShared_5153_ == 0)
{
lean_ctor_set(v___x_5152_, 4, v_l_5141_);
lean_ctor_set(v___x_5152_, 3, v_l_4989_);
lean_ctor_set(v___x_5152_, 2, v_v_4988_);
lean_ctor_set(v___x_5152_, 1, v_k_4987_);
lean_ctor_set(v___x_5152_, 0, v___x_5198_);
v___x_5200_ = v___x_5152_;
goto v_reusejp_5199_;
}
else
{
lean_object* v_reuseFailAlloc_5213_; 
v_reuseFailAlloc_5213_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5213_, 0, v___x_5198_);
lean_ctor_set(v_reuseFailAlloc_5213_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5213_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5213_, 3, v_l_4989_);
lean_ctor_set(v_reuseFailAlloc_5213_, 4, v_l_5141_);
v___x_5200_ = v_reuseFailAlloc_5213_;
goto v_reusejp_5199_;
}
v_reusejp_5199_:
{
lean_object* v___x_5202_; uint8_t v_isShared_5203_; uint8_t v_isSharedCheck_5207_; 
v_isSharedCheck_5207_ = !lean_is_exclusive(v_l_4989_);
if (v_isSharedCheck_5207_ == 0)
{
lean_object* v_unused_5208_; lean_object* v_unused_5209_; lean_object* v_unused_5210_; lean_object* v_unused_5211_; lean_object* v_unused_5212_; 
v_unused_5208_ = lean_ctor_get(v_l_4989_, 4);
lean_dec(v_unused_5208_);
v_unused_5209_ = lean_ctor_get(v_l_4989_, 3);
lean_dec(v_unused_5209_);
v_unused_5210_ = lean_ctor_get(v_l_4989_, 2);
lean_dec(v_unused_5210_);
v_unused_5211_ = lean_ctor_get(v_l_4989_, 1);
lean_dec(v_unused_5211_);
v_unused_5212_ = lean_ctor_get(v_l_4989_, 0);
lean_dec(v_unused_5212_);
v___x_5202_ = v_l_4989_;
v_isShared_5203_ = v_isSharedCheck_5207_;
goto v_resetjp_5201_;
}
else
{
lean_dec(v_l_4989_);
v___x_5202_ = lean_box(0);
v_isShared_5203_ = v_isSharedCheck_5207_;
goto v_resetjp_5201_;
}
v_resetjp_5201_:
{
lean_object* v___x_5205_; 
if (v_isShared_5203_ == 0)
{
lean_ctor_set(v___x_5202_, 4, v_r_5142_);
lean_ctor_set(v___x_5202_, 3, v___x_5200_);
lean_ctor_set(v___x_5202_, 2, v_v_5140_);
lean_ctor_set(v___x_5202_, 1, v_k_5139_);
lean_ctor_set(v___x_5202_, 0, v___x_5197_);
v___x_5205_ = v___x_5202_;
goto v_reusejp_5204_;
}
else
{
lean_object* v_reuseFailAlloc_5206_; 
v_reuseFailAlloc_5206_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5206_, 0, v___x_5197_);
lean_ctor_set(v_reuseFailAlloc_5206_, 1, v_k_5139_);
lean_ctor_set(v_reuseFailAlloc_5206_, 2, v_v_5140_);
lean_ctor_set(v_reuseFailAlloc_5206_, 3, v___x_5200_);
lean_ctor_set(v_reuseFailAlloc_5206_, 4, v_r_5142_);
v___x_5205_ = v_reuseFailAlloc_5206_;
goto v_reusejp_5204_;
}
v_reusejp_5204_:
{
return v___x_5205_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5220_; 
v_l_5220_ = lean_ctor_get(v_impl_5135_, 3);
lean_inc(v_l_5220_);
if (lean_obj_tag(v_l_5220_) == 0)
{
lean_object* v_r_5221_; lean_object* v_k_5222_; lean_object* v_v_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5246_; 
v_r_5221_ = lean_ctor_get(v_impl_5135_, 4);
v_k_5222_ = lean_ctor_get(v_impl_5135_, 1);
v_v_5223_ = lean_ctor_get(v_impl_5135_, 2);
v_isSharedCheck_5246_ = !lean_is_exclusive(v_impl_5135_);
if (v_isSharedCheck_5246_ == 0)
{
lean_object* v_unused_5247_; lean_object* v_unused_5248_; 
v_unused_5247_ = lean_ctor_get(v_impl_5135_, 3);
lean_dec(v_unused_5247_);
v_unused_5248_ = lean_ctor_get(v_impl_5135_, 0);
lean_dec(v_unused_5248_);
v___x_5225_ = v_impl_5135_;
v_isShared_5226_ = v_isSharedCheck_5246_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_r_5221_);
lean_inc(v_v_5223_);
lean_inc(v_k_5222_);
lean_dec(v_impl_5135_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5246_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
lean_object* v_k_5227_; lean_object* v_v_5228_; lean_object* v___x_5230_; uint8_t v_isShared_5231_; uint8_t v_isSharedCheck_5242_; 
v_k_5227_ = lean_ctor_get(v_l_5220_, 1);
v_v_5228_ = lean_ctor_get(v_l_5220_, 2);
v_isSharedCheck_5242_ = !lean_is_exclusive(v_l_5220_);
if (v_isSharedCheck_5242_ == 0)
{
lean_object* v_unused_5243_; lean_object* v_unused_5244_; lean_object* v_unused_5245_; 
v_unused_5243_ = lean_ctor_get(v_l_5220_, 4);
lean_dec(v_unused_5243_);
v_unused_5244_ = lean_ctor_get(v_l_5220_, 3);
lean_dec(v_unused_5244_);
v_unused_5245_ = lean_ctor_get(v_l_5220_, 0);
lean_dec(v_unused_5245_);
v___x_5230_ = v_l_5220_;
v_isShared_5231_ = v_isSharedCheck_5242_;
goto v_resetjp_5229_;
}
else
{
lean_inc(v_v_5228_);
lean_inc(v_k_5227_);
lean_dec(v_l_5220_);
v___x_5230_ = lean_box(0);
v_isShared_5231_ = v_isSharedCheck_5242_;
goto v_resetjp_5229_;
}
v_resetjp_5229_:
{
lean_object* v___x_5232_; lean_object* v___x_5234_; 
v___x_5232_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_5221_, 2);
if (v_isShared_5231_ == 0)
{
lean_ctor_set(v___x_5230_, 4, v_r_5221_);
lean_ctor_set(v___x_5230_, 3, v_r_5221_);
lean_ctor_set(v___x_5230_, 2, v_v_4988_);
lean_ctor_set(v___x_5230_, 1, v_k_4987_);
lean_ctor_set(v___x_5230_, 0, v___x_5136_);
v___x_5234_ = v___x_5230_;
goto v_reusejp_5233_;
}
else
{
lean_object* v_reuseFailAlloc_5241_; 
v_reuseFailAlloc_5241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5241_, 0, v___x_5136_);
lean_ctor_set(v_reuseFailAlloc_5241_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5241_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5241_, 3, v_r_5221_);
lean_ctor_set(v_reuseFailAlloc_5241_, 4, v_r_5221_);
v___x_5234_ = v_reuseFailAlloc_5241_;
goto v_reusejp_5233_;
}
v_reusejp_5233_:
{
lean_object* v___x_5236_; 
lean_inc(v_r_5221_);
if (v_isShared_5226_ == 0)
{
lean_ctor_set(v___x_5225_, 3, v_r_5221_);
lean_ctor_set(v___x_5225_, 0, v___x_5136_);
v___x_5236_ = v___x_5225_;
goto v_reusejp_5235_;
}
else
{
lean_object* v_reuseFailAlloc_5240_; 
v_reuseFailAlloc_5240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5240_, 0, v___x_5136_);
lean_ctor_set(v_reuseFailAlloc_5240_, 1, v_k_5222_);
lean_ctor_set(v_reuseFailAlloc_5240_, 2, v_v_5223_);
lean_ctor_set(v_reuseFailAlloc_5240_, 3, v_r_5221_);
lean_ctor_set(v_reuseFailAlloc_5240_, 4, v_r_5221_);
v___x_5236_ = v_reuseFailAlloc_5240_;
goto v_reusejp_5235_;
}
v_reusejp_5235_:
{
lean_object* v___x_5238_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v___x_5236_);
lean_ctor_set(v___x_4992_, 3, v___x_5234_);
lean_ctor_set(v___x_4992_, 2, v_v_5228_);
lean_ctor_set(v___x_4992_, 1, v_k_5227_);
lean_ctor_set(v___x_4992_, 0, v___x_5232_);
v___x_5238_ = v___x_4992_;
goto v_reusejp_5237_;
}
else
{
lean_object* v_reuseFailAlloc_5239_; 
v_reuseFailAlloc_5239_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5239_, 0, v___x_5232_);
lean_ctor_set(v_reuseFailAlloc_5239_, 1, v_k_5227_);
lean_ctor_set(v_reuseFailAlloc_5239_, 2, v_v_5228_);
lean_ctor_set(v_reuseFailAlloc_5239_, 3, v___x_5234_);
lean_ctor_set(v_reuseFailAlloc_5239_, 4, v___x_5236_);
v___x_5238_ = v_reuseFailAlloc_5239_;
goto v_reusejp_5237_;
}
v_reusejp_5237_:
{
return v___x_5238_;
}
}
}
}
}
}
else
{
lean_object* v_r_5249_; 
v_r_5249_ = lean_ctor_get(v_impl_5135_, 4);
lean_inc(v_r_5249_);
if (lean_obj_tag(v_r_5249_) == 0)
{
lean_object* v_k_5250_; lean_object* v_v_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5262_; 
v_k_5250_ = lean_ctor_get(v_impl_5135_, 1);
v_v_5251_ = lean_ctor_get(v_impl_5135_, 2);
v_isSharedCheck_5262_ = !lean_is_exclusive(v_impl_5135_);
if (v_isSharedCheck_5262_ == 0)
{
lean_object* v_unused_5263_; lean_object* v_unused_5264_; lean_object* v_unused_5265_; 
v_unused_5263_ = lean_ctor_get(v_impl_5135_, 4);
lean_dec(v_unused_5263_);
v_unused_5264_ = lean_ctor_get(v_impl_5135_, 3);
lean_dec(v_unused_5264_);
v_unused_5265_ = lean_ctor_get(v_impl_5135_, 0);
lean_dec(v_unused_5265_);
v___x_5253_ = v_impl_5135_;
v_isShared_5254_ = v_isSharedCheck_5262_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_v_5251_);
lean_inc(v_k_5250_);
lean_dec(v_impl_5135_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5262_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v___x_5255_; lean_object* v___x_5257_; 
v___x_5255_ = lean_unsigned_to_nat(3u);
if (v_isShared_5254_ == 0)
{
lean_ctor_set(v___x_5253_, 4, v_l_5220_);
lean_ctor_set(v___x_5253_, 2, v_v_4988_);
lean_ctor_set(v___x_5253_, 1, v_k_4987_);
lean_ctor_set(v___x_5253_, 0, v___x_5136_);
v___x_5257_ = v___x_5253_;
goto v_reusejp_5256_;
}
else
{
lean_object* v_reuseFailAlloc_5261_; 
v_reuseFailAlloc_5261_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5261_, 0, v___x_5136_);
lean_ctor_set(v_reuseFailAlloc_5261_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5261_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5261_, 3, v_l_5220_);
lean_ctor_set(v_reuseFailAlloc_5261_, 4, v_l_5220_);
v___x_5257_ = v_reuseFailAlloc_5261_;
goto v_reusejp_5256_;
}
v_reusejp_5256_:
{
lean_object* v___x_5259_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_r_5249_);
lean_ctor_set(v___x_4992_, 3, v___x_5257_);
lean_ctor_set(v___x_4992_, 2, v_v_5251_);
lean_ctor_set(v___x_4992_, 1, v_k_5250_);
lean_ctor_set(v___x_4992_, 0, v___x_5255_);
v___x_5259_ = v___x_4992_;
goto v_reusejp_5258_;
}
else
{
lean_object* v_reuseFailAlloc_5260_; 
v_reuseFailAlloc_5260_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5260_, 0, v___x_5255_);
lean_ctor_set(v_reuseFailAlloc_5260_, 1, v_k_5250_);
lean_ctor_set(v_reuseFailAlloc_5260_, 2, v_v_5251_);
lean_ctor_set(v_reuseFailAlloc_5260_, 3, v___x_5257_);
lean_ctor_set(v_reuseFailAlloc_5260_, 4, v_r_5249_);
v___x_5259_ = v_reuseFailAlloc_5260_;
goto v_reusejp_5258_;
}
v_reusejp_5258_:
{
return v___x_5259_;
}
}
}
}
else
{
lean_object* v___x_5266_; lean_object* v___x_5268_; 
v___x_5266_ = lean_unsigned_to_nat(2u);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 4, v_impl_5135_);
lean_ctor_set(v___x_4992_, 3, v_r_5249_);
lean_ctor_set(v___x_4992_, 0, v___x_5266_);
v___x_5268_ = v___x_4992_;
goto v_reusejp_5267_;
}
else
{
lean_object* v_reuseFailAlloc_5269_; 
v_reuseFailAlloc_5269_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5269_, 0, v___x_5266_);
lean_ctor_set(v_reuseFailAlloc_5269_, 1, v_k_4987_);
lean_ctor_set(v_reuseFailAlloc_5269_, 2, v_v_4988_);
lean_ctor_set(v_reuseFailAlloc_5269_, 3, v_r_5249_);
lean_ctor_set(v_reuseFailAlloc_5269_, 4, v_impl_5135_);
v___x_5268_ = v_reuseFailAlloc_5269_;
goto v_reusejp_5267_;
}
v_reusejp_5267_:
{
return v___x_5268_;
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
lean_object* v___x_5271_; lean_object* v___x_5272_; 
v___x_5271_ = lean_unsigned_to_nat(1u);
v___x_5272_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5272_, 0, v___x_5271_);
lean_ctor_set(v___x_5272_, 1, v_k_4983_);
lean_ctor_set(v___x_5272_, 2, v_v_4984_);
lean_ctor_set(v___x_5272_, 3, v_t_4985_);
lean_ctor_set(v___x_5272_, 4, v_t_4985_);
return v___x_5272_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2(lean_object* v_init_5274_, lean_object* v_x_5275_){
_start:
{
lean_object* v_d_5278_; 
if (lean_obj_tag(v_x_5275_) == 0)
{
lean_object* v_k_5281_; lean_object* v_v_5282_; lean_object* v_l_5283_; lean_object* v_r_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; 
v_k_5281_ = lean_ctor_get(v_x_5275_, 1);
v_v_5282_ = lean_ctor_get(v_x_5275_, 2);
v_l_5283_ = lean_ctor_get(v_x_5275_, 3);
v_r_5284_ = lean_ctor_get(v_x_5275_, 4);
v___x_5285_ = lean_box(0);
v___x_5286_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0));
v___x_5287_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2(v_init_5274_, v_l_5283_);
if (lean_obj_tag(v___x_5287_) == 0)
{
lean_object* v_a_5288_; lean_object* v___x_5290_; uint8_t v_isShared_5291_; uint8_t v_isSharedCheck_5323_; 
v_a_5288_ = lean_ctor_get(v___x_5287_, 0);
v_isSharedCheck_5323_ = !lean_is_exclusive(v___x_5287_);
if (v_isSharedCheck_5323_ == 0)
{
v___x_5290_ = v___x_5287_;
v_isShared_5291_ = v_isSharedCheck_5323_;
goto v_resetjp_5289_;
}
else
{
lean_inc(v_a_5288_);
lean_dec(v___x_5287_);
v___x_5290_ = lean_box(0);
v_isShared_5291_ = v_isSharedCheck_5323_;
goto v_resetjp_5289_;
}
v_resetjp_5289_:
{
if (lean_obj_tag(v_a_5288_) == 0)
{
lean_object* v_a_5292_; 
lean_del_object(v___x_5290_);
v_a_5292_ = lean_ctor_get(v_a_5288_, 0);
lean_inc(v_a_5292_);
lean_dec_ref_known(v_a_5288_, 1);
v_d_5278_ = v_a_5292_;
goto v___jp_5277_;
}
else
{
lean_object* v___x_5294_; uint8_t v_isShared_5295_; uint8_t v_isSharedCheck_5321_; 
v_isSharedCheck_5321_ = !lean_is_exclusive(v_a_5288_);
if (v_isSharedCheck_5321_ == 0)
{
lean_object* v_unused_5322_; 
v_unused_5322_ = lean_ctor_get(v_a_5288_, 0);
lean_dec(v_unused_5322_);
v___x_5294_ = v_a_5288_;
v_isShared_5295_ = v_isSharedCheck_5321_;
goto v_resetjp_5293_;
}
else
{
lean_dec(v_a_5288_);
v___x_5294_ = lean_box(0);
v_isShared_5295_ = v_isSharedCheck_5321_;
goto v_resetjp_5293_;
}
v_resetjp_5293_:
{
lean_object* v___x_5296_; lean_object* v___x_5297_; uint8_t v___x_5298_; 
v___x_5296_ = lean_array_get_size(v_v_5282_);
v___x_5297_ = lean_unsigned_to_nat(0u);
v___x_5298_ = lean_nat_dec_eq(v___x_5296_, v___x_5297_);
if (v___x_5298_ == 0)
{
lean_del_object(v___x_5294_);
lean_del_object(v___x_5290_);
v_init_5274_ = v___x_5286_;
v_x_5275_ = v_r_5284_;
goto _start;
}
else
{
lean_object* v___x_5300_; lean_object* v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; lean_object* v___x_5304_; 
v___x_5300_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__1));
v___x_5301_ = lean_string_append(v___x_5300_, v_k_5281_);
v___x_5302_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___closed__0));
v___x_5303_ = lean_string_append(v___x_5301_, v___x_5302_);
v___x_5304_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_5303_);
lean_dec_ref(v___x_5303_);
if (lean_obj_tag(v___x_5304_) == 0)
{
lean_object* v_a_5305_; lean_object* v___x_5307_; 
v_a_5305_ = lean_ctor_get(v___x_5304_, 0);
lean_inc(v_a_5305_);
lean_dec_ref_known(v___x_5304_, 1);
if (v_isShared_5295_ == 0)
{
lean_ctor_set_tag(v___x_5294_, 0);
lean_ctor_set(v___x_5294_, 0, v_a_5305_);
v___x_5307_ = v___x_5294_;
goto v_reusejp_5306_;
}
else
{
lean_object* v_reuseFailAlloc_5312_; 
v_reuseFailAlloc_5312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5312_, 0, v_a_5305_);
v___x_5307_ = v_reuseFailAlloc_5312_;
goto v_reusejp_5306_;
}
v_reusejp_5306_:
{
lean_object* v___x_5309_; 
if (v_isShared_5291_ == 0)
{
lean_ctor_set_tag(v___x_5290_, 1);
lean_ctor_set(v___x_5290_, 0, v___x_5307_);
v___x_5309_ = v___x_5290_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v___x_5307_);
v___x_5309_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
lean_object* v___x_5310_; 
v___x_5310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5310_, 0, v___x_5309_);
lean_ctor_set(v___x_5310_, 1, v___x_5285_);
v_d_5278_ = v___x_5310_;
goto v___jp_5277_;
}
}
}
else
{
lean_object* v_a_5313_; lean_object* v___x_5315_; uint8_t v_isShared_5316_; uint8_t v_isSharedCheck_5320_; 
lean_del_object(v___x_5294_);
lean_del_object(v___x_5290_);
v_a_5313_ = lean_ctor_get(v___x_5304_, 0);
v_isSharedCheck_5320_ = !lean_is_exclusive(v___x_5304_);
if (v_isSharedCheck_5320_ == 0)
{
v___x_5315_ = v___x_5304_;
v_isShared_5316_ = v_isSharedCheck_5320_;
goto v_resetjp_5314_;
}
else
{
lean_inc(v_a_5313_);
lean_dec(v___x_5304_);
v___x_5315_ = lean_box(0);
v_isShared_5316_ = v_isSharedCheck_5320_;
goto v_resetjp_5314_;
}
v_resetjp_5314_:
{
lean_object* v___x_5318_; 
if (v_isShared_5316_ == 0)
{
v___x_5318_ = v___x_5315_;
goto v_reusejp_5317_;
}
else
{
lean_object* v_reuseFailAlloc_5319_; 
v_reuseFailAlloc_5319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5319_, 0, v_a_5313_);
v___x_5318_ = v_reuseFailAlloc_5319_;
goto v_reusejp_5317_;
}
v_reusejp_5317_:
{
return v___x_5318_;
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
return v___x_5287_;
}
}
else
{
lean_object* v___x_5324_; lean_object* v___x_5325_; 
v___x_5324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5324_, 0, v_init_5274_);
v___x_5325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5325_, 0, v___x_5324_);
return v___x_5325_;
}
v___jp_5277_:
{
lean_object* v___x_5279_; lean_object* v___x_5280_; 
v___x_5279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5279_, 0, v_d_5278_);
v___x_5280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5280_, 0, v___x_5279_);
return v___x_5280_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2___boxed(lean_object* v_init_5326_, lean_object* v_x_5327_, lean_object* v___y_5328_){
_start:
{
lean_object* v_res_5329_; 
v_res_5329_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2(v_init_5326_, v_x_5327_);
lean_dec(v_x_5327_);
return v_res_5329_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels(lean_object* v_cfg_5335_){
_start:
{
lean_object* v___y_5338_; lean_object* v_a_5339_; lean_object* v___y_5352_; lean_object* v_externalKernels_5353_; uint8_t v___y_5366_; lean_object* v___y_5367_; lean_object* v___y_5368_; lean_object* v_a_5369_; uint8_t v___y_5383_; lean_object* v___y_5384_; lean_object* v_enable__nanoda_x3f_5397_; lean_object* v_external__kernels_x3f_5398_; lean_object* v___y_5400_; 
v_enable__nanoda_x3f_5397_ = lean_ctor_get(v_cfg_5335_, 5);
lean_inc(v_enable__nanoda_x3f_5397_);
v_external__kernels_x3f_5398_ = lean_ctor_get(v_cfg_5335_, 6);
lean_inc(v_external__kernels_x3f_5398_);
lean_dec_ref(v_cfg_5335_);
if (lean_obj_tag(v_external__kernels_x3f_5398_) == 0)
{
lean_object* v___x_5431_; 
v___x_5431_ = lean_box(1);
v___y_5400_ = v___x_5431_;
goto v___jp_5399_;
}
else
{
lean_object* v_val_5432_; 
v_val_5432_ = lean_ctor_get(v_external__kernels_x3f_5398_, 0);
lean_inc(v_val_5432_);
lean_dec_ref_known(v_external__kernels_x3f_5398_, 1);
v___y_5400_ = v_val_5432_;
goto v___jp_5399_;
}
v___jp_5337_:
{
lean_object* v_fst_5340_; 
v_fst_5340_ = lean_ctor_get(v_a_5339_, 0);
lean_inc(v_fst_5340_);
lean_dec_ref(v_a_5339_);
if (lean_obj_tag(v_fst_5340_) == 0)
{
lean_object* v___x_5341_; lean_object* v___x_5342_; 
v___x_5341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5341_, 0, v___y_5338_);
v___x_5342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5342_, 0, v___x_5341_);
return v___x_5342_;
}
else
{
lean_object* v_val_5343_; lean_object* v___x_5345_; uint8_t v_isShared_5346_; uint8_t v_isSharedCheck_5350_; 
lean_dec(v___y_5338_);
v_val_5343_ = lean_ctor_get(v_fst_5340_, 0);
v_isSharedCheck_5350_ = !lean_is_exclusive(v_fst_5340_);
if (v_isSharedCheck_5350_ == 0)
{
v___x_5345_ = v_fst_5340_;
v_isShared_5346_ = v_isSharedCheck_5350_;
goto v_resetjp_5344_;
}
else
{
lean_inc(v_val_5343_);
lean_dec(v_fst_5340_);
v___x_5345_ = lean_box(0);
v_isShared_5346_ = v_isSharedCheck_5350_;
goto v_resetjp_5344_;
}
v_resetjp_5344_:
{
lean_object* v___x_5348_; 
if (v_isShared_5346_ == 0)
{
lean_ctor_set_tag(v___x_5345_, 0);
v___x_5348_ = v___x_5345_;
goto v_reusejp_5347_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v_val_5343_);
v___x_5348_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5347_;
}
v_reusejp_5347_:
{
return v___x_5348_;
}
}
}
}
v___jp_5351_:
{
lean_object* v___x_5354_; 
v___x_5354_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0(v___y_5352_, v_externalKernels_5353_);
if (lean_obj_tag(v___x_5354_) == 0)
{
lean_object* v_a_5355_; lean_object* v_a_5356_; 
v_a_5355_ = lean_ctor_get(v___x_5354_, 0);
lean_inc(v_a_5355_);
lean_dec_ref_known(v___x_5354_, 1);
v_a_5356_ = lean_ctor_get(v_a_5355_, 0);
lean_inc(v_a_5356_);
lean_dec(v_a_5355_);
v___y_5338_ = v_externalKernels_5353_;
v_a_5339_ = v_a_5356_;
goto v___jp_5337_;
}
else
{
lean_object* v_a_5357_; lean_object* v___x_5359_; uint8_t v_isShared_5360_; uint8_t v_isSharedCheck_5364_; 
lean_dec(v_externalKernels_5353_);
v_a_5357_ = lean_ctor_get(v___x_5354_, 0);
v_isSharedCheck_5364_ = !lean_is_exclusive(v___x_5354_);
if (v_isSharedCheck_5364_ == 0)
{
v___x_5359_ = v___x_5354_;
v_isShared_5360_ = v_isSharedCheck_5364_;
goto v_resetjp_5358_;
}
else
{
lean_inc(v_a_5357_);
lean_dec(v___x_5354_);
v___x_5359_ = lean_box(0);
v_isShared_5360_ = v_isSharedCheck_5364_;
goto v_resetjp_5358_;
}
v_resetjp_5358_:
{
lean_object* v___x_5362_; 
if (v_isShared_5360_ == 0)
{
v___x_5362_ = v___x_5359_;
goto v_reusejp_5361_;
}
else
{
lean_object* v_reuseFailAlloc_5363_; 
v_reuseFailAlloc_5363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5363_, 0, v_a_5357_);
v___x_5362_ = v_reuseFailAlloc_5363_;
goto v_reusejp_5361_;
}
v_reusejp_5361_:
{
return v___x_5362_;
}
}
}
}
v___jp_5365_:
{
lean_object* v_fst_5370_; 
v_fst_5370_ = lean_ctor_get(v_a_5369_, 0);
lean_inc(v_fst_5370_);
lean_dec_ref(v_a_5369_);
if (lean_obj_tag(v_fst_5370_) == 0)
{
if (v___y_5366_ == 0)
{
v___y_5352_ = v___y_5367_;
v_externalKernels_5353_ = v___y_5368_;
goto v___jp_5351_;
}
else
{
lean_object* v___x_5371_; lean_object* v___x_5372_; lean_object* v___x_5373_; 
v___x_5371_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_bundledKernels___closed__4));
v___x_5372_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__0));
v___x_5373_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(v___x_5371_, v___x_5372_, v___y_5368_);
v___y_5352_ = v___y_5367_;
v_externalKernels_5353_ = v___x_5373_;
goto v___jp_5351_;
}
}
else
{
lean_object* v_val_5374_; lean_object* v___x_5376_; uint8_t v_isShared_5377_; uint8_t v_isSharedCheck_5381_; 
lean_dec(v___y_5368_);
lean_dec_ref(v___y_5367_);
v_val_5374_ = lean_ctor_get(v_fst_5370_, 0);
v_isSharedCheck_5381_ = !lean_is_exclusive(v_fst_5370_);
if (v_isSharedCheck_5381_ == 0)
{
v___x_5376_ = v_fst_5370_;
v_isShared_5377_ = v_isSharedCheck_5381_;
goto v_resetjp_5375_;
}
else
{
lean_inc(v_val_5374_);
lean_dec(v_fst_5370_);
v___x_5376_ = lean_box(0);
v_isShared_5377_ = v_isSharedCheck_5381_;
goto v_resetjp_5375_;
}
v_resetjp_5375_:
{
lean_object* v___x_5379_; 
if (v_isShared_5377_ == 0)
{
lean_ctor_set_tag(v___x_5376_, 0);
v___x_5379_ = v___x_5376_;
goto v_reusejp_5378_;
}
else
{
lean_object* v_reuseFailAlloc_5380_; 
v_reuseFailAlloc_5380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5380_, 0, v_val_5374_);
v___x_5379_ = v_reuseFailAlloc_5380_;
goto v_reusejp_5378_;
}
v_reusejp_5378_:
{
return v___x_5379_;
}
}
}
}
v___jp_5382_:
{
lean_object* v___x_5385_; lean_object* v___x_5386_; 
v___x_5385_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__0___closed__0));
v___x_5386_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__2(v___x_5385_, v___y_5384_);
if (lean_obj_tag(v___x_5386_) == 0)
{
lean_object* v_a_5387_; lean_object* v_a_5388_; 
v_a_5387_ = lean_ctor_get(v___x_5386_, 0);
lean_inc(v_a_5387_);
lean_dec_ref_known(v___x_5386_, 1);
v_a_5388_ = lean_ctor_get(v_a_5387_, 0);
lean_inc(v_a_5388_);
lean_dec(v_a_5387_);
v___y_5366_ = v___y_5383_;
v___y_5367_ = v___x_5385_;
v___y_5368_ = v___y_5384_;
v_a_5369_ = v_a_5388_;
goto v___jp_5365_;
}
else
{
lean_object* v_a_5389_; lean_object* v___x_5391_; uint8_t v_isShared_5392_; uint8_t v_isSharedCheck_5396_; 
lean_dec(v___y_5384_);
v_a_5389_ = lean_ctor_get(v___x_5386_, 0);
v_isSharedCheck_5396_ = !lean_is_exclusive(v___x_5386_);
if (v_isSharedCheck_5396_ == 0)
{
v___x_5391_ = v___x_5386_;
v_isShared_5392_ = v_isSharedCheck_5396_;
goto v_resetjp_5390_;
}
else
{
lean_inc(v_a_5389_);
lean_dec(v___x_5386_);
v___x_5391_ = lean_box(0);
v_isShared_5392_ = v_isSharedCheck_5396_;
goto v_resetjp_5390_;
}
v_resetjp_5390_:
{
lean_object* v___x_5394_; 
if (v_isShared_5392_ == 0)
{
v___x_5394_ = v___x_5391_;
goto v_reusejp_5393_;
}
else
{
lean_object* v_reuseFailAlloc_5395_; 
v_reuseFailAlloc_5395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5395_, 0, v_a_5389_);
v___x_5394_ = v_reuseFailAlloc_5395_;
goto v_reusejp_5393_;
}
v_reusejp_5393_:
{
return v___x_5394_;
}
}
}
}
v___jp_5399_:
{
if (lean_obj_tag(v_enable__nanoda_x3f_5397_) == 0)
{
uint8_t v___x_5401_; 
v___x_5401_ = 0;
v___y_5383_ = v___x_5401_;
v___y_5384_ = v___y_5400_;
goto v___jp_5382_;
}
else
{
lean_object* v_val_5402_; lean_object* v___x_5404_; uint8_t v_isShared_5405_; uint8_t v_isSharedCheck_5430_; 
v_val_5402_ = lean_ctor_get(v_enable__nanoda_x3f_5397_, 0);
v_isSharedCheck_5430_ = !lean_is_exclusive(v_enable__nanoda_x3f_5397_);
if (v_isSharedCheck_5430_ == 0)
{
v___x_5404_ = v_enable__nanoda_x3f_5397_;
v_isShared_5405_ = v_isSharedCheck_5430_;
goto v_resetjp_5403_;
}
else
{
lean_inc(v_val_5402_);
lean_dec(v_enable__nanoda_x3f_5397_);
v___x_5404_ = lean_box(0);
v_isShared_5405_ = v_isSharedCheck_5430_;
goto v_resetjp_5403_;
}
v_resetjp_5403_:
{
uint8_t v___x_5406_; 
v___x_5406_ = lean_unbox(v_val_5402_);
if (v___x_5406_ == 0)
{
uint8_t v___x_5407_; 
lean_del_object(v___x_5404_);
v___x_5407_ = lean_unbox(v_val_5402_);
lean_dec(v_val_5402_);
v___y_5383_ = v___x_5407_;
v___y_5384_ = v___y_5400_;
goto v___jp_5382_;
}
else
{
if (lean_obj_tag(v___y_5400_) == 0)
{
lean_object* v___x_5408_; lean_object* v___x_5409_; 
lean_dec_ref_known(v___y_5400_, 5);
lean_dec(v_val_5402_);
v___x_5408_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___closed__1));
v___x_5409_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_5408_);
if (lean_obj_tag(v___x_5409_) == 0)
{
lean_object* v_a_5410_; lean_object* v___x_5412_; uint8_t v_isShared_5413_; uint8_t v_isSharedCheck_5420_; 
v_a_5410_ = lean_ctor_get(v___x_5409_, 0);
v_isSharedCheck_5420_ = !lean_is_exclusive(v___x_5409_);
if (v_isSharedCheck_5420_ == 0)
{
v___x_5412_ = v___x_5409_;
v_isShared_5413_ = v_isSharedCheck_5420_;
goto v_resetjp_5411_;
}
else
{
lean_inc(v_a_5410_);
lean_dec(v___x_5409_);
v___x_5412_ = lean_box(0);
v_isShared_5413_ = v_isSharedCheck_5420_;
goto v_resetjp_5411_;
}
v_resetjp_5411_:
{
lean_object* v___x_5415_; 
if (v_isShared_5405_ == 0)
{
lean_ctor_set_tag(v___x_5404_, 0);
lean_ctor_set(v___x_5404_, 0, v_a_5410_);
v___x_5415_ = v___x_5404_;
goto v_reusejp_5414_;
}
else
{
lean_object* v_reuseFailAlloc_5419_; 
v_reuseFailAlloc_5419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5419_, 0, v_a_5410_);
v___x_5415_ = v_reuseFailAlloc_5419_;
goto v_reusejp_5414_;
}
v_reusejp_5414_:
{
lean_object* v___x_5417_; 
if (v_isShared_5413_ == 0)
{
lean_ctor_set(v___x_5412_, 0, v___x_5415_);
v___x_5417_ = v___x_5412_;
goto v_reusejp_5416_;
}
else
{
lean_object* v_reuseFailAlloc_5418_; 
v_reuseFailAlloc_5418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5418_, 0, v___x_5415_);
v___x_5417_ = v_reuseFailAlloc_5418_;
goto v_reusejp_5416_;
}
v_reusejp_5416_:
{
return v___x_5417_;
}
}
}
}
else
{
lean_object* v_a_5421_; lean_object* v___x_5423_; uint8_t v_isShared_5424_; uint8_t v_isSharedCheck_5428_; 
lean_del_object(v___x_5404_);
v_a_5421_ = lean_ctor_get(v___x_5409_, 0);
v_isSharedCheck_5428_ = !lean_is_exclusive(v___x_5409_);
if (v_isSharedCheck_5428_ == 0)
{
v___x_5423_ = v___x_5409_;
v_isShared_5424_ = v_isSharedCheck_5428_;
goto v_resetjp_5422_;
}
else
{
lean_inc(v_a_5421_);
lean_dec(v___x_5409_);
v___x_5423_ = lean_box(0);
v_isShared_5424_ = v_isSharedCheck_5428_;
goto v_resetjp_5422_;
}
v_resetjp_5422_:
{
lean_object* v___x_5426_; 
if (v_isShared_5424_ == 0)
{
v___x_5426_ = v___x_5423_;
goto v_reusejp_5425_;
}
else
{
lean_object* v_reuseFailAlloc_5427_; 
v_reuseFailAlloc_5427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5427_, 0, v_a_5421_);
v___x_5426_ = v_reuseFailAlloc_5427_;
goto v_reusejp_5425_;
}
v_reusejp_5425_:
{
return v___x_5426_;
}
}
}
}
else
{
uint8_t v___x_5429_; 
lean_del_object(v___x_5404_);
v___x_5429_ = lean_unbox(v_val_5402_);
lean_dec(v_val_5402_);
v___y_5383_ = v___x_5429_;
v___y_5384_ = v___y_5400_;
goto v___jp_5382_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels___boxed(lean_object* v_cfg_5433_, lean_object* v_a_5434_){
_start:
{
lean_object* v_res_5435_; 
v_res_5435_ = l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels(v_cfg_5433_);
return v_res_5435_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1(lean_object* v_00_u03b2_5436_, lean_object* v_k_5437_, lean_object* v_v_5438_, lean_object* v_t_5439_, lean_object* v_hl_5440_){
_start:
{
lean_object* v___x_5441_; 
v___x_5441_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels_spec__1___redArg(v_k_5437_, v_v_5438_, v_t_5439_);
return v___x_5441_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__2(lean_object* v_a_5459_, lean_object* v_a_5460_){
_start:
{
if (lean_obj_tag(v_a_5459_) == 0)
{
lean_object* v___x_5461_; 
v___x_5461_ = l_List_reverse___redArg(v_a_5460_);
return v___x_5461_;
}
else
{
lean_object* v_head_5462_; lean_object* v_tail_5463_; lean_object* v___x_5465_; uint8_t v_isShared_5466_; uint8_t v_isSharedCheck_5474_; 
v_head_5462_ = lean_ctor_get(v_a_5459_, 0);
v_tail_5463_ = lean_ctor_get(v_a_5459_, 1);
v_isSharedCheck_5474_ = !lean_is_exclusive(v_a_5459_);
if (v_isSharedCheck_5474_ == 0)
{
v___x_5465_ = v_a_5459_;
v_isShared_5466_ = v_isSharedCheck_5474_;
goto v_resetjp_5464_;
}
else
{
lean_inc(v_tail_5463_);
lean_inc(v_head_5462_);
lean_dec(v_a_5459_);
v___x_5465_ = lean_box(0);
v_isShared_5466_ = v_isSharedCheck_5474_;
goto v_resetjp_5464_;
}
v_resetjp_5464_:
{
lean_object* v_fst_5467_; uint8_t v___x_5468_; lean_object* v___x_5469_; lean_object* v___x_5471_; 
v_fst_5467_ = lean_ctor_get(v_head_5462_, 0);
lean_inc(v_fst_5467_);
lean_dec(v_head_5462_);
v___x_5468_ = 1;
v___x_5469_ = l_Lean_Name_toString(v_fst_5467_, v___x_5468_);
if (v_isShared_5466_ == 0)
{
lean_ctor_set(v___x_5465_, 1, v_a_5460_);
lean_ctor_set(v___x_5465_, 0, v___x_5469_);
v___x_5471_ = v___x_5465_;
goto v_reusejp_5470_;
}
else
{
lean_object* v_reuseFailAlloc_5473_; 
v_reuseFailAlloc_5473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5473_, 0, v___x_5469_);
lean_ctor_set(v_reuseFailAlloc_5473_, 1, v_a_5460_);
v___x_5471_ = v_reuseFailAlloc_5473_;
goto v_reusejp_5470_;
}
v_reusejp_5470_:
{
v_a_5459_ = v_tail_5463_;
v_a_5460_ = v___x_5471_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1(lean_object* v_as_5475_, size_t v_i_5476_, size_t v_stop_5477_, lean_object* v_b_5478_){
_start:
{
lean_object* v___y_5480_; uint8_t v___x_5484_; 
v___x_5484_ = lean_usize_dec_eq(v_i_5476_, v_stop_5477_);
if (v___x_5484_ == 0)
{
lean_object* v___x_5485_; lean_object* v_fst_5486_; lean_object* v___x_5487_; uint8_t v___x_5488_; 
v___x_5485_ = lean_array_uget_borrowed(v_as_5475_, v_i_5476_);
v_fst_5486_ = lean_ctor_get(v___x_5485_, 0);
v___x_5487_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms));
v___x_5488_ = l_Array_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_builtinTargets_spec__0(v___x_5487_, v_fst_5486_);
if (v___x_5488_ == 0)
{
lean_object* v___x_5489_; 
lean_inc(v___x_5485_);
v___x_5489_ = lean_array_push(v_b_5478_, v___x_5485_);
v___y_5480_ = v___x_5489_;
goto v___jp_5479_;
}
else
{
v___y_5480_ = v_b_5478_;
goto v___jp_5479_;
}
}
else
{
return v_b_5478_;
}
v___jp_5479_:
{
size_t v___x_5481_; size_t v___x_5482_; 
v___x_5481_ = ((size_t)1ULL);
v___x_5482_ = lean_usize_add(v_i_5476_, v___x_5481_);
v_i_5476_ = v___x_5482_;
v_b_5478_ = v___y_5480_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1___boxed(lean_object* v_as_5490_, lean_object* v_i_5491_, lean_object* v_stop_5492_, lean_object* v_b_5493_){
_start:
{
size_t v_i_boxed_5494_; size_t v_stop_boxed_5495_; lean_object* v_res_5496_; 
v_i_boxed_5494_ = lean_unbox_usize(v_i_5491_);
lean_dec(v_i_5491_);
v_stop_boxed_5495_ = lean_unbox_usize(v_stop_5492_);
lean_dec(v_stop_5492_);
v_res_5496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1(v_as_5490_, v_i_boxed_5494_, v_stop_boxed_5495_, v_b_5493_);
lean_dec_ref(v_as_5490_);
return v_res_5496_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0(lean_object* v_a_5499_, lean_object* v_a_5500_){
_start:
{
if (lean_obj_tag(v_a_5499_) == 0)
{
lean_object* v___x_5501_; 
v___x_5501_ = l_List_reverse___redArg(v_a_5500_);
return v___x_5501_;
}
else
{
lean_object* v_head_5502_; lean_object* v_tail_5503_; lean_object* v___x_5505_; uint8_t v_isShared_5506_; uint8_t v_isSharedCheck_5523_; 
v_head_5502_ = lean_ctor_get(v_a_5499_, 0);
v_tail_5503_ = lean_ctor_get(v_a_5499_, 1);
v_isSharedCheck_5523_ = !lean_is_exclusive(v_a_5499_);
if (v_isSharedCheck_5523_ == 0)
{
v___x_5505_ = v_a_5499_;
v_isShared_5506_ = v_isSharedCheck_5523_;
goto v_resetjp_5504_;
}
else
{
lean_inc(v_tail_5503_);
lean_inc(v_head_5502_);
lean_dec(v_a_5499_);
v___x_5505_ = lean_box(0);
v_isShared_5506_ = v_isSharedCheck_5523_;
goto v_resetjp_5504_;
}
v_resetjp_5504_:
{
lean_object* v_fst_5507_; lean_object* v_snd_5508_; lean_object* v___x_5509_; uint8_t v___x_5510_; lean_object* v___x_5511_; lean_object* v___x_5512_; lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v___x_5517_; lean_object* v___x_5518_; lean_object* v___x_5520_; 
v_fst_5507_ = lean_ctor_get(v_head_5502_, 0);
lean_inc(v_fst_5507_);
v_snd_5508_ = lean_ctor_get(v_head_5502_, 1);
lean_inc(v_snd_5508_);
lean_dec(v_head_5502_);
v___x_5509_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__0));
v___x_5510_ = 1;
v___x_5511_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_5507_, v___x_5510_);
v___x_5512_ = lean_string_append(v___x_5509_, v___x_5511_);
lean_dec_ref(v___x_5511_);
v___x_5513_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0___closed__1));
v___x_5514_ = lean_string_append(v___x_5512_, v___x_5513_);
v___x_5515_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_snd_5508_, v___x_5510_);
v___x_5516_ = lean_string_append(v___x_5514_, v___x_5515_);
lean_dec_ref(v___x_5515_);
v___x_5517_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lake_Check_instFromJsonConfig_fromJson_spec__1_spec__1___closed__1));
v___x_5518_ = lean_string_append(v___x_5516_, v___x_5517_);
if (v_isShared_5506_ == 0)
{
lean_ctor_set(v___x_5505_, 1, v_a_5500_);
lean_ctor_set(v___x_5505_, 0, v___x_5518_);
v___x_5520_ = v___x_5505_;
goto v_reusejp_5519_;
}
else
{
lean_object* v_reuseFailAlloc_5522_; 
v_reuseFailAlloc_5522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5522_, 0, v___x_5518_);
lean_ctor_set(v_reuseFailAlloc_5522_, 1, v_a_5500_);
v___x_5520_ = v_reuseFailAlloc_5522_;
goto v_reusejp_5519_;
}
v_reusejp_5519_:
{
v_a_5499_ = v_tail_5503_;
v_a_5500_ = v___x_5520_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg(lean_object* v_exported_5529_){
_start:
{
lean_object* v___y_5532_; lean_object* v_used_5545_; lean_object* v___x_5554_; lean_object* v___x_5555_; uint8_t v___x_5556_; 
v_used_5545_ = l_Lake_Check_usedAxioms(v_exported_5529_);
v___x_5554_ = lean_array_get_size(v_used_5545_);
v___x_5555_ = lean_unsigned_to_nat(0u);
v___x_5556_ = lean_nat_dec_eq(v___x_5554_, v___x_5555_);
if (v___x_5556_ == 0)
{
lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; 
v___x_5557_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__2));
v___x_5558_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_CLI_Check_0__Lake_Check_withSafeExport_spec__0_spec__0___closed__0));
lean_inc_ref(v_used_5545_);
v___x_5559_ = lean_array_to_list(v_used_5545_);
v___x_5560_ = lean_box(0);
v___x_5561_ = l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__2(v___x_5559_, v___x_5560_);
v___x_5562_ = l_String_intercalate(v___x_5558_, v___x_5561_);
v___x_5563_ = lean_string_append(v___x_5557_, v___x_5562_);
lean_dec_ref(v___x_5562_);
v___x_5564_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_5563_);
if (lean_obj_tag(v___x_5564_) == 0)
{
lean_dec_ref_known(v___x_5564_, 1);
goto v___jp_5546_;
}
else
{
lean_dec_ref(v_used_5545_);
return v___x_5564_;
}
}
else
{
lean_object* v___x_5565_; lean_object* v___x_5566_; 
v___x_5565_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__3));
v___x_5566_ = l_IO_println___at___00__private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace_spec__2(v___x_5565_);
if (lean_obj_tag(v___x_5566_) == 0)
{
lean_dec_ref_known(v___x_5566_, 1);
goto v___jp_5546_;
}
else
{
lean_dec_ref(v_used_5545_);
return v___x_5566_;
}
}
v___jp_5531_:
{
lean_object* v___x_5533_; lean_object* v___x_5534_; uint8_t v___x_5535_; 
v___x_5533_ = lean_array_get_size(v___y_5532_);
v___x_5534_ = lean_unsigned_to_nat(0u);
v___x_5535_ = lean_nat_dec_eq(v___x_5533_, v___x_5534_);
if (v___x_5535_ == 0)
{
lean_object* v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; lean_object* v___x_5540_; lean_object* v___x_5541_; lean_object* v___x_5542_; 
v___x_5536_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__0));
v___x_5537_ = lean_array_to_list(v___y_5532_);
v___x_5538_ = lean_box(0);
v___x_5539_ = l_List_mapTR_loop___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__0(v___x_5537_, v___x_5538_);
v___x_5540_ = l_String_intercalate(v___x_5536_, v___x_5539_);
v___x_5541_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_5541_, 0, v___x_5540_);
v___x_5542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5542_, 0, v___x_5541_);
return v___x_5542_;
}
else
{
lean_object* v___x_5543_; lean_object* v___x_5544_; 
lean_dec_ref(v___y_5532_);
v___x_5543_ = lean_box(0);
v___x_5544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5544_, 0, v___x_5543_);
return v___x_5544_;
}
}
v___jp_5546_:
{
lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; uint8_t v___x_5550_; 
v___x_5547_ = lean_unsigned_to_nat(0u);
v___x_5548_ = lean_array_get_size(v_used_5545_);
v___x_5549_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___closed__1));
v___x_5550_ = lean_nat_dec_lt(v___x_5547_, v___x_5548_);
if (v___x_5550_ == 0)
{
lean_dec_ref(v_used_5545_);
v___y_5532_ = v___x_5549_;
goto v___jp_5531_;
}
else
{
size_t v___x_5551_; size_t v___x_5552_; lean_object* v___x_5553_; 
v___x_5551_ = ((size_t)0ULL);
v___x_5552_ = lean_usize_of_nat(v___x_5548_);
v___x_5553_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms_spec__1(v_used_5545_, v___x_5551_, v___x_5552_, v___x_5549_);
lean_dec_ref(v_used_5545_);
v___y_5532_ = v___x_5553_;
goto v___jp_5531_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg___boxed(lean_object* v_exported_5567_, lean_object* v_a_5568_){
_start:
{
lean_object* v_res_5569_; 
v_res_5569_ = l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg(v_exported_5567_);
return v_res_5569_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms(lean_object* v_exported_5570_, lean_object* v_a_5571_){
_start:
{
lean_object* v___x_5573_; 
v___x_5573_ = l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg(v_exported_5570_);
return v___x_5573_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___boxed(lean_object* v_exported_5574_, lean_object* v_a_5575_, lean_object* v_a_5576_){
_start:
{
lean_object* v_res_5577_; 
v_res_5577_ = l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms(v_exported_5574_, v_a_5575_);
lean_dec_ref(v_a_5575_);
return v_res_5577_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0(lean_object* v_exportPath_5578_, lean_object* v___y_5579_){
_start:
{
lean_object* v___x_5581_; 
lean_inc_ref(v_exportPath_5578_);
v___x_5581_ = l___private_Lake_CLI_Check_0__Lake_Check_runKernels(v_exportPath_5578_, v___y_5579_);
if (lean_obj_tag(v___x_5581_) == 0)
{
uint8_t v___x_5582_; lean_object* v___x_5583_; 
lean_dec_ref_known(v___x_5581_, 1);
v___x_5582_ = 0;
v___x_5583_ = lean_io_prim_handle_mk(v_exportPath_5578_, v___x_5582_);
lean_dec_ref(v_exportPath_5578_);
if (lean_obj_tag(v___x_5583_) == 0)
{
lean_object* v_a_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; 
v_a_5584_ = lean_ctor_get(v___x_5583_, 0);
lean_inc(v_a_5584_);
lean_dec_ref_known(v___x_5583_, 1);
v___x_5585_ = lean_stream_of_handle(v_a_5584_);
v___x_5586_ = l_LeanExport_parseStream(v___x_5585_);
if (lean_obj_tag(v___x_5586_) == 0)
{
lean_object* v_a_5587_; lean_object* v___x_5588_; 
v_a_5587_ = lean_ctor_get(v___x_5586_, 0);
lean_inc(v_a_5587_);
lean_dec_ref_known(v___x_5586_, 1);
v___x_5588_ = l___private_Lake_CLI_Check_0__Lake_Check_checkUsedAxioms___redArg(v_a_5587_);
return v___x_5588_;
}
else
{
lean_object* v_a_5589_; lean_object* v___x_5591_; uint8_t v_isShared_5592_; uint8_t v_isSharedCheck_5596_; 
v_a_5589_ = lean_ctor_get(v___x_5586_, 0);
v_isSharedCheck_5596_ = !lean_is_exclusive(v___x_5586_);
if (v_isSharedCheck_5596_ == 0)
{
v___x_5591_ = v___x_5586_;
v_isShared_5592_ = v_isSharedCheck_5596_;
goto v_resetjp_5590_;
}
else
{
lean_inc(v_a_5589_);
lean_dec(v___x_5586_);
v___x_5591_ = lean_box(0);
v_isShared_5592_ = v_isSharedCheck_5596_;
goto v_resetjp_5590_;
}
v_resetjp_5590_:
{
lean_object* v___x_5594_; 
if (v_isShared_5592_ == 0)
{
v___x_5594_ = v___x_5591_;
goto v_reusejp_5593_;
}
else
{
lean_object* v_reuseFailAlloc_5595_; 
v_reuseFailAlloc_5595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5595_, 0, v_a_5589_);
v___x_5594_ = v_reuseFailAlloc_5595_;
goto v_reusejp_5593_;
}
v_reusejp_5593_:
{
return v___x_5594_;
}
}
}
}
else
{
lean_object* v_a_5597_; lean_object* v___x_5599_; uint8_t v_isShared_5600_; uint8_t v_isSharedCheck_5604_; 
v_a_5597_ = lean_ctor_get(v___x_5583_, 0);
v_isSharedCheck_5604_ = !lean_is_exclusive(v___x_5583_);
if (v_isSharedCheck_5604_ == 0)
{
v___x_5599_ = v___x_5583_;
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
else
{
lean_inc(v_a_5597_);
lean_dec(v___x_5583_);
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
else
{
lean_dec_ref(v_exportPath_5578_);
return v___x_5581_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0___boxed(lean_object* v_exportPath_5605_, lean_object* v___y_5606_, lean_object* v___y_5607_){
_start:
{
lean_object* v_res_5608_; 
v_res_5608_ = l___private_Lake_CLI_Check_0__Lake_Check_checkProject___lam__0(v_exportPath_5605_, v___y_5606_);
lean_dec_ref(v___y_5606_);
return v_res_5608_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(lean_object* v_m_5609_, uint8_t v_a_5610_){
_start:
{
lean_object* v_buckets_5611_; lean_object* v___x_5612_; uint64_t v___x_5613_; uint64_t v___x_5614_; uint64_t v___x_5615_; uint64_t v_fold_5616_; uint64_t v___x_5617_; uint64_t v___x_5618_; uint64_t v___x_5619_; size_t v___x_5620_; size_t v___x_5621_; size_t v___x_5622_; size_t v___x_5623_; size_t v___x_5624_; lean_object* v___x_5625_; uint8_t v___x_5626_; 
v_buckets_5611_ = lean_ctor_get(v_m_5609_, 1);
v___x_5612_ = lean_array_get_size(v_buckets_5611_);
v___x_5613_ = l___private_Lake_CLI_Check_0__Lake_Check_instHashableModuleKind_hash(v_a_5610_);
v___x_5614_ = 32ULL;
v___x_5615_ = lean_uint64_shift_right(v___x_5613_, v___x_5614_);
v_fold_5616_ = lean_uint64_xor(v___x_5613_, v___x_5615_);
v___x_5617_ = 16ULL;
v___x_5618_ = lean_uint64_shift_right(v_fold_5616_, v___x_5617_);
v___x_5619_ = lean_uint64_xor(v_fold_5616_, v___x_5618_);
v___x_5620_ = lean_uint64_to_usize(v___x_5619_);
v___x_5621_ = lean_usize_of_nat(v___x_5612_);
v___x_5622_ = ((size_t)1ULL);
v___x_5623_ = lean_usize_sub(v___x_5621_, v___x_5622_);
v___x_5624_ = lean_usize_land(v___x_5620_, v___x_5623_);
v___x_5625_ = lean_array_uget_borrowed(v_buckets_5611_, v___x_5624_);
v___x_5626_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore_spec__0_spec__0___redArg(v_a_5610_, v___x_5625_);
return v___x_5626_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg___boxed(lean_object* v_m_5627_, lean_object* v_a_5628_){
_start:
{
uint8_t v_a_boxed_5629_; uint8_t v_res_5630_; lean_object* v_r_5631_; 
v_a_boxed_5629_ = lean_unbox(v_a_5628_);
v_res_5630_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_m_5627_, v_a_boxed_5629_);
lean_dec_ref(v_m_5627_);
v_r_5631_ = lean_box(v_res_5630_);
return v_r_5631_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject(lean_object* v_a_5633_){
_start:
{
lean_object* v_moduleStore_5635_; lean_object* v___f_5636_; uint8_t v___x_5637_; uint8_t v___x_5638_; 
v_moduleStore_5635_ = lean_ctor_get(v_a_5633_, 17);
v___f_5636_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_checkProject___closed__0));
v___x_5637_ = 0;
v___x_5638_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_moduleStore_5635_, v___x_5637_);
if (v___x_5638_ == 0)
{
lean_object* v___x_5639_; 
v___x_5639_ = l___private_Lake_CLI_Check_0__Lake_Check_safeResolveDeps(v_a_5633_);
if (lean_obj_tag(v___x_5639_) == 0)
{
lean_object* v___x_5640_; 
lean_dec_ref_known(v___x_5639_, 1);
v___x_5640_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(v___f_5636_, v_a_5633_);
return v___x_5640_;
}
else
{
return v___x_5639_;
}
}
else
{
lean_object* v___x_5641_; 
v___x_5641_ = l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg(v___f_5636_, v_a_5633_);
return v___x_5641_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Check_0__Lake_Check_checkProject___boxed(lean_object* v_a_5642_, lean_object* v_a_5643_){
_start:
{
lean_object* v_res_5644_; 
v_res_5644_ = l___private_Lake_CLI_Check_0__Lake_Check_checkProject(v_a_5642_);
lean_dec_ref(v_a_5642_);
return v_res_5644_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0(lean_object* v_00_u03b2_5645_, lean_object* v_m_5646_, uint8_t v_a_5647_){
_start:
{
uint8_t v___x_5648_; 
v___x_5648_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_m_5646_, v_a_5647_);
return v___x_5648_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___boxed(lean_object* v_00_u03b2_5649_, lean_object* v_m_5650_, lean_object* v_a_5651_){
_start:
{
uint8_t v_a_boxed_5652_; uint8_t v_res_5653_; lean_object* v_r_5654_; 
v_a_boxed_5652_ = lean_unbox(v_a_5651_);
v_res_5653_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0(v_00_u03b2_5649_, v_m_5650_, v_a_boxed_5652_);
lean_dec_ref(v_m_5650_);
v_r_5654_ = lean_box(v_res_5653_);
return v_r_5654_;
}
}
static lean_object* _init_l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_5655_; lean_object* v___x_5656_; 
v___x_5655_ = 0;
v___x_5656_ = lean_box_uint32(v___x_5655_);
return v___x_5656_;
}
}
static lean_object* _init_l_Lake_Check_runComparator___lam__0___closed__0(void){
_start:
{
lean_object* v___x_5657_; lean_object* v___x_5658_; 
v___x_5657_ = l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1;
v___x_5658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5658_, 0, v___x_5657_);
return v___x_5658_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___lam__0(lean_object* v_____r_5659_){
_start:
{
lean_object* v___x_5661_; lean_object* v___x_5662_; 
v___x_5661_ = lean_obj_once(&l_Lake_Check_runComparator___lam__0___closed__0, &l_Lake_Check_runComparator___lam__0___closed__0_once, _init_l_Lake_Check_runComparator___lam__0___closed__0);
v___x_5662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5662_, 0, v___x_5661_);
return v___x_5662_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___lam__0___boxed(lean_object* v_____r_5663_, lean_object* v___y_5664_){
_start:
{
lean_object* v_res_5665_; 
v_res_5665_ = l_Lake_Check_runComparator___lam__0(v_____r_5663_);
return v_res_5665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(size_t v_sz_5666_, size_t v_i_5667_, lean_object* v_bs_5668_){
_start:
{
uint8_t v___x_5669_; 
v___x_5669_ = lean_usize_dec_lt(v_i_5667_, v_sz_5666_);
if (v___x_5669_ == 0)
{
return v_bs_5668_;
}
else
{
lean_object* v_v_5670_; lean_object* v___x_5671_; lean_object* v_bs_x27_5672_; lean_object* v___x_5673_; size_t v___x_5674_; size_t v___x_5675_; lean_object* v___x_5676_; 
v_v_5670_ = lean_array_uget(v_bs_5668_, v_i_5667_);
v___x_5671_ = lean_unsigned_to_nat(0u);
v_bs_x27_5672_ = lean_array_uset(v_bs_5668_, v_i_5667_, v___x_5671_);
v___x_5673_ = l_String_toName(v_v_5670_);
v___x_5674_ = ((size_t)1ULL);
v___x_5675_ = lean_usize_add(v_i_5667_, v___x_5674_);
v___x_5676_ = lean_array_uset(v_bs_x27_5672_, v_i_5667_, v___x_5673_);
v_i_5667_ = v___x_5675_;
v_bs_5668_ = v___x_5676_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0___boxed(lean_object* v_sz_5678_, lean_object* v_i_5679_, lean_object* v_bs_5680_){
_start:
{
size_t v_sz_boxed_5681_; size_t v_i_boxed_5682_; lean_object* v_res_5683_; 
v_sz_boxed_5681_ = lean_unbox_usize(v_sz_5678_);
lean_dec(v_sz_5678_);
v_i_boxed_5682_ = lean_unbox_usize(v_i_5679_);
lean_dec(v_i_5679_);
v_res_5683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(v_sz_boxed_5681_, v_i_boxed_5682_, v_bs_5680_);
return v_res_5683_;
}
}
static lean_object* _init_l_Lake_Check_runComparator___boxed__const__1(void){
_start:
{
uint32_t v___x_5692_; lean_object* v___x_5693_; 
v___x_5692_ = 1;
v___x_5693_ = lean_box_uint32(v___x_5692_);
return v___x_5693_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runComparator(lean_object* v_configFile_x3f_5694_, lean_object* v_challengeFromExport_x3f_5695_, lean_object* v_solutionFromExport_x3f_5696_, uint8_t v_paranoid_5697_, uint8_t v_inadvisablyNoSandbox_5698_, lean_object* v_lean_5699_, lean_object* v_lake_5700_, lean_object* v_projectDir_5701_){
_start:
{
lean_object* v___y_5704_; lean_object* v_a_5705_; lean_object* v_a_5713_; lean_object* v___y_5736_; lean_object* v___x_5746_; lean_object* v___x_5747_; uint8_t v___x_5748_; lean_object* v___x_5749_; lean_object* v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5752_; uint8_t v___x_5753_; lean_object* v___x_5754_; lean_object* v___x_5755_; lean_object* v___x_5756_; lean_object* v___x_5757_; lean_object* v___x_5758_; lean_object* v___x_5759_; lean_object* v___x_5760_; lean_object* v___x_5761_; 
v___x_5746_ = ((lean_object*)(l_Lake_Check_runComparator___closed__2));
v___x_5747_ = ((lean_object*)(l_Lake_Check_runComparator___closed__3));
v___x_5748_ = 2;
v___x_5749_ = lean_box(v___x_5748_);
v___x_5750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5750_, 0, v___x_5749_);
lean_ctor_set(v___x_5750_, 1, v_challengeFromExport_x3f_5695_);
v___x_5751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5751_, 0, v___x_5747_);
lean_ctor_set(v___x_5751_, 1, v___x_5750_);
v___x_5752_ = ((lean_object*)(l_Lake_Check_runComparator___closed__4));
v___x_5753_ = 1;
v___x_5754_ = lean_box(v___x_5753_);
v___x_5755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5755_, 0, v___x_5754_);
lean_ctor_set(v___x_5755_, 1, v_solutionFromExport_x3f_5696_);
v___x_5756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5756_, 0, v___x_5752_);
lean_ctor_set(v___x_5756_, 1, v___x_5755_);
v___x_5757_ = lean_unsigned_to_nat(2u);
v___x_5758_ = lean_mk_empty_array_with_capacity(v___x_5757_);
v___x_5759_ = lean_array_push(v___x_5758_, v___x_5751_);
v___x_5760_ = lean_array_push(v___x_5759_, v___x_5756_);
v___x_5761_ = l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore(v___x_5746_, v___x_5760_);
lean_dec_ref(v___x_5760_);
if (lean_obj_tag(v___x_5761_) == 0)
{
lean_object* v_a_5762_; lean_object* v___x_5764_; uint8_t v_isShared_5765_; uint8_t v_isSharedCheck_5953_; 
v_a_5762_ = lean_ctor_get(v___x_5761_, 0);
v_isSharedCheck_5953_ = !lean_is_exclusive(v___x_5761_);
if (v_isSharedCheck_5953_ == 0)
{
v___x_5764_ = v___x_5761_;
v_isShared_5765_ = v_isSharedCheck_5953_;
goto v_resetjp_5763_;
}
else
{
lean_inc(v_a_5762_);
lean_dec(v___x_5761_);
v___x_5764_ = lean_box(0);
v_isShared_5765_ = v_isSharedCheck_5953_;
goto v_resetjp_5763_;
}
v_resetjp_5763_:
{
if (lean_obj_tag(v_a_5762_) == 0)
{
lean_object* v_a_5766_; lean_object* v___x_5768_; 
lean_dec_ref(v_projectDir_5701_);
lean_dec_ref(v_lean_5699_);
v_a_5766_ = lean_ctor_get(v_a_5762_, 0);
lean_inc(v_a_5766_);
lean_dec_ref_known(v_a_5762_, 1);
if (v_isShared_5765_ == 0)
{
lean_ctor_set(v___x_5764_, 0, v_a_5766_);
v___x_5768_ = v___x_5764_;
goto v_reusejp_5767_;
}
else
{
lean_object* v_reuseFailAlloc_5769_; 
v_reuseFailAlloc_5769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5769_, 0, v_a_5766_);
v___x_5768_ = v_reuseFailAlloc_5769_;
goto v_reusejp_5767_;
}
v_reusejp_5767_:
{
return v___x_5768_;
}
}
else
{
lean_object* v_a_5770_; lean_object* v___x_5771_; 
lean_del_object(v___x_5764_);
v_a_5770_ = lean_ctor_get(v_a_5762_, 0);
lean_inc_n(v_a_5770_, 2);
lean_dec_ref_known(v_a_5762_, 1);
v___x_5771_ = l___private_Lake_CLI_Check_0__Lake_Check_mkContext(v___x_5746_, v_paranoid_5697_, v_inadvisablyNoSandbox_5698_, v_lean_5699_, v_lake_5700_, v_projectDir_5701_, v_a_5770_);
if (lean_obj_tag(v___x_5771_) == 0)
{
lean_object* v_a_5772_; lean_object* v___x_5774_; uint8_t v_isShared_5775_; uint8_t v_isSharedCheck_5944_; 
v_a_5772_ = lean_ctor_get(v___x_5771_, 0);
v_isSharedCheck_5944_ = !lean_is_exclusive(v___x_5771_);
if (v_isSharedCheck_5944_ == 0)
{
v___x_5774_ = v___x_5771_;
v_isShared_5775_ = v_isSharedCheck_5944_;
goto v_resetjp_5773_;
}
else
{
lean_inc(v_a_5772_);
lean_dec(v___x_5771_);
v___x_5774_ = lean_box(0);
v_isShared_5775_ = v_isSharedCheck_5944_;
goto v_resetjp_5773_;
}
v_resetjp_5773_:
{
if (lean_obj_tag(v_a_5772_) == 0)
{
lean_object* v_a_5776_; lean_object* v___x_5778_; 
lean_dec(v_a_5770_);
v_a_5776_ = lean_ctor_get(v_a_5772_, 0);
lean_inc(v_a_5776_);
lean_dec_ref_known(v_a_5772_, 1);
if (v_isShared_5775_ == 0)
{
lean_ctor_set(v___x_5774_, 0, v_a_5776_);
v___x_5778_ = v___x_5774_;
goto v_reusejp_5777_;
}
else
{
lean_object* v_reuseFailAlloc_5779_; 
v_reuseFailAlloc_5779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5779_, 0, v_a_5776_);
v___x_5778_ = v_reuseFailAlloc_5779_;
goto v_reusejp_5777_;
}
v_reusejp_5777_:
{
return v___x_5778_;
}
}
else
{
lean_object* v_a_5780_; lean_object* v___y_5782_; lean_object* v___y_5783_; uint8_t v___y_5784_; size_t v___y_5785_; lean_object* v___y_5786_; lean_object* v___y_5787_; lean_object* v___y_5788_; lean_object* v___y_5789_; lean_object* v___y_5834_; lean_object* v___y_5835_; size_t v___y_5836_; lean_object* v___y_5837_; lean_object* v___y_5838_; lean_object* v___y_5839_; lean_object* v___y_5840_; uint8_t v___y_5841_; lean_object* v___y_5862_; lean_object* v___y_5863_; size_t v___y_5864_; lean_object* v___y_5865_; lean_object* v___y_5866_; lean_object* v___y_5867_; lean_object* v___y_5868_; lean_object* v___y_5871_; size_t v___y_5872_; lean_object* v___y_5873_; lean_object* v___y_5874_; lean_object* v___y_5875_; lean_object* v___y_5876_; lean_object* v___y_5877_; uint8_t v___y_5878_; size_t v___y_5901_; lean_object* v___y_5902_; lean_object* v___y_5903_; lean_object* v___y_5904_; lean_object* v___y_5905_; lean_object* v___y_5906_; lean_object* v___y_5907_; lean_object* v___y_5918_; 
lean_del_object(v___x_5774_);
v_a_5780_ = lean_ctor_get(v_a_5772_, 0);
lean_inc(v_a_5780_);
lean_dec_ref_known(v_a_5772_, 1);
if (lean_obj_tag(v_configFile_x3f_5694_) == 0)
{
lean_object* v___x_5942_; 
v___x_5942_ = ((lean_object*)(l_Lake_Check_runComparator___closed__7));
v___y_5918_ = v___x_5942_;
goto v___jp_5917_;
}
else
{
lean_object* v_val_5943_; 
v_val_5943_ = lean_ctor_get(v_configFile_x3f_5694_, 0);
v___y_5918_ = v_val_5943_;
goto v___jp_5917_;
}
v___jp_5781_:
{
lean_object* v_projectDir_5790_; lean_object* v_leanPrefix_5791_; lean_object* v_leanPath_5792_; lean_object* v_binPath_5793_; lean_object* v_whichSandbox_5794_; lean_object* v_whichLake_5795_; lean_object* v_lakeHome_5796_; lean_object* v_whichLean4Export_5797_; lean_object* v_whichLeanChecker_5798_; lean_object* v_whichEnvBin_5799_; lean_object* v_bundledKernels_5800_; lean_object* v_moduleStore_5801_; lean_object* v___x_5803_; uint8_t v_isShared_5804_; uint8_t v_isSharedCheck_5826_; 
v_projectDir_5790_ = lean_ctor_get(v_a_5780_, 0);
v_leanPrefix_5791_ = lean_ctor_get(v_a_5780_, 6);
v_leanPath_5792_ = lean_ctor_get(v_a_5780_, 7);
v_binPath_5793_ = lean_ctor_get(v_a_5780_, 8);
v_whichSandbox_5794_ = lean_ctor_get(v_a_5780_, 9);
v_whichLake_5795_ = lean_ctor_get(v_a_5780_, 10);
v_lakeHome_5796_ = lean_ctor_get(v_a_5780_, 11);
v_whichLean4Export_5797_ = lean_ctor_get(v_a_5780_, 12);
v_whichLeanChecker_5798_ = lean_ctor_get(v_a_5780_, 13);
v_whichEnvBin_5799_ = lean_ctor_get(v_a_5780_, 14);
v_bundledKernels_5800_ = lean_ctor_get(v_a_5780_, 16);
v_moduleStore_5801_ = lean_ctor_get(v_a_5780_, 17);
v_isSharedCheck_5826_ = !lean_is_exclusive(v_a_5780_);
if (v_isSharedCheck_5826_ == 0)
{
lean_object* v_unused_5827_; lean_object* v_unused_5828_; lean_object* v_unused_5829_; lean_object* v_unused_5830_; lean_object* v_unused_5831_; lean_object* v_unused_5832_; 
v_unused_5827_ = lean_ctor_get(v_a_5780_, 15);
lean_dec(v_unused_5827_);
v_unused_5828_ = lean_ctor_get(v_a_5780_, 5);
lean_dec(v_unused_5828_);
v_unused_5829_ = lean_ctor_get(v_a_5780_, 4);
lean_dec(v_unused_5829_);
v_unused_5830_ = lean_ctor_get(v_a_5780_, 3);
lean_dec(v_unused_5830_);
v_unused_5831_ = lean_ctor_get(v_a_5780_, 2);
lean_dec(v_unused_5831_);
v_unused_5832_ = lean_ctor_get(v_a_5780_, 1);
lean_dec(v_unused_5832_);
v___x_5803_ = v_a_5780_;
v_isShared_5804_ = v_isSharedCheck_5826_;
goto v_resetjp_5802_;
}
else
{
lean_inc(v_moduleStore_5801_);
lean_inc(v_bundledKernels_5800_);
lean_inc(v_whichEnvBin_5799_);
lean_inc(v_whichLeanChecker_5798_);
lean_inc(v_whichLean4Export_5797_);
lean_inc(v_lakeHome_5796_);
lean_inc(v_whichLake_5795_);
lean_inc(v_whichSandbox_5794_);
lean_inc(v_binPath_5793_);
lean_inc(v_leanPath_5792_);
lean_inc(v_leanPrefix_5791_);
lean_inc(v_projectDir_5790_);
lean_dec(v_a_5780_);
v___x_5803_ = lean_box(0);
v_isShared_5804_ = v_isSharedCheck_5826_;
goto v_resetjp_5802_;
}
v_resetjp_5802_:
{
lean_object* v___x_5805_; lean_object* v___x_5806_; size_t v_sz_5807_; lean_object* v___x_5808_; lean_object* v___x_5810_; 
v___x_5805_ = l_String_toName(v___y_5788_);
v___x_5806_ = l_String_toName(v___y_5789_);
v_sz_5807_ = lean_array_size(v___y_5786_);
v___x_5808_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(v_sz_5807_, v___y_5785_, v___y_5786_);
lean_inc_ref(v_moduleStore_5801_);
lean_inc_ref(v_bundledKernels_5800_);
lean_inc(v___y_5783_);
lean_inc_ref(v_whichEnvBin_5799_);
lean_inc_ref(v_whichLeanChecker_5798_);
lean_inc_ref(v_whichLean4Export_5797_);
lean_inc_ref(v_lakeHome_5796_);
lean_inc_ref(v_whichLake_5795_);
lean_inc(v_whichSandbox_5794_);
lean_inc_ref(v_leanPrefix_5791_);
lean_inc_ref(v___x_5808_);
lean_inc_ref(v___y_5782_);
lean_inc_ref(v___y_5787_);
lean_inc(v___x_5806_);
lean_inc(v___x_5805_);
lean_inc_ref(v_projectDir_5790_);
if (v_isShared_5804_ == 0)
{
lean_ctor_set(v___x_5803_, 15, v___y_5783_);
lean_ctor_set(v___x_5803_, 5, v___x_5808_);
lean_ctor_set(v___x_5803_, 4, v___y_5782_);
lean_ctor_set(v___x_5803_, 3, v___y_5787_);
lean_ctor_set(v___x_5803_, 2, v___x_5806_);
lean_ctor_set(v___x_5803_, 1, v___x_5805_);
v___x_5810_ = v___x_5803_;
goto v_reusejp_5809_;
}
else
{
lean_object* v_reuseFailAlloc_5825_; 
v_reuseFailAlloc_5825_ = lean_alloc_ctor(0, 18, 0);
lean_ctor_set(v_reuseFailAlloc_5825_, 0, v_projectDir_5790_);
lean_ctor_set(v_reuseFailAlloc_5825_, 1, v___x_5805_);
lean_ctor_set(v_reuseFailAlloc_5825_, 2, v___x_5806_);
lean_ctor_set(v_reuseFailAlloc_5825_, 3, v___y_5787_);
lean_ctor_set(v_reuseFailAlloc_5825_, 4, v___y_5782_);
lean_ctor_set(v_reuseFailAlloc_5825_, 5, v___x_5808_);
lean_ctor_set(v_reuseFailAlloc_5825_, 6, v_leanPrefix_5791_);
lean_ctor_set(v_reuseFailAlloc_5825_, 7, v_leanPath_5792_);
lean_ctor_set(v_reuseFailAlloc_5825_, 8, v_binPath_5793_);
lean_ctor_set(v_reuseFailAlloc_5825_, 9, v_whichSandbox_5794_);
lean_ctor_set(v_reuseFailAlloc_5825_, 10, v_whichLake_5795_);
lean_ctor_set(v_reuseFailAlloc_5825_, 11, v_lakeHome_5796_);
lean_ctor_set(v_reuseFailAlloc_5825_, 12, v_whichLean4Export_5797_);
lean_ctor_set(v_reuseFailAlloc_5825_, 13, v_whichLeanChecker_5798_);
lean_ctor_set(v_reuseFailAlloc_5825_, 14, v_whichEnvBin_5799_);
lean_ctor_set(v_reuseFailAlloc_5825_, 15, v___y_5783_);
lean_ctor_set(v_reuseFailAlloc_5825_, 16, v_bundledKernels_5800_);
lean_ctor_set(v_reuseFailAlloc_5825_, 17, v_moduleStore_5801_);
v___x_5810_ = v_reuseFailAlloc_5825_;
goto v_reusejp_5809_;
}
v_reusejp_5809_:
{
if (v___y_5784_ == 0)
{
lean_object* v___x_5811_; 
lean_dec_ref(v___x_5808_);
lean_dec(v___x_5806_);
lean_dec(v___x_5805_);
lean_dec_ref(v_moduleStore_5801_);
lean_dec_ref(v_bundledKernels_5800_);
lean_dec_ref(v_whichEnvBin_5799_);
lean_dec_ref(v_whichLeanChecker_5798_);
lean_dec_ref(v_whichLean4Export_5797_);
lean_dec_ref(v_lakeHome_5796_);
lean_dec_ref(v_whichLake_5795_);
lean_dec(v_whichSandbox_5794_);
lean_dec_ref(v_leanPrefix_5791_);
lean_dec_ref(v_projectDir_5790_);
lean_dec_ref(v___y_5787_);
lean_dec(v___y_5783_);
lean_dec_ref(v___y_5782_);
v___x_5811_ = l___private_Lake_CLI_Check_0__Lake_Check_compareIt(v___x_5810_);
lean_dec_ref(v___x_5810_);
if (lean_obj_tag(v___x_5811_) == 0)
{
lean_object* v_a_5812_; lean_object* v___x_5813_; 
v_a_5812_ = lean_ctor_get(v___x_5811_, 0);
lean_inc(v_a_5812_);
lean_dec_ref_known(v___x_5811_, 1);
v___x_5813_ = l_Lake_Check_runComparator___lam__0(v_a_5812_);
v___y_5736_ = v___x_5813_;
goto v___jp_5735_;
}
else
{
lean_object* v_a_5814_; 
v_a_5814_ = lean_ctor_get(v___x_5811_, 0);
lean_inc(v_a_5814_);
lean_dec_ref_known(v___x_5811_, 1);
v_a_5713_ = v_a_5814_;
goto v___jp_5712_;
}
}
else
{
lean_object* v___x_5815_; 
v___x_5815_ = l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace(v___x_5810_);
lean_dec_ref(v___x_5810_);
if (lean_obj_tag(v___x_5815_) == 0)
{
lean_object* v_a_5816_; lean_object* v_fst_5817_; lean_object* v_snd_5818_; lean_object* v___x_5819_; lean_object* v___x_5820_; 
v_a_5816_ = lean_ctor_get(v___x_5815_, 0);
lean_inc(v_a_5816_);
lean_dec_ref_known(v___x_5815_, 1);
v_fst_5817_ = lean_ctor_get(v_a_5816_, 0);
lean_inc(v_fst_5817_);
v_snd_5818_ = lean_ctor_get(v_a_5816_, 1);
lean_inc(v_snd_5818_);
lean_dec(v_a_5816_);
v___x_5819_ = lean_alloc_ctor(0, 18, 0);
lean_ctor_set(v___x_5819_, 0, v_projectDir_5790_);
lean_ctor_set(v___x_5819_, 1, v___x_5805_);
lean_ctor_set(v___x_5819_, 2, v___x_5806_);
lean_ctor_set(v___x_5819_, 3, v___y_5787_);
lean_ctor_set(v___x_5819_, 4, v___y_5782_);
lean_ctor_set(v___x_5819_, 5, v___x_5808_);
lean_ctor_set(v___x_5819_, 6, v_leanPrefix_5791_);
lean_ctor_set(v___x_5819_, 7, v_fst_5817_);
lean_ctor_set(v___x_5819_, 8, v_snd_5818_);
lean_ctor_set(v___x_5819_, 9, v_whichSandbox_5794_);
lean_ctor_set(v___x_5819_, 10, v_whichLake_5795_);
lean_ctor_set(v___x_5819_, 11, v_lakeHome_5796_);
lean_ctor_set(v___x_5819_, 12, v_whichLean4Export_5797_);
lean_ctor_set(v___x_5819_, 13, v_whichLeanChecker_5798_);
lean_ctor_set(v___x_5819_, 14, v_whichEnvBin_5799_);
lean_ctor_set(v___x_5819_, 15, v___y_5783_);
lean_ctor_set(v___x_5819_, 16, v_bundledKernels_5800_);
lean_ctor_set(v___x_5819_, 17, v_moduleStore_5801_);
v___x_5820_ = l___private_Lake_CLI_Check_0__Lake_Check_compareIt(v___x_5819_);
lean_dec_ref_known(v___x_5819_, 18);
if (lean_obj_tag(v___x_5820_) == 0)
{
lean_object* v_a_5821_; lean_object* v___x_5822_; 
v_a_5821_ = lean_ctor_get(v___x_5820_, 0);
lean_inc(v_a_5821_);
lean_dec_ref_known(v___x_5820_, 1);
v___x_5822_ = l_Lake_Check_runComparator___lam__0(v_a_5821_);
v___y_5736_ = v___x_5822_;
goto v___jp_5735_;
}
else
{
lean_object* v_a_5823_; 
v_a_5823_ = lean_ctor_get(v___x_5820_, 0);
lean_inc(v_a_5823_);
lean_dec_ref_known(v___x_5820_, 1);
v_a_5713_ = v_a_5823_;
goto v___jp_5712_;
}
}
else
{
lean_object* v_a_5824_; 
lean_dec_ref(v___x_5808_);
lean_dec(v___x_5806_);
lean_dec(v___x_5805_);
lean_dec_ref(v_moduleStore_5801_);
lean_dec_ref(v_bundledKernels_5800_);
lean_dec_ref(v_whichEnvBin_5799_);
lean_dec_ref(v_whichLeanChecker_5798_);
lean_dec_ref(v_whichLean4Export_5797_);
lean_dec_ref(v_lakeHome_5796_);
lean_dec_ref(v_whichLake_5795_);
lean_dec(v_whichSandbox_5794_);
lean_dec_ref(v_leanPrefix_5791_);
lean_dec_ref(v_projectDir_5790_);
lean_dec_ref(v___y_5787_);
lean_dec(v___y_5783_);
lean_dec_ref(v___y_5782_);
v_a_5824_ = lean_ctor_get(v___x_5815_, 0);
lean_inc(v_a_5824_);
lean_dec_ref_known(v___x_5815_, 1);
v_a_5713_ = v_a_5824_;
goto v___jp_5712_;
}
}
}
}
}
v___jp_5833_:
{
lean_object* v_projectDir_5842_; lean_object* v___x_5843_; 
v_projectDir_5842_ = lean_ctor_get(v_a_5780_, 0);
lean_inc_ref(v_projectDir_5842_);
v___x_5843_ = l___private_Lake_CLI_Check_0__Lake_Check_checkManifest(v___x_5746_, v_projectDir_5842_);
if (lean_obj_tag(v___x_5843_) == 0)
{
lean_object* v_a_5844_; lean_object* v___x_5846_; uint8_t v_isShared_5847_; uint8_t v_isSharedCheck_5852_; 
v_a_5844_ = lean_ctor_get(v___x_5843_, 0);
v_isSharedCheck_5852_ = !lean_is_exclusive(v___x_5843_);
if (v_isSharedCheck_5852_ == 0)
{
v___x_5846_ = v___x_5843_;
v_isShared_5847_ = v_isSharedCheck_5852_;
goto v_resetjp_5845_;
}
else
{
lean_inc(v_a_5844_);
lean_dec(v___x_5843_);
v___x_5846_ = lean_box(0);
v_isShared_5847_ = v_isSharedCheck_5852_;
goto v_resetjp_5845_;
}
v_resetjp_5845_:
{
if (lean_obj_tag(v_a_5844_) == 1)
{
lean_object* v_val_5848_; lean_object* v___x_5850_; 
lean_dec_ref(v___y_5840_);
lean_dec_ref(v___y_5839_);
lean_dec_ref(v___y_5838_);
lean_dec_ref(v___y_5837_);
lean_dec(v___y_5835_);
lean_dec_ref(v___y_5834_);
lean_dec(v_a_5780_);
v_val_5848_ = lean_ctor_get(v_a_5844_, 0);
lean_inc(v_val_5848_);
lean_dec_ref_known(v_a_5844_, 1);
if (v_isShared_5847_ == 0)
{
lean_ctor_set(v___x_5846_, 0, v_val_5848_);
v___x_5850_ = v___x_5846_;
goto v_reusejp_5849_;
}
else
{
lean_object* v_reuseFailAlloc_5851_; 
v_reuseFailAlloc_5851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5851_, 0, v_val_5848_);
v___x_5850_ = v_reuseFailAlloc_5851_;
goto v_reusejp_5849_;
}
v_reusejp_5849_:
{
return v___x_5850_;
}
}
else
{
lean_del_object(v___x_5846_);
lean_dec(v_a_5844_);
v___y_5782_ = v___y_5834_;
v___y_5783_ = v___y_5835_;
v___y_5784_ = v___y_5841_;
v___y_5785_ = v___y_5836_;
v___y_5786_ = v___y_5837_;
v___y_5787_ = v___y_5839_;
v___y_5788_ = v___y_5838_;
v___y_5789_ = v___y_5840_;
goto v___jp_5781_;
}
}
}
else
{
lean_object* v_a_5853_; lean_object* v___x_5855_; uint8_t v_isShared_5856_; uint8_t v_isSharedCheck_5860_; 
lean_dec_ref(v___y_5840_);
lean_dec_ref(v___y_5839_);
lean_dec_ref(v___y_5838_);
lean_dec_ref(v___y_5837_);
lean_dec(v___y_5835_);
lean_dec_ref(v___y_5834_);
lean_dec(v_a_5780_);
v_a_5853_ = lean_ctor_get(v___x_5843_, 0);
v_isSharedCheck_5860_ = !lean_is_exclusive(v___x_5843_);
if (v_isSharedCheck_5860_ == 0)
{
v___x_5855_ = v___x_5843_;
v_isShared_5856_ = v_isSharedCheck_5860_;
goto v_resetjp_5854_;
}
else
{
lean_inc(v_a_5853_);
lean_dec(v___x_5843_);
v___x_5855_ = lean_box(0);
v_isShared_5856_ = v_isSharedCheck_5860_;
goto v_resetjp_5854_;
}
v_resetjp_5854_:
{
lean_object* v___x_5858_; 
if (v_isShared_5856_ == 0)
{
v___x_5858_ = v___x_5855_;
goto v_reusejp_5857_;
}
else
{
lean_object* v_reuseFailAlloc_5859_; 
v_reuseFailAlloc_5859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5859_, 0, v_a_5853_);
v___x_5858_ = v_reuseFailAlloc_5859_;
goto v_reusejp_5857_;
}
v_reusejp_5857_:
{
return v___x_5858_;
}
}
}
}
v___jp_5861_:
{
uint8_t v___x_5869_; 
v___x_5869_ = 1;
v___y_5834_ = v___y_5862_;
v___y_5835_ = v___y_5863_;
v___y_5836_ = v___y_5864_;
v___y_5837_ = v___y_5865_;
v___y_5838_ = v___y_5867_;
v___y_5839_ = v___y_5866_;
v___y_5840_ = v___y_5868_;
v___y_5841_ = v___x_5869_;
goto v___jp_5833_;
}
v___jp_5870_:
{
lean_object* v___x_5879_; 
v___x_5879_ = l___private_Lake_CLI_Check_0__Lake_Check_resolveExternalKernels(v___y_5876_);
if (lean_obj_tag(v___x_5879_) == 0)
{
lean_object* v_a_5880_; lean_object* v___x_5882_; uint8_t v_isShared_5883_; uint8_t v_isSharedCheck_5891_; 
v_a_5880_ = lean_ctor_get(v___x_5879_, 0);
v_isSharedCheck_5891_ = !lean_is_exclusive(v___x_5879_);
if (v_isSharedCheck_5891_ == 0)
{
v___x_5882_ = v___x_5879_;
v_isShared_5883_ = v_isSharedCheck_5891_;
goto v_resetjp_5881_;
}
else
{
lean_inc(v_a_5880_);
lean_dec(v___x_5879_);
v___x_5882_ = lean_box(0);
v_isShared_5883_ = v_isSharedCheck_5891_;
goto v_resetjp_5881_;
}
v_resetjp_5881_:
{
if (lean_obj_tag(v_a_5880_) == 0)
{
lean_object* v_a_5884_; lean_object* v___x_5886_; 
lean_dec_ref(v___y_5877_);
lean_dec_ref(v___y_5875_);
lean_dec_ref(v___y_5874_);
lean_dec_ref(v___y_5873_);
lean_dec_ref(v___y_5871_);
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v_a_5884_ = lean_ctor_get(v_a_5880_, 0);
lean_inc(v_a_5884_);
lean_dec_ref_known(v_a_5880_, 1);
if (v_isShared_5883_ == 0)
{
lean_ctor_set(v___x_5882_, 0, v_a_5884_);
v___x_5886_ = v___x_5882_;
goto v_reusejp_5885_;
}
else
{
lean_object* v_reuseFailAlloc_5887_; 
v_reuseFailAlloc_5887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5887_, 0, v_a_5884_);
v___x_5886_ = v_reuseFailAlloc_5887_;
goto v_reusejp_5885_;
}
v_reusejp_5885_:
{
return v___x_5886_;
}
}
else
{
lean_object* v_a_5888_; uint8_t v___x_5889_; 
lean_del_object(v___x_5882_);
v_a_5888_ = lean_ctor_get(v_a_5880_, 0);
lean_inc(v_a_5888_);
lean_dec_ref_known(v_a_5880_, 1);
v___x_5889_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_a_5770_, v___x_5748_);
if (v___x_5889_ == 0)
{
lean_dec(v_a_5770_);
v___y_5862_ = v___y_5871_;
v___y_5863_ = v_a_5888_;
v___y_5864_ = v___y_5872_;
v___y_5865_ = v___y_5873_;
v___y_5866_ = v___y_5874_;
v___y_5867_ = v___y_5875_;
v___y_5868_ = v___y_5877_;
goto v___jp_5861_;
}
else
{
uint8_t v___x_5890_; 
v___x_5890_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_a_5770_, v___x_5753_);
lean_dec(v_a_5770_);
if (v___x_5890_ == 0)
{
v___y_5862_ = v___y_5871_;
v___y_5863_ = v_a_5888_;
v___y_5864_ = v___y_5872_;
v___y_5865_ = v___y_5873_;
v___y_5866_ = v___y_5874_;
v___y_5867_ = v___y_5875_;
v___y_5868_ = v___y_5877_;
goto v___jp_5861_;
}
else
{
if (v___y_5878_ == 0)
{
v___y_5782_ = v___y_5871_;
v___y_5783_ = v_a_5888_;
v___y_5784_ = v___y_5878_;
v___y_5785_ = v___y_5872_;
v___y_5786_ = v___y_5873_;
v___y_5787_ = v___y_5874_;
v___y_5788_ = v___y_5875_;
v___y_5789_ = v___y_5877_;
goto v___jp_5781_;
}
else
{
v___y_5834_ = v___y_5871_;
v___y_5835_ = v_a_5888_;
v___y_5836_ = v___y_5872_;
v___y_5837_ = v___y_5873_;
v___y_5838_ = v___y_5875_;
v___y_5839_ = v___y_5874_;
v___y_5840_ = v___y_5877_;
v___y_5841_ = v___y_5878_;
goto v___jp_5833_;
}
}
}
}
}
}
else
{
lean_object* v_a_5892_; lean_object* v___x_5894_; uint8_t v_isShared_5895_; uint8_t v_isSharedCheck_5899_; 
lean_dec_ref(v___y_5877_);
lean_dec_ref(v___y_5875_);
lean_dec_ref(v___y_5874_);
lean_dec_ref(v___y_5873_);
lean_dec_ref(v___y_5871_);
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v_a_5892_ = lean_ctor_get(v___x_5879_, 0);
v_isSharedCheck_5899_ = !lean_is_exclusive(v___x_5879_);
if (v_isSharedCheck_5899_ == 0)
{
v___x_5894_ = v___x_5879_;
v_isShared_5895_ = v_isSharedCheck_5899_;
goto v_resetjp_5893_;
}
else
{
lean_inc(v_a_5892_);
lean_dec(v___x_5879_);
v___x_5894_ = lean_box(0);
v_isShared_5895_ = v_isSharedCheck_5899_;
goto v_resetjp_5893_;
}
v_resetjp_5893_:
{
lean_object* v___x_5897_; 
if (v_isShared_5895_ == 0)
{
v___x_5897_ = v___x_5894_;
goto v_reusejp_5896_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v_a_5892_);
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
v___jp_5900_:
{
size_t v_sz_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; uint8_t v___x_5912_; 
v_sz_5908_ = lean_array_size(v___y_5907_);
v___x_5909_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(v_sz_5908_, v___y_5901_, v___y_5907_);
v___x_5910_ = lean_array_get_size(v___y_5905_);
v___x_5911_ = lean_unsigned_to_nat(0u);
v___x_5912_ = lean_nat_dec_eq(v___x_5910_, v___x_5911_);
if (v___x_5912_ == 0)
{
v___y_5871_ = v___x_5909_;
v___y_5872_ = v___y_5901_;
v___y_5873_ = v___y_5902_;
v___y_5874_ = v___y_5905_;
v___y_5875_ = v___y_5904_;
v___y_5876_ = v___y_5903_;
v___y_5877_ = v___y_5906_;
v___y_5878_ = v___x_5912_;
goto v___jp_5870_;
}
else
{
lean_object* v___x_5913_; uint8_t v___x_5914_; 
v___x_5913_ = lean_array_get_size(v___x_5909_);
v___x_5914_ = lean_nat_dec_eq(v___x_5913_, v___x_5911_);
if (v___x_5914_ == 0)
{
v___y_5871_ = v___x_5909_;
v___y_5872_ = v___y_5901_;
v___y_5873_ = v___y_5902_;
v___y_5874_ = v___y_5905_;
v___y_5875_ = v___y_5904_;
v___y_5876_ = v___y_5903_;
v___y_5877_ = v___y_5906_;
v___y_5878_ = v___x_5914_;
goto v___jp_5870_;
}
else
{
lean_object* v___x_5915_; lean_object* v___x_5916_; 
lean_dec_ref(v___x_5909_);
lean_dec_ref(v___y_5906_);
lean_dec_ref(v___y_5905_);
lean_dec_ref(v___y_5904_);
lean_dec_ref(v___y_5903_);
lean_dec_ref(v___y_5902_);
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v___x_5915_ = ((lean_object*)(l_Lake_Check_runComparator___closed__5));
v___x_5916_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_5915_);
return v___x_5916_;
}
}
}
v___jp_5917_:
{
lean_object* v___x_5919_; 
v___x_5919_ = l_IO_FS_readFile(v___y_5918_);
if (lean_obj_tag(v___x_5919_) == 0)
{
lean_object* v_a_5920_; lean_object* v___x_5921_; 
v_a_5920_ = lean_ctor_get(v___x_5919_, 0);
lean_inc(v_a_5920_);
lean_dec_ref_known(v___x_5919_, 1);
v___x_5921_ = l_Lean_Json_parse(v_a_5920_);
if (lean_obj_tag(v___x_5921_) == 0)
{
lean_object* v_a_5922_; 
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v_a_5922_ = lean_ctor_get(v___x_5921_, 0);
lean_inc(v_a_5922_);
lean_dec_ref_known(v___x_5921_, 1);
v___y_5704_ = v___y_5918_;
v_a_5705_ = v_a_5922_;
goto v___jp_5703_;
}
else
{
lean_object* v_a_5923_; lean_object* v___x_5924_; 
v_a_5923_ = lean_ctor_get(v___x_5921_, 0);
lean_inc(v_a_5923_);
lean_dec_ref_known(v___x_5921_, 1);
v___x_5924_ = l_Lake_Check_instFromJsonConfig_fromJson(v_a_5923_);
if (lean_obj_tag(v___x_5924_) == 0)
{
lean_object* v_a_5925_; 
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v_a_5925_ = lean_ctor_get(v___x_5924_, 0);
lean_inc(v_a_5925_);
lean_dec_ref_known(v___x_5924_, 1);
v___y_5704_ = v___y_5918_;
v_a_5705_ = v_a_5925_;
goto v___jp_5703_;
}
else
{
lean_object* v_a_5926_; lean_object* v_challenge__module_5927_; lean_object* v_solution__module_5928_; lean_object* v_theorem__names_5929_; lean_object* v_definition__names_5930_; lean_object* v_permitted__axioms_5931_; size_t v_sz_5932_; size_t v___x_5933_; lean_object* v___x_5934_; 
v_a_5926_ = lean_ctor_get(v___x_5924_, 0);
lean_inc(v_a_5926_);
lean_dec_ref_known(v___x_5924_, 1);
v_challenge__module_5927_ = lean_ctor_get(v_a_5926_, 0);
lean_inc_ref(v_challenge__module_5927_);
v_solution__module_5928_ = lean_ctor_get(v_a_5926_, 1);
lean_inc_ref(v_solution__module_5928_);
v_theorem__names_5929_ = lean_ctor_get(v_a_5926_, 2);
v_definition__names_5930_ = lean_ctor_get(v_a_5926_, 3);
v_permitted__axioms_5931_ = lean_ctor_get(v_a_5926_, 4);
lean_inc_ref(v_permitted__axioms_5931_);
v_sz_5932_ = lean_array_size(v_theorem__names_5929_);
v___x_5933_ = ((size_t)0ULL);
lean_inc_ref(v_theorem__names_5929_);
v___x_5934_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Check_runComparator_spec__0(v_sz_5932_, v___x_5933_, v_theorem__names_5929_);
if (lean_obj_tag(v_definition__names_5930_) == 0)
{
lean_object* v___x_5935_; 
v___x_5935_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_safeResolveWorkspace___closed__13));
v___y_5901_ = v___x_5933_;
v___y_5902_ = v_permitted__axioms_5931_;
v___y_5903_ = v_a_5926_;
v___y_5904_ = v_challenge__module_5927_;
v___y_5905_ = v___x_5934_;
v___y_5906_ = v_solution__module_5928_;
v___y_5907_ = v___x_5935_;
goto v___jp_5900_;
}
else
{
lean_object* v_val_5936_; 
v_val_5936_ = lean_ctor_get(v_definition__names_5930_, 0);
lean_inc(v_val_5936_);
v___y_5901_ = v___x_5933_;
v___y_5902_ = v_permitted__axioms_5931_;
v___y_5903_ = v_a_5926_;
v___y_5904_ = v_challenge__module_5927_;
v___y_5905_ = v___x_5934_;
v___y_5906_ = v_solution__module_5928_;
v___y_5907_ = v_val_5936_;
goto v___jp_5900_;
}
}
}
}
else
{
lean_object* v_a_5937_; lean_object* v___x_5938_; lean_object* v___x_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; 
lean_dec(v_a_5780_);
lean_dec(v_a_5770_);
v_a_5937_ = lean_ctor_get(v___x_5919_, 0);
lean_inc(v_a_5937_);
lean_dec_ref_known(v___x_5919_, 1);
v___x_5938_ = ((lean_object*)(l_Lake_Check_runComparator___closed__6));
v___x_5939_ = lean_io_error_to_string(v_a_5937_);
v___x_5940_ = lean_string_append(v___x_5938_, v___x_5939_);
lean_dec_ref(v___x_5939_);
v___x_5941_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_5940_);
lean_dec_ref(v___x_5940_);
return v___x_5941_;
}
}
}
}
}
else
{
lean_object* v_a_5945_; lean_object* v___x_5947_; uint8_t v_isShared_5948_; uint8_t v_isSharedCheck_5952_; 
lean_dec(v_a_5770_);
v_a_5945_ = lean_ctor_get(v___x_5771_, 0);
v_isSharedCheck_5952_ = !lean_is_exclusive(v___x_5771_);
if (v_isSharedCheck_5952_ == 0)
{
v___x_5947_ = v___x_5771_;
v_isShared_5948_ = v_isSharedCheck_5952_;
goto v_resetjp_5946_;
}
else
{
lean_inc(v_a_5945_);
lean_dec(v___x_5771_);
v___x_5947_ = lean_box(0);
v_isShared_5948_ = v_isSharedCheck_5952_;
goto v_resetjp_5946_;
}
v_resetjp_5946_:
{
lean_object* v___x_5950_; 
if (v_isShared_5948_ == 0)
{
v___x_5950_ = v___x_5947_;
goto v_reusejp_5949_;
}
else
{
lean_object* v_reuseFailAlloc_5951_; 
v_reuseFailAlloc_5951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5951_, 0, v_a_5945_);
v___x_5950_ = v_reuseFailAlloc_5951_;
goto v_reusejp_5949_;
}
v_reusejp_5949_:
{
return v___x_5950_;
}
}
}
}
}
}
else
{
lean_object* v_a_5954_; lean_object* v___x_5956_; uint8_t v_isShared_5957_; uint8_t v_isSharedCheck_5961_; 
lean_dec_ref(v_projectDir_5701_);
lean_dec_ref(v_lean_5699_);
v_a_5954_ = lean_ctor_get(v___x_5761_, 0);
v_isSharedCheck_5961_ = !lean_is_exclusive(v___x_5761_);
if (v_isSharedCheck_5961_ == 0)
{
v___x_5956_ = v___x_5761_;
v_isShared_5957_ = v_isSharedCheck_5961_;
goto v_resetjp_5955_;
}
else
{
lean_inc(v_a_5954_);
lean_dec(v___x_5761_);
v___x_5956_ = lean_box(0);
v_isShared_5957_ = v_isSharedCheck_5961_;
goto v_resetjp_5955_;
}
v_resetjp_5955_:
{
lean_object* v___x_5959_; 
if (v_isShared_5957_ == 0)
{
v___x_5959_ = v___x_5956_;
goto v_reusejp_5958_;
}
else
{
lean_object* v_reuseFailAlloc_5960_; 
v_reuseFailAlloc_5960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5960_, 0, v_a_5954_);
v___x_5959_ = v_reuseFailAlloc_5960_;
goto v_reusejp_5958_;
}
v_reusejp_5958_:
{
return v___x_5959_;
}
}
}
v___jp_5703_:
{
lean_object* v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v___x_5711_; 
v___x_5706_ = ((lean_object*)(l_Lake_Check_runComparator___closed__0));
v___x_5707_ = lean_string_append(v___x_5706_, v___y_5704_);
v___x_5708_ = ((lean_object*)(l_Lake_Check_runComparator___closed__1));
v___x_5709_ = lean_string_append(v___x_5707_, v___x_5708_);
v___x_5710_ = lean_string_append(v___x_5709_, v_a_5705_);
lean_dec_ref(v_a_5705_);
v___x_5711_ = l___private_Lake_CLI_Check_0__Lake_Check_cannotRun(v___x_5710_);
lean_dec_ref(v___x_5710_);
return v___x_5711_;
}
v___jp_5712_:
{
lean_object* v___x_5714_; lean_object* v___x_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; 
v___x_5714_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0));
v___x_5715_ = lean_io_error_to_string(v_a_5713_);
v___x_5716_ = lean_string_append(v___x_5714_, v___x_5715_);
lean_dec_ref(v___x_5715_);
v___x_5717_ = l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(v___x_5716_);
if (lean_obj_tag(v___x_5717_) == 0)
{
lean_object* v___x_5719_; uint8_t v_isShared_5720_; uint8_t v_isSharedCheck_5725_; 
v_isSharedCheck_5725_ = !lean_is_exclusive(v___x_5717_);
if (v_isSharedCheck_5725_ == 0)
{
lean_object* v_unused_5726_; 
v_unused_5726_ = lean_ctor_get(v___x_5717_, 0);
lean_dec(v_unused_5726_);
v___x_5719_ = v___x_5717_;
v_isShared_5720_ = v_isSharedCheck_5725_;
goto v_resetjp_5718_;
}
else
{
lean_dec(v___x_5717_);
v___x_5719_ = lean_box(0);
v_isShared_5720_ = v_isSharedCheck_5725_;
goto v_resetjp_5718_;
}
v_resetjp_5718_:
{
lean_object* v___x_5721_; lean_object* v___x_5723_; 
v___x_5721_ = l_Lake_Check_runComparator___boxed__const__1;
if (v_isShared_5720_ == 0)
{
lean_ctor_set(v___x_5719_, 0, v___x_5721_);
v___x_5723_ = v___x_5719_;
goto v_reusejp_5722_;
}
else
{
lean_object* v_reuseFailAlloc_5724_; 
v_reuseFailAlloc_5724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5724_, 0, v___x_5721_);
v___x_5723_ = v_reuseFailAlloc_5724_;
goto v_reusejp_5722_;
}
v_reusejp_5722_:
{
return v___x_5723_;
}
}
}
else
{
lean_object* v_a_5727_; lean_object* v___x_5729_; uint8_t v_isShared_5730_; uint8_t v_isSharedCheck_5734_; 
v_a_5727_ = lean_ctor_get(v___x_5717_, 0);
v_isSharedCheck_5734_ = !lean_is_exclusive(v___x_5717_);
if (v_isSharedCheck_5734_ == 0)
{
v___x_5729_ = v___x_5717_;
v_isShared_5730_ = v_isSharedCheck_5734_;
goto v_resetjp_5728_;
}
else
{
lean_inc(v_a_5727_);
lean_dec(v___x_5717_);
v___x_5729_ = lean_box(0);
v_isShared_5730_ = v_isSharedCheck_5734_;
goto v_resetjp_5728_;
}
v_resetjp_5728_:
{
lean_object* v___x_5732_; 
if (v_isShared_5730_ == 0)
{
v___x_5732_ = v___x_5729_;
goto v_reusejp_5731_;
}
else
{
lean_object* v_reuseFailAlloc_5733_; 
v_reuseFailAlloc_5733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5733_, 0, v_a_5727_);
v___x_5732_ = v_reuseFailAlloc_5733_;
goto v_reusejp_5731_;
}
v_reusejp_5731_:
{
return v___x_5732_;
}
}
}
}
v___jp_5735_:
{
lean_object* v_a_5737_; lean_object* v___x_5739_; uint8_t v_isShared_5740_; uint8_t v_isSharedCheck_5745_; 
v_a_5737_ = lean_ctor_get(v___y_5736_, 0);
v_isSharedCheck_5745_ = !lean_is_exclusive(v___y_5736_);
if (v_isSharedCheck_5745_ == 0)
{
v___x_5739_ = v___y_5736_;
v_isShared_5740_ = v_isSharedCheck_5745_;
goto v_resetjp_5738_;
}
else
{
lean_inc(v_a_5737_);
lean_dec(v___y_5736_);
v___x_5739_ = lean_box(0);
v_isShared_5740_ = v_isSharedCheck_5745_;
goto v_resetjp_5738_;
}
v_resetjp_5738_:
{
lean_object* v_a_5741_; lean_object* v___x_5743_; 
v_a_5741_ = lean_ctor_get(v_a_5737_, 0);
lean_inc(v_a_5741_);
lean_dec(v_a_5737_);
if (v_isShared_5740_ == 0)
{
lean_ctor_set(v___x_5739_, 0, v_a_5741_);
v___x_5743_ = v___x_5739_;
goto v_reusejp_5742_;
}
else
{
lean_object* v_reuseFailAlloc_5744_; 
v_reuseFailAlloc_5744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5744_, 0, v_a_5741_);
v___x_5743_ = v_reuseFailAlloc_5744_;
goto v_reusejp_5742_;
}
v_reusejp_5742_:
{
return v___x_5743_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runComparator___boxed(lean_object* v_configFile_x3f_5962_, lean_object* v_challengeFromExport_x3f_5963_, lean_object* v_solutionFromExport_x3f_5964_, lean_object* v_paranoid_5965_, lean_object* v_inadvisablyNoSandbox_5966_, lean_object* v_lean_5967_, lean_object* v_lake_5968_, lean_object* v_projectDir_5969_, lean_object* v_a_5970_){
_start:
{
uint8_t v_paranoid_boxed_5971_; uint8_t v_inadvisablyNoSandbox_boxed_5972_; lean_object* v_res_5973_; 
v_paranoid_boxed_5971_ = lean_unbox(v_paranoid_5965_);
v_inadvisablyNoSandbox_boxed_5972_ = lean_unbox(v_inadvisablyNoSandbox_5966_);
v_res_5973_ = l_Lake_Check_runComparator(v_configFile_x3f_5962_, v_challengeFromExport_x3f_5963_, v_solutionFromExport_x3f_5964_, v_paranoid_boxed_5971_, v_inadvisablyNoSandbox_boxed_5972_, v_lean_5967_, v_lake_5968_, v_projectDir_5969_);
lean_dec_ref(v_lake_5968_);
lean_dec(v_configFile_x3f_5962_);
return v_res_5973_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runCheck(lean_object* v_fromExport_x3f_5974_, uint8_t v_paranoid_5975_, uint8_t v_inadvisablyNoSandbox_5976_, lean_object* v_lean_5977_, lean_object* v_lake_5978_, lean_object* v_projectDir_5979_){
_start:
{
lean_object* v___x_5981_; lean_object* v___x_5982_; uint8_t v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; lean_object* v___x_5989_; lean_object* v___x_5990_; 
v___x_5981_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_withSafeCheckExport___redArg___lam__0___closed__0));
v___x_5982_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_runBuiltinKernel___closed__1));
v___x_5983_ = 0;
v___x_5984_ = lean_box(v___x_5983_);
v___x_5985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5985_, 0, v___x_5984_);
lean_ctor_set(v___x_5985_, 1, v_fromExport_x3f_5974_);
v___x_5986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5986_, 0, v___x_5982_);
lean_ctor_set(v___x_5986_, 1, v___x_5985_);
v___x_5987_ = lean_unsigned_to_nat(1u);
v___x_5988_ = lean_mk_empty_array_with_capacity(v___x_5987_);
v___x_5989_ = lean_array_push(v___x_5988_, v___x_5986_);
v___x_5990_ = l___private_Lake_CLI_Check_0__Lake_Check_resolveModuleStore(v___x_5981_, v___x_5989_);
lean_dec_ref(v___x_5989_);
if (lean_obj_tag(v___x_5990_) == 0)
{
lean_object* v_a_5991_; lean_object* v___x_5993_; uint8_t v_isShared_5994_; uint8_t v_isSharedCheck_6100_; 
v_a_5991_ = lean_ctor_get(v___x_5990_, 0);
v_isSharedCheck_6100_ = !lean_is_exclusive(v___x_5990_);
if (v_isSharedCheck_6100_ == 0)
{
v___x_5993_ = v___x_5990_;
v_isShared_5994_ = v_isSharedCheck_6100_;
goto v_resetjp_5992_;
}
else
{
lean_inc(v_a_5991_);
lean_dec(v___x_5990_);
v___x_5993_ = lean_box(0);
v_isShared_5994_ = v_isSharedCheck_6100_;
goto v_resetjp_5992_;
}
v_resetjp_5992_:
{
if (lean_obj_tag(v_a_5991_) == 0)
{
lean_object* v_a_5995_; lean_object* v___x_5997_; 
lean_dec_ref(v_projectDir_5979_);
lean_dec_ref(v_lean_5977_);
v_a_5995_ = lean_ctor_get(v_a_5991_, 0);
lean_inc(v_a_5995_);
lean_dec_ref_known(v_a_5991_, 1);
if (v_isShared_5994_ == 0)
{
lean_ctor_set(v___x_5993_, 0, v_a_5995_);
v___x_5997_ = v___x_5993_;
goto v_reusejp_5996_;
}
else
{
lean_object* v_reuseFailAlloc_5998_; 
v_reuseFailAlloc_5998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5998_, 0, v_a_5995_);
v___x_5997_ = v_reuseFailAlloc_5998_;
goto v_reusejp_5996_;
}
v_reusejp_5996_:
{
return v___x_5997_;
}
}
else
{
lean_object* v_a_5999_; lean_object* v___x_6000_; 
lean_del_object(v___x_5993_);
v_a_5999_ = lean_ctor_get(v_a_5991_, 0);
lean_inc_n(v_a_5999_, 2);
lean_dec_ref_known(v_a_5991_, 1);
v___x_6000_ = l___private_Lake_CLI_Check_0__Lake_Check_mkContext(v___x_5981_, v_paranoid_5975_, v_inadvisablyNoSandbox_5976_, v_lean_5977_, v_lake_5978_, v_projectDir_5979_, v_a_5999_);
if (lean_obj_tag(v___x_6000_) == 0)
{
lean_object* v_a_6001_; lean_object* v___x_6003_; uint8_t v_isShared_6004_; uint8_t v_isSharedCheck_6091_; 
v_a_6001_ = lean_ctor_get(v___x_6000_, 0);
v_isSharedCheck_6091_ = !lean_is_exclusive(v___x_6000_);
if (v_isSharedCheck_6091_ == 0)
{
v___x_6003_ = v___x_6000_;
v_isShared_6004_ = v_isSharedCheck_6091_;
goto v_resetjp_6002_;
}
else
{
lean_inc(v_a_6001_);
lean_dec(v___x_6000_);
v___x_6003_ = lean_box(0);
v_isShared_6004_ = v_isSharedCheck_6091_;
goto v_resetjp_6002_;
}
v_resetjp_6002_:
{
if (lean_obj_tag(v_a_6001_) == 0)
{
lean_object* v_a_6005_; lean_object* v___x_6007_; 
lean_dec(v_a_5999_);
v_a_6005_ = lean_ctor_get(v_a_6001_, 0);
lean_inc(v_a_6005_);
lean_dec_ref_known(v_a_6001_, 1);
if (v_isShared_6004_ == 0)
{
lean_ctor_set(v___x_6003_, 0, v_a_6005_);
v___x_6007_ = v___x_6003_;
goto v_reusejp_6006_;
}
else
{
lean_object* v_reuseFailAlloc_6008_; 
v_reuseFailAlloc_6008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6008_, 0, v_a_6005_);
v___x_6007_ = v_reuseFailAlloc_6008_;
goto v_reusejp_6006_;
}
v_reusejp_6006_:
{
return v___x_6007_;
}
}
else
{
lean_object* v_a_6009_; uint8_t v___x_6071_; 
lean_del_object(v___x_6003_);
v_a_6009_ = lean_ctor_get(v_a_6001_, 0);
lean_inc(v_a_6009_);
lean_dec_ref_known(v_a_6001_, 1);
v___x_6071_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_CLI_Check_0__Lake_Check_checkProject_spec__0___redArg(v_a_5999_, v___x_5983_);
lean_dec(v_a_5999_);
if (v___x_6071_ == 0)
{
lean_object* v_projectDir_6072_; lean_object* v___x_6073_; 
v_projectDir_6072_ = lean_ctor_get(v_a_6009_, 0);
lean_inc_ref(v_projectDir_6072_);
v___x_6073_ = l___private_Lake_CLI_Check_0__Lake_Check_checkManifest(v___x_5981_, v_projectDir_6072_);
if (lean_obj_tag(v___x_6073_) == 0)
{
lean_object* v_a_6074_; lean_object* v___x_6076_; uint8_t v_isShared_6077_; uint8_t v_isSharedCheck_6082_; 
v_a_6074_ = lean_ctor_get(v___x_6073_, 0);
v_isSharedCheck_6082_ = !lean_is_exclusive(v___x_6073_);
if (v_isSharedCheck_6082_ == 0)
{
v___x_6076_ = v___x_6073_;
v_isShared_6077_ = v_isSharedCheck_6082_;
goto v_resetjp_6075_;
}
else
{
lean_inc(v_a_6074_);
lean_dec(v___x_6073_);
v___x_6076_ = lean_box(0);
v_isShared_6077_ = v_isSharedCheck_6082_;
goto v_resetjp_6075_;
}
v_resetjp_6075_:
{
if (lean_obj_tag(v_a_6074_) == 1)
{
lean_object* v_val_6078_; lean_object* v___x_6080_; 
lean_dec(v_a_6009_);
v_val_6078_ = lean_ctor_get(v_a_6074_, 0);
lean_inc(v_val_6078_);
lean_dec_ref_known(v_a_6074_, 1);
if (v_isShared_6077_ == 0)
{
lean_ctor_set(v___x_6076_, 0, v_val_6078_);
v___x_6080_ = v___x_6076_;
goto v_reusejp_6079_;
}
else
{
lean_object* v_reuseFailAlloc_6081_; 
v_reuseFailAlloc_6081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6081_, 0, v_val_6078_);
v___x_6080_ = v_reuseFailAlloc_6081_;
goto v_reusejp_6079_;
}
v_reusejp_6079_:
{
return v___x_6080_;
}
}
else
{
lean_del_object(v___x_6076_);
lean_dec(v_a_6074_);
goto v___jp_6010_;
}
}
}
else
{
lean_object* v_a_6083_; lean_object* v___x_6085_; uint8_t v_isShared_6086_; uint8_t v_isSharedCheck_6090_; 
lean_dec(v_a_6009_);
v_a_6083_ = lean_ctor_get(v___x_6073_, 0);
v_isSharedCheck_6090_ = !lean_is_exclusive(v___x_6073_);
if (v_isSharedCheck_6090_ == 0)
{
v___x_6085_ = v___x_6073_;
v_isShared_6086_ = v_isSharedCheck_6090_;
goto v_resetjp_6084_;
}
else
{
lean_inc(v_a_6083_);
lean_dec(v___x_6073_);
v___x_6085_ = lean_box(0);
v_isShared_6086_ = v_isSharedCheck_6090_;
goto v_resetjp_6084_;
}
v_resetjp_6084_:
{
lean_object* v___x_6088_; 
if (v_isShared_6086_ == 0)
{
v___x_6088_ = v___x_6085_;
goto v_reusejp_6087_;
}
else
{
lean_object* v_reuseFailAlloc_6089_; 
v_reuseFailAlloc_6089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6089_, 0, v_a_6083_);
v___x_6088_ = v_reuseFailAlloc_6089_;
goto v_reusejp_6087_;
}
v_reusejp_6087_:
{
return v___x_6088_;
}
}
}
}
else
{
goto v___jp_6010_;
}
v___jp_6010_:
{
lean_object* v_projectDir_6011_; lean_object* v_theoremNames_6012_; lean_object* v_definitionNames_6013_; lean_object* v_leanPrefix_6014_; lean_object* v_leanPath_6015_; lean_object* v_binPath_6016_; lean_object* v_whichSandbox_6017_; lean_object* v_whichLake_6018_; lean_object* v_lakeHome_6019_; lean_object* v_whichLean4Export_6020_; lean_object* v_whichLeanChecker_6021_; lean_object* v_whichEnvBin_6022_; lean_object* v_bundledKernels_6023_; lean_object* v_moduleStore_6024_; lean_object* v___x_6026_; uint8_t v_isShared_6027_; uint8_t v_isSharedCheck_6066_; 
v_projectDir_6011_ = lean_ctor_get(v_a_6009_, 0);
v_theoremNames_6012_ = lean_ctor_get(v_a_6009_, 3);
v_definitionNames_6013_ = lean_ctor_get(v_a_6009_, 4);
v_leanPrefix_6014_ = lean_ctor_get(v_a_6009_, 6);
v_leanPath_6015_ = lean_ctor_get(v_a_6009_, 7);
v_binPath_6016_ = lean_ctor_get(v_a_6009_, 8);
v_whichSandbox_6017_ = lean_ctor_get(v_a_6009_, 9);
v_whichLake_6018_ = lean_ctor_get(v_a_6009_, 10);
v_lakeHome_6019_ = lean_ctor_get(v_a_6009_, 11);
v_whichLean4Export_6020_ = lean_ctor_get(v_a_6009_, 12);
v_whichLeanChecker_6021_ = lean_ctor_get(v_a_6009_, 13);
v_whichEnvBin_6022_ = lean_ctor_get(v_a_6009_, 14);
v_bundledKernels_6023_ = lean_ctor_get(v_a_6009_, 16);
v_moduleStore_6024_ = lean_ctor_get(v_a_6009_, 17);
v_isSharedCheck_6066_ = !lean_is_exclusive(v_a_6009_);
if (v_isSharedCheck_6066_ == 0)
{
lean_object* v_unused_6067_; lean_object* v_unused_6068_; lean_object* v_unused_6069_; lean_object* v_unused_6070_; 
v_unused_6067_ = lean_ctor_get(v_a_6009_, 15);
lean_dec(v_unused_6067_);
v_unused_6068_ = lean_ctor_get(v_a_6009_, 5);
lean_dec(v_unused_6068_);
v_unused_6069_ = lean_ctor_get(v_a_6009_, 2);
lean_dec(v_unused_6069_);
v_unused_6070_ = lean_ctor_get(v_a_6009_, 1);
lean_dec(v_unused_6070_);
v___x_6026_ = v_a_6009_;
v_isShared_6027_ = v_isSharedCheck_6066_;
goto v_resetjp_6025_;
}
else
{
lean_inc(v_moduleStore_6024_);
lean_inc(v_bundledKernels_6023_);
lean_inc(v_whichEnvBin_6022_);
lean_inc(v_whichLeanChecker_6021_);
lean_inc(v_whichLean4Export_6020_);
lean_inc(v_lakeHome_6019_);
lean_inc(v_whichLake_6018_);
lean_inc(v_whichSandbox_6017_);
lean_inc(v_binPath_6016_);
lean_inc(v_leanPath_6015_);
lean_inc(v_leanPrefix_6014_);
lean_inc(v_definitionNames_6013_);
lean_inc(v_theoremNames_6012_);
lean_inc(v_projectDir_6011_);
lean_dec(v_a_6009_);
v___x_6026_ = lean_box(0);
v_isShared_6027_ = v_isSharedCheck_6066_;
goto v_resetjp_6025_;
}
v_resetjp_6025_:
{
lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6032_; 
v___x_6028_ = lean_box(1);
v___x_6029_ = lean_box(0);
v___x_6030_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_standardAxioms));
if (v_isShared_6027_ == 0)
{
lean_ctor_set(v___x_6026_, 15, v___x_6028_);
lean_ctor_set(v___x_6026_, 5, v___x_6030_);
lean_ctor_set(v___x_6026_, 2, v___x_6029_);
lean_ctor_set(v___x_6026_, 1, v___x_6029_);
v___x_6032_ = v___x_6026_;
goto v_reusejp_6031_;
}
else
{
lean_object* v_reuseFailAlloc_6065_; 
v_reuseFailAlloc_6065_ = lean_alloc_ctor(0, 18, 0);
lean_ctor_set(v_reuseFailAlloc_6065_, 0, v_projectDir_6011_);
lean_ctor_set(v_reuseFailAlloc_6065_, 1, v___x_6029_);
lean_ctor_set(v_reuseFailAlloc_6065_, 2, v___x_6029_);
lean_ctor_set(v_reuseFailAlloc_6065_, 3, v_theoremNames_6012_);
lean_ctor_set(v_reuseFailAlloc_6065_, 4, v_definitionNames_6013_);
lean_ctor_set(v_reuseFailAlloc_6065_, 5, v___x_6030_);
lean_ctor_set(v_reuseFailAlloc_6065_, 6, v_leanPrefix_6014_);
lean_ctor_set(v_reuseFailAlloc_6065_, 7, v_leanPath_6015_);
lean_ctor_set(v_reuseFailAlloc_6065_, 8, v_binPath_6016_);
lean_ctor_set(v_reuseFailAlloc_6065_, 9, v_whichSandbox_6017_);
lean_ctor_set(v_reuseFailAlloc_6065_, 10, v_whichLake_6018_);
lean_ctor_set(v_reuseFailAlloc_6065_, 11, v_lakeHome_6019_);
lean_ctor_set(v_reuseFailAlloc_6065_, 12, v_whichLean4Export_6020_);
lean_ctor_set(v_reuseFailAlloc_6065_, 13, v_whichLeanChecker_6021_);
lean_ctor_set(v_reuseFailAlloc_6065_, 14, v_whichEnvBin_6022_);
lean_ctor_set(v_reuseFailAlloc_6065_, 15, v___x_6028_);
lean_ctor_set(v_reuseFailAlloc_6065_, 16, v_bundledKernels_6023_);
lean_ctor_set(v_reuseFailAlloc_6065_, 17, v_moduleStore_6024_);
v___x_6032_ = v_reuseFailAlloc_6065_;
goto v_reusejp_6031_;
}
v_reusejp_6031_:
{
lean_object* v___x_6033_; 
v___x_6033_ = l___private_Lake_CLI_Check_0__Lake_Check_checkProject(v___x_6032_);
lean_dec_ref(v___x_6032_);
if (lean_obj_tag(v___x_6033_) == 0)
{
lean_object* v___x_6035_; uint8_t v_isShared_6036_; uint8_t v_isSharedCheck_6041_; 
v_isSharedCheck_6041_ = !lean_is_exclusive(v___x_6033_);
if (v_isSharedCheck_6041_ == 0)
{
lean_object* v_unused_6042_; 
v_unused_6042_ = lean_ctor_get(v___x_6033_, 0);
lean_dec(v_unused_6042_);
v___x_6035_ = v___x_6033_;
v_isShared_6036_ = v_isSharedCheck_6041_;
goto v_resetjp_6034_;
}
else
{
lean_dec(v___x_6033_);
v___x_6035_ = lean_box(0);
v_isShared_6036_ = v_isSharedCheck_6041_;
goto v_resetjp_6034_;
}
v_resetjp_6034_:
{
lean_object* v___x_6037_; lean_object* v___x_6039_; 
v___x_6037_ = l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1;
if (v_isShared_6036_ == 0)
{
lean_ctor_set(v___x_6035_, 0, v___x_6037_);
v___x_6039_ = v___x_6035_;
goto v_reusejp_6038_;
}
else
{
lean_object* v_reuseFailAlloc_6040_; 
v_reuseFailAlloc_6040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6040_, 0, v___x_6037_);
v___x_6039_ = v_reuseFailAlloc_6040_;
goto v_reusejp_6038_;
}
v_reusejp_6038_:
{
return v___x_6039_;
}
}
}
else
{
lean_object* v_a_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; 
v_a_6043_ = lean_ctor_get(v___x_6033_, 0);
lean_inc(v_a_6043_);
lean_dec_ref_known(v___x_6033_, 1);
v___x_6044_ = ((lean_object*)(l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___closed__0));
v___x_6045_ = lean_io_error_to_string(v_a_6043_);
v___x_6046_ = lean_string_append(v___x_6044_, v___x_6045_);
lean_dec_ref(v___x_6045_);
v___x_6047_ = l_IO_eprintln___at___00__private_Lake_CLI_Check_0__Lake_Check_cannotRun_spec__0(v___x_6046_);
if (lean_obj_tag(v___x_6047_) == 0)
{
lean_object* v___x_6049_; uint8_t v_isShared_6050_; uint8_t v_isSharedCheck_6055_; 
v_isSharedCheck_6055_ = !lean_is_exclusive(v___x_6047_);
if (v_isSharedCheck_6055_ == 0)
{
lean_object* v_unused_6056_; 
v_unused_6056_ = lean_ctor_get(v___x_6047_, 0);
lean_dec(v_unused_6056_);
v___x_6049_ = v___x_6047_;
v_isShared_6050_ = v_isSharedCheck_6055_;
goto v_resetjp_6048_;
}
else
{
lean_dec(v___x_6047_);
v___x_6049_ = lean_box(0);
v_isShared_6050_ = v_isSharedCheck_6055_;
goto v_resetjp_6048_;
}
v_resetjp_6048_:
{
lean_object* v___x_6051_; lean_object* v___x_6053_; 
v___x_6051_ = l_Lake_Check_runComparator___boxed__const__1;
if (v_isShared_6050_ == 0)
{
lean_ctor_set(v___x_6049_, 0, v___x_6051_);
v___x_6053_ = v___x_6049_;
goto v_reusejp_6052_;
}
else
{
lean_object* v_reuseFailAlloc_6054_; 
v_reuseFailAlloc_6054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6054_, 0, v___x_6051_);
v___x_6053_ = v_reuseFailAlloc_6054_;
goto v_reusejp_6052_;
}
v_reusejp_6052_:
{
return v___x_6053_;
}
}
}
else
{
lean_object* v_a_6057_; lean_object* v___x_6059_; uint8_t v_isShared_6060_; uint8_t v_isSharedCheck_6064_; 
v_a_6057_ = lean_ctor_get(v___x_6047_, 0);
v_isSharedCheck_6064_ = !lean_is_exclusive(v___x_6047_);
if (v_isSharedCheck_6064_ == 0)
{
v___x_6059_ = v___x_6047_;
v_isShared_6060_ = v_isSharedCheck_6064_;
goto v_resetjp_6058_;
}
else
{
lean_inc(v_a_6057_);
lean_dec(v___x_6047_);
v___x_6059_ = lean_box(0);
v_isShared_6060_ = v_isSharedCheck_6064_;
goto v_resetjp_6058_;
}
v_resetjp_6058_:
{
lean_object* v___x_6062_; 
if (v_isShared_6060_ == 0)
{
v___x_6062_ = v___x_6059_;
goto v_reusejp_6061_;
}
else
{
lean_object* v_reuseFailAlloc_6063_; 
v_reuseFailAlloc_6063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6063_, 0, v_a_6057_);
v___x_6062_ = v_reuseFailAlloc_6063_;
goto v_reusejp_6061_;
}
v_reusejp_6061_:
{
return v___x_6062_;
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
lean_object* v_a_6092_; lean_object* v___x_6094_; uint8_t v_isShared_6095_; uint8_t v_isSharedCheck_6099_; 
lean_dec(v_a_5999_);
v_a_6092_ = lean_ctor_get(v___x_6000_, 0);
v_isSharedCheck_6099_ = !lean_is_exclusive(v___x_6000_);
if (v_isSharedCheck_6099_ == 0)
{
v___x_6094_ = v___x_6000_;
v_isShared_6095_ = v_isSharedCheck_6099_;
goto v_resetjp_6093_;
}
else
{
lean_inc(v_a_6092_);
lean_dec(v___x_6000_);
v___x_6094_ = lean_box(0);
v_isShared_6095_ = v_isSharedCheck_6099_;
goto v_resetjp_6093_;
}
v_resetjp_6093_:
{
lean_object* v___x_6097_; 
if (v_isShared_6095_ == 0)
{
v___x_6097_ = v___x_6094_;
goto v_reusejp_6096_;
}
else
{
lean_object* v_reuseFailAlloc_6098_; 
v_reuseFailAlloc_6098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6098_, 0, v_a_6092_);
v___x_6097_ = v_reuseFailAlloc_6098_;
goto v_reusejp_6096_;
}
v_reusejp_6096_:
{
return v___x_6097_;
}
}
}
}
}
}
else
{
lean_object* v_a_6101_; lean_object* v___x_6103_; uint8_t v_isShared_6104_; uint8_t v_isSharedCheck_6108_; 
lean_dec_ref(v_projectDir_5979_);
lean_dec_ref(v_lean_5977_);
v_a_6101_ = lean_ctor_get(v___x_5990_, 0);
v_isSharedCheck_6108_ = !lean_is_exclusive(v___x_5990_);
if (v_isSharedCheck_6108_ == 0)
{
v___x_6103_ = v___x_5990_;
v_isShared_6104_ = v_isSharedCheck_6108_;
goto v_resetjp_6102_;
}
else
{
lean_inc(v_a_6101_);
lean_dec(v___x_5990_);
v___x_6103_ = lean_box(0);
v_isShared_6104_ = v_isSharedCheck_6108_;
goto v_resetjp_6102_;
}
v_resetjp_6102_:
{
lean_object* v___x_6106_; 
if (v_isShared_6104_ == 0)
{
v___x_6106_ = v___x_6103_;
goto v_reusejp_6105_;
}
else
{
lean_object* v_reuseFailAlloc_6107_; 
v_reuseFailAlloc_6107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6107_, 0, v_a_6101_);
v___x_6106_ = v_reuseFailAlloc_6107_;
goto v_reusejp_6105_;
}
v_reusejp_6105_:
{
return v___x_6106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runCheck___boxed(lean_object* v_fromExport_x3f_6109_, lean_object* v_paranoid_6110_, lean_object* v_inadvisablyNoSandbox_6111_, lean_object* v_lean_6112_, lean_object* v_lake_6113_, lean_object* v_projectDir_6114_, lean_object* v_a_6115_){
_start:
{
uint8_t v_paranoid_boxed_6116_; uint8_t v_inadvisablyNoSandbox_boxed_6117_; lean_object* v_res_6118_; 
v_paranoid_boxed_6116_ = lean_unbox(v_paranoid_6110_);
v_inadvisablyNoSandbox_boxed_6117_ = lean_unbox(v_inadvisablyNoSandbox_6111_);
v_res_6118_ = l_Lake_Check_runCheck(v_fromExport_x3f_6109_, v_paranoid_boxed_6116_, v_inadvisablyNoSandbox_boxed_6117_, v_lean_6112_, v_lake_6113_, v_projectDir_6114_);
lean_dec_ref(v_lake_6113_);
return v_res_6118_;
}
}
lean_object* runtime_initialize_Lake_Check_Axioms(uint8_t builtin);
lean_object* runtime_initialize_Lake_Check_Compare(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Replay(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_UV_System(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Check(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Replay(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_UV_System(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1 = _init_l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1();
lean_mark_persistent(l___private_Lake_CLI_Check_0__Lake_Check_cannotRun___boxed__const__1);
l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1 = _init_l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1();
lean_mark_persistent(l_Lake_Check_runComparator___lam__0___closed__0___boxed__const__1);
l_Lake_Check_runComparator___boxed__const__1 = _init_l_Lake_Check_runComparator___boxed__const__1();
lean_mark_persistent(l_Lake_Check_runComparator___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Check(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Check_Axioms(uint8_t builtin);
lean_object* initialize_Lake_Check_Compare(uint8_t builtin);
lean_object* initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Replay(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Std_Internal_UV_System(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Check(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Check_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Replay(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_UV_System(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Check(builtin);
}
#ifdef __cplusplus
}
#endif
