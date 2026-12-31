// Lean compiler output
// Module: Lake.Config.Env
// Imports: public import Lake.Config.Cache public import Lake.Config.InstallPath public import Lake.Util.TrustedFile import Init.System.Platform import Init.Data.String.Legacy import Init.Data.Array.QSort import Init.Data.List.Basic import Lean.Util.ToolchainDigest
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lake_envToBool_x3f(lean_object*);
lean_object* l_Lake_LeanInstall_leanCc_x3f(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lake_Config_InstallPath_0__Lake_toolchain2Dir_go(lean_object*, lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
extern lean_object* l_Lake_instInhabitedLeanInstall_default;
extern lean_object* l_Lake_instInhabitedLakeInstall_default;
lean_object* l_String_toName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lake_getSearchPath(lean_object*);
extern lean_object* l_Lake_sharedLibPathEnvVar;
lean_object* l_Lake_setDefaultTokenScript(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
extern lean_object* l_Lean_toolchain;
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lake_readTrustedFile(lean_object*, lean_object*);
lean_object* l_Lake_checkTrustedFile(lean_object*, lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
lean_object* l_Lake_LeanInstall_sharedLibPath(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_stampOfDigest(lean_object*);
lean_object* l_System_SearchPath_toString(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedRemoteFallback_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedRemoteFallback;
LEAN_EXPORT uint8_t l_Lake_RemoteFallback_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqRemoteFallback(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqRemoteFallback___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprRemoteFallback_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lake.RemoteFallback.wait"};
static const lean_object* l_Lake_instReprRemoteFallback_repr___closed__0 = (const lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprRemoteFallback_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprRemoteFallback_repr___closed__1 = (const lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__1_value;
static const lean_string_object l_Lake_instReprRemoteFallback_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lake.RemoteFallback.fail"};
static const lean_object* l_Lake_instReprRemoteFallback_repr___closed__2 = (const lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprRemoteFallback_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprRemoteFallback_repr___closed__3 = (const lean_object*)&l_Lake_instReprRemoteFallback_repr___closed__3_value;
static lean_once_cell_t l_Lake_instReprRemoteFallback_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteFallback_repr___closed__4;
static lean_once_cell_t l_Lake_instReprRemoteFallback_repr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteFallback_repr___closed__5;
LEAN_EXPORT lean_object* l_Lake_instReprRemoteFallback_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprRemoteFallback_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprRemoteFallback___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprRemoteFallback_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprRemoteFallback___closed__0 = (const lean_object*)&l_Lake_instReprRemoteFallback___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprRemoteFallback = (const lean_object*)&l_Lake_instReprRemoteFallback___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_defaultRemoteTimeoutSecs;
LEAN_EXPORT lean_object* l_Lake_maxRemoteTimeoutSecs;
LEAN_EXPORT lean_object* l_Lake_defaultRemoteWorkerWaitSecs;
LEAN_EXPORT lean_object* l_Lake_defaultRemoteMaxRequests;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__1_value;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "/usr/bin/cc"};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__2 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__2_value;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin"};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__3 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__3_value;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "/usr/local/lib/reclient"};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__4 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__4_value;
static const lean_string_object l_Lake_instInhabitedRemoteExecConfig_default___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "xlarge"};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__5 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__5_value;
static const lean_ctor_object l_Lake_instInhabitedRemoteExecConfig_default___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*20 + 8, .m_other = 20, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__2_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__3_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3600) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__5_value),((lean_object*)(((size_t)(600) << 1) | 1)),((lean_object*)(((size_t)(256) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedRemoteExecConfig_default___closed__6 = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__6_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteExecConfig_default = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__6_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteExecConfig = (const lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__6_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprRemoteExecConfig_repr_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2(lean_object*, lean_object*);
static const lean_string_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__0 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__0_value)}};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__1 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__1_value;
static const lean_string_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2_value;
static const lean_string_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3_value;
static const lean_ctor_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3_value)}};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4_value;
static const lean_ctor_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__5 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__5_value;
static const lean_string_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__6 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__6_value;
static lean_once_cell_t l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7;
static lean_once_cell_t l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8;
static const lean_ctor_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2_value)}};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__9 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__9_value;
static const lean_ctor_object l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__6_value)}};
static const lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__10 = (const lean_object*)&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(lean_object*);
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "endpoint"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instanceName"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "toolchain\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__11_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "sysroot\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__14_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__15_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "cc"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__16 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__16_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__19 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__19_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "reclientDir"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__22 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__22_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__23 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__23_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "credentialsHelper\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__25 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__25_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__25_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__26 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__26_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "caCert\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__28 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__28_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__29 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__29_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "reclientLogDir\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__31 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__31_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__31_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__32 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__32_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "proxyDir\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__34 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__34_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__34_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__35 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__35_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "launcher\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__37 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__37_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__37_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__38 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__38_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "ignoredLauncher\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__39 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__39_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__39_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__40 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__40_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "clientLabel"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__42 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__42_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__42_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__43 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__43_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "largeModules"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__44 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__44_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__44_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__45 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__45_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fallback"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__46 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__46_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__46_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__47 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__47_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "log\?"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__48 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__48_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__48_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__49 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__49_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "skipCache"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__50 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__50_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__50_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__51 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__51_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lazy"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__52 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__52_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__52_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__53 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__53_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "timeoutSecs"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__54 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__54_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__54_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__55 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__55_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "maxMemory"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__56 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__56_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__56_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__57 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__57_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "workerWaitSecs"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__58 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__58_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__58_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__59 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__59_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRequests"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67_value;
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprRemoteExecConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprRemoteExecConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprRemoteExecConfig___closed__0 = (const lean_object*)&l_Lake_instReprRemoteExecConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprRemoteExecConfig = (const lean_object*)&l_Lake_instReprRemoteExecConfig___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExecConfig_imageDigest_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sha256:"};
static const lean_object* l_Lake_RemoteExecConfig_imageDigest_x3f___closed__0 = (const lean_object*)&l_Lake_RemoteExecConfig_imageDigest_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExecConfig_imageDigest_x3f(lean_object*);
static const lean_array_object l_Lake_instInhabitedEnv_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedEnv_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedEnv_default___closed__0_value;
static const lean_string_object l_Lake_instInhabitedEnv_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "/bin/bash"};
static const lean_object* l_Lake_instInhabitedEnv_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedEnv_default___closed__1_value;
static lean_once_cell_t l_Lake_instInhabitedEnv_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedEnv_default___closed__2;
LEAN_EXPORT lean_object* l_Lake_instInhabitedEnv_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedEnv;
static const lean_string_object l_Lake_getUserHome_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* l_Lake_getUserHome_x3f___closed__0 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__0_value;
static const lean_string_object l_Lake_getUserHome_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "HOMEDRIVE"};
static const lean_object* l_Lake_getUserHome_x3f___closed__1 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__1_value;
static const lean_string_object l_Lake_getUserHome_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HOMEPATH"};
static const lean_object* l_Lake_getUserHome_x3f___closed__2 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f();
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "XDG_CACHE_HOME"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".cache"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f();
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_buildServiceDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "/etc/theorem/build-service"};
static const lean_object* l_Lake_buildServiceDir___closed__0 = (const lean_object*)&l_Lake_buildServiceDir___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_buildServiceDir = (const lean_object*)&l_Lake_buildServiceDir___closed__0_value;
static const lean_string_object l_Lake_defaultRemoteCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "lake-usage"};
static const lean_object* l_Lake_defaultRemoteCache___closed__0 = (const lean_object*)&l_Lake_defaultRemoteCache___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_defaultRemoteCache = (const lean_object*)&l_Lake_defaultRemoteCache___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_shellWord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "'\\''"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_shellWord___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_shellWord___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_shellWord(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_remoteCacheSettings___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_remoteCacheSettings___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "lake-usage.toml"};
static const lean_object* l_Lake_remoteCacheSettings___closed__0 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__0_value;
static const lean_string_object l_Lake_remoteCacheSettings___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "storage-token.sh"};
static const lean_object* l_Lake_remoteCacheSettings___closed__1 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__1_value;
static const lean_ctor_object l_Lake_remoteCacheSettings___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_defaultRemoteCache___closed__0_value)}};
static const lean_object* l_Lake_remoteCacheSettings___closed__2 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__2_value;
static const lean_string_object l_Lake_remoteCacheSettings___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "/bin/bash --noprofile --norc "};
static const lean_object* l_Lake_remoteCacheSettings___closed__3 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__3_value;
static const lean_string_object l_Lake_remoteCacheSettings___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lake"};
static const lean_object* l_Lake_remoteCacheSettings___closed__4 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__4_value;
static const lean_string_object l_Lake_remoteCacheSettings___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "config.toml"};
static const lean_object* l_Lake_remoteCacheSettings___closed__5 = (const lean_object*)&l_Lake_remoteCacheSettings___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_untrustedWarned;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_cutoffWarned;
static const lean_string_object l_Lake_Env_computeToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "ELAN_TOOLCHAIN"};
static const lean_object* l_Lake_Env_computeToolchain___closed__0 = (const lean_object*)&l_Lake_Env_computeToolchain___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain();
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfSystem_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "expected a `Name`, got '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected a `NameMap`, got '"};
static const lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0 = (const lean_object*)&l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_PKG_URL_MAP"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "'LAKE_PKG_URL_MAP' has invalid JSON: "};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "'LAKE_CLAIM_TAKEOVER_SECS' must be a positive number of seconds, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_CLAIM_TAKEOVER_SECS"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_CLAIM_DEFER_SECS"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "'LAKE_CLAIM_DEFER_SECS' must be a number of seconds, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_CLAIM_SLOTS"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "'LAKE_CLAIM_SLOTS' must be a number of compiles, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "off"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 87, .m_capacity = 87, .m_length = 86, .m_data = "'LAKE_USAGE_KEEP' must be off, or empty or unset for a build that keeps modules, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__1_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "LAKE_USAGE_KEEP"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__2 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__2_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "LAKE_USAGE_CUTOFF"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__3 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__3_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 106, .m_capacity = 106, .m_length = 105, .m_data = "warning: LAKE_USAGE_CUTOFF is no longer read, and this Lake keeps modules; LAKE_USAGE_KEEP=off keeps none"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__4 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "LAKE_KEEP_ENTRIES"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "'LAKE_KEEP_ENTRIES' must be off, or empty or unset for a build that writes its entries, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__1_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 203, .m_capacity = 203, .m_length = 202, .m_data = "'LAKE_KEEP_ENTRIES' is off, but this Lake keeps modules, which needs the entries of earlier builds; set LAKE_USAGE_KEEP=off too if no later build reads this build's entries, else unset LAKE_KEEP_ENTRIES"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__2 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___boxed(lean_object*, lean_object*);
static const lean_closure_object l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1___closed__0 = (const lean_object*)&l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LAKE_LEAN_ENV"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "'LAKE_LEAN_ENV' may not name 'LEAN_PATH': Lake sets it for each compile"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__2 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__2_value;
static const lean_array_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__3 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "' must be a whole number"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " from 1 to "};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__1_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ", got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__2 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " of seconds"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__3(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "'LAKE_REMOTE_EXEC' must be a grpc:// or grpcs:// URL, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__1_value;
static const lean_ctor_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__1_value)}};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__2 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__2_value;
static const lean_closure_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "LAKE_REMOTE_EXEC_TOOLCHAIN"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__4 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__4_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_REMOTE_EXEC_SYSROOT"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__5 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__5_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_REMOTE_EXEC_CC"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__6 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__6_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_REMOTE_EXEC_PATH"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__7 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__7_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "LAKE_REMOTE_EXEC_RECLIENT_DIR"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__8 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__8_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "LAKE_REMOTE_EXEC_CREDENTIALS_HELPER"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__9 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__9_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_REMOTE_EXEC_CA_CERT"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__10 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__10_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__11 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__11_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "LAKE_REMOTE_EXEC_PROXY_DIR"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__12 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__12_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "LAKE_REMOTE_EXEC_STATIC_LAUNCHER"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__13 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__13_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LAKE_REMOTE_EXEC_LAUNCHER"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__14 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__14_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LEAN_REMOTE_CLIENT_LABEL"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__15 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__15_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_REMOTE_EXEC_LOG"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__16 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__16_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LAKE_REMOTE_EXEC_INSTANCE"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__17 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__17_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LAKE_REMOTE_EXEC_SKIP_CACHE"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__18 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__18_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "std"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__19 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__19_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "large"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__20 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__20_value;
static const lean_ctor_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__21 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__21_value;
static const lean_ctor_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__20_value),((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__21_value)}};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__22 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__22_value;
static const lean_ctor_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__19_value),((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__22_value)}};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__23 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__23_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "'LAKE_REMOTE_EXEC_MAX_MEMORY' must be std, large or xlarge, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__24 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__24_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "LAKE_REMOTE_EXEC_LARGE_MODULES"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__25 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__25_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__26 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__26_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "cannot read the large-memory module list "};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__27 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__27_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__28 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__28_value;
static const lean_closure_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3_value)} };
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__29 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__29_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_REMOTE_EXEC_TIMEOUT"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__30 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__30_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_REMOTE_EXEC_WORKER_WAIT"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__31 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__31_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "LAKE_REMOTE_EXEC_MAX_REQUESTS"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LAKE_REMOTE_EXEC_MAX_MEMORY"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LAKE_REMOTE_EXEC_FALLBACK"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fail"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "wait"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "grpcs://"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_REMOTE_EXEC"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "grpc://"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_REMOTE_EXEC_LAZY"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "'LAKE_REMOTE_EXEC_LAZY' must be a boolean (y/yes/t/true/on/1 or n/no/f/false/off/0), got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___boxed(lean_object*);
static const lean_string_object l_Lake_Env_compute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LAKE_NO_CACHE"};
static const lean_object* l_Lake_Env_compute___closed__0 = (const lean_object*)&l_Lake_Env_compute___closed__0_value;
static const lean_string_object l_Lake_Env_compute___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_ARTIFACT_CACHE"};
static const lean_object* l_Lake_Env_compute___closed__1 = (const lean_object*)&l_Lake_Env_compute___closed__1_value;
static const lean_string_object l_Lake_Env_compute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_RESTORE_ARTIFACTS"};
static const lean_object* l_Lake_Env_compute___closed__2 = (const lean_object*)&l_Lake_Env_compute___closed__2_value;
static const lean_string_object l_Lake_Env_compute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_RETRACE_VERIFY"};
static const lean_object* l_Lake_Env_compute___closed__3 = (const lean_object*)&l_Lake_Env_compute___closed__3_value;
static const lean_string_object l_Lake_Env_compute___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_RETRACE_TRACE"};
static const lean_object* l_Lake_Env_compute___closed__4 = (const lean_object*)&l_Lake_Env_compute___closed__4_value;
static const lean_string_object l_Lake_Env_compute___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_KEY"};
static const lean_object* l_Lake_Env_compute___closed__5 = (const lean_object*)&l_Lake_Env_compute___closed__5_value;
static const lean_string_object l_Lake_Env_compute___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_CACHE_ARTIFACT_ENDPOINT"};
static const lean_object* l_Lake_Env_compute___closed__6 = (const lean_object*)&l_Lake_Env_compute___closed__6_value;
static const lean_string_object l_Lake_Env_compute___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_CACHE_REVISION_ENDPOINT"};
static const lean_object* l_Lake_Env_compute___closed__7 = (const lean_object*)&l_Lake_Env_compute___closed__7_value;
static const lean_string_object l_Lake_Env_compute___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_CACHE_SERVICE"};
static const lean_object* l_Lake_Env_compute___closed__8 = (const lean_object*)&l_Lake_Env_compute___closed__8_value;
static const lean_string_object l_Lake_Env_compute___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LAKE_REMOTE_CACHE_QUEUE"};
static const lean_object* l_Lake_Env_compute___closed__9 = (const lean_object*)&l_Lake_Env_compute___closed__9_value;
static const lean_string_object l_Lake_Env_compute___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_REMOTE_CACHE_CLAIMS"};
static const lean_object* l_Lake_Env_compute___closed__10 = (const lean_object*)&l_Lake_Env_compute___closed__10_value;
static const lean_string_object l_Lake_Env_compute___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_CACHE_PER_MOUNT"};
static const lean_object* l_Lake_Env_compute___closed__11 = (const lean_object*)&l_Lake_Env_compute___closed__11_value;
static const lean_string_object l_Lake_Env_compute___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_CACHE_EVICT_MINUTES"};
static const lean_object* l_Lake_Env_compute___closed__12 = (const lean_object*)&l_Lake_Env_compute___closed__12_value;
static const lean_string_object l_Lake_Env_compute___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "LAKE_PUSH_SHELL"};
static const lean_object* l_Lake_Env_compute___closed__13 = (const lean_object*)&l_Lake_Env_compute___closed__13_value;
static const lean_string_object l_Lake_Env_compute___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_GITHASH"};
static const lean_object* l_Lake_Env_compute___closed__14 = (const lean_object*)&l_Lake_Env_compute___closed__14_value;
static const lean_string_object l_Lake_Env_compute___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LEAN_SRC_PATH"};
static const lean_object* l_Lake_Env_compute___closed__15 = (const lean_object*)&l_Lake_Env_compute___closed__15_value;
static const lean_string_object l_Lake_Env_compute___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l_Lake_Env_compute___closed__16 = (const lean_object*)&l_Lake_Env_compute___closed__16_value;
static const lean_string_object l_Lake_Env_compute___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "RESERVOIR_API_URL"};
static const lean_object* l_Lake_Env_compute___closed__17 = (const lean_object*)&l_Lake_Env_compute___closed__17_value;
static const lean_string_object l_Lake_Env_compute___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "/v1"};
static const lean_object* l_Lake_Env_compute___closed__18 = (const lean_object*)&l_Lake_Env_compute___closed__18_value;
static const lean_string_object l_Lake_Env_compute___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "LAKE_REMOTE_CACHE"};
static const lean_object* l_Lake_Env_compute___closed__19 = (const lean_object*)&l_Lake_Env_compute___closed__19_value;
static const lean_string_object l_Lake_Env_compute___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LAKE_CONFIG"};
static const lean_object* l_Lake_Env_compute___closed__20 = (const lean_object*)&l_Lake_Env_compute___closed__20_value;
static const lean_string_object l_Lake_Env_compute___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_CACHE_TOKEN_CMD"};
static const lean_object* l_Lake_Env_compute___closed__21 = (const lean_object*)&l_Lake_Env_compute___closed__21_value;
static const lean_string_object l_Lake_Env_compute___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "warning: Lake's usage-store defaults are off: "};
static const lean_object* l_Lake_Env_compute___closed__22 = (const lean_object*)&l_Lake_Env_compute___closed__22_value;
static const lean_string_object l_Lake_Env_compute___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "RESERVOIR_API_BASE_URL"};
static const lean_object* l_Lake_Env_compute___closed__23 = (const lean_object*)&l_Lake_Env_compute___closed__23_value;
static const lean_string_object l_Lake_Env_compute___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "https://reservoir.lean-lang.org/api"};
static const lean_object* l_Lake_Env_compute___closed__24 = (const lean_object*)&l_Lake_Env_compute___closed__24_value;
LEAN_EXPORT lean_object* l_Lake_Env_compute(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_compute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f___boxed(lean_object*);
static const lean_ctor_object l_Lake_Env_serviceImage_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value)}};
static const lean_object* l_Lake_Env_serviceImage_x3f___closed__0 = (const lean_object*)&l_Lake_Env_serviceImage_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Env_serviceImage_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_toolchainStamp(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_path(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_path___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_sharedLibPath(lean_object*);
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_computeToolchain___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__0 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__0_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LAKE"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__1 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__1_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__2 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__2_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_OVERRIDE_LEAN"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__3 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__3_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__4 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__4_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LAKE_HOME"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__5 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__5_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__6 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__6_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LEAN"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__7 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__7_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__8 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__8_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_compute___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__9 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__9_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_SYSROOT"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__10 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__10_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__11 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__11_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "LEAN_AR"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__12 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__12_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__13 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__13_value;
static lean_once_cell_t l_Lake_Env_noToolchainVars___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Env_noToolchainVars___closed__14;
static lean_once_cell_t l_Lake_Env_noToolchainVars___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Env_noToolchainVars___closed__15;
LEAN_EXPORT lean_object* l_Lake_Env_noToolchainVars(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(lean_object*);
static const lean_string_object l_Lake_Env_baseVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "LEAN_CC"};
static const lean_object* l_Lake_Env_baseVars___closed__0 = (const lean_object*)&l_Lake_Env_baseVars___closed__0_value;
static const lean_string_object l_Lake_Env_baseVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_Env_baseVars___closed__1 = (const lean_object*)&l_Lake_Env_baseVars___closed__1_value;
static const lean_string_object l_Lake_Env_baseVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_Env_baseVars___closed__2 = (const lean_object*)&l_Lake_Env_baseVars___closed__2_value;
static const lean_string_object l_Lake_Env_baseVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ELAN"};
static const lean_object* l_Lake_Env_baseVars___closed__3 = (const lean_object*)&l_Lake_Env_baseVars___closed__3_value;
static const lean_string_object l_Lake_Env_baseVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ELAN_HOME"};
static const lean_object* l_Lake_Env_baseVars___closed__4 = (const lean_object*)&l_Lake_Env_baseVars___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Env_baseVars(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0___boxed(lean_object*);
static const lean_ctor_object l_Lake_Env_vars___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Env_baseVars___closed__1_value)}};
static const lean_object* l_Lake_Env_vars___lam__1___closed__0 = (const lean_object*)&l_Lake_Env_vars___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_Env_vars___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Env_baseVars___closed__2_value)}};
static const lean_object* l_Lake_Env_vars___lam__1___closed__1 = (const lean_object*)&l_Lake_Env_vars___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_RemoteFallback_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_RemoteFallback_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_RemoteFallback_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___redArg(lean_object* v_wait_22_){
_start:
{
lean_inc(v_wait_22_);
return v_wait_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___redArg___boxed(lean_object* v_wait_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_RemoteFallback_wait_elim___redArg(v_wait_23_);
lean_dec(v_wait_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_wait_28_){
_start:
{
lean_inc(v_wait_28_);
return v_wait_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_wait_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_wait_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_RemoteFallback_wait_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_wait_32_);
lean_dec(v_wait_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___redArg(lean_object* v_fail_35_){
_start:
{
lean_inc(v_fail_35_);
return v_fail_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___redArg___boxed(lean_object* v_fail_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_RemoteFallback_fail_elim___redArg(v_fail_36_);
lean_dec(v_fail_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_fail_41_){
_start:
{
lean_inc(v_fail_41_);
return v_fail_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_fail_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_fail_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_RemoteFallback_fail_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_fail_45_);
lean_dec(v_fail_45_);
return v_res_47_;
}
}
static uint8_t _init_l_Lake_instInhabitedRemoteFallback_default(void){
_start:
{
uint8_t v___x_48_; 
v___x_48_ = 0;
return v___x_48_;
}
}
static uint8_t _init_l_Lake_instInhabitedRemoteFallback(void){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = 0;
return v___x_49_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteFallback_ofNat(lean_object* v_n_50_){
_start:
{
lean_object* v___x_51_; uint8_t v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = lean_nat_dec_le(v_n_50_, v___x_51_);
if (v___x_52_ == 0)
{
uint8_t v___x_53_; 
v___x_53_ = 1;
return v___x_53_;
}
else
{
uint8_t v___x_54_; 
v___x_54_ = 0;
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteFallback_ofNat___boxed(lean_object* v_n_55_){
_start:
{
uint8_t v_res_56_; lean_object* v_r_57_; 
v_res_56_ = l_Lake_RemoteFallback_ofNat(v_n_55_);
lean_dec(v_n_55_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqRemoteFallback(uint8_t v_x_58_, uint8_t v_y_59_){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_60_ = lean_box(v_x_58_);
v___x_61_ = lean_obj_tag_nat(v___x_60_);
lean_dec(v___x_60_);
v___x_62_ = lean_box(v_y_59_);
v___x_63_ = lean_obj_tag_nat(v___x_62_);
lean_dec(v___x_62_);
v___x_64_ = lean_nat_dec_eq(v___x_61_, v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqRemoteFallback___boxed(lean_object* v_x_65_, lean_object* v_y_66_){
_start:
{
uint8_t v_x_23__boxed_67_; uint8_t v_y_24__boxed_68_; uint8_t v_res_69_; lean_object* v_r_70_; 
v_x_23__boxed_67_ = lean_unbox(v_x_65_);
v_y_24__boxed_68_ = lean_unbox(v_y_66_);
v_res_69_ = l_Lake_instDecidableEqRemoteFallback(v_x_23__boxed_67_, v_y_24__boxed_68_);
v_r_70_ = lean_box(v_res_69_);
return v_r_70_;
}
}
static lean_object* _init_l_Lake_instReprRemoteFallback_repr___closed__4(void){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_unsigned_to_nat(2u);
v___x_78_ = lean_nat_to_int(v___x_77_);
return v___x_78_;
}
}
static lean_object* _init_l_Lake_instReprRemoteFallback_repr___closed__5(void){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_nat_to_int(v___x_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteFallback_repr(uint8_t v_x_81_, lean_object* v_prec_82_){
_start:
{
lean_object* v___y_84_; lean_object* v___y_91_; 
if (v_x_81_ == 0)
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_unsigned_to_nat(1024u);
v___x_98_ = lean_nat_dec_le(v___x_97_, v_prec_82_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
v___x_99_ = lean_obj_once(&l_Lake_instReprRemoteFallback_repr___closed__4, &l_Lake_instReprRemoteFallback_repr___closed__4_once, _init_l_Lake_instReprRemoteFallback_repr___closed__4);
v___y_84_ = v___x_99_;
goto v___jp_83_;
}
else
{
lean_object* v___x_100_; 
v___x_100_ = lean_obj_once(&l_Lake_instReprRemoteFallback_repr___closed__5, &l_Lake_instReprRemoteFallback_repr___closed__5_once, _init_l_Lake_instReprRemoteFallback_repr___closed__5);
v___y_84_ = v___x_100_;
goto v___jp_83_;
}
}
else
{
lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_101_ = lean_unsigned_to_nat(1024u);
v___x_102_ = lean_nat_dec_le(v___x_101_, v_prec_82_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; 
v___x_103_ = lean_obj_once(&l_Lake_instReprRemoteFallback_repr___closed__4, &l_Lake_instReprRemoteFallback_repr___closed__4_once, _init_l_Lake_instReprRemoteFallback_repr___closed__4);
v___y_91_ = v___x_103_;
goto v___jp_90_;
}
else
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_once(&l_Lake_instReprRemoteFallback_repr___closed__5, &l_Lake_instReprRemoteFallback_repr___closed__5_once, _init_l_Lake_instReprRemoteFallback_repr___closed__5);
v___y_91_ = v___x_104_;
goto v___jp_90_;
}
}
v___jp_83_:
{
lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_85_ = ((lean_object*)(l_Lake_instReprRemoteFallback_repr___closed__1));
lean_inc(v___y_84_);
v___x_86_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_86_, 0, v___y_84_);
lean_ctor_set(v___x_86_, 1, v___x_85_);
v___x_87_ = 0;
v___x_88_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1, v___x_87_);
v___x_89_ = l_Repr_addAppParen(v___x_88_, v_prec_82_);
return v___x_89_;
}
v___jp_90_:
{
lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_92_ = ((lean_object*)(l_Lake_instReprRemoteFallback_repr___closed__3));
lean_inc(v___y_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___y_91_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = 0;
v___x_95_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_95_, sizeof(void*)*1, v___x_94_);
v___x_96_ = l_Repr_addAppParen(v___x_95_, v_prec_82_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteFallback_repr___boxed(lean_object* v_x_105_, lean_object* v_prec_106_){
_start:
{
uint8_t v_x_117__boxed_107_; lean_object* v_res_108_; 
v_x_117__boxed_107_ = lean_unbox(v_x_105_);
v_res_108_ = l_Lake_instReprRemoteFallback_repr(v_x_117__boxed_107_, v_prec_106_);
lean_dec(v_prec_106_);
return v_res_108_;
}
}
static lean_object* _init_l_Lake_defaultRemoteTimeoutSecs(void){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = lean_unsigned_to_nat(3600u);
return v___x_111_;
}
}
static lean_object* _init_l_Lake_maxRemoteTimeoutSecs(void){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = lean_unsigned_to_nat(21600u);
return v___x_112_;
}
}
static lean_object* _init_l_Lake_defaultRemoteWorkerWaitSecs(void){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = lean_unsigned_to_nat(600u);
return v___x_113_;
}
}
static lean_object* _init_l_Lake_defaultRemoteMaxRequests(void){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = lean_unsigned_to_nat(256u);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(lean_object* v_x_143_, lean_object* v_x_144_){
_start:
{
if (lean_obj_tag(v_x_143_) == 0)
{
lean_object* v___x_145_; 
v___x_145_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1));
return v___x_145_;
}
else
{
lean_object* v_val_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_157_; 
v_val_146_ = lean_ctor_get(v_x_143_, 0);
v_isSharedCheck_157_ = !lean_is_exclusive(v_x_143_);
if (v_isSharedCheck_157_ == 0)
{
v___x_148_ = v_x_143_;
v_isShared_149_ = v_isSharedCheck_157_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_val_146_);
lean_dec(v_x_143_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_157_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_150_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3));
v___x_151_ = l_String_quote(v_val_146_);
if (v_isShared_149_ == 0)
{
lean_ctor_set_tag(v___x_148_, 3);
lean_ctor_set(v___x_148_, 0, v___x_151_);
v___x_153_ = v___x_148_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_151_);
v___x_153_ = v_reuseFailAlloc_156_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_154_, 0, v___x_150_);
lean_ctor_set(v___x_154_, 1, v___x_153_);
v___x_155_ = l_Repr_addAppParen(v___x_154_, v_x_144_);
return v___x_155_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___boxed(lean_object* v_x_158_, lean_object* v_x_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_x_158_, v_x_159_);
lean_dec(v_x_159_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(lean_object* v_x_164_, lean_object* v_x_165_){
_start:
{
if (lean_obj_tag(v_x_164_) == 0)
{
lean_object* v___x_166_; 
v___x_166_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1));
return v___x_166_;
}
else
{
lean_object* v_val_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_182_; 
v_val_167_ = lean_ctor_get(v_x_164_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v_x_164_);
if (v_isSharedCheck_182_ == 0)
{
v___x_169_ = v_x_164_;
v_isShared_170_ = v_isSharedCheck_182_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_val_167_);
lean_dec(v_x_164_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_182_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_171_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3));
v___x_172_ = lean_unsigned_to_nat(1024u);
v___x_173_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1));
v___x_174_ = l_String_quote(v_val_167_);
if (v_isShared_170_ == 0)
{
lean_ctor_set_tag(v___x_169_, 3);
lean_ctor_set(v___x_169_, 0, v___x_174_);
v___x_176_ = v___x_169_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v___x_174_);
v___x_176_ = v_reuseFailAlloc_181_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_177_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_173_);
lean_ctor_set(v___x_177_, 1, v___x_176_);
v___x_178_ = l_Repr_addAppParen(v___x_177_, v___x_172_);
v___x_179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_171_);
lean_ctor_set(v___x_179_, 1, v___x_178_);
v___x_180_ = l_Repr_addAppParen(v___x_179_, v_x_165_);
return v___x_180_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___boxed(lean_object* v_x_183_, lean_object* v_x_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_x_183_, v_x_184_);
lean_dec(v_x_184_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprRemoteExecConfig_repr_spec__3(lean_object* v_a_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = lean_nat_to_int(v_a_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(lean_object* v___y_188_){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_189_ = l_String_quote(v___y_188_);
v___x_190_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_190_, 0, v___x_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4_spec__5(lean_object* v_x_191_, lean_object* v_x_192_, lean_object* v_x_193_){
_start:
{
if (lean_obj_tag(v_x_193_) == 0)
{
lean_dec(v_x_191_);
return v_x_192_;
}
else
{
lean_object* v_head_194_; lean_object* v_tail_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_206_; 
v_head_194_ = lean_ctor_get(v_x_193_, 0);
v_tail_195_ = lean_ctor_get(v_x_193_, 1);
v_isSharedCheck_206_ = !lean_is_exclusive(v_x_193_);
if (v_isSharedCheck_206_ == 0)
{
v___x_197_ = v_x_193_;
v_isShared_198_ = v_isSharedCheck_206_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_tail_195_);
lean_inc(v_head_194_);
lean_dec(v_x_193_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_206_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_200_; 
lean_inc(v_x_191_);
if (v_isShared_198_ == 0)
{
lean_ctor_set_tag(v___x_197_, 5);
lean_ctor_set(v___x_197_, 1, v_x_191_);
lean_ctor_set(v___x_197_, 0, v_x_192_);
v___x_200_ = v___x_197_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_x_192_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_x_191_);
v___x_200_ = v_reuseFailAlloc_205_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_201_ = l_String_quote(v_head_194_);
v___x_202_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
v___x_203_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_200_);
lean_ctor_set(v___x_203_, 1, v___x_202_);
v_x_192_ = v___x_203_;
v_x_193_ = v_tail_195_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4(lean_object* v_x_207_, lean_object* v_x_208_, lean_object* v_x_209_){
_start:
{
if (lean_obj_tag(v_x_209_) == 0)
{
lean_dec(v_x_207_);
return v_x_208_;
}
else
{
lean_object* v_head_210_; lean_object* v_tail_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_222_; 
v_head_210_ = lean_ctor_get(v_x_209_, 0);
v_tail_211_ = lean_ctor_get(v_x_209_, 1);
v_isSharedCheck_222_ = !lean_is_exclusive(v_x_209_);
if (v_isSharedCheck_222_ == 0)
{
v___x_213_ = v_x_209_;
v_isShared_214_ = v_isSharedCheck_222_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_tail_211_);
lean_inc(v_head_210_);
lean_dec(v_x_209_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_222_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_216_; 
lean_inc(v_x_207_);
if (v_isShared_214_ == 0)
{
lean_ctor_set_tag(v___x_213_, 5);
lean_ctor_set(v___x_213_, 1, v_x_207_);
lean_ctor_set(v___x_213_, 0, v_x_208_);
v___x_216_ = v___x_213_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v_x_208_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_x_207_);
v___x_216_ = v_reuseFailAlloc_221_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_217_ = l_String_quote(v_head_210_);
v___x_218_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_218_, 0, v___x_217_);
v___x_219_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_216_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
v___x_220_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4_spec__5(v_x_207_, v___x_219_, v_tail_211_);
return v___x_220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2(lean_object* v_x_223_, lean_object* v_x_224_){
_start:
{
if (lean_obj_tag(v_x_223_) == 0)
{
lean_object* v___x_225_; 
lean_dec(v_x_224_);
v___x_225_ = lean_box(0);
return v___x_225_;
}
else
{
lean_object* v_tail_226_; 
v_tail_226_ = lean_ctor_get(v_x_223_, 1);
if (lean_obj_tag(v_tail_226_) == 0)
{
lean_object* v_head_227_; lean_object* v___x_228_; 
lean_dec(v_x_224_);
v_head_227_ = lean_ctor_get(v_x_223_, 0);
lean_inc(v_head_227_);
lean_dec_ref_known(v_x_223_, 2);
v___x_228_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(v_head_227_);
return v___x_228_;
}
else
{
lean_object* v_head_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
lean_inc(v_tail_226_);
v_head_229_ = lean_ctor_get(v_x_223_, 0);
lean_inc(v_head_229_);
lean_dec_ref_known(v_x_223_, 2);
v___x_230_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(v_head_229_);
v___x_231_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4(v_x_224_, v___x_230_, v_tail_226_);
return v___x_231_;
}
}
}
}
static lean_object* _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7(void){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_243_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2));
v___x_244_ = lean_string_length(v___x_243_);
return v___x_244_;
}
}
static lean_object* _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8(void){
_start:
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = lean_obj_once(&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7, &l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7_once, _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7);
v___x_246_ = lean_nat_to_int(v___x_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(lean_object* v_a_251_){
_start:
{
if (lean_obj_tag(v_a_251_) == 0)
{
lean_object* v___x_252_; 
v___x_252_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__1));
return v___x_252_;
}
else
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_253_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__5));
v___x_254_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2(v_a_251_, v___x_253_);
v___x_255_ = lean_obj_once(&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8, &l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8);
v___x_256_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__9));
v___x_257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_256_);
lean_ctor_set(v___x_257_, 1, v___x_254_);
v___x_258_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__10));
v___x_259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_257_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_255_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = l_Std_Format_fill(v___x_260_);
return v___x_261_;
}
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = lean_unsigned_to_nat(12u);
v___x_276_ = lean_nat_to_int(v___x_275_);
return v___x_276_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_unsigned_to_nat(16u);
v___x_281_ = lean_nat_to_int(v___x_280_);
return v___x_281_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_285_ = lean_unsigned_to_nat(14u);
v___x_286_ = lean_nat_to_int(v___x_285_);
return v___x_286_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_unsigned_to_nat(6u);
v___x_294_ = lean_nat_to_int(v___x_293_);
return v___x_294_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_unsigned_to_nat(8u);
v___x_299_ = lean_nat_to_int(v___x_298_);
return v___x_299_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_303_ = lean_unsigned_to_nat(15u);
v___x_304_ = lean_nat_to_int(v___x_303_);
return v___x_304_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = lean_unsigned_to_nat(22u);
v___x_309_ = lean_nat_to_int(v___x_308_);
return v___x_309_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = lean_unsigned_to_nat(11u);
v___x_314_ = lean_nat_to_int(v___x_313_);
return v___x_314_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33(void){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_318_ = lean_unsigned_to_nat(19u);
v___x_319_ = lean_nat_to_int(v___x_318_);
return v___x_319_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36(void){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_323_ = lean_unsigned_to_nat(13u);
v___x_324_ = lean_nat_to_int(v___x_323_);
return v___x_324_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41(void){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_331_ = lean_unsigned_to_nat(20u);
v___x_332_ = lean_nat_to_int(v___x_331_);
return v___x_332_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60(void){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = lean_unsigned_to_nat(18u);
v___x_361_ = lean_nat_to_int(v___x_360_);
return v___x_361_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64(void){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0));
v___x_367_ = lean_string_length(v___x_366_);
return v___x_367_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65(void){
_start:
{
lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_368_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64);
v___x_369_ = lean_nat_to_int(v___x_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg(lean_object* v_x_374_){
_start:
{
lean_object* v_endpoint_375_; lean_object* v_instanceName_376_; lean_object* v_toolchain_x3f_377_; lean_object* v_sysroot_x3f_378_; lean_object* v_cc_379_; lean_object* v_path_380_; lean_object* v_reclientDir_381_; lean_object* v_credentialsHelper_x3f_382_; lean_object* v_caCert_x3f_383_; lean_object* v_reclientLogDir_x3f_384_; lean_object* v_proxyDir_x3f_385_; lean_object* v_launcher_x3f_386_; lean_object* v_ignoredLauncher_x3f_387_; lean_object* v_clientLabel_388_; lean_object* v_largeModules_389_; uint8_t v_fallback_390_; lean_object* v_log_x3f_391_; uint8_t v_skipCache_392_; uint8_t v_lazy_393_; lean_object* v_timeoutSecs_394_; lean_object* v_maxMemory_395_; lean_object* v_workerWaitSecs_396_; lean_object* v_maxRequests_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v_endpoint_375_ = lean_ctor_get(v_x_374_, 0);
lean_inc_ref(v_endpoint_375_);
v_instanceName_376_ = lean_ctor_get(v_x_374_, 1);
lean_inc_ref(v_instanceName_376_);
v_toolchain_x3f_377_ = lean_ctor_get(v_x_374_, 2);
lean_inc(v_toolchain_x3f_377_);
v_sysroot_x3f_378_ = lean_ctor_get(v_x_374_, 3);
lean_inc(v_sysroot_x3f_378_);
v_cc_379_ = lean_ctor_get(v_x_374_, 4);
lean_inc_ref(v_cc_379_);
v_path_380_ = lean_ctor_get(v_x_374_, 5);
lean_inc_ref(v_path_380_);
v_reclientDir_381_ = lean_ctor_get(v_x_374_, 6);
lean_inc_ref(v_reclientDir_381_);
v_credentialsHelper_x3f_382_ = lean_ctor_get(v_x_374_, 7);
lean_inc(v_credentialsHelper_x3f_382_);
v_caCert_x3f_383_ = lean_ctor_get(v_x_374_, 8);
lean_inc(v_caCert_x3f_383_);
v_reclientLogDir_x3f_384_ = lean_ctor_get(v_x_374_, 9);
lean_inc(v_reclientLogDir_x3f_384_);
v_proxyDir_x3f_385_ = lean_ctor_get(v_x_374_, 10);
lean_inc(v_proxyDir_x3f_385_);
v_launcher_x3f_386_ = lean_ctor_get(v_x_374_, 11);
lean_inc(v_launcher_x3f_386_);
v_ignoredLauncher_x3f_387_ = lean_ctor_get(v_x_374_, 12);
lean_inc(v_ignoredLauncher_x3f_387_);
v_clientLabel_388_ = lean_ctor_get(v_x_374_, 13);
lean_inc_ref(v_clientLabel_388_);
v_largeModules_389_ = lean_ctor_get(v_x_374_, 14);
lean_inc(v_largeModules_389_);
v_fallback_390_ = lean_ctor_get_uint8(v_x_374_, sizeof(void*)*20);
v_log_x3f_391_ = lean_ctor_get(v_x_374_, 15);
lean_inc(v_log_x3f_391_);
v_skipCache_392_ = lean_ctor_get_uint8(v_x_374_, sizeof(void*)*20 + 1);
v_lazy_393_ = lean_ctor_get_uint8(v_x_374_, sizeof(void*)*20 + 2);
v_timeoutSecs_394_ = lean_ctor_get(v_x_374_, 16);
lean_inc(v_timeoutSecs_394_);
v_maxMemory_395_ = lean_ctor_get(v_x_374_, 17);
lean_inc_ref(v_maxMemory_395_);
v_workerWaitSecs_396_ = lean_ctor_get(v_x_374_, 18);
lean_inc(v_workerWaitSecs_396_);
v_maxRequests_397_ = lean_ctor_get(v_x_374_, 19);
lean_inc(v_maxRequests_397_);
lean_dec_ref(v_x_374_);
v___x_398_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5));
v___x_399_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__6));
v___x_400_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7);
v___x_401_ = l_String_quote(v_endpoint_375_);
v___x_402_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
v___x_403_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_403_, 0, v___x_400_);
lean_ctor_set(v___x_403_, 1, v___x_402_);
v___x_404_ = 0;
v___x_405_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_405_, 0, v___x_403_);
lean_ctor_set_uint8(v___x_405_, sizeof(void*)*1, v___x_404_);
v___x_406_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_399_);
lean_ctor_set(v___x_406_, 1, v___x_405_);
v___x_407_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4));
v___x_408_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_408_, 0, v___x_406_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
v___x_409_ = lean_box(1);
v___x_410_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_410_, 0, v___x_408_);
lean_ctor_set(v___x_410_, 1, v___x_409_);
v___x_411_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__9));
v___x_412_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_412_, 0, v___x_410_);
lean_ctor_set(v___x_412_, 1, v___x_411_);
v___x_413_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_412_);
lean_ctor_set(v___x_413_, 1, v___x_398_);
v___x_414_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10);
v___x_415_ = l_String_quote(v_instanceName_376_);
v___x_416_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
v___x_417_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_414_);
lean_ctor_set(v___x_417_, 1, v___x_416_);
v___x_418_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_418_, 0, v___x_417_);
lean_ctor_set_uint8(v___x_418_, sizeof(void*)*1, v___x_404_);
v___x_419_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_419_, 0, v___x_413_);
lean_ctor_set(v___x_419_, 1, v___x_418_);
v___x_420_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
lean_ctor_set(v___x_420_, 1, v___x_407_);
v___x_421_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_420_);
lean_ctor_set(v___x_421_, 1, v___x_409_);
v___x_422_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__12));
v___x_423_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_423_, 0, v___x_421_);
lean_ctor_set(v___x_423_, 1, v___x_422_);
v___x_424_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
lean_ctor_set(v___x_424_, 1, v___x_398_);
v___x_425_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13);
v___x_426_ = lean_unsigned_to_nat(0u);
v___x_427_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_toolchain_x3f_377_, v___x_426_);
v___x_428_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_425_);
lean_ctor_set(v___x_428_, 1, v___x_427_);
v___x_429_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_429_, 0, v___x_428_);
lean_ctor_set_uint8(v___x_429_, sizeof(void*)*1, v___x_404_);
v___x_430_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_424_);
lean_ctor_set(v___x_430_, 1, v___x_429_);
v___x_431_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_430_);
lean_ctor_set(v___x_431_, 1, v___x_407_);
v___x_432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set(v___x_432_, 1, v___x_409_);
v___x_433_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__15));
v___x_434_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_432_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___x_435_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
lean_ctor_set(v___x_435_, 1, v___x_398_);
v___x_436_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_sysroot_x3f_378_, v___x_426_);
v___x_437_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_437_, 0, v___x_400_);
lean_ctor_set(v___x_437_, 1, v___x_436_);
v___x_438_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_438_, 0, v___x_437_);
lean_ctor_set_uint8(v___x_438_, sizeof(void*)*1, v___x_404_);
v___x_439_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_439_, 0, v___x_435_);
lean_ctor_set(v___x_439_, 1, v___x_438_);
v___x_440_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_440_, 0, v___x_439_);
lean_ctor_set(v___x_440_, 1, v___x_407_);
v___x_441_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_441_, 0, v___x_440_);
lean_ctor_set(v___x_441_, 1, v___x_409_);
v___x_442_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__17));
v___x_443_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_443_, 0, v___x_441_);
lean_ctor_set(v___x_443_, 1, v___x_442_);
v___x_444_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_444_, 0, v___x_443_);
lean_ctor_set(v___x_444_, 1, v___x_398_);
v___x_445_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18);
v___x_446_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1));
v___x_447_ = l_String_quote(v_cc_379_);
v___x_448_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
v___x_449_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_446_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = l_Repr_addAppParen(v___x_449_, v___x_426_);
v___x_451_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_445_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*1, v___x_404_);
v___x_453_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_444_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
v___x_454_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set(v___x_454_, 1, v___x_407_);
v___x_455_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
lean_ctor_set(v___x_455_, 1, v___x_409_);
v___x_456_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__20));
v___x_457_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_457_, 0, v___x_455_);
lean_ctor_set(v___x_457_, 1, v___x_456_);
v___x_458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
lean_ctor_set(v___x_458_, 1, v___x_398_);
v___x_459_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21);
v___x_460_ = l_String_quote(v_path_380_);
v___x_461_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_461_, 0, v___x_460_);
v___x_462_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_462_, 0, v___x_459_);
lean_ctor_set(v___x_462_, 1, v___x_461_);
v___x_463_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_463_, 0, v___x_462_);
lean_ctor_set_uint8(v___x_463_, sizeof(void*)*1, v___x_404_);
v___x_464_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_464_, 0, v___x_458_);
lean_ctor_set(v___x_464_, 1, v___x_463_);
v___x_465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
lean_ctor_set(v___x_465_, 1, v___x_407_);
v___x_466_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
lean_ctor_set(v___x_466_, 1, v___x_409_);
v___x_467_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__23));
v___x_468_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_466_);
lean_ctor_set(v___x_468_, 1, v___x_467_);
v___x_469_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
lean_ctor_set(v___x_469_, 1, v___x_398_);
v___x_470_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24);
v___x_471_ = l_String_quote(v_reclientDir_381_);
v___x_472_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_472_, 0, v___x_471_);
v___x_473_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_446_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
v___x_474_ = l_Repr_addAppParen(v___x_473_, v___x_426_);
v___x_475_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_475_, 0, v___x_470_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
v___x_476_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_476_, 0, v___x_475_);
lean_ctor_set_uint8(v___x_476_, sizeof(void*)*1, v___x_404_);
v___x_477_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_477_, 0, v___x_469_);
lean_ctor_set(v___x_477_, 1, v___x_476_);
v___x_478_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
lean_ctor_set(v___x_478_, 1, v___x_407_);
v___x_479_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_479_, 0, v___x_478_);
lean_ctor_set(v___x_479_, 1, v___x_409_);
v___x_480_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__26));
v___x_481_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_479_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_482_, 0, v___x_481_);
lean_ctor_set(v___x_482_, 1, v___x_398_);
v___x_483_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27);
v___x_484_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_credentialsHelper_x3f_382_, v___x_426_);
v___x_485_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_483_);
lean_ctor_set(v___x_485_, 1, v___x_484_);
v___x_486_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_486_, 0, v___x_485_);
lean_ctor_set_uint8(v___x_486_, sizeof(void*)*1, v___x_404_);
v___x_487_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_487_, 0, v___x_482_);
lean_ctor_set(v___x_487_, 1, v___x_486_);
v___x_488_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
lean_ctor_set(v___x_488_, 1, v___x_407_);
v___x_489_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_488_);
lean_ctor_set(v___x_489_, 1, v___x_409_);
v___x_490_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__29));
v___x_491_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_491_, 0, v___x_489_);
lean_ctor_set(v___x_491_, 1, v___x_490_);
v___x_492_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v___x_398_);
v___x_493_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30);
v___x_494_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_caCert_x3f_383_, v___x_426_);
v___x_495_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_493_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_496_, 0, v___x_495_);
lean_ctor_set_uint8(v___x_496_, sizeof(void*)*1, v___x_404_);
v___x_497_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_492_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
v___x_498_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_497_);
lean_ctor_set(v___x_498_, 1, v___x_407_);
v___x_499_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
lean_ctor_set(v___x_499_, 1, v___x_409_);
v___x_500_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__32));
v___x_501_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_501_, 0, v___x_499_);
lean_ctor_set(v___x_501_, 1, v___x_500_);
v___x_502_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_502_, 0, v___x_501_);
lean_ctor_set(v___x_502_, 1, v___x_398_);
v___x_503_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33);
v___x_504_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_reclientLogDir_x3f_384_, v___x_426_);
v___x_505_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_503_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
v___x_506_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_506_, 0, v___x_505_);
lean_ctor_set_uint8(v___x_506_, sizeof(void*)*1, v___x_404_);
v___x_507_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_502_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
v___x_508_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_508_, 0, v___x_507_);
lean_ctor_set(v___x_508_, 1, v___x_407_);
v___x_509_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_509_, 0, v___x_508_);
lean_ctor_set(v___x_509_, 1, v___x_409_);
v___x_510_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__35));
v___x_511_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_511_, 0, v___x_509_);
lean_ctor_set(v___x_511_, 1, v___x_510_);
v___x_512_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_511_);
lean_ctor_set(v___x_512_, 1, v___x_398_);
v___x_513_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36);
v___x_514_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_proxyDir_x3f_385_, v___x_426_);
v___x_515_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_513_);
lean_ctor_set(v___x_515_, 1, v___x_514_);
v___x_516_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_516_, 0, v___x_515_);
lean_ctor_set_uint8(v___x_516_, sizeof(void*)*1, v___x_404_);
v___x_517_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_517_, 0, v___x_512_);
lean_ctor_set(v___x_517_, 1, v___x_516_);
v___x_518_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
lean_ctor_set(v___x_518_, 1, v___x_407_);
v___x_519_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
lean_ctor_set(v___x_519_, 1, v___x_409_);
v___x_520_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__38));
v___x_521_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_522_, 0, v___x_521_);
lean_ctor_set(v___x_522_, 1, v___x_398_);
v___x_523_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_launcher_x3f_386_, v___x_426_);
v___x_524_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_513_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
v___x_525_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_525_, 0, v___x_524_);
lean_ctor_set_uint8(v___x_525_, sizeof(void*)*1, v___x_404_);
v___x_526_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_522_);
lean_ctor_set(v___x_526_, 1, v___x_525_);
v___x_527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
lean_ctor_set(v___x_527_, 1, v___x_407_);
v___x_528_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_528_, 0, v___x_527_);
lean_ctor_set(v___x_528_, 1, v___x_409_);
v___x_529_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__40));
v___x_530_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_528_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
v___x_531_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_531_, 0, v___x_530_);
lean_ctor_set(v___x_531_, 1, v___x_398_);
v___x_532_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41);
v___x_533_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_ignoredLauncher_x3f_387_, v___x_426_);
v___x_534_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_534_, 0, v___x_532_);
lean_ctor_set(v___x_534_, 1, v___x_533_);
v___x_535_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set_uint8(v___x_535_, sizeof(void*)*1, v___x_404_);
v___x_536_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_536_, 0, v___x_531_);
lean_ctor_set(v___x_536_, 1, v___x_535_);
v___x_537_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_537_, 0, v___x_536_);
lean_ctor_set(v___x_537_, 1, v___x_407_);
v___x_538_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v___x_409_);
v___x_539_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__43));
v___x_540_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_540_, 0, v___x_538_);
lean_ctor_set(v___x_540_, 1, v___x_539_);
v___x_541_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_541_, 0, v___x_540_);
lean_ctor_set(v___x_541_, 1, v___x_398_);
v___x_542_ = l_String_quote(v_clientLabel_388_);
v___x_543_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_543_, 0, v___x_542_);
v___x_544_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_544_, 0, v___x_470_);
lean_ctor_set(v___x_544_, 1, v___x_543_);
v___x_545_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set_uint8(v___x_545_, sizeof(void*)*1, v___x_404_);
v___x_546_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_546_, 0, v___x_541_);
lean_ctor_set(v___x_546_, 1, v___x_545_);
v___x_547_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_547_, 0, v___x_546_);
lean_ctor_set(v___x_547_, 1, v___x_407_);
v___x_548_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_548_, 0, v___x_547_);
lean_ctor_set(v___x_548_, 1, v___x_409_);
v___x_549_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__45));
v___x_550_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_550_, 0, v___x_548_);
lean_ctor_set(v___x_550_, 1, v___x_549_);
v___x_551_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_551_, 0, v___x_550_);
lean_ctor_set(v___x_551_, 1, v___x_398_);
v___x_552_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(v_largeModules_389_);
v___x_553_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_553_, 0, v___x_414_);
lean_ctor_set(v___x_553_, 1, v___x_552_);
v___x_554_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_554_, 0, v___x_553_);
lean_ctor_set_uint8(v___x_554_, sizeof(void*)*1, v___x_404_);
v___x_555_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_551_);
lean_ctor_set(v___x_555_, 1, v___x_554_);
v___x_556_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_556_, 0, v___x_555_);
lean_ctor_set(v___x_556_, 1, v___x_407_);
v___x_557_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_557_, 0, v___x_556_);
lean_ctor_set(v___x_557_, 1, v___x_409_);
v___x_558_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__47));
v___x_559_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_559_, 0, v___x_557_);
lean_ctor_set(v___x_559_, 1, v___x_558_);
v___x_560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
lean_ctor_set(v___x_560_, 1, v___x_398_);
v___x_561_ = l_Lake_instReprRemoteFallback_repr(v_fallback_390_, v___x_426_);
v___x_562_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_562_, 0, v___x_400_);
lean_ctor_set(v___x_562_, 1, v___x_561_);
v___x_563_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_563_, 0, v___x_562_);
lean_ctor_set_uint8(v___x_563_, sizeof(void*)*1, v___x_404_);
v___x_564_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_564_, 0, v___x_560_);
lean_ctor_set(v___x_564_, 1, v___x_563_);
v___x_565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_564_);
lean_ctor_set(v___x_565_, 1, v___x_407_);
v___x_566_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v___x_409_);
v___x_567_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__49));
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_566_);
lean_ctor_set(v___x_568_, 1, v___x_567_);
v___x_569_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_398_);
v___x_570_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_log_x3f_391_, v___x_426_);
v___x_571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_459_);
lean_ctor_set(v___x_571_, 1, v___x_570_);
v___x_572_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_572_, 0, v___x_571_);
lean_ctor_set_uint8(v___x_572_, sizeof(void*)*1, v___x_404_);
v___x_573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_573_, 0, v___x_569_);
lean_ctor_set(v___x_573_, 1, v___x_572_);
v___x_574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
lean_ctor_set(v___x_574_, 1, v___x_407_);
v___x_575_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_575_, 0, v___x_574_);
lean_ctor_set(v___x_575_, 1, v___x_409_);
v___x_576_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__51));
v___x_577_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_577_, 0, v___x_575_);
lean_ctor_set(v___x_577_, 1, v___x_576_);
v___x_578_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
lean_ctor_set(v___x_578_, 1, v___x_398_);
v___x_579_ = l_Bool_repr___redArg(v_skipCache_392_);
v___x_580_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_580_, 0, v___x_513_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
v___x_581_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_581_, 0, v___x_580_);
lean_ctor_set_uint8(v___x_581_, sizeof(void*)*1, v___x_404_);
v___x_582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_578_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
v___x_583_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_583_, 0, v___x_582_);
lean_ctor_set(v___x_583_, 1, v___x_407_);
v___x_584_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
lean_ctor_set(v___x_584_, 1, v___x_409_);
v___x_585_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__53));
v___x_586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_584_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
v___x_587_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_587_, 0, v___x_586_);
lean_ctor_set(v___x_587_, 1, v___x_398_);
v___x_588_ = l_Bool_repr___redArg(v_lazy_393_);
v___x_589_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_459_);
lean_ctor_set(v___x_589_, 1, v___x_588_);
v___x_590_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_590_, 0, v___x_589_);
lean_ctor_set_uint8(v___x_590_, sizeof(void*)*1, v___x_404_);
v___x_591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_587_);
lean_ctor_set(v___x_591_, 1, v___x_590_);
v___x_592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
lean_ctor_set(v___x_592_, 1, v___x_407_);
v___x_593_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
lean_ctor_set(v___x_593_, 1, v___x_409_);
v___x_594_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__55));
v___x_595_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_595_, 0, v___x_593_);
lean_ctor_set(v___x_595_, 1, v___x_594_);
v___x_596_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_596_, 0, v___x_595_);
lean_ctor_set(v___x_596_, 1, v___x_398_);
v___x_597_ = l_Nat_reprFast(v_timeoutSecs_394_);
v___x_598_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_598_, 0, v___x_597_);
v___x_599_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_470_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
v___x_600_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_600_, 0, v___x_599_);
lean_ctor_set_uint8(v___x_600_, sizeof(void*)*1, v___x_404_);
v___x_601_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_596_);
lean_ctor_set(v___x_601_, 1, v___x_600_);
v___x_602_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
lean_ctor_set(v___x_602_, 1, v___x_407_);
v___x_603_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_409_);
v___x_604_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__57));
v___x_605_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_605_, 0, v___x_603_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
lean_ctor_set(v___x_606_, 1, v___x_398_);
v___x_607_ = l_String_quote(v_maxMemory_395_);
v___x_608_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_608_, 0, v___x_607_);
v___x_609_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_609_, 0, v___x_513_);
lean_ctor_set(v___x_609_, 1, v___x_608_);
v___x_610_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_610_, 0, v___x_609_);
lean_ctor_set_uint8(v___x_610_, sizeof(void*)*1, v___x_404_);
v___x_611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_611_, 0, v___x_606_);
lean_ctor_set(v___x_611_, 1, v___x_610_);
v___x_612_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
lean_ctor_set(v___x_612_, 1, v___x_407_);
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___x_409_);
v___x_614_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__59));
v___x_615_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_613_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
v___x_616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
lean_ctor_set(v___x_616_, 1, v___x_398_);
v___x_617_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60);
v___x_618_ = l_Nat_reprFast(v_workerWaitSecs_396_);
v___x_619_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
v___x_620_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_617_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_621_, 0, v___x_620_);
lean_ctor_set_uint8(v___x_621_, sizeof(void*)*1, v___x_404_);
v___x_622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_616_);
lean_ctor_set(v___x_622_, 1, v___x_621_);
v___x_623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v___x_407_);
v___x_624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
lean_ctor_set(v___x_624_, 1, v___x_409_);
v___x_625_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62));
v___x_626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_626_, 0, v___x_624_);
lean_ctor_set(v___x_626_, 1, v___x_625_);
v___x_627_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
lean_ctor_set(v___x_627_, 1, v___x_398_);
v___x_628_ = l_Nat_reprFast(v_maxRequests_397_);
v___x_629_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_629_, 0, v___x_628_);
v___x_630_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_470_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
v___x_631_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set_uint8(v___x_631_, sizeof(void*)*1, v___x_404_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_627_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
v___x_633_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65);
v___x_634_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66));
v___x_635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v___x_632_);
v___x_636_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67));
v___x_637_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_635_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
v___x_638_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_633_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
v___x_639_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_639_, 0, v___x_638_);
lean_ctor_set_uint8(v___x_639_, sizeof(void*)*1, v___x_404_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr(lean_object* v_x_640_, lean_object* v_prec_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Lake_instReprRemoteExecConfig_repr___redArg(v_x_640_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___boxed(lean_object* v_x_643_, lean_object* v_prec_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Lake_instReprRemoteExecConfig_repr(v_x_643_, v_prec_644_);
lean_dec(v_prec_644_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2(lean_object* v_a_646_, lean_object* v_n_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(v_a_646_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___boxed(lean_object* v_a_649_, lean_object* v_n_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2(v_a_649_, v_n_650_);
lean_dec(v_n_650_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(lean_object* v_s_654_, lean_object* v_pos_655_){
_start:
{
lean_object* v_str_656_; lean_object* v_startInclusive_657_; lean_object* v_endExclusive_658_; lean_object* v___x_659_; lean_object* v___x_668_; lean_object* v___x_669_; uint8_t v_decide_670_; 
v_str_656_ = lean_ctor_get(v_s_654_, 0);
v_startInclusive_657_ = lean_ctor_get(v_s_654_, 1);
v_endExclusive_658_ = lean_ctor_get(v_s_654_, 2);
v___x_659_ = lean_nat_add(v_startInclusive_657_, v_pos_655_);
v___x_668_ = lean_unsigned_to_nat(0u);
v___x_669_ = lean_nat_sub(v_endExclusive_658_, v___x_659_);
v_decide_670_ = lean_nat_dec_eq(v___x_668_, v___x_669_);
lean_dec(v___x_669_);
if (v_decide_670_ == 0)
{
uint32_t v___x_671_; uint32_t v___x_677_; uint8_t v___x_678_; 
v___x_671_ = lean_string_utf8_get_fast(v_str_656_, v___x_659_);
v___x_677_ = 48;
v___x_678_ = lean_uint32_dec_le(v___x_677_, v___x_671_);
if (v___x_678_ == 0)
{
goto v___jp_672_;
}
else
{
uint32_t v___x_679_; uint8_t v___x_680_; 
v___x_679_ = 57;
v___x_680_ = lean_uint32_dec_le(v___x_671_, v___x_679_);
if (v___x_680_ == 0)
{
goto v___jp_672_;
}
else
{
goto v___jp_660_;
}
}
v___jp_672_:
{
uint32_t v___x_673_; uint8_t v___x_674_; 
v___x_673_ = 97;
v___x_674_ = lean_uint32_dec_le(v___x_673_, v___x_671_);
if (v___x_674_ == 0)
{
lean_dec(v___x_659_);
return v_pos_655_;
}
else
{
uint32_t v___x_675_; uint8_t v___x_676_; 
v___x_675_ = 102;
v___x_676_ = lean_uint32_dec_le(v___x_671_, v___x_675_);
if (v___x_676_ == 0)
{
lean_dec(v___x_659_);
return v_pos_655_;
}
else
{
goto v___jp_660_;
}
}
}
}
else
{
lean_dec(v___x_659_);
return v_pos_655_;
}
v___jp_660_:
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; uint8_t v___x_666_; 
v___x_661_ = lean_string_utf8_next_fast(v_str_656_, v___x_659_);
v___x_662_ = lean_nat_sub(v___x_661_, v___x_659_);
lean_dec(v___x_659_);
v___x_663_ = lean_nat_add(v_pos_655_, v___x_662_);
lean_dec(v___x_662_);
v___x_664_ = lean_unsigned_to_nat(1u);
v___x_665_ = lean_nat_add(v_pos_655_, v___x_664_);
v___x_666_ = lean_nat_dec_le(v___x_665_, v___x_663_);
lean_dec(v___x_665_);
if (v___x_666_ == 0)
{
lean_dec(v___x_663_);
return v_pos_655_;
}
else
{
lean_dec(v_pos_655_);
v_pos_655_ = v___x_663_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0___boxed(lean_object* v_s_681_, lean_object* v_pos_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(v_s_681_, v_pos_682_);
lean_dec_ref(v_s_681_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExecConfig_imageDigest_x3f(lean_object* v_cfg_685_){
_start:
{
lean_object* v_toolchain_x3f_686_; 
v_toolchain_x3f_686_ = lean_ctor_get(v_cfg_685_, 2);
lean_inc(v_toolchain_x3f_686_);
lean_dec_ref(v_cfg_685_);
if (lean_obj_tag(v_toolchain_x3f_686_) == 0)
{
return v_toolchain_x3f_686_;
}
else
{
lean_object* v_val_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_715_; 
v_val_687_ = lean_ctor_get(v_toolchain_x3f_686_, 0);
v_isSharedCheck_715_ = !lean_is_exclusive(v_toolchain_x3f_686_);
if (v_isSharedCheck_715_ == 0)
{
v___x_689_ = v_toolchain_x3f_686_;
v_isShared_690_ = v_isSharedCheck_715_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_val_687_);
lean_dec(v_toolchain_x3f_686_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_715_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_691_ = lean_unsigned_to_nat(7u);
v___x_692_ = lean_string_utf8_byte_size(v_val_687_);
v___x_693_ = lean_nat_dec_le(v___x_691_, v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; 
lean_del_object(v___x_689_);
lean_dec(v_val_687_);
v___x_694_ = lean_box(0);
return v___x_694_;
}
else
{
lean_object* v___x_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = ((lean_object*)(l_Lake_RemoteExecConfig_imageDigest_x3f___closed__0));
v___x_697_ = lean_string_memcmp(v_val_687_, v___x_696_, v___x_695_, v___x_695_, v___x_691_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; 
lean_del_object(v___x_689_);
lean_dec(v_val_687_);
v___x_698_ = lean_box(0);
return v___x_698_;
}
else
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; uint8_t v___x_705_; 
lean_inc(v_val_687_);
v___x_699_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_699_, 0, v_val_687_);
lean_ctor_set(v___x_699_, 1, v___x_695_);
lean_ctor_set(v___x_699_, 2, v___x_692_);
v___x_700_ = l_String_Slice_Pos_nextn(v___x_699_, v___x_695_, v___x_691_);
lean_dec_ref_known(v___x_699_, 3);
v___x_701_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_701_, 0, v_val_687_);
lean_ctor_set(v___x_701_, 1, v___x_700_);
lean_ctor_set(v___x_701_, 2, v___x_692_);
v___x_702_ = l_String_Slice_toString(v___x_701_);
lean_dec_ref_known(v___x_701_, 3);
v___x_703_ = lean_string_length(v___x_702_);
v___x_704_ = lean_unsigned_to_nat(64u);
v___x_705_ = lean_nat_dec_eq(v___x_703_, v___x_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; 
lean_dec_ref(v___x_702_);
lean_del_object(v___x_689_);
v___x_706_ = lean_box(0);
return v___x_706_;
}
else
{
lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; uint8_t v_decide_710_; 
v___x_707_ = lean_string_utf8_byte_size(v___x_702_);
lean_inc_ref(v___x_702_);
v___x_708_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_708_, 0, v___x_702_);
lean_ctor_set(v___x_708_, 1, v___x_695_);
lean_ctor_set(v___x_708_, 2, v___x_707_);
v___x_709_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(v___x_708_, v___x_695_);
lean_dec_ref_known(v___x_708_, 3);
v_decide_710_ = lean_nat_dec_eq(v___x_709_, v___x_707_);
lean_dec(v___x_709_);
if (v_decide_710_ == 0)
{
lean_object* v___x_711_; 
lean_dec_ref(v___x_702_);
lean_del_object(v___x_689_);
v___x_711_ = lean_box(0);
return v___x_711_;
}
else
{
lean_object* v___x_713_; 
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 0, v___x_702_);
v___x_713_ = v___x_689_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v___x_702_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
}
}
}
}
}
}
static lean_object* _init_l_Lake_instInhabitedEnv_default___closed__2(void){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; uint8_t v___x_723_; lean_object* v___x_724_; uint8_t v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_719_ = lean_box(0);
v___x_720_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__1));
v___x_721_ = lean_unsigned_to_nat(15u);
v___x_722_ = lean_unsigned_to_nat(600u);
v___x_723_ = 1;
v___x_724_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_725_ = 0;
v___x_726_ = lean_box(1);
v___x_727_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_728_ = lean_box(0);
v___x_729_ = l_Lake_instInhabitedLeanInstall_default;
v___x_730_ = l_Lake_instInhabitedLakeInstall_default;
v___x_731_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v___x_731_, 0, v___x_730_);
lean_ctor_set(v___x_731_, 1, v___x_729_);
lean_ctor_set(v___x_731_, 2, v___x_728_);
lean_ctor_set(v___x_731_, 3, v___x_727_);
lean_ctor_set(v___x_731_, 4, v___x_727_);
lean_ctor_set(v___x_731_, 5, v___x_726_);
lean_ctor_set(v___x_731_, 6, v___x_728_);
lean_ctor_set(v___x_731_, 7, v___x_728_);
lean_ctor_set(v___x_731_, 8, v___x_724_);
lean_ctor_set(v___x_731_, 9, v___x_728_);
lean_ctor_set(v___x_731_, 10, v___x_728_);
lean_ctor_set(v___x_731_, 11, v___x_728_);
lean_ctor_set(v___x_731_, 12, v___x_728_);
lean_ctor_set(v___x_731_, 13, v___x_728_);
lean_ctor_set(v___x_731_, 14, v___x_728_);
lean_ctor_set(v___x_731_, 15, v___x_728_);
lean_ctor_set(v___x_731_, 16, v___x_728_);
lean_ctor_set(v___x_731_, 17, v___x_728_);
lean_ctor_set(v___x_731_, 18, v___x_728_);
lean_ctor_set(v___x_731_, 19, v___x_728_);
lean_ctor_set(v___x_731_, 20, v___x_728_);
lean_ctor_set(v___x_731_, 21, v___x_722_);
lean_ctor_set(v___x_731_, 22, v___x_721_);
lean_ctor_set(v___x_731_, 23, v___x_728_);
lean_ctor_set(v___x_731_, 24, v___x_720_);
lean_ctor_set(v___x_731_, 25, v___x_719_);
lean_ctor_set(v___x_731_, 26, v___x_719_);
lean_ctor_set(v___x_731_, 27, v___x_719_);
lean_ctor_set(v___x_731_, 28, v___x_719_);
lean_ctor_set(v___x_731_, 29, v___x_727_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 1, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 2, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 3, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 4, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 5, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 6, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 7, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 8, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 9, v___x_725_);
lean_ctor_set_uint8(v___x_731_, sizeof(void*)*30 + 10, v___x_723_);
return v___x_731_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv_default(void){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = lean_obj_once(&l_Lake_instInhabitedEnv_default___closed__2, &l_Lake_instInhabitedEnv_default___closed__2_once, _init_l_Lake_instInhabitedEnv_default___closed__2);
return v___x_732_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv(void){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Lake_instInhabitedEnv_default;
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f(){
_start:
{
uint8_t v___x_738_; 
v___x_738_ = l_System_Platform_isWindows;
if (v___x_738_ == 0)
{
lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_739_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__0));
v___x_740_ = lean_io_getenv(v___x_739_);
if (lean_obj_tag(v___x_740_) == 1)
{
lean_object* v_val_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_748_; 
v_val_741_ = lean_ctor_get(v___x_740_, 0);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_748_ == 0)
{
v___x_743_ = v___x_740_;
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_val_741_);
lean_dec(v___x_740_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_746_; 
if (v_isShared_744_ == 0)
{
v___x_746_ = v___x_743_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v_val_741_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
else
{
lean_object* v___x_749_; 
lean_dec(v___x_740_);
v___x_749_ = lean_box(0);
return v___x_749_;
}
}
else
{
lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_750_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__1));
v___x_751_ = lean_io_getenv(v___x_750_);
if (lean_obj_tag(v___x_751_) == 1)
{
lean_object* v_val_752_; lean_object* v___x_753_; lean_object* v___x_754_; 
v_val_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_val_752_);
lean_dec_ref_known(v___x_751_, 1);
v___x_753_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__2));
v___x_754_ = lean_io_getenv(v___x_753_);
if (lean_obj_tag(v___x_754_) == 1)
{
lean_object* v_val_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_763_; 
v_val_755_ = lean_ctor_get(v___x_754_, 0);
v_isSharedCheck_763_ = !lean_is_exclusive(v___x_754_);
if (v_isSharedCheck_763_ == 0)
{
v___x_757_ = v___x_754_;
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_val_755_);
lean_dec(v___x_754_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_761_; 
v___x_759_ = lean_string_append(v_val_752_, v_val_755_);
lean_dec(v_val_755_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 0, v___x_759_);
v___x_761_ = v___x_757_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v___x_759_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
}
else
{
lean_object* v___x_764_; 
lean_dec(v___x_754_);
lean_dec(v_val_752_);
v___x_764_ = lean_box(0);
return v___x_764_;
}
}
else
{
lean_object* v___x_765_; 
lean_dec(v___x_751_);
v___x_765_ = lean_box(0);
return v___x_765_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f___boxed(lean_object* v_a_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Lake_getUserHome_x3f();
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(lean_object* v_userHome_x3f_770_){
_start:
{
lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_772_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_773_ = lean_io_getenv(v___x_772_);
if (lean_obj_tag(v___x_773_) == 1)
{
lean_object* v_val_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_781_; 
lean_dec(v_userHome_x3f_770_);
v_val_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_781_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_781_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_val_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
if (v_isShared_777_ == 0)
{
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_val_774_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
}
else
{
lean_dec(v___x_773_);
if (lean_obj_tag(v_userHome_x3f_770_) == 1)
{
lean_object* v_val_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_791_; 
v_val_782_ = lean_ctor_get(v_userHome_x3f_770_, 0);
v_isSharedCheck_791_ = !lean_is_exclusive(v_userHome_x3f_770_);
if (v_isSharedCheck_791_ == 0)
{
v___x_784_ = v_userHome_x3f_770_;
v_isShared_785_ = v_isSharedCheck_791_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_val_782_);
lean_dec(v_userHome_x3f_770_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_791_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_789_; 
v___x_786_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_787_ = l_System_FilePath_join(v_val_782_, v___x_786_);
if (v_isShared_785_ == 0)
{
lean_ctor_set(v___x_784_, 0, v___x_787_);
v___x_789_ = v___x_784_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_790_; 
v_reuseFailAlloc_790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_790_, 0, v___x_787_);
v___x_789_ = v_reuseFailAlloc_790_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
return v___x_789_;
}
}
}
else
{
lean_object* v___x_792_; 
lean_dec(v_userHome_x3f_770_);
v___x_792_ = lean_box(0);
return v___x_792_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___boxed(lean_object* v_userHome_x3f_793_, lean_object* v_a_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_793_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f(){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_798_ = lean_io_getenv(v___x_797_);
if (lean_obj_tag(v___x_798_) == 1)
{
lean_object* v_val_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_806_; 
v_val_799_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_806_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_806_ == 0)
{
v___x_801_ = v___x_798_;
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_val_799_);
lean_dec(v___x_798_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_804_; 
if (v_isShared_802_ == 0)
{
v___x_804_ = v___x_801_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_val_799_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
return v___x_804_;
}
}
}
else
{
lean_object* v___x_807_; 
lean_dec(v___x_798_);
v___x_807_ = l_Lake_getUserHome_x3f();
if (lean_obj_tag(v___x_807_) == 1)
{
lean_object* v_val_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_817_; 
v_val_808_ = lean_ctor_get(v___x_807_, 0);
v_isSharedCheck_817_ = !lean_is_exclusive(v___x_807_);
if (v_isSharedCheck_817_ == 0)
{
v___x_810_ = v___x_807_;
v_isShared_811_ = v_isSharedCheck_817_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_val_808_);
lean_dec(v___x_807_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_817_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_815_; 
v___x_812_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_813_ = l_System_FilePath_join(v_val_808_, v___x_812_);
if (v_isShared_811_ == 0)
{
lean_ctor_set(v___x_810_, 0, v___x_813_);
v___x_815_ = v___x_810_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_813_);
v___x_815_ = v_reuseFailAlloc_816_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
return v___x_815_;
}
}
}
else
{
lean_object* v___x_818_; 
lean_dec(v___x_807_);
v___x_818_ = lean_box(0);
return v___x_818_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f___boxed(lean_object* v_a_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_Lake_getSystemCacheHome_x3f();
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(lean_object* v_elan_823_, lean_object* v_toolchain_824_){
_start:
{
lean_object* v_toolchainsDir_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
v_toolchainsDir_825_ = lean_ctor_get(v_elan_823_, 3);
lean_inc_ref(v_toolchainsDir_825_);
lean_dec_ref(v_elan_823_);
v___x_826_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_827_ = lean_unsigned_to_nat(0u);
v___x_828_ = l___private_Lake_Config_InstallPath_0__Lake_toolchain2Dir_go(v_toolchain_824_, v___x_826_, v___x_827_);
v___x_829_ = l_System_FilePath_join(v_toolchainsDir_825_, v___x_828_);
v___x_830_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_831_ = l_System_FilePath_join(v___x_829_, v___x_830_);
v___x_832_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1));
v___x_833_ = l_System_FilePath_join(v___x_831_, v___x_832_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___boxed(lean_object* v_elan_834_, lean_object* v_toolchain_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_834_, v_toolchain_835_);
lean_dec_ref(v_toolchain_835_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(lean_object* v_elan_837_, lean_object* v_toolchain_838_){
_start:
{
lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v___x_839_ = lean_string_utf8_byte_size(v_toolchain_838_);
v___x_840_ = lean_unsigned_to_nat(0u);
v___x_841_ = lean_nat_dec_eq(v___x_839_, v___x_840_);
if (v___x_841_ == 0)
{
lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_842_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_837_, v_toolchain_838_);
v___x_843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_843_, 0, v___x_842_);
return v___x_843_;
}
else
{
lean_object* v___x_844_; 
lean_dec_ref(v_elan_837_);
v___x_844_ = lean_box(0);
return v___x_844_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f___boxed(lean_object* v_elan_845_, lean_object* v_toolchain_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(v_elan_845_, v_toolchain_846_);
lean_dec_ref(v_toolchain_846_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(lean_object* v_s_852_, lean_object* v_replacement_853_, lean_object* v_a_854_, lean_object* v_b_855_){
_start:
{
lean_object* v_it_857_; lean_object* v_startPos_858_; lean_object* v_endPos_859_; lean_object* v_it_868_; 
switch(lean_obj_tag(v_a_854_))
{
case 0:
{
lean_object* v_pos_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_886_; 
v_pos_874_ = lean_ctor_get(v_a_854_, 0);
v_isSharedCheck_886_ = !lean_is_exclusive(v_a_854_);
if (v_isSharedCheck_886_ == 0)
{
v___x_876_ = v_a_854_;
v_isShared_877_ = v_isSharedCheck_886_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_pos_874_);
lean_dec(v_a_854_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_886_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v_startInclusive_878_; lean_object* v_endExclusive_879_; lean_object* v___x_880_; uint8_t v_decide_881_; 
v_startInclusive_878_ = lean_ctor_get(v_s_852_, 1);
v_endExclusive_879_ = lean_ctor_get(v_s_852_, 2);
v___x_880_ = lean_nat_sub(v_endExclusive_879_, v_startInclusive_878_);
v_decide_881_ = lean_nat_dec_eq(v_pos_874_, v___x_880_);
lean_dec(v___x_880_);
if (v_decide_881_ == 0)
{
lean_object* v___x_883_; 
if (v_isShared_877_ == 0)
{
lean_ctor_set_tag(v___x_876_, 1);
v___x_883_ = v___x_876_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_pos_874_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
v_it_868_ = v___x_883_;
goto v___jp_867_;
}
}
else
{
lean_object* v___x_885_; 
lean_del_object(v___x_876_);
lean_dec(v_pos_874_);
v___x_885_ = lean_box(3);
v_it_868_ = v___x_885_;
goto v___jp_867_;
}
}
}
case 1:
{
lean_object* v_pos_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_899_; 
v_pos_887_ = lean_ctor_get(v_a_854_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v_a_854_);
if (v_isSharedCheck_899_ == 0)
{
v___x_889_ = v_a_854_;
v_isShared_890_ = v_isSharedCheck_899_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_pos_887_);
lean_dec(v_a_854_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_899_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v_str_891_; lean_object* v_startInclusive_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_897_; 
v_str_891_ = lean_ctor_get(v_s_852_, 0);
v_startInclusive_892_ = lean_ctor_get(v_s_852_, 1);
v___x_893_ = lean_nat_add(v_startInclusive_892_, v_pos_887_);
v___x_894_ = lean_string_utf8_next_fast(v_str_891_, v___x_893_);
lean_dec(v___x_893_);
v___x_895_ = lean_nat_sub(v___x_894_, v_startInclusive_892_);
lean_inc(v___x_895_);
if (v_isShared_890_ == 0)
{
lean_ctor_set_tag(v___x_889_, 0);
lean_ctor_set(v___x_889_, 0, v___x_895_);
v___x_897_ = v___x_889_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v___x_895_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
v_it_857_ = v___x_897_;
v_startPos_858_ = v_pos_887_;
v_endPos_859_ = v___x_895_;
goto v___jp_856_;
}
}
}
case 2:
{
lean_object* v_needle_900_; lean_object* v_table_901_; lean_object* v_stackPos_902_; lean_object* v_needlePos_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_964_; 
v_needle_900_ = lean_ctor_get(v_a_854_, 0);
v_table_901_ = lean_ctor_get(v_a_854_, 1);
v_stackPos_902_ = lean_ctor_get(v_a_854_, 2);
v_needlePos_903_ = lean_ctor_get(v_a_854_, 3);
v_isSharedCheck_964_ = !lean_is_exclusive(v_a_854_);
if (v_isSharedCheck_964_ == 0)
{
v___x_905_ = v_a_854_;
v_isShared_906_ = v_isSharedCheck_964_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_needlePos_903_);
lean_inc(v_stackPos_902_);
lean_inc(v_table_901_);
lean_inc(v_needle_900_);
lean_dec(v_a_854_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_964_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v_str_907_; lean_object* v_startInclusive_908_; lean_object* v_endExclusive_909_; lean_object* v_str_910_; lean_object* v_startInclusive_911_; lean_object* v_endExclusive_912_; lean_object* v_basePos_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; uint8_t v___x_917_; 
v_str_907_ = lean_ctor_get(v_needle_900_, 0);
v_startInclusive_908_ = lean_ctor_get(v_needle_900_, 1);
v_endExclusive_909_ = lean_ctor_get(v_needle_900_, 2);
v_str_910_ = lean_ctor_get(v_s_852_, 0);
v_startInclusive_911_ = lean_ctor_get(v_s_852_, 1);
v_endExclusive_912_ = lean_ctor_get(v_s_852_, 2);
v_basePos_913_ = lean_nat_sub(v_stackPos_902_, v_needlePos_903_);
v___x_914_ = lean_nat_sub(v_endExclusive_909_, v_startInclusive_908_);
v___x_915_ = lean_nat_add(v_basePos_913_, v___x_914_);
v___x_916_ = lean_nat_sub(v_endExclusive_912_, v_startInclusive_911_);
v___x_917_ = lean_nat_dec_le(v___x_915_, v___x_916_);
lean_dec(v___x_915_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; lean_object* v___x_919_; uint8_t v___x_920_; 
lean_dec(v___x_914_);
lean_del_object(v___x_905_);
lean_dec(v_needlePos_903_);
lean_dec(v_stackPos_902_);
lean_dec_ref(v_table_901_);
lean_dec_ref(v_needle_900_);
v___x_918_ = lean_unsigned_to_nat(1u);
v___x_919_ = lean_nat_add(v_basePos_913_, v___x_918_);
v___x_920_ = lean_nat_dec_le(v___x_919_, v___x_916_);
lean_dec(v___x_919_);
if (v___x_920_ == 0)
{
lean_dec(v___x_916_);
lean_dec(v_basePos_913_);
lean_dec_ref(v_s_852_);
return v_b_855_;
}
else
{
lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_921_ = l_String_Slice_pos_x21(v_s_852_, v_basePos_913_);
lean_dec(v_basePos_913_);
v___x_922_ = lean_box(3);
v_it_857_ = v___x_922_;
v_startPos_858_ = v___x_921_;
v_endPos_859_ = v___x_916_;
goto v___jp_856_;
}
}
else
{
lean_object* v___x_923_; uint8_t v_stackByte_924_; lean_object* v___x_925_; uint8_t v_patByte_926_; uint8_t v___x_927_; 
lean_dec(v___x_916_);
v___x_923_ = lean_nat_add(v_startInclusive_911_, v_stackPos_902_);
v_stackByte_924_ = lean_string_get_byte_fast(v_str_910_, v___x_923_);
v___x_925_ = lean_nat_add(v_startInclusive_908_, v_needlePos_903_);
v_patByte_926_ = lean_string_get_byte_fast(v_str_907_, v___x_925_);
v___x_927_ = lean_uint8_dec_eq(v_stackByte_924_, v_patByte_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; uint8_t v_decide_929_; 
lean_dec(v___x_914_);
v___x_928_ = lean_unsigned_to_nat(0u);
v_decide_929_ = lean_nat_dec_eq(v_needlePos_903_, v___x_928_);
if (v_decide_929_ == 0)
{
lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v_newNeedlePos_932_; uint8_t v___x_933_; 
v___x_930_ = lean_unsigned_to_nat(1u);
v___x_931_ = lean_nat_sub(v_needlePos_903_, v___x_930_);
lean_dec(v_needlePos_903_);
v_newNeedlePos_932_ = lean_array_fget_borrowed(v_table_901_, v___x_931_);
lean_dec(v___x_931_);
v___x_933_ = lean_nat_dec_eq(v_newNeedlePos_932_, v___x_928_);
if (v___x_933_ == 0)
{
lean_object* v_oldBasePos_934_; lean_object* v___x_935_; lean_object* v_newBasePos_936_; lean_object* v___x_938_; 
lean_inc(v_newNeedlePos_932_);
v_oldBasePos_934_ = l_String_Slice_pos_x21(v_s_852_, v_basePos_913_);
lean_dec(v_basePos_913_);
v___x_935_ = lean_nat_sub(v_stackPos_902_, v_newNeedlePos_932_);
v_newBasePos_936_ = l_String_Slice_pos_x21(v_s_852_, v___x_935_);
lean_dec(v___x_935_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 3, v_newNeedlePos_932_);
v___x_938_ = v___x_905_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_needle_900_);
lean_ctor_set(v_reuseFailAlloc_939_, 1, v_table_901_);
lean_ctor_set(v_reuseFailAlloc_939_, 2, v_stackPos_902_);
lean_ctor_set(v_reuseFailAlloc_939_, 3, v_newNeedlePos_932_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
v_it_857_ = v___x_938_;
v_startPos_858_ = v_oldBasePos_934_;
v_endPos_859_ = v_newBasePos_936_;
goto v___jp_856_;
}
}
else
{
lean_object* v_basePos_940_; lean_object* v_nextStackPos_941_; lean_object* v___x_943_; 
v_basePos_940_ = l_String_Slice_pos_x21(v_s_852_, v_basePos_913_);
lean_dec(v_basePos_913_);
v_nextStackPos_941_ = l_String_Slice_posGE___redArg(v_s_852_, v_stackPos_902_);
lean_inc(v_nextStackPos_941_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 3, v___x_928_);
lean_ctor_set(v___x_905_, 2, v_nextStackPos_941_);
v___x_943_ = v___x_905_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v_needle_900_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v_table_901_);
lean_ctor_set(v_reuseFailAlloc_944_, 2, v_nextStackPos_941_);
lean_ctor_set(v_reuseFailAlloc_944_, 3, v___x_928_);
v___x_943_ = v_reuseFailAlloc_944_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
v_it_857_ = v___x_943_;
v_startPos_858_ = v_basePos_940_;
v_endPos_859_ = v_nextStackPos_941_;
goto v___jp_856_;
}
}
}
else
{
lean_object* v_basePos_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v_nextStackPos_948_; lean_object* v___x_950_; 
lean_dec(v_basePos_913_);
lean_dec(v_needlePos_903_);
v_basePos_945_ = l_String_Slice_pos_x21(v_s_852_, v_stackPos_902_);
v___x_946_ = lean_unsigned_to_nat(1u);
v___x_947_ = lean_nat_add(v_stackPos_902_, v___x_946_);
lean_dec(v_stackPos_902_);
v_nextStackPos_948_ = l_String_Slice_posGE___redArg(v_s_852_, v___x_947_);
lean_inc(v_nextStackPos_948_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 3, v___x_928_);
lean_ctor_set(v___x_905_, 2, v_nextStackPos_948_);
v___x_950_ = v___x_905_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_needle_900_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v_table_901_);
lean_ctor_set(v_reuseFailAlloc_951_, 2, v_nextStackPos_948_);
lean_ctor_set(v_reuseFailAlloc_951_, 3, v___x_928_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
v_it_857_ = v___x_950_;
v_startPos_858_ = v_basePos_945_;
v_endPos_859_ = v_nextStackPos_948_;
goto v___jp_856_;
}
}
}
else
{
lean_object* v___x_952_; lean_object* v_nextStackPos_953_; lean_object* v_nextNeedlePos_954_; uint8_t v_decide_955_; 
lean_dec(v_basePos_913_);
v___x_952_ = lean_unsigned_to_nat(1u);
v_nextStackPos_953_ = lean_nat_add(v_stackPos_902_, v___x_952_);
lean_dec(v_stackPos_902_);
v_nextNeedlePos_954_ = lean_nat_add(v_needlePos_903_, v___x_952_);
lean_dec(v_needlePos_903_);
v_decide_955_ = lean_nat_dec_eq(v_nextNeedlePos_954_, v___x_914_);
lean_dec(v___x_914_);
if (v_decide_955_ == 0)
{
lean_object* v___x_957_; 
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 3, v_nextNeedlePos_954_);
lean_ctor_set(v___x_905_, 2, v_nextStackPos_953_);
v___x_957_ = v___x_905_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_needle_900_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v_table_901_);
lean_ctor_set(v_reuseFailAlloc_959_, 2, v_nextStackPos_953_);
lean_ctor_set(v_reuseFailAlloc_959_, 3, v_nextNeedlePos_954_);
v___x_957_ = v_reuseFailAlloc_959_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
v_a_854_ = v___x_957_;
goto _start;
}
}
else
{
lean_object* v___x_960_; lean_object* v___x_962_; 
lean_dec(v_nextNeedlePos_954_);
v___x_960_ = lean_unsigned_to_nat(0u);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 3, v___x_960_);
lean_ctor_set(v___x_905_, 2, v_nextStackPos_953_);
v___x_962_ = v___x_905_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_needle_900_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v_table_901_);
lean_ctor_set(v_reuseFailAlloc_963_, 2, v_nextStackPos_953_);
lean_ctor_set(v_reuseFailAlloc_963_, 3, v___x_960_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
v_it_868_ = v___x_962_;
goto v___jp_867_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_852_);
return v_b_855_;
}
}
v___jp_856_:
{
lean_object* v___x_860_; lean_object* v_str_861_; lean_object* v_startInclusive_862_; lean_object* v_endExclusive_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
lean_inc_ref(v_s_852_);
v___x_860_ = l_String_Slice_slice_x21(v_s_852_, v_startPos_858_, v_endPos_859_);
lean_dec(v_endPos_859_);
lean_dec(v_startPos_858_);
v_str_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc_ref(v_str_861_);
v_startInclusive_862_ = lean_ctor_get(v___x_860_, 1);
lean_inc(v_startInclusive_862_);
v_endExclusive_863_ = lean_ctor_get(v___x_860_, 2);
lean_inc(v_endExclusive_863_);
lean_dec_ref(v___x_860_);
v___x_864_ = lean_string_utf8_extract_fast(v_str_861_, v_startInclusive_862_, v_endExclusive_863_);
lean_dec(v_endExclusive_863_);
lean_dec(v_startInclusive_862_);
lean_dec_ref(v_str_861_);
v___x_865_ = lean_string_append(v_b_855_, v___x_864_);
lean_dec_ref(v___x_864_);
v_a_854_ = v_it_857_;
v_b_855_ = v___x_865_;
goto _start;
}
v___jp_867_:
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_869_ = lean_unsigned_to_nat(0u);
v___x_870_ = lean_string_utf8_byte_size(v_replacement_853_);
v___x_871_ = lean_string_utf8_extract_fast(v_replacement_853_, v___x_869_, v___x_870_);
v___x_872_ = lean_string_append(v_b_855_, v___x_871_);
lean_dec_ref(v___x_871_);
v_a_854_ = v_it_868_;
v_b_855_ = v___x_872_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg___boxed(lean_object* v_s_965_, lean_object* v_replacement_966_, lean_object* v_a_967_, lean_object* v_b_968_){
_start:
{
lean_object* v_res_969_; 
v_res_969_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_965_, v_replacement_966_, v_a_967_, v_b_968_);
lean_dec_ref(v_replacement_966_);
return v_res_969_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1));
v___x_976_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_975_);
return v___x_976_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2);
v___x_979_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1));
v___x_980_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
lean_ctor_set(v___x_980_, 1, v___x_978_);
lean_ctor_set(v___x_980_, 2, v___x_977_);
lean_ctor_set(v___x_980_, 3, v___x_977_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(lean_object* v_s_981_, lean_object* v_replacement_982_){
_start:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_983_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_984_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3);
v___x_985_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_981_, v_replacement_982_, v___x_984_, v___x_983_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___boxed(lean_object* v_s_986_, lean_object* v_replacement_987_){
_start:
{
lean_object* v_res_988_; 
v_res_988_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v_s_986_, v_replacement_987_);
lean_dec_ref(v_replacement_987_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(lean_object* v_s_989_, lean_object* v_pos_990_){
_start:
{
lean_object* v_str_991_; lean_object* v_startInclusive_992_; lean_object* v_endExclusive_993_; lean_object* v___x_994_; lean_object* v___x_1003_; lean_object* v___x_1004_; uint8_t v_decide_1005_; 
v_str_991_ = lean_ctor_get(v_s_989_, 0);
v_startInclusive_992_ = lean_ctor_get(v_s_989_, 1);
v_endExclusive_993_ = lean_ctor_get(v_s_989_, 2);
v___x_994_ = lean_nat_add(v_startInclusive_992_, v_pos_990_);
v___x_1003_ = lean_unsigned_to_nat(0u);
v___x_1004_ = lean_nat_sub(v_endExclusive_993_, v___x_994_);
v_decide_1005_ = lean_nat_dec_eq(v___x_1003_, v___x_1004_);
lean_dec(v___x_1004_);
if (v_decide_1005_ == 0)
{
uint32_t v___x_1006_; uint32_t v___x_1026_; uint8_t v___x_1027_; 
v___x_1006_ = lean_string_utf8_get_fast(v_str_991_, v___x_994_);
v___x_1026_ = 65;
v___x_1027_ = lean_uint32_dec_le(v___x_1026_, v___x_1006_);
if (v___x_1027_ == 0)
{
goto v___jp_1021_;
}
else
{
uint32_t v___x_1028_; uint8_t v___x_1029_; 
v___x_1028_ = 90;
v___x_1029_ = lean_uint32_dec_le(v___x_1006_, v___x_1028_);
if (v___x_1029_ == 0)
{
goto v___jp_1021_;
}
else
{
goto v___jp_995_;
}
}
v___jp_1007_:
{
uint32_t v___x_1008_; uint8_t v___x_1009_; 
v___x_1008_ = 95;
v___x_1009_ = lean_uint32_dec_eq(v___x_1006_, v___x_1008_);
if (v___x_1009_ == 0)
{
uint32_t v___x_1010_; uint8_t v___x_1011_; 
v___x_1010_ = 46;
v___x_1011_ = lean_uint32_dec_eq(v___x_1006_, v___x_1010_);
if (v___x_1011_ == 0)
{
uint32_t v___x_1012_; uint8_t v___x_1013_; 
v___x_1012_ = 47;
v___x_1013_ = lean_uint32_dec_eq(v___x_1006_, v___x_1012_);
if (v___x_1013_ == 0)
{
uint32_t v___x_1014_; uint8_t v___x_1015_; 
v___x_1014_ = 45;
v___x_1015_ = lean_uint32_dec_eq(v___x_1006_, v___x_1014_);
if (v___x_1015_ == 0)
{
lean_dec(v___x_994_);
return v_pos_990_;
}
else
{
goto v___jp_995_;
}
}
else
{
goto v___jp_995_;
}
}
else
{
goto v___jp_995_;
}
}
else
{
goto v___jp_995_;
}
}
v___jp_1016_:
{
uint32_t v___x_1017_; uint8_t v___x_1018_; 
v___x_1017_ = 48;
v___x_1018_ = lean_uint32_dec_le(v___x_1017_, v___x_1006_);
if (v___x_1018_ == 0)
{
goto v___jp_1007_;
}
else
{
uint32_t v___x_1019_; uint8_t v___x_1020_; 
v___x_1019_ = 57;
v___x_1020_ = lean_uint32_dec_le(v___x_1006_, v___x_1019_);
if (v___x_1020_ == 0)
{
goto v___jp_1007_;
}
else
{
goto v___jp_995_;
}
}
}
v___jp_1021_:
{
uint32_t v___x_1022_; uint8_t v___x_1023_; 
v___x_1022_ = 97;
v___x_1023_ = lean_uint32_dec_le(v___x_1022_, v___x_1006_);
if (v___x_1023_ == 0)
{
goto v___jp_1016_;
}
else
{
uint32_t v___x_1024_; uint8_t v___x_1025_; 
v___x_1024_ = 122;
v___x_1025_ = lean_uint32_dec_le(v___x_1006_, v___x_1024_);
if (v___x_1025_ == 0)
{
goto v___jp_1016_;
}
else
{
goto v___jp_995_;
}
}
}
}
else
{
lean_dec(v___x_994_);
return v_pos_990_;
}
v___jp_995_:
{
lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; 
v___x_996_ = lean_string_utf8_next_fast(v_str_991_, v___x_994_);
v___x_997_ = lean_nat_sub(v___x_996_, v___x_994_);
lean_dec(v___x_994_);
v___x_998_ = lean_nat_add(v_pos_990_, v___x_997_);
lean_dec(v___x_997_);
v___x_999_ = lean_unsigned_to_nat(1u);
v___x_1000_ = lean_nat_add(v_pos_990_, v___x_999_);
v___x_1001_ = lean_nat_dec_le(v___x_1000_, v___x_998_);
lean_dec(v___x_1000_);
if (v___x_1001_ == 0)
{
lean_dec(v___x_998_);
return v_pos_990_;
}
else
{
lean_dec(v_pos_990_);
v_pos_990_ = v___x_998_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1___boxed(lean_object* v_s_1030_, lean_object* v_pos_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(v_s_1030_, v_pos_1031_);
lean_dec_ref(v_s_1030_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_shellWord(lean_object* v_s_1034_){
_start:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1044_ = lean_string_utf8_byte_size(v_s_1034_);
v___x_1045_ = lean_unsigned_to_nat(0u);
v___x_1046_ = lean_nat_dec_eq(v___x_1044_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1047_; lean_object* v___x_1048_; uint8_t v_decide_1049_; 
lean_inc_ref(v_s_1034_);
v___x_1047_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1047_, 0, v_s_1034_);
lean_ctor_set(v___x_1047_, 1, v___x_1045_);
lean_ctor_set(v___x_1047_, 2, v___x_1044_);
v___x_1048_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(v___x_1047_, v___x_1045_);
lean_dec_ref_known(v___x_1047_, 3);
v_decide_1049_ = lean_nat_dec_eq(v___x_1048_, v___x_1044_);
lean_dec(v___x_1048_);
if (v_decide_1049_ == 0)
{
goto v___jp_1035_;
}
else
{
return v_s_1034_;
}
}
else
{
goto v___jp_1035_;
}
v___jp_1035_:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1036_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1037_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_shellWord___closed__0));
v___x_1038_ = lean_unsigned_to_nat(0u);
v___x_1039_ = lean_string_utf8_byte_size(v_s_1034_);
v___x_1040_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1040_, 0, v_s_1034_);
lean_ctor_set(v___x_1040_, 1, v___x_1038_);
lean_ctor_set(v___x_1040_, 2, v___x_1039_);
v___x_1041_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v___x_1040_, v___x_1037_);
v___x_1042_ = lean_string_append(v___x_1036_, v___x_1041_);
lean_dec_ref(v___x_1041_);
v___x_1043_ = lean_string_append(v___x_1042_, v___x_1036_);
return v___x_1043_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0(lean_object* v_s_1050_, lean_object* v_pattern_1051_, lean_object* v_replacement_1052_){
_start:
{
lean_object* v___x_1053_; 
v___x_1053_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v_s_1050_, v_replacement_1052_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___boxed(lean_object* v_s_1054_, lean_object* v_pattern_1055_, lean_object* v_replacement_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0(v_s_1054_, v_pattern_1055_, v_replacement_1056_);
lean_dec_ref(v_replacement_1056_);
lean_dec_ref(v_pattern_1055_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0(lean_object* v_s_1058_, lean_object* v_replacement_1059_, lean_object* v_inst_1060_, lean_object* v_R_1061_, lean_object* v_a_1062_, lean_object* v_b_1063_, lean_object* v_c_1064_){
_start:
{
lean_object* v___x_1065_; 
v___x_1065_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_1058_, v_replacement_1059_, v_a_1062_, v_b_1063_);
return v___x_1065_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___boxed(lean_object* v_s_1066_, lean_object* v_replacement_1067_, lean_object* v_inst_1068_, lean_object* v_R_1069_, lean_object* v_a_1070_, lean_object* v_b_1071_, lean_object* v_c_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0(v_s_1066_, v_replacement_1067_, v_inst_1068_, v_R_1069_, v_a_1070_, v_b_1071_, v_c_1072_);
lean_dec_ref(v_replacement_1067_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__0(lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___x_1076_, lean_object* v___y_1077_, lean_object* v___x_1078_, lean_object* v_why_1079_){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1080_, 0, v_why_1079_);
v___x_1081_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1081_, 0, v___y_1074_);
lean_ctor_set(v___x_1081_, 1, v___y_1075_);
lean_ctor_set(v___x_1081_, 2, v___x_1076_);
lean_ctor_set(v___x_1081_, 3, v___y_1077_);
lean_ctor_set(v___x_1081_, 4, v___x_1078_);
lean_ctor_set(v___x_1081_, 5, v___x_1080_);
return v___x_1081_;
}
}
LEAN_EXPORT uint8_t l_Lake_remoteCacheSettings___lam__1(uint8_t v___x_1082_, lean_object* v_p_1083_){
_start:
{
lean_object* v___x_1085_; 
v___x_1085_ = lean_io_symlink_metadata(v_p_1083_);
if (lean_obj_tag(v___x_1085_) == 0)
{
lean_dec_ref_known(v___x_1085_, 1);
return v___x_1082_;
}
else
{
uint8_t v___x_1086_; 
lean_dec_ref_known(v___x_1085_, 1);
v___x_1086_ = 0;
return v___x_1086_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__1___boxed(lean_object* v___x_1087_, lean_object* v_p_1088_, lean_object* v___y_1089_){
_start:
{
uint8_t v___x_1609__boxed_1090_; uint8_t v_res_1091_; lean_object* v_r_1092_; 
v___x_1609__boxed_1090_ = lean_unbox(v___x_1087_);
v_res_1091_ = l_Lake_remoteCacheSettings___lam__1(v___x_1609__boxed_1090_, v_p_1088_);
lean_dec_ref(v_p_1088_);
v_r_1092_ = lean_box(v_res_1091_);
return v_r_1092_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings(lean_object* v_dir_1100_, lean_object* v_roots_1101_, lean_object* v_userHome_x3f_1102_, lean_object* v_remoteCache_1103_, lean_object* v_lakeConfig_1104_, lean_object* v_tokenCmd_1105_){
_start:
{
lean_object* v___y_1108_; lean_object* v___y_1109_; lean_object* v___y_1110_; lean_object* v___y_1111_; lean_object* v___y_1112_; lean_object* v___y_1113_; lean_object* v___x_1115_; lean_object* v_config_1116_; lean_object* v___x_1117_; lean_object* v_token_1118_; lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v___y_1124_; lean_object* v___y_1128_; lean_object* v___y_1129_; lean_object* v___y_1130_; lean_object* v___y_1131_; uint8_t v___y_1132_; lean_object* v___y_1154_; lean_object* v___y_1155_; lean_object* v___y_1156_; lean_object* v___y_1157_; lean_object* v___y_1165_; lean_object* v___y_1166_; lean_object* v___y_1167_; lean_object* v___y_1183_; lean_object* v___y_1184_; lean_object* v___y_1196_; 
v___x_1115_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__0));
lean_inc_ref(v_dir_1100_);
v_config_1116_ = l_System_FilePath_join(v_dir_1100_, v___x_1115_);
v___x_1117_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__1));
v_token_1118_ = l_System_FilePath_join(v_dir_1100_, v___x_1117_);
if (lean_obj_tag(v_lakeConfig_1104_) == 0)
{
v___y_1196_ = v_lakeConfig_1104_;
goto v___jp_1195_;
}
else
{
lean_object* v_val_1216_; uint8_t v___x_1217_; 
v_val_1216_ = lean_ctor_get(v_lakeConfig_1104_, 0);
v___x_1217_ = lean_string_dec_eq(v_val_1216_, v_config_1116_);
if (v___x_1217_ == 0)
{
v___y_1196_ = v_lakeConfig_1104_;
goto v___jp_1195_;
}
else
{
lean_object* v___x_1218_; 
v___x_1218_ = lean_box(0);
v___y_1196_ = v___x_1218_;
goto v___jp_1195_;
}
}
v___jp_1107_:
{
lean_object* v___x_1114_; 
lean_inc(v___y_1109_);
v___x_1114_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1114_, 0, v___y_1109_);
lean_ctor_set(v___x_1114_, 1, v___y_1108_);
lean_ctor_set(v___x_1114_, 2, v___y_1112_);
lean_ctor_set(v___x_1114_, 3, v___y_1111_);
lean_ctor_set(v___x_1114_, 4, v___y_1113_);
lean_ctor_set(v___x_1114_, 5, v___y_1110_);
return v___x_1114_;
}
v___jp_1119_:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v_token_1118_);
lean_ctor_set(v___x_1125_, 1, v_roots_1101_);
v___x_1126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
v___y_1108_ = v___y_1121_;
v___y_1109_ = v___y_1120_;
v___y_1110_ = v___y_1123_;
v___y_1111_ = v___y_1122_;
v___y_1112_ = v___y_1124_;
v___y_1113_ = v___x_1126_;
goto v___jp_1107_;
}
v___jp_1127_:
{
lean_object* v___x_1133_; 
lean_inc_ref(v_config_1116_);
v___x_1133_ = l_Lake_readTrustedFile(v_config_1116_, v_roots_1101_);
if (lean_obj_tag(v___x_1133_) == 0)
{
lean_object* v_a_1134_; lean_object* v___x_1135_; 
lean_dec(v___y_1130_);
lean_dec(v___y_1129_);
lean_dec(v___y_1128_);
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_config_1116_);
lean_dec_ref(v_roots_1101_);
v_a_1134_ = lean_ctor_get(v___x_1133_, 0);
lean_inc(v_a_1134_);
lean_dec_ref_known(v___x_1133_, 1);
v___x_1135_ = lean_apply_1(v___y_1131_, v_a_1134_);
return v___x_1135_;
}
else
{
lean_object* v_a_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1152_; 
v_a_1136_ = lean_ctor_get(v___x_1133_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v___x_1133_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1138_ = v___x_1133_;
v_isShared_1139_ = v_isSharedCheck_1152_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_a_1136_);
lean_dec(v___x_1133_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1152_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v___x_1140_; 
lean_inc_ref(v_token_1118_);
v___x_1140_ = l_Lake_checkTrustedFile(v_token_1118_, v_roots_1101_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v_a_1141_; lean_object* v___x_1142_; 
lean_del_object(v___x_1138_);
lean_dec(v_a_1136_);
lean_dec(v___y_1130_);
lean_dec(v___y_1129_);
lean_dec(v___y_1128_);
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_config_1116_);
lean_dec_ref(v_roots_1101_);
v_a_1141_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_a_1141_);
lean_dec_ref_known(v___x_1140_, 1);
v___x_1142_ = lean_apply_1(v___y_1131_, v_a_1141_);
return v___x_1142_;
}
else
{
lean_object* v___x_1143_; lean_object* v___x_1145_; 
lean_dec_ref(v___x_1140_);
lean_dec_ref(v___y_1131_);
v___x_1143_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__2));
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 0, v_config_1116_);
v___x_1145_ = v___x_1138_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_config_1116_);
v___x_1145_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1146_; 
v___x_1146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1146_, 0, v_a_1136_);
if (lean_obj_tag(v___y_1129_) == 0)
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
lean_dec(v___y_1130_);
v___x_1147_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__3));
lean_inc_ref(v_token_1118_);
v___x_1148_ = l___private_Lake_Config_Env_0__Lake_shellWord(v_token_1118_);
v___x_1149_ = lean_string_append(v___x_1147_, v___x_1148_);
lean_dec_ref(v___x_1148_);
v___x_1150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1150_, 0, v___x_1149_);
v___y_1120_ = v___x_1143_;
v___y_1121_ = v___x_1145_;
v___y_1122_ = v___x_1150_;
v___y_1123_ = v___y_1128_;
v___y_1124_ = v___x_1146_;
goto v___jp_1119_;
}
else
{
if (v___y_1132_ == 0)
{
lean_dec(v___y_1130_);
v___y_1120_ = v___x_1143_;
v___y_1121_ = v___x_1145_;
v___y_1122_ = v___y_1129_;
v___y_1123_ = v___y_1128_;
v___y_1124_ = v___x_1146_;
goto v___jp_1119_;
}
else
{
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_roots_1101_);
v___y_1108_ = v___x_1145_;
v___y_1109_ = v___x_1143_;
v___y_1110_ = v___y_1128_;
v___y_1111_ = v___y_1129_;
v___y_1112_ = v___x_1146_;
v___y_1113_ = v___y_1130_;
goto v___jp_1107_;
}
}
}
}
}
}
}
v___jp_1153_:
{
lean_object* v___x_1158_; lean_object* v_today_1159_; 
v___x_1158_ = lean_box(0);
lean_inc(v___y_1154_);
lean_inc(v___y_1157_);
lean_inc(v___y_1156_);
v_today_1159_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_today_1159_, 0, v___y_1156_);
lean_ctor_set(v_today_1159_, 1, v___y_1157_);
lean_ctor_set(v_today_1159_, 2, v___x_1158_);
lean_ctor_set(v_today_1159_, 3, v___y_1154_);
lean_ctor_set(v_today_1159_, 4, v___x_1158_);
lean_ctor_set(v_today_1159_, 5, v___x_1158_);
if (lean_obj_tag(v___y_1156_) == 0)
{
if (lean_obj_tag(v___y_1155_) == 0)
{
lean_object* v___f_1160_; uint8_t v___x_1161_; uint8_t v___x_1162_; uint8_t v___x_1163_; 
lean_inc(v___y_1154_);
v___f_1160_ = lean_alloc_closure((void*)(l_Lake_remoteCacheSettings___lam__0), 6, 5);
lean_closure_set(v___f_1160_, 0, v___y_1156_);
lean_closure_set(v___f_1160_, 1, v___y_1157_);
lean_closure_set(v___f_1160_, 2, v___x_1158_);
lean_closure_set(v___f_1160_, 3, v___y_1154_);
lean_closure_set(v___f_1160_, 4, v___x_1158_);
v___x_1161_ = 1;
v___x_1162_ = l_Lake_remoteCacheSettings___lam__1(v___x_1161_, v_config_1116_);
v___x_1163_ = l_Lake_remoteCacheSettings___lam__1(v___x_1161_, v_token_1118_);
if (v___x_1162_ == 0)
{
if (v___x_1163_ == 0)
{
lean_dec_ref(v___f_1160_);
lean_dec(v___y_1154_);
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_config_1116_);
lean_dec_ref(v_roots_1101_);
return v_today_1159_;
}
else
{
lean_dec_ref_known(v_today_1159_, 6);
v___y_1128_ = v___x_1158_;
v___y_1129_ = v___y_1154_;
v___y_1130_ = v___x_1158_;
v___y_1131_ = v___f_1160_;
v___y_1132_ = v___x_1163_;
goto v___jp_1127_;
}
}
else
{
lean_dec_ref_known(v_today_1159_, 6);
v___y_1128_ = v___x_1158_;
v___y_1129_ = v___y_1154_;
v___y_1130_ = v___x_1158_;
v___y_1131_ = v___f_1160_;
v___y_1132_ = v___x_1161_;
goto v___jp_1127_;
}
}
else
{
lean_dec(v___y_1157_);
lean_dec(v___y_1154_);
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_config_1116_);
lean_dec_ref(v_roots_1101_);
return v_today_1159_;
}
}
else
{
lean_dec_ref_known(v___y_1156_, 1);
lean_dec(v___y_1157_);
lean_dec(v___y_1154_);
lean_dec_ref(v_token_1118_);
lean_dec_ref(v_config_1116_);
lean_dec_ref(v_roots_1101_);
return v_today_1159_;
}
}
v___jp_1164_:
{
if (lean_obj_tag(v___y_1165_) == 0)
{
if (lean_obj_tag(v_userHome_x3f_1102_) == 0)
{
v___y_1154_ = v___y_1167_;
v___y_1155_ = v___y_1165_;
v___y_1156_ = v___y_1166_;
v___y_1157_ = v_userHome_x3f_1102_;
goto v___jp_1153_;
}
else
{
lean_object* v_val_1168_; lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1179_; 
v_val_1168_ = lean_ctor_get(v_userHome_x3f_1102_, 0);
v_isSharedCheck_1179_ = !lean_is_exclusive(v_userHome_x3f_1102_);
if (v_isSharedCheck_1179_ == 0)
{
v___x_1170_ = v_userHome_x3f_1102_;
v_isShared_1171_ = v_isSharedCheck_1179_;
goto v_resetjp_1169_;
}
else
{
lean_inc(v_val_1168_);
lean_dec(v_userHome_x3f_1102_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1179_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1177_; 
v___x_1172_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__4));
v___x_1173_ = l_System_FilePath_join(v_val_1168_, v___x_1172_);
v___x_1174_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__5));
v___x_1175_ = l_System_FilePath_join(v___x_1173_, v___x_1174_);
if (v_isShared_1171_ == 0)
{
lean_ctor_set(v___x_1170_, 0, v___x_1175_);
v___x_1177_ = v___x_1170_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v___x_1175_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
v___y_1154_ = v___y_1167_;
v___y_1155_ = v___y_1165_;
v___y_1156_ = v___y_1166_;
v___y_1157_ = v___x_1177_;
goto v___jp_1153_;
}
}
}
}
else
{
lean_object* v_val_1180_; lean_object* v___x_1181_; 
lean_dec(v_userHome_x3f_1102_);
v_val_1180_ = lean_ctor_get(v___y_1165_, 0);
lean_inc(v_val_1180_);
v___x_1181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1181_, 0, v_val_1180_);
v___y_1154_ = v___y_1167_;
v___y_1155_ = v___y_1165_;
v___y_1156_ = v___y_1166_;
v___y_1157_ = v___x_1181_;
goto v___jp_1153_;
}
}
v___jp_1182_:
{
if (lean_obj_tag(v_tokenCmd_1105_) == 0)
{
v___y_1165_ = v___y_1183_;
v___y_1166_ = v___y_1184_;
v___y_1167_ = v_tokenCmd_1105_;
goto v___jp_1164_;
}
else
{
lean_object* v_val_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v_startInclusive_1190_; lean_object* v_endExclusive_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; 
v_val_1185_ = lean_ctor_get(v_tokenCmd_1105_, 0);
v___x_1186_ = lean_unsigned_to_nat(0u);
v___x_1187_ = lean_string_utf8_byte_size(v_val_1185_);
lean_inc(v_val_1185_);
v___x_1188_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1188_, 0, v_val_1185_);
lean_ctor_set(v___x_1188_, 1, v___x_1186_);
lean_ctor_set(v___x_1188_, 2, v___x_1187_);
v___x_1189_ = l_String_Slice_trimAscii(v___x_1188_);
v_startInclusive_1190_ = lean_ctor_get(v___x_1189_, 1);
lean_inc(v_startInclusive_1190_);
v_endExclusive_1191_ = lean_ctor_get(v___x_1189_, 2);
lean_inc(v_endExclusive_1191_);
lean_dec_ref(v___x_1189_);
v___x_1192_ = lean_nat_sub(v_endExclusive_1191_, v_startInclusive_1190_);
lean_dec(v_startInclusive_1190_);
lean_dec(v_endExclusive_1191_);
v___x_1193_ = lean_nat_dec_eq(v___x_1192_, v___x_1186_);
lean_dec(v___x_1192_);
if (v___x_1193_ == 0)
{
v___y_1165_ = v___y_1183_;
v___y_1166_ = v___y_1184_;
v___y_1167_ = v_tokenCmd_1105_;
goto v___jp_1164_;
}
else
{
lean_object* v___x_1194_; 
lean_dec_ref_known(v_tokenCmd_1105_, 1);
v___x_1194_ = lean_box(0);
v___y_1165_ = v___y_1183_;
v___y_1166_ = v___y_1184_;
v___y_1167_ = v___x_1194_;
goto v___jp_1164_;
}
}
}
v___jp_1195_:
{
if (lean_obj_tag(v_remoteCache_1103_) == 0)
{
v___y_1183_ = v___y_1196_;
v___y_1184_ = v_remoteCache_1103_;
goto v___jp_1182_;
}
else
{
lean_object* v_val_1197_; lean_object* v___x_1199_; uint8_t v_isShared_1200_; uint8_t v_isSharedCheck_1215_; 
v_val_1197_ = lean_ctor_get(v_remoteCache_1103_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v_remoteCache_1103_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1199_ = v_remoteCache_1103_;
v_isShared_1200_ = v_isSharedCheck_1215_;
goto v_resetjp_1198_;
}
else
{
lean_inc(v_val_1197_);
lean_dec(v_remoteCache_1103_);
v___x_1199_ = lean_box(0);
v_isShared_1200_ = v_isSharedCheck_1215_;
goto v_resetjp_1198_;
}
v_resetjp_1198_:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v_str_1205_; lean_object* v_startInclusive_1206_; lean_object* v_endExclusive_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; uint8_t v___x_1210_; 
v___x_1201_ = lean_unsigned_to_nat(0u);
v___x_1202_ = lean_string_utf8_byte_size(v_val_1197_);
v___x_1203_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1203_, 0, v_val_1197_);
lean_ctor_set(v___x_1203_, 1, v___x_1201_);
lean_ctor_set(v___x_1203_, 2, v___x_1202_);
v___x_1204_ = l_String_Slice_trimAscii(v___x_1203_);
v_str_1205_ = lean_ctor_get(v___x_1204_, 0);
lean_inc_ref(v_str_1205_);
v_startInclusive_1206_ = lean_ctor_get(v___x_1204_, 1);
lean_inc(v_startInclusive_1206_);
v_endExclusive_1207_ = lean_ctor_get(v___x_1204_, 2);
lean_inc(v_endExclusive_1207_);
lean_dec_ref(v___x_1204_);
v___x_1208_ = lean_string_utf8_extract_fast(v_str_1205_, v_startInclusive_1206_, v_endExclusive_1207_);
lean_dec(v_endExclusive_1207_);
lean_dec(v_startInclusive_1206_);
lean_dec_ref(v_str_1205_);
v___x_1209_ = lean_string_utf8_byte_size(v___x_1208_);
v___x_1210_ = lean_nat_dec_eq(v___x_1209_, v___x_1201_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1212_; 
if (v_isShared_1200_ == 0)
{
lean_ctor_set(v___x_1199_, 0, v___x_1208_);
v___x_1212_ = v___x_1199_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1208_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
v___y_1183_ = v___y_1196_;
v___y_1184_ = v___x_1212_;
goto v___jp_1182_;
}
}
else
{
lean_object* v___x_1214_; 
lean_dec_ref(v___x_1208_);
lean_del_object(v___x_1199_);
v___x_1214_ = lean_box(0);
v___y_1183_ = v___y_1196_;
v___y_1184_ = v___x_1214_;
goto v___jp_1182_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___boxed(lean_object* v_dir_1219_, lean_object* v_roots_1220_, lean_object* v_userHome_x3f_1221_, lean_object* v_remoteCache_1222_, lean_object* v_lakeConfig_1223_, lean_object* v_tokenCmd_1224_, lean_object* v_a_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Lake_remoteCacheSettings(v_dir_1219_, v_roots_1220_, v_userHome_x3f_1221_, v_remoteCache_1222_, v_lakeConfig_1223_, v_tokenCmd_1224_);
lean_dec(v_lakeConfig_1223_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1228_ = 0;
v___x_1229_ = lean_box(v___x_1228_);
v___x_1230_ = lean_st_mk_ref(v___x_1229_);
v___x_1231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2____boxed(lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_();
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1235_ = 0;
v___x_1236_ = lean_box(v___x_1235_);
v___x_1237_ = lean_st_mk_ref(v___x_1236_);
v___x_1238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
return v___x_1238_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2____boxed(lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_();
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain(){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_1244_ = lean_io_getenv(v___x_1243_);
if (lean_obj_tag(v___x_1244_) == 0)
{
lean_object* v___x_1245_; 
v___x_1245_ = l_Lean_toolchain;
return v___x_1245_;
}
else
{
lean_object* v_val_1246_; 
v_val_1246_ = lean_ctor_get(v___x_1244_, 0);
lean_inc(v_val_1246_);
lean_dec_ref_known(v___x_1244_, 1);
return v_val_1246_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain___boxed(lean_object* v_a_1247_){
_start:
{
lean_object* v_res_1248_; 
v_res_1248_ = l_Lake_Env_computeToolchain();
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f(){
_start:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1251_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1252_ = lean_io_getenv(v___x_1251_);
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_object* v___x_1253_; 
v___x_1253_ = lean_box(0);
return v___x_1253_;
}
else
{
lean_object* v_val_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1265_; 
v_val_1254_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1256_ = v___x_1252_;
v_isShared_1257_ = v_isSharedCheck_1265_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_val_1254_);
lean_dec(v___x_1252_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1265_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; uint8_t v___x_1260_; 
v___x_1258_ = lean_string_utf8_byte_size(v_val_1254_);
v___x_1259_ = lean_unsigned_to_nat(0u);
v___x_1260_ = lean_nat_dec_eq(v___x_1258_, v___x_1259_);
if (v___x_1260_ == 0)
{
lean_object* v___x_1261_; 
lean_del_object(v___x_1256_);
lean_dec(v_val_1254_);
v___x_1261_ = lean_box(0);
return v___x_1261_;
}
else
{
lean_object* v___x_1263_; 
if (v_isShared_1257_ == 0)
{
v___x_1263_ = v___x_1256_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v_val_1254_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___boxed(lean_object* v_a_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f();
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfSystem_x3f(lean_object* v_cacheHome_x3f_1268_){
_start:
{
if (lean_obj_tag(v_cacheHome_x3f_1268_) == 0)
{
lean_object* v___x_1269_; 
v___x_1269_ = lean_box(0);
return v___x_1269_;
}
else
{
lean_object* v_val_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1279_; 
v_val_1270_ = lean_ctor_get(v_cacheHome_x3f_1268_, 0);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_cacheHome_x3f_1268_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1272_ = v_cacheHome_x3f_1268_;
v_isShared_1273_ = v_isSharedCheck_1279_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_val_1270_);
lean_dec(v_cacheHome_x3f_1268_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1279_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1277_; 
v___x_1274_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1275_ = l_System_FilePath_join(v_val_1270_, v___x_1274_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 0, v___x_1275_);
v___x_1277_ = v___x_1272_;
goto v_reusejp_1276_;
}
else
{
lean_object* v_reuseFailAlloc_1278_; 
v_reuseFailAlloc_1278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1278_, 0, v___x_1275_);
v___x_1277_ = v_reuseFailAlloc_1278_;
goto v_reusejp_1276_;
}
v_reusejp_1276_:
{
return v___x_1277_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(lean_object* v_elan_x3f_1280_, lean_object* v_toolchain_1281_){
_start:
{
if (lean_obj_tag(v_elan_x3f_1280_) == 0)
{
lean_object* v___x_1282_; 
v___x_1282_ = lean_box(0);
return v___x_1282_;
}
else
{
lean_object* v_val_1283_; lean_object* v___x_1285_; uint8_t v_isShared_1286_; uint8_t v_isSharedCheck_1295_; 
v_val_1283_ = lean_ctor_get(v_elan_x3f_1280_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v_elan_x3f_1280_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1285_ = v_elan_x3f_1280_;
v_isShared_1286_ = v_isSharedCheck_1295_;
goto v_resetjp_1284_;
}
else
{
lean_inc(v_val_1283_);
lean_dec(v_elan_x3f_1280_);
v___x_1285_ = lean_box(0);
v_isShared_1286_ = v_isSharedCheck_1295_;
goto v_resetjp_1284_;
}
v_resetjp_1284_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; uint8_t v___x_1289_; 
v___x_1287_ = lean_string_utf8_byte_size(v_toolchain_1281_);
v___x_1288_ = lean_unsigned_to_nat(0u);
v___x_1289_ = lean_nat_dec_eq(v___x_1287_, v___x_1288_);
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1292_; 
v___x_1290_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1283_, v_toolchain_1281_);
if (v_isShared_1286_ == 0)
{
lean_ctor_set(v___x_1285_, 0, v___x_1290_);
v___x_1292_ = v___x_1285_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v___x_1290_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
return v___x_1292_;
}
}
else
{
lean_object* v___x_1294_; 
lean_del_object(v___x_1285_);
lean_dec(v_val_1283_);
v___x_1294_ = lean_box(0);
return v___x_1294_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f___boxed(lean_object* v_elan_x3f_1296_, lean_object* v_toolchain_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(v_elan_x3f_1296_, v_toolchain_1297_);
lean_dec_ref(v_toolchain_1297_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f(lean_object* v_elan_x3f_1299_, lean_object* v_toolchain_1300_){
_start:
{
lean_object* v_cache_1303_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1318_ = lean_io_getenv(v___x_1317_);
if (lean_obj_tag(v___x_1318_) == 0)
{
goto v___jp_1311_;
}
else
{
lean_object* v_val_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; uint8_t v___x_1322_; 
v_val_1319_ = lean_ctor_get(v___x_1318_, 0);
lean_inc(v_val_1319_);
lean_dec_ref_known(v___x_1318_, 1);
v___x_1320_ = lean_string_utf8_byte_size(v_val_1319_);
v___x_1321_ = lean_unsigned_to_nat(0u);
v___x_1322_ = lean_nat_dec_eq(v___x_1320_, v___x_1321_);
if (v___x_1322_ == 0)
{
lean_dec(v_val_1319_);
goto v___jp_1311_;
}
else
{
lean_dec(v_elan_x3f_1299_);
v_cache_1303_ = v_val_1319_;
goto v___jp_1302_;
}
}
v___jp_1302_:
{
lean_object* v___x_1304_; 
v___x_1304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1304_, 0, v_cache_1303_);
return v___x_1304_;
}
v___jp_1305_:
{
lean_object* v___x_1306_; 
v___x_1306_ = l_Lake_getSystemCacheHome_x3f();
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v___x_1307_; 
v___x_1307_ = lean_box(0);
return v___x_1307_;
}
else
{
lean_object* v_val_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v_val_1308_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_val_1308_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1309_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1310_ = l_System_FilePath_join(v_val_1308_, v___x_1309_);
v_cache_1303_ = v___x_1310_;
goto v___jp_1302_;
}
}
v___jp_1311_:
{
if (lean_obj_tag(v_elan_x3f_1299_) == 0)
{
goto v___jp_1305_;
}
else
{
lean_object* v_val_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; uint8_t v___x_1315_; 
v_val_1312_ = lean_ctor_get(v_elan_x3f_1299_, 0);
lean_inc(v_val_1312_);
lean_dec_ref_known(v_elan_x3f_1299_, 1);
v___x_1313_ = lean_string_utf8_byte_size(v_toolchain_1300_);
v___x_1314_ = lean_unsigned_to_nat(0u);
v___x_1315_ = lean_nat_dec_eq(v___x_1313_, v___x_1314_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; 
v___x_1316_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1312_, v_toolchain_1300_);
v_cache_1303_ = v___x_1316_;
goto v___jp_1302_;
}
else
{
lean_dec(v_val_1312_);
goto v___jp_1305_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f___boxed(lean_object* v_elan_x3f_1323_, lean_object* v_toolchain_1324_, lean_object* v_a_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l_Lake_Env_computeCache_x3f(v_elan_x3f_1323_, v_toolchain_1324_);
lean_dec_ref(v_toolchain_1324_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(lean_object* v_elan_x3f_1327_, lean_object* v_userHome_x3f_1328_, lean_object* v_toolchain_1329_, lean_object* v_env_1330_){
_start:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; 
v___x_1332_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1333_ = lean_io_getenv(v___x_1332_);
if (lean_obj_tag(v___x_1333_) == 1)
{
lean_object* v_val_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1503_; 
lean_dec(v_userHome_x3f_1328_);
lean_dec(v_elan_x3f_1327_);
v_val_1396_ = lean_ctor_get(v___x_1333_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1333_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1398_ = v___x_1333_;
v_isShared_1399_ = v_isSharedCheck_1503_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_val_1396_);
lean_dec(v___x_1333_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1503_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; uint8_t v___x_1402_; 
v___x_1400_ = lean_string_utf8_byte_size(v_val_1396_);
v___x_1401_ = lean_unsigned_to_nat(0u);
v___x_1402_ = lean_nat_dec_eq(v___x_1400_, v___x_1401_);
if (v___x_1402_ == 0)
{
lean_object* v_lake_1403_; lean_object* v_lean_1404_; lean_object* v_elan_x3f_1405_; lean_object* v_reservoirApiUrl_1406_; lean_object* v_githashOverride_1407_; lean_object* v_pkgUrlMap_1408_; uint8_t v_noCache_1409_; lean_object* v_enableArtifactCache_x3f_1410_; lean_object* v_restoreAllArtifacts_x3f_1411_; lean_object* v_leanEnv_1412_; uint8_t v_verifyRetrace_1413_; uint8_t v_traceRetrace_1414_; uint8_t v_usageKeepOff_1415_; uint8_t v_usageEntriesOff_1416_; uint8_t v_cachePerMount_1417_; lean_object* v_cacheEvictMinutes_x3f_1418_; uint8_t v_cacheDirSet_1419_; uint8_t v_noSystemCache_1420_; lean_object* v_lakeConfig_x3f_1421_; lean_object* v_lakeConfigBytes_x3f_1422_; lean_object* v_cacheKey_x3f_1423_; lean_object* v_cacheArtifactEndpoint_x3f_1424_; lean_object* v_cacheRevisionEndpoint_x3f_1425_; lean_object* v_cacheService_x3f_1426_; lean_object* v_cacheTokenCmd_x3f_1427_; uint8_t v_cacheTokenDefault_1428_; lean_object* v_remoteCache_x3f_1429_; lean_object* v_remoteExec_x3f_1430_; uint8_t v_remoteCacheQueue_1431_; uint8_t v_remoteCacheClaims_1432_; lean_object* v_claimTakeoverSecs_1433_; lean_object* v_claimDeferSecs_1434_; lean_object* v_claimSlots_1435_; lean_object* v_pushShell_1436_; lean_object* v_initLeanPath_1437_; lean_object* v_initLeanSrcPath_1438_; lean_object* v_initSharedLibPath_1439_; lean_object* v_initPath_1440_; lean_object* v_toolchain_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1452_; 
v_lake_1403_ = lean_ctor_get(v_env_1330_, 0);
v_lean_1404_ = lean_ctor_get(v_env_1330_, 1);
v_elan_x3f_1405_ = lean_ctor_get(v_env_1330_, 2);
v_reservoirApiUrl_1406_ = lean_ctor_get(v_env_1330_, 3);
v_githashOverride_1407_ = lean_ctor_get(v_env_1330_, 4);
v_pkgUrlMap_1408_ = lean_ctor_get(v_env_1330_, 5);
v_noCache_1409_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1410_ = lean_ctor_get(v_env_1330_, 6);
v_restoreAllArtifacts_x3f_1411_ = lean_ctor_get(v_env_1330_, 7);
v_leanEnv_1412_ = lean_ctor_get(v_env_1330_, 8);
v_verifyRetrace_1413_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 1);
v_traceRetrace_1414_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 2);
v_usageKeepOff_1415_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1416_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 4);
v_cachePerMount_1417_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1418_ = lean_ctor_get(v_env_1330_, 9);
v_cacheDirSet_1419_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 6);
v_noSystemCache_1420_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1421_ = lean_ctor_get(v_env_1330_, 12);
v_lakeConfigBytes_x3f_1422_ = lean_ctor_get(v_env_1330_, 13);
v_cacheKey_x3f_1423_ = lean_ctor_get(v_env_1330_, 14);
v_cacheArtifactEndpoint_x3f_1424_ = lean_ctor_get(v_env_1330_, 15);
v_cacheRevisionEndpoint_x3f_1425_ = lean_ctor_get(v_env_1330_, 16);
v_cacheService_x3f_1426_ = lean_ctor_get(v_env_1330_, 17);
v_cacheTokenCmd_x3f_1427_ = lean_ctor_get(v_env_1330_, 18);
v_cacheTokenDefault_1428_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1429_ = lean_ctor_get(v_env_1330_, 19);
v_remoteExec_x3f_1430_ = lean_ctor_get(v_env_1330_, 20);
v_remoteCacheQueue_1431_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1432_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1433_ = lean_ctor_get(v_env_1330_, 21);
v_claimDeferSecs_1434_ = lean_ctor_get(v_env_1330_, 22);
v_claimSlots_1435_ = lean_ctor_get(v_env_1330_, 23);
v_pushShell_1436_ = lean_ctor_get(v_env_1330_, 24);
v_initLeanPath_1437_ = lean_ctor_get(v_env_1330_, 25);
v_initLeanSrcPath_1438_ = lean_ctor_get(v_env_1330_, 26);
v_initSharedLibPath_1439_ = lean_ctor_get(v_env_1330_, 27);
v_initPath_1440_ = lean_ctor_get(v_env_1330_, 28);
v_toolchain_1441_ = lean_ctor_get(v_env_1330_, 29);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_env_1330_);
if (v_isSharedCheck_1452_ == 0)
{
lean_object* v_unused_1453_; lean_object* v_unused_1454_; 
v_unused_1453_ = lean_ctor_get(v_env_1330_, 11);
lean_dec(v_unused_1453_);
v_unused_1454_ = lean_ctor_get(v_env_1330_, 10);
lean_dec(v_unused_1454_);
v___x_1443_ = v_env_1330_;
v_isShared_1444_ = v_isSharedCheck_1452_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_toolchain_1441_);
lean_inc(v_initPath_1440_);
lean_inc(v_initSharedLibPath_1439_);
lean_inc(v_initLeanSrcPath_1438_);
lean_inc(v_initLeanPath_1437_);
lean_inc(v_pushShell_1436_);
lean_inc(v_claimSlots_1435_);
lean_inc(v_claimDeferSecs_1434_);
lean_inc(v_claimTakeoverSecs_1433_);
lean_inc(v_remoteExec_x3f_1430_);
lean_inc(v_remoteCache_x3f_1429_);
lean_inc(v_cacheTokenCmd_x3f_1427_);
lean_inc(v_cacheService_x3f_1426_);
lean_inc(v_cacheRevisionEndpoint_x3f_1425_);
lean_inc(v_cacheArtifactEndpoint_x3f_1424_);
lean_inc(v_cacheKey_x3f_1423_);
lean_inc(v_lakeConfigBytes_x3f_1422_);
lean_inc(v_lakeConfig_x3f_1421_);
lean_inc(v_cacheEvictMinutes_x3f_1418_);
lean_inc(v_leanEnv_1412_);
lean_inc(v_restoreAllArtifacts_x3f_1411_);
lean_inc(v_enableArtifactCache_x3f_1410_);
lean_inc(v_pkgUrlMap_1408_);
lean_inc(v_githashOverride_1407_);
lean_inc(v_reservoirApiUrl_1406_);
lean_inc(v_elan_x3f_1405_);
lean_inc(v_lean_1404_);
lean_inc(v_lake_1403_);
lean_dec(v_env_1330_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1452_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1446_; 
if (v_isShared_1399_ == 0)
{
v___x_1446_ = v___x_1398_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v_val_1396_);
v___x_1446_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
lean_object* v___x_1448_; 
lean_inc_ref(v___x_1446_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 11, v___x_1446_);
lean_ctor_set(v___x_1443_, 10, v___x_1446_);
v___x_1448_ = v___x_1443_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_lake_1403_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_lean_1404_);
lean_ctor_set(v_reuseFailAlloc_1450_, 2, v_elan_x3f_1405_);
lean_ctor_set(v_reuseFailAlloc_1450_, 3, v_reservoirApiUrl_1406_);
lean_ctor_set(v_reuseFailAlloc_1450_, 4, v_githashOverride_1407_);
lean_ctor_set(v_reuseFailAlloc_1450_, 5, v_pkgUrlMap_1408_);
lean_ctor_set(v_reuseFailAlloc_1450_, 6, v_enableArtifactCache_x3f_1410_);
lean_ctor_set(v_reuseFailAlloc_1450_, 7, v_restoreAllArtifacts_x3f_1411_);
lean_ctor_set(v_reuseFailAlloc_1450_, 8, v_leanEnv_1412_);
lean_ctor_set(v_reuseFailAlloc_1450_, 9, v_cacheEvictMinutes_x3f_1418_);
lean_ctor_set(v_reuseFailAlloc_1450_, 10, v___x_1446_);
lean_ctor_set(v_reuseFailAlloc_1450_, 11, v___x_1446_);
lean_ctor_set(v_reuseFailAlloc_1450_, 12, v_lakeConfig_x3f_1421_);
lean_ctor_set(v_reuseFailAlloc_1450_, 13, v_lakeConfigBytes_x3f_1422_);
lean_ctor_set(v_reuseFailAlloc_1450_, 14, v_cacheKey_x3f_1423_);
lean_ctor_set(v_reuseFailAlloc_1450_, 15, v_cacheArtifactEndpoint_x3f_1424_);
lean_ctor_set(v_reuseFailAlloc_1450_, 16, v_cacheRevisionEndpoint_x3f_1425_);
lean_ctor_set(v_reuseFailAlloc_1450_, 17, v_cacheService_x3f_1426_);
lean_ctor_set(v_reuseFailAlloc_1450_, 18, v_cacheTokenCmd_x3f_1427_);
lean_ctor_set(v_reuseFailAlloc_1450_, 19, v_remoteCache_x3f_1429_);
lean_ctor_set(v_reuseFailAlloc_1450_, 20, v_remoteExec_x3f_1430_);
lean_ctor_set(v_reuseFailAlloc_1450_, 21, v_claimTakeoverSecs_1433_);
lean_ctor_set(v_reuseFailAlloc_1450_, 22, v_claimDeferSecs_1434_);
lean_ctor_set(v_reuseFailAlloc_1450_, 23, v_claimSlots_1435_);
lean_ctor_set(v_reuseFailAlloc_1450_, 24, v_pushShell_1436_);
lean_ctor_set(v_reuseFailAlloc_1450_, 25, v_initLeanPath_1437_);
lean_ctor_set(v_reuseFailAlloc_1450_, 26, v_initLeanSrcPath_1438_);
lean_ctor_set(v_reuseFailAlloc_1450_, 27, v_initSharedLibPath_1439_);
lean_ctor_set(v_reuseFailAlloc_1450_, 28, v_initPath_1440_);
lean_ctor_set(v_reuseFailAlloc_1450_, 29, v_toolchain_1441_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30, v_noCache_1409_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 1, v_verifyRetrace_1413_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 2, v_traceRetrace_1414_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 3, v_usageKeepOff_1415_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 4, v_usageEntriesOff_1416_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 5, v_cachePerMount_1417_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 6, v_cacheDirSet_1419_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 7, v_noSystemCache_1420_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1428_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1431_);
lean_ctor_set_uint8(v_reuseFailAlloc_1450_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1432_);
v___x_1448_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
lean_object* v___x_1449_; 
v___x_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
return v___x_1449_;
}
}
}
}
else
{
lean_object* v_lake_1455_; lean_object* v_lean_1456_; lean_object* v_elan_x3f_1457_; lean_object* v_reservoirApiUrl_1458_; lean_object* v_githashOverride_1459_; lean_object* v_pkgUrlMap_1460_; uint8_t v_noCache_1461_; lean_object* v_enableArtifactCache_x3f_1462_; lean_object* v_restoreAllArtifacts_x3f_1463_; lean_object* v_leanEnv_1464_; uint8_t v_verifyRetrace_1465_; uint8_t v_traceRetrace_1466_; uint8_t v_usageKeepOff_1467_; uint8_t v_usageEntriesOff_1468_; uint8_t v_cachePerMount_1469_; lean_object* v_cacheEvictMinutes_x3f_1470_; uint8_t v_cacheDirSet_1471_; lean_object* v_lakeCache_x3f_1472_; lean_object* v_lakeSystemCache_x3f_1473_; lean_object* v_lakeConfig_x3f_1474_; lean_object* v_lakeConfigBytes_x3f_1475_; lean_object* v_cacheKey_x3f_1476_; lean_object* v_cacheArtifactEndpoint_x3f_1477_; lean_object* v_cacheRevisionEndpoint_x3f_1478_; lean_object* v_cacheService_x3f_1479_; lean_object* v_cacheTokenCmd_x3f_1480_; uint8_t v_cacheTokenDefault_1481_; lean_object* v_remoteCache_x3f_1482_; lean_object* v_remoteExec_x3f_1483_; uint8_t v_remoteCacheQueue_1484_; uint8_t v_remoteCacheClaims_1485_; lean_object* v_claimTakeoverSecs_1486_; lean_object* v_claimDeferSecs_1487_; lean_object* v_claimSlots_1488_; lean_object* v_pushShell_1489_; lean_object* v_initLeanPath_1490_; lean_object* v_initLeanSrcPath_1491_; lean_object* v_initSharedLibPath_1492_; lean_object* v_initPath_1493_; lean_object* v_toolchain_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1502_; 
lean_del_object(v___x_1398_);
lean_dec(v_val_1396_);
v_lake_1455_ = lean_ctor_get(v_env_1330_, 0);
v_lean_1456_ = lean_ctor_get(v_env_1330_, 1);
v_elan_x3f_1457_ = lean_ctor_get(v_env_1330_, 2);
v_reservoirApiUrl_1458_ = lean_ctor_get(v_env_1330_, 3);
v_githashOverride_1459_ = lean_ctor_get(v_env_1330_, 4);
v_pkgUrlMap_1460_ = lean_ctor_get(v_env_1330_, 5);
v_noCache_1461_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1462_ = lean_ctor_get(v_env_1330_, 6);
v_restoreAllArtifacts_x3f_1463_ = lean_ctor_get(v_env_1330_, 7);
v_leanEnv_1464_ = lean_ctor_get(v_env_1330_, 8);
v_verifyRetrace_1465_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 1);
v_traceRetrace_1466_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 2);
v_usageKeepOff_1467_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1468_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 4);
v_cachePerMount_1469_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1470_ = lean_ctor_get(v_env_1330_, 9);
v_cacheDirSet_1471_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 6);
v_lakeCache_x3f_1472_ = lean_ctor_get(v_env_1330_, 10);
v_lakeSystemCache_x3f_1473_ = lean_ctor_get(v_env_1330_, 11);
v_lakeConfig_x3f_1474_ = lean_ctor_get(v_env_1330_, 12);
v_lakeConfigBytes_x3f_1475_ = lean_ctor_get(v_env_1330_, 13);
v_cacheKey_x3f_1476_ = lean_ctor_get(v_env_1330_, 14);
v_cacheArtifactEndpoint_x3f_1477_ = lean_ctor_get(v_env_1330_, 15);
v_cacheRevisionEndpoint_x3f_1478_ = lean_ctor_get(v_env_1330_, 16);
v_cacheService_x3f_1479_ = lean_ctor_get(v_env_1330_, 17);
v_cacheTokenCmd_x3f_1480_ = lean_ctor_get(v_env_1330_, 18);
v_cacheTokenDefault_1481_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1482_ = lean_ctor_get(v_env_1330_, 19);
v_remoteExec_x3f_1483_ = lean_ctor_get(v_env_1330_, 20);
v_remoteCacheQueue_1484_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1485_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1486_ = lean_ctor_get(v_env_1330_, 21);
v_claimDeferSecs_1487_ = lean_ctor_get(v_env_1330_, 22);
v_claimSlots_1488_ = lean_ctor_get(v_env_1330_, 23);
v_pushShell_1489_ = lean_ctor_get(v_env_1330_, 24);
v_initLeanPath_1490_ = lean_ctor_get(v_env_1330_, 25);
v_initLeanSrcPath_1491_ = lean_ctor_get(v_env_1330_, 26);
v_initSharedLibPath_1492_ = lean_ctor_get(v_env_1330_, 27);
v_initPath_1493_ = lean_ctor_get(v_env_1330_, 28);
v_toolchain_1494_ = lean_ctor_get(v_env_1330_, 29);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_env_1330_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1496_ = v_env_1330_;
v_isShared_1497_ = v_isSharedCheck_1502_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_toolchain_1494_);
lean_inc(v_initPath_1493_);
lean_inc(v_initSharedLibPath_1492_);
lean_inc(v_initLeanSrcPath_1491_);
lean_inc(v_initLeanPath_1490_);
lean_inc(v_pushShell_1489_);
lean_inc(v_claimSlots_1488_);
lean_inc(v_claimDeferSecs_1487_);
lean_inc(v_claimTakeoverSecs_1486_);
lean_inc(v_remoteExec_x3f_1483_);
lean_inc(v_remoteCache_x3f_1482_);
lean_inc(v_cacheTokenCmd_x3f_1480_);
lean_inc(v_cacheService_x3f_1479_);
lean_inc(v_cacheRevisionEndpoint_x3f_1478_);
lean_inc(v_cacheArtifactEndpoint_x3f_1477_);
lean_inc(v_cacheKey_x3f_1476_);
lean_inc(v_lakeConfigBytes_x3f_1475_);
lean_inc(v_lakeConfig_x3f_1474_);
lean_inc(v_lakeSystemCache_x3f_1473_);
lean_inc(v_lakeCache_x3f_1472_);
lean_inc(v_cacheEvictMinutes_x3f_1470_);
lean_inc(v_leanEnv_1464_);
lean_inc(v_restoreAllArtifacts_x3f_1463_);
lean_inc(v_enableArtifactCache_x3f_1462_);
lean_inc(v_pkgUrlMap_1460_);
lean_inc(v_githashOverride_1459_);
lean_inc(v_reservoirApiUrl_1458_);
lean_inc(v_elan_x3f_1457_);
lean_inc(v_lean_1456_);
lean_inc(v_lake_1455_);
lean_dec(v_env_1330_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1502_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_lake_1455_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_lean_1456_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v_elan_x3f_1457_);
lean_ctor_set(v_reuseFailAlloc_1501_, 3, v_reservoirApiUrl_1458_);
lean_ctor_set(v_reuseFailAlloc_1501_, 4, v_githashOverride_1459_);
lean_ctor_set(v_reuseFailAlloc_1501_, 5, v_pkgUrlMap_1460_);
lean_ctor_set(v_reuseFailAlloc_1501_, 6, v_enableArtifactCache_x3f_1462_);
lean_ctor_set(v_reuseFailAlloc_1501_, 7, v_restoreAllArtifacts_x3f_1463_);
lean_ctor_set(v_reuseFailAlloc_1501_, 8, v_leanEnv_1464_);
lean_ctor_set(v_reuseFailAlloc_1501_, 9, v_cacheEvictMinutes_x3f_1470_);
lean_ctor_set(v_reuseFailAlloc_1501_, 10, v_lakeCache_x3f_1472_);
lean_ctor_set(v_reuseFailAlloc_1501_, 11, v_lakeSystemCache_x3f_1473_);
lean_ctor_set(v_reuseFailAlloc_1501_, 12, v_lakeConfig_x3f_1474_);
lean_ctor_set(v_reuseFailAlloc_1501_, 13, v_lakeConfigBytes_x3f_1475_);
lean_ctor_set(v_reuseFailAlloc_1501_, 14, v_cacheKey_x3f_1476_);
lean_ctor_set(v_reuseFailAlloc_1501_, 15, v_cacheArtifactEndpoint_x3f_1477_);
lean_ctor_set(v_reuseFailAlloc_1501_, 16, v_cacheRevisionEndpoint_x3f_1478_);
lean_ctor_set(v_reuseFailAlloc_1501_, 17, v_cacheService_x3f_1479_);
lean_ctor_set(v_reuseFailAlloc_1501_, 18, v_cacheTokenCmd_x3f_1480_);
lean_ctor_set(v_reuseFailAlloc_1501_, 19, v_remoteCache_x3f_1482_);
lean_ctor_set(v_reuseFailAlloc_1501_, 20, v_remoteExec_x3f_1483_);
lean_ctor_set(v_reuseFailAlloc_1501_, 21, v_claimTakeoverSecs_1486_);
lean_ctor_set(v_reuseFailAlloc_1501_, 22, v_claimDeferSecs_1487_);
lean_ctor_set(v_reuseFailAlloc_1501_, 23, v_claimSlots_1488_);
lean_ctor_set(v_reuseFailAlloc_1501_, 24, v_pushShell_1489_);
lean_ctor_set(v_reuseFailAlloc_1501_, 25, v_initLeanPath_1490_);
lean_ctor_set(v_reuseFailAlloc_1501_, 26, v_initLeanSrcPath_1491_);
lean_ctor_set(v_reuseFailAlloc_1501_, 27, v_initSharedLibPath_1492_);
lean_ctor_set(v_reuseFailAlloc_1501_, 28, v_initPath_1493_);
lean_ctor_set(v_reuseFailAlloc_1501_, 29, v_toolchain_1494_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30, v_noCache_1461_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 1, v_verifyRetrace_1465_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 2, v_traceRetrace_1466_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 3, v_usageKeepOff_1467_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 4, v_usageEntriesOff_1468_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 5, v_cachePerMount_1469_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 6, v_cacheDirSet_1471_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1481_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1484_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1485_);
v___x_1499_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
lean_object* v___x_1500_; 
lean_ctor_set_uint8(v___x_1499_, sizeof(void*)*30 + 7, v___x_1402_);
v___x_1500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1500_, 0, v___x_1499_);
return v___x_1500_;
}
}
}
}
}
else
{
lean_dec(v___x_1333_);
if (lean_obj_tag(v_elan_x3f_1327_) == 0)
{
goto v___jp_1334_;
}
else
{
lean_object* v_val_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1578_; 
v_val_1504_ = lean_ctor_get(v_elan_x3f_1327_, 0);
v_isSharedCheck_1578_ = !lean_is_exclusive(v_elan_x3f_1327_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1506_ = v_elan_x3f_1327_;
v_isShared_1507_ = v_isSharedCheck_1578_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_val_1504_);
lean_dec(v_elan_x3f_1327_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1578_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; uint8_t v___x_1510_; 
v___x_1508_ = lean_string_utf8_byte_size(v_toolchain_1329_);
v___x_1509_ = lean_unsigned_to_nat(0u);
v___x_1510_ = lean_nat_dec_eq(v___x_1508_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_object* v___x_1511_; lean_object* v___x_1513_; 
v___x_1511_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1504_, v_toolchain_1329_);
if (v_isShared_1507_ == 0)
{
lean_ctor_set(v___x_1506_, 0, v___x_1511_);
v___x_1513_ = v___x_1506_;
goto v_reusejp_1512_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v___x_1511_);
v___x_1513_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1512_;
}
v_reusejp_1512_:
{
lean_object* v___x_1514_; lean_object* v___y_1516_; 
v___x_1514_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_1328_);
if (lean_obj_tag(v___x_1514_) == 0)
{
lean_object* v___x_1566_; 
v___x_1566_ = lean_box(0);
v___y_1516_ = v___x_1566_;
goto v___jp_1515_;
}
else
{
lean_object* v_val_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1576_; 
v_val_1567_ = lean_ctor_get(v___x_1514_, 0);
v_isSharedCheck_1576_ = !lean_is_exclusive(v___x_1514_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1569_ = v___x_1514_;
v_isShared_1570_ = v_isSharedCheck_1576_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_val_1567_);
lean_dec(v___x_1514_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1576_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1574_; 
v___x_1571_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1572_ = l_System_FilePath_join(v_val_1567_, v___x_1571_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 0, v___x_1572_);
v___x_1574_ = v___x_1569_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1572_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
v___y_1516_ = v___x_1574_;
goto v___jp_1515_;
}
}
}
v___jp_1515_:
{
lean_object* v_lake_1517_; lean_object* v_lean_1518_; lean_object* v_elan_x3f_1519_; lean_object* v_reservoirApiUrl_1520_; lean_object* v_githashOverride_1521_; lean_object* v_pkgUrlMap_1522_; uint8_t v_noCache_1523_; lean_object* v_enableArtifactCache_x3f_1524_; lean_object* v_restoreAllArtifacts_x3f_1525_; lean_object* v_leanEnv_1526_; uint8_t v_verifyRetrace_1527_; uint8_t v_traceRetrace_1528_; uint8_t v_usageKeepOff_1529_; uint8_t v_usageEntriesOff_1530_; uint8_t v_cachePerMount_1531_; lean_object* v_cacheEvictMinutes_x3f_1532_; uint8_t v_cacheDirSet_1533_; uint8_t v_noSystemCache_1534_; lean_object* v_lakeConfig_x3f_1535_; lean_object* v_lakeConfigBytes_x3f_1536_; lean_object* v_cacheKey_x3f_1537_; lean_object* v_cacheArtifactEndpoint_x3f_1538_; lean_object* v_cacheRevisionEndpoint_x3f_1539_; lean_object* v_cacheService_x3f_1540_; lean_object* v_cacheTokenCmd_x3f_1541_; uint8_t v_cacheTokenDefault_1542_; lean_object* v_remoteCache_x3f_1543_; lean_object* v_remoteExec_x3f_1544_; uint8_t v_remoteCacheQueue_1545_; uint8_t v_remoteCacheClaims_1546_; lean_object* v_claimTakeoverSecs_1547_; lean_object* v_claimDeferSecs_1548_; lean_object* v_claimSlots_1549_; lean_object* v_pushShell_1550_; lean_object* v_initLeanPath_1551_; lean_object* v_initLeanSrcPath_1552_; lean_object* v_initSharedLibPath_1553_; lean_object* v_initPath_1554_; lean_object* v_toolchain_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1563_; 
v_lake_1517_ = lean_ctor_get(v_env_1330_, 0);
v_lean_1518_ = lean_ctor_get(v_env_1330_, 1);
v_elan_x3f_1519_ = lean_ctor_get(v_env_1330_, 2);
v_reservoirApiUrl_1520_ = lean_ctor_get(v_env_1330_, 3);
v_githashOverride_1521_ = lean_ctor_get(v_env_1330_, 4);
v_pkgUrlMap_1522_ = lean_ctor_get(v_env_1330_, 5);
v_noCache_1523_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1524_ = lean_ctor_get(v_env_1330_, 6);
v_restoreAllArtifacts_x3f_1525_ = lean_ctor_get(v_env_1330_, 7);
v_leanEnv_1526_ = lean_ctor_get(v_env_1330_, 8);
v_verifyRetrace_1527_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 1);
v_traceRetrace_1528_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 2);
v_usageKeepOff_1529_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1530_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 4);
v_cachePerMount_1531_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1532_ = lean_ctor_get(v_env_1330_, 9);
v_cacheDirSet_1533_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 6);
v_noSystemCache_1534_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1535_ = lean_ctor_get(v_env_1330_, 12);
v_lakeConfigBytes_x3f_1536_ = lean_ctor_get(v_env_1330_, 13);
v_cacheKey_x3f_1537_ = lean_ctor_get(v_env_1330_, 14);
v_cacheArtifactEndpoint_x3f_1538_ = lean_ctor_get(v_env_1330_, 15);
v_cacheRevisionEndpoint_x3f_1539_ = lean_ctor_get(v_env_1330_, 16);
v_cacheService_x3f_1540_ = lean_ctor_get(v_env_1330_, 17);
v_cacheTokenCmd_x3f_1541_ = lean_ctor_get(v_env_1330_, 18);
v_cacheTokenDefault_1542_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1543_ = lean_ctor_get(v_env_1330_, 19);
v_remoteExec_x3f_1544_ = lean_ctor_get(v_env_1330_, 20);
v_remoteCacheQueue_1545_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1546_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1547_ = lean_ctor_get(v_env_1330_, 21);
v_claimDeferSecs_1548_ = lean_ctor_get(v_env_1330_, 22);
v_claimSlots_1549_ = lean_ctor_get(v_env_1330_, 23);
v_pushShell_1550_ = lean_ctor_get(v_env_1330_, 24);
v_initLeanPath_1551_ = lean_ctor_get(v_env_1330_, 25);
v_initLeanSrcPath_1552_ = lean_ctor_get(v_env_1330_, 26);
v_initSharedLibPath_1553_ = lean_ctor_get(v_env_1330_, 27);
v_initPath_1554_ = lean_ctor_get(v_env_1330_, 28);
v_toolchain_1555_ = lean_ctor_get(v_env_1330_, 29);
v_isSharedCheck_1563_ = !lean_is_exclusive(v_env_1330_);
if (v_isSharedCheck_1563_ == 0)
{
lean_object* v_unused_1564_; lean_object* v_unused_1565_; 
v_unused_1564_ = lean_ctor_get(v_env_1330_, 11);
lean_dec(v_unused_1564_);
v_unused_1565_ = lean_ctor_get(v_env_1330_, 10);
lean_dec(v_unused_1565_);
v___x_1557_ = v_env_1330_;
v_isShared_1558_ = v_isSharedCheck_1563_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_toolchain_1555_);
lean_inc(v_initPath_1554_);
lean_inc(v_initSharedLibPath_1553_);
lean_inc(v_initLeanSrcPath_1552_);
lean_inc(v_initLeanPath_1551_);
lean_inc(v_pushShell_1550_);
lean_inc(v_claimSlots_1549_);
lean_inc(v_claimDeferSecs_1548_);
lean_inc(v_claimTakeoverSecs_1547_);
lean_inc(v_remoteExec_x3f_1544_);
lean_inc(v_remoteCache_x3f_1543_);
lean_inc(v_cacheTokenCmd_x3f_1541_);
lean_inc(v_cacheService_x3f_1540_);
lean_inc(v_cacheRevisionEndpoint_x3f_1539_);
lean_inc(v_cacheArtifactEndpoint_x3f_1538_);
lean_inc(v_cacheKey_x3f_1537_);
lean_inc(v_lakeConfigBytes_x3f_1536_);
lean_inc(v_lakeConfig_x3f_1535_);
lean_inc(v_cacheEvictMinutes_x3f_1532_);
lean_inc(v_leanEnv_1526_);
lean_inc(v_restoreAllArtifacts_x3f_1525_);
lean_inc(v_enableArtifactCache_x3f_1524_);
lean_inc(v_pkgUrlMap_1522_);
lean_inc(v_githashOverride_1521_);
lean_inc(v_reservoirApiUrl_1520_);
lean_inc(v_elan_x3f_1519_);
lean_inc(v_lean_1518_);
lean_inc(v_lake_1517_);
lean_dec(v_env_1330_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1563_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
lean_ctor_set(v___x_1557_, 11, v___y_1516_);
lean_ctor_set(v___x_1557_, 10, v___x_1513_);
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_lake_1517_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v_lean_1518_);
lean_ctor_set(v_reuseFailAlloc_1562_, 2, v_elan_x3f_1519_);
lean_ctor_set(v_reuseFailAlloc_1562_, 3, v_reservoirApiUrl_1520_);
lean_ctor_set(v_reuseFailAlloc_1562_, 4, v_githashOverride_1521_);
lean_ctor_set(v_reuseFailAlloc_1562_, 5, v_pkgUrlMap_1522_);
lean_ctor_set(v_reuseFailAlloc_1562_, 6, v_enableArtifactCache_x3f_1524_);
lean_ctor_set(v_reuseFailAlloc_1562_, 7, v_restoreAllArtifacts_x3f_1525_);
lean_ctor_set(v_reuseFailAlloc_1562_, 8, v_leanEnv_1526_);
lean_ctor_set(v_reuseFailAlloc_1562_, 9, v_cacheEvictMinutes_x3f_1532_);
lean_ctor_set(v_reuseFailAlloc_1562_, 10, v___x_1513_);
lean_ctor_set(v_reuseFailAlloc_1562_, 11, v___y_1516_);
lean_ctor_set(v_reuseFailAlloc_1562_, 12, v_lakeConfig_x3f_1535_);
lean_ctor_set(v_reuseFailAlloc_1562_, 13, v_lakeConfigBytes_x3f_1536_);
lean_ctor_set(v_reuseFailAlloc_1562_, 14, v_cacheKey_x3f_1537_);
lean_ctor_set(v_reuseFailAlloc_1562_, 15, v_cacheArtifactEndpoint_x3f_1538_);
lean_ctor_set(v_reuseFailAlloc_1562_, 16, v_cacheRevisionEndpoint_x3f_1539_);
lean_ctor_set(v_reuseFailAlloc_1562_, 17, v_cacheService_x3f_1540_);
lean_ctor_set(v_reuseFailAlloc_1562_, 18, v_cacheTokenCmd_x3f_1541_);
lean_ctor_set(v_reuseFailAlloc_1562_, 19, v_remoteCache_x3f_1543_);
lean_ctor_set(v_reuseFailAlloc_1562_, 20, v_remoteExec_x3f_1544_);
lean_ctor_set(v_reuseFailAlloc_1562_, 21, v_claimTakeoverSecs_1547_);
lean_ctor_set(v_reuseFailAlloc_1562_, 22, v_claimDeferSecs_1548_);
lean_ctor_set(v_reuseFailAlloc_1562_, 23, v_claimSlots_1549_);
lean_ctor_set(v_reuseFailAlloc_1562_, 24, v_pushShell_1550_);
lean_ctor_set(v_reuseFailAlloc_1562_, 25, v_initLeanPath_1551_);
lean_ctor_set(v_reuseFailAlloc_1562_, 26, v_initLeanSrcPath_1552_);
lean_ctor_set(v_reuseFailAlloc_1562_, 27, v_initSharedLibPath_1553_);
lean_ctor_set(v_reuseFailAlloc_1562_, 28, v_initPath_1554_);
lean_ctor_set(v_reuseFailAlloc_1562_, 29, v_toolchain_1555_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30, v_noCache_1523_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 1, v_verifyRetrace_1527_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 2, v_traceRetrace_1528_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 3, v_usageKeepOff_1529_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 4, v_usageEntriesOff_1530_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 5, v_cachePerMount_1531_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 6, v_cacheDirSet_1533_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 7, v_noSystemCache_1534_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1542_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1545_);
lean_ctor_set_uint8(v_reuseFailAlloc_1562_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1546_);
v___x_1560_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
lean_object* v___x_1561_; 
v___x_1561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1561_, 0, v___x_1560_);
return v___x_1561_;
}
}
}
}
}
else
{
lean_del_object(v___x_1506_);
lean_dec(v_val_1504_);
goto v___jp_1334_;
}
}
}
}
v___jp_1334_:
{
lean_object* v___x_1335_; 
v___x_1335_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_1328_);
if (lean_obj_tag(v___x_1335_) == 0)
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_env_1330_);
return v___x_1336_;
}
else
{
lean_object* v_val_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1395_; 
v_val_1337_ = lean_ctor_get(v___x_1335_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1335_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1339_ = v___x_1335_;
v_isShared_1340_ = v_isSharedCheck_1395_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_val_1337_);
lean_dec(v___x_1335_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1395_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v_lake_1341_; lean_object* v_lean_1342_; lean_object* v_elan_x3f_1343_; lean_object* v_reservoirApiUrl_1344_; lean_object* v_githashOverride_1345_; lean_object* v_pkgUrlMap_1346_; uint8_t v_noCache_1347_; lean_object* v_enableArtifactCache_x3f_1348_; lean_object* v_restoreAllArtifacts_x3f_1349_; lean_object* v_leanEnv_1350_; uint8_t v_verifyRetrace_1351_; uint8_t v_traceRetrace_1352_; uint8_t v_usageKeepOff_1353_; uint8_t v_usageEntriesOff_1354_; uint8_t v_cachePerMount_1355_; lean_object* v_cacheEvictMinutes_x3f_1356_; uint8_t v_cacheDirSet_1357_; uint8_t v_noSystemCache_1358_; lean_object* v_lakeConfig_x3f_1359_; lean_object* v_lakeConfigBytes_x3f_1360_; lean_object* v_cacheKey_x3f_1361_; lean_object* v_cacheArtifactEndpoint_x3f_1362_; lean_object* v_cacheRevisionEndpoint_x3f_1363_; lean_object* v_cacheService_x3f_1364_; lean_object* v_cacheTokenCmd_x3f_1365_; uint8_t v_cacheTokenDefault_1366_; lean_object* v_remoteCache_x3f_1367_; lean_object* v_remoteExec_x3f_1368_; uint8_t v_remoteCacheQueue_1369_; uint8_t v_remoteCacheClaims_1370_; lean_object* v_claimTakeoverSecs_1371_; lean_object* v_claimDeferSecs_1372_; lean_object* v_claimSlots_1373_; lean_object* v_pushShell_1374_; lean_object* v_initLeanPath_1375_; lean_object* v_initLeanSrcPath_1376_; lean_object* v_initSharedLibPath_1377_; lean_object* v_initPath_1378_; lean_object* v_toolchain_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1392_; 
v_lake_1341_ = lean_ctor_get(v_env_1330_, 0);
v_lean_1342_ = lean_ctor_get(v_env_1330_, 1);
v_elan_x3f_1343_ = lean_ctor_get(v_env_1330_, 2);
v_reservoirApiUrl_1344_ = lean_ctor_get(v_env_1330_, 3);
v_githashOverride_1345_ = lean_ctor_get(v_env_1330_, 4);
v_pkgUrlMap_1346_ = lean_ctor_get(v_env_1330_, 5);
v_noCache_1347_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1348_ = lean_ctor_get(v_env_1330_, 6);
v_restoreAllArtifacts_x3f_1349_ = lean_ctor_get(v_env_1330_, 7);
v_leanEnv_1350_ = lean_ctor_get(v_env_1330_, 8);
v_verifyRetrace_1351_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 1);
v_traceRetrace_1352_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 2);
v_usageKeepOff_1353_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1354_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 4);
v_cachePerMount_1355_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1356_ = lean_ctor_get(v_env_1330_, 9);
v_cacheDirSet_1357_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 6);
v_noSystemCache_1358_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1359_ = lean_ctor_get(v_env_1330_, 12);
v_lakeConfigBytes_x3f_1360_ = lean_ctor_get(v_env_1330_, 13);
v_cacheKey_x3f_1361_ = lean_ctor_get(v_env_1330_, 14);
v_cacheArtifactEndpoint_x3f_1362_ = lean_ctor_get(v_env_1330_, 15);
v_cacheRevisionEndpoint_x3f_1363_ = lean_ctor_get(v_env_1330_, 16);
v_cacheService_x3f_1364_ = lean_ctor_get(v_env_1330_, 17);
v_cacheTokenCmd_x3f_1365_ = lean_ctor_get(v_env_1330_, 18);
v_cacheTokenDefault_1366_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1367_ = lean_ctor_get(v_env_1330_, 19);
v_remoteExec_x3f_1368_ = lean_ctor_get(v_env_1330_, 20);
v_remoteCacheQueue_1369_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1370_ = lean_ctor_get_uint8(v_env_1330_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1371_ = lean_ctor_get(v_env_1330_, 21);
v_claimDeferSecs_1372_ = lean_ctor_get(v_env_1330_, 22);
v_claimSlots_1373_ = lean_ctor_get(v_env_1330_, 23);
v_pushShell_1374_ = lean_ctor_get(v_env_1330_, 24);
v_initLeanPath_1375_ = lean_ctor_get(v_env_1330_, 25);
v_initLeanSrcPath_1376_ = lean_ctor_get(v_env_1330_, 26);
v_initSharedLibPath_1377_ = lean_ctor_get(v_env_1330_, 27);
v_initPath_1378_ = lean_ctor_get(v_env_1330_, 28);
v_toolchain_1379_ = lean_ctor_get(v_env_1330_, 29);
v_isSharedCheck_1392_ = !lean_is_exclusive(v_env_1330_);
if (v_isSharedCheck_1392_ == 0)
{
lean_object* v_unused_1393_; lean_object* v_unused_1394_; 
v_unused_1393_ = lean_ctor_get(v_env_1330_, 11);
lean_dec(v_unused_1393_);
v_unused_1394_ = lean_ctor_get(v_env_1330_, 10);
lean_dec(v_unused_1394_);
v___x_1381_ = v_env_1330_;
v_isShared_1382_ = v_isSharedCheck_1392_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_toolchain_1379_);
lean_inc(v_initPath_1378_);
lean_inc(v_initSharedLibPath_1377_);
lean_inc(v_initLeanSrcPath_1376_);
lean_inc(v_initLeanPath_1375_);
lean_inc(v_pushShell_1374_);
lean_inc(v_claimSlots_1373_);
lean_inc(v_claimDeferSecs_1372_);
lean_inc(v_claimTakeoverSecs_1371_);
lean_inc(v_remoteExec_x3f_1368_);
lean_inc(v_remoteCache_x3f_1367_);
lean_inc(v_cacheTokenCmd_x3f_1365_);
lean_inc(v_cacheService_x3f_1364_);
lean_inc(v_cacheRevisionEndpoint_x3f_1363_);
lean_inc(v_cacheArtifactEndpoint_x3f_1362_);
lean_inc(v_cacheKey_x3f_1361_);
lean_inc(v_lakeConfigBytes_x3f_1360_);
lean_inc(v_lakeConfig_x3f_1359_);
lean_inc(v_cacheEvictMinutes_x3f_1356_);
lean_inc(v_leanEnv_1350_);
lean_inc(v_restoreAllArtifacts_x3f_1349_);
lean_inc(v_enableArtifactCache_x3f_1348_);
lean_inc(v_pkgUrlMap_1346_);
lean_inc(v_githashOverride_1345_);
lean_inc(v_reservoirApiUrl_1344_);
lean_inc(v_elan_x3f_1343_);
lean_inc(v_lean_1342_);
lean_inc(v_lake_1341_);
lean_dec(v_env_1330_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1392_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1386_; 
v___x_1383_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1384_ = l_System_FilePath_join(v_val_1337_, v___x_1383_);
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 0, v___x_1384_);
v___x_1386_ = v___x_1339_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v___x_1384_);
v___x_1386_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
lean_object* v___x_1388_; 
lean_inc_ref(v___x_1386_);
if (v_isShared_1382_ == 0)
{
lean_ctor_set(v___x_1381_, 11, v___x_1386_);
lean_ctor_set(v___x_1381_, 10, v___x_1386_);
v___x_1388_ = v___x_1381_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v_lake_1341_);
lean_ctor_set(v_reuseFailAlloc_1390_, 1, v_lean_1342_);
lean_ctor_set(v_reuseFailAlloc_1390_, 2, v_elan_x3f_1343_);
lean_ctor_set(v_reuseFailAlloc_1390_, 3, v_reservoirApiUrl_1344_);
lean_ctor_set(v_reuseFailAlloc_1390_, 4, v_githashOverride_1345_);
lean_ctor_set(v_reuseFailAlloc_1390_, 5, v_pkgUrlMap_1346_);
lean_ctor_set(v_reuseFailAlloc_1390_, 6, v_enableArtifactCache_x3f_1348_);
lean_ctor_set(v_reuseFailAlloc_1390_, 7, v_restoreAllArtifacts_x3f_1349_);
lean_ctor_set(v_reuseFailAlloc_1390_, 8, v_leanEnv_1350_);
lean_ctor_set(v_reuseFailAlloc_1390_, 9, v_cacheEvictMinutes_x3f_1356_);
lean_ctor_set(v_reuseFailAlloc_1390_, 10, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1390_, 11, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1390_, 12, v_lakeConfig_x3f_1359_);
lean_ctor_set(v_reuseFailAlloc_1390_, 13, v_lakeConfigBytes_x3f_1360_);
lean_ctor_set(v_reuseFailAlloc_1390_, 14, v_cacheKey_x3f_1361_);
lean_ctor_set(v_reuseFailAlloc_1390_, 15, v_cacheArtifactEndpoint_x3f_1362_);
lean_ctor_set(v_reuseFailAlloc_1390_, 16, v_cacheRevisionEndpoint_x3f_1363_);
lean_ctor_set(v_reuseFailAlloc_1390_, 17, v_cacheService_x3f_1364_);
lean_ctor_set(v_reuseFailAlloc_1390_, 18, v_cacheTokenCmd_x3f_1365_);
lean_ctor_set(v_reuseFailAlloc_1390_, 19, v_remoteCache_x3f_1367_);
lean_ctor_set(v_reuseFailAlloc_1390_, 20, v_remoteExec_x3f_1368_);
lean_ctor_set(v_reuseFailAlloc_1390_, 21, v_claimTakeoverSecs_1371_);
lean_ctor_set(v_reuseFailAlloc_1390_, 22, v_claimDeferSecs_1372_);
lean_ctor_set(v_reuseFailAlloc_1390_, 23, v_claimSlots_1373_);
lean_ctor_set(v_reuseFailAlloc_1390_, 24, v_pushShell_1374_);
lean_ctor_set(v_reuseFailAlloc_1390_, 25, v_initLeanPath_1375_);
lean_ctor_set(v_reuseFailAlloc_1390_, 26, v_initLeanSrcPath_1376_);
lean_ctor_set(v_reuseFailAlloc_1390_, 27, v_initSharedLibPath_1377_);
lean_ctor_set(v_reuseFailAlloc_1390_, 28, v_initPath_1378_);
lean_ctor_set(v_reuseFailAlloc_1390_, 29, v_toolchain_1379_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30, v_noCache_1347_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 1, v_verifyRetrace_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 2, v_traceRetrace_1352_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 3, v_usageKeepOff_1353_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 4, v_usageEntriesOff_1354_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 5, v_cachePerMount_1355_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 6, v_cacheDirSet_1357_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 7, v_noSystemCache_1358_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1366_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1369_);
lean_ctor_set_uint8(v_reuseFailAlloc_1390_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1370_);
v___x_1388_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
lean_object* v___x_1389_; 
v___x_1389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1388_);
return v___x_1389_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs___boxed(lean_object* v_elan_x3f_1579_, lean_object* v_userHome_x3f_1580_, lean_object* v_toolchain_1581_, lean_object* v_env_1582_, lean_object* v_a_1583_){
_start:
{
lean_object* v_res_1584_; 
v_res_1584_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_1579_, v_userHome_x3f_1580_, v_toolchain_1581_, v_env_1582_);
lean_dec_ref(v_toolchain_1581_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(lean_object* v_init_1587_, lean_object* v_x_1588_){
_start:
{
if (lean_obj_tag(v_x_1588_) == 0)
{
lean_object* v_k_1589_; lean_object* v_v_1590_; lean_object* v_l_1591_; lean_object* v_r_1592_; lean_object* v___x_1593_; 
v_k_1589_ = lean_ctor_get(v_x_1588_, 1);
lean_inc(v_k_1589_);
v_v_1590_ = lean_ctor_get(v_x_1588_, 2);
lean_inc(v_v_1590_);
v_l_1591_ = lean_ctor_get(v_x_1588_, 3);
lean_inc(v_l_1591_);
v_r_1592_ = lean_ctor_get(v_x_1588_, 4);
lean_inc(v_r_1592_);
lean_dec_ref_known(v_x_1588_, 5);
v___x_1593_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v_init_1587_, v_l_1591_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_dec(v_r_1592_);
lean_dec(v_v_1590_);
lean_dec(v_k_1589_);
return v___x_1593_;
}
else
{
lean_object* v_a_1594_; lean_object* v___x_1596_; uint8_t v_isShared_1597_; uint8_t v_isSharedCheck_1634_; 
v_a_1594_ = lean_ctor_get(v___x_1593_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1593_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1596_ = v___x_1593_;
v_isShared_1597_ = v_isSharedCheck_1634_;
goto v_resetjp_1595_;
}
else
{
lean_inc(v_a_1594_);
lean_dec(v___x_1593_);
v___x_1596_ = lean_box(0);
v_isShared_1597_ = v_isSharedCheck_1634_;
goto v_resetjp_1595_;
}
v_resetjp_1595_:
{
lean_object* v___x_1598_; uint8_t v___x_1599_; 
v___x_1598_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0));
v___x_1599_ = lean_string_dec_eq(v_k_1589_, v___x_1598_);
if (v___x_1599_ == 0)
{
lean_object* v_n_1600_; uint8_t v___x_1601_; 
lean_inc(v_k_1589_);
v_n_1600_ = l_String_toName(v_k_1589_);
v___x_1601_ = l_Lean_Name_isAnonymous(v_n_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; 
lean_del_object(v___x_1596_);
lean_dec(v_k_1589_);
v___x_1602_ = l_Lean_Json_getStr_x3f(v_v_1590_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_object* v_a_1603_; lean_object* v___x_1605_; uint8_t v_isShared_1606_; uint8_t v_isSharedCheck_1610_; 
lean_dec(v_n_1600_);
lean_dec(v_a_1594_);
lean_dec(v_r_1592_);
v_a_1603_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1610_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1610_ == 0)
{
v___x_1605_ = v___x_1602_;
v_isShared_1606_ = v_isSharedCheck_1610_;
goto v_resetjp_1604_;
}
else
{
lean_inc(v_a_1603_);
lean_dec(v___x_1602_);
v___x_1605_ = lean_box(0);
v_isShared_1606_ = v_isSharedCheck_1610_;
goto v_resetjp_1604_;
}
v_resetjp_1604_:
{
lean_object* v___x_1608_; 
if (v_isShared_1606_ == 0)
{
v___x_1608_ = v___x_1605_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_a_1603_);
v___x_1608_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
return v___x_1608_;
}
}
}
else
{
lean_object* v_a_1611_; lean_object* v___x_1612_; 
v_a_1611_ = lean_ctor_get(v___x_1602_, 0);
lean_inc(v_a_1611_);
lean_dec_ref_known(v___x_1602_, 1);
v___x_1612_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_1600_, v_a_1611_, v_a_1594_);
v_init_1587_ = v___x_1612_;
v_x_1588_ = v_r_1592_;
goto _start;
}
}
else
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1619_; 
lean_dec(v_n_1600_);
lean_dec(v_a_1594_);
lean_dec(v_r_1592_);
lean_dec(v_v_1590_);
v___x_1614_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1));
v___x_1615_ = lean_string_append(v___x_1614_, v_k_1589_);
lean_dec(v_k_1589_);
v___x_1616_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1617_ = lean_string_append(v___x_1615_, v___x_1616_);
if (v_isShared_1597_ == 0)
{
lean_ctor_set_tag(v___x_1596_, 0);
lean_ctor_set(v___x_1596_, 0, v___x_1617_);
v___x_1619_ = v___x_1596_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v___x_1617_);
v___x_1619_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
return v___x_1619_;
}
}
}
else
{
lean_object* v___x_1621_; 
lean_del_object(v___x_1596_);
lean_dec(v_k_1589_);
v___x_1621_ = l_Lean_Json_getStr_x3f(v_v_1590_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1629_; 
lean_dec(v_a_1594_);
lean_dec(v_r_1592_);
v_a_1622_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1629_ == 0)
{
v___x_1624_ = v___x_1621_;
v_isShared_1625_ = v_isSharedCheck_1629_;
goto v_resetjp_1623_;
}
else
{
lean_inc(v_a_1622_);
lean_dec(v___x_1621_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1629_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v___x_1627_; 
if (v_isShared_1625_ == 0)
{
v___x_1627_ = v___x_1624_;
goto v_reusejp_1626_;
}
else
{
lean_object* v_reuseFailAlloc_1628_; 
v_reuseFailAlloc_1628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1628_, 0, v_a_1622_);
v___x_1627_ = v_reuseFailAlloc_1628_;
goto v_reusejp_1626_;
}
v_reusejp_1626_:
{
return v___x_1627_;
}
}
}
else
{
lean_object* v_a_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v_a_1630_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_a_1630_);
lean_dec_ref_known(v___x_1621_, 1);
v___x_1631_ = lean_box(0);
v___x_1632_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1631_, v_a_1630_, v_a_1594_);
v_init_1587_ = v___x_1632_;
v_x_1588_ = v_r_1592_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1635_; 
v___x_1635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1635_, 0, v_init_1587_);
return v___x_1635_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(lean_object* v_x_1637_){
_start:
{
if (lean_obj_tag(v_x_1637_) == 5)
{
lean_object* v_kvPairs_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v_kvPairs_1638_ = lean_ctor_get(v_x_1637_, 0);
lean_inc(v_kvPairs_1638_);
lean_dec_ref_known(v_x_1637_, 1);
v___x_1639_ = lean_box(1);
v___x_1640_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v___x_1639_, v_kvPairs_1638_);
return v___x_1640_;
}
else
{
lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1641_ = ((lean_object*)(l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0));
v___x_1642_ = lean_unsigned_to_nat(80u);
v___x_1643_ = l_Lean_Json_pretty(v_x_1637_, v___x_1642_);
v___x_1644_ = lean_string_append(v___x_1641_, v___x_1643_);
lean_dec_ref(v___x_1643_);
v___x_1645_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1646_ = lean_string_append(v___x_1644_, v___x_1645_);
v___x_1647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1646_);
return v___x_1647_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap(){
_start:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v_a_1654_; 
v___x_1651_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_1652_ = lean_io_getenv(v___x_1651_);
if (lean_obj_tag(v___x_1652_) == 1)
{
lean_object* v_val_1658_; lean_object* v___x_1659_; 
v_val_1658_ = lean_ctor_get(v___x_1652_, 0);
lean_inc(v_val_1658_);
lean_dec_ref_known(v___x_1652_, 1);
v___x_1659_ = l_Lean_Json_parse(v_val_1658_);
if (lean_obj_tag(v___x_1659_) == 0)
{
lean_object* v_a_1660_; 
v_a_1660_ = lean_ctor_get(v___x_1659_, 0);
lean_inc(v_a_1660_);
lean_dec_ref_known(v___x_1659_, 1);
v_a_1654_ = v_a_1660_;
goto v___jp_1653_;
}
else
{
lean_object* v_a_1661_; lean_object* v___x_1662_; 
v_a_1661_ = lean_ctor_get(v___x_1659_, 0);
lean_inc(v_a_1661_);
lean_dec_ref_known(v___x_1659_, 1);
v___x_1662_ = l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(v_a_1661_);
if (lean_obj_tag(v___x_1662_) == 0)
{
lean_object* v_a_1663_; 
v_a_1663_ = lean_ctor_get(v___x_1662_, 0);
lean_inc(v_a_1663_);
lean_dec_ref_known(v___x_1662_, 1);
v_a_1654_ = v_a_1663_;
goto v___jp_1653_;
}
else
{
lean_object* v_a_1664_; lean_object* v___x_1666_; uint8_t v_isShared_1667_; uint8_t v_isSharedCheck_1671_; 
v_a_1664_ = lean_ctor_get(v___x_1662_, 0);
v_isSharedCheck_1671_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1671_ == 0)
{
v___x_1666_ = v___x_1662_;
v_isShared_1667_ = v_isSharedCheck_1671_;
goto v_resetjp_1665_;
}
else
{
lean_inc(v_a_1664_);
lean_dec(v___x_1662_);
v___x_1666_ = lean_box(0);
v_isShared_1667_ = v_isSharedCheck_1671_;
goto v_resetjp_1665_;
}
v_resetjp_1665_:
{
lean_object* v___x_1669_; 
if (v_isShared_1667_ == 0)
{
lean_ctor_set_tag(v___x_1666_, 0);
v___x_1669_ = v___x_1666_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1670_; 
v_reuseFailAlloc_1670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1670_, 0, v_a_1664_);
v___x_1669_ = v_reuseFailAlloc_1670_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
return v___x_1669_;
}
}
}
}
}
else
{
lean_object* v___x_1672_; lean_object* v___x_1673_; 
lean_dec(v___x_1652_);
v___x_1672_ = lean_box(1);
v___x_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1672_);
return v___x_1673_;
}
v___jp_1653_:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1655_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1));
v___x_1656_ = lean_string_append(v___x_1655_, v_a_1654_);
lean_dec_ref(v_a_1654_);
v___x_1657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1656_);
return v___x_1657_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___boxed(lean_object* v_a_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
return v_res_1675_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(lean_object* v_secs_1677_){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; 
v___x_1678_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___closed__0));
v___x_1679_ = lean_string_append(v___x_1678_, v_secs_1677_);
v___x_1680_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1681_ = lean_string_append(v___x_1679_, v___x_1680_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___boxed(lean_object* v_secs_1682_){
_start:
{
lean_object* v_res_1683_; 
v_res_1683_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_secs_1682_);
lean_dec_ref(v_secs_1682_);
return v_res_1683_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs(){
_start:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; 
v___x_1686_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___closed__0));
v___x_1687_ = lean_io_getenv(v___x_1686_);
if (lean_obj_tag(v___x_1687_) == 1)
{
lean_object* v_val_1688_; lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1726_; 
v_val_1688_ = lean_ctor_get(v___x_1687_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1687_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1690_ = v___x_1687_;
v_isShared_1691_ = v_isSharedCheck_1726_;
goto v_resetjp_1689_;
}
else
{
lean_inc(v_val_1688_);
lean_dec(v___x_1687_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1726_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v_str_1696_; lean_object* v_startInclusive_1697_; lean_object* v_endExclusive_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1725_; 
v___x_1692_ = lean_unsigned_to_nat(0u);
v___x_1693_ = lean_string_utf8_byte_size(v_val_1688_);
lean_inc(v_val_1688_);
v___x_1694_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1694_, 0, v_val_1688_);
lean_ctor_set(v___x_1694_, 1, v___x_1692_);
lean_ctor_set(v___x_1694_, 2, v___x_1693_);
v___x_1695_ = l_String_Slice_trimAscii(v___x_1694_);
v_str_1696_ = lean_ctor_get(v___x_1695_, 0);
v_startInclusive_1697_ = lean_ctor_get(v___x_1695_, 1);
v_endExclusive_1698_ = lean_ctor_get(v___x_1695_, 2);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1700_ = v___x_1695_;
v_isShared_1701_ = v_isSharedCheck_1725_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_endExclusive_1698_);
lean_inc(v_startInclusive_1697_);
lean_inc(v_str_1696_);
lean_dec(v___x_1695_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1725_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1705_; 
v___x_1702_ = lean_string_utf8_extract_fast(v_str_1696_, v_startInclusive_1697_, v_endExclusive_1698_);
lean_dec(v_endExclusive_1698_);
lean_dec(v_startInclusive_1697_);
lean_dec_ref(v_str_1696_);
v___x_1703_ = lean_string_utf8_byte_size(v___x_1702_);
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 2, v___x_1703_);
lean_ctor_set(v___x_1700_, 1, v___x_1692_);
lean_ctor_set(v___x_1700_, 0, v___x_1702_);
v___x_1705_ = v___x_1700_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v___x_1702_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v___x_1692_);
lean_ctor_set(v_reuseFailAlloc_1724_, 2, v___x_1703_);
v___x_1705_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_String_Slice_toNat_x3f(v___x_1705_);
lean_dec_ref(v___x_1705_);
if (lean_obj_tag(v___x_1706_) == 0)
{
lean_object* v___x_1707_; lean_object* v___x_1709_; 
v___x_1707_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_val_1688_);
lean_dec(v_val_1688_);
if (v_isShared_1691_ == 0)
{
lean_ctor_set(v___x_1690_, 0, v___x_1707_);
v___x_1709_ = v___x_1690_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v___x_1707_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
else
{
lean_object* v_val_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1723_; 
lean_del_object(v___x_1690_);
v_val_1711_ = lean_ctor_get(v___x_1706_, 0);
v_isSharedCheck_1723_ = !lean_is_exclusive(v___x_1706_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1713_ = v___x_1706_;
v_isShared_1714_ = v_isSharedCheck_1723_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_val_1711_);
lean_dec(v___x_1706_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1723_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
uint8_t v___x_1715_; 
v___x_1715_ = lean_nat_dec_lt(v___x_1692_, v_val_1711_);
if (v___x_1715_ == 0)
{
lean_object* v___x_1716_; lean_object* v___x_1718_; 
lean_dec(v_val_1711_);
v___x_1716_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_val_1688_);
lean_dec(v_val_1688_);
if (v_isShared_1714_ == 0)
{
lean_ctor_set(v___x_1713_, 0, v___x_1716_);
v___x_1718_ = v___x_1713_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v___x_1716_);
v___x_1718_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
return v___x_1718_;
}
}
else
{
lean_object* v___x_1721_; 
lean_dec(v_val_1688_);
if (v_isShared_1714_ == 0)
{
lean_ctor_set_tag(v___x_1713_, 0);
v___x_1721_ = v___x_1713_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v_val_1711_);
v___x_1721_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
return v___x_1721_;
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
lean_object* v___x_1727_; lean_object* v___x_1728_; 
lean_dec(v___x_1687_);
v___x_1727_ = lean_unsigned_to_nat(600u);
v___x_1728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1728_, 0, v___x_1727_);
return v___x_1728_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___boxed(lean_object* v_a_1729_){
_start:
{
lean_object* v_res_1730_; 
v_res_1730_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs();
return v_res_1730_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs(){
_start:
{
lean_object* v___x_1734_; lean_object* v___x_1735_; 
v___x_1734_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__0));
v___x_1735_ = lean_io_getenv(v___x_1734_);
if (lean_obj_tag(v___x_1735_) == 0)
{
goto v___jp_1736_;
}
else
{
lean_object* v_val_1739_; lean_object* v___x_1741_; uint8_t v_isShared_1742_; uint8_t v_isSharedCheck_1777_; 
v_val_1739_ = lean_ctor_get(v___x_1735_, 0);
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1735_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1741_ = v___x_1735_;
v_isShared_1742_ = v_isSharedCheck_1777_;
goto v_resetjp_1740_;
}
else
{
lean_inc(v_val_1739_);
lean_dec(v___x_1735_);
v___x_1741_ = lean_box(0);
v_isShared_1742_ = v_isSharedCheck_1777_;
goto v_resetjp_1740_;
}
v_resetjp_1740_:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v_str_1747_; lean_object* v_startInclusive_1748_; lean_object* v_endExclusive_1749_; lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1776_; 
v___x_1743_ = lean_unsigned_to_nat(0u);
v___x_1744_ = lean_string_utf8_byte_size(v_val_1739_);
lean_inc(v_val_1739_);
v___x_1745_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1745_, 0, v_val_1739_);
lean_ctor_set(v___x_1745_, 1, v___x_1743_);
lean_ctor_set(v___x_1745_, 2, v___x_1744_);
v___x_1746_ = l_String_Slice_trimAscii(v___x_1745_);
v_str_1747_ = lean_ctor_get(v___x_1746_, 0);
v_startInclusive_1748_ = lean_ctor_get(v___x_1746_, 1);
v_endExclusive_1749_ = lean_ctor_get(v___x_1746_, 2);
v_isSharedCheck_1776_ = !lean_is_exclusive(v___x_1746_);
if (v_isSharedCheck_1776_ == 0)
{
v___x_1751_ = v___x_1746_;
v_isShared_1752_ = v_isSharedCheck_1776_;
goto v_resetjp_1750_;
}
else
{
lean_inc(v_endExclusive_1749_);
lean_inc(v_startInclusive_1748_);
lean_inc(v_str_1747_);
lean_dec(v___x_1746_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1776_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1753_; uint8_t v___x_1754_; 
v___x_1753_ = lean_nat_sub(v_endExclusive_1749_, v_startInclusive_1748_);
v___x_1754_ = lean_nat_dec_eq(v___x_1753_, v___x_1743_);
lean_dec(v___x_1753_);
if (v___x_1754_ == 0)
{
lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1758_; 
v___x_1755_ = lean_string_utf8_extract_fast(v_str_1747_, v_startInclusive_1748_, v_endExclusive_1749_);
lean_dec(v_endExclusive_1749_);
lean_dec(v_startInclusive_1748_);
lean_dec_ref(v_str_1747_);
v___x_1756_ = lean_string_utf8_byte_size(v___x_1755_);
if (v_isShared_1752_ == 0)
{
lean_ctor_set(v___x_1751_, 2, v___x_1756_);
lean_ctor_set(v___x_1751_, 1, v___x_1743_);
lean_ctor_set(v___x_1751_, 0, v___x_1755_);
v___x_1758_ = v___x_1751_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1775_; 
v_reuseFailAlloc_1775_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1775_, 0, v___x_1755_);
lean_ctor_set(v_reuseFailAlloc_1775_, 1, v___x_1743_);
lean_ctor_set(v_reuseFailAlloc_1775_, 2, v___x_1756_);
v___x_1758_ = v_reuseFailAlloc_1775_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
lean_object* v___x_1759_; 
v___x_1759_ = l_String_Slice_toNat_x3f(v___x_1758_);
lean_dec_ref(v___x_1758_);
if (lean_obj_tag(v___x_1759_) == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1765_; 
v___x_1760_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__1));
v___x_1761_ = lean_string_append(v___x_1760_, v_val_1739_);
lean_dec(v_val_1739_);
v___x_1762_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1763_ = lean_string_append(v___x_1761_, v___x_1762_);
if (v_isShared_1742_ == 0)
{
lean_ctor_set(v___x_1741_, 0, v___x_1763_);
v___x_1765_ = v___x_1741_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v___x_1763_);
v___x_1765_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
return v___x_1765_;
}
}
else
{
lean_object* v_val_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
lean_del_object(v___x_1741_);
lean_dec(v_val_1739_);
v_val_1767_ = lean_ctor_get(v___x_1759_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1759_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1769_ = v___x_1759_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_val_1767_);
lean_dec(v___x_1759_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
lean_ctor_set_tag(v___x_1769_, 0);
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_val_1767_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
}
}
else
{
lean_del_object(v___x_1751_);
lean_dec(v_endExclusive_1749_);
lean_dec(v_startInclusive_1748_);
lean_dec_ref(v_str_1747_);
lean_del_object(v___x_1741_);
lean_dec(v_val_1739_);
goto v___jp_1736_;
}
}
}
}
v___jp_1736_:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1737_ = lean_unsigned_to_nat(15u);
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
return v___x_1738_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___boxed(lean_object* v_a_1778_){
_start:
{
lean_object* v_res_1779_; 
v_res_1779_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs();
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots(){
_start:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; 
v___x_1783_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__0));
v___x_1784_ = lean_io_getenv(v___x_1783_);
if (lean_obj_tag(v___x_1784_) == 0)
{
goto v___jp_1785_;
}
else
{
lean_object* v_val_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1821_; 
v_val_1788_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1790_ = v___x_1784_;
v_isShared_1791_ = v_isSharedCheck_1821_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_val_1788_);
lean_dec(v___x_1784_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1821_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v_str_1796_; lean_object* v_startInclusive_1797_; lean_object* v_endExclusive_1798_; lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1820_; 
v___x_1792_ = lean_unsigned_to_nat(0u);
v___x_1793_ = lean_string_utf8_byte_size(v_val_1788_);
lean_inc(v_val_1788_);
v___x_1794_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1794_, 0, v_val_1788_);
lean_ctor_set(v___x_1794_, 1, v___x_1792_);
lean_ctor_set(v___x_1794_, 2, v___x_1793_);
v___x_1795_ = l_String_Slice_trimAscii(v___x_1794_);
v_str_1796_ = lean_ctor_get(v___x_1795_, 0);
v_startInclusive_1797_ = lean_ctor_get(v___x_1795_, 1);
v_endExclusive_1798_ = lean_ctor_get(v___x_1795_, 2);
v_isSharedCheck_1820_ = !lean_is_exclusive(v___x_1795_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1800_ = v___x_1795_;
v_isShared_1801_ = v_isSharedCheck_1820_;
goto v_resetjp_1799_;
}
else
{
lean_inc(v_endExclusive_1798_);
lean_inc(v_startInclusive_1797_);
lean_inc(v_str_1796_);
lean_dec(v___x_1795_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1820_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1802_; uint8_t v___x_1803_; 
v___x_1802_ = lean_nat_sub(v_endExclusive_1798_, v_startInclusive_1797_);
v___x_1803_ = lean_nat_dec_eq(v___x_1802_, v___x_1792_);
lean_dec(v___x_1802_);
if (v___x_1803_ == 0)
{
lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1807_; 
v___x_1804_ = lean_string_utf8_extract_fast(v_str_1796_, v_startInclusive_1797_, v_endExclusive_1798_);
lean_dec(v_endExclusive_1798_);
lean_dec(v_startInclusive_1797_);
lean_dec_ref(v_str_1796_);
v___x_1805_ = lean_string_utf8_byte_size(v___x_1804_);
if (v_isShared_1801_ == 0)
{
lean_ctor_set(v___x_1800_, 2, v___x_1805_);
lean_ctor_set(v___x_1800_, 1, v___x_1792_);
lean_ctor_set(v___x_1800_, 0, v___x_1804_);
v___x_1807_ = v___x_1800_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v___x_1792_);
lean_ctor_set(v_reuseFailAlloc_1819_, 2, v___x_1805_);
v___x_1807_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
lean_object* v___x_1808_; 
v___x_1808_ = l_String_Slice_toNat_x3f(v___x_1807_);
lean_dec_ref(v___x_1807_);
if (lean_obj_tag(v___x_1808_) == 0)
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1814_; 
v___x_1809_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__1));
v___x_1810_ = lean_string_append(v___x_1809_, v_val_1788_);
lean_dec(v_val_1788_);
v___x_1811_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1812_ = lean_string_append(v___x_1810_, v___x_1811_);
if (v_isShared_1791_ == 0)
{
lean_ctor_set(v___x_1790_, 0, v___x_1812_);
v___x_1814_ = v___x_1790_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1815_; 
v_reuseFailAlloc_1815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1815_, 0, v___x_1812_);
v___x_1814_ = v_reuseFailAlloc_1815_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
return v___x_1814_;
}
}
else
{
lean_object* v___x_1817_; 
lean_dec(v_val_1788_);
if (v_isShared_1791_ == 0)
{
lean_ctor_set_tag(v___x_1790_, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1808_);
v___x_1817_ = v___x_1790_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v___x_1808_);
v___x_1817_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
return v___x_1817_;
}
}
}
}
else
{
lean_del_object(v___x_1800_);
lean_dec(v_endExclusive_1798_);
lean_dec(v_startInclusive_1797_);
lean_dec_ref(v_str_1796_);
lean_del_object(v___x_1790_);
lean_dec(v_val_1788_);
goto v___jp_1785_;
}
}
}
}
v___jp_1785_:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = lean_box(0);
v___x_1787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1786_);
return v___x_1787_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___boxed(lean_object* v_a_1822_){
_start:
{
lean_object* v_res_1823_; 
v_res_1823_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots();
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(lean_object* v_s_1824_){
_start:
{
lean_object* v___x_1826_; lean_object* v_putStr_1827_; lean_object* v___x_1828_; 
v___x_1826_ = lean_get_stderr();
v_putStr_1827_ = lean_ctor_get(v___x_1826_, 4);
lean_inc_ref(v_putStr_1827_);
lean_dec_ref(v___x_1826_);
v___x_1828_ = lean_apply_2(v_putStr_1827_, v_s_1824_, lean_box(0));
return v___x_1828_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0___boxed(lean_object* v_s_1829_, lean_object* v_a_1830_){
_start:
{
lean_object* v_res_1831_; 
v_res_1831_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(v_s_1829_);
return v_res_1831_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(lean_object* v_s_1832_){
_start:
{
uint32_t v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1834_ = 10;
v___x_1835_ = lean_string_push(v_s_1832_, v___x_1834_);
v___x_1836_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(v___x_1835_);
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0___boxed(lean_object* v_s_1837_, lean_object* v_a_1838_){
_start:
{
lean_object* v_res_1839_; 
v_res_1839_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v_s_1837_);
return v_res_1839_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff(){
_start:
{
lean_object* v___y_1847_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1862_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__2));
v___x_1863_ = lean_io_getenv(v___x_1862_);
v___x_1867_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__3));
v___x_1868_ = lean_io_getenv(v___x_1867_);
if (lean_obj_tag(v___x_1863_) == 0)
{
if (lean_obj_tag(v___x_1868_) == 0)
{
goto v___jp_1864_;
}
else
{
lean_object* v_val_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
v_val_1869_ = lean_ctor_get(v___x_1868_, 0);
lean_inc(v_val_1869_);
lean_dec_ref_known(v___x_1868_, 1);
v___x_1870_ = lean_string_utf8_byte_size(v_val_1869_);
lean_dec(v_val_1869_);
v___x_1871_ = lean_unsigned_to_nat(0u);
v___x_1872_ = lean_nat_dec_eq(v___x_1870_, v___x_1871_);
if (v___x_1872_ == 0)
{
uint8_t v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; uint8_t v___x_1878_; 
v___x_1873_ = 1;
v___x_1874_ = l___private_Lake_Config_Env_0__Lake_cutoffWarned;
v___x_1875_ = lean_st_ref_take(v___x_1874_);
v___x_1876_ = lean_box(v___x_1873_);
v___x_1877_ = lean_st_ref_put(v___x_1874_, v___x_1876_);
v___x_1878_ = lean_unbox(v___x_1875_);
lean_dec(v___x_1875_);
if (v___x_1878_ == 0)
{
lean_object* v___x_1879_; lean_object* v___x_1880_; 
v___x_1879_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__4));
v___x_1880_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v___x_1879_);
lean_dec_ref(v___x_1880_);
goto v___jp_1864_;
}
else
{
goto v___jp_1864_;
}
}
else
{
goto v___jp_1864_;
}
}
}
else
{
lean_dec(v___x_1868_);
goto v___jp_1864_;
}
v___jp_1846_:
{
lean_object* v___x_1848_; uint8_t v___x_1849_; 
v___x_1848_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_1849_ = lean_string_dec_eq(v___y_1847_, v___x_1848_);
if (v___x_1849_ == 0)
{
lean_object* v___x_1850_; uint8_t v___x_1851_; 
v___x_1850_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0));
v___x_1851_ = lean_string_dec_eq(v___y_1847_, v___x_1850_);
if (v___x_1851_ == 0)
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; 
v___x_1852_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__1));
v___x_1853_ = lean_string_append(v___x_1852_, v___y_1847_);
lean_dec_ref(v___y_1847_);
v___x_1854_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1855_ = lean_string_append(v___x_1853_, v___x_1854_);
v___x_1856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1856_, 0, v___x_1855_);
return v___x_1856_;
}
else
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
lean_dec_ref(v___y_1847_);
v___x_1857_ = lean_box(v___x_1851_);
v___x_1858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1858_, 0, v___x_1857_);
return v___x_1858_;
}
}
else
{
uint8_t v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_dec_ref(v___y_1847_);
v___x_1859_ = 0;
v___x_1860_ = lean_box(v___x_1859_);
v___x_1861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
return v___x_1861_;
}
}
v___jp_1864_:
{
if (lean_obj_tag(v___x_1863_) == 0)
{
lean_object* v___x_1865_; 
v___x_1865_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___y_1847_ = v___x_1865_;
goto v___jp_1846_;
}
else
{
lean_object* v_val_1866_; 
v_val_1866_ = lean_ctor_get(v___x_1863_, 0);
lean_inc(v_val_1866_);
lean_dec_ref_known(v___x_1863_, 1);
v___y_1847_ = v_val_1866_;
goto v___jp_1846_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___boxed(lean_object* v_a_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff();
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(uint8_t v_keepOff_1886_){
_start:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___y_1891_; 
v___x_1888_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__0));
v___x_1889_ = lean_io_getenv(v___x_1888_);
if (lean_obj_tag(v___x_1889_) == 0)
{
lean_object* v___x_1908_; 
v___x_1908_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___y_1891_ = v___x_1908_;
goto v___jp_1890_;
}
else
{
lean_object* v_val_1909_; 
v_val_1909_ = lean_ctor_get(v___x_1889_, 0);
lean_inc(v_val_1909_);
lean_dec_ref_known(v___x_1889_, 1);
v___y_1891_ = v_val_1909_;
goto v___jp_1890_;
}
v___jp_1890_:
{
lean_object* v___x_1892_; uint8_t v___x_1893_; 
v___x_1892_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_1893_ = lean_string_dec_eq(v___y_1891_, v___x_1892_);
if (v___x_1893_ == 0)
{
lean_object* v___x_1894_; uint8_t v___x_1895_; 
v___x_1894_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0));
v___x_1895_ = lean_string_dec_eq(v___y_1891_, v___x_1894_);
if (v___x_1895_ == 0)
{
lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
v___x_1896_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__1));
v___x_1897_ = lean_string_append(v___x_1896_, v___y_1891_);
lean_dec_ref(v___y_1891_);
v___x_1898_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1899_ = lean_string_append(v___x_1897_, v___x_1898_);
v___x_1900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1899_);
return v___x_1900_;
}
else
{
lean_dec_ref(v___y_1891_);
if (v_keepOff_1886_ == 0)
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__2));
v___x_1902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1901_);
return v___x_1902_;
}
else
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1903_ = lean_box(v_keepOff_1886_);
v___x_1904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1904_, 0, v___x_1903_);
return v___x_1904_;
}
}
}
else
{
uint8_t v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; 
lean_dec_ref(v___y_1891_);
v___x_1905_ = 0;
v___x_1906_ = lean_box(v___x_1905_);
v___x_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1906_);
return v___x_1907_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___boxed(lean_object* v_keepOff_1910_, lean_object* v_a_1911_){
_start:
{
uint8_t v_keepOff_boxed_1912_; lean_object* v_res_1913_; 
v_keepOff_boxed_1912_ = lean_unbox(v_keepOff_1910_);
v_res_1913_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(v_keepOff_boxed_1912_);
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1(lean_object* v_as_1915_){
_start:
{
lean_object* v___f_1916_; lean_object* v___x_1917_; 
v___f_1916_ = ((lean_object*)(l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1___closed__0));
v___x_1917_ = l_List_eraseDupsBy___redArg(v___f_1916_, v_as_1915_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(lean_object* v_as_1918_, size_t v_i_1919_, size_t v_stop_1920_, lean_object* v_b_1921_){
_start:
{
lean_object* v___y_1923_; uint8_t v___x_1927_; 
v___x_1927_ = lean_usize_dec_eq(v_i_1919_, v_stop_1920_);
if (v___x_1927_ == 0)
{
lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; uint8_t v___x_1931_; 
v___x_1928_ = lean_array_uget_borrowed(v_as_1918_, v_i_1919_);
v___x_1929_ = lean_string_utf8_byte_size(v___x_1928_);
v___x_1930_ = lean_unsigned_to_nat(0u);
v___x_1931_ = lean_nat_dec_eq(v___x_1929_, v___x_1930_);
if (v___x_1931_ == 0)
{
lean_object* v___x_1932_; 
lean_inc(v___x_1928_);
v___x_1932_ = lean_array_push(v_b_1921_, v___x_1928_);
v___y_1923_ = v___x_1932_;
goto v___jp_1922_;
}
else
{
v___y_1923_ = v_b_1921_;
goto v___jp_1922_;
}
}
else
{
return v_b_1921_;
}
v___jp_1922_:
{
size_t v___x_1924_; size_t v___x_1925_; 
v___x_1924_ = ((size_t)1ULL);
v___x_1925_ = lean_usize_add(v_i_1919_, v___x_1924_);
v_i_1919_ = v___x_1925_;
v_b_1921_ = v___y_1923_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5___boxed(lean_object* v_as_1933_, lean_object* v_i_1934_, lean_object* v_stop_1935_, lean_object* v_b_1936_){
_start:
{
size_t v_i_boxed_1937_; size_t v_stop_boxed_1938_; lean_object* v_res_1939_; 
v_i_boxed_1937_ = lean_unbox_usize(v_i_1934_);
lean_dec(v_i_1934_);
v_stop_boxed_1938_ = lean_unbox_usize(v_stop_1935_);
lean_dec(v_stop_1935_);
v_res_1939_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(v_as_1933_, v_i_boxed_1937_, v_stop_boxed_1938_, v_b_1936_);
lean_dec_ref(v_as_1933_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(size_t v_sz_1940_, size_t v_i_1941_, lean_object* v_bs_1942_){
_start:
{
uint8_t v___x_1943_; 
v___x_1943_ = lean_usize_dec_lt(v_i_1941_, v_sz_1940_);
if (v___x_1943_ == 0)
{
return v_bs_1942_;
}
else
{
lean_object* v_v_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v_str_1949_; lean_object* v_startInclusive_1950_; lean_object* v_endExclusive_1951_; lean_object* v_bs_x27_1952_; lean_object* v___x_1953_; size_t v___x_1954_; size_t v___x_1955_; lean_object* v___x_1956_; 
v_v_1944_ = lean_array_uget_borrowed(v_bs_1942_, v_i_1941_);
v___x_1945_ = lean_unsigned_to_nat(0u);
v___x_1946_ = lean_string_utf8_byte_size(v_v_1944_);
lean_inc(v_v_1944_);
v___x_1947_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1947_, 0, v_v_1944_);
lean_ctor_set(v___x_1947_, 1, v___x_1945_);
lean_ctor_set(v___x_1947_, 2, v___x_1946_);
v___x_1948_ = l_String_Slice_trimAscii(v___x_1947_);
v_str_1949_ = lean_ctor_get(v___x_1948_, 0);
lean_inc_ref(v_str_1949_);
v_startInclusive_1950_ = lean_ctor_get(v___x_1948_, 1);
lean_inc(v_startInclusive_1950_);
v_endExclusive_1951_ = lean_ctor_get(v___x_1948_, 2);
lean_inc(v_endExclusive_1951_);
lean_dec_ref(v___x_1948_);
v_bs_x27_1952_ = lean_array_uset(v_bs_1942_, v_i_1941_, v___x_1945_);
v___x_1953_ = lean_string_utf8_extract_fast(v_str_1949_, v_startInclusive_1950_, v_endExclusive_1951_);
lean_dec(v_endExclusive_1951_);
lean_dec(v_startInclusive_1950_);
lean_dec_ref(v_str_1949_);
v___x_1954_ = ((size_t)1ULL);
v___x_1955_ = lean_usize_add(v_i_1941_, v___x_1954_);
v___x_1956_ = lean_array_uset(v_bs_x27_1952_, v_i_1941_, v___x_1953_);
v_i_1941_ = v___x_1955_;
v_bs_1942_ = v___x_1956_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0___boxed(lean_object* v_sz_1958_, lean_object* v_i_1959_, lean_object* v_bs_1960_){
_start:
{
size_t v_sz_boxed_1961_; size_t v_i_boxed_1962_; lean_object* v_res_1963_; 
v_sz_boxed_1961_ = lean_unbox_usize(v_sz_1958_);
lean_dec(v_sz_1958_);
v_i_boxed_1962_ = lean_unbox_usize(v_i_1959_);
lean_dec(v_i_1959_);
v_res_1963_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(v_sz_boxed_1961_, v_i_boxed_1962_, v_bs_1960_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(lean_object* v_as_1964_, size_t v_i_1965_, size_t v_stop_1966_, lean_object* v_b_1967_){
_start:
{
lean_object* v_a_1970_; uint8_t v___x_1974_; 
v___x_1974_ = lean_usize_dec_eq(v_i_1965_, v_stop_1966_);
if (v___x_1974_ == 0)
{
lean_object* v___x_1975_; lean_object* v___x_1976_; 
v___x_1975_ = lean_array_uget_borrowed(v_as_1964_, v_i_1965_);
v___x_1976_ = lean_io_getenv(v___x_1975_);
if (lean_obj_tag(v___x_1976_) == 0)
{
v_a_1970_ = v_b_1967_;
goto v___jp_1969_;
}
else
{
lean_object* v_val_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; 
v_val_1977_ = lean_ctor_get(v___x_1976_, 0);
lean_inc(v_val_1977_);
lean_dec_ref_known(v___x_1976_, 1);
lean_inc(v___x_1975_);
v___x_1978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1975_);
lean_ctor_set(v___x_1978_, 1, v_val_1977_);
v___x_1979_ = lean_array_push(v_b_1967_, v___x_1978_);
v_a_1970_ = v___x_1979_;
goto v___jp_1969_;
}
}
else
{
lean_object* v___x_1980_; 
v___x_1980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1980_, 0, v_b_1967_);
return v___x_1980_;
}
v___jp_1969_:
{
size_t v___x_1971_; size_t v___x_1972_; 
v___x_1971_ = ((size_t)1ULL);
v___x_1972_ = lean_usize_add(v_i_1965_, v___x_1971_);
v_i_1965_ = v___x_1972_;
v_b_1967_ = v_a_1970_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2___boxed(lean_object* v_as_1981_, lean_object* v_i_1982_, lean_object* v_stop_1983_, lean_object* v_b_1984_, lean_object* v___y_1985_){
_start:
{
size_t v_i_boxed_1986_; size_t v_stop_boxed_1987_; lean_object* v_res_1988_; 
v_i_boxed_1986_ = lean_unbox_usize(v_i_1982_);
lean_dec(v_i_1982_);
v_stop_boxed_1987_ = lean_unbox_usize(v_stop_1983_);
lean_dec(v_stop_1983_);
v_res_1988_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_1981_, v_i_boxed_1986_, v_stop_boxed_1987_, v_b_1984_);
lean_dec_ref(v_as_1981_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(lean_object* v_as_1989_, lean_object* v_start_1990_, lean_object* v_stop_1991_){
_start:
{
lean_object* v___x_1993_; uint8_t v___x_1994_; 
v___x_1993_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_1994_ = lean_nat_dec_lt(v_start_1990_, v_stop_1991_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; 
v___x_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1993_);
return v___x_1995_;
}
else
{
lean_object* v___x_1996_; uint8_t v___x_1997_; 
v___x_1996_ = lean_array_get_size(v_as_1989_);
v___x_1997_ = lean_nat_dec_le(v_stop_1991_, v___x_1996_);
if (v___x_1997_ == 0)
{
uint8_t v___x_1998_; 
v___x_1998_ = lean_nat_dec_lt(v_start_1990_, v___x_1996_);
if (v___x_1998_ == 0)
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1999_, 0, v___x_1993_);
return v___x_1999_;
}
else
{
size_t v___x_2000_; size_t v___x_2001_; lean_object* v___x_2002_; 
v___x_2000_ = lean_usize_of_nat(v_start_1990_);
v___x_2001_ = lean_usize_of_nat(v___x_1996_);
v___x_2002_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_1989_, v___x_2000_, v___x_2001_, v___x_1993_);
return v___x_2002_;
}
}
else
{
size_t v___x_2003_; size_t v___x_2004_; lean_object* v___x_2005_; 
v___x_2003_ = lean_usize_of_nat(v_start_1990_);
v___x_2004_ = lean_usize_of_nat(v_stop_1991_);
v___x_2005_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_1989_, v___x_2003_, v___x_2004_, v___x_1993_);
return v___x_2005_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2___boxed(lean_object* v_as_2006_, lean_object* v_start_2007_, lean_object* v_stop_2008_, lean_object* v___y_2009_){
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(v_as_2006_, v_start_2007_, v_stop_2008_);
lean_dec(v_stop_2008_);
lean_dec(v_start_2007_);
lean_dec_ref(v_as_2006_);
return v_res_2010_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(lean_object* v_a_2011_, lean_object* v_as_2012_, size_t v_i_2013_, size_t v_stop_2014_){
_start:
{
uint8_t v___x_2015_; 
v___x_2015_ = lean_usize_dec_eq(v_i_2013_, v_stop_2014_);
if (v___x_2015_ == 0)
{
lean_object* v___x_2016_; uint8_t v___x_2017_; 
v___x_2016_ = lean_array_uget_borrowed(v_as_2012_, v_i_2013_);
v___x_2017_ = lean_string_dec_eq(v_a_2011_, v___x_2016_);
if (v___x_2017_ == 0)
{
size_t v___x_2018_; size_t v___x_2019_; 
v___x_2018_ = ((size_t)1ULL);
v___x_2019_ = lean_usize_add(v_i_2013_, v___x_2018_);
v_i_2013_ = v___x_2019_;
goto _start;
}
else
{
return v___x_2017_;
}
}
else
{
uint8_t v___x_2021_; 
v___x_2021_ = 0;
return v___x_2021_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4___boxed(lean_object* v_a_2022_, lean_object* v_as_2023_, lean_object* v_i_2024_, lean_object* v_stop_2025_){
_start:
{
size_t v_i_boxed_2026_; size_t v_stop_boxed_2027_; uint8_t v_res_2028_; lean_object* v_r_2029_; 
v_i_boxed_2026_ = lean_unbox_usize(v_i_2024_);
lean_dec(v_i_2024_);
v_stop_boxed_2027_ = lean_unbox_usize(v_stop_2025_);
lean_dec(v_stop_2025_);
v_res_2028_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(v_a_2022_, v_as_2023_, v_i_boxed_2026_, v_stop_boxed_2027_);
lean_dec_ref(v_as_2023_);
lean_dec_ref(v_a_2022_);
v_r_2029_ = lean_box(v_res_2028_);
return v_r_2029_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(lean_object* v_as_2030_, lean_object* v_a_2031_){
_start:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; uint8_t v___x_2034_; 
v___x_2032_ = lean_unsigned_to_nat(0u);
v___x_2033_ = lean_array_get_size(v_as_2030_);
v___x_2034_ = lean_nat_dec_lt(v___x_2032_, v___x_2033_);
if (v___x_2034_ == 0)
{
return v___x_2034_;
}
else
{
size_t v___x_2035_; size_t v___x_2036_; uint8_t v___x_2037_; 
v___x_2035_ = ((size_t)0ULL);
v___x_2036_ = lean_usize_of_nat(v___x_2033_);
v___x_2037_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(v_a_2031_, v_as_2030_, v___x_2035_, v___x_2036_);
return v___x_2037_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3___boxed(lean_object* v_as_2038_, lean_object* v_a_2039_){
_start:
{
uint8_t v_res_2040_; lean_object* v_r_2041_; 
v_res_2040_ = l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(v_as_2038_, v_a_2039_);
lean_dec_ref(v_a_2039_);
lean_dec_ref(v_as_2038_);
v_r_2041_ = lean_box(v_res_2040_);
return v_r_2041_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(lean_object* v_a_2042_, lean_object* v_b_2043_){
_start:
{
uint8_t v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; uint8_t v___x_2048_; 
v___x_2044_ = lean_string_compare(v_a_2042_, v_b_2043_);
v___x_2045_ = lean_box(v___x_2044_);
v___x_2046_ = lean_obj_tag_nat(v___x_2045_);
lean_dec(v___x_2045_);
v___x_2047_ = lean_unsigned_to_nat(0u);
v___x_2048_ = lean_nat_dec_eq(v___x_2046_, v___x_2047_);
return v___x_2048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0___boxed(lean_object* v_a_2049_, lean_object* v_b_2050_){
_start:
{
uint8_t v_res_2051_; lean_object* v_r_2052_; 
v_res_2051_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v_a_2049_, v_b_2050_);
lean_dec_ref(v_b_2050_);
lean_dec_ref(v_a_2049_);
v_r_2052_ = lean_box(v_res_2051_);
return v_r_2052_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(lean_object* v_hi_2053_, lean_object* v_pivot_2054_, lean_object* v_as_2055_, lean_object* v_i_2056_, lean_object* v_k_2057_){
_start:
{
uint8_t v___x_2058_; 
v___x_2058_ = lean_nat_dec_lt(v_k_2057_, v_hi_2053_);
if (v___x_2058_ == 0)
{
lean_object* v___x_2059_; lean_object* v___x_2060_; 
lean_dec(v_k_2057_);
v___x_2059_ = lean_array_fswap(v_as_2055_, v_i_2056_, v_hi_2053_);
v___x_2060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2060_, 0, v_i_2056_);
lean_ctor_set(v___x_2060_, 1, v___x_2059_);
return v___x_2060_;
}
else
{
lean_object* v___x_2061_; uint8_t v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; uint8_t v___x_2066_; 
v___x_2061_ = lean_array_fget_borrowed(v_as_2055_, v_k_2057_);
v___x_2062_ = lean_string_compare(v___x_2061_, v_pivot_2054_);
v___x_2063_ = lean_box(v___x_2062_);
v___x_2064_ = lean_obj_tag_nat(v___x_2063_);
lean_dec(v___x_2063_);
v___x_2065_ = lean_unsigned_to_nat(0u);
v___x_2066_ = lean_nat_dec_eq(v___x_2064_, v___x_2065_);
if (v___x_2066_ == 0)
{
lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___x_2067_ = lean_unsigned_to_nat(1u);
v___x_2068_ = lean_nat_add(v_k_2057_, v___x_2067_);
lean_dec(v_k_2057_);
v_k_2057_ = v___x_2068_;
goto _start;
}
else
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; 
v___x_2070_ = lean_array_fswap(v_as_2055_, v_i_2056_, v_k_2057_);
v___x_2071_ = lean_unsigned_to_nat(1u);
v___x_2072_ = lean_nat_add(v_i_2056_, v___x_2071_);
lean_dec(v_i_2056_);
v___x_2073_ = lean_nat_add(v_k_2057_, v___x_2071_);
lean_dec(v_k_2057_);
v_as_2055_ = v___x_2070_;
v_i_2056_ = v___x_2072_;
v_k_2057_ = v___x_2073_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg___boxed(lean_object* v_hi_2075_, lean_object* v_pivot_2076_, lean_object* v_as_2077_, lean_object* v_i_2078_, lean_object* v_k_2079_){
_start:
{
lean_object* v_res_2080_; 
v_res_2080_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2075_, v_pivot_2076_, v_as_2077_, v_i_2078_, v_k_2079_);
lean_dec_ref(v_pivot_2076_);
lean_dec(v_hi_2075_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(lean_object* v_n_2081_, lean_object* v_as_2082_, lean_object* v_lo_2083_, lean_object* v_hi_2084_){
_start:
{
lean_object* v___y_2086_; uint8_t v___x_2096_; 
v___x_2096_ = lean_nat_dec_lt(v_lo_2083_, v_hi_2084_);
if (v___x_2096_ == 0)
{
lean_dec(v_lo_2083_);
return v_as_2082_;
}
else
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v_mid_2099_; lean_object* v___y_2101_; lean_object* v___y_2107_; lean_object* v___x_2112_; lean_object* v___x_2113_; uint8_t v___x_2114_; 
v___x_2097_ = lean_nat_add(v_lo_2083_, v_hi_2084_);
v___x_2098_ = lean_unsigned_to_nat(1u);
v_mid_2099_ = lean_nat_shiftr(v___x_2097_, v___x_2098_);
lean_dec(v___x_2097_);
v___x_2112_ = lean_array_fget_borrowed(v_as_2082_, v_mid_2099_);
v___x_2113_ = lean_array_fget_borrowed(v_as_2082_, v_lo_2083_);
v___x_2114_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2112_, v___x_2113_);
if (v___x_2114_ == 0)
{
v___y_2107_ = v_as_2082_;
goto v___jp_2106_;
}
else
{
lean_object* v___x_2115_; 
v___x_2115_ = lean_array_fswap(v_as_2082_, v_lo_2083_, v_mid_2099_);
v___y_2107_ = v___x_2115_;
goto v___jp_2106_;
}
v___jp_2100_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; uint8_t v___x_2104_; 
v___x_2102_ = lean_array_fget_borrowed(v___y_2101_, v_mid_2099_);
v___x_2103_ = lean_array_fget_borrowed(v___y_2101_, v_hi_2084_);
v___x_2104_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2102_, v___x_2103_);
if (v___x_2104_ == 0)
{
lean_dec(v_mid_2099_);
v___y_2086_ = v___y_2101_;
goto v___jp_2085_;
}
else
{
lean_object* v___x_2105_; 
v___x_2105_ = lean_array_fswap(v___y_2101_, v_mid_2099_, v_hi_2084_);
lean_dec(v_mid_2099_);
v___y_2086_ = v___x_2105_;
goto v___jp_2085_;
}
}
v___jp_2106_:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; uint8_t v___x_2110_; 
v___x_2108_ = lean_array_fget_borrowed(v___y_2107_, v_hi_2084_);
v___x_2109_ = lean_array_fget_borrowed(v___y_2107_, v_lo_2083_);
v___x_2110_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2108_, v___x_2109_);
if (v___x_2110_ == 0)
{
v___y_2101_ = v___y_2107_;
goto v___jp_2100_;
}
else
{
lean_object* v___x_2111_; 
v___x_2111_ = lean_array_fswap(v___y_2107_, v_lo_2083_, v_hi_2084_);
v___y_2101_ = v___x_2111_;
goto v___jp_2100_;
}
}
}
v___jp_2085_:
{
lean_object* v_pivot_2087_; lean_object* v___x_2088_; lean_object* v_fst_2089_; lean_object* v_snd_2090_; uint8_t v___x_2091_; 
v_pivot_2087_ = lean_array_fget(v___y_2086_, v_hi_2084_);
lean_inc_n(v_lo_2083_, 2);
v___x_2088_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2084_, v_pivot_2087_, v___y_2086_, v_lo_2083_, v_lo_2083_);
lean_dec(v_pivot_2087_);
v_fst_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_fst_2089_);
v_snd_2090_ = lean_ctor_get(v___x_2088_, 1);
lean_inc(v_snd_2090_);
lean_dec_ref(v___x_2088_);
v___x_2091_ = lean_nat_dec_le(v_hi_2084_, v_fst_2089_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; 
v___x_2092_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2081_, v_snd_2090_, v_lo_2083_, v_fst_2089_);
v___x_2093_ = lean_unsigned_to_nat(1u);
v___x_2094_ = lean_nat_add(v_fst_2089_, v___x_2093_);
lean_dec(v_fst_2089_);
v_as_2082_ = v___x_2092_;
v_lo_2083_ = v___x_2094_;
goto _start;
}
else
{
lean_dec(v_fst_2089_);
lean_dec(v_lo_2083_);
return v_snd_2090_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___boxed(lean_object* v_n_2116_, lean_object* v_as_2117_, lean_object* v_lo_2118_, lean_object* v_hi_2119_){
_start:
{
lean_object* v_res_2120_; 
v_res_2120_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2116_, v_as_2117_, v_lo_2118_, v_hi_2119_);
lean_dec(v_hi_2119_);
lean_dec(v_n_2116_);
return v_res_2120_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv(){
_start:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__0));
v___x_2128_ = lean_io_getenv(v___x_2127_);
if (lean_obj_tag(v___x_2128_) == 1)
{
lean_object* v_val_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2178_; 
v_val_2129_ = lean_ctor_get(v___x_2128_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2131_ = v___x_2128_;
v_isShared_2132_ = v_isSharedCheck_2178_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_val_2129_);
lean_dec(v___x_2128_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2178_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; size_t v_sz_2138_; size_t v___x_2139_; lean_object* v___x_2140_; lean_object* v___y_2142_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2155_; lean_object* v___y_2156_; lean_object* v___y_2157_; lean_object* v___y_2158_; lean_object* v___y_2161_; lean_object* v___x_2173_; lean_object* v___x_2174_; uint8_t v___x_2175_; 
v___x_2133_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3));
v___x_2134_ = lean_unsigned_to_nat(0u);
v___x_2135_ = lean_box(0);
v___x_2136_ = l_String_splitOnAux(v_val_2129_, v___x_2133_, v___x_2134_, v___x_2134_, v___x_2134_, v___x_2135_);
lean_dec(v_val_2129_);
v___x_2137_ = lean_array_mk(v___x_2136_);
v_sz_2138_ = lean_array_size(v___x_2137_);
v___x_2139_ = ((size_t)0ULL);
v___x_2140_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(v_sz_2138_, v___x_2139_, v___x_2137_);
v___x_2173_ = lean_array_get_size(v___x_2140_);
v___x_2174_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__3));
v___x_2175_ = lean_nat_dec_lt(v___x_2134_, v___x_2173_);
if (v___x_2175_ == 0)
{
lean_dec_ref(v___x_2140_);
v___y_2161_ = v___x_2174_;
goto v___jp_2160_;
}
else
{
size_t v___x_2176_; lean_object* v___x_2177_; 
v___x_2176_ = lean_usize_of_nat(v___x_2173_);
v___x_2177_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(v___x_2140_, v___x_2139_, v___x_2176_, v___x_2174_);
lean_dec_ref(v___x_2140_);
v___y_2161_ = v___x_2177_;
goto v___jp_2160_;
}
v___jp_2141_:
{
lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2143_ = lean_array_to_list(v___y_2142_);
v___x_2144_ = l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1(v___x_2143_);
v___x_2145_ = lean_array_mk(v___x_2144_);
v___x_2146_ = lean_array_get_size(v___x_2145_);
v___x_2147_ = l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(v___x_2145_, v___x_2134_, v___x_2146_);
lean_dec_ref(v___x_2145_);
return v___x_2147_;
}
v___jp_2148_:
{
lean_object* v___x_2153_; 
v___x_2153_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_);
lean_dec(v___y_2152_);
lean_dec(v___y_2149_);
v___y_2142_ = v___x_2153_;
goto v___jp_2141_;
}
v___jp_2154_:
{
uint8_t v___x_2159_; 
v___x_2159_ = lean_nat_dec_le(v___y_2158_, v___y_2157_);
if (v___x_2159_ == 0)
{
lean_dec(v___y_2157_);
lean_inc(v___y_2158_);
v___y_2149_ = v___y_2155_;
v___y_2150_ = v___y_2156_;
v___y_2151_ = v___y_2158_;
v___y_2152_ = v___y_2158_;
goto v___jp_2148_;
}
else
{
v___y_2149_ = v___y_2155_;
v___y_2150_ = v___y_2156_;
v___y_2151_ = v___y_2158_;
v___y_2152_ = v___y_2157_;
goto v___jp_2148_;
}
}
v___jp_2160_:
{
lean_object* v___x_2162_; uint8_t v___x_2163_; 
v___x_2162_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_2163_ = l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(v___y_2161_, v___x_2162_);
if (v___x_2163_ == 0)
{
lean_object* v___x_2164_; uint8_t v___x_2165_; 
lean_del_object(v___x_2131_);
v___x_2164_ = lean_array_get_size(v___y_2161_);
v___x_2165_ = lean_nat_dec_eq(v___x_2164_, v___x_2134_);
if (v___x_2165_ == 0)
{
lean_object* v___x_2166_; lean_object* v___x_2167_; uint8_t v___x_2168_; 
v___x_2166_ = lean_unsigned_to_nat(1u);
v___x_2167_ = lean_nat_sub(v___x_2164_, v___x_2166_);
v___x_2168_ = lean_nat_dec_le(v___x_2134_, v___x_2167_);
if (v___x_2168_ == 0)
{
lean_inc(v___x_2167_);
v___y_2155_ = v___x_2164_;
v___y_2156_ = v___y_2161_;
v___y_2157_ = v___x_2167_;
v___y_2158_ = v___x_2167_;
goto v___jp_2154_;
}
else
{
v___y_2155_ = v___x_2164_;
v___y_2156_ = v___y_2161_;
v___y_2157_ = v___x_2167_;
v___y_2158_ = v___x_2134_;
goto v___jp_2154_;
}
}
else
{
v___y_2142_ = v___y_2161_;
goto v___jp_2141_;
}
}
else
{
lean_object* v___x_2169_; lean_object* v___x_2171_; 
lean_dec_ref(v___y_2161_);
v___x_2169_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__2));
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 0, v___x_2169_);
v___x_2171_ = v___x_2131_;
goto v_reusejp_2170_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2169_);
v___x_2171_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2170_;
}
v_reusejp_2170_:
{
return v___x_2171_;
}
}
}
}
}
else
{
lean_object* v___x_2179_; lean_object* v___x_2180_; 
lean_dec(v___x_2128_);
v___x_2179_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_2180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2179_);
return v___x_2180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___boxed(lean_object* v_a_2181_){
_start:
{
lean_object* v_res_2182_; 
v_res_2182_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv();
return v_res_2182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4(lean_object* v_n_2183_, lean_object* v_as_2184_, lean_object* v_lo_2185_, lean_object* v_hi_2186_, lean_object* v_w_2187_, lean_object* v_hlo_2188_, lean_object* v_hhi_2189_){
_start:
{
lean_object* v___x_2190_; 
v___x_2190_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2183_, v_as_2184_, v_lo_2185_, v_hi_2186_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___boxed(lean_object* v_n_2191_, lean_object* v_as_2192_, lean_object* v_lo_2193_, lean_object* v_hi_2194_, lean_object* v_w_2195_, lean_object* v_hlo_2196_, lean_object* v_hhi_2197_){
_start:
{
lean_object* v_res_2198_; 
v_res_2198_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4(v_n_2191_, v_as_2192_, v_lo_2193_, v_hi_2194_, v_w_2195_, v_hlo_2196_, v_hhi_2197_);
lean_dec(v_hi_2194_);
lean_dec(v_n_2191_);
return v_res_2198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6(lean_object* v_n_2199_, lean_object* v_lo_2200_, lean_object* v_hi_2201_, lean_object* v_hhi_2202_, lean_object* v_pivot_2203_, lean_object* v_as_2204_, lean_object* v_i_2205_, lean_object* v_k_2206_, lean_object* v_ilo_2207_, lean_object* v_ik_2208_, lean_object* v_w_2209_){
_start:
{
lean_object* v___x_2210_; 
v___x_2210_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2201_, v_pivot_2203_, v_as_2204_, v_i_2205_, v_k_2206_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___boxed(lean_object* v_n_2211_, lean_object* v_lo_2212_, lean_object* v_hi_2213_, lean_object* v_hhi_2214_, lean_object* v_pivot_2215_, lean_object* v_as_2216_, lean_object* v_i_2217_, lean_object* v_k_2218_, lean_object* v_ilo_2219_, lean_object* v_ik_2220_, lean_object* v_w_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6(v_n_2211_, v_lo_2212_, v_hi_2213_, v_hhi_2214_, v_pivot_2215_, v_as_2216_, v_i_2217_, v_k_2218_, v_ilo_2219_, v_ik_2220_, v_w_2221_);
lean_dec_ref(v_pivot_2215_);
lean_dec(v_hi_2213_);
lean_dec(v_lo_2212_);
lean_dec(v_n_2211_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(lean_object* v_url_2223_){
_start:
{
uint32_t v___y_2225_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2236_ = lean_unsigned_to_nat(0u);
v___x_2237_ = lean_string_utf8_byte_size(v_url_2223_);
lean_inc_ref(v_url_2223_);
v___x_2238_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2238_, 0, v_url_2223_);
lean_ctor_set(v___x_2238_, 1, v___x_2236_);
lean_ctor_set(v___x_2238_, 2, v___x_2237_);
v___x_2239_ = l_String_Slice_Pos_prev_x3f(v___x_2238_, v___x_2237_);
if (lean_obj_tag(v___x_2239_) == 0)
{
lean_dec_ref_known(v___x_2238_, 3);
goto v___jp_2234_;
}
else
{
lean_object* v_val_2240_; lean_object* v___x_2241_; 
v_val_2240_ = lean_ctor_get(v___x_2239_, 0);
lean_inc(v_val_2240_);
lean_dec_ref_known(v___x_2239_, 1);
v___x_2241_ = l_String_Slice_Pos_get_x3f(v___x_2238_, v_val_2240_);
lean_dec(v_val_2240_);
lean_dec_ref_known(v___x_2238_, 3);
if (lean_obj_tag(v___x_2241_) == 0)
{
goto v___jp_2234_;
}
else
{
lean_object* v_val_2242_; uint32_t v___x_2243_; 
v_val_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_val_2242_);
lean_dec_ref_known(v___x_2241_, 1);
v___x_2243_ = lean_unbox_uint32(v_val_2242_);
lean_dec(v_val_2242_);
v___y_2225_ = v___x_2243_;
goto v___jp_2224_;
}
}
v___jp_2224_:
{
uint32_t v___x_2226_; uint8_t v___x_2227_; 
v___x_2226_ = 47;
v___x_2227_ = lean_uint32_dec_eq(v___y_2225_, v___x_2226_);
if (v___x_2227_ == 0)
{
return v_url_2223_;
}
else
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; 
v___x_2228_ = lean_unsigned_to_nat(1u);
v___x_2229_ = lean_unsigned_to_nat(0u);
v___x_2230_ = lean_string_utf8_byte_size(v_url_2223_);
lean_inc_ref(v_url_2223_);
v___x_2231_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2231_, 0, v_url_2223_);
lean_ctor_set(v___x_2231_, 1, v___x_2229_);
lean_ctor_set(v___x_2231_, 2, v___x_2230_);
v___x_2232_ = l_String_Slice_Pos_prevn(v___x_2231_, v___x_2230_, v___x_2228_);
lean_dec_ref_known(v___x_2231_, 3);
v___x_2233_ = lean_string_utf8_extract_fast(v_url_2223_, v___x_2229_, v___x_2232_);
lean_dec(v___x_2232_);
lean_dec_ref(v_url_2223_);
return v___x_2233_;
}
}
v___jp_2234_:
{
uint32_t v___x_2235_; 
v___x_2235_ = 65;
v___y_2225_ = v___x_2235_;
goto v___jp_2224_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(lean_object* v_x_2244_, lean_object* v_x_2245_){
_start:
{
if (lean_obj_tag(v_x_2244_) == 0)
{
if (lean_obj_tag(v_x_2245_) == 0)
{
uint8_t v___x_2246_; 
v___x_2246_ = 1;
return v___x_2246_;
}
else
{
uint8_t v___x_2247_; 
v___x_2247_ = 0;
return v___x_2247_;
}
}
else
{
if (lean_obj_tag(v_x_2245_) == 0)
{
uint8_t v___x_2248_; 
v___x_2248_ = 0;
return v___x_2248_;
}
else
{
lean_object* v_val_2249_; lean_object* v_val_2250_; uint8_t v___x_2251_; 
v_val_2249_ = lean_ctor_get(v_x_2244_, 0);
v_val_2250_ = lean_ctor_get(v_x_2245_, 0);
v___x_2251_ = lean_string_dec_eq(v_val_2249_, v_val_2250_);
return v___x_2251_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1___boxed(lean_object* v_x_2252_, lean_object* v_x_2253_){
_start:
{
uint8_t v_res_2254_; lean_object* v_r_2255_; 
v_res_2254_ = l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(v_x_2252_, v_x_2253_);
lean_dec(v_x_2253_);
lean_dec(v_x_2252_);
v_r_2255_ = lean_box(v_res_2254_);
return v_r_2255_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(lean_object* v_v_2256_){
_start:
{
lean_object* v___x_2258_; 
v___x_2258_ = lean_io_getenv(v_v_2256_);
if (lean_obj_tag(v___x_2258_) == 0)
{
return v___x_2258_;
}
else
{
lean_object* v_val_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2277_; 
v_val_2259_ = lean_ctor_get(v___x_2258_, 0);
v_isSharedCheck_2277_ = !lean_is_exclusive(v___x_2258_);
if (v_isSharedCheck_2277_ == 0)
{
v___x_2261_ = v___x_2258_;
v_isShared_2262_ = v_isSharedCheck_2277_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_val_2259_);
lean_dec(v___x_2258_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2277_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v_str_2267_; lean_object* v_startInclusive_2268_; lean_object* v_endExclusive_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; uint8_t v___x_2272_; 
v___x_2263_ = lean_unsigned_to_nat(0u);
v___x_2264_ = lean_string_utf8_byte_size(v_val_2259_);
v___x_2265_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2265_, 0, v_val_2259_);
lean_ctor_set(v___x_2265_, 1, v___x_2263_);
lean_ctor_set(v___x_2265_, 2, v___x_2264_);
v___x_2266_ = l_String_Slice_trimAscii(v___x_2265_);
v_str_2267_ = lean_ctor_get(v___x_2266_, 0);
lean_inc_ref(v_str_2267_);
v_startInclusive_2268_ = lean_ctor_get(v___x_2266_, 1);
lean_inc(v_startInclusive_2268_);
v_endExclusive_2269_ = lean_ctor_get(v___x_2266_, 2);
lean_inc(v_endExclusive_2269_);
lean_dec_ref(v___x_2266_);
v___x_2270_ = lean_string_utf8_extract_fast(v_str_2267_, v_startInclusive_2268_, v_endExclusive_2269_);
lean_dec(v_endExclusive_2269_);
lean_dec(v_startInclusive_2268_);
lean_dec_ref(v_str_2267_);
v___x_2271_ = lean_string_utf8_byte_size(v___x_2270_);
v___x_2272_ = lean_nat_dec_eq(v___x_2271_, v___x_2263_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2274_; 
if (v_isShared_2262_ == 0)
{
lean_ctor_set(v___x_2261_, 0, v___x_2270_);
v___x_2274_ = v___x_2261_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v___x_2270_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
else
{
lean_object* v___x_2276_; 
lean_dec_ref(v___x_2270_);
lean_del_object(v___x_2261_);
v___x_2276_ = lean_box(0);
return v___x_2276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0___boxed(lean_object* v_v_2278_, lean_object* v___y_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v_v_2278_);
lean_dec_ref(v_v_2278_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(lean_object* v_s_2281_, lean_object* v_pos_2282_){
_start:
{
lean_object* v_str_2283_; lean_object* v_startInclusive_2284_; lean_object* v_endExclusive_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; uint8_t v_decide_2289_; 
v_str_2283_ = lean_ctor_get(v_s_2281_, 0);
v_startInclusive_2284_ = lean_ctor_get(v_s_2281_, 1);
v_endExclusive_2285_ = lean_ctor_get(v_s_2281_, 2);
v___x_2286_ = lean_nat_add(v_startInclusive_2284_, v_pos_2282_);
v___x_2287_ = lean_unsigned_to_nat(0u);
v___x_2288_ = lean_nat_sub(v_endExclusive_2285_, v___x_2286_);
v_decide_2289_ = lean_nat_dec_eq(v___x_2287_, v___x_2288_);
lean_dec(v___x_2288_);
if (v_decide_2289_ == 0)
{
uint32_t v___x_2290_; uint32_t v___x_2291_; uint8_t v___x_2292_; 
v___x_2290_ = lean_string_utf8_get_fast(v_str_2283_, v___x_2286_);
v___x_2291_ = 48;
v___x_2292_ = lean_uint32_dec_le(v___x_2291_, v___x_2290_);
if (v___x_2292_ == 0)
{
lean_dec(v___x_2286_);
return v_pos_2282_;
}
else
{
uint32_t v___x_2293_; uint8_t v___x_2294_; 
v___x_2293_ = 57;
v___x_2294_ = lean_uint32_dec_le(v___x_2290_, v___x_2293_);
if (v___x_2294_ == 0)
{
lean_dec(v___x_2286_);
return v_pos_2282_;
}
else
{
lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; uint8_t v___x_2300_; 
v___x_2295_ = lean_string_utf8_next_fast(v_str_2283_, v___x_2286_);
v___x_2296_ = lean_nat_sub(v___x_2295_, v___x_2286_);
lean_dec(v___x_2286_);
v___x_2297_ = lean_nat_add(v_pos_2282_, v___x_2296_);
lean_dec(v___x_2296_);
v___x_2298_ = lean_unsigned_to_nat(1u);
v___x_2299_ = lean_nat_add(v_pos_2282_, v___x_2298_);
v___x_2300_ = lean_nat_dec_le(v___x_2299_, v___x_2297_);
lean_dec(v___x_2299_);
if (v___x_2300_ == 0)
{
lean_dec(v___x_2297_);
return v_pos_2282_;
}
else
{
lean_dec(v_pos_2282_);
v_pos_2282_ = v___x_2297_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_2286_);
return v_pos_2282_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0___boxed(lean_object* v_s_2302_, lean_object* v_pos_2303_){
_start:
{
lean_object* v_res_2304_; 
v_res_2304_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(v_s_2302_, v_pos_2303_);
lean_dec_ref(v_s_2302_);
return v_res_2304_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(lean_object* v_get_2308_, lean_object* v_name_2309_, lean_object* v_what_2310_, lean_object* v_most_2311_, lean_object* v_default_2312_){
_start:
{
lean_object* v___x_2314_; 
lean_inc_ref(v_name_2309_);
v___x_2314_ = lean_apply_2(v_get_2308_, v_name_2309_, lean_box(0));
if (lean_obj_tag(v___x_2314_) == 1)
{
lean_object* v_val_2315_; lean_object* v___x_2317_; uint8_t v_isShared_2318_; uint8_t v_isSharedCheck_2349_; 
lean_dec(v_default_2312_);
v_val_2315_ = lean_ctor_get(v___x_2314_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v___x_2314_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2317_ = v___x_2314_;
v_isShared_2318_ = v_isSharedCheck_2349_;
goto v_resetjp_2316_;
}
else
{
lean_inc(v_val_2315_);
lean_dec(v___x_2314_);
v___x_2317_ = lean_box(0);
v_isShared_2318_ = v_isSharedCheck_2349_;
goto v_resetjp_2316_;
}
v_resetjp_2316_:
{
lean_object* v___y_2337_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v_decide_2346_; 
v___x_2342_ = lean_unsigned_to_nat(0u);
v___x_2343_ = lean_string_utf8_byte_size(v_val_2315_);
lean_inc(v_val_2315_);
v___x_2344_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2344_, 0, v_val_2315_);
lean_ctor_set(v___x_2344_, 1, v___x_2342_);
lean_ctor_set(v___x_2344_, 2, v___x_2343_);
v___x_2345_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(v___x_2344_, v___x_2342_);
v_decide_2346_ = lean_nat_dec_eq(v___x_2345_, v___x_2343_);
lean_dec(v___x_2345_);
if (v_decide_2346_ == 0)
{
lean_dec_ref_known(v___x_2344_, 3);
v___y_2337_ = v___x_2342_;
goto v___jp_2336_;
}
else
{
lean_object* v___x_2347_; 
v___x_2347_ = l_String_Slice_toNat_x3f(v___x_2344_);
lean_dec_ref_known(v___x_2344_, 3);
if (lean_obj_tag(v___x_2347_) == 0)
{
v___y_2337_ = v___x_2342_;
goto v___jp_2336_;
}
else
{
lean_object* v_val_2348_; 
v_val_2348_ = lean_ctor_get(v___x_2347_, 0);
lean_inc(v_val_2348_);
lean_dec_ref_known(v___x_2347_, 1);
v___y_2337_ = v_val_2348_;
goto v___jp_2336_;
}
}
v___jp_2319_:
{
lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2334_; 
v___x_2320_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2321_ = lean_string_append(v___x_2320_, v_name_2309_);
lean_dec_ref(v_name_2309_);
v___x_2322_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__0));
v___x_2323_ = lean_string_append(v___x_2321_, v___x_2322_);
v___x_2324_ = lean_string_append(v___x_2323_, v_what_2310_);
v___x_2325_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__1));
v___x_2326_ = lean_string_append(v___x_2324_, v___x_2325_);
v___x_2327_ = l_Nat_reprFast(v_most_2311_);
v___x_2328_ = lean_string_append(v___x_2326_, v___x_2327_);
lean_dec_ref(v___x_2327_);
v___x_2329_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__2));
v___x_2330_ = lean_string_append(v___x_2328_, v___x_2329_);
v___x_2331_ = lean_string_append(v___x_2330_, v_val_2315_);
lean_dec(v_val_2315_);
v___x_2332_ = lean_string_append(v___x_2331_, v___x_2320_);
if (v_isShared_2318_ == 0)
{
lean_ctor_set(v___x_2317_, 0, v___x_2332_);
v___x_2334_ = v___x_2317_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v___x_2332_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
return v___x_2334_;
}
}
v___jp_2336_:
{
lean_object* v___x_2338_; uint8_t v___x_2339_; 
v___x_2338_ = lean_unsigned_to_nat(0u);
v___x_2339_ = lean_nat_dec_lt(v___x_2338_, v___y_2337_);
if (v___x_2339_ == 0)
{
lean_dec(v___y_2337_);
goto v___jp_2319_;
}
else
{
uint8_t v___x_2340_; 
v___x_2340_ = lean_nat_dec_le(v___y_2337_, v_most_2311_);
if (v___x_2340_ == 0)
{
lean_dec(v___y_2337_);
goto v___jp_2319_;
}
else
{
lean_object* v___x_2341_; 
lean_del_object(v___x_2317_);
lean_dec(v_val_2315_);
lean_dec(v_most_2311_);
lean_dec_ref(v_name_2309_);
v___x_2341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2341_, 0, v___y_2337_);
return v___x_2341_;
}
}
}
}
}
else
{
lean_object* v___x_2350_; 
lean_dec(v___x_2314_);
lean_dec(v_most_2311_);
lean_dec_ref(v_name_2309_);
v___x_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2350_, 0, v_default_2312_);
return v___x_2350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___boxed(lean_object* v_get_2351_, lean_object* v_name_2352_, lean_object* v_what_2353_, lean_object* v_most_2354_, lean_object* v_default_2355_, lean_object* v___y_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(v_get_2351_, v_name_2352_, v_what_2353_, v_most_2354_, v_default_2355_);
lean_dec_ref(v_what_2353_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(lean_object* v___f_2359_, lean_object* v_name_2360_, lean_object* v___y_2361_){
_start:
{
lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
v___x_2363_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___closed__0));
v___x_2364_ = lean_unsigned_to_nat(21600u);
v___x_2365_ = lean_apply_5(v___f_2359_, v_name_2360_, v___x_2363_, v___x_2364_, v___y_2361_, lean_box(0));
return v___x_2365_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___boxed(lean_object* v___f_2366_, lean_object* v_name_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_){
_start:
{
lean_object* v_res_2370_; 
v_res_2370_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2366_, v_name_2367_, v___y_2368_);
return v_res_2370_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(lean_object* v_a_2371_, lean_object* v_x_2372_){
_start:
{
if (lean_obj_tag(v_x_2372_) == 0)
{
uint8_t v___x_2373_; 
v___x_2373_ = 0;
return v___x_2373_;
}
else
{
lean_object* v_head_2374_; lean_object* v_tail_2375_; uint8_t v___x_2376_; 
v_head_2374_ = lean_ctor_get(v_x_2372_, 0);
v_tail_2375_ = lean_ctor_get(v_x_2372_, 1);
v___x_2376_ = lean_string_dec_eq(v_a_2371_, v_head_2374_);
if (v___x_2376_ == 0)
{
v_x_2372_ = v_tail_2375_;
goto _start;
}
else
{
return v___x_2376_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2___boxed(lean_object* v_a_2378_, lean_object* v_x_2379_){
_start:
{
uint8_t v_res_2380_; lean_object* v_r_2381_; 
v_res_2380_ = l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(v_a_2378_, v_x_2379_);
lean_dec(v_x_2379_);
lean_dec_ref(v_a_2378_);
v_r_2381_ = lean_box(v_res_2380_);
return v_r_2381_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(uint8_t v___x_2382_, lean_object* v_a_2383_, lean_object* v_a_2384_){
_start:
{
if (lean_obj_tag(v_a_2383_) == 0)
{
lean_object* v___x_2385_; 
v___x_2385_ = l_List_reverse___redArg(v_a_2384_);
return v___x_2385_;
}
else
{
lean_object* v_head_2386_; lean_object* v_tail_2387_; lean_object* v___x_2389_; uint8_t v_isShared_2390_; uint8_t v_isSharedCheck_2400_; 
v_head_2386_ = lean_ctor_get(v_a_2383_, 0);
v_tail_2387_ = lean_ctor_get(v_a_2383_, 1);
v_isSharedCheck_2400_ = !lean_is_exclusive(v_a_2383_);
if (v_isSharedCheck_2400_ == 0)
{
v___x_2389_ = v_a_2383_;
v_isShared_2390_ = v_isSharedCheck_2400_;
goto v_resetjp_2388_;
}
else
{
lean_inc(v_tail_2387_);
lean_inc(v_head_2386_);
lean_dec(v_a_2383_);
v___x_2389_ = lean_box(0);
v_isShared_2390_ = v_isSharedCheck_2400_;
goto v_resetjp_2388_;
}
v_resetjp_2388_:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; uint8_t v___x_2393_; 
v___x_2391_ = lean_string_utf8_byte_size(v_head_2386_);
v___x_2392_ = lean_unsigned_to_nat(0u);
v___x_2393_ = lean_nat_dec_eq(v___x_2391_, v___x_2392_);
if (v___x_2393_ == 0)
{
if (v___x_2382_ == 0)
{
lean_del_object(v___x_2389_);
lean_dec(v_head_2386_);
v_a_2383_ = v_tail_2387_;
goto _start;
}
else
{
lean_object* v___x_2396_; 
if (v_isShared_2390_ == 0)
{
lean_ctor_set(v___x_2389_, 1, v_a_2384_);
v___x_2396_ = v___x_2389_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2398_; 
v_reuseFailAlloc_2398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2398_, 0, v_head_2386_);
lean_ctor_set(v_reuseFailAlloc_2398_, 1, v_a_2384_);
v___x_2396_ = v_reuseFailAlloc_2398_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
v_a_2383_ = v_tail_2387_;
v_a_2384_ = v___x_2396_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_2389_);
lean_dec(v_head_2386_);
v_a_2383_ = v_tail_2387_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4___boxed(lean_object* v___x_2401_, lean_object* v_a_2402_, lean_object* v_a_2403_){
_start:
{
uint8_t v___x_9521__boxed_2404_; lean_object* v_res_2405_; 
v___x_9521__boxed_2404_ = lean_unbox(v___x_2401_);
v_res_2405_ = l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(v___x_9521__boxed_2404_, v_a_2402_, v_a_2403_);
return v_res_2405_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__3(lean_object* v_a_2406_, lean_object* v_a_2407_){
_start:
{
if (lean_obj_tag(v_a_2406_) == 0)
{
lean_object* v___x_2408_; 
v___x_2408_ = l_List_reverse___redArg(v_a_2407_);
return v___x_2408_;
}
else
{
lean_object* v_head_2409_; lean_object* v_tail_2410_; lean_object* v___x_2412_; uint8_t v_isShared_2413_; uint8_t v_isSharedCheck_2426_; 
v_head_2409_ = lean_ctor_get(v_a_2406_, 0);
v_tail_2410_ = lean_ctor_get(v_a_2406_, 1);
v_isSharedCheck_2426_ = !lean_is_exclusive(v_a_2406_);
if (v_isSharedCheck_2426_ == 0)
{
v___x_2412_ = v_a_2406_;
v_isShared_2413_ = v_isSharedCheck_2426_;
goto v_resetjp_2411_;
}
else
{
lean_inc(v_tail_2410_);
lean_inc(v_head_2409_);
lean_dec(v_a_2406_);
v___x_2412_ = lean_box(0);
v_isShared_2413_ = v_isSharedCheck_2426_;
goto v_resetjp_2411_;
}
v_resetjp_2411_:
{
lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v_str_2418_; lean_object* v_startInclusive_2419_; lean_object* v_endExclusive_2420_; lean_object* v___x_2421_; lean_object* v___x_2423_; 
v___x_2414_ = lean_unsigned_to_nat(0u);
v___x_2415_ = lean_string_utf8_byte_size(v_head_2409_);
v___x_2416_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2416_, 0, v_head_2409_);
lean_ctor_set(v___x_2416_, 1, v___x_2414_);
lean_ctor_set(v___x_2416_, 2, v___x_2415_);
v___x_2417_ = l_String_Slice_trimAscii(v___x_2416_);
v_str_2418_ = lean_ctor_get(v___x_2417_, 0);
lean_inc_ref(v_str_2418_);
v_startInclusive_2419_ = lean_ctor_get(v___x_2417_, 1);
lean_inc(v_startInclusive_2419_);
v_endExclusive_2420_ = lean_ctor_get(v___x_2417_, 2);
lean_inc(v_endExclusive_2420_);
lean_dec_ref(v___x_2417_);
v___x_2421_ = lean_string_utf8_extract_fast(v_str_2418_, v_startInclusive_2419_, v_endExclusive_2420_);
lean_dec(v_endExclusive_2420_);
lean_dec(v_startInclusive_2419_);
lean_dec_ref(v_str_2418_);
if (v_isShared_2413_ == 0)
{
lean_ctor_set(v___x_2412_, 1, v_a_2407_);
lean_ctor_set(v___x_2412_, 0, v___x_2421_);
v___x_2423_ = v___x_2412_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v___x_2421_);
lean_ctor_set(v_reuseFailAlloc_2425_, 1, v_a_2407_);
v___x_2423_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
v_a_2406_ = v_tail_2410_;
v_a_2407_ = v___x_2423_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec(){
_start:
{
lean_object* v___y_2480_; lean_object* v___y_2487_; lean_object* v___y_2488_; uint8_t v___y_2489_; lean_object* v___y_2490_; lean_object* v___y_2491_; lean_object* v___y_2492_; lean_object* v___y_2493_; lean_object* v___y_2494_; lean_object* v___y_2495_; lean_object* v___y_2496_; uint8_t v___y_2497_; lean_object* v___y_2498_; lean_object* v___y_2499_; lean_object* v___y_2500_; lean_object* v___y_2501_; lean_object* v___y_2502_; lean_object* v___y_2503_; lean_object* v___y_2504_; lean_object* v___y_2505_; lean_object* v___y_2506_; lean_object* v___y_2507_; lean_object* v___y_2508_; lean_object* v___y_2509_; lean_object* v___y_2516_; lean_object* v___y_2517_; uint8_t v___y_2518_; lean_object* v___y_2519_; lean_object* v___y_2520_; lean_object* v___y_2521_; lean_object* v___y_2522_; lean_object* v___y_2523_; lean_object* v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2526_; uint8_t v___y_2527_; lean_object* v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2530_; lean_object* v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2533_; lean_object* v___y_2534_; lean_object* v___y_2535_; lean_object* v___y_2536_; lean_object* v___y_2537_; lean_object* v___y_2538_; lean_object* v___y_2549_; lean_object* v___y_2550_; uint8_t v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2556_; lean_object* v___y_2557_; lean_object* v___y_2558_; lean_object* v___y_2559_; uint8_t v___y_2560_; lean_object* v___y_2561_; lean_object* v___y_2562_; lean_object* v___y_2563_; lean_object* v___y_2564_; lean_object* v___y_2565_; lean_object* v___y_2566_; lean_object* v___y_2567_; lean_object* v___y_2568_; lean_object* v___y_2569_; lean_object* v___y_2570_; lean_object* v___y_2571_; lean_object* v___y_2572_; lean_object* v___y_2575_; lean_object* v___y_2576_; lean_object* v___y_2577_; uint8_t v___y_2578_; lean_object* v___y_2579_; lean_object* v___y_2580_; lean_object* v___y_2581_; lean_object* v___y_2582_; lean_object* v___y_2583_; lean_object* v___y_2584_; lean_object* v___y_2585_; lean_object* v___y_2586_; uint8_t v___y_2587_; lean_object* v___y_2588_; lean_object* v___y_2589_; lean_object* v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2596_; lean_object* v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2609_; lean_object* v___y_2610_; lean_object* v___y_2611_; lean_object* v___y_2612_; uint8_t v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; lean_object* v___y_2617_; lean_object* v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; uint8_t v___y_2622_; lean_object* v___y_2623_; lean_object* v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v___y_2630_; lean_object* v___y_2631_; lean_object* v___y_2632_; lean_object* v___y_2643_; lean_object* v___y_2644_; lean_object* v___y_2645_; lean_object* v___y_2646_; lean_object* v___y_2647_; uint8_t v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; lean_object* v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2655_; uint8_t v___y_2656_; lean_object* v___y_2657_; lean_object* v___y_2658_; lean_object* v___y_2659_; lean_object* v___y_2660_; lean_object* v___y_2661_; lean_object* v___y_2662_; lean_object* v___y_2663_; lean_object* v___y_2664_; lean_object* v___y_2665_; lean_object* v___y_2666_; lean_object* v___y_2677_; lean_object* v___y_2678_; lean_object* v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; uint8_t v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; lean_object* v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; uint8_t v___y_2690_; lean_object* v___y_2691_; lean_object* v___y_2692_; lean_object* v___y_2693_; lean_object* v___y_2694_; lean_object* v___y_2695_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___y_2699_; lean_object* v___y_2700_; lean_object* v___y_2711_; lean_object* v___y_2712_; lean_object* v___y_2713_; lean_object* v___y_2714_; lean_object* v___y_2715_; uint8_t v___y_2716_; lean_object* v___y_2717_; lean_object* v___y_2718_; lean_object* v___y_2719_; lean_object* v___y_2720_; lean_object* v___y_2721_; lean_object* v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; uint8_t v___y_2725_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2728_; lean_object* v___y_2729_; lean_object* v___y_2730_; lean_object* v___y_2731_; lean_object* v___y_2732_; lean_object* v___y_2733_; lean_object* v___y_2734_; lean_object* v___y_2745_; lean_object* v___y_2746_; lean_object* v___y_2747_; lean_object* v___y_2748_; uint8_t v___y_2749_; lean_object* v___y_2750_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; lean_object* v___y_2755_; lean_object* v___y_2756_; lean_object* v___y_2757_; lean_object* v___y_2758_; uint8_t v___y_2759_; lean_object* v___y_2760_; lean_object* v___y_2761_; lean_object* v___y_2762_; lean_object* v___y_2763_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v___y_2768_; lean_object* v___y_2772_; lean_object* v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; lean_object* v___y_2776_; uint8_t v___y_2777_; lean_object* v___y_2778_; lean_object* v___y_2779_; lean_object* v___y_2780_; lean_object* v___y_2781_; lean_object* v___y_2782_; lean_object* v___y_2783_; lean_object* v___y_2784_; lean_object* v___y_2785_; uint8_t v___y_2786_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2789_; lean_object* v___y_2790_; lean_object* v___y_2791_; lean_object* v___y_2792_; lean_object* v___y_2793_; lean_object* v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; uint8_t v___y_2804_; lean_object* v___y_2805_; lean_object* v___y_2806_; lean_object* v___y_2807_; lean_object* v___y_2808_; lean_object* v___y_2809_; lean_object* v___y_2810_; lean_object* v___y_2811_; lean_object* v___y_2812_; uint8_t v___y_2813_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2826_; lean_object* v___y_2827_; lean_object* v___y_2828_; lean_object* v___y_2829_; lean_object* v___y_2830_; uint8_t v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_2834_; lean_object* v___y_2835_; lean_object* v___y_2836_; lean_object* v___y_2837_; lean_object* v___y_2838_; lean_object* v___y_2839_; lean_object* v___y_2840_; uint8_t v___y_2841_; lean_object* v___y_2842_; lean_object* v___y_2843_; lean_object* v___y_2844_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v___y_2847_; lean_object* v___y_2848_; lean_object* v___y_2849_; lean_object* v_get_2859_; uint8_t v___y_2861_; lean_object* v___y_2862_; lean_object* v___y_2863_; uint8_t v___y_2864_; lean_object* v___y_2865_; lean_object* v___y_2866_; lean_object* v___y_2867_; lean_object* v___y_2868_; lean_object* v_largeModules_2869_; lean_object* v___y_2903_; uint8_t v___y_2904_; lean_object* v___y_2905_; uint8_t v___y_2906_; lean_object* v___y_2907_; lean_object* v___y_2908_; lean_object* v___y_2909_; lean_object* v___y_2910_; lean_object* v___f_2943_; uint8_t v___y_2945_; lean_object* v___y_2946_; uint8_t v_fallback_2947_; uint8_t v___y_2991_; lean_object* v___y_2992_; uint8_t v___y_2995_; lean_object* v___y_2996_; uint8_t v___y_3017_; lean_object* v___y_3018_; uint8_t v_lazy_3026_; lean_object* v___x_3038_; lean_object* v___x_3039_; 
v_get_2859_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3));
v___f_2943_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__29));
v___x_3038_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41));
v___x_3039_ = lean_io_getenv(v___x_3038_);
if (lean_obj_tag(v___x_3039_) == 0)
{
uint8_t v___x_3040_; 
v___x_3040_ = 0;
v_lazy_3026_ = v___x_3040_;
goto v___jp_3025_;
}
else
{
lean_object* v_val_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3063_; 
v_val_3041_ = lean_ctor_get(v___x_3039_, 0);
v_isSharedCheck_3063_ = !lean_is_exclusive(v___x_3039_);
if (v_isSharedCheck_3063_ == 0)
{
v___x_3043_ = v___x_3039_;
v_isShared_3044_ = v_isSharedCheck_3063_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_val_3041_);
lean_dec(v___x_3039_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3063_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v_str_3049_; lean_object* v_startInclusive_3050_; lean_object* v_endExclusive_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; 
v___x_3045_ = lean_unsigned_to_nat(0u);
v___x_3046_ = lean_string_utf8_byte_size(v_val_3041_);
lean_inc(v_val_3041_);
v___x_3047_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3047_, 0, v_val_3041_);
lean_ctor_set(v___x_3047_, 1, v___x_3045_);
lean_ctor_set(v___x_3047_, 2, v___x_3046_);
v___x_3048_ = l_String_Slice_trimAscii(v___x_3047_);
v_str_3049_ = lean_ctor_get(v___x_3048_, 0);
lean_inc_ref(v_str_3049_);
v_startInclusive_3050_ = lean_ctor_get(v___x_3048_, 1);
lean_inc(v_startInclusive_3050_);
v_endExclusive_3051_ = lean_ctor_get(v___x_3048_, 2);
lean_inc(v_endExclusive_3051_);
lean_dec_ref(v___x_3048_);
v___x_3052_ = lean_string_utf8_extract_fast(v_str_3049_, v_startInclusive_3050_, v_endExclusive_3051_);
lean_dec(v_endExclusive_3051_);
lean_dec(v_startInclusive_3050_);
lean_dec_ref(v_str_3049_);
v___x_3053_ = l_Lake_envToBool_x3f(v___x_3052_);
if (lean_obj_tag(v___x_3053_) == 1)
{
lean_object* v_val_3054_; uint8_t v___x_3055_; 
lean_del_object(v___x_3043_);
lean_dec(v_val_3041_);
v_val_3054_ = lean_ctor_get(v___x_3053_, 0);
lean_inc(v_val_3054_);
lean_dec_ref_known(v___x_3053_, 1);
v___x_3055_ = lean_unbox(v_val_3054_);
lean_dec(v_val_3054_);
v_lazy_3026_ = v___x_3055_;
goto v___jp_3025_;
}
else
{
lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3061_; 
lean_dec(v___x_3053_);
v___x_3056_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42));
v___x_3057_ = lean_string_append(v___x_3056_, v_val_3041_);
lean_dec(v_val_3041_);
v___x_3058_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_3059_ = lean_string_append(v___x_3057_, v___x_3058_);
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 0, v___x_3059_);
v___x_3061_ = v___x_3043_;
goto v_reusejp_3060_;
}
else
{
lean_object* v_reuseFailAlloc_3062_; 
v_reuseFailAlloc_3062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3062_, 0, v___x_3059_);
v___x_3061_ = v_reuseFailAlloc_3062_;
goto v_reusejp_3060_;
}
v_reusejp_3060_:
{
return v___x_3061_;
}
}
}
}
v___jp_2479_:
{
lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
v___x_2481_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__0));
v___x_2482_ = lean_string_append(v___x_2481_, v___y_2480_);
lean_dec_ref(v___y_2480_);
v___x_2483_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2484_ = lean_string_append(v___x_2482_, v___x_2483_);
v___x_2485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2484_);
return v___x_2485_;
}
v___jp_2486_:
{
lean_object* v___x_2510_; uint8_t v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; 
v___x_2510_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__2));
v___x_2511_ = l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(v___y_2493_, v___x_2510_);
lean_dec(v___y_2493_);
v___x_2512_ = lean_alloc_ctor(0, 20, 3);
lean_ctor_set(v___x_2512_, 0, v___y_2506_);
lean_ctor_set(v___x_2512_, 1, v___y_2498_);
lean_ctor_set(v___x_2512_, 2, v___y_2495_);
lean_ctor_set(v___x_2512_, 3, v___y_2494_);
lean_ctor_set(v___x_2512_, 4, v___y_2496_);
lean_ctor_set(v___x_2512_, 5, v___y_2487_);
lean_ctor_set(v___x_2512_, 6, v___y_2503_);
lean_ctor_set(v___x_2512_, 7, v___y_2491_);
lean_ctor_set(v___x_2512_, 8, v___y_2490_);
lean_ctor_set(v___x_2512_, 9, v___y_2508_);
lean_ctor_set(v___x_2512_, 10, v___y_2500_);
lean_ctor_set(v___x_2512_, 11, v___y_2492_);
lean_ctor_set(v___x_2512_, 12, v___y_2505_);
lean_ctor_set(v___x_2512_, 13, v___y_2499_);
lean_ctor_set(v___x_2512_, 14, v___y_2504_);
lean_ctor_set(v___x_2512_, 15, v___y_2509_);
lean_ctor_set(v___x_2512_, 16, v___y_2488_);
lean_ctor_set(v___x_2512_, 17, v___y_2502_);
lean_ctor_set(v___x_2512_, 18, v___y_2501_);
lean_ctor_set(v___x_2512_, 19, v___y_2507_);
lean_ctor_set_uint8(v___x_2512_, sizeof(void*)*20, v___y_2489_);
lean_ctor_set_uint8(v___x_2512_, sizeof(void*)*20 + 1, v___x_2511_);
lean_ctor_set_uint8(v___x_2512_, sizeof(void*)*20 + 2, v___y_2497_);
v___x_2513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2512_);
v___x_2514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2514_, 0, v___x_2513_);
return v___x_2514_;
}
v___jp_2515_:
{
if (lean_obj_tag(v___y_2522_) == 0)
{
lean_object* v___x_2539_; 
v___x_2539_ = lean_box(0);
v___y_2487_ = v___y_2516_;
v___y_2488_ = v___y_2517_;
v___y_2489_ = v___y_2518_;
v___y_2490_ = v___y_2519_;
v___y_2491_ = v___y_2520_;
v___y_2492_ = v___y_2521_;
v___y_2493_ = v___y_2523_;
v___y_2494_ = v___y_2524_;
v___y_2495_ = v___y_2525_;
v___y_2496_ = v___y_2526_;
v___y_2497_ = v___y_2527_;
v___y_2498_ = v___y_2528_;
v___y_2499_ = v___y_2538_;
v___y_2500_ = v___y_2529_;
v___y_2501_ = v___y_2532_;
v___y_2502_ = v___y_2531_;
v___y_2503_ = v___y_2530_;
v___y_2504_ = v___y_2534_;
v___y_2505_ = v___y_2533_;
v___y_2506_ = v___y_2535_;
v___y_2507_ = v___y_2536_;
v___y_2508_ = v___y_2537_;
v___y_2509_ = v___x_2539_;
goto v___jp_2486_;
}
else
{
lean_object* v_val_2540_; lean_object* v___x_2542_; uint8_t v_isShared_2543_; uint8_t v_isSharedCheck_2547_; 
v_val_2540_ = lean_ctor_get(v___y_2522_, 0);
v_isSharedCheck_2547_ = !lean_is_exclusive(v___y_2522_);
if (v_isSharedCheck_2547_ == 0)
{
v___x_2542_ = v___y_2522_;
v_isShared_2543_ = v_isSharedCheck_2547_;
goto v_resetjp_2541_;
}
else
{
lean_inc(v_val_2540_);
lean_dec(v___y_2522_);
v___x_2542_ = lean_box(0);
v_isShared_2543_ = v_isSharedCheck_2547_;
goto v_resetjp_2541_;
}
v_resetjp_2541_:
{
lean_object* v___x_2545_; 
if (v_isShared_2543_ == 0)
{
v___x_2545_ = v___x_2542_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2546_; 
v_reuseFailAlloc_2546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2546_, 0, v_val_2540_);
v___x_2545_ = v_reuseFailAlloc_2546_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
v___y_2487_ = v___y_2516_;
v___y_2488_ = v___y_2517_;
v___y_2489_ = v___y_2518_;
v___y_2490_ = v___y_2519_;
v___y_2491_ = v___y_2520_;
v___y_2492_ = v___y_2521_;
v___y_2493_ = v___y_2523_;
v___y_2494_ = v___y_2524_;
v___y_2495_ = v___y_2525_;
v___y_2496_ = v___y_2526_;
v___y_2497_ = v___y_2527_;
v___y_2498_ = v___y_2528_;
v___y_2499_ = v___y_2538_;
v___y_2500_ = v___y_2529_;
v___y_2501_ = v___y_2532_;
v___y_2502_ = v___y_2531_;
v___y_2503_ = v___y_2530_;
v___y_2504_ = v___y_2534_;
v___y_2505_ = v___y_2533_;
v___y_2506_ = v___y_2535_;
v___y_2507_ = v___y_2536_;
v___y_2508_ = v___y_2537_;
v___y_2509_ = v___x_2545_;
goto v___jp_2486_;
}
}
}
}
v___jp_2548_:
{
if (lean_obj_tag(v___y_2569_) == 0)
{
lean_inc_ref(v___y_2553_);
v___y_2516_ = v___y_2549_;
v___y_2517_ = v___y_2550_;
v___y_2518_ = v___y_2551_;
v___y_2519_ = v___y_2552_;
v___y_2520_ = v___y_2554_;
v___y_2521_ = v___y_2572_;
v___y_2522_ = v___y_2555_;
v___y_2523_ = v___y_2556_;
v___y_2524_ = v___y_2557_;
v___y_2525_ = v___y_2558_;
v___y_2526_ = v___y_2559_;
v___y_2527_ = v___y_2560_;
v___y_2528_ = v___y_2561_;
v___y_2529_ = v___y_2562_;
v___y_2530_ = v___y_2565_;
v___y_2531_ = v___y_2564_;
v___y_2532_ = v___y_2563_;
v___y_2533_ = v___y_2567_;
v___y_2534_ = v___y_2566_;
v___y_2535_ = v___y_2568_;
v___y_2536_ = v___y_2570_;
v___y_2537_ = v___y_2571_;
v___y_2538_ = v___y_2553_;
goto v___jp_2515_;
}
else
{
lean_object* v_val_2573_; 
v_val_2573_ = lean_ctor_get(v___y_2569_, 0);
lean_inc(v_val_2573_);
lean_dec_ref_known(v___y_2569_, 1);
v___y_2516_ = v___y_2549_;
v___y_2517_ = v___y_2550_;
v___y_2518_ = v___y_2551_;
v___y_2519_ = v___y_2552_;
v___y_2520_ = v___y_2554_;
v___y_2521_ = v___y_2572_;
v___y_2522_ = v___y_2555_;
v___y_2523_ = v___y_2556_;
v___y_2524_ = v___y_2557_;
v___y_2525_ = v___y_2558_;
v___y_2526_ = v___y_2559_;
v___y_2527_ = v___y_2560_;
v___y_2528_ = v___y_2561_;
v___y_2529_ = v___y_2562_;
v___y_2530_ = v___y_2565_;
v___y_2531_ = v___y_2564_;
v___y_2532_ = v___y_2563_;
v___y_2533_ = v___y_2567_;
v___y_2534_ = v___y_2566_;
v___y_2535_ = v___y_2568_;
v___y_2536_ = v___y_2570_;
v___y_2537_ = v___y_2571_;
v___y_2538_ = v_val_2573_;
goto v___jp_2515_;
}
}
v___jp_2574_:
{
if (lean_obj_tag(v___y_2575_) == 0)
{
lean_object* v___x_2599_; 
v___x_2599_ = lean_box(0);
v___y_2549_ = v___y_2576_;
v___y_2550_ = v___y_2577_;
v___y_2551_ = v___y_2578_;
v___y_2552_ = v___y_2579_;
v___y_2553_ = v___y_2580_;
v___y_2554_ = v___y_2581_;
v___y_2555_ = v___y_2582_;
v___y_2556_ = v___y_2583_;
v___y_2557_ = v___y_2584_;
v___y_2558_ = v___y_2585_;
v___y_2559_ = v___y_2586_;
v___y_2560_ = v___y_2587_;
v___y_2561_ = v___y_2588_;
v___y_2562_ = v___y_2598_;
v___y_2563_ = v___y_2591_;
v___y_2564_ = v___y_2590_;
v___y_2565_ = v___y_2589_;
v___y_2566_ = v___y_2593_;
v___y_2567_ = v___y_2592_;
v___y_2568_ = v___y_2594_;
v___y_2569_ = v___y_2596_;
v___y_2570_ = v___y_2595_;
v___y_2571_ = v___y_2597_;
v___y_2572_ = v___x_2599_;
goto v___jp_2548_;
}
else
{
lean_object* v_val_2600_; lean_object* v___x_2602_; uint8_t v_isShared_2603_; uint8_t v_isSharedCheck_2607_; 
v_val_2600_ = lean_ctor_get(v___y_2575_, 0);
v_isSharedCheck_2607_ = !lean_is_exclusive(v___y_2575_);
if (v_isSharedCheck_2607_ == 0)
{
v___x_2602_ = v___y_2575_;
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
else
{
lean_inc(v_val_2600_);
lean_dec(v___y_2575_);
v___x_2602_ = lean_box(0);
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
v_resetjp_2601_:
{
lean_object* v___x_2605_; 
if (v_isShared_2603_ == 0)
{
v___x_2605_ = v___x_2602_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v_val_2600_);
v___x_2605_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
v___y_2549_ = v___y_2576_;
v___y_2550_ = v___y_2577_;
v___y_2551_ = v___y_2578_;
v___y_2552_ = v___y_2579_;
v___y_2553_ = v___y_2580_;
v___y_2554_ = v___y_2581_;
v___y_2555_ = v___y_2582_;
v___y_2556_ = v___y_2583_;
v___y_2557_ = v___y_2584_;
v___y_2558_ = v___y_2585_;
v___y_2559_ = v___y_2586_;
v___y_2560_ = v___y_2587_;
v___y_2561_ = v___y_2588_;
v___y_2562_ = v___y_2598_;
v___y_2563_ = v___y_2591_;
v___y_2564_ = v___y_2590_;
v___y_2565_ = v___y_2589_;
v___y_2566_ = v___y_2593_;
v___y_2567_ = v___y_2592_;
v___y_2568_ = v___y_2594_;
v___y_2569_ = v___y_2596_;
v___y_2570_ = v___y_2595_;
v___y_2571_ = v___y_2597_;
v___y_2572_ = v___x_2605_;
goto v___jp_2548_;
}
}
}
}
v___jp_2608_:
{
if (lean_obj_tag(v___y_2611_) == 0)
{
lean_object* v___x_2633_; 
v___x_2633_ = lean_box(0);
v___y_2575_ = v___y_2609_;
v___y_2576_ = v___y_2610_;
v___y_2577_ = v___y_2612_;
v___y_2578_ = v___y_2613_;
v___y_2579_ = v___y_2614_;
v___y_2580_ = v___y_2615_;
v___y_2581_ = v___y_2616_;
v___y_2582_ = v___y_2617_;
v___y_2583_ = v___y_2618_;
v___y_2584_ = v___y_2619_;
v___y_2585_ = v___y_2620_;
v___y_2586_ = v___y_2621_;
v___y_2587_ = v___y_2622_;
v___y_2588_ = v___y_2623_;
v___y_2589_ = v___y_2626_;
v___y_2590_ = v___y_2625_;
v___y_2591_ = v___y_2624_;
v___y_2592_ = v___y_2628_;
v___y_2593_ = v___y_2627_;
v___y_2594_ = v___y_2629_;
v___y_2595_ = v___y_2631_;
v___y_2596_ = v___y_2630_;
v___y_2597_ = v___y_2632_;
v___y_2598_ = v___x_2633_;
goto v___jp_2574_;
}
else
{
lean_object* v_val_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2641_; 
v_val_2634_ = lean_ctor_get(v___y_2611_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v___y_2611_);
if (v_isSharedCheck_2641_ == 0)
{
v___x_2636_ = v___y_2611_;
v_isShared_2637_ = v_isSharedCheck_2641_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_val_2634_);
lean_dec(v___y_2611_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2641_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v___x_2639_; 
if (v_isShared_2637_ == 0)
{
v___x_2639_ = v___x_2636_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v_val_2634_);
v___x_2639_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
v___y_2575_ = v___y_2609_;
v___y_2576_ = v___y_2610_;
v___y_2577_ = v___y_2612_;
v___y_2578_ = v___y_2613_;
v___y_2579_ = v___y_2614_;
v___y_2580_ = v___y_2615_;
v___y_2581_ = v___y_2616_;
v___y_2582_ = v___y_2617_;
v___y_2583_ = v___y_2618_;
v___y_2584_ = v___y_2619_;
v___y_2585_ = v___y_2620_;
v___y_2586_ = v___y_2621_;
v___y_2587_ = v___y_2622_;
v___y_2588_ = v___y_2623_;
v___y_2589_ = v___y_2626_;
v___y_2590_ = v___y_2625_;
v___y_2591_ = v___y_2624_;
v___y_2592_ = v___y_2628_;
v___y_2593_ = v___y_2627_;
v___y_2594_ = v___y_2629_;
v___y_2595_ = v___y_2631_;
v___y_2596_ = v___y_2630_;
v___y_2597_ = v___y_2632_;
v___y_2598_ = v___x_2639_;
goto v___jp_2574_;
}
}
}
}
v___jp_2642_:
{
if (lean_obj_tag(v___y_2645_) == 0)
{
lean_object* v___x_2667_; 
v___x_2667_ = lean_box(0);
v___y_2609_ = v___y_2643_;
v___y_2610_ = v___y_2644_;
v___y_2611_ = v___y_2646_;
v___y_2612_ = v___y_2647_;
v___y_2613_ = v___y_2648_;
v___y_2614_ = v___y_2666_;
v___y_2615_ = v___y_2649_;
v___y_2616_ = v___y_2650_;
v___y_2617_ = v___y_2651_;
v___y_2618_ = v___y_2652_;
v___y_2619_ = v___y_2653_;
v___y_2620_ = v___y_2654_;
v___y_2621_ = v___y_2655_;
v___y_2622_ = v___y_2656_;
v___y_2623_ = v___y_2657_;
v___y_2624_ = v___y_2660_;
v___y_2625_ = v___y_2659_;
v___y_2626_ = v___y_2658_;
v___y_2627_ = v___y_2662_;
v___y_2628_ = v___y_2661_;
v___y_2629_ = v___y_2663_;
v___y_2630_ = v___y_2665_;
v___y_2631_ = v___y_2664_;
v___y_2632_ = v___x_2667_;
goto v___jp_2608_;
}
else
{
lean_object* v_val_2668_; lean_object* v___x_2670_; uint8_t v_isShared_2671_; uint8_t v_isSharedCheck_2675_; 
v_val_2668_ = lean_ctor_get(v___y_2645_, 0);
v_isSharedCheck_2675_ = !lean_is_exclusive(v___y_2645_);
if (v_isSharedCheck_2675_ == 0)
{
v___x_2670_ = v___y_2645_;
v_isShared_2671_ = v_isSharedCheck_2675_;
goto v_resetjp_2669_;
}
else
{
lean_inc(v_val_2668_);
lean_dec(v___y_2645_);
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
v_reuseFailAlloc_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v_val_2668_);
v___x_2673_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
v___y_2609_ = v___y_2643_;
v___y_2610_ = v___y_2644_;
v___y_2611_ = v___y_2646_;
v___y_2612_ = v___y_2647_;
v___y_2613_ = v___y_2648_;
v___y_2614_ = v___y_2666_;
v___y_2615_ = v___y_2649_;
v___y_2616_ = v___y_2650_;
v___y_2617_ = v___y_2651_;
v___y_2618_ = v___y_2652_;
v___y_2619_ = v___y_2653_;
v___y_2620_ = v___y_2654_;
v___y_2621_ = v___y_2655_;
v___y_2622_ = v___y_2656_;
v___y_2623_ = v___y_2657_;
v___y_2624_ = v___y_2660_;
v___y_2625_ = v___y_2659_;
v___y_2626_ = v___y_2658_;
v___y_2627_ = v___y_2662_;
v___y_2628_ = v___y_2661_;
v___y_2629_ = v___y_2663_;
v___y_2630_ = v___y_2665_;
v___y_2631_ = v___y_2664_;
v___y_2632_ = v___x_2673_;
goto v___jp_2608_;
}
}
}
}
v___jp_2676_:
{
if (lean_obj_tag(v___y_2684_) == 0)
{
lean_object* v___x_2701_; 
v___x_2701_ = lean_box(0);
v___y_2643_ = v___y_2677_;
v___y_2644_ = v___y_2678_;
v___y_2645_ = v___y_2679_;
v___y_2646_ = v___y_2680_;
v___y_2647_ = v___y_2681_;
v___y_2648_ = v___y_2682_;
v___y_2649_ = v___y_2683_;
v___y_2650_ = v___y_2700_;
v___y_2651_ = v___y_2685_;
v___y_2652_ = v___y_2686_;
v___y_2653_ = v___y_2687_;
v___y_2654_ = v___y_2688_;
v___y_2655_ = v___y_2689_;
v___y_2656_ = v___y_2690_;
v___y_2657_ = v___y_2691_;
v___y_2658_ = v___y_2694_;
v___y_2659_ = v___y_2693_;
v___y_2660_ = v___y_2692_;
v___y_2661_ = v___y_2696_;
v___y_2662_ = v___y_2695_;
v___y_2663_ = v___y_2697_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v___y_2698_;
v___y_2666_ = v___x_2701_;
goto v___jp_2642_;
}
else
{
lean_object* v_val_2702_; lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2709_; 
v_val_2702_ = lean_ctor_get(v___y_2684_, 0);
v_isSharedCheck_2709_ = !lean_is_exclusive(v___y_2684_);
if (v_isSharedCheck_2709_ == 0)
{
v___x_2704_ = v___y_2684_;
v_isShared_2705_ = v_isSharedCheck_2709_;
goto v_resetjp_2703_;
}
else
{
lean_inc(v_val_2702_);
lean_dec(v___y_2684_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2709_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___x_2707_; 
if (v_isShared_2705_ == 0)
{
v___x_2707_ = v___x_2704_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2708_; 
v_reuseFailAlloc_2708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2708_, 0, v_val_2702_);
v___x_2707_ = v_reuseFailAlloc_2708_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
v___y_2643_ = v___y_2677_;
v___y_2644_ = v___y_2678_;
v___y_2645_ = v___y_2679_;
v___y_2646_ = v___y_2680_;
v___y_2647_ = v___y_2681_;
v___y_2648_ = v___y_2682_;
v___y_2649_ = v___y_2683_;
v___y_2650_ = v___y_2700_;
v___y_2651_ = v___y_2685_;
v___y_2652_ = v___y_2686_;
v___y_2653_ = v___y_2687_;
v___y_2654_ = v___y_2688_;
v___y_2655_ = v___y_2689_;
v___y_2656_ = v___y_2690_;
v___y_2657_ = v___y_2691_;
v___y_2658_ = v___y_2694_;
v___y_2659_ = v___y_2693_;
v___y_2660_ = v___y_2692_;
v___y_2661_ = v___y_2696_;
v___y_2662_ = v___y_2695_;
v___y_2663_ = v___y_2697_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v___y_2698_;
v___y_2666_ = v___x_2707_;
goto v___jp_2642_;
}
}
}
}
v___jp_2710_:
{
if (lean_obj_tag(v___y_2721_) == 0)
{
lean_object* v___x_2735_; 
v___x_2735_ = lean_box(0);
v___y_2677_ = v___y_2711_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v___y_2713_;
v___y_2680_ = v___y_2714_;
v___y_2681_ = v___y_2715_;
v___y_2682_ = v___y_2716_;
v___y_2683_ = v___y_2717_;
v___y_2684_ = v___y_2718_;
v___y_2685_ = v___y_2719_;
v___y_2686_ = v___y_2720_;
v___y_2687_ = v___y_2722_;
v___y_2688_ = v___y_2723_;
v___y_2689_ = v___y_2724_;
v___y_2690_ = v___y_2725_;
v___y_2691_ = v___y_2726_;
v___y_2692_ = v___y_2728_;
v___y_2693_ = v___y_2727_;
v___y_2694_ = v___y_2734_;
v___y_2695_ = v___y_2730_;
v___y_2696_ = v___y_2729_;
v___y_2697_ = v___y_2731_;
v___y_2698_ = v___y_2733_;
v___y_2699_ = v___y_2732_;
v___y_2700_ = v___x_2735_;
goto v___jp_2676_;
}
else
{
lean_object* v_val_2736_; lean_object* v___x_2738_; uint8_t v_isShared_2739_; uint8_t v_isSharedCheck_2743_; 
v_val_2736_ = lean_ctor_get(v___y_2721_, 0);
v_isSharedCheck_2743_ = !lean_is_exclusive(v___y_2721_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2738_ = v___y_2721_;
v_isShared_2739_ = v_isSharedCheck_2743_;
goto v_resetjp_2737_;
}
else
{
lean_inc(v_val_2736_);
lean_dec(v___y_2721_);
v___x_2738_ = lean_box(0);
v_isShared_2739_ = v_isSharedCheck_2743_;
goto v_resetjp_2737_;
}
v_resetjp_2737_:
{
lean_object* v___x_2741_; 
if (v_isShared_2739_ == 0)
{
v___x_2741_ = v___x_2738_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v_val_2736_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
v___y_2677_ = v___y_2711_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v___y_2713_;
v___y_2680_ = v___y_2714_;
v___y_2681_ = v___y_2715_;
v___y_2682_ = v___y_2716_;
v___y_2683_ = v___y_2717_;
v___y_2684_ = v___y_2718_;
v___y_2685_ = v___y_2719_;
v___y_2686_ = v___y_2720_;
v___y_2687_ = v___y_2722_;
v___y_2688_ = v___y_2723_;
v___y_2689_ = v___y_2724_;
v___y_2690_ = v___y_2725_;
v___y_2691_ = v___y_2726_;
v___y_2692_ = v___y_2728_;
v___y_2693_ = v___y_2727_;
v___y_2694_ = v___y_2734_;
v___y_2695_ = v___y_2730_;
v___y_2696_ = v___y_2729_;
v___y_2697_ = v___y_2731_;
v___y_2698_ = v___y_2733_;
v___y_2699_ = v___y_2732_;
v___y_2700_ = v___x_2741_;
goto v___jp_2676_;
}
}
}
}
v___jp_2744_:
{
if (lean_obj_tag(v___y_2751_) == 0)
{
lean_object* v___x_2769_; 
v___x_2769_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__4));
v___y_2711_ = v___y_2745_;
v___y_2712_ = v___y_2768_;
v___y_2713_ = v___y_2746_;
v___y_2714_ = v___y_2747_;
v___y_2715_ = v___y_2748_;
v___y_2716_ = v___y_2749_;
v___y_2717_ = v___y_2750_;
v___y_2718_ = v___y_2752_;
v___y_2719_ = v___y_2753_;
v___y_2720_ = v___y_2754_;
v___y_2721_ = v___y_2755_;
v___y_2722_ = v___y_2756_;
v___y_2723_ = v___y_2757_;
v___y_2724_ = v___y_2758_;
v___y_2725_ = v___y_2759_;
v___y_2726_ = v___y_2760_;
v___y_2727_ = v___y_2762_;
v___y_2728_ = v___y_2761_;
v___y_2729_ = v___y_2764_;
v___y_2730_ = v___y_2763_;
v___y_2731_ = v___y_2765_;
v___y_2732_ = v___y_2767_;
v___y_2733_ = v___y_2766_;
v___y_2734_ = v___x_2769_;
goto v___jp_2710_;
}
else
{
lean_object* v_val_2770_; 
v_val_2770_ = lean_ctor_get(v___y_2751_, 0);
lean_inc(v_val_2770_);
lean_dec_ref_known(v___y_2751_, 1);
v___y_2711_ = v___y_2745_;
v___y_2712_ = v___y_2768_;
v___y_2713_ = v___y_2746_;
v___y_2714_ = v___y_2747_;
v___y_2715_ = v___y_2748_;
v___y_2716_ = v___y_2749_;
v___y_2717_ = v___y_2750_;
v___y_2718_ = v___y_2752_;
v___y_2719_ = v___y_2753_;
v___y_2720_ = v___y_2754_;
v___y_2721_ = v___y_2755_;
v___y_2722_ = v___y_2756_;
v___y_2723_ = v___y_2757_;
v___y_2724_ = v___y_2758_;
v___y_2725_ = v___y_2759_;
v___y_2726_ = v___y_2760_;
v___y_2727_ = v___y_2762_;
v___y_2728_ = v___y_2761_;
v___y_2729_ = v___y_2764_;
v___y_2730_ = v___y_2763_;
v___y_2731_ = v___y_2765_;
v___y_2732_ = v___y_2767_;
v___y_2733_ = v___y_2766_;
v___y_2734_ = v_val_2770_;
goto v___jp_2710_;
}
}
v___jp_2771_:
{
if (lean_obj_tag(v___y_2772_) == 0)
{
lean_object* v___x_2796_; 
v___x_2796_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__3));
v___y_2745_ = v___y_2773_;
v___y_2746_ = v___y_2774_;
v___y_2747_ = v___y_2775_;
v___y_2748_ = v___y_2776_;
v___y_2749_ = v___y_2777_;
v___y_2750_ = v___y_2778_;
v___y_2751_ = v___y_2779_;
v___y_2752_ = v___y_2780_;
v___y_2753_ = v___y_2781_;
v___y_2754_ = v___y_2782_;
v___y_2755_ = v___y_2783_;
v___y_2756_ = v___y_2784_;
v___y_2757_ = v___y_2785_;
v___y_2758_ = v___y_2795_;
v___y_2759_ = v___y_2786_;
v___y_2760_ = v___y_2787_;
v___y_2761_ = v___y_2789_;
v___y_2762_ = v___y_2788_;
v___y_2763_ = v___y_2791_;
v___y_2764_ = v___y_2790_;
v___y_2765_ = v___y_2792_;
v___y_2766_ = v___y_2794_;
v___y_2767_ = v___y_2793_;
v___y_2768_ = v___x_2796_;
goto v___jp_2744_;
}
else
{
lean_object* v_val_2797_; 
v_val_2797_ = lean_ctor_get(v___y_2772_, 0);
lean_inc(v_val_2797_);
lean_dec_ref_known(v___y_2772_, 1);
v___y_2745_ = v___y_2773_;
v___y_2746_ = v___y_2774_;
v___y_2747_ = v___y_2775_;
v___y_2748_ = v___y_2776_;
v___y_2749_ = v___y_2777_;
v___y_2750_ = v___y_2778_;
v___y_2751_ = v___y_2779_;
v___y_2752_ = v___y_2780_;
v___y_2753_ = v___y_2781_;
v___y_2754_ = v___y_2782_;
v___y_2755_ = v___y_2783_;
v___y_2756_ = v___y_2784_;
v___y_2757_ = v___y_2785_;
v___y_2758_ = v___y_2795_;
v___y_2759_ = v___y_2786_;
v___y_2760_ = v___y_2787_;
v___y_2761_ = v___y_2789_;
v___y_2762_ = v___y_2788_;
v___y_2763_ = v___y_2791_;
v___y_2764_ = v___y_2790_;
v___y_2765_ = v___y_2792_;
v___y_2766_ = v___y_2794_;
v___y_2767_ = v___y_2793_;
v___y_2768_ = v_val_2797_;
goto v___jp_2744_;
}
}
v___jp_2798_:
{
if (lean_obj_tag(v___y_2806_) == 0)
{
lean_object* v___x_2823_; 
v___x_2823_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__2));
v___y_2772_ = v___y_2799_;
v___y_2773_ = v___y_2800_;
v___y_2774_ = v___y_2801_;
v___y_2775_ = v___y_2802_;
v___y_2776_ = v___y_2803_;
v___y_2777_ = v___y_2804_;
v___y_2778_ = v___y_2805_;
v___y_2779_ = v___y_2807_;
v___y_2780_ = v___y_2808_;
v___y_2781_ = v___y_2809_;
v___y_2782_ = v___y_2810_;
v___y_2783_ = v___y_2811_;
v___y_2784_ = v___y_2822_;
v___y_2785_ = v___y_2812_;
v___y_2786_ = v___y_2813_;
v___y_2787_ = v___y_2814_;
v___y_2788_ = v___y_2816_;
v___y_2789_ = v___y_2815_;
v___y_2790_ = v___y_2818_;
v___y_2791_ = v___y_2817_;
v___y_2792_ = v___y_2819_;
v___y_2793_ = v___y_2821_;
v___y_2794_ = v___y_2820_;
v___y_2795_ = v___x_2823_;
goto v___jp_2771_;
}
else
{
lean_object* v_val_2824_; 
v_val_2824_ = lean_ctor_get(v___y_2806_, 0);
lean_inc(v_val_2824_);
lean_dec_ref_known(v___y_2806_, 1);
v___y_2772_ = v___y_2799_;
v___y_2773_ = v___y_2800_;
v___y_2774_ = v___y_2801_;
v___y_2775_ = v___y_2802_;
v___y_2776_ = v___y_2803_;
v___y_2777_ = v___y_2804_;
v___y_2778_ = v___y_2805_;
v___y_2779_ = v___y_2807_;
v___y_2780_ = v___y_2808_;
v___y_2781_ = v___y_2809_;
v___y_2782_ = v___y_2810_;
v___y_2783_ = v___y_2811_;
v___y_2784_ = v___y_2822_;
v___y_2785_ = v___y_2812_;
v___y_2786_ = v___y_2813_;
v___y_2787_ = v___y_2814_;
v___y_2788_ = v___y_2816_;
v___y_2789_ = v___y_2815_;
v___y_2790_ = v___y_2818_;
v___y_2791_ = v___y_2817_;
v___y_2792_ = v___y_2819_;
v___y_2793_ = v___y_2821_;
v___y_2794_ = v___y_2820_;
v___y_2795_ = v_val_2824_;
goto v___jp_2771_;
}
}
v___jp_2825_:
{
if (lean_obj_tag(v___y_2833_) == 0)
{
lean_object* v___x_2850_; 
v___x_2850_ = lean_box(0);
v___y_2799_ = v___y_2826_;
v___y_2800_ = v___y_2827_;
v___y_2801_ = v___y_2828_;
v___y_2802_ = v___y_2829_;
v___y_2803_ = v___y_2830_;
v___y_2804_ = v___y_2831_;
v___y_2805_ = v___y_2832_;
v___y_2806_ = v___y_2834_;
v___y_2807_ = v___y_2835_;
v___y_2808_ = v___y_2836_;
v___y_2809_ = v___y_2837_;
v___y_2810_ = v___y_2838_;
v___y_2811_ = v___y_2839_;
v___y_2812_ = v___y_2840_;
v___y_2813_ = v___y_2841_;
v___y_2814_ = v___y_2849_;
v___y_2815_ = v___y_2843_;
v___y_2816_ = v___y_2842_;
v___y_2817_ = v___y_2845_;
v___y_2818_ = v___y_2844_;
v___y_2819_ = v___y_2846_;
v___y_2820_ = v___y_2848_;
v___y_2821_ = v___y_2847_;
v___y_2822_ = v___x_2850_;
goto v___jp_2798_;
}
else
{
lean_object* v_val_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2858_; 
v_val_2851_ = lean_ctor_get(v___y_2833_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v___y_2833_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2853_ = v___y_2833_;
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_val_2851_);
lean_dec(v___y_2833_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2856_; 
if (v_isShared_2854_ == 0)
{
v___x_2856_ = v___x_2853_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2857_; 
v_reuseFailAlloc_2857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2857_, 0, v_val_2851_);
v___x_2856_ = v_reuseFailAlloc_2857_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
v___y_2799_ = v___y_2826_;
v___y_2800_ = v___y_2827_;
v___y_2801_ = v___y_2828_;
v___y_2802_ = v___y_2829_;
v___y_2803_ = v___y_2830_;
v___y_2804_ = v___y_2831_;
v___y_2805_ = v___y_2832_;
v___y_2806_ = v___y_2834_;
v___y_2807_ = v___y_2835_;
v___y_2808_ = v___y_2836_;
v___y_2809_ = v___y_2837_;
v___y_2810_ = v___y_2838_;
v___y_2811_ = v___y_2839_;
v___y_2812_ = v___y_2840_;
v___y_2813_ = v___y_2841_;
v___y_2814_ = v___y_2849_;
v___y_2815_ = v___y_2843_;
v___y_2816_ = v___y_2842_;
v___y_2817_ = v___y_2845_;
v___y_2818_ = v___y_2844_;
v___y_2819_ = v___y_2846_;
v___y_2820_ = v___y_2848_;
v___y_2821_ = v___y_2847_;
v___y_2822_ = v___x_2856_;
goto v___jp_2798_;
}
}
}
}
v___jp_2860_:
{
lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v___x_2870_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__4));
v___x_2871_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2870_);
v___x_2872_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__5));
v___x_2873_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2872_);
v___x_2874_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__6));
v___x_2875_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2874_);
v___x_2876_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__7));
v___x_2877_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2876_);
v___x_2878_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__8));
v___x_2879_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2878_);
v___x_2880_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__9));
v___x_2881_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2880_);
v___x_2882_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__10));
v___x_2883_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2882_);
v___x_2884_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__11));
v___x_2885_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2884_);
v___x_2886_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__12));
v___x_2887_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2886_);
v___x_2888_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__13));
v___x_2889_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2888_);
v___x_2890_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__14));
v___x_2891_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2890_);
v___x_2892_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__15));
v___x_2893_ = lean_io_getenv(v___x_2892_);
v___x_2894_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__16));
v___x_2895_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2894_);
v___x_2896_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__17));
v___x_2897_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2896_);
v___x_2898_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__18));
v___x_2899_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2898_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_object* v___x_2900_; 
v___x_2900_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__1));
v___y_2826_ = v___x_2877_;
v___y_2827_ = v___x_2889_;
v___y_2828_ = v___x_2885_;
v___y_2829_ = v___x_2887_;
v___y_2830_ = v___y_2862_;
v___y_2831_ = v___y_2861_;
v___y_2832_ = v___y_2863_;
v___y_2833_ = v___x_2873_;
v___y_2834_ = v___x_2875_;
v___y_2835_ = v___x_2879_;
v___y_2836_ = v___x_2883_;
v___y_2837_ = v___x_2895_;
v___y_2838_ = v___x_2899_;
v___y_2839_ = v___x_2881_;
v___y_2840_ = v___x_2871_;
v___y_2841_ = v___y_2864_;
v___y_2842_ = v___y_2866_;
v___y_2843_ = v___y_2865_;
v___y_2844_ = v___x_2891_;
v___y_2845_ = v_largeModules_2869_;
v___y_2846_ = v___y_2867_;
v___y_2847_ = v___y_2868_;
v___y_2848_ = v___x_2893_;
v___y_2849_ = v___x_2900_;
goto v___jp_2825_;
}
else
{
lean_object* v_val_2901_; 
v_val_2901_ = lean_ctor_get(v___x_2897_, 0);
lean_inc(v_val_2901_);
lean_dec_ref_known(v___x_2897_, 1);
v___y_2826_ = v___x_2877_;
v___y_2827_ = v___x_2889_;
v___y_2828_ = v___x_2885_;
v___y_2829_ = v___x_2887_;
v___y_2830_ = v___y_2862_;
v___y_2831_ = v___y_2861_;
v___y_2832_ = v___y_2863_;
v___y_2833_ = v___x_2873_;
v___y_2834_ = v___x_2875_;
v___y_2835_ = v___x_2879_;
v___y_2836_ = v___x_2883_;
v___y_2837_ = v___x_2895_;
v___y_2838_ = v___x_2899_;
v___y_2839_ = v___x_2881_;
v___y_2840_ = v___x_2871_;
v___y_2841_ = v___y_2864_;
v___y_2842_ = v___y_2866_;
v___y_2843_ = v___y_2865_;
v___y_2844_ = v___x_2891_;
v___y_2845_ = v_largeModules_2869_;
v___y_2846_ = v___y_2867_;
v___y_2847_ = v___y_2868_;
v___y_2848_ = v___x_2893_;
v___y_2849_ = v_val_2901_;
goto v___jp_2825_;
}
}
v___jp_2902_:
{
lean_object* v___x_2911_; lean_object* v___x_2912_; uint8_t v___x_2913_; 
v___x_2911_ = lean_box(0);
v___x_2912_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__23));
v___x_2913_ = l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(v___y_2910_, v___x_2912_);
if (v___x_2913_ == 0)
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; 
lean_dec(v___y_2909_);
lean_dec_ref(v___y_2908_);
lean_dec(v___y_2907_);
lean_dec(v___y_2903_);
v___x_2914_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__24));
v___x_2915_ = lean_string_append(v___x_2914_, v___y_2910_);
lean_dec_ref(v___y_2910_);
v___x_2916_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2917_ = lean_string_append(v___x_2915_, v___x_2916_);
v___x_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2918_, 0, v___x_2917_);
return v___x_2918_;
}
else
{
lean_object* v___x_2919_; lean_object* v___x_2920_; 
v___x_2919_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__25));
v___x_2920_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2919_);
if (lean_obj_tag(v___x_2920_) == 0)
{
v___y_2861_ = v___y_2904_;
v___y_2862_ = v___y_2903_;
v___y_2863_ = v___y_2905_;
v___y_2864_ = v___y_2906_;
v___y_2865_ = v___y_2907_;
v___y_2866_ = v___y_2910_;
v___y_2867_ = v___y_2908_;
v___y_2868_ = v___y_2909_;
v_largeModules_2869_ = v___x_2911_;
goto v___jp_2860_;
}
else
{
lean_object* v_val_2921_; lean_object* v___x_2922_; 
v_val_2921_ = lean_ctor_get(v___x_2920_, 0);
lean_inc(v_val_2921_);
lean_dec_ref_known(v___x_2920_, 1);
v___x_2922_ = l_IO_FS_readFile(v_val_2921_);
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_a_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; 
lean_dec(v_val_2921_);
v_a_2923_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_a_2923_);
lean_dec_ref_known(v___x_2922_, 1);
v___x_2924_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__26));
v___x_2925_ = lean_unsigned_to_nat(0u);
v___x_2926_ = l_String_splitOnAux(v_a_2923_, v___x_2924_, v___x_2925_, v___x_2925_, v___x_2925_, v___x_2911_);
lean_dec(v_a_2923_);
v___x_2927_ = l_List_mapTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__3(v___x_2926_, v___x_2911_);
v___x_2928_ = l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(v___x_2913_, v___x_2927_, v___x_2911_);
v___y_2861_ = v___y_2904_;
v___y_2862_ = v___y_2903_;
v___y_2863_ = v___y_2905_;
v___y_2864_ = v___y_2906_;
v___y_2865_ = v___y_2907_;
v___y_2866_ = v___y_2910_;
v___y_2867_ = v___y_2908_;
v___y_2868_ = v___y_2909_;
v_largeModules_2869_ = v___x_2928_;
goto v___jp_2860_;
}
else
{
lean_object* v_a_2929_; lean_object* v___x_2931_; uint8_t v_isShared_2932_; uint8_t v_isSharedCheck_2942_; 
lean_dec_ref(v___y_2910_);
lean_dec(v___y_2909_);
lean_dec_ref(v___y_2908_);
lean_dec(v___y_2907_);
lean_dec(v___y_2903_);
v_a_2929_ = lean_ctor_get(v___x_2922_, 0);
v_isSharedCheck_2942_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_2942_ == 0)
{
v___x_2931_ = v___x_2922_;
v_isShared_2932_ = v_isSharedCheck_2942_;
goto v_resetjp_2930_;
}
else
{
lean_inc(v_a_2929_);
lean_dec(v___x_2922_);
v___x_2931_ = lean_box(0);
v_isShared_2932_ = v_isSharedCheck_2942_;
goto v_resetjp_2930_;
}
v_resetjp_2930_:
{
lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2940_; 
v___x_2933_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__27));
v___x_2934_ = lean_string_append(v___x_2933_, v_val_2921_);
lean_dec(v_val_2921_);
v___x_2935_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__28));
v___x_2936_ = lean_string_append(v___x_2934_, v___x_2935_);
v___x_2937_ = lean_io_error_to_string(v_a_2929_);
v___x_2938_ = lean_string_append(v___x_2936_, v___x_2937_);
lean_dec_ref(v___x_2937_);
if (v_isShared_2932_ == 0)
{
lean_ctor_set(v___x_2931_, 0, v___x_2938_);
v___x_2940_ = v___x_2931_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v___x_2938_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
return v___x_2940_;
}
}
}
}
}
}
v___jp_2944_:
{
lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; 
v___x_2948_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__30));
v___x_2949_ = lean_unsigned_to_nat(3600u);
v___x_2950_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2943_, v___x_2948_, v___x_2949_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v_a_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; 
v_a_2951_ = lean_ctor_get(v___x_2950_, 0);
lean_inc(v_a_2951_);
lean_dec_ref_known(v___x_2950_, 1);
v___x_2952_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__31));
v___x_2953_ = lean_unsigned_to_nat(600u);
v___x_2954_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2943_, v___x_2952_, v___x_2953_);
if (lean_obj_tag(v___x_2954_) == 0)
{
lean_object* v_a_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; 
v_a_2955_ = lean_ctor_get(v___x_2954_, 0);
lean_inc(v_a_2955_);
lean_dec_ref_known(v___x_2954_, 1);
v___x_2956_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32));
v___x_2957_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_2958_ = lean_unsigned_to_nat(10000u);
v___x_2959_ = lean_unsigned_to_nat(256u);
v___x_2960_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(v_get_2859_, v___x_2956_, v___x_2957_, v___x_2958_, v___x_2959_);
if (lean_obj_tag(v___x_2960_) == 0)
{
lean_object* v_a_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; 
v_a_2961_ = lean_ctor_get(v___x_2960_, 0);
lean_inc(v_a_2961_);
lean_dec_ref_known(v___x_2960_, 1);
v___x_2962_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33));
v___x_2963_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2962_);
if (lean_obj_tag(v___x_2963_) == 0)
{
lean_object* v___x_2964_; 
v___x_2964_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__5));
v___y_2903_ = v_a_2951_;
v___y_2904_ = v_fallback_2947_;
v___y_2905_ = v___x_2957_;
v___y_2906_ = v___y_2945_;
v___y_2907_ = v_a_2955_;
v___y_2908_ = v___y_2946_;
v___y_2909_ = v_a_2961_;
v___y_2910_ = v___x_2964_;
goto v___jp_2902_;
}
else
{
lean_object* v_val_2965_; 
v_val_2965_ = lean_ctor_get(v___x_2963_, 0);
lean_inc(v_val_2965_);
lean_dec_ref_known(v___x_2963_, 1);
v___y_2903_ = v_a_2951_;
v___y_2904_ = v_fallback_2947_;
v___y_2905_ = v___x_2957_;
v___y_2906_ = v___y_2945_;
v___y_2907_ = v_a_2955_;
v___y_2908_ = v___y_2946_;
v___y_2909_ = v_a_2961_;
v___y_2910_ = v_val_2965_;
goto v___jp_2902_;
}
}
else
{
lean_object* v_a_2966_; lean_object* v___x_2968_; uint8_t v_isShared_2969_; uint8_t v_isSharedCheck_2973_; 
lean_dec(v_a_2955_);
lean_dec(v_a_2951_);
lean_dec_ref(v___y_2946_);
v_a_2966_ = lean_ctor_get(v___x_2960_, 0);
v_isSharedCheck_2973_ = !lean_is_exclusive(v___x_2960_);
if (v_isSharedCheck_2973_ == 0)
{
v___x_2968_ = v___x_2960_;
v_isShared_2969_ = v_isSharedCheck_2973_;
goto v_resetjp_2967_;
}
else
{
lean_inc(v_a_2966_);
lean_dec(v___x_2960_);
v___x_2968_ = lean_box(0);
v_isShared_2969_ = v_isSharedCheck_2973_;
goto v_resetjp_2967_;
}
v_resetjp_2967_:
{
lean_object* v___x_2971_; 
if (v_isShared_2969_ == 0)
{
v___x_2971_ = v___x_2968_;
goto v_reusejp_2970_;
}
else
{
lean_object* v_reuseFailAlloc_2972_; 
v_reuseFailAlloc_2972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2972_, 0, v_a_2966_);
v___x_2971_ = v_reuseFailAlloc_2972_;
goto v_reusejp_2970_;
}
v_reusejp_2970_:
{
return v___x_2971_;
}
}
}
}
else
{
lean_object* v_a_2974_; lean_object* v___x_2976_; uint8_t v_isShared_2977_; uint8_t v_isSharedCheck_2981_; 
lean_dec(v_a_2951_);
lean_dec_ref(v___y_2946_);
v_a_2974_ = lean_ctor_get(v___x_2954_, 0);
v_isSharedCheck_2981_ = !lean_is_exclusive(v___x_2954_);
if (v_isSharedCheck_2981_ == 0)
{
v___x_2976_ = v___x_2954_;
v_isShared_2977_ = v_isSharedCheck_2981_;
goto v_resetjp_2975_;
}
else
{
lean_inc(v_a_2974_);
lean_dec(v___x_2954_);
v___x_2976_ = lean_box(0);
v_isShared_2977_ = v_isSharedCheck_2981_;
goto v_resetjp_2975_;
}
v_resetjp_2975_:
{
lean_object* v___x_2979_; 
if (v_isShared_2977_ == 0)
{
v___x_2979_ = v___x_2976_;
goto v_reusejp_2978_;
}
else
{
lean_object* v_reuseFailAlloc_2980_; 
v_reuseFailAlloc_2980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2980_, 0, v_a_2974_);
v___x_2979_ = v_reuseFailAlloc_2980_;
goto v_reusejp_2978_;
}
v_reusejp_2978_:
{
return v___x_2979_;
}
}
}
}
else
{
lean_object* v_a_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2989_; 
lean_dec_ref(v___y_2946_);
v_a_2982_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2984_ = v___x_2950_;
v_isShared_2985_ = v_isSharedCheck_2989_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_a_2982_);
lean_dec(v___x_2950_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2989_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
lean_object* v___x_2987_; 
if (v_isShared_2985_ == 0)
{
v___x_2987_ = v___x_2984_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v_a_2982_);
v___x_2987_ = v_reuseFailAlloc_2988_;
goto v_reusejp_2986_;
}
v_reusejp_2986_:
{
return v___x_2987_;
}
}
}
}
v___jp_2990_:
{
uint8_t v___x_2993_; 
v___x_2993_ = 1;
v___y_2945_ = v___y_2991_;
v___y_2946_ = v___y_2992_;
v_fallback_2947_ = v___x_2993_;
goto v___jp_2944_;
}
v___jp_2994_:
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2997_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34));
v___x_2998_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2997_);
if (lean_obj_tag(v___x_2998_) == 0)
{
v___y_2991_ = v___y_2995_;
v___y_2992_ = v___y_2996_;
goto v___jp_2990_;
}
else
{
lean_object* v_val_2999_; lean_object* v___x_3001_; uint8_t v_isShared_3002_; uint8_t v_isSharedCheck_3015_; 
v_val_2999_ = lean_ctor_get(v___x_2998_, 0);
v_isSharedCheck_3015_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_3001_ = v___x_2998_;
v_isShared_3002_ = v_isSharedCheck_3015_;
goto v_resetjp_3000_;
}
else
{
lean_inc(v_val_2999_);
lean_dec(v___x_2998_);
v___x_3001_ = lean_box(0);
v_isShared_3002_ = v_isSharedCheck_3015_;
goto v_resetjp_3000_;
}
v_resetjp_3000_:
{
lean_object* v___x_3003_; uint8_t v___x_3004_; 
v___x_3003_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35));
v___x_3004_ = lean_string_dec_eq(v_val_2999_, v___x_3003_);
if (v___x_3004_ == 0)
{
lean_object* v___x_3005_; uint8_t v___x_3006_; 
v___x_3005_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36));
v___x_3006_ = lean_string_dec_eq(v_val_2999_, v___x_3005_);
if (v___x_3006_ == 0)
{
lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3012_; 
lean_dec_ref(v___y_2996_);
v___x_3007_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37));
v___x_3008_ = lean_string_append(v___x_3007_, v_val_2999_);
lean_dec(v_val_2999_);
v___x_3009_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_3010_ = lean_string_append(v___x_3008_, v___x_3009_);
if (v_isShared_3002_ == 0)
{
lean_ctor_set(v___x_3001_, 0, v___x_3010_);
v___x_3012_ = v___x_3001_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v___x_3010_);
v___x_3012_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
return v___x_3012_;
}
}
else
{
uint8_t v___x_3014_; 
lean_del_object(v___x_3001_);
lean_dec(v_val_2999_);
v___x_3014_ = 0;
v___y_2945_ = v___y_2995_;
v___y_2946_ = v___y_2996_;
v_fallback_2947_ = v___x_3014_;
goto v___jp_2944_;
}
}
else
{
lean_del_object(v___x_3001_);
lean_dec(v_val_2999_);
v___y_2991_ = v___y_2995_;
v___y_2992_ = v___y_2996_;
goto v___jp_2990_;
}
}
}
}
v___jp_3016_:
{
lean_object* v___x_3019_; lean_object* v___x_3020_; uint8_t v___x_3021_; 
v___x_3019_ = lean_string_utf8_byte_size(v___y_3018_);
v___x_3020_ = lean_unsigned_to_nat(8u);
v___x_3021_ = lean_nat_dec_le(v___x_3020_, v___x_3019_);
if (v___x_3021_ == 0)
{
v___y_2480_ = v___y_3018_;
goto v___jp_2479_;
}
else
{
lean_object* v___x_3022_; lean_object* v___x_3023_; uint8_t v___x_3024_; 
v___x_3022_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38));
v___x_3023_ = lean_unsigned_to_nat(0u);
v___x_3024_ = lean_string_memcmp(v___y_3018_, v___x_3022_, v___x_3023_, v___x_3023_, v___x_3020_);
if (v___x_3024_ == 0)
{
v___y_2480_ = v___y_3018_;
goto v___jp_2479_;
}
else
{
v___y_2995_ = v___y_3017_;
v___y_2996_ = v___y_3018_;
goto v___jp_2994_;
}
}
}
v___jp_3025_:
{
lean_object* v___x_3027_; lean_object* v___x_3028_; 
v___x_3027_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39));
v___x_3028_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_3027_);
if (lean_obj_tag(v___x_3028_) == 1)
{
lean_object* v_val_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; uint8_t v___x_3032_; 
v_val_3029_ = lean_ctor_get(v___x_3028_, 0);
lean_inc(v_val_3029_);
lean_dec_ref_known(v___x_3028_, 1);
v___x_3030_ = lean_string_utf8_byte_size(v_val_3029_);
v___x_3031_ = lean_unsigned_to_nat(7u);
v___x_3032_ = lean_nat_dec_le(v___x_3031_, v___x_3030_);
if (v___x_3032_ == 0)
{
v___y_3017_ = v_lazy_3026_;
v___y_3018_ = v_val_3029_;
goto v___jp_3016_;
}
else
{
lean_object* v___x_3033_; lean_object* v___x_3034_; uint8_t v___x_3035_; 
v___x_3033_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40));
v___x_3034_ = lean_unsigned_to_nat(0u);
v___x_3035_ = lean_string_memcmp(v_val_3029_, v___x_3033_, v___x_3034_, v___x_3034_, v___x_3031_);
if (v___x_3035_ == 0)
{
v___y_3017_ = v_lazy_3026_;
v___y_3018_ = v_val_3029_;
goto v___jp_3016_;
}
else
{
v___y_2995_ = v_lazy_3026_;
v___y_2996_ = v_val_3029_;
goto v___jp_2994_;
}
}
}
else
{
lean_object* v___x_3036_; lean_object* v___x_3037_; 
lean_dec(v___x_3028_);
v___x_3036_ = lean_box(0);
v___x_3037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3037_, 0, v___x_3036_);
return v___x_3037_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___boxed(lean_object* v_a_3064_){
_start:
{
lean_object* v_res_3065_; 
v_res_3065_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec();
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute(lean_object* v_lake_3091_, lean_object* v_lean_3092_, lean_object* v_elan_x3f_3093_, lean_object* v_noCache_3094_, lean_object* v_settingsDir_3095_, lean_object* v_settingsRoots_3096_){
_start:
{
lean_object* v___y_3099_; lean_object* v___y_3100_; lean_object* v___y_3101_; lean_object* v___y_3102_; lean_object* v___y_3103_; lean_object* v___y_3104_; lean_object* v___y_3105_; uint8_t v___y_3106_; uint8_t v___y_3107_; uint8_t v___y_3108_; uint8_t v___y_3109_; lean_object* v___y_3110_; lean_object* v___y_3111_; uint8_t v___y_3112_; lean_object* v___y_3113_; lean_object* v___y_3114_; lean_object* v___y_3115_; lean_object* v___y_3116_; uint8_t v___y_3117_; lean_object* v___y_3118_; lean_object* v___y_3119_; lean_object* v___y_3120_; uint8_t v___y_3121_; uint8_t v___y_3122_; lean_object* v___y_3123_; uint8_t v___y_3124_; lean_object* v___y_3125_; uint8_t v___y_3126_; lean_object* v___y_3127_; lean_object* v___y_3128_; lean_object* v___y_3129_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3133_; uint8_t v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v___y_3142_; lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3146_; uint8_t v___y_3147_; uint8_t v___y_3148_; uint8_t v___y_3149_; uint8_t v___y_3150_; lean_object* v___y_3151_; lean_object* v___y_3152_; uint8_t v___y_3153_; lean_object* v___y_3154_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; uint8_t v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; uint8_t v___y_3162_; uint8_t v___y_3163_; uint8_t v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; uint8_t v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3171_; lean_object* v___y_3172_; lean_object* v___y_3173_; lean_object* v___y_3174_; uint8_t v___y_3175_; lean_object* v___y_3176_; lean_object* v___y_3179_; lean_object* v___y_3180_; lean_object* v___y_3181_; lean_object* v___y_3182_; lean_object* v___y_3183_; lean_object* v___y_3184_; lean_object* v___y_3185_; uint8_t v___y_3186_; uint8_t v___y_3187_; uint8_t v___y_3188_; uint8_t v___y_3189_; lean_object* v___y_3190_; lean_object* v___y_3191_; uint8_t v___y_3192_; lean_object* v___y_3193_; lean_object* v___y_3194_; lean_object* v___y_3195_; lean_object* v___y_3196_; uint8_t v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; uint8_t v___y_3201_; uint8_t v___y_3202_; uint8_t v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; lean_object* v___y_3212_; lean_object* v___y_3213_; uint8_t v___y_3214_; lean_object* v___y_3215_; uint8_t v___y_3216_; lean_object* v___y_3229_; lean_object* v___y_3230_; lean_object* v___y_3231_; lean_object* v___y_3232_; lean_object* v___y_3233_; lean_object* v___y_3234_; lean_object* v___y_3235_; uint8_t v___y_3236_; uint8_t v___y_3237_; uint8_t v___y_3238_; uint8_t v___y_3239_; lean_object* v___y_3240_; lean_object* v___y_3241_; uint8_t v___y_3242_; lean_object* v___y_3243_; lean_object* v___y_3244_; lean_object* v___y_3245_; lean_object* v___y_3246_; uint8_t v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; uint8_t v___y_3251_; uint8_t v___y_3252_; lean_object* v___y_3253_; uint8_t v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3261_; lean_object* v___y_3262_; lean_object* v___y_3263_; uint8_t v___y_3264_; lean_object* v___y_3265_; lean_object* v___y_3268_; lean_object* v___y_3269_; lean_object* v___y_3270_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; lean_object* v___y_3274_; uint8_t v___y_3275_; uint8_t v___y_3276_; uint8_t v___y_3277_; uint8_t v___y_3278_; lean_object* v___y_3279_; lean_object* v___y_3280_; lean_object* v___y_3281_; lean_object* v___y_3282_; lean_object* v___y_3283_; lean_object* v___y_3284_; uint8_t v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; lean_object* v___y_3288_; uint8_t v___y_3289_; uint8_t v___y_3290_; uint8_t v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3293_; lean_object* v___y_3294_; lean_object* v___y_3295_; lean_object* v___y_3296_; lean_object* v___y_3297_; lean_object* v___y_3298_; lean_object* v___y_3299_; lean_object* v___y_3300_; lean_object* v___y_3301_; lean_object* v___y_3302_; uint8_t v___y_3303_; lean_object* v___y_3304_; uint8_t v___y_3305_; lean_object* v___y_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; uint8_t v___y_3318_; uint8_t v___y_3319_; uint8_t v___y_3320_; uint8_t v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; uint8_t v___y_3329_; lean_object* v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; uint8_t v___y_3333_; uint8_t v___y_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; uint8_t v___y_3346_; lean_object* v___y_3347_; uint8_t v___y_3348_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3359_; lean_object* v___y_3360_; uint8_t v___y_3361_; uint8_t v___y_3362_; uint8_t v___y_3363_; uint8_t v___y_3364_; lean_object* v___y_3365_; lean_object* v___y_3366_; lean_object* v___y_3367_; lean_object* v___y_3368_; lean_object* v___y_3369_; lean_object* v___y_3370_; lean_object* v___y_3371_; uint8_t v___y_3372_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v___y_3375_; uint8_t v___y_3376_; uint8_t v___y_3377_; lean_object* v___y_3378_; lean_object* v___y_3379_; lean_object* v___y_3380_; lean_object* v___y_3381_; lean_object* v___y_3382_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3387_; lean_object* v___y_3388_; uint8_t v___y_3389_; lean_object* v___y_3390_; lean_object* v___y_3391_; lean_object* v___y_3394_; lean_object* v___y_3395_; lean_object* v___y_3396_; lean_object* v___y_3397_; lean_object* v___y_3398_; lean_object* v___y_3399_; uint8_t v___y_3400_; uint8_t v___y_3401_; uint8_t v___y_3402_; uint8_t v___y_3403_; lean_object* v___y_3404_; lean_object* v___y_3405_; lean_object* v___y_3406_; lean_object* v___y_3407_; lean_object* v___y_3408_; lean_object* v___y_3409_; lean_object* v___y_3410_; uint8_t v___y_3411_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___y_3414_; lean_object* v___y_3415_; uint8_t v___y_3416_; uint8_t v___y_3417_; lean_object* v___y_3418_; lean_object* v___y_3419_; lean_object* v___y_3420_; lean_object* v___y_3421_; lean_object* v___y_3422_; lean_object* v___y_3423_; lean_object* v___y_3424_; lean_object* v___y_3425_; lean_object* v___y_3426_; lean_object* v___y_3427_; lean_object* v___y_3428_; uint8_t v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3431_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___y_3453_; lean_object* v___y_3454_; lean_object* v___y_3455_; uint8_t v___y_3456_; uint8_t v___y_3457_; uint8_t v___y_3458_; uint8_t v___y_3459_; lean_object* v___y_3460_; lean_object* v___y_3461_; lean_object* v___y_3462_; lean_object* v___y_3463_; lean_object* v___y_3464_; lean_object* v___y_3465_; lean_object* v___y_3466_; lean_object* v___y_3467_; uint8_t v___y_3468_; lean_object* v___y_3469_; lean_object* v___y_3470_; lean_object* v___y_3471_; lean_object* v___y_3472_; uint8_t v___y_3473_; uint8_t v___y_3474_; lean_object* v___y_3475_; lean_object* v___y_3476_; lean_object* v___y_3477_; lean_object* v___y_3478_; lean_object* v___y_3479_; lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3484_; uint8_t v___y_3485_; lean_object* v___y_3486_; lean_object* v___y_3487_; lean_object* v___y_3498_; lean_object* v___y_3499_; lean_object* v___y_3500_; lean_object* v___y_3501_; lean_object* v___y_3502_; lean_object* v___y_3503_; uint8_t v___y_3504_; uint8_t v___y_3505_; uint8_t v___y_3506_; uint8_t v___y_3507_; lean_object* v___y_3508_; lean_object* v___y_3509_; lean_object* v___y_3510_; lean_object* v___y_3511_; lean_object* v___y_3512_; lean_object* v___y_3513_; lean_object* v___y_3514_; lean_object* v___y_3515_; uint8_t v___y_3516_; lean_object* v___y_3517_; lean_object* v___y_3518_; lean_object* v___y_3519_; uint8_t v___y_3520_; lean_object* v___y_3521_; uint8_t v___y_3522_; lean_object* v___y_3523_; lean_object* v___y_3524_; lean_object* v___y_3525_; lean_object* v___y_3526_; lean_object* v___y_3527_; lean_object* v___y_3528_; lean_object* v___y_3529_; lean_object* v___y_3530_; lean_object* v___y_3531_; lean_object* v___y_3532_; uint8_t v___y_3533_; lean_object* v___y_3534_; lean_object* v___y_3535_; lean_object* v___y_3546_; lean_object* v___y_3547_; lean_object* v___y_3548_; lean_object* v___y_3549_; lean_object* v___y_3550_; lean_object* v___y_3551_; uint8_t v___y_3552_; uint8_t v___y_3553_; uint8_t v___y_3554_; lean_object* v___y_3555_; lean_object* v___y_3556_; lean_object* v___y_3557_; lean_object* v___y_3558_; lean_object* v___y_3559_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3562_; uint8_t v___y_3563_; lean_object* v___y_3564_; lean_object* v___y_3565_; lean_object* v___y_3566_; lean_object* v___y_3567_; uint8_t v___y_3568_; lean_object* v___y_3569_; lean_object* v___y_3570_; lean_object* v___y_3571_; lean_object* v___y_3572_; lean_object* v___y_3573_; lean_object* v___y_3574_; lean_object* v___y_3575_; lean_object* v___y_3576_; lean_object* v___y_3577_; lean_object* v___y_3578_; uint8_t v___y_3579_; lean_object* v___y_3580_; uint8_t v___y_3581_; lean_object* v___y_3601_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3605_; lean_object* v___y_3606_; uint8_t v___y_3607_; uint8_t v___y_3608_; uint8_t v___y_3609_; lean_object* v___y_3610_; lean_object* v___y_3611_; lean_object* v___y_3612_; lean_object* v___y_3613_; lean_object* v___y_3614_; lean_object* v___y_3615_; lean_object* v___y_3616_; lean_object* v___y_3617_; uint8_t v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___y_3622_; uint8_t v___y_3623_; lean_object* v___y_3624_; lean_object* v___y_3625_; lean_object* v___y_3626_; lean_object* v___y_3627_; lean_object* v___y_3628_; lean_object* v___y_3629_; lean_object* v___y_3630_; lean_object* v___y_3631_; lean_object* v___y_3632_; lean_object* v___y_3633_; uint8_t v___y_3634_; lean_object* v___y_3635_; lean_object* v___y_3636_; lean_object* v___y_3640_; lean_object* v___y_3641_; lean_object* v___y_3642_; lean_object* v___y_3643_; lean_object* v___y_3644_; lean_object* v___y_3645_; uint8_t v___y_3646_; uint8_t v___y_3647_; uint8_t v___y_3648_; lean_object* v___y_3649_; lean_object* v___y_3650_; lean_object* v___y_3651_; lean_object* v___y_3652_; lean_object* v___y_3653_; lean_object* v___y_3654_; lean_object* v___y_3655_; lean_object* v___y_3656_; uint8_t v___y_3657_; lean_object* v___y_3658_; lean_object* v___y_3659_; lean_object* v___y_3660_; lean_object* v___y_3661_; uint8_t v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3664_; lean_object* v___y_3665_; lean_object* v___y_3666_; lean_object* v___y_3667_; lean_object* v___y_3668_; lean_object* v___y_3669_; lean_object* v___y_3670_; lean_object* v___y_3671_; lean_object* v___y_3672_; lean_object* v___y_3673_; lean_object* v___y_3674_; uint8_t v___y_3675_; lean_object* v___y_3696_; lean_object* v___y_3697_; lean_object* v___y_3698_; lean_object* v___y_3699_; lean_object* v___y_3700_; lean_object* v___y_3701_; uint8_t v___y_3702_; uint8_t v___y_3703_; uint8_t v___y_3704_; lean_object* v___y_3705_; lean_object* v___y_3706_; lean_object* v___y_3707_; lean_object* v___y_3708_; lean_object* v___y_3709_; lean_object* v___y_3710_; lean_object* v___y_3711_; lean_object* v___y_3712_; uint8_t v___y_3713_; lean_object* v___y_3714_; lean_object* v___y_3715_; lean_object* v___y_3716_; lean_object* v___y_3717_; uint8_t v___y_3718_; lean_object* v___y_3719_; lean_object* v___y_3720_; lean_object* v___y_3721_; lean_object* v___y_3722_; lean_object* v___y_3723_; lean_object* v___y_3724_; lean_object* v___y_3725_; lean_object* v___y_3726_; lean_object* v___y_3727_; lean_object* v___y_3728_; lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___y_3733_; lean_object* v___y_3734_; lean_object* v___y_3735_; lean_object* v___y_3736_; lean_object* v___y_3737_; lean_object* v___y_3738_; uint8_t v___y_3739_; uint8_t v___y_3740_; uint8_t v___y_3741_; lean_object* v___y_3742_; lean_object* v___y_3743_; lean_object* v___y_3744_; lean_object* v___y_3745_; lean_object* v___y_3746_; lean_object* v___y_3747_; lean_object* v___y_3748_; lean_object* v___y_3749_; lean_object* v___y_3750_; uint8_t v___y_3751_; lean_object* v___y_3752_; lean_object* v___y_3753_; lean_object* v___y_3754_; lean_object* v___y_3755_; lean_object* v___y_3756_; lean_object* v___y_3757_; lean_object* v___y_3758_; lean_object* v___y_3759_; lean_object* v___y_3760_; lean_object* v___y_3761_; lean_object* v___y_3762_; lean_object* v___y_3763_; lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3766_; lean_object* v___y_3767_; uint8_t v___y_3768_; lean_object* v___y_3774_; lean_object* v___y_3775_; lean_object* v___y_3776_; lean_object* v___y_3777_; lean_object* v___y_3778_; lean_object* v___y_3779_; uint8_t v___y_3780_; uint8_t v___y_3781_; uint8_t v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; lean_object* v___y_3787_; lean_object* v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3791_; uint8_t v___y_3792_; lean_object* v___y_3793_; lean_object* v___y_3794_; lean_object* v___y_3795_; lean_object* v___y_3796_; lean_object* v___y_3797_; lean_object* v___y_3798_; lean_object* v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3808_; lean_object* v___y_3811_; lean_object* v___y_3812_; lean_object* v___y_3813_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; uint8_t v___y_3817_; uint8_t v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3823_; lean_object* v___y_3824_; lean_object* v___y_3825_; lean_object* v___y_3826_; lean_object* v___y_3827_; lean_object* v___y_3828_; uint8_t v___y_3829_; lean_object* v___y_3830_; lean_object* v___y_3831_; lean_object* v___y_3832_; lean_object* v___y_3833_; lean_object* v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; lean_object* v___y_3840_; lean_object* v___y_3841_; lean_object* v___y_3842_; lean_object* v___y_3843_; lean_object* v___y_3844_; lean_object* v___y_3845_; uint8_t v___y_3846_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; uint8_t v___y_3858_; uint8_t v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3864_; lean_object* v___y_3865_; lean_object* v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; lean_object* v___y_3869_; uint8_t v___y_3870_; lean_object* v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3875_; lean_object* v___y_3876_; lean_object* v___y_3877_; lean_object* v___y_3878_; lean_object* v___y_3879_; lean_object* v___y_3880_; lean_object* v___y_3881_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3893_; lean_object* v___y_3894_; uint8_t v___y_3895_; uint8_t v___y_3896_; lean_object* v___y_3897_; lean_object* v___y_3898_; lean_object* v___y_3899_; lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; lean_object* v___y_3905_; lean_object* v___y_3906_; uint8_t v___y_3907_; lean_object* v___y_3908_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3913_; lean_object* v___y_3914_; lean_object* v___y_3915_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3919_; lean_object* v___y_3920_; lean_object* v___y_3921_; lean_object* v___y_3922_; lean_object* v___y_3923_; lean_object* v___y_3924_; lean_object* v___y_3930_; lean_object* v___y_3931_; lean_object* v___y_3932_; lean_object* v___y_3933_; lean_object* v___y_3934_; lean_object* v___y_3935_; uint8_t v___y_3936_; uint8_t v___y_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v___y_3940_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; uint8_t v___y_3948_; lean_object* v___y_3949_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; lean_object* v___y_3955_; lean_object* v___y_3956_; lean_object* v___y_3957_; lean_object* v___y_3958_; lean_object* v___y_3959_; lean_object* v___y_3960_; lean_object* v___y_3961_; lean_object* v___y_3962_; lean_object* v___y_3963_; lean_object* v___y_3964_; lean_object* v___y_3965_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; lean_object* v___y_3974_; lean_object* v___y_3975_; uint8_t v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3978_; lean_object* v___y_3979_; lean_object* v___y_3980_; lean_object* v___y_3981_; lean_object* v___y_3982_; lean_object* v___y_3983_; lean_object* v___y_3984_; lean_object* v___y_3985_; lean_object* v___y_3986_; uint8_t v___y_3987_; lean_object* v___y_3988_; lean_object* v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_3991_; lean_object* v___y_3992_; lean_object* v___y_3993_; lean_object* v___y_3994_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; lean_object* v___y_3998_; lean_object* v___y_3999_; lean_object* v___y_4000_; lean_object* v___y_4001_; lean_object* v___y_4002_; lean_object* v___y_4003_; lean_object* v___y_4004_; uint8_t v___y_4005_; lean_object* v___y_4010_; lean_object* v___y_4011_; lean_object* v___y_4012_; lean_object* v___y_4013_; lean_object* v___y_4014_; lean_object* v___y_4015_; uint8_t v___y_4016_; lean_object* v___y_4017_; lean_object* v___y_4018_; lean_object* v___y_4019_; lean_object* v___y_4020_; lean_object* v___y_4021_; lean_object* v___y_4022_; lean_object* v___y_4023_; lean_object* v___y_4024_; lean_object* v___y_4025_; lean_object* v___y_4026_; uint8_t v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v___y_4030_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4034_; lean_object* v___y_4035_; lean_object* v___y_4036_; lean_object* v___y_4037_; lean_object* v___y_4038_; lean_object* v___y_4039_; lean_object* v___y_4040_; lean_object* v___y_4041_; lean_object* v___y_4042_; lean_object* v___y_4043_; lean_object* v___y_4044_; lean_object* v___y_4047_; lean_object* v___y_4048_; lean_object* v___y_4049_; lean_object* v___y_4050_; lean_object* v___y_4051_; lean_object* v___y_4052_; lean_object* v___y_4053_; uint8_t v___y_4054_; lean_object* v___y_4055_; lean_object* v___y_4056_; lean_object* v___y_4057_; lean_object* v___y_4058_; lean_object* v___y_4059_; lean_object* v___y_4060_; lean_object* v___y_4061_; lean_object* v___y_4062_; lean_object* v___y_4063_; lean_object* v___y_4064_; uint8_t v___y_4065_; lean_object* v___y_4066_; lean_object* v___y_4067_; lean_object* v___y_4068_; lean_object* v___y_4069_; lean_object* v___y_4070_; lean_object* v___y_4071_; lean_object* v___y_4072_; lean_object* v___y_4073_; lean_object* v___y_4074_; lean_object* v___y_4075_; lean_object* v___y_4076_; lean_object* v___y_4077_; lean_object* v___y_4078_; lean_object* v___y_4079_; lean_object* v___y_4080_; lean_object* v___y_4081_; lean_object* v___y_4082_; lean_object* v___y_4090_; lean_object* v___y_4091_; lean_object* v___y_4092_; lean_object* v___y_4093_; lean_object* v___y_4094_; lean_object* v___y_4095_; uint8_t v___y_4096_; lean_object* v___y_4097_; lean_object* v___y_4098_; lean_object* v_a_4099_; lean_object* v_remoteCache_x3f_4205_; lean_object* v_lakeConfig_x3f_4206_; lean_object* v_lakeConfigBytes_x3f_4207_; lean_object* v_cacheTokenCmd_x3f_4208_; lean_object* v_tokenScript_x3f_4209_; lean_object* v___y_4210_; lean_object* v___y_4211_; lean_object* v___y_4212_; lean_object* v_a_4243_; lean_object* v___x_4274_; lean_object* v___x_4275_; 
v___x_4274_ = ((lean_object*)(l_Lake_Env_compute___closed__23));
v___x_4275_ = lean_io_getenv(v___x_4274_);
if (lean_obj_tag(v___x_4275_) == 1)
{
lean_object* v_val_4276_; lean_object* v___x_4277_; 
v_val_4276_ = lean_ctor_get(v___x_4275_, 0);
lean_inc(v_val_4276_);
lean_dec_ref_known(v___x_4275_, 1);
v___x_4277_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_4276_);
v_a_4243_ = v___x_4277_;
goto v___jp_4242_;
}
else
{
lean_object* v___x_4278_; 
lean_dec(v___x_4275_);
v___x_4278_ = ((lean_object*)(l_Lake_Env_compute___closed__24));
v_a_4243_ = v___x_4278_;
goto v___jp_4242_;
}
v___jp_3098_:
{
lean_object* v___x_3137_; lean_object* v___x_3138_; 
lean_inc_ref(v___y_3133_);
lean_inc_n(v___y_3127_, 2);
lean_inc(v_elan_x3f_3093_);
v___x_3137_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v___x_3137_, 0, v_lake_3091_);
lean_ctor_set(v___x_3137_, 1, v_lean_3092_);
lean_ctor_set(v___x_3137_, 2, v_elan_x3f_3093_);
lean_ctor_set(v___x_3137_, 3, v___y_3129_);
lean_ctor_set(v___x_3137_, 4, v___y_3120_);
lean_ctor_set(v___x_3137_, 5, v___y_3116_);
lean_ctor_set(v___x_3137_, 6, v___y_3103_);
lean_ctor_set(v___x_3137_, 7, v___y_3111_);
lean_ctor_set(v___x_3137_, 8, v___y_3102_);
lean_ctor_set(v___x_3137_, 9, v___y_3125_);
lean_ctor_set(v___x_3137_, 10, v___y_3127_);
lean_ctor_set(v___x_3137_, 11, v___y_3127_);
lean_ctor_set(v___x_3137_, 12, v___y_3135_);
lean_ctor_set(v___x_3137_, 13, v___y_3104_);
lean_ctor_set(v___x_3137_, 14, v___y_3118_);
lean_ctor_set(v___x_3137_, 15, v___y_3130_);
lean_ctor_set(v___x_3137_, 16, v___y_3100_);
lean_ctor_set(v___x_3137_, 17, v___y_3131_);
lean_ctor_set(v___x_3137_, 18, v___y_3128_);
lean_ctor_set(v___x_3137_, 19, v___y_3101_);
lean_ctor_set(v___x_3137_, 20, v___y_3099_);
lean_ctor_set(v___x_3137_, 21, v___y_3123_);
lean_ctor_set(v___x_3137_, 22, v___y_3119_);
lean_ctor_set(v___x_3137_, 23, v___y_3113_);
lean_ctor_set(v___x_3137_, 24, v___y_3136_);
lean_ctor_set(v___x_3137_, 25, v___y_3114_);
lean_ctor_set(v___x_3137_, 26, v___y_3105_);
lean_ctor_set(v___x_3137_, 27, v___y_3115_);
lean_ctor_set(v___x_3137_, 28, v___y_3110_);
lean_ctor_set(v___x_3137_, 29, v___y_3133_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30, v___y_3107_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 1, v___y_3109_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 2, v___y_3122_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 3, v___y_3117_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 4, v___y_3106_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 5, v___y_3134_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 6, v___y_3108_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 7, v___y_3121_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 8, v___y_3124_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 9, v___y_3112_);
lean_ctor_set_uint8(v___x_3137_, sizeof(void*)*30 + 10, v___y_3126_);
v___x_3138_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_3093_, v___y_3132_, v___y_3133_, v___x_3137_);
lean_dec_ref(v___y_3133_);
return v___x_3138_;
}
v___jp_3139_:
{
lean_object* v___x_3177_; 
v___x_3177_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__1));
v___y_3099_ = v___y_3140_;
v___y_3100_ = v___y_3142_;
v___y_3101_ = v___y_3141_;
v___y_3102_ = v___y_3145_;
v___y_3103_ = v___y_3144_;
v___y_3104_ = v___y_3143_;
v___y_3105_ = v___y_3146_;
v___y_3106_ = v___y_3149_;
v___y_3107_ = v___y_3148_;
v___y_3108_ = v___y_3147_;
v___y_3109_ = v___y_3150_;
v___y_3110_ = v___y_3151_;
v___y_3111_ = v___y_3152_;
v___y_3112_ = v___y_3153_;
v___y_3113_ = v___y_3154_;
v___y_3114_ = v___y_3155_;
v___y_3115_ = v___y_3156_;
v___y_3116_ = v___y_3157_;
v___y_3117_ = v___y_3158_;
v___y_3118_ = v___y_3159_;
v___y_3119_ = v___y_3160_;
v___y_3120_ = v___y_3161_;
v___y_3121_ = v___y_3162_;
v___y_3122_ = v___y_3163_;
v___y_3123_ = v___y_3165_;
v___y_3124_ = v___y_3164_;
v___y_3125_ = v___y_3166_;
v___y_3126_ = v___y_3167_;
v___y_3127_ = v___y_3168_;
v___y_3128_ = v___y_3169_;
v___y_3129_ = v___y_3171_;
v___y_3130_ = v___y_3170_;
v___y_3131_ = v___y_3172_;
v___y_3132_ = v___y_3174_;
v___y_3133_ = v___y_3173_;
v___y_3134_ = v___y_3175_;
v___y_3135_ = v___y_3176_;
v___y_3136_ = v___x_3177_;
goto v___jp_3098_;
}
v___jp_3178_:
{
if (lean_obj_tag(v___y_3211_) == 0)
{
v___y_3140_ = v___y_3179_;
v___y_3141_ = v___y_3180_;
v___y_3142_ = v___y_3181_;
v___y_3143_ = v___y_3182_;
v___y_3144_ = v___y_3183_;
v___y_3145_ = v___y_3184_;
v___y_3146_ = v___y_3185_;
v___y_3147_ = v___y_3186_;
v___y_3148_ = v___y_3187_;
v___y_3149_ = v___y_3188_;
v___y_3150_ = v___y_3189_;
v___y_3151_ = v___y_3190_;
v___y_3152_ = v___y_3191_;
v___y_3153_ = v___y_3192_;
v___y_3154_ = v___y_3193_;
v___y_3155_ = v___y_3194_;
v___y_3156_ = v___y_3195_;
v___y_3157_ = v___y_3196_;
v___y_3158_ = v___y_3197_;
v___y_3159_ = v___y_3198_;
v___y_3160_ = v___y_3199_;
v___y_3161_ = v___y_3200_;
v___y_3162_ = v___y_3201_;
v___y_3163_ = v___y_3202_;
v___y_3164_ = v___y_3203_;
v___y_3165_ = v___y_3204_;
v___y_3166_ = v___y_3205_;
v___y_3167_ = v___y_3216_;
v___y_3168_ = v___y_3206_;
v___y_3169_ = v___y_3207_;
v___y_3170_ = v___y_3208_;
v___y_3171_ = v___y_3209_;
v___y_3172_ = v___y_3210_;
v___y_3173_ = v___y_3212_;
v___y_3174_ = v___y_3213_;
v___y_3175_ = v___y_3214_;
v___y_3176_ = v___y_3215_;
goto v___jp_3139_;
}
else
{
lean_object* v_val_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v_str_3222_; lean_object* v_startInclusive_3223_; lean_object* v_endExclusive_3224_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
v_val_3217_ = lean_ctor_get(v___y_3211_, 0);
lean_inc(v_val_3217_);
lean_dec_ref_known(v___y_3211_, 1);
v___x_3218_ = lean_unsigned_to_nat(0u);
v___x_3219_ = lean_string_utf8_byte_size(v_val_3217_);
v___x_3220_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3220_, 0, v_val_3217_);
lean_ctor_set(v___x_3220_, 1, v___x_3218_);
lean_ctor_set(v___x_3220_, 2, v___x_3219_);
v___x_3221_ = l_String_Slice_trimAscii(v___x_3220_);
v_str_3222_ = lean_ctor_get(v___x_3221_, 0);
lean_inc_ref(v_str_3222_);
v_startInclusive_3223_ = lean_ctor_get(v___x_3221_, 1);
lean_inc(v_startInclusive_3223_);
v_endExclusive_3224_ = lean_ctor_get(v___x_3221_, 2);
lean_inc(v_endExclusive_3224_);
lean_dec_ref(v___x_3221_);
v___x_3225_ = lean_nat_sub(v_endExclusive_3224_, v_startInclusive_3223_);
v___x_3226_ = lean_nat_dec_eq(v___x_3225_, v___x_3218_);
lean_dec(v___x_3225_);
if (v___x_3226_ == 0)
{
lean_object* v___x_3227_; 
v___x_3227_ = lean_string_utf8_extract_fast(v_str_3222_, v_startInclusive_3223_, v_endExclusive_3224_);
lean_dec(v_endExclusive_3224_);
lean_dec(v_startInclusive_3223_);
lean_dec_ref(v_str_3222_);
v___y_3099_ = v___y_3179_;
v___y_3100_ = v___y_3181_;
v___y_3101_ = v___y_3180_;
v___y_3102_ = v___y_3184_;
v___y_3103_ = v___y_3183_;
v___y_3104_ = v___y_3182_;
v___y_3105_ = v___y_3185_;
v___y_3106_ = v___y_3188_;
v___y_3107_ = v___y_3187_;
v___y_3108_ = v___y_3186_;
v___y_3109_ = v___y_3189_;
v___y_3110_ = v___y_3190_;
v___y_3111_ = v___y_3191_;
v___y_3112_ = v___y_3192_;
v___y_3113_ = v___y_3193_;
v___y_3114_ = v___y_3194_;
v___y_3115_ = v___y_3195_;
v___y_3116_ = v___y_3196_;
v___y_3117_ = v___y_3197_;
v___y_3118_ = v___y_3198_;
v___y_3119_ = v___y_3199_;
v___y_3120_ = v___y_3200_;
v___y_3121_ = v___y_3201_;
v___y_3122_ = v___y_3202_;
v___y_3123_ = v___y_3204_;
v___y_3124_ = v___y_3203_;
v___y_3125_ = v___y_3205_;
v___y_3126_ = v___y_3216_;
v___y_3127_ = v___y_3206_;
v___y_3128_ = v___y_3207_;
v___y_3129_ = v___y_3209_;
v___y_3130_ = v___y_3208_;
v___y_3131_ = v___y_3210_;
v___y_3132_ = v___y_3213_;
v___y_3133_ = v___y_3212_;
v___y_3134_ = v___y_3214_;
v___y_3135_ = v___y_3215_;
v___y_3136_ = v___x_3227_;
goto v___jp_3098_;
}
else
{
lean_dec(v_endExclusive_3224_);
lean_dec(v_startInclusive_3223_);
lean_dec_ref(v_str_3222_);
v___y_3140_ = v___y_3179_;
v___y_3141_ = v___y_3180_;
v___y_3142_ = v___y_3181_;
v___y_3143_ = v___y_3182_;
v___y_3144_ = v___y_3183_;
v___y_3145_ = v___y_3184_;
v___y_3146_ = v___y_3185_;
v___y_3147_ = v___y_3186_;
v___y_3148_ = v___y_3187_;
v___y_3149_ = v___y_3188_;
v___y_3150_ = v___y_3189_;
v___y_3151_ = v___y_3190_;
v___y_3152_ = v___y_3191_;
v___y_3153_ = v___y_3192_;
v___y_3154_ = v___y_3193_;
v___y_3155_ = v___y_3194_;
v___y_3156_ = v___y_3195_;
v___y_3157_ = v___y_3196_;
v___y_3158_ = v___y_3197_;
v___y_3159_ = v___y_3198_;
v___y_3160_ = v___y_3199_;
v___y_3161_ = v___y_3200_;
v___y_3162_ = v___y_3201_;
v___y_3163_ = v___y_3202_;
v___y_3164_ = v___y_3203_;
v___y_3165_ = v___y_3204_;
v___y_3166_ = v___y_3205_;
v___y_3167_ = v___y_3216_;
v___y_3168_ = v___y_3206_;
v___y_3169_ = v___y_3207_;
v___y_3170_ = v___y_3208_;
v___y_3171_ = v___y_3209_;
v___y_3172_ = v___y_3210_;
v___y_3173_ = v___y_3212_;
v___y_3174_ = v___y_3213_;
v___y_3175_ = v___y_3214_;
v___y_3176_ = v___y_3215_;
goto v___jp_3139_;
}
}
}
v___jp_3228_:
{
uint8_t v___x_3266_; 
v___x_3266_ = 1;
v___y_3179_ = v___y_3229_;
v___y_3180_ = v___y_3231_;
v___y_3181_ = v___y_3230_;
v___y_3182_ = v___y_3234_;
v___y_3183_ = v___y_3233_;
v___y_3184_ = v___y_3232_;
v___y_3185_ = v___y_3235_;
v___y_3186_ = v___y_3238_;
v___y_3187_ = v___y_3237_;
v___y_3188_ = v___y_3236_;
v___y_3189_ = v___y_3239_;
v___y_3190_ = v___y_3240_;
v___y_3191_ = v___y_3241_;
v___y_3192_ = v___y_3242_;
v___y_3193_ = v___y_3243_;
v___y_3194_ = v___y_3244_;
v___y_3195_ = v___y_3245_;
v___y_3196_ = v___y_3246_;
v___y_3197_ = v___y_3247_;
v___y_3198_ = v___y_3248_;
v___y_3199_ = v___y_3249_;
v___y_3200_ = v___y_3250_;
v___y_3201_ = v___y_3251_;
v___y_3202_ = v___y_3252_;
v___y_3203_ = v___y_3254_;
v___y_3204_ = v___y_3253_;
v___y_3205_ = v___y_3255_;
v___y_3206_ = v___y_3256_;
v___y_3207_ = v___y_3257_;
v___y_3208_ = v___y_3259_;
v___y_3209_ = v___y_3258_;
v___y_3210_ = v___y_3260_;
v___y_3211_ = v___y_3261_;
v___y_3212_ = v___y_3263_;
v___y_3213_ = v___y_3262_;
v___y_3214_ = v___y_3264_;
v___y_3215_ = v___y_3265_;
v___y_3216_ = v___x_3266_;
goto v___jp_3178_;
}
v___jp_3267_:
{
if (lean_obj_tag(v___y_3298_) == 0)
{
v___y_3229_ = v___y_3268_;
v___y_3230_ = v___y_3269_;
v___y_3231_ = v___y_3270_;
v___y_3232_ = v___y_3271_;
v___y_3233_ = v___y_3272_;
v___y_3234_ = v___y_3273_;
v___y_3235_ = v___y_3274_;
v___y_3236_ = v___y_3275_;
v___y_3237_ = v___y_3276_;
v___y_3238_ = v___y_3277_;
v___y_3239_ = v___y_3278_;
v___y_3240_ = v___y_3279_;
v___y_3241_ = v___y_3280_;
v___y_3242_ = v___y_3305_;
v___y_3243_ = v___y_3281_;
v___y_3244_ = v___y_3282_;
v___y_3245_ = v___y_3283_;
v___y_3246_ = v___y_3284_;
v___y_3247_ = v___y_3285_;
v___y_3248_ = v___y_3286_;
v___y_3249_ = v___y_3287_;
v___y_3250_ = v___y_3288_;
v___y_3251_ = v___y_3289_;
v___y_3252_ = v___y_3290_;
v___y_3253_ = v___y_3292_;
v___y_3254_ = v___y_3291_;
v___y_3255_ = v___y_3293_;
v___y_3256_ = v___y_3294_;
v___y_3257_ = v___y_3295_;
v___y_3258_ = v___y_3296_;
v___y_3259_ = v___y_3297_;
v___y_3260_ = v___y_3299_;
v___y_3261_ = v___y_3300_;
v___y_3262_ = v___y_3301_;
v___y_3263_ = v___y_3302_;
v___y_3264_ = v___y_3303_;
v___y_3265_ = v___y_3304_;
goto v___jp_3228_;
}
else
{
lean_object* v_val_3306_; lean_object* v___x_3307_; 
v_val_3306_ = lean_ctor_get(v___y_3298_, 0);
lean_inc(v_val_3306_);
lean_dec_ref_known(v___y_3298_, 1);
v___x_3307_ = l_Lake_envToBool_x3f(v_val_3306_);
if (lean_obj_tag(v___x_3307_) == 0)
{
v___y_3229_ = v___y_3268_;
v___y_3230_ = v___y_3269_;
v___y_3231_ = v___y_3270_;
v___y_3232_ = v___y_3271_;
v___y_3233_ = v___y_3272_;
v___y_3234_ = v___y_3273_;
v___y_3235_ = v___y_3274_;
v___y_3236_ = v___y_3275_;
v___y_3237_ = v___y_3276_;
v___y_3238_ = v___y_3277_;
v___y_3239_ = v___y_3278_;
v___y_3240_ = v___y_3279_;
v___y_3241_ = v___y_3280_;
v___y_3242_ = v___y_3305_;
v___y_3243_ = v___y_3281_;
v___y_3244_ = v___y_3282_;
v___y_3245_ = v___y_3283_;
v___y_3246_ = v___y_3284_;
v___y_3247_ = v___y_3285_;
v___y_3248_ = v___y_3286_;
v___y_3249_ = v___y_3287_;
v___y_3250_ = v___y_3288_;
v___y_3251_ = v___y_3289_;
v___y_3252_ = v___y_3290_;
v___y_3253_ = v___y_3292_;
v___y_3254_ = v___y_3291_;
v___y_3255_ = v___y_3293_;
v___y_3256_ = v___y_3294_;
v___y_3257_ = v___y_3295_;
v___y_3258_ = v___y_3296_;
v___y_3259_ = v___y_3297_;
v___y_3260_ = v___y_3299_;
v___y_3261_ = v___y_3300_;
v___y_3262_ = v___y_3301_;
v___y_3263_ = v___y_3302_;
v___y_3264_ = v___y_3303_;
v___y_3265_ = v___y_3304_;
goto v___jp_3228_;
}
else
{
lean_object* v_val_3308_; uint8_t v___x_3309_; 
v_val_3308_ = lean_ctor_get(v___x_3307_, 0);
lean_inc(v_val_3308_);
lean_dec_ref_known(v___x_3307_, 1);
v___x_3309_ = lean_unbox(v_val_3308_);
lean_dec(v_val_3308_);
v___y_3179_ = v___y_3268_;
v___y_3180_ = v___y_3270_;
v___y_3181_ = v___y_3269_;
v___y_3182_ = v___y_3273_;
v___y_3183_ = v___y_3272_;
v___y_3184_ = v___y_3271_;
v___y_3185_ = v___y_3274_;
v___y_3186_ = v___y_3277_;
v___y_3187_ = v___y_3276_;
v___y_3188_ = v___y_3275_;
v___y_3189_ = v___y_3278_;
v___y_3190_ = v___y_3279_;
v___y_3191_ = v___y_3280_;
v___y_3192_ = v___y_3305_;
v___y_3193_ = v___y_3281_;
v___y_3194_ = v___y_3282_;
v___y_3195_ = v___y_3283_;
v___y_3196_ = v___y_3284_;
v___y_3197_ = v___y_3285_;
v___y_3198_ = v___y_3286_;
v___y_3199_ = v___y_3287_;
v___y_3200_ = v___y_3288_;
v___y_3201_ = v___y_3289_;
v___y_3202_ = v___y_3290_;
v___y_3203_ = v___y_3291_;
v___y_3204_ = v___y_3292_;
v___y_3205_ = v___y_3293_;
v___y_3206_ = v___y_3294_;
v___y_3207_ = v___y_3295_;
v___y_3208_ = v___y_3297_;
v___y_3209_ = v___y_3296_;
v___y_3210_ = v___y_3299_;
v___y_3211_ = v___y_3300_;
v___y_3212_ = v___y_3302_;
v___y_3213_ = v___y_3301_;
v___y_3214_ = v___y_3303_;
v___y_3215_ = v___y_3304_;
v___y_3216_ = v___x_3309_;
goto v___jp_3178_;
}
}
}
v___jp_3310_:
{
if (lean_obj_tag(v___y_3326_) == 0)
{
v___y_3268_ = v___y_3311_;
v___y_3269_ = v___y_3313_;
v___y_3270_ = v___y_3312_;
v___y_3271_ = v___y_3316_;
v___y_3272_ = v___y_3315_;
v___y_3273_ = v___y_3314_;
v___y_3274_ = v___y_3317_;
v___y_3275_ = v___y_3320_;
v___y_3276_ = v___y_3319_;
v___y_3277_ = v___y_3318_;
v___y_3278_ = v___y_3321_;
v___y_3279_ = v___y_3322_;
v___y_3280_ = v___y_3323_;
v___y_3281_ = v___y_3324_;
v___y_3282_ = v___y_3325_;
v___y_3283_ = v___y_3327_;
v___y_3284_ = v___y_3328_;
v___y_3285_ = v___y_3329_;
v___y_3286_ = v___y_3330_;
v___y_3287_ = v___y_3331_;
v___y_3288_ = v___y_3332_;
v___y_3289_ = v___y_3333_;
v___y_3290_ = v___y_3334_;
v___y_3291_ = v___y_3348_;
v___y_3292_ = v___y_3335_;
v___y_3293_ = v___y_3336_;
v___y_3294_ = v___y_3337_;
v___y_3295_ = v___y_3338_;
v___y_3296_ = v___y_3340_;
v___y_3297_ = v___y_3339_;
v___y_3298_ = v___y_3341_;
v___y_3299_ = v___y_3342_;
v___y_3300_ = v___y_3343_;
v___y_3301_ = v___y_3345_;
v___y_3302_ = v___y_3344_;
v___y_3303_ = v___y_3346_;
v___y_3304_ = v___y_3347_;
v___y_3305_ = v___y_3333_;
goto v___jp_3267_;
}
else
{
lean_object* v_val_3349_; lean_object* v___x_3350_; 
v_val_3349_ = lean_ctor_get(v___y_3326_, 0);
lean_inc(v_val_3349_);
lean_dec_ref_known(v___y_3326_, 1);
v___x_3350_ = l_Lake_envToBool_x3f(v_val_3349_);
if (lean_obj_tag(v___x_3350_) == 0)
{
v___y_3268_ = v___y_3311_;
v___y_3269_ = v___y_3313_;
v___y_3270_ = v___y_3312_;
v___y_3271_ = v___y_3316_;
v___y_3272_ = v___y_3315_;
v___y_3273_ = v___y_3314_;
v___y_3274_ = v___y_3317_;
v___y_3275_ = v___y_3320_;
v___y_3276_ = v___y_3319_;
v___y_3277_ = v___y_3318_;
v___y_3278_ = v___y_3321_;
v___y_3279_ = v___y_3322_;
v___y_3280_ = v___y_3323_;
v___y_3281_ = v___y_3324_;
v___y_3282_ = v___y_3325_;
v___y_3283_ = v___y_3327_;
v___y_3284_ = v___y_3328_;
v___y_3285_ = v___y_3329_;
v___y_3286_ = v___y_3330_;
v___y_3287_ = v___y_3331_;
v___y_3288_ = v___y_3332_;
v___y_3289_ = v___y_3333_;
v___y_3290_ = v___y_3334_;
v___y_3291_ = v___y_3348_;
v___y_3292_ = v___y_3335_;
v___y_3293_ = v___y_3336_;
v___y_3294_ = v___y_3337_;
v___y_3295_ = v___y_3338_;
v___y_3296_ = v___y_3340_;
v___y_3297_ = v___y_3339_;
v___y_3298_ = v___y_3341_;
v___y_3299_ = v___y_3342_;
v___y_3300_ = v___y_3343_;
v___y_3301_ = v___y_3345_;
v___y_3302_ = v___y_3344_;
v___y_3303_ = v___y_3346_;
v___y_3304_ = v___y_3347_;
v___y_3305_ = v___y_3333_;
goto v___jp_3267_;
}
else
{
lean_object* v_val_3351_; uint8_t v___x_3352_; 
v_val_3351_ = lean_ctor_get(v___x_3350_, 0);
lean_inc(v_val_3351_);
lean_dec_ref_known(v___x_3350_, 1);
v___x_3352_ = lean_unbox(v_val_3351_);
lean_dec(v_val_3351_);
v___y_3268_ = v___y_3311_;
v___y_3269_ = v___y_3313_;
v___y_3270_ = v___y_3312_;
v___y_3271_ = v___y_3316_;
v___y_3272_ = v___y_3315_;
v___y_3273_ = v___y_3314_;
v___y_3274_ = v___y_3317_;
v___y_3275_ = v___y_3320_;
v___y_3276_ = v___y_3319_;
v___y_3277_ = v___y_3318_;
v___y_3278_ = v___y_3321_;
v___y_3279_ = v___y_3322_;
v___y_3280_ = v___y_3323_;
v___y_3281_ = v___y_3324_;
v___y_3282_ = v___y_3325_;
v___y_3283_ = v___y_3327_;
v___y_3284_ = v___y_3328_;
v___y_3285_ = v___y_3329_;
v___y_3286_ = v___y_3330_;
v___y_3287_ = v___y_3331_;
v___y_3288_ = v___y_3332_;
v___y_3289_ = v___y_3333_;
v___y_3290_ = v___y_3334_;
v___y_3291_ = v___y_3348_;
v___y_3292_ = v___y_3335_;
v___y_3293_ = v___y_3336_;
v___y_3294_ = v___y_3337_;
v___y_3295_ = v___y_3338_;
v___y_3296_ = v___y_3340_;
v___y_3297_ = v___y_3339_;
v___y_3298_ = v___y_3341_;
v___y_3299_ = v___y_3342_;
v___y_3300_ = v___y_3343_;
v___y_3301_ = v___y_3345_;
v___y_3302_ = v___y_3344_;
v___y_3303_ = v___y_3346_;
v___y_3304_ = v___y_3347_;
v___y_3305_ = v___x_3352_;
goto v___jp_3267_;
}
}
}
v___jp_3353_:
{
if (lean_obj_tag(v___y_3379_) == 0)
{
v___y_3311_ = v___y_3354_;
v___y_3312_ = v___y_3356_;
v___y_3313_ = v___y_3355_;
v___y_3314_ = v___y_3359_;
v___y_3315_ = v___y_3358_;
v___y_3316_ = v___y_3357_;
v___y_3317_ = v___y_3360_;
v___y_3318_ = v___y_3363_;
v___y_3319_ = v___y_3362_;
v___y_3320_ = v___y_3361_;
v___y_3321_ = v___y_3364_;
v___y_3322_ = v___y_3365_;
v___y_3323_ = v___y_3366_;
v___y_3324_ = v___y_3367_;
v___y_3325_ = v___y_3368_;
v___y_3326_ = v___y_3369_;
v___y_3327_ = v___y_3370_;
v___y_3328_ = v___y_3371_;
v___y_3329_ = v___y_3372_;
v___y_3330_ = v___y_3373_;
v___y_3331_ = v___y_3374_;
v___y_3332_ = v___y_3375_;
v___y_3333_ = v___y_3376_;
v___y_3334_ = v___y_3377_;
v___y_3335_ = v___y_3378_;
v___y_3336_ = v___y_3380_;
v___y_3337_ = v___y_3381_;
v___y_3338_ = v___y_3382_;
v___y_3339_ = v___y_3384_;
v___y_3340_ = v___y_3383_;
v___y_3341_ = v___y_3385_;
v___y_3342_ = v___y_3391_;
v___y_3343_ = v___y_3386_;
v___y_3344_ = v___y_3388_;
v___y_3345_ = v___y_3387_;
v___y_3346_ = v___y_3389_;
v___y_3347_ = v___y_3390_;
v___y_3348_ = v___y_3376_;
goto v___jp_3310_;
}
else
{
uint8_t v___x_3392_; 
lean_dec_ref_known(v___y_3379_, 1);
v___x_3392_ = 1;
v___y_3311_ = v___y_3354_;
v___y_3312_ = v___y_3356_;
v___y_3313_ = v___y_3355_;
v___y_3314_ = v___y_3359_;
v___y_3315_ = v___y_3358_;
v___y_3316_ = v___y_3357_;
v___y_3317_ = v___y_3360_;
v___y_3318_ = v___y_3363_;
v___y_3319_ = v___y_3362_;
v___y_3320_ = v___y_3361_;
v___y_3321_ = v___y_3364_;
v___y_3322_ = v___y_3365_;
v___y_3323_ = v___y_3366_;
v___y_3324_ = v___y_3367_;
v___y_3325_ = v___y_3368_;
v___y_3326_ = v___y_3369_;
v___y_3327_ = v___y_3370_;
v___y_3328_ = v___y_3371_;
v___y_3329_ = v___y_3372_;
v___y_3330_ = v___y_3373_;
v___y_3331_ = v___y_3374_;
v___y_3332_ = v___y_3375_;
v___y_3333_ = v___y_3376_;
v___y_3334_ = v___y_3377_;
v___y_3335_ = v___y_3378_;
v___y_3336_ = v___y_3380_;
v___y_3337_ = v___y_3381_;
v___y_3338_ = v___y_3382_;
v___y_3339_ = v___y_3384_;
v___y_3340_ = v___y_3383_;
v___y_3341_ = v___y_3385_;
v___y_3342_ = v___y_3391_;
v___y_3343_ = v___y_3386_;
v___y_3344_ = v___y_3388_;
v___y_3345_ = v___y_3387_;
v___y_3346_ = v___y_3389_;
v___y_3347_ = v___y_3390_;
v___y_3348_ = v___x_3392_;
goto v___jp_3310_;
}
}
v___jp_3393_:
{
if (lean_obj_tag(v___y_3412_) == 0)
{
lean_object* v___x_3432_; 
v___x_3432_ = lean_box(0);
v___y_3354_ = v___y_3394_;
v___y_3355_ = v___y_3431_;
v___y_3356_ = v___y_3395_;
v___y_3357_ = v___y_3398_;
v___y_3358_ = v___y_3397_;
v___y_3359_ = v___y_3396_;
v___y_3360_ = v___y_3399_;
v___y_3361_ = v___y_3402_;
v___y_3362_ = v___y_3401_;
v___y_3363_ = v___y_3400_;
v___y_3364_ = v___y_3403_;
v___y_3365_ = v___y_3404_;
v___y_3366_ = v___y_3405_;
v___y_3367_ = v___y_3406_;
v___y_3368_ = v___y_3407_;
v___y_3369_ = v___y_3408_;
v___y_3370_ = v___y_3409_;
v___y_3371_ = v___y_3410_;
v___y_3372_ = v___y_3411_;
v___y_3373_ = v___y_3413_;
v___y_3374_ = v___y_3414_;
v___y_3375_ = v___y_3415_;
v___y_3376_ = v___y_3416_;
v___y_3377_ = v___y_3417_;
v___y_3378_ = v___y_3418_;
v___y_3379_ = v___y_3420_;
v___y_3380_ = v___y_3419_;
v___y_3381_ = v___y_3421_;
v___y_3382_ = v___y_3422_;
v___y_3383_ = v___y_3424_;
v___y_3384_ = v___y_3423_;
v___y_3385_ = v___y_3425_;
v___y_3386_ = v___y_3426_;
v___y_3387_ = v___y_3428_;
v___y_3388_ = v___y_3427_;
v___y_3389_ = v___y_3429_;
v___y_3390_ = v___y_3430_;
v___y_3391_ = v___x_3432_;
goto v___jp_3353_;
}
else
{
lean_object* v_val_3433_; lean_object* v___x_3435_; uint8_t v_isShared_3436_; uint8_t v_isSharedCheck_3448_; 
v_val_3433_ = lean_ctor_get(v___y_3412_, 0);
v_isSharedCheck_3448_ = !lean_is_exclusive(v___y_3412_);
if (v_isSharedCheck_3448_ == 0)
{
v___x_3435_ = v___y_3412_;
v_isShared_3436_ = v_isSharedCheck_3448_;
goto v_resetjp_3434_;
}
else
{
lean_inc(v_val_3433_);
lean_dec(v___y_3412_);
v___x_3435_ = lean_box(0);
v_isShared_3436_ = v_isSharedCheck_3448_;
goto v_resetjp_3434_;
}
v_resetjp_3434_:
{
lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v_str_3441_; lean_object* v_startInclusive_3442_; lean_object* v_endExclusive_3443_; lean_object* v___x_3444_; lean_object* v___x_3446_; 
v___x_3437_ = lean_unsigned_to_nat(0u);
v___x_3438_ = lean_string_utf8_byte_size(v_val_3433_);
v___x_3439_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3439_, 0, v_val_3433_);
lean_ctor_set(v___x_3439_, 1, v___x_3437_);
lean_ctor_set(v___x_3439_, 2, v___x_3438_);
v___x_3440_ = l_String_Slice_trimAscii(v___x_3439_);
v_str_3441_ = lean_ctor_get(v___x_3440_, 0);
lean_inc_ref(v_str_3441_);
v_startInclusive_3442_ = lean_ctor_get(v___x_3440_, 1);
lean_inc(v_startInclusive_3442_);
v_endExclusive_3443_ = lean_ctor_get(v___x_3440_, 2);
lean_inc(v_endExclusive_3443_);
lean_dec_ref(v___x_3440_);
v___x_3444_ = lean_string_utf8_extract_fast(v_str_3441_, v_startInclusive_3442_, v_endExclusive_3443_);
lean_dec(v_endExclusive_3443_);
lean_dec(v_startInclusive_3442_);
lean_dec_ref(v_str_3441_);
if (v_isShared_3436_ == 0)
{
lean_ctor_set(v___x_3435_, 0, v___x_3444_);
v___x_3446_ = v___x_3435_;
goto v_reusejp_3445_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v___x_3444_);
v___x_3446_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3445_;
}
v_reusejp_3445_:
{
v___y_3354_ = v___y_3394_;
v___y_3355_ = v___y_3431_;
v___y_3356_ = v___y_3395_;
v___y_3357_ = v___y_3398_;
v___y_3358_ = v___y_3397_;
v___y_3359_ = v___y_3396_;
v___y_3360_ = v___y_3399_;
v___y_3361_ = v___y_3402_;
v___y_3362_ = v___y_3401_;
v___y_3363_ = v___y_3400_;
v___y_3364_ = v___y_3403_;
v___y_3365_ = v___y_3404_;
v___y_3366_ = v___y_3405_;
v___y_3367_ = v___y_3406_;
v___y_3368_ = v___y_3407_;
v___y_3369_ = v___y_3408_;
v___y_3370_ = v___y_3409_;
v___y_3371_ = v___y_3410_;
v___y_3372_ = v___y_3411_;
v___y_3373_ = v___y_3413_;
v___y_3374_ = v___y_3414_;
v___y_3375_ = v___y_3415_;
v___y_3376_ = v___y_3416_;
v___y_3377_ = v___y_3417_;
v___y_3378_ = v___y_3418_;
v___y_3379_ = v___y_3420_;
v___y_3380_ = v___y_3419_;
v___y_3381_ = v___y_3421_;
v___y_3382_ = v___y_3422_;
v___y_3383_ = v___y_3424_;
v___y_3384_ = v___y_3423_;
v___y_3385_ = v___y_3425_;
v___y_3386_ = v___y_3426_;
v___y_3387_ = v___y_3428_;
v___y_3388_ = v___y_3427_;
v___y_3389_ = v___y_3429_;
v___y_3390_ = v___y_3430_;
v___y_3391_ = v___x_3446_;
goto v___jp_3353_;
}
}
}
}
v___jp_3449_:
{
if (lean_obj_tag(v___y_3464_) == 0)
{
v___y_3394_ = v___y_3450_;
v___y_3395_ = v___y_3451_;
v___y_3396_ = v___y_3454_;
v___y_3397_ = v___y_3453_;
v___y_3398_ = v___y_3452_;
v___y_3399_ = v___y_3455_;
v___y_3400_ = v___y_3458_;
v___y_3401_ = v___y_3457_;
v___y_3402_ = v___y_3456_;
v___y_3403_ = v___y_3459_;
v___y_3404_ = v___y_3460_;
v___y_3405_ = v___y_3461_;
v___y_3406_ = v___y_3462_;
v___y_3407_ = v___y_3463_;
v___y_3408_ = v___y_3465_;
v___y_3409_ = v___y_3466_;
v___y_3410_ = v___y_3467_;
v___y_3411_ = v___y_3468_;
v___y_3412_ = v___y_3469_;
v___y_3413_ = v___y_3470_;
v___y_3414_ = v___y_3471_;
v___y_3415_ = v___y_3472_;
v___y_3416_ = v___y_3473_;
v___y_3417_ = v___y_3474_;
v___y_3418_ = v___y_3475_;
v___y_3419_ = v___y_3477_;
v___y_3420_ = v___y_3476_;
v___y_3421_ = v___y_3478_;
v___y_3422_ = v___y_3479_;
v___y_3423_ = v___y_3487_;
v___y_3424_ = v___y_3480_;
v___y_3425_ = v___y_3481_;
v___y_3426_ = v___y_3482_;
v___y_3427_ = v___y_3484_;
v___y_3428_ = v___y_3483_;
v___y_3429_ = v___y_3485_;
v___y_3430_ = v___y_3486_;
v___y_3431_ = v___y_3464_;
goto v___jp_3393_;
}
else
{
lean_object* v_val_3488_; lean_object* v___x_3490_; uint8_t v_isShared_3491_; uint8_t v_isSharedCheck_3496_; 
v_val_3488_ = lean_ctor_get(v___y_3464_, 0);
v_isSharedCheck_3496_ = !lean_is_exclusive(v___y_3464_);
if (v_isSharedCheck_3496_ == 0)
{
v___x_3490_ = v___y_3464_;
v_isShared_3491_ = v_isSharedCheck_3496_;
goto v_resetjp_3489_;
}
else
{
lean_inc(v_val_3488_);
lean_dec(v___y_3464_);
v___x_3490_ = lean_box(0);
v_isShared_3491_ = v_isSharedCheck_3496_;
goto v_resetjp_3489_;
}
v_resetjp_3489_:
{
lean_object* v___x_3492_; lean_object* v___x_3494_; 
v___x_3492_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_3488_);
if (v_isShared_3491_ == 0)
{
lean_ctor_set(v___x_3490_, 0, v___x_3492_);
v___x_3494_ = v___x_3490_;
goto v_reusejp_3493_;
}
else
{
lean_object* v_reuseFailAlloc_3495_; 
v_reuseFailAlloc_3495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3495_, 0, v___x_3492_);
v___x_3494_ = v_reuseFailAlloc_3495_;
goto v_reusejp_3493_;
}
v_reusejp_3493_:
{
v___y_3394_ = v___y_3450_;
v___y_3395_ = v___y_3451_;
v___y_3396_ = v___y_3454_;
v___y_3397_ = v___y_3453_;
v___y_3398_ = v___y_3452_;
v___y_3399_ = v___y_3455_;
v___y_3400_ = v___y_3458_;
v___y_3401_ = v___y_3457_;
v___y_3402_ = v___y_3456_;
v___y_3403_ = v___y_3459_;
v___y_3404_ = v___y_3460_;
v___y_3405_ = v___y_3461_;
v___y_3406_ = v___y_3462_;
v___y_3407_ = v___y_3463_;
v___y_3408_ = v___y_3465_;
v___y_3409_ = v___y_3466_;
v___y_3410_ = v___y_3467_;
v___y_3411_ = v___y_3468_;
v___y_3412_ = v___y_3469_;
v___y_3413_ = v___y_3470_;
v___y_3414_ = v___y_3471_;
v___y_3415_ = v___y_3472_;
v___y_3416_ = v___y_3473_;
v___y_3417_ = v___y_3474_;
v___y_3418_ = v___y_3475_;
v___y_3419_ = v___y_3477_;
v___y_3420_ = v___y_3476_;
v___y_3421_ = v___y_3478_;
v___y_3422_ = v___y_3479_;
v___y_3423_ = v___y_3487_;
v___y_3424_ = v___y_3480_;
v___y_3425_ = v___y_3481_;
v___y_3426_ = v___y_3482_;
v___y_3427_ = v___y_3484_;
v___y_3428_ = v___y_3483_;
v___y_3429_ = v___y_3485_;
v___y_3430_ = v___y_3486_;
v___y_3431_ = v___x_3494_;
goto v___jp_3393_;
}
}
}
}
v___jp_3497_:
{
if (lean_obj_tag(v___y_3521_) == 0)
{
v___y_3450_ = v___y_3498_;
v___y_3451_ = v___y_3499_;
v___y_3452_ = v___y_3502_;
v___y_3453_ = v___y_3501_;
v___y_3454_ = v___y_3500_;
v___y_3455_ = v___y_3503_;
v___y_3456_ = v___y_3506_;
v___y_3457_ = v___y_3505_;
v___y_3458_ = v___y_3504_;
v___y_3459_ = v___y_3507_;
v___y_3460_ = v___y_3508_;
v___y_3461_ = v___y_3509_;
v___y_3462_ = v___y_3510_;
v___y_3463_ = v___y_3511_;
v___y_3464_ = v___y_3512_;
v___y_3465_ = v___y_3513_;
v___y_3466_ = v___y_3514_;
v___y_3467_ = v___y_3515_;
v___y_3468_ = v___y_3516_;
v___y_3469_ = v___y_3517_;
v___y_3470_ = v___y_3535_;
v___y_3471_ = v___y_3518_;
v___y_3472_ = v___y_3519_;
v___y_3473_ = v___y_3520_;
v___y_3474_ = v___y_3522_;
v___y_3475_ = v___y_3523_;
v___y_3476_ = v___y_3525_;
v___y_3477_ = v___y_3524_;
v___y_3478_ = v___y_3526_;
v___y_3479_ = v___y_3527_;
v___y_3480_ = v___y_3528_;
v___y_3481_ = v___y_3529_;
v___y_3482_ = v___y_3530_;
v___y_3483_ = v___y_3532_;
v___y_3484_ = v___y_3531_;
v___y_3485_ = v___y_3533_;
v___y_3486_ = v___y_3534_;
v___y_3487_ = v___y_3521_;
goto v___jp_3449_;
}
else
{
lean_object* v_val_3536_; lean_object* v___x_3538_; uint8_t v_isShared_3539_; uint8_t v_isSharedCheck_3544_; 
v_val_3536_ = lean_ctor_get(v___y_3521_, 0);
v_isSharedCheck_3544_ = !lean_is_exclusive(v___y_3521_);
if (v_isSharedCheck_3544_ == 0)
{
v___x_3538_ = v___y_3521_;
v_isShared_3539_ = v_isSharedCheck_3544_;
goto v_resetjp_3537_;
}
else
{
lean_inc(v_val_3536_);
lean_dec(v___y_3521_);
v___x_3538_ = lean_box(0);
v_isShared_3539_ = v_isSharedCheck_3544_;
goto v_resetjp_3537_;
}
v_resetjp_3537_:
{
lean_object* v___x_3540_; lean_object* v___x_3542_; 
v___x_3540_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_3536_);
if (v_isShared_3539_ == 0)
{
lean_ctor_set(v___x_3538_, 0, v___x_3540_);
v___x_3542_ = v___x_3538_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3543_; 
v_reuseFailAlloc_3543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3543_, 0, v___x_3540_);
v___x_3542_ = v_reuseFailAlloc_3543_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
v___y_3450_ = v___y_3498_;
v___y_3451_ = v___y_3499_;
v___y_3452_ = v___y_3502_;
v___y_3453_ = v___y_3501_;
v___y_3454_ = v___y_3500_;
v___y_3455_ = v___y_3503_;
v___y_3456_ = v___y_3506_;
v___y_3457_ = v___y_3505_;
v___y_3458_ = v___y_3504_;
v___y_3459_ = v___y_3507_;
v___y_3460_ = v___y_3508_;
v___y_3461_ = v___y_3509_;
v___y_3462_ = v___y_3510_;
v___y_3463_ = v___y_3511_;
v___y_3464_ = v___y_3512_;
v___y_3465_ = v___y_3513_;
v___y_3466_ = v___y_3514_;
v___y_3467_ = v___y_3515_;
v___y_3468_ = v___y_3516_;
v___y_3469_ = v___y_3517_;
v___y_3470_ = v___y_3535_;
v___y_3471_ = v___y_3518_;
v___y_3472_ = v___y_3519_;
v___y_3473_ = v___y_3520_;
v___y_3474_ = v___y_3522_;
v___y_3475_ = v___y_3523_;
v___y_3476_ = v___y_3525_;
v___y_3477_ = v___y_3524_;
v___y_3478_ = v___y_3526_;
v___y_3479_ = v___y_3527_;
v___y_3480_ = v___y_3528_;
v___y_3481_ = v___y_3529_;
v___y_3482_ = v___y_3530_;
v___y_3483_ = v___y_3532_;
v___y_3484_ = v___y_3531_;
v___y_3485_ = v___y_3533_;
v___y_3486_ = v___y_3534_;
v___y_3487_ = v___x_3542_;
goto v___jp_3449_;
}
}
}
}
v___jp_3545_:
{
uint8_t v___x_3582_; lean_object* v___x_3583_; 
v___x_3582_ = 0;
v___x_3583_ = lean_box(0);
if (lean_obj_tag(v___y_3575_) == 0)
{
v___y_3498_ = v___y_3546_;
v___y_3499_ = v___y_3547_;
v___y_3500_ = v___y_3550_;
v___y_3501_ = v___y_3549_;
v___y_3502_ = v___y_3548_;
v___y_3503_ = v___y_3551_;
v___y_3504_ = v___y_3581_;
v___y_3505_ = v___y_3553_;
v___y_3506_ = v___y_3552_;
v___y_3507_ = v___y_3554_;
v___y_3508_ = v___y_3555_;
v___y_3509_ = v___y_3556_;
v___y_3510_ = v___y_3557_;
v___y_3511_ = v___y_3558_;
v___y_3512_ = v___y_3559_;
v___y_3513_ = v___y_3560_;
v___y_3514_ = v___y_3561_;
v___y_3515_ = v___y_3562_;
v___y_3516_ = v___y_3563_;
v___y_3517_ = v___y_3564_;
v___y_3518_ = v___y_3565_;
v___y_3519_ = v___y_3566_;
v___y_3520_ = v___x_3582_;
v___y_3521_ = v___y_3567_;
v___y_3522_ = v___y_3568_;
v___y_3523_ = v___y_3569_;
v___y_3524_ = v___y_3571_;
v___y_3525_ = v___y_3570_;
v___y_3526_ = v___x_3583_;
v___y_3527_ = v___y_3572_;
v___y_3528_ = v___y_3573_;
v___y_3529_ = v___y_3574_;
v___y_3530_ = v___y_3576_;
v___y_3531_ = v___y_3578_;
v___y_3532_ = v___y_3577_;
v___y_3533_ = v___y_3579_;
v___y_3534_ = v___y_3580_;
v___y_3535_ = v___y_3575_;
goto v___jp_3497_;
}
else
{
lean_object* v_val_3584_; lean_object* v___x_3586_; uint8_t v_isShared_3587_; uint8_t v_isSharedCheck_3599_; 
v_val_3584_ = lean_ctor_get(v___y_3575_, 0);
v_isSharedCheck_3599_ = !lean_is_exclusive(v___y_3575_);
if (v_isSharedCheck_3599_ == 0)
{
v___x_3586_ = v___y_3575_;
v_isShared_3587_ = v_isSharedCheck_3599_;
goto v_resetjp_3585_;
}
else
{
lean_inc(v_val_3584_);
lean_dec(v___y_3575_);
v___x_3586_ = lean_box(0);
v_isShared_3587_ = v_isSharedCheck_3599_;
goto v_resetjp_3585_;
}
v_resetjp_3585_:
{
lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v_str_3592_; lean_object* v_startInclusive_3593_; lean_object* v_endExclusive_3594_; lean_object* v___x_3595_; lean_object* v___x_3597_; 
v___x_3588_ = lean_unsigned_to_nat(0u);
v___x_3589_ = lean_string_utf8_byte_size(v_val_3584_);
v___x_3590_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3590_, 0, v_val_3584_);
lean_ctor_set(v___x_3590_, 1, v___x_3588_);
lean_ctor_set(v___x_3590_, 2, v___x_3589_);
v___x_3591_ = l_String_Slice_trimAscii(v___x_3590_);
v_str_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc_ref(v_str_3592_);
v_startInclusive_3593_ = lean_ctor_get(v___x_3591_, 1);
lean_inc(v_startInclusive_3593_);
v_endExclusive_3594_ = lean_ctor_get(v___x_3591_, 2);
lean_inc(v_endExclusive_3594_);
lean_dec_ref(v___x_3591_);
v___x_3595_ = lean_string_utf8_extract_fast(v_str_3592_, v_startInclusive_3593_, v_endExclusive_3594_);
lean_dec(v_endExclusive_3594_);
lean_dec(v_startInclusive_3593_);
lean_dec_ref(v_str_3592_);
if (v_isShared_3587_ == 0)
{
lean_ctor_set(v___x_3586_, 0, v___x_3595_);
v___x_3597_ = v___x_3586_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3595_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
v___y_3498_ = v___y_3546_;
v___y_3499_ = v___y_3547_;
v___y_3500_ = v___y_3550_;
v___y_3501_ = v___y_3549_;
v___y_3502_ = v___y_3548_;
v___y_3503_ = v___y_3551_;
v___y_3504_ = v___y_3581_;
v___y_3505_ = v___y_3553_;
v___y_3506_ = v___y_3552_;
v___y_3507_ = v___y_3554_;
v___y_3508_ = v___y_3555_;
v___y_3509_ = v___y_3556_;
v___y_3510_ = v___y_3557_;
v___y_3511_ = v___y_3558_;
v___y_3512_ = v___y_3559_;
v___y_3513_ = v___y_3560_;
v___y_3514_ = v___y_3561_;
v___y_3515_ = v___y_3562_;
v___y_3516_ = v___y_3563_;
v___y_3517_ = v___y_3564_;
v___y_3518_ = v___y_3565_;
v___y_3519_ = v___y_3566_;
v___y_3520_ = v___x_3582_;
v___y_3521_ = v___y_3567_;
v___y_3522_ = v___y_3568_;
v___y_3523_ = v___y_3569_;
v___y_3524_ = v___y_3571_;
v___y_3525_ = v___y_3570_;
v___y_3526_ = v___x_3583_;
v___y_3527_ = v___y_3572_;
v___y_3528_ = v___y_3573_;
v___y_3529_ = v___y_3574_;
v___y_3530_ = v___y_3576_;
v___y_3531_ = v___y_3578_;
v___y_3532_ = v___y_3577_;
v___y_3533_ = v___y_3579_;
v___y_3534_ = v___y_3580_;
v___y_3535_ = v___x_3597_;
goto v___jp_3497_;
}
}
}
}
v___jp_3600_:
{
if (lean_obj_tag(v___y_3629_) == 0)
{
uint8_t v___x_3637_; 
v___x_3637_ = 0;
v___y_3546_ = v___y_3601_;
v___y_3547_ = v___y_3602_;
v___y_3548_ = v___y_3605_;
v___y_3549_ = v___y_3604_;
v___y_3550_ = v___y_3603_;
v___y_3551_ = v___y_3606_;
v___y_3552_ = v___y_3608_;
v___y_3553_ = v___y_3607_;
v___y_3554_ = v___y_3609_;
v___y_3555_ = v___y_3610_;
v___y_3556_ = v___y_3611_;
v___y_3557_ = v___y_3612_;
v___y_3558_ = v___y_3613_;
v___y_3559_ = v___y_3614_;
v___y_3560_ = v___y_3615_;
v___y_3561_ = v___y_3616_;
v___y_3562_ = v___y_3617_;
v___y_3563_ = v___y_3618_;
v___y_3564_ = v___y_3619_;
v___y_3565_ = v___y_3620_;
v___y_3566_ = v___y_3621_;
v___y_3567_ = v___y_3622_;
v___y_3568_ = v___y_3623_;
v___y_3569_ = v___y_3624_;
v___y_3570_ = v___y_3625_;
v___y_3571_ = v___y_3636_;
v___y_3572_ = v___y_3626_;
v___y_3573_ = v___y_3627_;
v___y_3574_ = v___y_3628_;
v___y_3575_ = v___y_3631_;
v___y_3576_ = v___y_3630_;
v___y_3577_ = v___y_3633_;
v___y_3578_ = v___y_3632_;
v___y_3579_ = v___y_3634_;
v___y_3580_ = v___y_3635_;
v___y_3581_ = v___x_3637_;
goto v___jp_3545_;
}
else
{
uint8_t v___x_3638_; 
lean_dec_ref_known(v___y_3629_, 1);
v___x_3638_ = 1;
v___y_3546_ = v___y_3601_;
v___y_3547_ = v___y_3602_;
v___y_3548_ = v___y_3605_;
v___y_3549_ = v___y_3604_;
v___y_3550_ = v___y_3603_;
v___y_3551_ = v___y_3606_;
v___y_3552_ = v___y_3608_;
v___y_3553_ = v___y_3607_;
v___y_3554_ = v___y_3609_;
v___y_3555_ = v___y_3610_;
v___y_3556_ = v___y_3611_;
v___y_3557_ = v___y_3612_;
v___y_3558_ = v___y_3613_;
v___y_3559_ = v___y_3614_;
v___y_3560_ = v___y_3615_;
v___y_3561_ = v___y_3616_;
v___y_3562_ = v___y_3617_;
v___y_3563_ = v___y_3618_;
v___y_3564_ = v___y_3619_;
v___y_3565_ = v___y_3620_;
v___y_3566_ = v___y_3621_;
v___y_3567_ = v___y_3622_;
v___y_3568_ = v___y_3623_;
v___y_3569_ = v___y_3624_;
v___y_3570_ = v___y_3625_;
v___y_3571_ = v___y_3636_;
v___y_3572_ = v___y_3626_;
v___y_3573_ = v___y_3627_;
v___y_3574_ = v___y_3628_;
v___y_3575_ = v___y_3631_;
v___y_3576_ = v___y_3630_;
v___y_3577_ = v___y_3633_;
v___y_3578_ = v___y_3632_;
v___y_3579_ = v___y_3634_;
v___y_3580_ = v___y_3635_;
v___y_3581_ = v___x_3638_;
goto v___jp_3545_;
}
}
v___jp_3639_:
{
if (lean_obj_tag(v___y_3673_) == 0)
{
lean_object* v___x_3676_; 
v___x_3676_ = lean_box(0);
v___y_3601_ = v___y_3640_;
v___y_3602_ = v___y_3641_;
v___y_3603_ = v___y_3644_;
v___y_3604_ = v___y_3643_;
v___y_3605_ = v___y_3642_;
v___y_3606_ = v___y_3645_;
v___y_3607_ = v___y_3647_;
v___y_3608_ = v___y_3646_;
v___y_3609_ = v___y_3648_;
v___y_3610_ = v___y_3649_;
v___y_3611_ = v___y_3650_;
v___y_3612_ = v___y_3651_;
v___y_3613_ = v___y_3652_;
v___y_3614_ = v___y_3653_;
v___y_3615_ = v___y_3654_;
v___y_3616_ = v___y_3655_;
v___y_3617_ = v___y_3656_;
v___y_3618_ = v___y_3657_;
v___y_3619_ = v___y_3658_;
v___y_3620_ = v___y_3659_;
v___y_3621_ = v___y_3660_;
v___y_3622_ = v___y_3661_;
v___y_3623_ = v___y_3662_;
v___y_3624_ = v___y_3663_;
v___y_3625_ = v___y_3664_;
v___y_3626_ = v___y_3665_;
v___y_3627_ = v___y_3666_;
v___y_3628_ = v___y_3667_;
v___y_3629_ = v___y_3670_;
v___y_3630_ = v___y_3669_;
v___y_3631_ = v___y_3668_;
v___y_3632_ = v___y_3672_;
v___y_3633_ = v___y_3671_;
v___y_3634_ = v___y_3675_;
v___y_3635_ = v___y_3674_;
v___y_3636_ = v___x_3676_;
goto v___jp_3600_;
}
else
{
lean_object* v_val_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v_str_3682_; lean_object* v_startInclusive_3683_; lean_object* v_endExclusive_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3694_; 
v_val_3677_ = lean_ctor_get(v___y_3673_, 0);
lean_inc(v_val_3677_);
lean_dec_ref_known(v___y_3673_, 1);
v___x_3678_ = lean_unsigned_to_nat(0u);
v___x_3679_ = lean_string_utf8_byte_size(v_val_3677_);
v___x_3680_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3680_, 0, v_val_3677_);
lean_ctor_set(v___x_3680_, 1, v___x_3678_);
lean_ctor_set(v___x_3680_, 2, v___x_3679_);
v___x_3681_ = l_String_Slice_trimAscii(v___x_3680_);
v_str_3682_ = lean_ctor_get(v___x_3681_, 0);
v_startInclusive_3683_ = lean_ctor_get(v___x_3681_, 1);
v_endExclusive_3684_ = lean_ctor_get(v___x_3681_, 2);
v_isSharedCheck_3694_ = !lean_is_exclusive(v___x_3681_);
if (v_isSharedCheck_3694_ == 0)
{
v___x_3686_ = v___x_3681_;
v_isShared_3687_ = v_isSharedCheck_3694_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_endExclusive_3684_);
lean_inc(v_startInclusive_3683_);
lean_inc(v_str_3682_);
lean_dec(v___x_3681_);
v___x_3686_ = lean_box(0);
v_isShared_3687_ = v_isSharedCheck_3694_;
goto v_resetjp_3685_;
}
v_resetjp_3685_:
{
lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3691_; 
v___x_3688_ = lean_string_utf8_extract_fast(v_str_3682_, v_startInclusive_3683_, v_endExclusive_3684_);
lean_dec(v_endExclusive_3684_);
lean_dec(v_startInclusive_3683_);
lean_dec_ref(v_str_3682_);
v___x_3689_ = lean_string_utf8_byte_size(v___x_3688_);
if (v_isShared_3687_ == 0)
{
lean_ctor_set(v___x_3686_, 2, v___x_3689_);
lean_ctor_set(v___x_3686_, 1, v___x_3678_);
lean_ctor_set(v___x_3686_, 0, v___x_3688_);
v___x_3691_ = v___x_3686_;
goto v_reusejp_3690_;
}
else
{
lean_object* v_reuseFailAlloc_3693_; 
v_reuseFailAlloc_3693_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3693_, 0, v___x_3688_);
lean_ctor_set(v_reuseFailAlloc_3693_, 1, v___x_3678_);
lean_ctor_set(v_reuseFailAlloc_3693_, 2, v___x_3689_);
v___x_3691_ = v_reuseFailAlloc_3693_;
goto v_reusejp_3690_;
}
v_reusejp_3690_:
{
lean_object* v___x_3692_; 
v___x_3692_ = l_String_Slice_toNat_x3f(v___x_3691_);
lean_dec_ref(v___x_3691_);
v___y_3601_ = v___y_3640_;
v___y_3602_ = v___y_3641_;
v___y_3603_ = v___y_3644_;
v___y_3604_ = v___y_3643_;
v___y_3605_ = v___y_3642_;
v___y_3606_ = v___y_3645_;
v___y_3607_ = v___y_3647_;
v___y_3608_ = v___y_3646_;
v___y_3609_ = v___y_3648_;
v___y_3610_ = v___y_3649_;
v___y_3611_ = v___y_3650_;
v___y_3612_ = v___y_3651_;
v___y_3613_ = v___y_3652_;
v___y_3614_ = v___y_3653_;
v___y_3615_ = v___y_3654_;
v___y_3616_ = v___y_3655_;
v___y_3617_ = v___y_3656_;
v___y_3618_ = v___y_3657_;
v___y_3619_ = v___y_3658_;
v___y_3620_ = v___y_3659_;
v___y_3621_ = v___y_3660_;
v___y_3622_ = v___y_3661_;
v___y_3623_ = v___y_3662_;
v___y_3624_ = v___y_3663_;
v___y_3625_ = v___y_3664_;
v___y_3626_ = v___y_3665_;
v___y_3627_ = v___y_3666_;
v___y_3628_ = v___y_3667_;
v___y_3629_ = v___y_3670_;
v___y_3630_ = v___y_3669_;
v___y_3631_ = v___y_3668_;
v___y_3632_ = v___y_3672_;
v___y_3633_ = v___y_3671_;
v___y_3634_ = v___y_3675_;
v___y_3635_ = v___y_3674_;
v___y_3636_ = v___x_3692_;
goto v___jp_3600_;
}
}
}
}
v___jp_3695_:
{
uint8_t v___x_3731_; 
v___x_3731_ = 0;
v___y_3640_ = v___y_3696_;
v___y_3641_ = v___y_3697_;
v___y_3642_ = v___y_3700_;
v___y_3643_ = v___y_3699_;
v___y_3644_ = v___y_3698_;
v___y_3645_ = v___y_3701_;
v___y_3646_ = v___y_3703_;
v___y_3647_ = v___y_3702_;
v___y_3648_ = v___y_3704_;
v___y_3649_ = v___y_3705_;
v___y_3650_ = v___y_3706_;
v___y_3651_ = v___y_3707_;
v___y_3652_ = v___y_3708_;
v___y_3653_ = v___y_3709_;
v___y_3654_ = v___y_3710_;
v___y_3655_ = v___y_3711_;
v___y_3656_ = v___y_3712_;
v___y_3657_ = v___y_3713_;
v___y_3658_ = v___y_3714_;
v___y_3659_ = v___y_3715_;
v___y_3660_ = v___y_3716_;
v___y_3661_ = v___y_3717_;
v___y_3662_ = v___y_3718_;
v___y_3663_ = v___y_3719_;
v___y_3664_ = v___y_3720_;
v___y_3665_ = v___y_3721_;
v___y_3666_ = v___y_3722_;
v___y_3667_ = v___y_3723_;
v___y_3668_ = v___y_3726_;
v___y_3669_ = v___y_3725_;
v___y_3670_ = v___y_3724_;
v___y_3671_ = v___y_3728_;
v___y_3672_ = v___y_3727_;
v___y_3673_ = v___y_3729_;
v___y_3674_ = v___y_3730_;
v___y_3675_ = v___x_3731_;
goto v___jp_3639_;
}
v___jp_3732_:
{
if (lean_obj_tag(v___y_3744_) == 0)
{
v___y_3696_ = v___y_3733_;
v___y_3697_ = v___y_3734_;
v___y_3698_ = v___y_3735_;
v___y_3699_ = v___y_3736_;
v___y_3700_ = v___y_3737_;
v___y_3701_ = v___y_3738_;
v___y_3702_ = v___y_3739_;
v___y_3703_ = v___y_3740_;
v___y_3704_ = v___y_3741_;
v___y_3705_ = v___y_3742_;
v___y_3706_ = v___y_3743_;
v___y_3707_ = v___y_3745_;
v___y_3708_ = v___y_3746_;
v___y_3709_ = v___y_3747_;
v___y_3710_ = v___y_3748_;
v___y_3711_ = v___y_3749_;
v___y_3712_ = v___y_3750_;
v___y_3713_ = v___y_3751_;
v___y_3714_ = v___y_3752_;
v___y_3715_ = v___y_3753_;
v___y_3716_ = v___y_3754_;
v___y_3717_ = v___y_3755_;
v___y_3718_ = v___y_3768_;
v___y_3719_ = v___y_3756_;
v___y_3720_ = v___y_3757_;
v___y_3721_ = v___y_3758_;
v___y_3722_ = v___y_3759_;
v___y_3723_ = v___y_3760_;
v___y_3724_ = v___y_3761_;
v___y_3725_ = v___y_3762_;
v___y_3726_ = v___y_3763_;
v___y_3727_ = v___y_3764_;
v___y_3728_ = v___y_3765_;
v___y_3729_ = v___y_3766_;
v___y_3730_ = v___y_3767_;
goto v___jp_3695_;
}
else
{
lean_object* v_val_3769_; lean_object* v___x_3770_; 
v_val_3769_ = lean_ctor_get(v___y_3744_, 0);
lean_inc(v_val_3769_);
lean_dec_ref_known(v___y_3744_, 1);
v___x_3770_ = l_Lake_envToBool_x3f(v_val_3769_);
if (lean_obj_tag(v___x_3770_) == 0)
{
v___y_3696_ = v___y_3733_;
v___y_3697_ = v___y_3734_;
v___y_3698_ = v___y_3735_;
v___y_3699_ = v___y_3736_;
v___y_3700_ = v___y_3737_;
v___y_3701_ = v___y_3738_;
v___y_3702_ = v___y_3739_;
v___y_3703_ = v___y_3740_;
v___y_3704_ = v___y_3741_;
v___y_3705_ = v___y_3742_;
v___y_3706_ = v___y_3743_;
v___y_3707_ = v___y_3745_;
v___y_3708_ = v___y_3746_;
v___y_3709_ = v___y_3747_;
v___y_3710_ = v___y_3748_;
v___y_3711_ = v___y_3749_;
v___y_3712_ = v___y_3750_;
v___y_3713_ = v___y_3751_;
v___y_3714_ = v___y_3752_;
v___y_3715_ = v___y_3753_;
v___y_3716_ = v___y_3754_;
v___y_3717_ = v___y_3755_;
v___y_3718_ = v___y_3768_;
v___y_3719_ = v___y_3756_;
v___y_3720_ = v___y_3757_;
v___y_3721_ = v___y_3758_;
v___y_3722_ = v___y_3759_;
v___y_3723_ = v___y_3760_;
v___y_3724_ = v___y_3761_;
v___y_3725_ = v___y_3762_;
v___y_3726_ = v___y_3763_;
v___y_3727_ = v___y_3764_;
v___y_3728_ = v___y_3765_;
v___y_3729_ = v___y_3766_;
v___y_3730_ = v___y_3767_;
goto v___jp_3695_;
}
else
{
lean_object* v_val_3771_; uint8_t v___x_3772_; 
v_val_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_val_3771_);
lean_dec_ref_known(v___x_3770_, 1);
v___x_3772_ = lean_unbox(v_val_3771_);
lean_dec(v_val_3771_);
v___y_3640_ = v___y_3733_;
v___y_3641_ = v___y_3734_;
v___y_3642_ = v___y_3737_;
v___y_3643_ = v___y_3736_;
v___y_3644_ = v___y_3735_;
v___y_3645_ = v___y_3738_;
v___y_3646_ = v___y_3740_;
v___y_3647_ = v___y_3739_;
v___y_3648_ = v___y_3741_;
v___y_3649_ = v___y_3742_;
v___y_3650_ = v___y_3743_;
v___y_3651_ = v___y_3745_;
v___y_3652_ = v___y_3746_;
v___y_3653_ = v___y_3747_;
v___y_3654_ = v___y_3748_;
v___y_3655_ = v___y_3749_;
v___y_3656_ = v___y_3750_;
v___y_3657_ = v___y_3751_;
v___y_3658_ = v___y_3752_;
v___y_3659_ = v___y_3753_;
v___y_3660_ = v___y_3754_;
v___y_3661_ = v___y_3755_;
v___y_3662_ = v___y_3768_;
v___y_3663_ = v___y_3756_;
v___y_3664_ = v___y_3757_;
v___y_3665_ = v___y_3758_;
v___y_3666_ = v___y_3759_;
v___y_3667_ = v___y_3760_;
v___y_3668_ = v___y_3763_;
v___y_3669_ = v___y_3762_;
v___y_3670_ = v___y_3761_;
v___y_3671_ = v___y_3765_;
v___y_3672_ = v___y_3764_;
v___y_3673_ = v___y_3766_;
v___y_3674_ = v___y_3767_;
v___y_3675_ = v___x_3772_;
goto v___jp_3639_;
}
}
}
v___jp_3773_:
{
uint8_t v___x_3809_; 
v___x_3809_ = 0;
v___y_3733_ = v___y_3774_;
v___y_3734_ = v___y_3775_;
v___y_3735_ = v___y_3778_;
v___y_3736_ = v___y_3777_;
v___y_3737_ = v___y_3776_;
v___y_3738_ = v___y_3779_;
v___y_3739_ = v___y_3781_;
v___y_3740_ = v___y_3780_;
v___y_3741_ = v___y_3782_;
v___y_3742_ = v___y_3783_;
v___y_3743_ = v___y_3784_;
v___y_3744_ = v___y_3785_;
v___y_3745_ = v___y_3786_;
v___y_3746_ = v___y_3787_;
v___y_3747_ = v___y_3788_;
v___y_3748_ = v___y_3789_;
v___y_3749_ = v___y_3790_;
v___y_3750_ = v___y_3791_;
v___y_3751_ = v___y_3792_;
v___y_3752_ = v___y_3793_;
v___y_3753_ = v___y_3794_;
v___y_3754_ = v___y_3795_;
v___y_3755_ = v___y_3796_;
v___y_3756_ = v___y_3797_;
v___y_3757_ = v___y_3798_;
v___y_3758_ = v___y_3799_;
v___y_3759_ = v___y_3800_;
v___y_3760_ = v___y_3801_;
v___y_3761_ = v___y_3804_;
v___y_3762_ = v___y_3803_;
v___y_3763_ = v___y_3802_;
v___y_3764_ = v___y_3806_;
v___y_3765_ = v___y_3805_;
v___y_3766_ = v___y_3807_;
v___y_3767_ = v___y_3808_;
v___y_3768_ = v___x_3809_;
goto v___jp_3732_;
}
v___jp_3810_:
{
if (lean_obj_tag(v___y_3822_) == 0)
{
v___y_3774_ = v___y_3811_;
v___y_3775_ = v___y_3812_;
v___y_3776_ = v___y_3813_;
v___y_3777_ = v___y_3814_;
v___y_3778_ = v___y_3815_;
v___y_3779_ = v___y_3816_;
v___y_3780_ = v___y_3817_;
v___y_3781_ = v___y_3818_;
v___y_3782_ = v___y_3846_;
v___y_3783_ = v___y_3819_;
v___y_3784_ = v___y_3820_;
v___y_3785_ = v___y_3821_;
v___y_3786_ = v___y_3823_;
v___y_3787_ = v___y_3824_;
v___y_3788_ = v___y_3825_;
v___y_3789_ = v___y_3826_;
v___y_3790_ = v___y_3827_;
v___y_3791_ = v___y_3828_;
v___y_3792_ = v___y_3829_;
v___y_3793_ = v___y_3830_;
v___y_3794_ = v___y_3831_;
v___y_3795_ = v___y_3832_;
v___y_3796_ = v___y_3833_;
v___y_3797_ = v___y_3834_;
v___y_3798_ = v___y_3835_;
v___y_3799_ = v___y_3836_;
v___y_3800_ = v___y_3837_;
v___y_3801_ = v___y_3838_;
v___y_3802_ = v___y_3839_;
v___y_3803_ = v___y_3840_;
v___y_3804_ = v___y_3841_;
v___y_3805_ = v___y_3842_;
v___y_3806_ = v___y_3843_;
v___y_3807_ = v___y_3844_;
v___y_3808_ = v___y_3845_;
goto v___jp_3773_;
}
else
{
lean_object* v_val_3847_; lean_object* v___x_3848_; 
v_val_3847_ = lean_ctor_get(v___y_3822_, 0);
lean_inc(v_val_3847_);
lean_dec_ref_known(v___y_3822_, 1);
v___x_3848_ = l_Lake_envToBool_x3f(v_val_3847_);
if (lean_obj_tag(v___x_3848_) == 0)
{
v___y_3774_ = v___y_3811_;
v___y_3775_ = v___y_3812_;
v___y_3776_ = v___y_3813_;
v___y_3777_ = v___y_3814_;
v___y_3778_ = v___y_3815_;
v___y_3779_ = v___y_3816_;
v___y_3780_ = v___y_3817_;
v___y_3781_ = v___y_3818_;
v___y_3782_ = v___y_3846_;
v___y_3783_ = v___y_3819_;
v___y_3784_ = v___y_3820_;
v___y_3785_ = v___y_3821_;
v___y_3786_ = v___y_3823_;
v___y_3787_ = v___y_3824_;
v___y_3788_ = v___y_3825_;
v___y_3789_ = v___y_3826_;
v___y_3790_ = v___y_3827_;
v___y_3791_ = v___y_3828_;
v___y_3792_ = v___y_3829_;
v___y_3793_ = v___y_3830_;
v___y_3794_ = v___y_3831_;
v___y_3795_ = v___y_3832_;
v___y_3796_ = v___y_3833_;
v___y_3797_ = v___y_3834_;
v___y_3798_ = v___y_3835_;
v___y_3799_ = v___y_3836_;
v___y_3800_ = v___y_3837_;
v___y_3801_ = v___y_3838_;
v___y_3802_ = v___y_3839_;
v___y_3803_ = v___y_3840_;
v___y_3804_ = v___y_3841_;
v___y_3805_ = v___y_3842_;
v___y_3806_ = v___y_3843_;
v___y_3807_ = v___y_3844_;
v___y_3808_ = v___y_3845_;
goto v___jp_3773_;
}
else
{
lean_object* v_val_3849_; uint8_t v___x_3850_; 
v_val_3849_ = lean_ctor_get(v___x_3848_, 0);
lean_inc(v_val_3849_);
lean_dec_ref_known(v___x_3848_, 1);
v___x_3850_ = lean_unbox(v_val_3849_);
lean_dec(v_val_3849_);
v___y_3733_ = v___y_3811_;
v___y_3734_ = v___y_3812_;
v___y_3735_ = v___y_3815_;
v___y_3736_ = v___y_3814_;
v___y_3737_ = v___y_3813_;
v___y_3738_ = v___y_3816_;
v___y_3739_ = v___y_3818_;
v___y_3740_ = v___y_3817_;
v___y_3741_ = v___y_3846_;
v___y_3742_ = v___y_3819_;
v___y_3743_ = v___y_3820_;
v___y_3744_ = v___y_3821_;
v___y_3745_ = v___y_3823_;
v___y_3746_ = v___y_3824_;
v___y_3747_ = v___y_3825_;
v___y_3748_ = v___y_3826_;
v___y_3749_ = v___y_3827_;
v___y_3750_ = v___y_3828_;
v___y_3751_ = v___y_3829_;
v___y_3752_ = v___y_3830_;
v___y_3753_ = v___y_3831_;
v___y_3754_ = v___y_3832_;
v___y_3755_ = v___y_3833_;
v___y_3756_ = v___y_3834_;
v___y_3757_ = v___y_3835_;
v___y_3758_ = v___y_3836_;
v___y_3759_ = v___y_3837_;
v___y_3760_ = v___y_3838_;
v___y_3761_ = v___y_3841_;
v___y_3762_ = v___y_3840_;
v___y_3763_ = v___y_3839_;
v___y_3764_ = v___y_3843_;
v___y_3765_ = v___y_3842_;
v___y_3766_ = v___y_3844_;
v___y_3767_ = v___y_3845_;
v___y_3768_ = v___x_3850_;
goto v___jp_3732_;
}
}
}
v___jp_3851_:
{
uint8_t v___x_3887_; 
v___x_3887_ = 0;
v___y_3811_ = v___y_3852_;
v___y_3812_ = v___y_3853_;
v___y_3813_ = v___y_3856_;
v___y_3814_ = v___y_3855_;
v___y_3815_ = v___y_3854_;
v___y_3816_ = v___y_3857_;
v___y_3817_ = v___y_3859_;
v___y_3818_ = v___y_3858_;
v___y_3819_ = v___y_3860_;
v___y_3820_ = v___y_3861_;
v___y_3821_ = v___y_3862_;
v___y_3822_ = v___y_3864_;
v___y_3823_ = v___y_3863_;
v___y_3824_ = v___y_3865_;
v___y_3825_ = v___y_3866_;
v___y_3826_ = v___y_3867_;
v___y_3827_ = v___y_3868_;
v___y_3828_ = v___y_3869_;
v___y_3829_ = v___y_3870_;
v___y_3830_ = v___y_3871_;
v___y_3831_ = v___y_3872_;
v___y_3832_ = v___y_3873_;
v___y_3833_ = v___y_3874_;
v___y_3834_ = v___y_3875_;
v___y_3835_ = v___y_3876_;
v___y_3836_ = v___y_3877_;
v___y_3837_ = v___y_3878_;
v___y_3838_ = v___y_3879_;
v___y_3839_ = v___y_3882_;
v___y_3840_ = v___y_3881_;
v___y_3841_ = v___y_3880_;
v___y_3842_ = v___y_3884_;
v___y_3843_ = v___y_3883_;
v___y_3844_ = v___y_3885_;
v___y_3845_ = v___y_3886_;
v___y_3846_ = v___x_3887_;
goto v___jp_3810_;
}
v___jp_3888_:
{
if (lean_obj_tag(v___y_3898_) == 0)
{
v___y_3852_ = v___y_3889_;
v___y_3853_ = v___y_3890_;
v___y_3854_ = v___y_3891_;
v___y_3855_ = v___y_3892_;
v___y_3856_ = v___y_3893_;
v___y_3857_ = v___y_3894_;
v___y_3858_ = v___y_3895_;
v___y_3859_ = v___y_3896_;
v___y_3860_ = v___y_3897_;
v___y_3861_ = v___y_3924_;
v___y_3862_ = v___y_3899_;
v___y_3863_ = v___y_3900_;
v___y_3864_ = v___y_3901_;
v___y_3865_ = v___y_3902_;
v___y_3866_ = v___y_3903_;
v___y_3867_ = v___y_3904_;
v___y_3868_ = v___y_3905_;
v___y_3869_ = v___y_3906_;
v___y_3870_ = v___y_3907_;
v___y_3871_ = v___y_3908_;
v___y_3872_ = v___y_3909_;
v___y_3873_ = v___y_3910_;
v___y_3874_ = v___y_3911_;
v___y_3875_ = v___y_3912_;
v___y_3876_ = v___y_3913_;
v___y_3877_ = v___y_3914_;
v___y_3878_ = v___y_3915_;
v___y_3879_ = v___y_3916_;
v___y_3880_ = v___y_3917_;
v___y_3881_ = v___y_3918_;
v___y_3882_ = v___y_3919_;
v___y_3883_ = v___y_3920_;
v___y_3884_ = v___y_3921_;
v___y_3885_ = v___y_3922_;
v___y_3886_ = v___y_3923_;
goto v___jp_3851_;
}
else
{
lean_object* v_val_3925_; lean_object* v___x_3926_; 
v_val_3925_ = lean_ctor_get(v___y_3898_, 0);
lean_inc(v_val_3925_);
lean_dec_ref_known(v___y_3898_, 1);
v___x_3926_ = l_Lake_envToBool_x3f(v_val_3925_);
if (lean_obj_tag(v___x_3926_) == 0)
{
v___y_3852_ = v___y_3889_;
v___y_3853_ = v___y_3890_;
v___y_3854_ = v___y_3891_;
v___y_3855_ = v___y_3892_;
v___y_3856_ = v___y_3893_;
v___y_3857_ = v___y_3894_;
v___y_3858_ = v___y_3895_;
v___y_3859_ = v___y_3896_;
v___y_3860_ = v___y_3897_;
v___y_3861_ = v___y_3924_;
v___y_3862_ = v___y_3899_;
v___y_3863_ = v___y_3900_;
v___y_3864_ = v___y_3901_;
v___y_3865_ = v___y_3902_;
v___y_3866_ = v___y_3903_;
v___y_3867_ = v___y_3904_;
v___y_3868_ = v___y_3905_;
v___y_3869_ = v___y_3906_;
v___y_3870_ = v___y_3907_;
v___y_3871_ = v___y_3908_;
v___y_3872_ = v___y_3909_;
v___y_3873_ = v___y_3910_;
v___y_3874_ = v___y_3911_;
v___y_3875_ = v___y_3912_;
v___y_3876_ = v___y_3913_;
v___y_3877_ = v___y_3914_;
v___y_3878_ = v___y_3915_;
v___y_3879_ = v___y_3916_;
v___y_3880_ = v___y_3917_;
v___y_3881_ = v___y_3918_;
v___y_3882_ = v___y_3919_;
v___y_3883_ = v___y_3920_;
v___y_3884_ = v___y_3921_;
v___y_3885_ = v___y_3922_;
v___y_3886_ = v___y_3923_;
goto v___jp_3851_;
}
else
{
lean_object* v_val_3927_; uint8_t v___x_3928_; 
v_val_3927_ = lean_ctor_get(v___x_3926_, 0);
lean_inc(v_val_3927_);
lean_dec_ref_known(v___x_3926_, 1);
v___x_3928_ = lean_unbox(v_val_3927_);
lean_dec(v_val_3927_);
v___y_3811_ = v___y_3889_;
v___y_3812_ = v___y_3890_;
v___y_3813_ = v___y_3893_;
v___y_3814_ = v___y_3892_;
v___y_3815_ = v___y_3891_;
v___y_3816_ = v___y_3894_;
v___y_3817_ = v___y_3896_;
v___y_3818_ = v___y_3895_;
v___y_3819_ = v___y_3897_;
v___y_3820_ = v___y_3924_;
v___y_3821_ = v___y_3899_;
v___y_3822_ = v___y_3901_;
v___y_3823_ = v___y_3900_;
v___y_3824_ = v___y_3902_;
v___y_3825_ = v___y_3903_;
v___y_3826_ = v___y_3904_;
v___y_3827_ = v___y_3905_;
v___y_3828_ = v___y_3906_;
v___y_3829_ = v___y_3907_;
v___y_3830_ = v___y_3908_;
v___y_3831_ = v___y_3909_;
v___y_3832_ = v___y_3910_;
v___y_3833_ = v___y_3911_;
v___y_3834_ = v___y_3912_;
v___y_3835_ = v___y_3913_;
v___y_3836_ = v___y_3914_;
v___y_3837_ = v___y_3915_;
v___y_3838_ = v___y_3916_;
v___y_3839_ = v___y_3919_;
v___y_3840_ = v___y_3918_;
v___y_3841_ = v___y_3917_;
v___y_3842_ = v___y_3921_;
v___y_3843_ = v___y_3920_;
v___y_3844_ = v___y_3922_;
v___y_3845_ = v___y_3923_;
v___y_3846_ = v___x_3928_;
goto v___jp_3810_;
}
}
}
v___jp_3929_:
{
if (lean_obj_tag(v___y_3934_) == 0)
{
lean_object* v___x_3966_; 
v___x_3966_ = lean_box(0);
v___y_3889_ = v___y_3930_;
v___y_3890_ = v___y_3931_;
v___y_3891_ = v___y_3933_;
v___y_3892_ = v___y_3965_;
v___y_3893_ = v___y_3932_;
v___y_3894_ = v___y_3935_;
v___y_3895_ = v___y_3937_;
v___y_3896_ = v___y_3936_;
v___y_3897_ = v___y_3938_;
v___y_3898_ = v___y_3939_;
v___y_3899_ = v___y_3940_;
v___y_3900_ = v___y_3942_;
v___y_3901_ = v___y_3941_;
v___y_3902_ = v___y_3943_;
v___y_3903_ = v___y_3944_;
v___y_3904_ = v___y_3945_;
v___y_3905_ = v___y_3946_;
v___y_3906_ = v___y_3947_;
v___y_3907_ = v___y_3948_;
v___y_3908_ = v___y_3949_;
v___y_3909_ = v___y_3950_;
v___y_3910_ = v___y_3951_;
v___y_3911_ = v___y_3952_;
v___y_3912_ = v___y_3953_;
v___y_3913_ = v___y_3954_;
v___y_3914_ = v___y_3955_;
v___y_3915_ = v___y_3956_;
v___y_3916_ = v___y_3957_;
v___y_3917_ = v___y_3960_;
v___y_3918_ = v___y_3959_;
v___y_3919_ = v___y_3958_;
v___y_3920_ = v___y_3962_;
v___y_3921_ = v___y_3961_;
v___y_3922_ = v___y_3963_;
v___y_3923_ = v___y_3964_;
v___y_3924_ = v___x_3966_;
goto v___jp_3888_;
}
else
{
lean_object* v_val_3967_; lean_object* v___x_3968_; 
v_val_3967_ = lean_ctor_get(v___y_3934_, 0);
lean_inc(v_val_3967_);
lean_dec_ref_known(v___y_3934_, 1);
v___x_3968_ = l_Lake_envToBool_x3f(v_val_3967_);
v___y_3889_ = v___y_3930_;
v___y_3890_ = v___y_3931_;
v___y_3891_ = v___y_3933_;
v___y_3892_ = v___y_3965_;
v___y_3893_ = v___y_3932_;
v___y_3894_ = v___y_3935_;
v___y_3895_ = v___y_3937_;
v___y_3896_ = v___y_3936_;
v___y_3897_ = v___y_3938_;
v___y_3898_ = v___y_3939_;
v___y_3899_ = v___y_3940_;
v___y_3900_ = v___y_3942_;
v___y_3901_ = v___y_3941_;
v___y_3902_ = v___y_3943_;
v___y_3903_ = v___y_3944_;
v___y_3904_ = v___y_3945_;
v___y_3905_ = v___y_3946_;
v___y_3906_ = v___y_3947_;
v___y_3907_ = v___y_3948_;
v___y_3908_ = v___y_3949_;
v___y_3909_ = v___y_3950_;
v___y_3910_ = v___y_3951_;
v___y_3911_ = v___y_3952_;
v___y_3912_ = v___y_3953_;
v___y_3913_ = v___y_3954_;
v___y_3914_ = v___y_3955_;
v___y_3915_ = v___y_3956_;
v___y_3916_ = v___y_3957_;
v___y_3917_ = v___y_3960_;
v___y_3918_ = v___y_3959_;
v___y_3919_ = v___y_3958_;
v___y_3920_ = v___y_3962_;
v___y_3921_ = v___y_3961_;
v___y_3922_ = v___y_3963_;
v___y_3923_ = v___y_3964_;
v___y_3924_ = v___x_3968_;
goto v___jp_3888_;
}
}
v___jp_3969_:
{
if (lean_obj_tag(v___y_3988_) == 0)
{
lean_object* v___x_4006_; 
v___x_4006_ = lean_box(0);
v___y_3930_ = v___y_3970_;
v___y_3931_ = v___y_3971_;
v___y_3932_ = v___y_3973_;
v___y_3933_ = v___y_3972_;
v___y_3934_ = v___y_3974_;
v___y_3935_ = v___y_3975_;
v___y_3936_ = v___y_3976_;
v___y_3937_ = v___y_4005_;
v___y_3938_ = v___y_3977_;
v___y_3939_ = v___y_3978_;
v___y_3940_ = v___y_3979_;
v___y_3941_ = v___y_3981_;
v___y_3942_ = v___y_3980_;
v___y_3943_ = v___y_3982_;
v___y_3944_ = v___y_3983_;
v___y_3945_ = v___y_3984_;
v___y_3946_ = v___y_3985_;
v___y_3947_ = v___y_3986_;
v___y_3948_ = v___y_3987_;
v___y_3949_ = v___y_3989_;
v___y_3950_ = v___y_3990_;
v___y_3951_ = v___y_3991_;
v___y_3952_ = v___y_3992_;
v___y_3953_ = v___y_3993_;
v___y_3954_ = v___y_3994_;
v___y_3955_ = v___y_3995_;
v___y_3956_ = v___y_3996_;
v___y_3957_ = v___y_3997_;
v___y_3958_ = v___y_4000_;
v___y_3959_ = v___y_3999_;
v___y_3960_ = v___y_3998_;
v___y_3961_ = v___y_4002_;
v___y_3962_ = v___y_4001_;
v___y_3963_ = v___y_4003_;
v___y_3964_ = v___y_4004_;
v___y_3965_ = v___x_4006_;
goto v___jp_3929_;
}
else
{
lean_object* v_val_4007_; lean_object* v___x_4008_; 
v_val_4007_ = lean_ctor_get(v___y_3988_, 0);
lean_inc(v_val_4007_);
lean_dec_ref_known(v___y_3988_, 1);
v___x_4008_ = l_Lake_envToBool_x3f(v_val_4007_);
v___y_3930_ = v___y_3970_;
v___y_3931_ = v___y_3971_;
v___y_3932_ = v___y_3973_;
v___y_3933_ = v___y_3972_;
v___y_3934_ = v___y_3974_;
v___y_3935_ = v___y_3975_;
v___y_3936_ = v___y_3976_;
v___y_3937_ = v___y_4005_;
v___y_3938_ = v___y_3977_;
v___y_3939_ = v___y_3978_;
v___y_3940_ = v___y_3979_;
v___y_3941_ = v___y_3981_;
v___y_3942_ = v___y_3980_;
v___y_3943_ = v___y_3982_;
v___y_3944_ = v___y_3983_;
v___y_3945_ = v___y_3984_;
v___y_3946_ = v___y_3985_;
v___y_3947_ = v___y_3986_;
v___y_3948_ = v___y_3987_;
v___y_3949_ = v___y_3989_;
v___y_3950_ = v___y_3990_;
v___y_3951_ = v___y_3991_;
v___y_3952_ = v___y_3992_;
v___y_3953_ = v___y_3993_;
v___y_3954_ = v___y_3994_;
v___y_3955_ = v___y_3995_;
v___y_3956_ = v___y_3996_;
v___y_3957_ = v___y_3997_;
v___y_3958_ = v___y_4000_;
v___y_3959_ = v___y_3999_;
v___y_3960_ = v___y_3998_;
v___y_3961_ = v___y_4002_;
v___y_3962_ = v___y_4001_;
v___y_3963_ = v___y_4003_;
v___y_3964_ = v___y_4004_;
v___y_3965_ = v___x_4008_;
goto v___jp_3929_;
}
}
v___jp_4009_:
{
uint8_t v___x_4045_; 
v___x_4045_ = 0;
v___y_3970_ = v___y_4010_;
v___y_3971_ = v___y_4011_;
v___y_3972_ = v___y_4013_;
v___y_3973_ = v___y_4012_;
v___y_3974_ = v___y_4014_;
v___y_3975_ = v___y_4015_;
v___y_3976_ = v___y_4016_;
v___y_3977_ = v___y_4017_;
v___y_3978_ = v___y_4018_;
v___y_3979_ = v___y_4019_;
v___y_3980_ = v___y_4021_;
v___y_3981_ = v___y_4020_;
v___y_3982_ = v___y_4022_;
v___y_3983_ = v___y_4023_;
v___y_3984_ = v___y_4024_;
v___y_3985_ = v___y_4025_;
v___y_3986_ = v___y_4026_;
v___y_3987_ = v___y_4027_;
v___y_3988_ = v___y_4028_;
v___y_3989_ = v___y_4029_;
v___y_3990_ = v___y_4030_;
v___y_3991_ = v___y_4031_;
v___y_3992_ = v___y_4032_;
v___y_3993_ = v___y_4033_;
v___y_3994_ = v___y_4034_;
v___y_3995_ = v___y_4035_;
v___y_3996_ = v___y_4036_;
v___y_3997_ = v___y_4037_;
v___y_3998_ = v___y_4040_;
v___y_3999_ = v___y_4039_;
v___y_4000_ = v___y_4038_;
v___y_4001_ = v___y_4042_;
v___y_4002_ = v___y_4041_;
v___y_4003_ = v___y_4043_;
v___y_4004_ = v___y_4044_;
v___y_4005_ = v___x_4045_;
goto v___jp_3969_;
}
v___jp_4046_:
{
if (lean_obj_tag(v_noCache_3094_) == 0)
{
if (lean_obj_tag(v___y_4049_) == 0)
{
v___y_4010_ = v___y_4047_;
v___y_4011_ = v___y_4048_;
v___y_4012_ = v___y_4050_;
v___y_4013_ = v___y_4051_;
v___y_4014_ = v___y_4052_;
v___y_4015_ = v___y_4053_;
v___y_4016_ = v___y_4054_;
v___y_4017_ = v___y_4055_;
v___y_4018_ = v___y_4056_;
v___y_4019_ = v___y_4057_;
v___y_4020_ = v___y_4058_;
v___y_4021_ = v___y_4059_;
v___y_4022_ = v___y_4060_;
v___y_4023_ = v___y_4061_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
v___y_4030_ = v___y_4068_;
v___y_4031_ = v___y_4082_;
v___y_4032_ = v___y_4069_;
v___y_4033_ = v___y_4070_;
v___y_4034_ = v___y_4071_;
v___y_4035_ = v___y_4072_;
v___y_4036_ = v___y_4073_;
v___y_4037_ = v___y_4074_;
v___y_4038_ = v___y_4075_;
v___y_4039_ = v___y_4076_;
v___y_4040_ = v___y_4077_;
v___y_4041_ = v___y_4078_;
v___y_4042_ = v___y_4079_;
v___y_4043_ = v___y_4080_;
v___y_4044_ = v___y_4081_;
goto v___jp_4009_;
}
else
{
lean_object* v_val_4083_; lean_object* v___x_4084_; 
v_val_4083_ = lean_ctor_get(v___y_4049_, 0);
lean_inc(v_val_4083_);
lean_dec_ref_known(v___y_4049_, 1);
v___x_4084_ = l_Lake_envToBool_x3f(v_val_4083_);
if (lean_obj_tag(v___x_4084_) == 0)
{
v___y_4010_ = v___y_4047_;
v___y_4011_ = v___y_4048_;
v___y_4012_ = v___y_4050_;
v___y_4013_ = v___y_4051_;
v___y_4014_ = v___y_4052_;
v___y_4015_ = v___y_4053_;
v___y_4016_ = v___y_4054_;
v___y_4017_ = v___y_4055_;
v___y_4018_ = v___y_4056_;
v___y_4019_ = v___y_4057_;
v___y_4020_ = v___y_4058_;
v___y_4021_ = v___y_4059_;
v___y_4022_ = v___y_4060_;
v___y_4023_ = v___y_4061_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
v___y_4030_ = v___y_4068_;
v___y_4031_ = v___y_4082_;
v___y_4032_ = v___y_4069_;
v___y_4033_ = v___y_4070_;
v___y_4034_ = v___y_4071_;
v___y_4035_ = v___y_4072_;
v___y_4036_ = v___y_4073_;
v___y_4037_ = v___y_4074_;
v___y_4038_ = v___y_4075_;
v___y_4039_ = v___y_4076_;
v___y_4040_ = v___y_4077_;
v___y_4041_ = v___y_4078_;
v___y_4042_ = v___y_4079_;
v___y_4043_ = v___y_4080_;
v___y_4044_ = v___y_4081_;
goto v___jp_4009_;
}
else
{
lean_object* v_val_4085_; uint8_t v___x_4086_; 
v_val_4085_ = lean_ctor_get(v___x_4084_, 0);
lean_inc(v_val_4085_);
lean_dec_ref_known(v___x_4084_, 1);
v___x_4086_ = lean_unbox(v_val_4085_);
lean_dec(v_val_4085_);
v___y_3970_ = v___y_4047_;
v___y_3971_ = v___y_4048_;
v___y_3972_ = v___y_4051_;
v___y_3973_ = v___y_4050_;
v___y_3974_ = v___y_4052_;
v___y_3975_ = v___y_4053_;
v___y_3976_ = v___y_4054_;
v___y_3977_ = v___y_4055_;
v___y_3978_ = v___y_4056_;
v___y_3979_ = v___y_4057_;
v___y_3980_ = v___y_4059_;
v___y_3981_ = v___y_4058_;
v___y_3982_ = v___y_4060_;
v___y_3983_ = v___y_4061_;
v___y_3984_ = v___y_4062_;
v___y_3985_ = v___y_4063_;
v___y_3986_ = v___y_4064_;
v___y_3987_ = v___y_4065_;
v___y_3988_ = v___y_4066_;
v___y_3989_ = v___y_4067_;
v___y_3990_ = v___y_4068_;
v___y_3991_ = v___y_4082_;
v___y_3992_ = v___y_4069_;
v___y_3993_ = v___y_4070_;
v___y_3994_ = v___y_4071_;
v___y_3995_ = v___y_4072_;
v___y_3996_ = v___y_4073_;
v___y_3997_ = v___y_4074_;
v___y_3998_ = v___y_4077_;
v___y_3999_ = v___y_4076_;
v___y_4000_ = v___y_4075_;
v___y_4001_ = v___y_4079_;
v___y_4002_ = v___y_4078_;
v___y_4003_ = v___y_4080_;
v___y_4004_ = v___y_4081_;
v___y_4005_ = v___x_4086_;
goto v___jp_3969_;
}
}
}
else
{
lean_object* v_val_4087_; uint8_t v___x_4088_; 
lean_dec(v___y_4049_);
v_val_4087_ = lean_ctor_get(v_noCache_3094_, 0);
v___x_4088_ = lean_unbox(v_val_4087_);
v___y_3970_ = v___y_4047_;
v___y_3971_ = v___y_4048_;
v___y_3972_ = v___y_4051_;
v___y_3973_ = v___y_4050_;
v___y_3974_ = v___y_4052_;
v___y_3975_ = v___y_4053_;
v___y_3976_ = v___y_4054_;
v___y_3977_ = v___y_4055_;
v___y_3978_ = v___y_4056_;
v___y_3979_ = v___y_4057_;
v___y_3980_ = v___y_4059_;
v___y_3981_ = v___y_4058_;
v___y_3982_ = v___y_4060_;
v___y_3983_ = v___y_4061_;
v___y_3984_ = v___y_4062_;
v___y_3985_ = v___y_4063_;
v___y_3986_ = v___y_4064_;
v___y_3987_ = v___y_4065_;
v___y_3988_ = v___y_4066_;
v___y_3989_ = v___y_4067_;
v___y_3990_ = v___y_4068_;
v___y_3991_ = v___y_4082_;
v___y_3992_ = v___y_4069_;
v___y_3993_ = v___y_4070_;
v___y_3994_ = v___y_4071_;
v___y_3995_ = v___y_4072_;
v___y_3996_ = v___y_4073_;
v___y_3997_ = v___y_4074_;
v___y_3998_ = v___y_4077_;
v___y_3999_ = v___y_4076_;
v___y_4000_ = v___y_4075_;
v___y_4001_ = v___y_4079_;
v___y_4002_ = v___y_4078_;
v___y_4003_ = v___y_4080_;
v___y_4004_ = v___y_4081_;
v___y_4005_ = v___x_4088_;
goto v___jp_3969_;
}
}
v___jp_4089_:
{
lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; 
v___x_4100_ = ((lean_object*)(l_Lake_Env_compute___closed__0));
v___x_4101_ = lean_io_getenv(v___x_4100_);
v___x_4102_ = ((lean_object*)(l_Lake_Env_compute___closed__1));
v___x_4103_ = lean_io_getenv(v___x_4102_);
v___x_4104_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
v___x_4105_ = lean_io_getenv(v___x_4104_);
v___x_4106_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv();
if (lean_obj_tag(v___x_4106_) == 0)
{
lean_object* v_a_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; 
v_a_4107_ = lean_ctor_get(v___x_4106_, 0);
lean_inc(v_a_4107_);
lean_dec_ref_known(v___x_4106_, 1);
v___x_4108_ = ((lean_object*)(l_Lake_Env_compute___closed__3));
v___x_4109_ = lean_io_getenv(v___x_4108_);
v___x_4110_ = ((lean_object*)(l_Lake_Env_compute___closed__4));
v___x_4111_ = lean_io_getenv(v___x_4110_);
v___x_4112_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(v___y_4096_);
if (lean_obj_tag(v___x_4112_) == 0)
{
lean_object* v_a_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; 
v_a_4113_ = lean_ctor_get(v___x_4112_, 0);
lean_inc(v_a_4113_);
lean_dec_ref_known(v___x_4112_, 1);
v___x_4114_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
v___x_4115_ = lean_io_getenv(v___x_4114_);
v___x_4116_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_4117_ = lean_io_getenv(v___x_4116_);
v___x_4118_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_4119_ = lean_io_getenv(v___x_4118_);
v___x_4120_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
v___x_4121_ = lean_io_getenv(v___x_4120_);
v___x_4122_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec();
if (lean_obj_tag(v___x_4122_) == 0)
{
lean_object* v_a_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; 
v_a_4123_ = lean_ctor_get(v___x_4122_, 0);
lean_inc(v_a_4123_);
lean_dec_ref_known(v___x_4122_, 1);
v___x_4124_ = ((lean_object*)(l_Lake_Env_compute___closed__9));
v___x_4125_ = lean_io_getenv(v___x_4124_);
v___x_4126_ = ((lean_object*)(l_Lake_Env_compute___closed__10));
v___x_4127_ = lean_io_getenv(v___x_4126_);
v___x_4128_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs();
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v_a_4129_; lean_object* v___x_4130_; 
v_a_4129_ = lean_ctor_get(v___x_4128_, 0);
lean_inc(v_a_4129_);
lean_dec_ref_known(v___x_4128_, 1);
v___x_4130_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs();
if (lean_obj_tag(v___x_4130_) == 0)
{
lean_object* v_a_4131_; lean_object* v___x_4132_; 
v_a_4131_ = lean_ctor_get(v___x_4130_, 0);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___x_4130_, 1);
v___x_4132_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots();
if (lean_obj_tag(v___x_4132_) == 0)
{
lean_object* v_a_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; 
v_a_4133_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_a_4133_);
lean_dec_ref_known(v___x_4132_, 1);
v___x_4134_ = ((lean_object*)(l_Lake_Env_compute___closed__11));
v___x_4135_ = lean_io_getenv(v___x_4134_);
v___x_4136_ = ((lean_object*)(l_Lake_Env_compute___closed__12));
v___x_4137_ = lean_io_getenv(v___x_4136_);
v___x_4138_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_4139_ = lean_io_getenv(v___x_4138_);
v___x_4140_ = ((lean_object*)(l_Lake_Env_compute___closed__13));
v___x_4141_ = lean_io_getenv(v___x_4140_);
v___x_4142_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_4143_ = lean_io_getenv(v___x_4142_);
v___x_4144_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_4145_ = l_Lake_getSearchPath(v___x_4144_);
v___x_4146_ = ((lean_object*)(l_Lake_Env_compute___closed__15));
v___x_4147_ = l_Lake_getSearchPath(v___x_4146_);
v___x_4148_ = l_Lake_sharedLibPathEnvVar;
v___x_4149_ = l_Lake_getSearchPath(v___x_4148_);
v___x_4150_ = ((lean_object*)(l_Lake_Env_compute___closed__16));
v___x_4151_ = l_Lake_getSearchPath(v___x_4150_);
if (lean_obj_tag(v___x_4143_) == 0)
{
lean_object* v___x_4152_; uint8_t v___x_4153_; 
v___x_4152_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_4153_ = lean_unbox(v_a_4113_);
lean_dec(v_a_4113_);
v___y_4047_ = v_a_4123_;
v___y_4048_ = v___y_4091_;
v___y_4049_ = v___x_4101_;
v___y_4050_ = v_a_4107_;
v___y_4051_ = v___y_4092_;
v___y_4052_ = v___x_4105_;
v___y_4053_ = v___x_4147_;
v___y_4054_ = v___x_4153_;
v___y_4055_ = v___x_4151_;
v___y_4056_ = v___x_4109_;
v___y_4057_ = v___x_4135_;
v___y_4058_ = v___x_4111_;
v___y_4059_ = v_a_4133_;
v___y_4060_ = v___x_4145_;
v___y_4061_ = v___x_4119_;
v___y_4062_ = v___x_4125_;
v___y_4063_ = v___x_4149_;
v___y_4064_ = v___y_4093_;
v___y_4065_ = v___y_4096_;
v___y_4066_ = v___x_4103_;
v___y_4067_ = v___x_4121_;
v___y_4068_ = v_a_4131_;
v___y_4069_ = v___x_4117_;
v___y_4070_ = v_a_4129_;
v___y_4071_ = v___y_4097_;
v___y_4072_ = v___y_4090_;
v___y_4073_ = v_a_4099_;
v___y_4074_ = v___x_4127_;
v___y_4075_ = v___x_4115_;
v___y_4076_ = v___x_4141_;
v___y_4077_ = v___x_4139_;
v___y_4078_ = v___y_4095_;
v___y_4079_ = v___y_4094_;
v___y_4080_ = v___x_4137_;
v___y_4081_ = v___y_4098_;
v___y_4082_ = v___x_4152_;
goto v___jp_4046_;
}
else
{
lean_object* v_val_4154_; uint8_t v___x_4155_; 
v_val_4154_ = lean_ctor_get(v___x_4143_, 0);
lean_inc(v_val_4154_);
lean_dec_ref_known(v___x_4143_, 1);
v___x_4155_ = lean_unbox(v_a_4113_);
lean_dec(v_a_4113_);
v___y_4047_ = v_a_4123_;
v___y_4048_ = v___y_4091_;
v___y_4049_ = v___x_4101_;
v___y_4050_ = v_a_4107_;
v___y_4051_ = v___y_4092_;
v___y_4052_ = v___x_4105_;
v___y_4053_ = v___x_4147_;
v___y_4054_ = v___x_4155_;
v___y_4055_ = v___x_4151_;
v___y_4056_ = v___x_4109_;
v___y_4057_ = v___x_4135_;
v___y_4058_ = v___x_4111_;
v___y_4059_ = v_a_4133_;
v___y_4060_ = v___x_4145_;
v___y_4061_ = v___x_4119_;
v___y_4062_ = v___x_4125_;
v___y_4063_ = v___x_4149_;
v___y_4064_ = v___y_4093_;
v___y_4065_ = v___y_4096_;
v___y_4066_ = v___x_4103_;
v___y_4067_ = v___x_4121_;
v___y_4068_ = v_a_4131_;
v___y_4069_ = v___x_4117_;
v___y_4070_ = v_a_4129_;
v___y_4071_ = v___y_4097_;
v___y_4072_ = v___y_4090_;
v___y_4073_ = v_a_4099_;
v___y_4074_ = v___x_4127_;
v___y_4075_ = v___x_4115_;
v___y_4076_ = v___x_4141_;
v___y_4077_ = v___x_4139_;
v___y_4078_ = v___y_4095_;
v___y_4079_ = v___y_4094_;
v___y_4080_ = v___x_4137_;
v___y_4081_ = v___y_4098_;
v___y_4082_ = v_val_4154_;
goto v___jp_4046_;
}
}
else
{
lean_object* v_a_4156_; lean_object* v___x_4158_; uint8_t v_isShared_4159_; uint8_t v_isSharedCheck_4163_; 
lean_dec(v_a_4131_);
lean_dec(v_a_4129_);
lean_dec(v___x_4127_);
lean_dec(v___x_4125_);
lean_dec(v_a_4123_);
lean_dec(v___x_4121_);
lean_dec(v___x_4119_);
lean_dec(v___x_4117_);
lean_dec(v___x_4115_);
lean_dec(v_a_4113_);
lean_dec(v___x_4111_);
lean_dec(v___x_4109_);
lean_dec(v_a_4107_);
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4156_ = lean_ctor_get(v___x_4132_, 0);
v_isSharedCheck_4163_ = !lean_is_exclusive(v___x_4132_);
if (v_isSharedCheck_4163_ == 0)
{
v___x_4158_ = v___x_4132_;
v_isShared_4159_ = v_isSharedCheck_4163_;
goto v_resetjp_4157_;
}
else
{
lean_inc(v_a_4156_);
lean_dec(v___x_4132_);
v___x_4158_ = lean_box(0);
v_isShared_4159_ = v_isSharedCheck_4163_;
goto v_resetjp_4157_;
}
v_resetjp_4157_:
{
lean_object* v___x_4161_; 
if (v_isShared_4159_ == 0)
{
v___x_4161_ = v___x_4158_;
goto v_reusejp_4160_;
}
else
{
lean_object* v_reuseFailAlloc_4162_; 
v_reuseFailAlloc_4162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4162_, 0, v_a_4156_);
v___x_4161_ = v_reuseFailAlloc_4162_;
goto v_reusejp_4160_;
}
v_reusejp_4160_:
{
return v___x_4161_;
}
}
}
}
else
{
lean_object* v_a_4164_; lean_object* v___x_4166_; uint8_t v_isShared_4167_; uint8_t v_isSharedCheck_4171_; 
lean_dec(v_a_4129_);
lean_dec(v___x_4127_);
lean_dec(v___x_4125_);
lean_dec(v_a_4123_);
lean_dec(v___x_4121_);
lean_dec(v___x_4119_);
lean_dec(v___x_4117_);
lean_dec(v___x_4115_);
lean_dec(v_a_4113_);
lean_dec(v___x_4111_);
lean_dec(v___x_4109_);
lean_dec(v_a_4107_);
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4164_ = lean_ctor_get(v___x_4130_, 0);
v_isSharedCheck_4171_ = !lean_is_exclusive(v___x_4130_);
if (v_isSharedCheck_4171_ == 0)
{
v___x_4166_ = v___x_4130_;
v_isShared_4167_ = v_isSharedCheck_4171_;
goto v_resetjp_4165_;
}
else
{
lean_inc(v_a_4164_);
lean_dec(v___x_4130_);
v___x_4166_ = lean_box(0);
v_isShared_4167_ = v_isSharedCheck_4171_;
goto v_resetjp_4165_;
}
v_resetjp_4165_:
{
lean_object* v___x_4169_; 
if (v_isShared_4167_ == 0)
{
v___x_4169_ = v___x_4166_;
goto v_reusejp_4168_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v_a_4164_);
v___x_4169_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4168_;
}
v_reusejp_4168_:
{
return v___x_4169_;
}
}
}
}
else
{
lean_object* v_a_4172_; lean_object* v___x_4174_; uint8_t v_isShared_4175_; uint8_t v_isSharedCheck_4179_; 
lean_dec(v___x_4127_);
lean_dec(v___x_4125_);
lean_dec(v_a_4123_);
lean_dec(v___x_4121_);
lean_dec(v___x_4119_);
lean_dec(v___x_4117_);
lean_dec(v___x_4115_);
lean_dec(v_a_4113_);
lean_dec(v___x_4111_);
lean_dec(v___x_4109_);
lean_dec(v_a_4107_);
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4172_ = lean_ctor_get(v___x_4128_, 0);
v_isSharedCheck_4179_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4179_ == 0)
{
v___x_4174_ = v___x_4128_;
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
else
{
lean_inc(v_a_4172_);
lean_dec(v___x_4128_);
v___x_4174_ = lean_box(0);
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
v_resetjp_4173_:
{
lean_object* v___x_4177_; 
if (v_isShared_4175_ == 0)
{
v___x_4177_ = v___x_4174_;
goto v_reusejp_4176_;
}
else
{
lean_object* v_reuseFailAlloc_4178_; 
v_reuseFailAlloc_4178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4178_, 0, v_a_4172_);
v___x_4177_ = v_reuseFailAlloc_4178_;
goto v_reusejp_4176_;
}
v_reusejp_4176_:
{
return v___x_4177_;
}
}
}
}
else
{
lean_object* v_a_4180_; lean_object* v___x_4182_; uint8_t v_isShared_4183_; uint8_t v_isSharedCheck_4187_; 
lean_dec(v___x_4121_);
lean_dec(v___x_4119_);
lean_dec(v___x_4117_);
lean_dec(v___x_4115_);
lean_dec(v_a_4113_);
lean_dec(v___x_4111_);
lean_dec(v___x_4109_);
lean_dec(v_a_4107_);
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4180_ = lean_ctor_get(v___x_4122_, 0);
v_isSharedCheck_4187_ = !lean_is_exclusive(v___x_4122_);
if (v_isSharedCheck_4187_ == 0)
{
v___x_4182_ = v___x_4122_;
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
else
{
lean_inc(v_a_4180_);
lean_dec(v___x_4122_);
v___x_4182_ = lean_box(0);
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
v_resetjp_4181_:
{
lean_object* v___x_4185_; 
if (v_isShared_4183_ == 0)
{
v___x_4185_ = v___x_4182_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v_a_4180_);
v___x_4185_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
return v___x_4185_;
}
}
}
}
else
{
lean_object* v_a_4188_; lean_object* v___x_4190_; uint8_t v_isShared_4191_; uint8_t v_isSharedCheck_4195_; 
lean_dec(v___x_4111_);
lean_dec(v___x_4109_);
lean_dec(v_a_4107_);
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4188_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4195_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4195_ == 0)
{
v___x_4190_ = v___x_4112_;
v_isShared_4191_ = v_isSharedCheck_4195_;
goto v_resetjp_4189_;
}
else
{
lean_inc(v_a_4188_);
lean_dec(v___x_4112_);
v___x_4190_ = lean_box(0);
v_isShared_4191_ = v_isSharedCheck_4195_;
goto v_resetjp_4189_;
}
v_resetjp_4189_:
{
lean_object* v___x_4193_; 
if (v_isShared_4191_ == 0)
{
v___x_4193_ = v___x_4190_;
goto v_reusejp_4192_;
}
else
{
lean_object* v_reuseFailAlloc_4194_; 
v_reuseFailAlloc_4194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4194_, 0, v_a_4188_);
v___x_4193_ = v_reuseFailAlloc_4194_;
goto v_reusejp_4192_;
}
v_reusejp_4192_:
{
return v___x_4193_;
}
}
}
}
else
{
lean_object* v_a_4196_; lean_object* v___x_4198_; uint8_t v_isShared_4199_; uint8_t v_isSharedCheck_4203_; 
lean_dec(v___x_4105_);
lean_dec(v___x_4103_);
lean_dec(v___x_4101_);
lean_dec_ref(v_a_4099_);
lean_dec(v___y_4098_);
lean_dec(v___y_4097_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4196_ = lean_ctor_get(v___x_4106_, 0);
v_isSharedCheck_4203_ = !lean_is_exclusive(v___x_4106_);
if (v_isSharedCheck_4203_ == 0)
{
v___x_4198_ = v___x_4106_;
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
else
{
lean_inc(v_a_4196_);
lean_dec(v___x_4106_);
v___x_4198_ = lean_box(0);
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
v_resetjp_4197_:
{
lean_object* v___x_4201_; 
if (v_isShared_4199_ == 0)
{
v___x_4201_ = v___x_4198_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4202_; 
v_reuseFailAlloc_4202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4202_, 0, v_a_4196_);
v___x_4201_ = v_reuseFailAlloc_4202_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
return v___x_4201_;
}
}
}
}
v___jp_4204_:
{
lean_object* v___x_4213_; lean_object* v___x_4214_; 
lean_inc(v_tokenScript_x3f_4209_);
v___x_4213_ = l_Lake_setDefaultTokenScript(v_tokenScript_x3f_4209_);
v___x_4214_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff();
if (lean_obj_tag(v___x_4214_) == 0)
{
lean_object* v_a_4215_; lean_object* v___x_4216_; 
v_a_4215_ = lean_ctor_get(v___x_4214_, 0);
lean_inc(v_a_4215_);
lean_dec_ref_known(v___x_4214_, 1);
v___x_4216_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
if (lean_obj_tag(v___x_4216_) == 0)
{
lean_object* v_a_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v_a_4217_ = lean_ctor_get(v___x_4216_, 0);
lean_inc(v_a_4217_);
lean_dec_ref_known(v___x_4216_, 1);
v___x_4218_ = ((lean_object*)(l_Lake_Env_compute___closed__17));
v___x_4219_ = lean_io_getenv(v___x_4218_);
if (lean_obj_tag(v___x_4219_) == 1)
{
lean_object* v_val_4220_; lean_object* v___x_4221_; uint8_t v___x_4222_; 
lean_dec_ref(v___y_4210_);
v_val_4220_ = lean_ctor_get(v___x_4219_, 0);
lean_inc(v_val_4220_);
lean_dec_ref_known(v___x_4219_, 1);
v___x_4221_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_4220_);
v___x_4222_ = lean_unbox(v_a_4215_);
lean_dec(v_a_4215_);
v___y_4090_ = v_cacheTokenCmd_x3f_4208_;
v___y_4091_ = v_remoteCache_x3f_4205_;
v___y_4092_ = v_lakeConfigBytes_x3f_4207_;
v___y_4093_ = v_a_4217_;
v___y_4094_ = v___y_4212_;
v___y_4095_ = v___y_4211_;
v___y_4096_ = v___x_4222_;
v___y_4097_ = v_tokenScript_x3f_4209_;
v___y_4098_ = v_lakeConfig_x3f_4206_;
v_a_4099_ = v___x_4221_;
goto v___jp_4089_;
}
else
{
lean_object* v___x_4223_; lean_object* v___x_4224_; uint8_t v___x_4225_; 
lean_dec(v___x_4219_);
v___x_4223_ = ((lean_object*)(l_Lake_Env_compute___closed__18));
v___x_4224_ = lean_string_append(v___y_4210_, v___x_4223_);
v___x_4225_ = lean_unbox(v_a_4215_);
lean_dec(v_a_4215_);
v___y_4090_ = v_cacheTokenCmd_x3f_4208_;
v___y_4091_ = v_remoteCache_x3f_4205_;
v___y_4092_ = v_lakeConfigBytes_x3f_4207_;
v___y_4093_ = v_a_4217_;
v___y_4094_ = v___y_4212_;
v___y_4095_ = v___y_4211_;
v___y_4096_ = v___x_4225_;
v___y_4097_ = v_tokenScript_x3f_4209_;
v___y_4098_ = v_lakeConfig_x3f_4206_;
v_a_4099_ = v___x_4224_;
goto v___jp_4089_;
}
}
else
{
lean_object* v_a_4226_; lean_object* v___x_4228_; uint8_t v_isShared_4229_; uint8_t v_isSharedCheck_4233_; 
lean_dec(v_a_4215_);
lean_dec_ref(v___y_4212_);
lean_dec(v___y_4211_);
lean_dec_ref(v___y_4210_);
lean_dec(v_tokenScript_x3f_4209_);
lean_dec(v_cacheTokenCmd_x3f_4208_);
lean_dec(v_lakeConfigBytes_x3f_4207_);
lean_dec(v_lakeConfig_x3f_4206_);
lean_dec(v_remoteCache_x3f_4205_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4226_ = lean_ctor_get(v___x_4216_, 0);
v_isSharedCheck_4233_ = !lean_is_exclusive(v___x_4216_);
if (v_isSharedCheck_4233_ == 0)
{
v___x_4228_ = v___x_4216_;
v_isShared_4229_ = v_isSharedCheck_4233_;
goto v_resetjp_4227_;
}
else
{
lean_inc(v_a_4226_);
lean_dec(v___x_4216_);
v___x_4228_ = lean_box(0);
v_isShared_4229_ = v_isSharedCheck_4233_;
goto v_resetjp_4227_;
}
v_resetjp_4227_:
{
lean_object* v___x_4231_; 
if (v_isShared_4229_ == 0)
{
v___x_4231_ = v___x_4228_;
goto v_reusejp_4230_;
}
else
{
lean_object* v_reuseFailAlloc_4232_; 
v_reuseFailAlloc_4232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4232_, 0, v_a_4226_);
v___x_4231_ = v_reuseFailAlloc_4232_;
goto v_reusejp_4230_;
}
v_reusejp_4230_:
{
return v___x_4231_;
}
}
}
}
else
{
lean_object* v_a_4234_; lean_object* v___x_4236_; uint8_t v_isShared_4237_; uint8_t v_isSharedCheck_4241_; 
lean_dec_ref(v___y_4212_);
lean_dec(v___y_4211_);
lean_dec_ref(v___y_4210_);
lean_dec(v_tokenScript_x3f_4209_);
lean_dec(v_cacheTokenCmd_x3f_4208_);
lean_dec(v_lakeConfigBytes_x3f_4207_);
lean_dec(v_lakeConfig_x3f_4206_);
lean_dec(v_remoteCache_x3f_4205_);
lean_dec(v_elan_x3f_3093_);
lean_dec_ref(v_lean_3092_);
lean_dec_ref(v_lake_3091_);
v_a_4234_ = lean_ctor_get(v___x_4214_, 0);
v_isSharedCheck_4241_ = !lean_is_exclusive(v___x_4214_);
if (v_isSharedCheck_4241_ == 0)
{
v___x_4236_ = v___x_4214_;
v_isShared_4237_ = v_isSharedCheck_4241_;
goto v_resetjp_4235_;
}
else
{
lean_inc(v_a_4234_);
lean_dec(v___x_4214_);
v___x_4236_ = lean_box(0);
v_isShared_4237_ = v_isSharedCheck_4241_;
goto v_resetjp_4235_;
}
v_resetjp_4235_:
{
lean_object* v___x_4239_; 
if (v_isShared_4237_ == 0)
{
v___x_4239_ = v___x_4236_;
goto v_reusejp_4238_;
}
else
{
lean_object* v_reuseFailAlloc_4240_; 
v_reuseFailAlloc_4240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4240_, 0, v_a_4234_);
v___x_4239_ = v_reuseFailAlloc_4240_;
goto v_reusejp_4238_;
}
v_reusejp_4238_:
{
return v___x_4239_;
}
}
}
}
v___jp_4242_:
{
lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v_untrusted_x3f_4253_; 
v___x_4244_ = l_Lake_Env_computeToolchain();
v___x_4245_ = l_Lake_getUserHome_x3f();
v___x_4246_ = ((lean_object*)(l_Lake_Env_compute___closed__19));
v___x_4247_ = lean_io_getenv(v___x_4246_);
v___x_4248_ = ((lean_object*)(l_Lake_Env_compute___closed__20));
v___x_4249_ = lean_io_getenv(v___x_4248_);
v___x_4250_ = ((lean_object*)(l_Lake_Env_compute___closed__21));
v___x_4251_ = lean_io_getenv(v___x_4250_);
lean_inc(v___x_4245_);
v___x_4252_ = l_Lake_remoteCacheSettings(v_settingsDir_3095_, v_settingsRoots_3096_, v___x_4245_, v___x_4247_, v___x_4249_, v___x_4251_);
lean_dec(v___x_4249_);
v_untrusted_x3f_4253_ = lean_ctor_get(v___x_4252_, 5);
if (lean_obj_tag(v_untrusted_x3f_4253_) == 1)
{
lean_object* v_remoteCache_x3f_4254_; lean_object* v_lakeConfig_x3f_4255_; lean_object* v_lakeConfigBytes_x3f_4256_; lean_object* v_cacheTokenCmd_x3f_4257_; lean_object* v_tokenScript_x3f_4258_; lean_object* v_val_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; uint8_t v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; uint8_t v___x_4265_; 
lean_inc_ref(v_untrusted_x3f_4253_);
v_remoteCache_x3f_4254_ = lean_ctor_get(v___x_4252_, 0);
lean_inc(v_remoteCache_x3f_4254_);
v_lakeConfig_x3f_4255_ = lean_ctor_get(v___x_4252_, 1);
lean_inc(v_lakeConfig_x3f_4255_);
v_lakeConfigBytes_x3f_4256_ = lean_ctor_get(v___x_4252_, 2);
lean_inc(v_lakeConfigBytes_x3f_4256_);
v_cacheTokenCmd_x3f_4257_ = lean_ctor_get(v___x_4252_, 3);
lean_inc(v_cacheTokenCmd_x3f_4257_);
v_tokenScript_x3f_4258_ = lean_ctor_get(v___x_4252_, 4);
lean_inc(v_tokenScript_x3f_4258_);
lean_dec_ref(v___x_4252_);
v_val_4259_ = lean_ctor_get(v_untrusted_x3f_4253_, 0);
lean_inc(v_val_4259_);
lean_dec_ref_known(v_untrusted_x3f_4253_, 1);
v___x_4260_ = l___private_Lake_Config_Env_0__Lake_untrustedWarned;
v___x_4261_ = lean_st_ref_take(v___x_4260_);
v___x_4262_ = 1;
v___x_4263_ = lean_box(v___x_4262_);
v___x_4264_ = lean_st_ref_put(v___x_4260_, v___x_4263_);
v___x_4265_ = lean_unbox(v___x_4261_);
lean_dec(v___x_4261_);
if (v___x_4265_ == 0)
{
lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; 
v___x_4266_ = ((lean_object*)(l_Lake_Env_compute___closed__22));
v___x_4267_ = lean_string_append(v___x_4266_, v_val_4259_);
lean_dec(v_val_4259_);
v___x_4268_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v___x_4267_);
lean_dec_ref(v___x_4268_);
v_remoteCache_x3f_4205_ = v_remoteCache_x3f_4254_;
v_lakeConfig_x3f_4206_ = v_lakeConfig_x3f_4255_;
v_lakeConfigBytes_x3f_4207_ = v_lakeConfigBytes_x3f_4256_;
v_cacheTokenCmd_x3f_4208_ = v_cacheTokenCmd_x3f_4257_;
v_tokenScript_x3f_4209_ = v_tokenScript_x3f_4258_;
v___y_4210_ = v_a_4243_;
v___y_4211_ = v___x_4245_;
v___y_4212_ = v___x_4244_;
goto v___jp_4204_;
}
else
{
lean_dec(v_val_4259_);
v_remoteCache_x3f_4205_ = v_remoteCache_x3f_4254_;
v_lakeConfig_x3f_4206_ = v_lakeConfig_x3f_4255_;
v_lakeConfigBytes_x3f_4207_ = v_lakeConfigBytes_x3f_4256_;
v_cacheTokenCmd_x3f_4208_ = v_cacheTokenCmd_x3f_4257_;
v_tokenScript_x3f_4209_ = v_tokenScript_x3f_4258_;
v___y_4210_ = v_a_4243_;
v___y_4211_ = v___x_4245_;
v___y_4212_ = v___x_4244_;
goto v___jp_4204_;
}
}
else
{
lean_object* v_remoteCache_x3f_4269_; lean_object* v_lakeConfig_x3f_4270_; lean_object* v_lakeConfigBytes_x3f_4271_; lean_object* v_cacheTokenCmd_x3f_4272_; lean_object* v_tokenScript_x3f_4273_; 
v_remoteCache_x3f_4269_ = lean_ctor_get(v___x_4252_, 0);
lean_inc(v_remoteCache_x3f_4269_);
v_lakeConfig_x3f_4270_ = lean_ctor_get(v___x_4252_, 1);
lean_inc(v_lakeConfig_x3f_4270_);
v_lakeConfigBytes_x3f_4271_ = lean_ctor_get(v___x_4252_, 2);
lean_inc(v_lakeConfigBytes_x3f_4271_);
v_cacheTokenCmd_x3f_4272_ = lean_ctor_get(v___x_4252_, 3);
lean_inc(v_cacheTokenCmd_x3f_4272_);
v_tokenScript_x3f_4273_ = lean_ctor_get(v___x_4252_, 4);
lean_inc(v_tokenScript_x3f_4273_);
lean_dec_ref(v___x_4252_);
v_remoteCache_x3f_4205_ = v_remoteCache_x3f_4269_;
v_lakeConfig_x3f_4206_ = v_lakeConfig_x3f_4270_;
v_lakeConfigBytes_x3f_4207_ = v_lakeConfigBytes_x3f_4271_;
v_cacheTokenCmd_x3f_4208_ = v_cacheTokenCmd_x3f_4272_;
v_tokenScript_x3f_4209_ = v_tokenScript_x3f_4273_;
v___y_4210_ = v_a_4243_;
v___y_4211_ = v___x_4245_;
v___y_4212_ = v___x_4244_;
goto v___jp_4204_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute___boxed(lean_object* v_lake_4279_, lean_object* v_lean_4280_, lean_object* v_elan_x3f_4281_, lean_object* v_noCache_4282_, lean_object* v_settingsDir_4283_, lean_object* v_settingsRoots_4284_, lean_object* v_a_4285_){
_start:
{
lean_object* v_res_4286_; 
v_res_4286_ = l_Lake_Env_compute(v_lake_4279_, v_lean_4280_, v_elan_x3f_4281_, v_noCache_4282_, v_settingsDir_4283_, v_settingsRoots_4284_);
lean_dec(v_noCache_4282_);
return v_res_4286_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f(lean_object* v_env_4287_){
_start:
{
lean_object* v_cacheTokenCmd_x3f_4288_; 
v_cacheTokenCmd_x3f_4288_ = lean_ctor_get(v_env_4287_, 18);
if (lean_obj_tag(v_cacheTokenCmd_x3f_4288_) == 0)
{
return v_cacheTokenCmd_x3f_4288_;
}
else
{
lean_object* v_remoteCache_x3f_4289_; 
v_remoteCache_x3f_4289_ = lean_ctor_get(v_env_4287_, 19);
lean_inc(v_remoteCache_x3f_4289_);
return v_remoteCache_x3f_4289_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f___boxed(lean_object* v_env_4290_){
_start:
{
lean_object* v_res_4291_; 
v_res_4291_ = l_Lake_Env_cacheTokenService_x3f(v_env_4290_);
lean_dec_ref(v_env_4290_);
return v_res_4291_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f(lean_object* v_env_4292_){
_start:
{
lean_object* v_remoteExec_x3f_4293_; 
v_remoteExec_x3f_4293_ = lean_ctor_get(v_env_4292_, 20);
if (lean_obj_tag(v_remoteExec_x3f_4293_) == 0)
{
uint8_t v_remoteCacheQueue_4294_; 
v_remoteCacheQueue_4294_ = lean_ctor_get_uint8(v_env_4292_, sizeof(void*)*30 + 9);
if (v_remoteCacheQueue_4294_ == 0)
{
lean_object* v___x_4295_; 
v___x_4295_ = lean_box(0);
return v___x_4295_;
}
else
{
lean_object* v_lean_4296_; lean_object* v_githashOverride_4297_; lean_object* v_remoteCache_x3f_4298_; lean_object* v_githash_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; uint8_t v___x_4302_; 
v_lean_4296_ = lean_ctor_get(v_env_4292_, 1);
v_githashOverride_4297_ = lean_ctor_get(v_env_4292_, 4);
v_remoteCache_x3f_4298_ = lean_ctor_get(v_env_4292_, 19);
v_githash_4299_ = lean_ctor_get(v_lean_4296_, 1);
v___x_4300_ = lean_string_utf8_byte_size(v_githash_4299_);
v___x_4301_ = lean_unsigned_to_nat(0u);
v___x_4302_ = lean_nat_dec_eq(v___x_4300_, v___x_4301_);
if (v___x_4302_ == 0)
{
lean_object* v___x_4303_; uint8_t v___x_4304_; 
v___x_4303_ = lean_string_utf8_byte_size(v_githashOverride_4297_);
v___x_4304_ = lean_nat_dec_eq(v___x_4303_, v___x_4301_);
if (v___x_4304_ == 0)
{
uint8_t v___x_4305_; 
v___x_4305_ = lean_string_dec_eq(v_githashOverride_4297_, v_githash_4299_);
if (v___x_4305_ == 0)
{
lean_object* v___x_4306_; 
v___x_4306_ = lean_box(0);
return v___x_4306_;
}
else
{
lean_inc(v_remoteCache_x3f_4298_);
return v_remoteCache_x3f_4298_;
}
}
else
{
lean_inc(v_remoteCache_x3f_4298_);
return v_remoteCache_x3f_4298_;
}
}
else
{
lean_object* v___x_4307_; 
v___x_4307_ = lean_box(0);
return v___x_4307_;
}
}
}
else
{
lean_object* v___x_4308_; 
v___x_4308_ = lean_box(0);
return v___x_4308_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f___boxed(lean_object* v_env_4309_){
_start:
{
lean_object* v_res_4310_; 
v_res_4310_ = l_Lake_Env_remoteCacheQueueService_x3f(v_env_4309_);
lean_dec_ref(v_env_4309_);
return v_res_4310_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_serviceImage_x3f(lean_object* v_env_4313_){
_start:
{
lean_object* v_remoteExec_x3f_4314_; 
v_remoteExec_x3f_4314_ = lean_ctor_get(v_env_4313_, 20);
lean_inc(v_remoteExec_x3f_4314_);
lean_dec_ref(v_env_4313_);
if (lean_obj_tag(v_remoteExec_x3f_4314_) == 0)
{
lean_object* v___x_4315_; 
v___x_4315_ = lean_box(0);
return v___x_4315_;
}
else
{
lean_object* v_val_4316_; lean_object* v___x_4317_; 
v_val_4316_ = lean_ctor_get(v_remoteExec_x3f_4314_, 0);
lean_inc(v_val_4316_);
lean_dec_ref_known(v_remoteExec_x3f_4314_, 1);
v___x_4317_ = l_Lake_RemoteExecConfig_imageDigest_x3f(v_val_4316_);
if (lean_obj_tag(v___x_4317_) == 0)
{
lean_object* v___x_4318_; 
v___x_4318_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
return v___x_4318_;
}
else
{
return v___x_4317_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f(lean_object* v_env_4319_){
_start:
{
uint8_t v_remoteCacheClaims_4320_; 
v_remoteCacheClaims_4320_ = lean_ctor_get_uint8(v_env_4319_, sizeof(void*)*30 + 10);
if (v_remoteCacheClaims_4320_ == 0)
{
lean_object* v___x_4321_; 
v___x_4321_ = lean_box(0);
return v___x_4321_;
}
else
{
lean_object* v___x_4322_; 
v___x_4322_ = l_Lake_Env_remoteCacheQueueService_x3f(v_env_4319_);
return v___x_4322_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f___boxed(lean_object* v_env_4323_){
_start:
{
lean_object* v_res_4324_; 
v_res_4324_ = l_Lake_Env_remoteCacheClaimService_x3f(v_env_4323_);
lean_dec_ref(v_env_4323_);
return v_res_4324_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain(lean_object* v_env_4325_){
_start:
{
lean_object* v_toolchain_4326_; 
v_toolchain_4326_ = lean_ctor_get(v_env_4325_, 29);
lean_inc_ref(v_toolchain_4326_);
return v_toolchain_4326_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain___boxed(lean_object* v_env_4327_){
_start:
{
lean_object* v_res_4328_; 
v_res_4328_ = l_Lake_Env_cacheToolchain(v_env_4327_);
lean_dec_ref(v_env_4327_);
return v_res_4328_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash(lean_object* v_env_4329_){
_start:
{
lean_object* v_lean_4330_; lean_object* v_githashOverride_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; uint8_t v___x_4334_; 
v_lean_4330_ = lean_ctor_get(v_env_4329_, 1);
v_githashOverride_4331_ = lean_ctor_get(v_env_4329_, 4);
v___x_4332_ = lean_string_utf8_byte_size(v_githashOverride_4331_);
v___x_4333_ = lean_unsigned_to_nat(0u);
v___x_4334_ = lean_nat_dec_eq(v___x_4332_, v___x_4333_);
if (v___x_4334_ == 0)
{
lean_inc_ref(v_githashOverride_4331_);
return v_githashOverride_4331_;
}
else
{
lean_object* v_githash_4335_; 
v_githash_4335_ = lean_ctor_get(v_lean_4330_, 1);
lean_inc_ref(v_githash_4335_);
return v_githash_4335_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash___boxed(lean_object* v_env_4336_){
_start:
{
lean_object* v_res_4337_; 
v_res_4337_ = l_Lake_Env_leanGithash(v_env_4336_);
lean_dec_ref(v_env_4336_);
return v_res_4337_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_toolchainStamp(lean_object* v_env_4338_){
_start:
{
lean_object* v_lean_4339_; lean_object* v_githashOverride_4340_; lean_object* v___x_4348_; lean_object* v___x_4349_; uint8_t v___x_4350_; 
v_lean_4339_ = lean_ctor_get(v_env_4338_, 1);
lean_inc_ref(v_lean_4339_);
v_githashOverride_4340_ = lean_ctor_get(v_env_4338_, 4);
lean_inc_ref(v_githashOverride_4340_);
lean_dec_ref(v_env_4338_);
v___x_4348_ = lean_string_utf8_byte_size(v_githashOverride_4340_);
v___x_4349_ = lean_unsigned_to_nat(0u);
v___x_4350_ = lean_nat_dec_eq(v___x_4348_, v___x_4349_);
if (v___x_4350_ == 0)
{
lean_object* v_githash_4351_; uint8_t v___x_4352_; 
v_githash_4351_ = lean_ctor_get(v_lean_4339_, 1);
v___x_4352_ = lean_string_dec_eq(v_githashOverride_4340_, v_githash_4351_);
if (v___x_4352_ == 0)
{
lean_dec_ref(v_lean_4339_);
return v_githashOverride_4340_;
}
else
{
lean_dec_ref(v_githashOverride_4340_);
goto v___jp_4341_;
}
}
else
{
lean_dec_ref(v_githashOverride_4340_);
goto v___jp_4341_;
}
v___jp_4341_:
{
lean_object* v_githash_4342_; lean_object* v_compilerDigest_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; uint8_t v___x_4346_; 
v_githash_4342_ = lean_ctor_get(v_lean_4339_, 1);
lean_inc_ref(v_githash_4342_);
v_compilerDigest_4343_ = lean_ctor_get(v_lean_4339_, 2);
lean_inc_ref(v_compilerDigest_4343_);
lean_dec_ref(v_lean_4339_);
v___x_4344_ = lean_string_utf8_byte_size(v_compilerDigest_4343_);
v___x_4345_ = lean_unsigned_to_nat(0u);
v___x_4346_ = lean_nat_dec_eq(v___x_4344_, v___x_4345_);
if (v___x_4346_ == 0)
{
lean_object* v___x_4347_; 
lean_dec_ref(v_githash_4342_);
v___x_4347_ = l_Lean_Toolchain_stampOfDigest(v_compilerDigest_4343_);
return v___x_4347_;
}
else
{
lean_dec_ref(v_compilerDigest_4343_);
return v_githash_4342_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path(lean_object* v_env_4353_){
_start:
{
lean_object* v_lake_4354_; lean_object* v_lean_4355_; lean_object* v_initPath_4356_; lean_object* v_binDir_4357_; lean_object* v_binDir_4358_; uint8_t v___x_4359_; 
v_lake_4354_ = lean_ctor_get(v_env_4353_, 0);
v_lean_4355_ = lean_ctor_get(v_env_4353_, 1);
v_initPath_4356_ = lean_ctor_get(v_env_4353_, 28);
v_binDir_4357_ = lean_ctor_get(v_lake_4354_, 2);
v_binDir_4358_ = lean_ctor_get(v_lean_4355_, 7);
v___x_4359_ = lean_string_dec_eq(v_binDir_4357_, v_binDir_4358_);
if (v___x_4359_ == 0)
{
lean_object* v___x_4360_; lean_object* v___x_4361_; 
lean_inc(v_initPath_4356_);
lean_inc_ref(v_binDir_4358_);
v___x_4360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4360_, 0, v_binDir_4358_);
lean_ctor_set(v___x_4360_, 1, v_initPath_4356_);
lean_inc_ref(v_binDir_4357_);
v___x_4361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4361_, 0, v_binDir_4357_);
lean_ctor_set(v___x_4361_, 1, v___x_4360_);
return v___x_4361_;
}
else
{
lean_object* v___x_4362_; 
lean_inc(v_initPath_4356_);
lean_inc_ref(v_binDir_4358_);
v___x_4362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4362_, 0, v_binDir_4358_);
lean_ctor_set(v___x_4362_, 1, v_initPath_4356_);
return v___x_4362_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path___boxed(lean_object* v_env_4363_){
_start:
{
lean_object* v_res_4364_; 
v_res_4364_ = l_Lake_Env_path(v_env_4363_);
lean_dec_ref(v_env_4363_);
return v_res_4364_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath(lean_object* v_env_4365_){
_start:
{
lean_object* v_lake_4366_; lean_object* v_initLeanPath_4367_; lean_object* v_libDir_4368_; lean_object* v___x_4369_; 
v_lake_4366_ = lean_ctor_get(v_env_4365_, 0);
v_initLeanPath_4367_ = lean_ctor_get(v_env_4365_, 25);
v_libDir_4368_ = lean_ctor_get(v_lake_4366_, 3);
lean_inc(v_initLeanPath_4367_);
lean_inc_ref(v_libDir_4368_);
v___x_4369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4369_, 0, v_libDir_4368_);
lean_ctor_set(v___x_4369_, 1, v_initLeanPath_4367_);
return v___x_4369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath___boxed(lean_object* v_env_4370_){
_start:
{
lean_object* v_res_4371_; 
v_res_4371_ = l_Lake_Env_leanPath(v_env_4370_);
lean_dec_ref(v_env_4370_);
return v_res_4371_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath(lean_object* v_env_4372_){
_start:
{
lean_object* v_lake_4373_; lean_object* v_initLeanSrcPath_4374_; lean_object* v_srcDir_4375_; lean_object* v___x_4376_; 
v_lake_4373_ = lean_ctor_get(v_env_4372_, 0);
v_initLeanSrcPath_4374_ = lean_ctor_get(v_env_4372_, 26);
v_srcDir_4375_ = lean_ctor_get(v_lake_4373_, 1);
lean_inc(v_initLeanSrcPath_4374_);
lean_inc_ref(v_srcDir_4375_);
v___x_4376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4376_, 0, v_srcDir_4375_);
lean_ctor_set(v___x_4376_, 1, v_initLeanSrcPath_4374_);
return v___x_4376_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath___boxed(lean_object* v_env_4377_){
_start:
{
lean_object* v_res_4378_; 
v_res_4378_ = l_Lake_Env_leanSrcPath(v_env_4377_);
lean_dec_ref(v_env_4377_);
return v_res_4378_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_sharedLibPath(lean_object* v_env_4379_){
_start:
{
lean_object* v_lean_4380_; lean_object* v_initSharedLibPath_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; 
v_lean_4380_ = lean_ctor_get(v_env_4379_, 1);
lean_inc_ref(v_lean_4380_);
v_initSharedLibPath_4381_ = lean_ctor_get(v_env_4379_, 27);
lean_inc(v_initSharedLibPath_4381_);
lean_dec_ref(v_env_4379_);
v___x_4382_ = l_Lake_LeanInstall_sharedLibPath(v_lean_4380_);
lean_dec_ref(v_lean_4380_);
v___x_4383_ = l_List_appendTR___redArg(v___x_4382_, v_initSharedLibPath_4381_);
return v___x_4383_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__14(void){
_start:
{
lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; 
v___x_4414_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__0));
v___x_4415_ = lean_unsigned_to_nat(9u);
v___x_4416_ = lean_mk_empty_array_with_capacity(v___x_4415_);
v___x_4417_ = lean_array_push(v___x_4416_, v___x_4414_);
return v___x_4417_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__15(void){
_start:
{
lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; 
v___x_4418_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__2));
v___x_4419_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__14, &l_Lake_Env_noToolchainVars___closed__14_once, _init_l_Lake_Env_noToolchainVars___closed__14);
v___x_4420_ = lean_array_push(v___x_4419_, v___x_4418_);
return v___x_4420_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_noToolchainVars(lean_object* v_env_4421_){
_start:
{
uint8_t v_noSystemCache_4422_; lean_object* v_lakeSystemCache_x3f_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___y_4427_; 
v_noSystemCache_4422_ = lean_ctor_get_uint8(v_env_4421_, sizeof(void*)*30 + 7);
v_lakeSystemCache_x3f_4423_ = lean_ctor_get(v_env_4421_, 11);
lean_inc(v_lakeSystemCache_x3f_4423_);
lean_dec_ref(v_env_4421_);
v___x_4424_ = lean_box(0);
v___x_4425_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (v_noSystemCache_4422_ == 0)
{
if (lean_obj_tag(v_lakeSystemCache_x3f_4423_) == 0)
{
v___y_4427_ = v___x_4424_;
goto v___jp_4426_;
}
else
{
lean_object* v_val_4443_; lean_object* v___x_4445_; uint8_t v_isShared_4446_; uint8_t v_isSharedCheck_4450_; 
v_val_4443_ = lean_ctor_get(v_lakeSystemCache_x3f_4423_, 0);
v_isSharedCheck_4450_ = !lean_is_exclusive(v_lakeSystemCache_x3f_4423_);
if (v_isSharedCheck_4450_ == 0)
{
v___x_4445_ = v_lakeSystemCache_x3f_4423_;
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
else
{
lean_inc(v_val_4443_);
lean_dec(v_lakeSystemCache_x3f_4423_);
v___x_4445_ = lean_box(0);
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
v_resetjp_4444_:
{
lean_object* v___x_4448_; 
if (v_isShared_4446_ == 0)
{
v___x_4448_ = v___x_4445_;
goto v_reusejp_4447_;
}
else
{
lean_object* v_reuseFailAlloc_4449_; 
v_reuseFailAlloc_4449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4449_, 0, v_val_4443_);
v___x_4448_ = v_reuseFailAlloc_4449_;
goto v_reusejp_4447_;
}
v_reusejp_4447_:
{
v___y_4427_ = v___x_4448_;
goto v___jp_4426_;
}
}
}
}
else
{
lean_object* v___x_4451_; 
lean_dec(v_lakeSystemCache_x3f_4423_);
v___x_4451_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_4427_ = v___x_4451_;
goto v___jp_4426_;
}
v___jp_4426_:
{
lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; 
v___x_4428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4428_, 0, v___x_4425_);
lean_ctor_set(v___x_4428_, 1, v___y_4427_);
v___x_4429_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__4));
v___x_4430_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__6));
v___x_4431_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__8));
v___x_4432_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__9));
v___x_4433_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__11));
v___x_4434_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__13));
v___x_4435_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__15, &l_Lake_Env_noToolchainVars___closed__15_once, _init_l_Lake_Env_noToolchainVars___closed__15);
v___x_4436_ = lean_array_push(v___x_4435_, v___x_4428_);
v___x_4437_ = lean_array_push(v___x_4436_, v___x_4429_);
v___x_4438_ = lean_array_push(v___x_4437_, v___x_4430_);
v___x_4439_ = lean_array_push(v___x_4438_, v___x_4431_);
v___x_4440_ = lean_array_push(v___x_4439_, v___x_4432_);
v___x_4441_ = lean_array_push(v___x_4440_, v___x_4433_);
v___x_4442_ = lean_array_push(v___x_4441_, v___x_4434_);
return v___x_4442_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_4452_){
_start:
{
lean_object* v___x_4453_; lean_object* v___x_4454_; 
v___x_4453_ = lean_box(1);
v___x_4454_ = lean_panic_fn_borrowed(v___x_4453_, v_msg_4452_);
return v___x_4454_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; 
v___x_4458_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_4459_ = lean_unsigned_to_nat(35u);
v___x_4460_ = lean_unsigned_to_nat(182u);
v___x_4461_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_4462_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4463_ = l_mkPanicMessageWithDecl(v___x_4462_, v___x_4461_, v___x_4460_, v___x_4459_, v___x_4458_);
return v___x_4463_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_4464_; lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; 
v___x_4464_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_4465_ = lean_unsigned_to_nat(21u);
v___x_4466_ = lean_unsigned_to_nat(183u);
v___x_4467_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_4468_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4469_ = l_mkPanicMessageWithDecl(v___x_4468_, v___x_4467_, v___x_4466_, v___x_4465_, v___x_4464_);
return v___x_4469_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; 
v___x_4472_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_4473_ = lean_unsigned_to_nat(35u);
v___x_4474_ = lean_unsigned_to_nat(276u);
v___x_4475_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_4476_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4477_ = l_mkPanicMessageWithDecl(v___x_4476_, v___x_4475_, v___x_4474_, v___x_4473_, v___x_4472_);
return v___x_4477_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; 
v___x_4478_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_4479_ = lean_unsigned_to_nat(21u);
v___x_4480_ = lean_unsigned_to_nat(277u);
v___x_4481_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_4482_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4483_ = l_mkPanicMessageWithDecl(v___x_4482_, v___x_4481_, v___x_4480_, v___x_4479_, v___x_4478_);
return v___x_4483_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(lean_object* v_k_4484_, lean_object* v_v_4485_, lean_object* v_t_4486_){
_start:
{
if (lean_obj_tag(v_t_4486_) == 0)
{
lean_object* v_size_4487_; lean_object* v_k_4488_; lean_object* v_v_4489_; lean_object* v_l_4490_; lean_object* v_r_4491_; lean_object* v___x_4493_; uint8_t v_isShared_4494_; uint8_t v_isSharedCheck_4847_; 
v_size_4487_ = lean_ctor_get(v_t_4486_, 0);
v_k_4488_ = lean_ctor_get(v_t_4486_, 1);
v_v_4489_ = lean_ctor_get(v_t_4486_, 2);
v_l_4490_ = lean_ctor_get(v_t_4486_, 3);
v_r_4491_ = lean_ctor_get(v_t_4486_, 4);
v_isSharedCheck_4847_ = !lean_is_exclusive(v_t_4486_);
if (v_isSharedCheck_4847_ == 0)
{
v___x_4493_ = v_t_4486_;
v_isShared_4494_ = v_isSharedCheck_4847_;
goto v_resetjp_4492_;
}
else
{
lean_inc(v_r_4491_);
lean_inc(v_l_4490_);
lean_inc(v_v_4489_);
lean_inc(v_k_4488_);
lean_inc(v_size_4487_);
lean_dec(v_t_4486_);
v___x_4493_ = lean_box(0);
v_isShared_4494_ = v_isSharedCheck_4847_;
goto v_resetjp_4492_;
}
v_resetjp_4492_:
{
uint8_t v___x_4495_; 
v___x_4495_ = lean_string_compare(v_k_4484_, v_k_4488_);
switch(v___x_4495_)
{
case 0:
{
lean_object* v___x_4496_; 
lean_dec(v_size_4487_);
v___x_4496_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_4484_, v_v_4485_, v_l_4490_);
if (lean_obj_tag(v_r_4491_) == 0)
{
if (lean_obj_tag(v___x_4496_) == 0)
{
lean_object* v_size_4497_; lean_object* v_size_4498_; lean_object* v_k_4499_; lean_object* v_v_4500_; lean_object* v_l_4501_; lean_object* v_r_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; uint8_t v___x_4505_; 
v_size_4497_ = lean_ctor_get(v_r_4491_, 0);
v_size_4498_ = lean_ctor_get(v___x_4496_, 0);
v_k_4499_ = lean_ctor_get(v___x_4496_, 1);
v_v_4500_ = lean_ctor_get(v___x_4496_, 2);
v_l_4501_ = lean_ctor_get(v___x_4496_, 3);
v_r_4502_ = lean_ctor_get(v___x_4496_, 4);
lean_inc(v_r_4502_);
v___x_4503_ = lean_unsigned_to_nat(3u);
v___x_4504_ = lean_nat_mul(v___x_4503_, v_size_4497_);
v___x_4505_ = lean_nat_dec_lt(v___x_4504_, v_size_4498_);
lean_dec(v___x_4504_);
if (v___x_4505_ == 0)
{
lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4510_; 
lean_dec(v_r_4502_);
v___x_4506_ = lean_unsigned_to_nat(1u);
v___x_4507_ = lean_nat_add(v___x_4506_, v_size_4498_);
v___x_4508_ = lean_nat_add(v___x_4507_, v_size_4497_);
lean_dec(v___x_4507_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 3, v___x_4496_);
lean_ctor_set(v___x_4493_, 0, v___x_4508_);
v___x_4510_ = v___x_4493_;
goto v_reusejp_4509_;
}
else
{
lean_object* v_reuseFailAlloc_4511_; 
v_reuseFailAlloc_4511_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4511_, 0, v___x_4508_);
lean_ctor_set(v_reuseFailAlloc_4511_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4511_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4511_, 3, v___x_4496_);
lean_ctor_set(v_reuseFailAlloc_4511_, 4, v_r_4491_);
v___x_4510_ = v_reuseFailAlloc_4511_;
goto v_reusejp_4509_;
}
v_reusejp_4509_:
{
return v___x_4510_;
}
}
else
{
lean_object* v___x_4513_; uint8_t v_isShared_4514_; uint8_t v_isSharedCheck_4583_; 
lean_inc(v_l_4501_);
lean_inc(v_v_4500_);
lean_inc(v_k_4499_);
lean_inc(v_size_4498_);
v_isSharedCheck_4583_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4583_ == 0)
{
lean_object* v_unused_4584_; lean_object* v_unused_4585_; lean_object* v_unused_4586_; lean_object* v_unused_4587_; lean_object* v_unused_4588_; 
v_unused_4584_ = lean_ctor_get(v___x_4496_, 4);
lean_dec(v_unused_4584_);
v_unused_4585_ = lean_ctor_get(v___x_4496_, 3);
lean_dec(v_unused_4585_);
v_unused_4586_ = lean_ctor_get(v___x_4496_, 2);
lean_dec(v_unused_4586_);
v_unused_4587_ = lean_ctor_get(v___x_4496_, 1);
lean_dec(v_unused_4587_);
v_unused_4588_ = lean_ctor_get(v___x_4496_, 0);
lean_dec(v_unused_4588_);
v___x_4513_ = v___x_4496_;
v_isShared_4514_ = v_isSharedCheck_4583_;
goto v_resetjp_4512_;
}
else
{
lean_dec(v___x_4496_);
v___x_4513_ = lean_box(0);
v_isShared_4514_ = v_isSharedCheck_4583_;
goto v_resetjp_4512_;
}
v_resetjp_4512_:
{
if (lean_obj_tag(v_l_4501_) == 0)
{
if (lean_obj_tag(v_r_4502_) == 0)
{
lean_object* v_size_4515_; lean_object* v_size_4516_; lean_object* v_k_4517_; lean_object* v_v_4518_; lean_object* v_l_4519_; lean_object* v_r_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; uint8_t v___x_4523_; 
v_size_4515_ = lean_ctor_get(v_l_4501_, 0);
v_size_4516_ = lean_ctor_get(v_r_4502_, 0);
v_k_4517_ = lean_ctor_get(v_r_4502_, 1);
v_v_4518_ = lean_ctor_get(v_r_4502_, 2);
v_l_4519_ = lean_ctor_get(v_r_4502_, 3);
v_r_4520_ = lean_ctor_get(v_r_4502_, 4);
v___x_4521_ = lean_unsigned_to_nat(2u);
v___x_4522_ = lean_nat_mul(v___x_4521_, v_size_4515_);
v___x_4523_ = lean_nat_dec_lt(v_size_4516_, v___x_4522_);
lean_dec(v___x_4522_);
if (v___x_4523_ == 0)
{
lean_object* v___x_4525_; uint8_t v_isShared_4526_; uint8_t v_isSharedCheck_4553_; 
lean_inc(v_r_4520_);
lean_inc(v_l_4519_);
lean_inc(v_v_4518_);
lean_inc(v_k_4517_);
v_isSharedCheck_4553_ = !lean_is_exclusive(v_r_4502_);
if (v_isSharedCheck_4553_ == 0)
{
lean_object* v_unused_4554_; lean_object* v_unused_4555_; lean_object* v_unused_4556_; lean_object* v_unused_4557_; lean_object* v_unused_4558_; 
v_unused_4554_ = lean_ctor_get(v_r_4502_, 4);
lean_dec(v_unused_4554_);
v_unused_4555_ = lean_ctor_get(v_r_4502_, 3);
lean_dec(v_unused_4555_);
v_unused_4556_ = lean_ctor_get(v_r_4502_, 2);
lean_dec(v_unused_4556_);
v_unused_4557_ = lean_ctor_get(v_r_4502_, 1);
lean_dec(v_unused_4557_);
v_unused_4558_ = lean_ctor_get(v_r_4502_, 0);
lean_dec(v_unused_4558_);
v___x_4525_ = v_r_4502_;
v_isShared_4526_ = v_isSharedCheck_4553_;
goto v_resetjp_4524_;
}
else
{
lean_dec(v_r_4502_);
v___x_4525_ = lean_box(0);
v_isShared_4526_ = v_isSharedCheck_4553_;
goto v_resetjp_4524_;
}
v_resetjp_4524_:
{
lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___y_4531_; lean_object* v___y_4532_; lean_object* v___y_4533_; lean_object* v___x_4541_; lean_object* v___y_4543_; 
v___x_4527_ = lean_unsigned_to_nat(1u);
v___x_4528_ = lean_nat_add(v___x_4527_, v_size_4498_);
lean_dec(v_size_4498_);
v___x_4529_ = lean_nat_add(v___x_4528_, v_size_4497_);
lean_dec(v___x_4528_);
v___x_4541_ = lean_nat_add(v___x_4527_, v_size_4515_);
if (lean_obj_tag(v_l_4519_) == 0)
{
lean_object* v_size_4551_; 
v_size_4551_ = lean_ctor_get(v_l_4519_, 0);
lean_inc(v_size_4551_);
v___y_4543_ = v_size_4551_;
goto v___jp_4542_;
}
else
{
lean_object* v___x_4552_; 
v___x_4552_ = lean_unsigned_to_nat(0u);
v___y_4543_ = v___x_4552_;
goto v___jp_4542_;
}
v___jp_4530_:
{
lean_object* v___x_4534_; lean_object* v___x_4536_; 
v___x_4534_ = lean_nat_add(v___y_4532_, v___y_4533_);
lean_dec(v___y_4533_);
lean_dec(v___y_4532_);
if (v_isShared_4526_ == 0)
{
lean_ctor_set(v___x_4525_, 4, v_r_4491_);
lean_ctor_set(v___x_4525_, 3, v_r_4520_);
lean_ctor_set(v___x_4525_, 2, v_v_4489_);
lean_ctor_set(v___x_4525_, 1, v_k_4488_);
lean_ctor_set(v___x_4525_, 0, v___x_4534_);
v___x_4536_ = v___x_4525_;
goto v_reusejp_4535_;
}
else
{
lean_object* v_reuseFailAlloc_4540_; 
v_reuseFailAlloc_4540_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4540_, 0, v___x_4534_);
lean_ctor_set(v_reuseFailAlloc_4540_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4540_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4540_, 3, v_r_4520_);
lean_ctor_set(v_reuseFailAlloc_4540_, 4, v_r_4491_);
v___x_4536_ = v_reuseFailAlloc_4540_;
goto v_reusejp_4535_;
}
v_reusejp_4535_:
{
lean_object* v___x_4538_; 
if (v_isShared_4514_ == 0)
{
lean_ctor_set(v___x_4513_, 4, v___x_4536_);
lean_ctor_set(v___x_4513_, 3, v___y_4531_);
lean_ctor_set(v___x_4513_, 2, v_v_4518_);
lean_ctor_set(v___x_4513_, 1, v_k_4517_);
lean_ctor_set(v___x_4513_, 0, v___x_4529_);
v___x_4538_ = v___x_4513_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v___x_4529_);
lean_ctor_set(v_reuseFailAlloc_4539_, 1, v_k_4517_);
lean_ctor_set(v_reuseFailAlloc_4539_, 2, v_v_4518_);
lean_ctor_set(v_reuseFailAlloc_4539_, 3, v___y_4531_);
lean_ctor_set(v_reuseFailAlloc_4539_, 4, v___x_4536_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
v___jp_4542_:
{
lean_object* v___x_4544_; lean_object* v___x_4546_; 
v___x_4544_ = lean_nat_add(v___x_4541_, v___y_4543_);
lean_dec(v___y_4543_);
lean_dec(v___x_4541_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v_l_4519_);
lean_ctor_set(v___x_4493_, 3, v_l_4501_);
lean_ctor_set(v___x_4493_, 2, v_v_4500_);
lean_ctor_set(v___x_4493_, 1, v_k_4499_);
lean_ctor_set(v___x_4493_, 0, v___x_4544_);
v___x_4546_ = v___x_4493_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4550_; 
v_reuseFailAlloc_4550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4550_, 0, v___x_4544_);
lean_ctor_set(v_reuseFailAlloc_4550_, 1, v_k_4499_);
lean_ctor_set(v_reuseFailAlloc_4550_, 2, v_v_4500_);
lean_ctor_set(v_reuseFailAlloc_4550_, 3, v_l_4501_);
lean_ctor_set(v_reuseFailAlloc_4550_, 4, v_l_4519_);
v___x_4546_ = v_reuseFailAlloc_4550_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
lean_object* v___x_4547_; 
v___x_4547_ = lean_nat_add(v___x_4527_, v_size_4497_);
if (lean_obj_tag(v_r_4520_) == 0)
{
lean_object* v_size_4548_; 
v_size_4548_ = lean_ctor_get(v_r_4520_, 0);
lean_inc(v_size_4548_);
v___y_4531_ = v___x_4546_;
v___y_4532_ = v___x_4547_;
v___y_4533_ = v_size_4548_;
goto v___jp_4530_;
}
else
{
lean_object* v___x_4549_; 
v___x_4549_ = lean_unsigned_to_nat(0u);
v___y_4531_ = v___x_4546_;
v___y_4532_ = v___x_4547_;
v___y_4533_ = v___x_4549_;
goto v___jp_4530_;
}
}
}
}
}
else
{
lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; lean_object* v___x_4565_; 
lean_del_object(v___x_4493_);
v___x_4559_ = lean_unsigned_to_nat(1u);
v___x_4560_ = lean_nat_add(v___x_4559_, v_size_4498_);
lean_dec(v_size_4498_);
v___x_4561_ = lean_nat_add(v___x_4560_, v_size_4497_);
lean_dec(v___x_4560_);
v___x_4562_ = lean_nat_add(v___x_4559_, v_size_4497_);
v___x_4563_ = lean_nat_add(v___x_4562_, v_size_4516_);
lean_dec(v___x_4562_);
lean_inc_ref(v_r_4491_);
if (v_isShared_4514_ == 0)
{
lean_ctor_set(v___x_4513_, 4, v_r_4491_);
lean_ctor_set(v___x_4513_, 3, v_r_4502_);
lean_ctor_set(v___x_4513_, 2, v_v_4489_);
lean_ctor_set(v___x_4513_, 1, v_k_4488_);
lean_ctor_set(v___x_4513_, 0, v___x_4563_);
v___x_4565_ = v___x_4513_;
goto v_reusejp_4564_;
}
else
{
lean_object* v_reuseFailAlloc_4578_; 
v_reuseFailAlloc_4578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4578_, 0, v___x_4563_);
lean_ctor_set(v_reuseFailAlloc_4578_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4578_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4578_, 3, v_r_4502_);
lean_ctor_set(v_reuseFailAlloc_4578_, 4, v_r_4491_);
v___x_4565_ = v_reuseFailAlloc_4578_;
goto v_reusejp_4564_;
}
v_reusejp_4564_:
{
lean_object* v___x_4567_; uint8_t v_isShared_4568_; uint8_t v_isSharedCheck_4572_; 
v_isSharedCheck_4572_ = !lean_is_exclusive(v_r_4491_);
if (v_isSharedCheck_4572_ == 0)
{
lean_object* v_unused_4573_; lean_object* v_unused_4574_; lean_object* v_unused_4575_; lean_object* v_unused_4576_; lean_object* v_unused_4577_; 
v_unused_4573_ = lean_ctor_get(v_r_4491_, 4);
lean_dec(v_unused_4573_);
v_unused_4574_ = lean_ctor_get(v_r_4491_, 3);
lean_dec(v_unused_4574_);
v_unused_4575_ = lean_ctor_get(v_r_4491_, 2);
lean_dec(v_unused_4575_);
v_unused_4576_ = lean_ctor_get(v_r_4491_, 1);
lean_dec(v_unused_4576_);
v_unused_4577_ = lean_ctor_get(v_r_4491_, 0);
lean_dec(v_unused_4577_);
v___x_4567_ = v_r_4491_;
v_isShared_4568_ = v_isSharedCheck_4572_;
goto v_resetjp_4566_;
}
else
{
lean_dec(v_r_4491_);
v___x_4567_ = lean_box(0);
v_isShared_4568_ = v_isSharedCheck_4572_;
goto v_resetjp_4566_;
}
v_resetjp_4566_:
{
lean_object* v___x_4570_; 
if (v_isShared_4568_ == 0)
{
lean_ctor_set(v___x_4567_, 4, v___x_4565_);
lean_ctor_set(v___x_4567_, 3, v_l_4501_);
lean_ctor_set(v___x_4567_, 2, v_v_4500_);
lean_ctor_set(v___x_4567_, 1, v_k_4499_);
lean_ctor_set(v___x_4567_, 0, v___x_4561_);
v___x_4570_ = v___x_4567_;
goto v_reusejp_4569_;
}
else
{
lean_object* v_reuseFailAlloc_4571_; 
v_reuseFailAlloc_4571_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4571_, 0, v___x_4561_);
lean_ctor_set(v_reuseFailAlloc_4571_, 1, v_k_4499_);
lean_ctor_set(v_reuseFailAlloc_4571_, 2, v_v_4500_);
lean_ctor_set(v_reuseFailAlloc_4571_, 3, v_l_4501_);
lean_ctor_set(v_reuseFailAlloc_4571_, 4, v___x_4565_);
v___x_4570_ = v_reuseFailAlloc_4571_;
goto v_reusejp_4569_;
}
v_reusejp_4569_:
{
return v___x_4570_;
}
}
}
}
}
else
{
lean_object* v___x_4579_; lean_object* v___x_4580_; 
lean_dec_ref_known(v_l_4501_, 5);
lean_del_object(v___x_4513_);
lean_dec(v_v_4500_);
lean_dec(v_k_4499_);
lean_dec(v_size_4498_);
lean_dec_ref_known(v_r_4491_, 5);
lean_del_object(v___x_4493_);
lean_dec(v_v_4489_);
lean_dec(v_k_4488_);
v___x_4579_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3);
v___x_4580_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4579_);
return v___x_4580_;
}
}
else
{
lean_object* v___x_4581_; lean_object* v___x_4582_; 
lean_del_object(v___x_4513_);
lean_dec(v_r_4502_);
lean_dec(v_v_4500_);
lean_dec(v_k_4499_);
lean_dec(v_size_4498_);
lean_dec_ref_known(v_r_4491_, 5);
lean_del_object(v___x_4493_);
lean_dec(v_v_4489_);
lean_dec(v_k_4488_);
v___x_4581_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4);
v___x_4582_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4581_);
return v___x_4582_;
}
}
}
}
else
{
lean_object* v_size_4589_; lean_object* v___x_4590_; lean_object* v___x_4591_; lean_object* v___x_4593_; 
v_size_4589_ = lean_ctor_get(v_r_4491_, 0);
v___x_4590_ = lean_unsigned_to_nat(1u);
v___x_4591_ = lean_nat_add(v___x_4590_, v_size_4589_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 3, v___x_4496_);
lean_ctor_set(v___x_4493_, 0, v___x_4591_);
v___x_4593_ = v___x_4493_;
goto v_reusejp_4592_;
}
else
{
lean_object* v_reuseFailAlloc_4594_; 
v_reuseFailAlloc_4594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4594_, 0, v___x_4591_);
lean_ctor_set(v_reuseFailAlloc_4594_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4594_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4594_, 3, v___x_4496_);
lean_ctor_set(v_reuseFailAlloc_4594_, 4, v_r_4491_);
v___x_4593_ = v_reuseFailAlloc_4594_;
goto v_reusejp_4592_;
}
v_reusejp_4592_:
{
return v___x_4593_;
}
}
}
else
{
if (lean_obj_tag(v___x_4496_) == 0)
{
lean_object* v_l_4595_; 
v_l_4595_ = lean_ctor_get(v___x_4496_, 3);
if (lean_obj_tag(v_l_4595_) == 0)
{
lean_object* v_r_4596_; 
lean_inc_ref(v_l_4595_);
v_r_4596_ = lean_ctor_get(v___x_4496_, 4);
lean_inc(v_r_4596_);
if (lean_obj_tag(v_r_4596_) == 0)
{
lean_object* v_size_4597_; lean_object* v_k_4598_; lean_object* v_v_4599_; lean_object* v___x_4601_; uint8_t v_isShared_4602_; uint8_t v_isSharedCheck_4613_; 
v_size_4597_ = lean_ctor_get(v___x_4496_, 0);
v_k_4598_ = lean_ctor_get(v___x_4496_, 1);
v_v_4599_ = lean_ctor_get(v___x_4496_, 2);
v_isSharedCheck_4613_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4613_ == 0)
{
lean_object* v_unused_4614_; lean_object* v_unused_4615_; 
v_unused_4614_ = lean_ctor_get(v___x_4496_, 4);
lean_dec(v_unused_4614_);
v_unused_4615_ = lean_ctor_get(v___x_4496_, 3);
lean_dec(v_unused_4615_);
v___x_4601_ = v___x_4496_;
v_isShared_4602_ = v_isSharedCheck_4613_;
goto v_resetjp_4600_;
}
else
{
lean_inc(v_v_4599_);
lean_inc(v_k_4598_);
lean_inc(v_size_4597_);
lean_dec(v___x_4496_);
v___x_4601_ = lean_box(0);
v_isShared_4602_ = v_isSharedCheck_4613_;
goto v_resetjp_4600_;
}
v_resetjp_4600_:
{
lean_object* v_size_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4608_; 
v_size_4603_ = lean_ctor_get(v_r_4596_, 0);
v___x_4604_ = lean_unsigned_to_nat(1u);
v___x_4605_ = lean_nat_add(v___x_4604_, v_size_4597_);
lean_dec(v_size_4597_);
v___x_4606_ = lean_nat_add(v___x_4604_, v_size_4603_);
if (v_isShared_4602_ == 0)
{
lean_ctor_set(v___x_4601_, 4, v_r_4491_);
lean_ctor_set(v___x_4601_, 3, v_r_4596_);
lean_ctor_set(v___x_4601_, 2, v_v_4489_);
lean_ctor_set(v___x_4601_, 1, v_k_4488_);
lean_ctor_set(v___x_4601_, 0, v___x_4606_);
v___x_4608_ = v___x_4601_;
goto v_reusejp_4607_;
}
else
{
lean_object* v_reuseFailAlloc_4612_; 
v_reuseFailAlloc_4612_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4612_, 0, v___x_4606_);
lean_ctor_set(v_reuseFailAlloc_4612_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4612_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4612_, 3, v_r_4596_);
lean_ctor_set(v_reuseFailAlloc_4612_, 4, v_r_4491_);
v___x_4608_ = v_reuseFailAlloc_4612_;
goto v_reusejp_4607_;
}
v_reusejp_4607_:
{
lean_object* v___x_4610_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4608_);
lean_ctor_set(v___x_4493_, 3, v_l_4595_);
lean_ctor_set(v___x_4493_, 2, v_v_4599_);
lean_ctor_set(v___x_4493_, 1, v_k_4598_);
lean_ctor_set(v___x_4493_, 0, v___x_4605_);
v___x_4610_ = v___x_4493_;
goto v_reusejp_4609_;
}
else
{
lean_object* v_reuseFailAlloc_4611_; 
v_reuseFailAlloc_4611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4611_, 0, v___x_4605_);
lean_ctor_set(v_reuseFailAlloc_4611_, 1, v_k_4598_);
lean_ctor_set(v_reuseFailAlloc_4611_, 2, v_v_4599_);
lean_ctor_set(v_reuseFailAlloc_4611_, 3, v_l_4595_);
lean_ctor_set(v_reuseFailAlloc_4611_, 4, v___x_4608_);
v___x_4610_ = v_reuseFailAlloc_4611_;
goto v_reusejp_4609_;
}
v_reusejp_4609_:
{
return v___x_4610_;
}
}
}
}
else
{
lean_object* v_k_4616_; lean_object* v_v_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4629_; 
v_k_4616_ = lean_ctor_get(v___x_4496_, 1);
v_v_4617_ = lean_ctor_get(v___x_4496_, 2);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4629_ == 0)
{
lean_object* v_unused_4630_; lean_object* v_unused_4631_; lean_object* v_unused_4632_; 
v_unused_4630_ = lean_ctor_get(v___x_4496_, 4);
lean_dec(v_unused_4630_);
v_unused_4631_ = lean_ctor_get(v___x_4496_, 3);
lean_dec(v_unused_4631_);
v_unused_4632_ = lean_ctor_get(v___x_4496_, 0);
lean_dec(v_unused_4632_);
v___x_4619_ = v___x_4496_;
v_isShared_4620_ = v_isSharedCheck_4629_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_v_4617_);
lean_inc(v_k_4616_);
lean_dec(v___x_4496_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4629_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4624_; 
v___x_4621_ = lean_unsigned_to_nat(3u);
v___x_4622_ = lean_unsigned_to_nat(1u);
if (v_isShared_4620_ == 0)
{
lean_ctor_set(v___x_4619_, 3, v_r_4596_);
lean_ctor_set(v___x_4619_, 2, v_v_4489_);
lean_ctor_set(v___x_4619_, 1, v_k_4488_);
lean_ctor_set(v___x_4619_, 0, v___x_4622_);
v___x_4624_ = v___x_4619_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4628_; 
v_reuseFailAlloc_4628_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4628_, 0, v___x_4622_);
lean_ctor_set(v_reuseFailAlloc_4628_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4628_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4628_, 3, v_r_4596_);
lean_ctor_set(v_reuseFailAlloc_4628_, 4, v_r_4596_);
v___x_4624_ = v_reuseFailAlloc_4628_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
lean_object* v___x_4626_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4624_);
lean_ctor_set(v___x_4493_, 3, v_l_4595_);
lean_ctor_set(v___x_4493_, 2, v_v_4617_);
lean_ctor_set(v___x_4493_, 1, v_k_4616_);
lean_ctor_set(v___x_4493_, 0, v___x_4621_);
v___x_4626_ = v___x_4493_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v___x_4621_);
lean_ctor_set(v_reuseFailAlloc_4627_, 1, v_k_4616_);
lean_ctor_set(v_reuseFailAlloc_4627_, 2, v_v_4617_);
lean_ctor_set(v_reuseFailAlloc_4627_, 3, v_l_4595_);
lean_ctor_set(v_reuseFailAlloc_4627_, 4, v___x_4624_);
v___x_4626_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
return v___x_4626_;
}
}
}
}
}
else
{
lean_object* v_r_4633_; 
v_r_4633_ = lean_ctor_get(v___x_4496_, 4);
lean_inc(v_r_4633_);
if (lean_obj_tag(v_r_4633_) == 0)
{
lean_object* v_k_4634_; lean_object* v_v_4635_; lean_object* v___x_4637_; uint8_t v_isShared_4638_; uint8_t v_isSharedCheck_4659_; 
lean_inc(v_l_4595_);
v_k_4634_ = lean_ctor_get(v___x_4496_, 1);
v_v_4635_ = lean_ctor_get(v___x_4496_, 2);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4659_ == 0)
{
lean_object* v_unused_4660_; lean_object* v_unused_4661_; lean_object* v_unused_4662_; 
v_unused_4660_ = lean_ctor_get(v___x_4496_, 4);
lean_dec(v_unused_4660_);
v_unused_4661_ = lean_ctor_get(v___x_4496_, 3);
lean_dec(v_unused_4661_);
v_unused_4662_ = lean_ctor_get(v___x_4496_, 0);
lean_dec(v_unused_4662_);
v___x_4637_ = v___x_4496_;
v_isShared_4638_ = v_isSharedCheck_4659_;
goto v_resetjp_4636_;
}
else
{
lean_inc(v_v_4635_);
lean_inc(v_k_4634_);
lean_dec(v___x_4496_);
v___x_4637_ = lean_box(0);
v_isShared_4638_ = v_isSharedCheck_4659_;
goto v_resetjp_4636_;
}
v_resetjp_4636_:
{
lean_object* v_k_4639_; lean_object* v_v_4640_; lean_object* v___x_4642_; uint8_t v_isShared_4643_; uint8_t v_isSharedCheck_4655_; 
v_k_4639_ = lean_ctor_get(v_r_4633_, 1);
v_v_4640_ = lean_ctor_get(v_r_4633_, 2);
v_isSharedCheck_4655_ = !lean_is_exclusive(v_r_4633_);
if (v_isSharedCheck_4655_ == 0)
{
lean_object* v_unused_4656_; lean_object* v_unused_4657_; lean_object* v_unused_4658_; 
v_unused_4656_ = lean_ctor_get(v_r_4633_, 4);
lean_dec(v_unused_4656_);
v_unused_4657_ = lean_ctor_get(v_r_4633_, 3);
lean_dec(v_unused_4657_);
v_unused_4658_ = lean_ctor_get(v_r_4633_, 0);
lean_dec(v_unused_4658_);
v___x_4642_ = v_r_4633_;
v_isShared_4643_ = v_isSharedCheck_4655_;
goto v_resetjp_4641_;
}
else
{
lean_inc(v_v_4640_);
lean_inc(v_k_4639_);
lean_dec(v_r_4633_);
v___x_4642_ = lean_box(0);
v_isShared_4643_ = v_isSharedCheck_4655_;
goto v_resetjp_4641_;
}
v_resetjp_4641_:
{
lean_object* v___x_4644_; lean_object* v___x_4645_; lean_object* v___x_4647_; 
v___x_4644_ = lean_unsigned_to_nat(3u);
v___x_4645_ = lean_unsigned_to_nat(1u);
if (v_isShared_4643_ == 0)
{
lean_ctor_set(v___x_4642_, 4, v_l_4595_);
lean_ctor_set(v___x_4642_, 3, v_l_4595_);
lean_ctor_set(v___x_4642_, 2, v_v_4635_);
lean_ctor_set(v___x_4642_, 1, v_k_4634_);
lean_ctor_set(v___x_4642_, 0, v___x_4645_);
v___x_4647_ = v___x_4642_;
goto v_reusejp_4646_;
}
else
{
lean_object* v_reuseFailAlloc_4654_; 
v_reuseFailAlloc_4654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4654_, 0, v___x_4645_);
lean_ctor_set(v_reuseFailAlloc_4654_, 1, v_k_4634_);
lean_ctor_set(v_reuseFailAlloc_4654_, 2, v_v_4635_);
lean_ctor_set(v_reuseFailAlloc_4654_, 3, v_l_4595_);
lean_ctor_set(v_reuseFailAlloc_4654_, 4, v_l_4595_);
v___x_4647_ = v_reuseFailAlloc_4654_;
goto v_reusejp_4646_;
}
v_reusejp_4646_:
{
lean_object* v___x_4649_; 
if (v_isShared_4638_ == 0)
{
lean_ctor_set(v___x_4637_, 4, v_l_4595_);
lean_ctor_set(v___x_4637_, 2, v_v_4489_);
lean_ctor_set(v___x_4637_, 1, v_k_4488_);
lean_ctor_set(v___x_4637_, 0, v___x_4645_);
v___x_4649_ = v___x_4637_;
goto v_reusejp_4648_;
}
else
{
lean_object* v_reuseFailAlloc_4653_; 
v_reuseFailAlloc_4653_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4653_, 0, v___x_4645_);
lean_ctor_set(v_reuseFailAlloc_4653_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4653_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4653_, 3, v_l_4595_);
lean_ctor_set(v_reuseFailAlloc_4653_, 4, v_l_4595_);
v___x_4649_ = v_reuseFailAlloc_4653_;
goto v_reusejp_4648_;
}
v_reusejp_4648_:
{
lean_object* v___x_4651_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4649_);
lean_ctor_set(v___x_4493_, 3, v___x_4647_);
lean_ctor_set(v___x_4493_, 2, v_v_4640_);
lean_ctor_set(v___x_4493_, 1, v_k_4639_);
lean_ctor_set(v___x_4493_, 0, v___x_4644_);
v___x_4651_ = v___x_4493_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v___x_4644_);
lean_ctor_set(v_reuseFailAlloc_4652_, 1, v_k_4639_);
lean_ctor_set(v_reuseFailAlloc_4652_, 2, v_v_4640_);
lean_ctor_set(v_reuseFailAlloc_4652_, 3, v___x_4647_);
lean_ctor_set(v_reuseFailAlloc_4652_, 4, v___x_4649_);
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
}
else
{
lean_object* v___x_4663_; lean_object* v___x_4665_; 
v___x_4663_ = lean_unsigned_to_nat(2u);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v_r_4633_);
lean_ctor_set(v___x_4493_, 3, v___x_4496_);
lean_ctor_set(v___x_4493_, 0, v___x_4663_);
v___x_4665_ = v___x_4493_;
goto v_reusejp_4664_;
}
else
{
lean_object* v_reuseFailAlloc_4666_; 
v_reuseFailAlloc_4666_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4666_, 0, v___x_4663_);
lean_ctor_set(v_reuseFailAlloc_4666_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4666_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4666_, 3, v___x_4496_);
lean_ctor_set(v_reuseFailAlloc_4666_, 4, v_r_4633_);
v___x_4665_ = v_reuseFailAlloc_4666_;
goto v_reusejp_4664_;
}
v_reusejp_4664_:
{
return v___x_4665_;
}
}
}
}
else
{
lean_object* v___x_4667_; lean_object* v___x_4669_; 
v___x_4667_ = lean_unsigned_to_nat(1u);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4496_);
lean_ctor_set(v___x_4493_, 3, v___x_4496_);
lean_ctor_set(v___x_4493_, 0, v___x_4667_);
v___x_4669_ = v___x_4493_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4670_; 
v_reuseFailAlloc_4670_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4670_, 0, v___x_4667_);
lean_ctor_set(v_reuseFailAlloc_4670_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4670_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4670_, 3, v___x_4496_);
lean_ctor_set(v_reuseFailAlloc_4670_, 4, v___x_4496_);
v___x_4669_ = v_reuseFailAlloc_4670_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
return v___x_4669_;
}
}
}
}
case 1:
{
lean_object* v___x_4672_; 
lean_dec(v_v_4489_);
lean_dec(v_k_4488_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 2, v_v_4485_);
lean_ctor_set(v___x_4493_, 1, v_k_4484_);
v___x_4672_ = v___x_4493_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4673_; 
v_reuseFailAlloc_4673_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4673_, 0, v_size_4487_);
lean_ctor_set(v_reuseFailAlloc_4673_, 1, v_k_4484_);
lean_ctor_set(v_reuseFailAlloc_4673_, 2, v_v_4485_);
lean_ctor_set(v_reuseFailAlloc_4673_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4673_, 4, v_r_4491_);
v___x_4672_ = v_reuseFailAlloc_4673_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
return v___x_4672_;
}
}
default: 
{
lean_object* v___x_4674_; 
lean_dec(v_size_4487_);
v___x_4674_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_4484_, v_v_4485_, v_r_4491_);
if (lean_obj_tag(v_l_4490_) == 0)
{
if (lean_obj_tag(v___x_4674_) == 0)
{
lean_object* v_size_4675_; lean_object* v_size_4676_; lean_object* v_k_4677_; lean_object* v_v_4678_; lean_object* v_l_4679_; lean_object* v_r_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; uint8_t v___x_4683_; 
v_size_4675_ = lean_ctor_get(v_l_4490_, 0);
v_size_4676_ = lean_ctor_get(v___x_4674_, 0);
v_k_4677_ = lean_ctor_get(v___x_4674_, 1);
v_v_4678_ = lean_ctor_get(v___x_4674_, 2);
v_l_4679_ = lean_ctor_get(v___x_4674_, 3);
lean_inc(v_l_4679_);
v_r_4680_ = lean_ctor_get(v___x_4674_, 4);
v___x_4681_ = lean_unsigned_to_nat(3u);
v___x_4682_ = lean_nat_mul(v___x_4681_, v_size_4675_);
v___x_4683_ = lean_nat_dec_lt(v___x_4682_, v_size_4676_);
lean_dec(v___x_4682_);
if (v___x_4683_ == 0)
{
lean_object* v___x_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4688_; 
lean_dec(v_l_4679_);
v___x_4684_ = lean_unsigned_to_nat(1u);
v___x_4685_ = lean_nat_add(v___x_4684_, v_size_4675_);
v___x_4686_ = lean_nat_add(v___x_4685_, v_size_4676_);
lean_dec(v___x_4685_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4674_);
lean_ctor_set(v___x_4493_, 0, v___x_4686_);
v___x_4688_ = v___x_4493_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4689_; 
v_reuseFailAlloc_4689_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4689_, 0, v___x_4686_);
lean_ctor_set(v_reuseFailAlloc_4689_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4689_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4689_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4689_, 4, v___x_4674_);
v___x_4688_ = v_reuseFailAlloc_4689_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
return v___x_4688_;
}
}
else
{
lean_object* v___x_4691_; uint8_t v_isShared_4692_; uint8_t v_isSharedCheck_4759_; 
lean_inc(v_r_4680_);
lean_inc(v_v_4678_);
lean_inc(v_k_4677_);
lean_inc(v_size_4676_);
v_isSharedCheck_4759_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4759_ == 0)
{
lean_object* v_unused_4760_; lean_object* v_unused_4761_; lean_object* v_unused_4762_; lean_object* v_unused_4763_; lean_object* v_unused_4764_; 
v_unused_4760_ = lean_ctor_get(v___x_4674_, 4);
lean_dec(v_unused_4760_);
v_unused_4761_ = lean_ctor_get(v___x_4674_, 3);
lean_dec(v_unused_4761_);
v_unused_4762_ = lean_ctor_get(v___x_4674_, 2);
lean_dec(v_unused_4762_);
v_unused_4763_ = lean_ctor_get(v___x_4674_, 1);
lean_dec(v_unused_4763_);
v_unused_4764_ = lean_ctor_get(v___x_4674_, 0);
lean_dec(v_unused_4764_);
v___x_4691_ = v___x_4674_;
v_isShared_4692_ = v_isSharedCheck_4759_;
goto v_resetjp_4690_;
}
else
{
lean_dec(v___x_4674_);
v___x_4691_ = lean_box(0);
v_isShared_4692_ = v_isSharedCheck_4759_;
goto v_resetjp_4690_;
}
v_resetjp_4690_:
{
if (lean_obj_tag(v_l_4679_) == 0)
{
if (lean_obj_tag(v_r_4680_) == 0)
{
lean_object* v_size_4693_; lean_object* v_k_4694_; lean_object* v_v_4695_; lean_object* v_l_4696_; lean_object* v_r_4697_; lean_object* v_size_4698_; lean_object* v___x_4699_; lean_object* v___x_4700_; uint8_t v___x_4701_; 
v_size_4693_ = lean_ctor_get(v_l_4679_, 0);
v_k_4694_ = lean_ctor_get(v_l_4679_, 1);
v_v_4695_ = lean_ctor_get(v_l_4679_, 2);
v_l_4696_ = lean_ctor_get(v_l_4679_, 3);
v_r_4697_ = lean_ctor_get(v_l_4679_, 4);
v_size_4698_ = lean_ctor_get(v_r_4680_, 0);
v___x_4699_ = lean_unsigned_to_nat(2u);
v___x_4700_ = lean_nat_mul(v___x_4699_, v_size_4698_);
v___x_4701_ = lean_nat_dec_lt(v_size_4693_, v___x_4700_);
lean_dec(v___x_4700_);
if (v___x_4701_ == 0)
{
lean_object* v___x_4703_; uint8_t v_isShared_4704_; uint8_t v_isSharedCheck_4730_; 
lean_inc(v_r_4697_);
lean_inc(v_l_4696_);
lean_inc(v_v_4695_);
lean_inc(v_k_4694_);
v_isSharedCheck_4730_ = !lean_is_exclusive(v_l_4679_);
if (v_isSharedCheck_4730_ == 0)
{
lean_object* v_unused_4731_; lean_object* v_unused_4732_; lean_object* v_unused_4733_; lean_object* v_unused_4734_; lean_object* v_unused_4735_; 
v_unused_4731_ = lean_ctor_get(v_l_4679_, 4);
lean_dec(v_unused_4731_);
v_unused_4732_ = lean_ctor_get(v_l_4679_, 3);
lean_dec(v_unused_4732_);
v_unused_4733_ = lean_ctor_get(v_l_4679_, 2);
lean_dec(v_unused_4733_);
v_unused_4734_ = lean_ctor_get(v_l_4679_, 1);
lean_dec(v_unused_4734_);
v_unused_4735_ = lean_ctor_get(v_l_4679_, 0);
lean_dec(v_unused_4735_);
v___x_4703_ = v_l_4679_;
v_isShared_4704_ = v_isSharedCheck_4730_;
goto v_resetjp_4702_;
}
else
{
lean_dec(v_l_4679_);
v___x_4703_ = lean_box(0);
v_isShared_4704_ = v_isSharedCheck_4730_;
goto v_resetjp_4702_;
}
v_resetjp_4702_:
{
lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___y_4709_; lean_object* v___y_4710_; lean_object* v___y_4711_; lean_object* v___y_4720_; 
v___x_4705_ = lean_unsigned_to_nat(1u);
v___x_4706_ = lean_nat_add(v___x_4705_, v_size_4675_);
v___x_4707_ = lean_nat_add(v___x_4706_, v_size_4676_);
lean_dec(v_size_4676_);
if (lean_obj_tag(v_l_4696_) == 0)
{
lean_object* v_size_4728_; 
v_size_4728_ = lean_ctor_get(v_l_4696_, 0);
lean_inc(v_size_4728_);
v___y_4720_ = v_size_4728_;
goto v___jp_4719_;
}
else
{
lean_object* v___x_4729_; 
v___x_4729_ = lean_unsigned_to_nat(0u);
v___y_4720_ = v___x_4729_;
goto v___jp_4719_;
}
v___jp_4708_:
{
lean_object* v___x_4712_; lean_object* v___x_4714_; 
v___x_4712_ = lean_nat_add(v___y_4709_, v___y_4711_);
lean_dec(v___y_4711_);
lean_dec(v___y_4709_);
if (v_isShared_4704_ == 0)
{
lean_ctor_set(v___x_4703_, 4, v_r_4680_);
lean_ctor_set(v___x_4703_, 3, v_r_4697_);
lean_ctor_set(v___x_4703_, 2, v_v_4678_);
lean_ctor_set(v___x_4703_, 1, v_k_4677_);
lean_ctor_set(v___x_4703_, 0, v___x_4712_);
v___x_4714_ = v___x_4703_;
goto v_reusejp_4713_;
}
else
{
lean_object* v_reuseFailAlloc_4718_; 
v_reuseFailAlloc_4718_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4718_, 0, v___x_4712_);
lean_ctor_set(v_reuseFailAlloc_4718_, 1, v_k_4677_);
lean_ctor_set(v_reuseFailAlloc_4718_, 2, v_v_4678_);
lean_ctor_set(v_reuseFailAlloc_4718_, 3, v_r_4697_);
lean_ctor_set(v_reuseFailAlloc_4718_, 4, v_r_4680_);
v___x_4714_ = v_reuseFailAlloc_4718_;
goto v_reusejp_4713_;
}
v_reusejp_4713_:
{
lean_object* v___x_4716_; 
if (v_isShared_4692_ == 0)
{
lean_ctor_set(v___x_4691_, 4, v___x_4714_);
lean_ctor_set(v___x_4691_, 3, v___y_4710_);
lean_ctor_set(v___x_4691_, 2, v_v_4695_);
lean_ctor_set(v___x_4691_, 1, v_k_4694_);
lean_ctor_set(v___x_4691_, 0, v___x_4707_);
v___x_4716_ = v___x_4691_;
goto v_reusejp_4715_;
}
else
{
lean_object* v_reuseFailAlloc_4717_; 
v_reuseFailAlloc_4717_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4717_, 0, v___x_4707_);
lean_ctor_set(v_reuseFailAlloc_4717_, 1, v_k_4694_);
lean_ctor_set(v_reuseFailAlloc_4717_, 2, v_v_4695_);
lean_ctor_set(v_reuseFailAlloc_4717_, 3, v___y_4710_);
lean_ctor_set(v_reuseFailAlloc_4717_, 4, v___x_4714_);
v___x_4716_ = v_reuseFailAlloc_4717_;
goto v_reusejp_4715_;
}
v_reusejp_4715_:
{
return v___x_4716_;
}
}
}
v___jp_4719_:
{
lean_object* v___x_4721_; lean_object* v___x_4723_; 
v___x_4721_ = lean_nat_add(v___x_4706_, v___y_4720_);
lean_dec(v___y_4720_);
lean_dec(v___x_4706_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v_l_4696_);
lean_ctor_set(v___x_4493_, 0, v___x_4721_);
v___x_4723_ = v___x_4493_;
goto v_reusejp_4722_;
}
else
{
lean_object* v_reuseFailAlloc_4727_; 
v_reuseFailAlloc_4727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4727_, 0, v___x_4721_);
lean_ctor_set(v_reuseFailAlloc_4727_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4727_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4727_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4727_, 4, v_l_4696_);
v___x_4723_ = v_reuseFailAlloc_4727_;
goto v_reusejp_4722_;
}
v_reusejp_4722_:
{
lean_object* v___x_4724_; 
v___x_4724_ = lean_nat_add(v___x_4705_, v_size_4698_);
if (lean_obj_tag(v_r_4697_) == 0)
{
lean_object* v_size_4725_; 
v_size_4725_ = lean_ctor_get(v_r_4697_, 0);
lean_inc(v_size_4725_);
v___y_4709_ = v___x_4724_;
v___y_4710_ = v___x_4723_;
v___y_4711_ = v_size_4725_;
goto v___jp_4708_;
}
else
{
lean_object* v___x_4726_; 
v___x_4726_ = lean_unsigned_to_nat(0u);
v___y_4709_ = v___x_4724_;
v___y_4710_ = v___x_4723_;
v___y_4711_ = v___x_4726_;
goto v___jp_4708_;
}
}
}
}
}
else
{
lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4741_; 
lean_del_object(v___x_4493_);
v___x_4736_ = lean_unsigned_to_nat(1u);
v___x_4737_ = lean_nat_add(v___x_4736_, v_size_4675_);
v___x_4738_ = lean_nat_add(v___x_4737_, v_size_4676_);
lean_dec(v_size_4676_);
v___x_4739_ = lean_nat_add(v___x_4737_, v_size_4693_);
lean_dec(v___x_4737_);
lean_inc_ref(v_l_4490_);
if (v_isShared_4692_ == 0)
{
lean_ctor_set(v___x_4691_, 4, v_l_4679_);
lean_ctor_set(v___x_4691_, 3, v_l_4490_);
lean_ctor_set(v___x_4691_, 2, v_v_4489_);
lean_ctor_set(v___x_4691_, 1, v_k_4488_);
lean_ctor_set(v___x_4691_, 0, v___x_4739_);
v___x_4741_ = v___x_4691_;
goto v_reusejp_4740_;
}
else
{
lean_object* v_reuseFailAlloc_4754_; 
v_reuseFailAlloc_4754_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4754_, 0, v___x_4739_);
lean_ctor_set(v_reuseFailAlloc_4754_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4754_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4754_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4754_, 4, v_l_4679_);
v___x_4741_ = v_reuseFailAlloc_4754_;
goto v_reusejp_4740_;
}
v_reusejp_4740_:
{
lean_object* v___x_4743_; uint8_t v_isShared_4744_; uint8_t v_isSharedCheck_4748_; 
v_isSharedCheck_4748_ = !lean_is_exclusive(v_l_4490_);
if (v_isSharedCheck_4748_ == 0)
{
lean_object* v_unused_4749_; lean_object* v_unused_4750_; lean_object* v_unused_4751_; lean_object* v_unused_4752_; lean_object* v_unused_4753_; 
v_unused_4749_ = lean_ctor_get(v_l_4490_, 4);
lean_dec(v_unused_4749_);
v_unused_4750_ = lean_ctor_get(v_l_4490_, 3);
lean_dec(v_unused_4750_);
v_unused_4751_ = lean_ctor_get(v_l_4490_, 2);
lean_dec(v_unused_4751_);
v_unused_4752_ = lean_ctor_get(v_l_4490_, 1);
lean_dec(v_unused_4752_);
v_unused_4753_ = lean_ctor_get(v_l_4490_, 0);
lean_dec(v_unused_4753_);
v___x_4743_ = v_l_4490_;
v_isShared_4744_ = v_isSharedCheck_4748_;
goto v_resetjp_4742_;
}
else
{
lean_dec(v_l_4490_);
v___x_4743_ = lean_box(0);
v_isShared_4744_ = v_isSharedCheck_4748_;
goto v_resetjp_4742_;
}
v_resetjp_4742_:
{
lean_object* v___x_4746_; 
if (v_isShared_4744_ == 0)
{
lean_ctor_set(v___x_4743_, 4, v_r_4680_);
lean_ctor_set(v___x_4743_, 3, v___x_4741_);
lean_ctor_set(v___x_4743_, 2, v_v_4678_);
lean_ctor_set(v___x_4743_, 1, v_k_4677_);
lean_ctor_set(v___x_4743_, 0, v___x_4738_);
v___x_4746_ = v___x_4743_;
goto v_reusejp_4745_;
}
else
{
lean_object* v_reuseFailAlloc_4747_; 
v_reuseFailAlloc_4747_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4747_, 0, v___x_4738_);
lean_ctor_set(v_reuseFailAlloc_4747_, 1, v_k_4677_);
lean_ctor_set(v_reuseFailAlloc_4747_, 2, v_v_4678_);
lean_ctor_set(v_reuseFailAlloc_4747_, 3, v___x_4741_);
lean_ctor_set(v_reuseFailAlloc_4747_, 4, v_r_4680_);
v___x_4746_ = v_reuseFailAlloc_4747_;
goto v_reusejp_4745_;
}
v_reusejp_4745_:
{
return v___x_4746_;
}
}
}
}
}
else
{
lean_object* v___x_4755_; lean_object* v___x_4756_; 
lean_dec_ref_known(v_l_4679_, 5);
lean_del_object(v___x_4691_);
lean_dec(v_v_4678_);
lean_dec(v_k_4677_);
lean_dec(v_size_4676_);
lean_dec_ref_known(v_l_4490_, 5);
lean_del_object(v___x_4493_);
lean_dec(v_v_4489_);
lean_dec(v_k_4488_);
v___x_4755_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7);
v___x_4756_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4755_);
return v___x_4756_;
}
}
else
{
lean_object* v___x_4757_; lean_object* v___x_4758_; 
lean_del_object(v___x_4691_);
lean_dec(v_r_4680_);
lean_dec(v_v_4678_);
lean_dec(v_k_4677_);
lean_dec(v_size_4676_);
lean_dec_ref_known(v_l_4490_, 5);
lean_del_object(v___x_4493_);
lean_dec(v_v_4489_);
lean_dec(v_k_4488_);
v___x_4757_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8);
v___x_4758_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4757_);
return v___x_4758_;
}
}
}
}
else
{
lean_object* v_size_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4769_; 
v_size_4765_ = lean_ctor_get(v_l_4490_, 0);
v___x_4766_ = lean_unsigned_to_nat(1u);
v___x_4767_ = lean_nat_add(v___x_4766_, v_size_4765_);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4674_);
lean_ctor_set(v___x_4493_, 0, v___x_4767_);
v___x_4769_ = v___x_4493_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4767_);
lean_ctor_set(v_reuseFailAlloc_4770_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4770_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4770_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4770_, 4, v___x_4674_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
else
{
if (lean_obj_tag(v___x_4674_) == 0)
{
lean_object* v_l_4771_; 
v_l_4771_ = lean_ctor_get(v___x_4674_, 3);
lean_inc(v_l_4771_);
if (lean_obj_tag(v_l_4771_) == 0)
{
lean_object* v_r_4772_; 
v_r_4772_ = lean_ctor_get(v___x_4674_, 4);
lean_inc(v_r_4772_);
if (lean_obj_tag(v_r_4772_) == 0)
{
lean_object* v_size_4773_; lean_object* v_k_4774_; lean_object* v_v_4775_; lean_object* v___x_4777_; uint8_t v_isShared_4778_; uint8_t v_isSharedCheck_4789_; 
v_size_4773_ = lean_ctor_get(v___x_4674_, 0);
v_k_4774_ = lean_ctor_get(v___x_4674_, 1);
v_v_4775_ = lean_ctor_get(v___x_4674_, 2);
v_isSharedCheck_4789_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4789_ == 0)
{
lean_object* v_unused_4790_; lean_object* v_unused_4791_; 
v_unused_4790_ = lean_ctor_get(v___x_4674_, 4);
lean_dec(v_unused_4790_);
v_unused_4791_ = lean_ctor_get(v___x_4674_, 3);
lean_dec(v_unused_4791_);
v___x_4777_ = v___x_4674_;
v_isShared_4778_ = v_isSharedCheck_4789_;
goto v_resetjp_4776_;
}
else
{
lean_inc(v_v_4775_);
lean_inc(v_k_4774_);
lean_inc(v_size_4773_);
lean_dec(v___x_4674_);
v___x_4777_ = lean_box(0);
v_isShared_4778_ = v_isSharedCheck_4789_;
goto v_resetjp_4776_;
}
v_resetjp_4776_:
{
lean_object* v_size_4779_; lean_object* v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4784_; 
v_size_4779_ = lean_ctor_get(v_l_4771_, 0);
v___x_4780_ = lean_unsigned_to_nat(1u);
v___x_4781_ = lean_nat_add(v___x_4780_, v_size_4773_);
lean_dec(v_size_4773_);
v___x_4782_ = lean_nat_add(v___x_4780_, v_size_4779_);
if (v_isShared_4778_ == 0)
{
lean_ctor_set(v___x_4777_, 4, v_l_4771_);
lean_ctor_set(v___x_4777_, 3, v_l_4490_);
lean_ctor_set(v___x_4777_, 2, v_v_4489_);
lean_ctor_set(v___x_4777_, 1, v_k_4488_);
lean_ctor_set(v___x_4777_, 0, v___x_4782_);
v___x_4784_ = v___x_4777_;
goto v_reusejp_4783_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v___x_4782_);
lean_ctor_set(v_reuseFailAlloc_4788_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4788_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4788_, 3, v_l_4490_);
lean_ctor_set(v_reuseFailAlloc_4788_, 4, v_l_4771_);
v___x_4784_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4783_;
}
v_reusejp_4783_:
{
lean_object* v___x_4786_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v_r_4772_);
lean_ctor_set(v___x_4493_, 3, v___x_4784_);
lean_ctor_set(v___x_4493_, 2, v_v_4775_);
lean_ctor_set(v___x_4493_, 1, v_k_4774_);
lean_ctor_set(v___x_4493_, 0, v___x_4781_);
v___x_4786_ = v___x_4493_;
goto v_reusejp_4785_;
}
else
{
lean_object* v_reuseFailAlloc_4787_; 
v_reuseFailAlloc_4787_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4787_, 0, v___x_4781_);
lean_ctor_set(v_reuseFailAlloc_4787_, 1, v_k_4774_);
lean_ctor_set(v_reuseFailAlloc_4787_, 2, v_v_4775_);
lean_ctor_set(v_reuseFailAlloc_4787_, 3, v___x_4784_);
lean_ctor_set(v_reuseFailAlloc_4787_, 4, v_r_4772_);
v___x_4786_ = v_reuseFailAlloc_4787_;
goto v_reusejp_4785_;
}
v_reusejp_4785_:
{
return v___x_4786_;
}
}
}
}
else
{
lean_object* v_k_4792_; lean_object* v_v_4793_; lean_object* v___x_4795_; uint8_t v_isShared_4796_; uint8_t v_isSharedCheck_4817_; 
v_k_4792_ = lean_ctor_get(v___x_4674_, 1);
v_v_4793_ = lean_ctor_get(v___x_4674_, 2);
v_isSharedCheck_4817_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4817_ == 0)
{
lean_object* v_unused_4818_; lean_object* v_unused_4819_; lean_object* v_unused_4820_; 
v_unused_4818_ = lean_ctor_get(v___x_4674_, 4);
lean_dec(v_unused_4818_);
v_unused_4819_ = lean_ctor_get(v___x_4674_, 3);
lean_dec(v_unused_4819_);
v_unused_4820_ = lean_ctor_get(v___x_4674_, 0);
lean_dec(v_unused_4820_);
v___x_4795_ = v___x_4674_;
v_isShared_4796_ = v_isSharedCheck_4817_;
goto v_resetjp_4794_;
}
else
{
lean_inc(v_v_4793_);
lean_inc(v_k_4792_);
lean_dec(v___x_4674_);
v___x_4795_ = lean_box(0);
v_isShared_4796_ = v_isSharedCheck_4817_;
goto v_resetjp_4794_;
}
v_resetjp_4794_:
{
lean_object* v_k_4797_; lean_object* v_v_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4813_; 
v_k_4797_ = lean_ctor_get(v_l_4771_, 1);
v_v_4798_ = lean_ctor_get(v_l_4771_, 2);
v_isSharedCheck_4813_ = !lean_is_exclusive(v_l_4771_);
if (v_isSharedCheck_4813_ == 0)
{
lean_object* v_unused_4814_; lean_object* v_unused_4815_; lean_object* v_unused_4816_; 
v_unused_4814_ = lean_ctor_get(v_l_4771_, 4);
lean_dec(v_unused_4814_);
v_unused_4815_ = lean_ctor_get(v_l_4771_, 3);
lean_dec(v_unused_4815_);
v_unused_4816_ = lean_ctor_get(v_l_4771_, 0);
lean_dec(v_unused_4816_);
v___x_4800_ = v_l_4771_;
v_isShared_4801_ = v_isSharedCheck_4813_;
goto v_resetjp_4799_;
}
else
{
lean_inc(v_v_4798_);
lean_inc(v_k_4797_);
lean_dec(v_l_4771_);
v___x_4800_ = lean_box(0);
v_isShared_4801_ = v_isSharedCheck_4813_;
goto v_resetjp_4799_;
}
v_resetjp_4799_:
{
lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v___x_4805_; 
v___x_4802_ = lean_unsigned_to_nat(3u);
v___x_4803_ = lean_unsigned_to_nat(1u);
if (v_isShared_4801_ == 0)
{
lean_ctor_set(v___x_4800_, 4, v_r_4772_);
lean_ctor_set(v___x_4800_, 3, v_r_4772_);
lean_ctor_set(v___x_4800_, 2, v_v_4489_);
lean_ctor_set(v___x_4800_, 1, v_k_4488_);
lean_ctor_set(v___x_4800_, 0, v___x_4803_);
v___x_4805_ = v___x_4800_;
goto v_reusejp_4804_;
}
else
{
lean_object* v_reuseFailAlloc_4812_; 
v_reuseFailAlloc_4812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4812_, 0, v___x_4803_);
lean_ctor_set(v_reuseFailAlloc_4812_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4812_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4812_, 3, v_r_4772_);
lean_ctor_set(v_reuseFailAlloc_4812_, 4, v_r_4772_);
v___x_4805_ = v_reuseFailAlloc_4812_;
goto v_reusejp_4804_;
}
v_reusejp_4804_:
{
lean_object* v___x_4807_; 
if (v_isShared_4796_ == 0)
{
lean_ctor_set(v___x_4795_, 3, v_r_4772_);
lean_ctor_set(v___x_4795_, 0, v___x_4803_);
v___x_4807_ = v___x_4795_;
goto v_reusejp_4806_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v___x_4803_);
lean_ctor_set(v_reuseFailAlloc_4811_, 1, v_k_4792_);
lean_ctor_set(v_reuseFailAlloc_4811_, 2, v_v_4793_);
lean_ctor_set(v_reuseFailAlloc_4811_, 3, v_r_4772_);
lean_ctor_set(v_reuseFailAlloc_4811_, 4, v_r_4772_);
v___x_4807_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4806_;
}
v_reusejp_4806_:
{
lean_object* v___x_4809_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4807_);
lean_ctor_set(v___x_4493_, 3, v___x_4805_);
lean_ctor_set(v___x_4493_, 2, v_v_4798_);
lean_ctor_set(v___x_4493_, 1, v_k_4797_);
lean_ctor_set(v___x_4493_, 0, v___x_4802_);
v___x_4809_ = v___x_4493_;
goto v_reusejp_4808_;
}
else
{
lean_object* v_reuseFailAlloc_4810_; 
v_reuseFailAlloc_4810_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4810_, 0, v___x_4802_);
lean_ctor_set(v_reuseFailAlloc_4810_, 1, v_k_4797_);
lean_ctor_set(v_reuseFailAlloc_4810_, 2, v_v_4798_);
lean_ctor_set(v_reuseFailAlloc_4810_, 3, v___x_4805_);
lean_ctor_set(v_reuseFailAlloc_4810_, 4, v___x_4807_);
v___x_4809_ = v_reuseFailAlloc_4810_;
goto v_reusejp_4808_;
}
v_reusejp_4808_:
{
return v___x_4809_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_4821_; 
v_r_4821_ = lean_ctor_get(v___x_4674_, 4);
lean_inc(v_r_4821_);
if (lean_obj_tag(v_r_4821_) == 0)
{
lean_object* v_k_4822_; lean_object* v_v_4823_; lean_object* v___x_4825_; uint8_t v_isShared_4826_; uint8_t v_isSharedCheck_4835_; 
v_k_4822_ = lean_ctor_get(v___x_4674_, 1);
v_v_4823_ = lean_ctor_get(v___x_4674_, 2);
v_isSharedCheck_4835_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4835_ == 0)
{
lean_object* v_unused_4836_; lean_object* v_unused_4837_; lean_object* v_unused_4838_; 
v_unused_4836_ = lean_ctor_get(v___x_4674_, 4);
lean_dec(v_unused_4836_);
v_unused_4837_ = lean_ctor_get(v___x_4674_, 3);
lean_dec(v_unused_4837_);
v_unused_4838_ = lean_ctor_get(v___x_4674_, 0);
lean_dec(v_unused_4838_);
v___x_4825_ = v___x_4674_;
v_isShared_4826_ = v_isSharedCheck_4835_;
goto v_resetjp_4824_;
}
else
{
lean_inc(v_v_4823_);
lean_inc(v_k_4822_);
lean_dec(v___x_4674_);
v___x_4825_ = lean_box(0);
v_isShared_4826_ = v_isSharedCheck_4835_;
goto v_resetjp_4824_;
}
v_resetjp_4824_:
{
lean_object* v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4830_; 
v___x_4827_ = lean_unsigned_to_nat(3u);
v___x_4828_ = lean_unsigned_to_nat(1u);
if (v_isShared_4826_ == 0)
{
lean_ctor_set(v___x_4825_, 4, v_l_4771_);
lean_ctor_set(v___x_4825_, 2, v_v_4489_);
lean_ctor_set(v___x_4825_, 1, v_k_4488_);
lean_ctor_set(v___x_4825_, 0, v___x_4828_);
v___x_4830_ = v___x_4825_;
goto v_reusejp_4829_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4828_);
lean_ctor_set(v_reuseFailAlloc_4834_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4834_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4834_, 3, v_l_4771_);
lean_ctor_set(v_reuseFailAlloc_4834_, 4, v_l_4771_);
v___x_4830_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4829_;
}
v_reusejp_4829_:
{
lean_object* v___x_4832_; 
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v_r_4821_);
lean_ctor_set(v___x_4493_, 3, v___x_4830_);
lean_ctor_set(v___x_4493_, 2, v_v_4823_);
lean_ctor_set(v___x_4493_, 1, v_k_4822_);
lean_ctor_set(v___x_4493_, 0, v___x_4827_);
v___x_4832_ = v___x_4493_;
goto v_reusejp_4831_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v___x_4827_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v_k_4822_);
lean_ctor_set(v_reuseFailAlloc_4833_, 2, v_v_4823_);
lean_ctor_set(v_reuseFailAlloc_4833_, 3, v___x_4830_);
lean_ctor_set(v_reuseFailAlloc_4833_, 4, v_r_4821_);
v___x_4832_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4831_;
}
v_reusejp_4831_:
{
return v___x_4832_;
}
}
}
}
else
{
lean_object* v___x_4839_; lean_object* v___x_4841_; 
v___x_4839_ = lean_unsigned_to_nat(2u);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4674_);
lean_ctor_set(v___x_4493_, 3, v_r_4821_);
lean_ctor_set(v___x_4493_, 0, v___x_4839_);
v___x_4841_ = v___x_4493_;
goto v_reusejp_4840_;
}
else
{
lean_object* v_reuseFailAlloc_4842_; 
v_reuseFailAlloc_4842_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4842_, 0, v___x_4839_);
lean_ctor_set(v_reuseFailAlloc_4842_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4842_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4842_, 3, v_r_4821_);
lean_ctor_set(v_reuseFailAlloc_4842_, 4, v___x_4674_);
v___x_4841_ = v_reuseFailAlloc_4842_;
goto v_reusejp_4840_;
}
v_reusejp_4840_:
{
return v___x_4841_;
}
}
}
}
else
{
lean_object* v___x_4843_; lean_object* v___x_4845_; 
v___x_4843_ = lean_unsigned_to_nat(1u);
if (v_isShared_4494_ == 0)
{
lean_ctor_set(v___x_4493_, 4, v___x_4674_);
lean_ctor_set(v___x_4493_, 3, v___x_4674_);
lean_ctor_set(v___x_4493_, 0, v___x_4843_);
v___x_4845_ = v___x_4493_;
goto v_reusejp_4844_;
}
else
{
lean_object* v_reuseFailAlloc_4846_; 
v_reuseFailAlloc_4846_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4846_, 0, v___x_4843_);
lean_ctor_set(v_reuseFailAlloc_4846_, 1, v_k_4488_);
lean_ctor_set(v_reuseFailAlloc_4846_, 2, v_v_4489_);
lean_ctor_set(v_reuseFailAlloc_4846_, 3, v___x_4674_);
lean_ctor_set(v_reuseFailAlloc_4846_, 4, v___x_4674_);
v___x_4845_ = v_reuseFailAlloc_4846_;
goto v_reusejp_4844_;
}
v_reusejp_4844_:
{
return v___x_4845_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4848_; lean_object* v___x_4849_; 
v___x_4848_ = lean_unsigned_to_nat(1u);
v___x_4849_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4849_, 0, v___x_4848_);
lean_ctor_set(v___x_4849_, 1, v_k_4484_);
lean_ctor_set(v___x_4849_, 2, v_v_4485_);
lean_ctor_set(v___x_4849_, 3, v_t_4486_);
lean_ctor_set(v___x_4849_, 4, v_t_4486_);
return v___x_4849_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(lean_object* v_init_4850_, lean_object* v_x_4851_){
_start:
{
if (lean_obj_tag(v_x_4851_) == 0)
{
lean_object* v_k_4852_; lean_object* v_v_4853_; lean_object* v_l_4854_; lean_object* v_r_4855_; lean_object* v___x_4856_; uint8_t v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; 
v_k_4852_ = lean_ctor_get(v_x_4851_, 1);
lean_inc(v_k_4852_);
v_v_4853_ = lean_ctor_get(v_x_4851_, 2);
lean_inc(v_v_4853_);
v_l_4854_ = lean_ctor_get(v_x_4851_, 3);
lean_inc(v_l_4854_);
v_r_4855_ = lean_ctor_get(v_x_4851_, 4);
lean_inc(v_r_4855_);
lean_dec_ref_known(v_x_4851_, 5);
v___x_4856_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_4850_, v_l_4854_);
v___x_4857_ = 1;
v___x_4858_ = l_Lean_Name_toString(v_k_4852_, v___x_4857_);
v___x_4859_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4859_, 0, v_v_4853_);
v___x_4860_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v___x_4858_, v___x_4859_, v___x_4856_);
v_init_4850_ = v___x_4860_;
v_x_4851_ = v_r_4855_;
goto _start;
}
else
{
return v_init_4850_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(lean_object* v_m_4862_){
_start:
{
lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; 
v___x_4863_ = lean_box(1);
v___x_4864_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v___x_4863_, v_m_4862_);
v___x_4865_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_4865_, 0, v___x_4864_);
return v___x_4865_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_baseVars(lean_object* v_env_4871_){
_start:
{
lean_object* v_lake_4872_; lean_object* v_lean_4873_; lean_object* v_elan_x3f_4874_; lean_object* v_pkgUrlMap_4875_; uint8_t v_noCache_4876_; lean_object* v_lakeConfig_x3f_4877_; lean_object* v_cacheKey_x3f_4878_; lean_object* v_cacheArtifactEndpoint_x3f_4879_; lean_object* v_cacheRevisionEndpoint_x3f_4880_; lean_object* v_cacheService_x3f_4881_; lean_object* v_toolchain_4882_; lean_object* v___y_4884_; lean_object* v___y_4885_; lean_object* v___y_4886_; lean_object* v___y_4887_; lean_object* v___y_4888_; lean_object* v___y_4889_; lean_object* v___y_4890_; lean_object* v___y_4891_; lean_object* v___y_4892_; lean_object* v___y_4893_; lean_object* v___y_4894_; lean_object* v___y_4895_; lean_object* v___y_4896_; lean_object* v___y_4932_; lean_object* v___y_4933_; lean_object* v___y_4934_; lean_object* v___y_4935_; lean_object* v___y_4936_; lean_object* v___y_4937_; lean_object* v___y_4938_; lean_object* v___y_4939_; lean_object* v___y_4940_; lean_object* v___y_4960_; lean_object* v___y_4961_; lean_object* v___y_4962_; lean_object* v___y_4963_; lean_object* v___y_4964_; lean_object* v___y_4965_; lean_object* v___y_4966_; lean_object* v___y_4977_; lean_object* v___y_4978_; lean_object* v___y_4979_; lean_object* v___y_4980_; lean_object* v___y_5001_; lean_object* v___y_5002_; lean_object* v___y_5003_; lean_object* v___x_5011_; lean_object* v___y_5013_; 
v_lake_4872_ = lean_ctor_get(v_env_4871_, 0);
lean_inc_ref(v_lake_4872_);
v_lean_4873_ = lean_ctor_get(v_env_4871_, 1);
lean_inc_ref(v_lean_4873_);
v_elan_x3f_4874_ = lean_ctor_get(v_env_4871_, 2);
lean_inc(v_elan_x3f_4874_);
v_pkgUrlMap_4875_ = lean_ctor_get(v_env_4871_, 5);
lean_inc(v_pkgUrlMap_4875_);
v_noCache_4876_ = lean_ctor_get_uint8(v_env_4871_, sizeof(void*)*30);
v_lakeConfig_x3f_4877_ = lean_ctor_get(v_env_4871_, 12);
lean_inc(v_lakeConfig_x3f_4877_);
v_cacheKey_x3f_4878_ = lean_ctor_get(v_env_4871_, 14);
lean_inc(v_cacheKey_x3f_4878_);
v_cacheArtifactEndpoint_x3f_4879_ = lean_ctor_get(v_env_4871_, 15);
lean_inc(v_cacheArtifactEndpoint_x3f_4879_);
v_cacheRevisionEndpoint_x3f_4880_ = lean_ctor_get(v_env_4871_, 16);
lean_inc(v_cacheRevisionEndpoint_x3f_4880_);
v_cacheService_x3f_4881_ = lean_ctor_get(v_env_4871_, 17);
lean_inc(v_cacheService_x3f_4881_);
v_toolchain_4882_ = lean_ctor_get(v_env_4871_, 29);
lean_inc_ref(v_toolchain_4882_);
lean_dec_ref(v_env_4871_);
v___x_5011_ = ((lean_object*)(l_Lake_Env_baseVars___closed__3));
if (lean_obj_tag(v_elan_x3f_4874_) == 0)
{
lean_object* v___x_5026_; 
v___x_5026_ = lean_box(0);
v___y_5013_ = v___x_5026_;
goto v___jp_5012_;
}
else
{
lean_object* v_val_5027_; lean_object* v_elan_5028_; lean_object* v___x_5029_; 
v_val_5027_ = lean_ctor_get(v_elan_x3f_4874_, 0);
v_elan_5028_ = lean_ctor_get(v_val_5027_, 1);
lean_inc_ref(v_elan_5028_);
v___x_5029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5029_, 0, v_elan_5028_);
v___y_5013_ = v___x_5029_;
goto v___jp_5012_;
}
v___jp_4883_:
{
lean_object* v_sysroot_4897_; lean_object* v_lean_4898_; lean_object* v_ar_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; 
v_sysroot_4897_ = lean_ctor_get(v_lean_4873_, 0);
v_lean_4898_ = lean_ctor_get(v_lean_4873_, 8);
v_ar_4899_ = lean_ctor_get(v_lean_4873_, 14);
lean_inc_ref(v___y_4895_);
v___x_4900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4900_, 0, v___y_4895_);
lean_ctor_set(v___x_4900_, 1, v___y_4896_);
v___x_4901_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__7));
lean_inc_ref(v_lean_4898_);
v___x_4902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4902_, 0, v_lean_4898_);
v___x_4903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4903_, 0, v___x_4901_);
lean_ctor_set(v___x_4903_, 1, v___x_4902_);
v___x_4904_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__10));
lean_inc_ref(v_sysroot_4897_);
v___x_4905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4905_, 0, v_sysroot_4897_);
v___x_4906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4906_, 0, v___x_4904_);
lean_ctor_set(v___x_4906_, 1, v___x_4905_);
v___x_4907_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__12));
lean_inc_ref(v_ar_4899_);
v___x_4908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4908_, 0, v_ar_4899_);
v___x_4909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4909_, 0, v___x_4907_);
lean_ctor_set(v___x_4909_, 1, v___x_4908_);
v___x_4910_ = ((lean_object*)(l_Lake_Env_baseVars___closed__0));
v___x_4911_ = l_Lake_LeanInstall_leanCc_x3f(v_lean_4873_);
lean_dec_ref(v_lean_4873_);
v___x_4912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4912_, 0, v___x_4910_);
lean_ctor_set(v___x_4912_, 1, v___x_4911_);
v___x_4913_ = lean_unsigned_to_nat(16u);
v___x_4914_ = lean_mk_empty_array_with_capacity(v___x_4913_);
v___x_4915_ = lean_array_push(v___x_4914_, v___y_4894_);
v___x_4916_ = lean_array_push(v___x_4915_, v___y_4893_);
v___x_4917_ = lean_array_push(v___x_4916_, v___y_4888_);
v___x_4918_ = lean_array_push(v___x_4917_, v___y_4884_);
v___x_4919_ = lean_array_push(v___x_4918_, v___y_4892_);
v___x_4920_ = lean_array_push(v___x_4919_, v___y_4889_);
v___x_4921_ = lean_array_push(v___x_4920_, v___y_4891_);
v___x_4922_ = lean_array_push(v___x_4921_, v___y_4887_);
v___x_4923_ = lean_array_push(v___x_4922_, v___y_4885_);
v___x_4924_ = lean_array_push(v___x_4923_, v___y_4890_);
v___x_4925_ = lean_array_push(v___x_4924_, v___y_4886_);
v___x_4926_ = lean_array_push(v___x_4925_, v___x_4900_);
v___x_4927_ = lean_array_push(v___x_4926_, v___x_4903_);
v___x_4928_ = lean_array_push(v___x_4927_, v___x_4906_);
v___x_4929_ = lean_array_push(v___x_4928_, v___x_4909_);
v___x_4930_ = lean_array_push(v___x_4929_, v___x_4912_);
return v___x_4930_;
}
v___jp_4931_:
{
lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; 
lean_inc_ref(v___y_4940_);
v___x_4941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4941_, 0, v___y_4940_);
lean_inc_ref(v___y_4933_);
v___x_4942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4942_, 0, v___y_4933_);
lean_ctor_set(v___x_4942_, 1, v___x_4941_);
v___x_4943_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
v___x_4944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4944_, 0, v___x_4943_);
lean_ctor_set(v___x_4944_, 1, v_cacheKey_x3f_4878_);
v___x_4945_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_4946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4946_, 0, v___x_4945_);
lean_ctor_set(v___x_4946_, 1, v_cacheArtifactEndpoint_x3f_4879_);
v___x_4947_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_4948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4948_, 0, v___x_4947_);
lean_ctor_set(v___x_4948_, 1, v_cacheRevisionEndpoint_x3f_4880_);
v___x_4949_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
if (lean_obj_tag(v_cacheService_x3f_4881_) == 0)
{
lean_object* v___x_4950_; 
v___x_4950_ = lean_box(0);
v___y_4884_ = v___y_4932_;
v___y_4885_ = v___x_4944_;
v___y_4886_ = v___x_4948_;
v___y_4887_ = v___x_4942_;
v___y_4888_ = v___y_4934_;
v___y_4889_ = v___y_4935_;
v___y_4890_ = v___x_4946_;
v___y_4891_ = v___y_4937_;
v___y_4892_ = v___y_4936_;
v___y_4893_ = v___y_4938_;
v___y_4894_ = v___y_4939_;
v___y_4895_ = v___x_4949_;
v___y_4896_ = v___x_4950_;
goto v___jp_4883_;
}
else
{
lean_object* v_val_4951_; lean_object* v___x_4953_; uint8_t v_isShared_4954_; uint8_t v_isSharedCheck_4958_; 
v_val_4951_ = lean_ctor_get(v_cacheService_x3f_4881_, 0);
v_isSharedCheck_4958_ = !lean_is_exclusive(v_cacheService_x3f_4881_);
if (v_isSharedCheck_4958_ == 0)
{
v___x_4953_ = v_cacheService_x3f_4881_;
v_isShared_4954_ = v_isSharedCheck_4958_;
goto v_resetjp_4952_;
}
else
{
lean_inc(v_val_4951_);
lean_dec(v_cacheService_x3f_4881_);
v___x_4953_ = lean_box(0);
v_isShared_4954_ = v_isSharedCheck_4958_;
goto v_resetjp_4952_;
}
v_resetjp_4952_:
{
lean_object* v___x_4956_; 
if (v_isShared_4954_ == 0)
{
v___x_4956_ = v___x_4953_;
goto v_reusejp_4955_;
}
else
{
lean_object* v_reuseFailAlloc_4957_; 
v_reuseFailAlloc_4957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4957_, 0, v_val_4951_);
v___x_4956_ = v_reuseFailAlloc_4957_;
goto v_reusejp_4955_;
}
v_reusejp_4955_:
{
v___y_4884_ = v___y_4932_;
v___y_4885_ = v___x_4944_;
v___y_4886_ = v___x_4948_;
v___y_4887_ = v___x_4942_;
v___y_4888_ = v___y_4934_;
v___y_4889_ = v___y_4935_;
v___y_4890_ = v___x_4946_;
v___y_4891_ = v___y_4937_;
v___y_4892_ = v___y_4936_;
v___y_4893_ = v___y_4938_;
v___y_4894_ = v___y_4939_;
v___y_4895_ = v___x_4949_;
v___y_4896_ = v___x_4956_;
goto v___jp_4883_;
}
}
}
}
v___jp_4959_:
{
lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; lean_object* v___x_4972_; lean_object* v___x_4973_; 
lean_inc_ref(v___y_4961_);
v___x_4967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4967_, 0, v___y_4961_);
lean_ctor_set(v___x_4967_, 1, v___y_4966_);
v___x_4968_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_4969_ = l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(v_pkgUrlMap_4875_);
v___x_4970_ = l_Lean_Json_compress(v___x_4969_);
v___x_4971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4971_, 0, v___x_4970_);
v___x_4972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4972_, 0, v___x_4968_);
lean_ctor_set(v___x_4972_, 1, v___x_4971_);
v___x_4973_ = ((lean_object*)(l_Lake_Env_compute___closed__0));
if (v_noCache_4876_ == 0)
{
lean_object* v___x_4974_; 
v___x_4974_ = ((lean_object*)(l_Lake_Env_baseVars___closed__1));
v___y_4932_ = v___y_4960_;
v___y_4933_ = v___x_4973_;
v___y_4934_ = v___y_4962_;
v___y_4935_ = v___x_4967_;
v___y_4936_ = v___y_4963_;
v___y_4937_ = v___x_4972_;
v___y_4938_ = v___y_4964_;
v___y_4939_ = v___y_4965_;
v___y_4940_ = v___x_4974_;
goto v___jp_4931_;
}
else
{
lean_object* v___x_4975_; 
v___x_4975_ = ((lean_object*)(l_Lake_Env_baseVars___closed__2));
v___y_4932_ = v___y_4960_;
v___y_4933_ = v___x_4973_;
v___y_4934_ = v___y_4962_;
v___y_4935_ = v___x_4967_;
v___y_4936_ = v___y_4963_;
v___y_4937_ = v___x_4972_;
v___y_4938_ = v___y_4964_;
v___y_4939_ = v___y_4965_;
v___y_4940_ = v___x_4975_;
goto v___jp_4931_;
}
}
v___jp_4976_:
{
lean_object* v_home_4981_; lean_object* v_lake_4982_; lean_object* v___x_4983_; lean_object* v___x_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; 
v_home_4981_ = lean_ctor_get(v_lake_4872_, 0);
lean_inc_ref(v_home_4981_);
v_lake_4982_ = lean_ctor_get(v_lake_4872_, 5);
lean_inc_ref(v_lake_4982_);
lean_dec_ref(v_lake_4872_);
lean_inc_ref(v___y_4979_);
v___x_4983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4983_, 0, v___y_4979_);
lean_ctor_set(v___x_4983_, 1, v___y_4980_);
v___x_4984_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__1));
v___x_4985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4985_, 0, v_lake_4982_);
v___x_4986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4986_, 0, v___x_4984_);
lean_ctor_set(v___x_4986_, 1, v___x_4985_);
v___x_4987_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__5));
v___x_4988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4988_, 0, v_home_4981_);
v___x_4989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4989_, 0, v___x_4987_);
lean_ctor_set(v___x_4989_, 1, v___x_4988_);
v___x_4990_ = ((lean_object*)(l_Lake_Env_compute___closed__20));
if (lean_obj_tag(v_lakeConfig_x3f_4877_) == 1)
{
lean_object* v_val_4991_; lean_object* v___x_4993_; uint8_t v_isShared_4994_; uint8_t v_isSharedCheck_4998_; 
v_val_4991_ = lean_ctor_get(v_lakeConfig_x3f_4877_, 0);
v_isSharedCheck_4998_ = !lean_is_exclusive(v_lakeConfig_x3f_4877_);
if (v_isSharedCheck_4998_ == 0)
{
v___x_4993_ = v_lakeConfig_x3f_4877_;
v_isShared_4994_ = v_isSharedCheck_4998_;
goto v_resetjp_4992_;
}
else
{
lean_inc(v_val_4991_);
lean_dec(v_lakeConfig_x3f_4877_);
v___x_4993_ = lean_box(0);
v_isShared_4994_ = v_isSharedCheck_4998_;
goto v_resetjp_4992_;
}
v_resetjp_4992_:
{
lean_object* v___x_4996_; 
if (v_isShared_4994_ == 0)
{
v___x_4996_ = v___x_4993_;
goto v_reusejp_4995_;
}
else
{
lean_object* v_reuseFailAlloc_4997_; 
v_reuseFailAlloc_4997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4997_, 0, v_val_4991_);
v___x_4996_ = v_reuseFailAlloc_4997_;
goto v_reusejp_4995_;
}
v_reusejp_4995_:
{
v___y_4960_ = v___x_4986_;
v___y_4961_ = v___x_4990_;
v___y_4962_ = v___x_4983_;
v___y_4963_ = v___x_4989_;
v___y_4964_ = v___y_4977_;
v___y_4965_ = v___y_4978_;
v___y_4966_ = v___x_4996_;
goto v___jp_4959_;
}
}
}
else
{
lean_object* v___x_4999_; 
lean_dec(v_lakeConfig_x3f_4877_);
v___x_4999_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_4960_ = v___x_4986_;
v___y_4961_ = v___x_4990_;
v___y_4962_ = v___x_4983_;
v___y_4963_ = v___x_4989_;
v___y_4964_ = v___y_4977_;
v___y_4965_ = v___y_4978_;
v___y_4966_ = v___x_4999_;
goto v___jp_4959_;
}
}
v___jp_5000_:
{
lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; uint8_t v___x_5008_; 
lean_inc_ref(v___y_5001_);
v___x_5004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5004_, 0, v___y_5001_);
lean_ctor_set(v___x_5004_, 1, v___y_5003_);
v___x_5005_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_5006_ = lean_string_utf8_byte_size(v_toolchain_4882_);
v___x_5007_ = lean_unsigned_to_nat(0u);
v___x_5008_ = lean_nat_dec_eq(v___x_5006_, v___x_5007_);
if (v___x_5008_ == 0)
{
lean_object* v___x_5009_; 
v___x_5009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5009_, 0, v_toolchain_4882_);
v___y_4977_ = v___x_5004_;
v___y_4978_ = v___y_5002_;
v___y_4979_ = v___x_5005_;
v___y_4980_ = v___x_5009_;
goto v___jp_4976_;
}
else
{
lean_object* v___x_5010_; 
lean_dec_ref(v_toolchain_4882_);
v___x_5010_ = lean_box(0);
v___y_4977_ = v___x_5004_;
v___y_4978_ = v___y_5002_;
v___y_4979_ = v___x_5005_;
v___y_4980_ = v___x_5010_;
goto v___jp_4976_;
}
}
v___jp_5012_:
{
lean_object* v___x_5014_; lean_object* v___x_5015_; 
v___x_5014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5014_, 0, v___x_5011_);
lean_ctor_set(v___x_5014_, 1, v___y_5013_);
v___x_5015_ = ((lean_object*)(l_Lake_Env_baseVars___closed__4));
if (lean_obj_tag(v_elan_x3f_4874_) == 0)
{
lean_object* v___x_5016_; 
v___x_5016_ = lean_box(0);
v___y_5001_ = v___x_5015_;
v___y_5002_ = v___x_5014_;
v___y_5003_ = v___x_5016_;
goto v___jp_5000_;
}
else
{
lean_object* v_val_5017_; lean_object* v___x_5019_; uint8_t v_isShared_5020_; uint8_t v_isSharedCheck_5025_; 
v_val_5017_ = lean_ctor_get(v_elan_x3f_4874_, 0);
v_isSharedCheck_5025_ = !lean_is_exclusive(v_elan_x3f_4874_);
if (v_isSharedCheck_5025_ == 0)
{
v___x_5019_ = v_elan_x3f_4874_;
v_isShared_5020_ = v_isSharedCheck_5025_;
goto v_resetjp_5018_;
}
else
{
lean_inc(v_val_5017_);
lean_dec(v_elan_x3f_4874_);
v___x_5019_ = lean_box(0);
v_isShared_5020_ = v_isSharedCheck_5025_;
goto v_resetjp_5018_;
}
v_resetjp_5018_:
{
lean_object* v_home_5021_; lean_object* v___x_5023_; 
v_home_5021_ = lean_ctor_get(v_val_5017_, 0);
lean_inc_ref(v_home_5021_);
lean_dec(v_val_5017_);
if (v_isShared_5020_ == 0)
{
lean_ctor_set(v___x_5019_, 0, v_home_5021_);
v___x_5023_ = v___x_5019_;
goto v_reusejp_5022_;
}
else
{
lean_object* v_reuseFailAlloc_5024_; 
v_reuseFailAlloc_5024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5024_, 0, v_home_5021_);
v___x_5023_ = v_reuseFailAlloc_5024_;
goto v_reusejp_5022_;
}
v_reusejp_5022_:
{
v___y_5001_ = v___x_5015_;
v___y_5002_ = v___x_5014_;
v___y_5003_ = v___x_5023_;
goto v___jp_5000_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5030_, lean_object* v_msg_5031_){
_start:
{
lean_object* v___x_5032_; 
v___x_5032_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v_msg_5031_);
return v___x_5032_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0(lean_object* v_00_u03b2_5033_, lean_object* v_k_5034_, lean_object* v_v_5035_, lean_object* v_t_5036_){
_start:
{
lean_object* v___x_5037_; 
v___x_5037_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_5034_, v_v_5035_, v_t_5036_);
return v___x_5037_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1(lean_object* v_init_5038_, lean_object* v_t_5039_){
_start:
{
lean_object* v___x_5040_; 
v___x_5040_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_5038_, v_t_5039_);
return v___x_5040_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0(lean_object* v_x_5041_){
_start:
{
lean_object* v___x_5042_; 
v___x_5042_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
return v___x_5042_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0___boxed(lean_object* v_x_5043_){
_start:
{
lean_object* v_res_5044_; 
v_res_5044_ = l_Lake_Env_vars___lam__0(v_x_5043_);
lean_dec(v_x_5043_);
return v_res_5044_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1(uint8_t v_b_5049_){
_start:
{
if (v_b_5049_ == 0)
{
lean_object* v___x_5050_; 
v___x_5050_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__0));
return v___x_5050_;
}
else
{
lean_object* v___x_5051_; 
v___x_5051_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__1));
return v___x_5051_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1___boxed(lean_object* v_b_5052_){
_start:
{
uint8_t v_b_boxed_5053_; lean_object* v_res_5054_; 
v_b_boxed_5053_ = lean_unbox(v_b_5052_);
v_res_5054_ = l_Lake_Env_vars___lam__1(v_b_boxed_5053_);
return v_res_5054_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars(lean_object* v_env_5055_){
_start:
{
lean_object* v_enableArtifactCache_x3f_5056_; lean_object* v_restoreAllArtifacts_x3f_5057_; lean_object* v_lakeCache_x3f_5058_; lean_object* v___x_5059_; lean_object* v___y_5061_; lean_object* v___y_5062_; lean_object* v___y_5063_; lean_object* v___y_5064_; lean_object* v___y_5103_; lean_object* v___y_5104_; lean_object* v___y_5105_; lean_object* v___x_5112_; lean_object* v___y_5114_; 
v_enableArtifactCache_x3f_5056_ = lean_ctor_get(v_env_5055_, 6);
v_restoreAllArtifacts_x3f_5057_ = lean_ctor_get(v_env_5055_, 7);
v_lakeCache_x3f_5058_ = lean_ctor_get(v_env_5055_, 10);
lean_inc(v_lakeCache_x3f_5058_);
lean_inc_ref(v_env_5055_);
v___x_5059_ = l_Lake_Env_baseVars(v_env_5055_);
v___x_5112_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (lean_obj_tag(v_lakeCache_x3f_5058_) == 1)
{
lean_object* v_val_5121_; lean_object* v___x_5123_; uint8_t v_isShared_5124_; uint8_t v_isSharedCheck_5128_; 
v_val_5121_ = lean_ctor_get(v_lakeCache_x3f_5058_, 0);
v_isSharedCheck_5128_ = !lean_is_exclusive(v_lakeCache_x3f_5058_);
if (v_isSharedCheck_5128_ == 0)
{
v___x_5123_ = v_lakeCache_x3f_5058_;
v_isShared_5124_ = v_isSharedCheck_5128_;
goto v_resetjp_5122_;
}
else
{
lean_inc(v_val_5121_);
lean_dec(v_lakeCache_x3f_5058_);
v___x_5123_ = lean_box(0);
v_isShared_5124_ = v_isSharedCheck_5128_;
goto v_resetjp_5122_;
}
v_resetjp_5122_:
{
lean_object* v___x_5126_; 
if (v_isShared_5124_ == 0)
{
v___x_5126_ = v___x_5123_;
goto v_reusejp_5125_;
}
else
{
lean_object* v_reuseFailAlloc_5127_; 
v_reuseFailAlloc_5127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5127_, 0, v_val_5121_);
v___x_5126_ = v_reuseFailAlloc_5127_;
goto v_reusejp_5125_;
}
v_reusejp_5125_:
{
v___y_5114_ = v___x_5126_;
goto v___jp_5113_;
}
}
}
else
{
lean_object* v___x_5129_; 
lean_dec(v_lakeCache_x3f_5058_);
v___x_5129_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_5114_ = v___x_5129_;
goto v___jp_5113_;
}
v___jp_5060_:
{
lean_object* v___x_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; lean_object* v___x_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; lean_object* v___x_5071_; lean_object* v___x_5072_; lean_object* v___x_5073_; lean_object* v___x_5074_; lean_object* v___x_5075_; lean_object* v___x_5076_; lean_object* v___x_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; lean_object* v___x_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5089_; lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; lean_object* v___x_5093_; lean_object* v_vars_5094_; uint8_t v___x_5095_; 
lean_inc_ref(v___y_5062_);
v___x_5065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5065_, 0, v___y_5062_);
lean_ctor_set(v___x_5065_, 1, v___y_5064_);
v___x_5066_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_5067_ = l_Lake_Env_leanPath(v_env_5055_);
v___x_5068_ = l_System_SearchPath_toString(v___x_5067_);
v___x_5069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5069_, 0, v___x_5068_);
v___x_5070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5070_, 0, v___x_5066_);
lean_ctor_set(v___x_5070_, 1, v___x_5069_);
v___x_5071_ = ((lean_object*)(l_Lake_Env_compute___closed__15));
v___x_5072_ = l_Lake_Env_leanSrcPath(v_env_5055_);
v___x_5073_ = l_System_SearchPath_toString(v___x_5072_);
v___x_5074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5074_, 0, v___x_5073_);
v___x_5075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5075_, 0, v___x_5071_);
lean_ctor_set(v___x_5075_, 1, v___x_5074_);
v___x_5076_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_5077_ = l_Lake_Env_leanGithash(v_env_5055_);
v___x_5078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5078_, 0, v___x_5077_);
v___x_5079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5079_, 0, v___x_5076_);
lean_ctor_set(v___x_5079_, 1, v___x_5078_);
v___x_5080_ = ((lean_object*)(l_Lake_Env_compute___closed__16));
v___x_5081_ = l_Lake_Env_path(v_env_5055_);
v___x_5082_ = l_System_SearchPath_toString(v___x_5081_);
v___x_5083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5083_, 0, v___x_5082_);
v___x_5084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5084_, 0, v___x_5080_);
lean_ctor_set(v___x_5084_, 1, v___x_5083_);
v___x_5085_ = lean_unsigned_to_nat(7u);
v___x_5086_ = lean_mk_empty_array_with_capacity(v___x_5085_);
v___x_5087_ = lean_array_push(v___x_5086_, v___y_5063_);
v___x_5088_ = lean_array_push(v___x_5087_, v___y_5061_);
v___x_5089_ = lean_array_push(v___x_5088_, v___x_5065_);
v___x_5090_ = lean_array_push(v___x_5089_, v___x_5070_);
v___x_5091_ = lean_array_push(v___x_5090_, v___x_5075_);
v___x_5092_ = lean_array_push(v___x_5091_, v___x_5079_);
v___x_5093_ = lean_array_push(v___x_5092_, v___x_5084_);
v_vars_5094_ = l_Array_append___redArg(v___x_5059_, v___x_5093_);
lean_dec_ref(v___x_5093_);
v___x_5095_ = l_System_Platform_isWindows;
if (v___x_5095_ == 0)
{
lean_object* v___x_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; 
v___x_5096_ = l_Lake_sharedLibPathEnvVar;
v___x_5097_ = l_Lake_Env_sharedLibPath(v_env_5055_);
v___x_5098_ = l_System_SearchPath_toString(v___x_5097_);
v___x_5099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5099_, 0, v___x_5098_);
v___x_5100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5100_, 0, v___x_5096_);
lean_ctor_set(v___x_5100_, 1, v___x_5099_);
v___x_5101_ = lean_array_push(v_vars_5094_, v___x_5100_);
return v___x_5101_;
}
else
{
lean_dec_ref(v_env_5055_);
return v_vars_5094_;
}
}
v___jp_5102_:
{
lean_object* v___x_5106_; lean_object* v___x_5107_; 
lean_inc_ref(v___y_5103_);
v___x_5106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5106_, 0, v___y_5103_);
lean_ctor_set(v___x_5106_, 1, v___y_5105_);
v___x_5107_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
if (lean_obj_tag(v_restoreAllArtifacts_x3f_5057_) == 1)
{
lean_object* v_val_5108_; uint8_t v___x_5109_; lean_object* v___x_5110_; 
v_val_5108_ = lean_ctor_get(v_restoreAllArtifacts_x3f_5057_, 0);
v___x_5109_ = lean_unbox(v_val_5108_);
v___x_5110_ = l_Lake_Env_vars___lam__1(v___x_5109_);
v___y_5061_ = v___x_5106_;
v___y_5062_ = v___x_5107_;
v___y_5063_ = v___y_5104_;
v___y_5064_ = v___x_5110_;
goto v___jp_5060_;
}
else
{
lean_object* v___x_5111_; 
v___x_5111_ = l_Lake_Env_vars___lam__0(v_restoreAllArtifacts_x3f_5057_);
v___y_5061_ = v___x_5106_;
v___y_5062_ = v___x_5107_;
v___y_5063_ = v___y_5104_;
v___y_5064_ = v___x_5111_;
goto v___jp_5060_;
}
}
v___jp_5113_:
{
lean_object* v___x_5115_; lean_object* v___x_5116_; 
v___x_5115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5115_, 0, v___x_5112_);
lean_ctor_set(v___x_5115_, 1, v___y_5114_);
v___x_5116_ = ((lean_object*)(l_Lake_Env_compute___closed__1));
if (lean_obj_tag(v_enableArtifactCache_x3f_5056_) == 1)
{
lean_object* v_val_5117_; uint8_t v___x_5118_; lean_object* v___x_5119_; 
v_val_5117_ = lean_ctor_get(v_enableArtifactCache_x3f_5056_, 0);
v___x_5118_ = lean_unbox(v_val_5117_);
v___x_5119_ = l_Lake_Env_vars___lam__1(v___x_5118_);
v___y_5103_ = v___x_5116_;
v___y_5104_ = v___x_5115_;
v___y_5105_ = v___x_5119_;
goto v___jp_5102_;
}
else
{
lean_object* v___x_5120_; 
v___x_5120_ = l_Lake_Env_vars___lam__0(v_enableArtifactCache_x3f_5056_);
v___y_5103_ = v___x_5116_;
v___y_5104_ = v___x_5115_;
v___y_5105_ = v___x_5120_;
goto v___jp_5102_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath(lean_object* v_env_5130_){
_start:
{
lean_object* v_lake_5131_; lean_object* v_lean_5132_; lean_object* v_libDir_5133_; lean_object* v_leanLibDir_5134_; lean_object* v___x_5135_; lean_object* v___x_5136_; lean_object* v___x_5137_; 
v_lake_5131_ = lean_ctor_get(v_env_5130_, 0);
v_lean_5132_ = lean_ctor_get(v_env_5130_, 1);
v_libDir_5133_ = lean_ctor_get(v_lake_5131_, 3);
v_leanLibDir_5134_ = lean_ctor_get(v_lean_5132_, 4);
v___x_5135_ = l_Lake_Env_leanPath(v_env_5130_);
lean_inc_ref(v_leanLibDir_5134_);
v___x_5136_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5136_, 0, v_leanLibDir_5134_);
lean_ctor_set(v___x_5136_, 1, v___x_5135_);
lean_inc_ref(v_libDir_5133_);
v___x_5137_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5137_, 0, v_libDir_5133_);
lean_ctor_set(v___x_5137_, 1, v___x_5136_);
return v___x_5137_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath___boxed(lean_object* v_env_5138_){
_start:
{
lean_object* v_res_5139_; 
v_res_5139_ = l_Lake_Env_leanSearchPath(v_env_5138_);
lean_dec_ref(v_env_5138_);
return v_res_5139_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_TrustedFile(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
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
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedRemoteFallback_default = _init_l_Lake_instInhabitedRemoteFallback_default();
l_Lake_instInhabitedRemoteFallback = _init_l_Lake_instInhabitedRemoteFallback();
l_Lake_defaultRemoteTimeoutSecs = _init_l_Lake_defaultRemoteTimeoutSecs();
lean_mark_persistent(l_Lake_defaultRemoteTimeoutSecs);
l_Lake_maxRemoteTimeoutSecs = _init_l_Lake_maxRemoteTimeoutSecs();
lean_mark_persistent(l_Lake_maxRemoteTimeoutSecs);
l_Lake_defaultRemoteWorkerWaitSecs = _init_l_Lake_defaultRemoteWorkerWaitSecs();
lean_mark_persistent(l_Lake_defaultRemoteWorkerWaitSecs);
l_Lake_defaultRemoteMaxRequests = _init_l_Lake_defaultRemoteMaxRequests();
lean_mark_persistent(l_Lake_defaultRemoteMaxRequests);
l_Lake_instInhabitedEnv_default = _init_l_Lake_instInhabitedEnv_default();
lean_mark_persistent(l_Lake_instInhabitedEnv_default);
l_Lake_instInhabitedEnv = _init_l_Lake_instInhabitedEnv();
lean_mark_persistent(l_Lake_instInhabitedEnv);
res = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Config_Env_0__Lake_untrustedWarned = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Config_Env_0__Lake_untrustedWarned);
lean_dec_ref(res);
res = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Config_Env_0__Lake_cutoffWarned = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Config_Env_0__Lake_cutoffWarned);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* initialize_Lake_Util_TrustedFile(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Init_Data_List_Basic(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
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
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Env(builtin);
}
#ifdef __cplusplus
}
#endif
