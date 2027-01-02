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
lean_object* lean_string_length(lean_object*);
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
LEAN_EXPORT lean_object* l_Lake_defaultRemoteInputLossWaitSecs;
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
static const lean_ctor_object l_Lake_instInhabitedRemoteExecConfig_default___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*21 + 8, .m_other = 21, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__2_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__3_value),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3600) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteExecConfig_default___closed__5_value),((lean_object*)(((size_t)(600) << 1) | 1)),((lean_object*)(((size_t)(310) << 1) | 1)),((lean_object*)(((size_t)(256) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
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
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "inputLossWaitSecs"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__61_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRequests"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__64_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65_value;
static const lean_string_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66_value;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67;
static lean_once_cell_t l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__69 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__69_value;
static const lean_ctor_object l_Lake_instReprRemoteExecConfig_repr___redArg___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__66_value)}};
static const lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg___closed__70 = (const lean_object*)&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__70_value;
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
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "LAKE_REMOTE_EXEC_MAX_REQUESTS"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LAKE_REMOTE_EXEC_MAX_MEMORY"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LAKE_REMOTE_EXEC_FALLBACK"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fail"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "wait"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "grpcs://"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_REMOTE_EXEC"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "grpc://"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_REMOTE_EXEC_LAZY"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "'LAKE_REMOTE_EXEC_LAZY' must be a boolean (y/yes/t/true/on/1 or n/no/f/false/off/0), got '"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__43 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__43_value;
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
static lean_object* _init_l_Lake_defaultRemoteInputLossWaitSecs(void){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = lean_unsigned_to_nat(310u);
return v___x_114_;
}
}
static lean_object* _init_l_Lake_defaultRemoteMaxRequests(void){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = lean_unsigned_to_nat(256u);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_145_) == 0)
{
lean_object* v___x_147_; 
v___x_147_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1));
return v___x_147_;
}
else
{
lean_object* v_val_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_159_; 
v_val_148_ = lean_ctor_get(v_x_145_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_145_);
if (v_isSharedCheck_159_ == 0)
{
v___x_150_ = v_x_145_;
v_isShared_151_ = v_isSharedCheck_159_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_val_148_);
lean_dec(v_x_145_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_159_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; 
v___x_152_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3));
v___x_153_ = l_String_quote(v_val_148_);
if (v_isShared_151_ == 0)
{
lean_ctor_set_tag(v___x_150_, 3);
lean_ctor_set(v___x_150_, 0, v___x_153_);
v___x_155_ = v___x_150_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v___x_153_);
v___x_155_ = v_reuseFailAlloc_158_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_156_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_156_, 0, v___x_152_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
v___x_157_ = l_Repr_addAppParen(v___x_156_, v_x_146_);
return v___x_157_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___boxed(lean_object* v_x_160_, lean_object* v_x_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_x_160_, v_x_161_);
lean_dec(v_x_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(lean_object* v_x_166_, lean_object* v_x_167_){
_start:
{
if (lean_obj_tag(v_x_166_) == 0)
{
lean_object* v___x_168_; 
v___x_168_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__1));
return v___x_168_;
}
else
{
lean_object* v_val_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_184_; 
v_val_169_ = lean_ctor_get(v_x_166_, 0);
v_isSharedCheck_184_ = !lean_is_exclusive(v_x_166_);
if (v_isSharedCheck_184_ == 0)
{
v___x_171_ = v_x_166_;
v_isShared_172_ = v_isSharedCheck_184_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_val_169_);
lean_dec(v_x_166_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_184_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_173_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0___closed__3));
v___x_174_ = lean_unsigned_to_nat(1024u);
v___x_175_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1));
v___x_176_ = l_String_quote(v_val_169_);
if (v_isShared_172_ == 0)
{
lean_ctor_set_tag(v___x_171_, 3);
lean_ctor_set(v___x_171_, 0, v___x_176_);
v___x_178_ = v___x_171_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v___x_176_);
v___x_178_ = v_reuseFailAlloc_183_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_175_);
lean_ctor_set(v___x_179_, 1, v___x_178_);
v___x_180_ = l_Repr_addAppParen(v___x_179_, v___x_174_);
v___x_181_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_173_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
v___x_182_ = l_Repr_addAppParen(v___x_181_, v_x_167_);
return v___x_182_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___boxed(lean_object* v_x_185_, lean_object* v_x_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_x_185_, v_x_186_);
lean_dec(v_x_186_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprRemoteExecConfig_repr_spec__3(lean_object* v_a_188_){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = lean_nat_to_int(v_a_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(lean_object* v___y_190_){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_191_ = l_String_quote(v___y_190_);
v___x_192_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_192_, 0, v___x_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4_spec__5(lean_object* v_x_193_, lean_object* v_x_194_, lean_object* v_x_195_){
_start:
{
if (lean_obj_tag(v_x_195_) == 0)
{
lean_dec(v_x_193_);
return v_x_194_;
}
else
{
lean_object* v_head_196_; lean_object* v_tail_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_208_; 
v_head_196_ = lean_ctor_get(v_x_195_, 0);
v_tail_197_ = lean_ctor_get(v_x_195_, 1);
v_isSharedCheck_208_ = !lean_is_exclusive(v_x_195_);
if (v_isSharedCheck_208_ == 0)
{
v___x_199_ = v_x_195_;
v_isShared_200_ = v_isSharedCheck_208_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_tail_197_);
lean_inc(v_head_196_);
lean_dec(v_x_195_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_208_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_202_; 
lean_inc(v_x_193_);
if (v_isShared_200_ == 0)
{
lean_ctor_set_tag(v___x_199_, 5);
lean_ctor_set(v___x_199_, 1, v_x_193_);
lean_ctor_set(v___x_199_, 0, v_x_194_);
v___x_202_ = v___x_199_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v_x_194_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v_x_193_);
v___x_202_ = v_reuseFailAlloc_207_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_203_ = l_String_quote(v_head_196_);
v___x_204_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
v___x_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_202_);
lean_ctor_set(v___x_205_, 1, v___x_204_);
v_x_194_ = v___x_205_;
v_x_195_ = v_tail_197_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4(lean_object* v_x_209_, lean_object* v_x_210_, lean_object* v_x_211_){
_start:
{
if (lean_obj_tag(v_x_211_) == 0)
{
lean_dec(v_x_209_);
return v_x_210_;
}
else
{
lean_object* v_head_212_; lean_object* v_tail_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_224_; 
v_head_212_ = lean_ctor_get(v_x_211_, 0);
v_tail_213_ = lean_ctor_get(v_x_211_, 1);
v_isSharedCheck_224_ = !lean_is_exclusive(v_x_211_);
if (v_isSharedCheck_224_ == 0)
{
v___x_215_ = v_x_211_;
v_isShared_216_ = v_isSharedCheck_224_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_tail_213_);
lean_inc(v_head_212_);
lean_dec(v_x_211_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_224_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_218_; 
lean_inc(v_x_209_);
if (v_isShared_216_ == 0)
{
lean_ctor_set_tag(v___x_215_, 5);
lean_ctor_set(v___x_215_, 1, v_x_209_);
lean_ctor_set(v___x_215_, 0, v_x_210_);
v___x_218_ = v___x_215_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_x_210_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v_x_209_);
v___x_218_ = v_reuseFailAlloc_223_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_219_ = l_String_quote(v_head_212_);
v___x_220_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
v___x_221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_218_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
v___x_222_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4_spec__5(v_x_209_, v___x_221_, v_tail_213_);
return v___x_222_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2(lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
if (lean_obj_tag(v_x_225_) == 0)
{
lean_object* v___x_227_; 
lean_dec(v_x_226_);
v___x_227_ = lean_box(0);
return v___x_227_;
}
else
{
lean_object* v_tail_228_; 
v_tail_228_ = lean_ctor_get(v_x_225_, 1);
if (lean_obj_tag(v_tail_228_) == 0)
{
lean_object* v_head_229_; lean_object* v___x_230_; 
lean_dec(v_x_226_);
v_head_229_ = lean_ctor_get(v_x_225_, 0);
lean_inc(v_head_229_);
lean_dec_ref_known(v_x_225_, 2);
v___x_230_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(v_head_229_);
return v___x_230_;
}
else
{
lean_object* v_head_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
lean_inc(v_tail_228_);
v_head_231_ = lean_ctor_get(v_x_225_, 0);
lean_inc(v_head_231_);
lean_dec_ref_known(v_x_225_, 2);
v___x_232_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2___lam__0(v_head_231_);
v___x_233_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2_spec__4(v_x_226_, v___x_232_, v_tail_228_);
return v___x_233_;
}
}
}
}
static lean_object* _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7(void){
_start:
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__2));
v___x_246_ = lean_string_length(v___x_245_);
return v___x_246_;
}
}
static lean_object* _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_obj_once(&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7, &l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7_once, _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__7);
v___x_248_ = lean_nat_to_int(v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(lean_object* v_a_253_){
_start:
{
if (lean_obj_tag(v_a_253_) == 0)
{
lean_object* v___x_254_; 
v___x_254_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__1));
return v___x_254_;
}
else
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_255_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__5));
v___x_256_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2_spec__2(v_a_253_, v___x_255_);
v___x_257_ = lean_obj_once(&l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8, &l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__8);
v___x_258_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__9));
v___x_259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
lean_ctor_set(v___x_259_, 1, v___x_256_);
v___x_260_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__10));
v___x_261_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_261_, 0, v___x_259_);
lean_ctor_set(v___x_261_, 1, v___x_260_);
v___x_262_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_257_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
v___x_263_ = l_Std_Format_fill(v___x_262_);
return v___x_263_;
}
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(12u);
v___x_278_ = lean_nat_to_int(v___x_277_);
return v___x_278_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_unsigned_to_nat(16u);
v___x_283_ = lean_nat_to_int(v___x_282_);
return v___x_283_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_unsigned_to_nat(14u);
v___x_288_ = lean_nat_to_int(v___x_287_);
return v___x_288_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_unsigned_to_nat(6u);
v___x_296_ = lean_nat_to_int(v___x_295_);
return v___x_296_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = lean_unsigned_to_nat(8u);
v___x_301_ = lean_nat_to_int(v___x_300_);
return v___x_301_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_unsigned_to_nat(15u);
v___x_306_ = lean_nat_to_int(v___x_305_);
return v___x_306_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_310_ = lean_unsigned_to_nat(22u);
v___x_311_ = lean_nat_to_int(v___x_310_);
return v___x_311_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30(void){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_315_ = lean_unsigned_to_nat(11u);
v___x_316_ = lean_nat_to_int(v___x_315_);
return v___x_316_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33(void){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = lean_unsigned_to_nat(19u);
v___x_321_ = lean_nat_to_int(v___x_320_);
return v___x_321_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36(void){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_unsigned_to_nat(13u);
v___x_326_ = lean_nat_to_int(v___x_325_);
return v___x_326_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41(void){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = lean_unsigned_to_nat(20u);
v___x_334_ = lean_nat_to_int(v___x_333_);
return v___x_334_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_362_ = lean_unsigned_to_nat(18u);
v___x_363_ = lean_nat_to_int(v___x_362_);
return v___x_363_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63(void){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_367_ = lean_unsigned_to_nat(21u);
v___x_368_ = lean_nat_to_int(v___x_367_);
return v___x_368_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67(void){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__0));
v___x_374_ = lean_string_length(v___x_373_);
return v___x_374_;
}
}
static lean_object* _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__67);
v___x_376_ = lean_nat_to_int(v___x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___redArg(lean_object* v_x_381_){
_start:
{
lean_object* v_endpoint_382_; lean_object* v_instanceName_383_; lean_object* v_toolchain_x3f_384_; lean_object* v_sysroot_x3f_385_; lean_object* v_cc_386_; lean_object* v_path_387_; lean_object* v_reclientDir_388_; lean_object* v_credentialsHelper_x3f_389_; lean_object* v_caCert_x3f_390_; lean_object* v_reclientLogDir_x3f_391_; lean_object* v_proxyDir_x3f_392_; lean_object* v_launcher_x3f_393_; lean_object* v_ignoredLauncher_x3f_394_; lean_object* v_clientLabel_395_; lean_object* v_largeModules_396_; uint8_t v_fallback_397_; lean_object* v_log_x3f_398_; uint8_t v_skipCache_399_; uint8_t v_lazy_400_; lean_object* v_timeoutSecs_401_; lean_object* v_maxMemory_402_; lean_object* v_workerWaitSecs_403_; lean_object* v_inputLossWaitSecs_404_; lean_object* v_maxRequests_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; uint8_t v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
v_endpoint_382_ = lean_ctor_get(v_x_381_, 0);
lean_inc_ref(v_endpoint_382_);
v_instanceName_383_ = lean_ctor_get(v_x_381_, 1);
lean_inc_ref(v_instanceName_383_);
v_toolchain_x3f_384_ = lean_ctor_get(v_x_381_, 2);
lean_inc(v_toolchain_x3f_384_);
v_sysroot_x3f_385_ = lean_ctor_get(v_x_381_, 3);
lean_inc(v_sysroot_x3f_385_);
v_cc_386_ = lean_ctor_get(v_x_381_, 4);
lean_inc_ref(v_cc_386_);
v_path_387_ = lean_ctor_get(v_x_381_, 5);
lean_inc_ref(v_path_387_);
v_reclientDir_388_ = lean_ctor_get(v_x_381_, 6);
lean_inc_ref(v_reclientDir_388_);
v_credentialsHelper_x3f_389_ = lean_ctor_get(v_x_381_, 7);
lean_inc(v_credentialsHelper_x3f_389_);
v_caCert_x3f_390_ = lean_ctor_get(v_x_381_, 8);
lean_inc(v_caCert_x3f_390_);
v_reclientLogDir_x3f_391_ = lean_ctor_get(v_x_381_, 9);
lean_inc(v_reclientLogDir_x3f_391_);
v_proxyDir_x3f_392_ = lean_ctor_get(v_x_381_, 10);
lean_inc(v_proxyDir_x3f_392_);
v_launcher_x3f_393_ = lean_ctor_get(v_x_381_, 11);
lean_inc(v_launcher_x3f_393_);
v_ignoredLauncher_x3f_394_ = lean_ctor_get(v_x_381_, 12);
lean_inc(v_ignoredLauncher_x3f_394_);
v_clientLabel_395_ = lean_ctor_get(v_x_381_, 13);
lean_inc_ref(v_clientLabel_395_);
v_largeModules_396_ = lean_ctor_get(v_x_381_, 14);
lean_inc(v_largeModules_396_);
v_fallback_397_ = lean_ctor_get_uint8(v_x_381_, sizeof(void*)*21);
v_log_x3f_398_ = lean_ctor_get(v_x_381_, 15);
lean_inc(v_log_x3f_398_);
v_skipCache_399_ = lean_ctor_get_uint8(v_x_381_, sizeof(void*)*21 + 1);
v_lazy_400_ = lean_ctor_get_uint8(v_x_381_, sizeof(void*)*21 + 2);
v_timeoutSecs_401_ = lean_ctor_get(v_x_381_, 16);
lean_inc(v_timeoutSecs_401_);
v_maxMemory_402_ = lean_ctor_get(v_x_381_, 17);
lean_inc_ref(v_maxMemory_402_);
v_workerWaitSecs_403_ = lean_ctor_get(v_x_381_, 18);
lean_inc(v_workerWaitSecs_403_);
v_inputLossWaitSecs_404_ = lean_ctor_get(v_x_381_, 19);
lean_inc(v_inputLossWaitSecs_404_);
v_maxRequests_405_ = lean_ctor_get(v_x_381_, 20);
lean_inc(v_maxRequests_405_);
lean_dec_ref(v_x_381_);
v___x_406_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__5));
v___x_407_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__6));
v___x_408_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__7);
v___x_409_ = l_String_quote(v_endpoint_382_);
v___x_410_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_410_, 0, v___x_409_);
v___x_411_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_408_);
lean_ctor_set(v___x_411_, 1, v___x_410_);
v___x_412_ = 0;
v___x_413_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_413_, 0, v___x_411_);
lean_ctor_set_uint8(v___x_413_, sizeof(void*)*1, v___x_412_);
v___x_414_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_414_, 0, v___x_407_);
lean_ctor_set(v___x_414_, 1, v___x_413_);
v___x_415_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__4));
v___x_416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_414_);
lean_ctor_set(v___x_416_, 1, v___x_415_);
v___x_417_ = lean_box(1);
v___x_418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_418_, 0, v___x_416_);
lean_ctor_set(v___x_418_, 1, v___x_417_);
v___x_419_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__9));
v___x_420_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_418_);
lean_ctor_set(v___x_420_, 1, v___x_419_);
v___x_421_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_420_);
lean_ctor_set(v___x_421_, 1, v___x_406_);
v___x_422_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__10);
v___x_423_ = l_String_quote(v_instanceName_383_);
v___x_424_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
v___x_425_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_422_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
v___x_426_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set_uint8(v___x_426_, sizeof(void*)*1, v___x_412_);
v___x_427_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_421_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
v___x_428_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v___x_415_);
v___x_429_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_428_);
lean_ctor_set(v___x_429_, 1, v___x_417_);
v___x_430_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__12));
v___x_431_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_429_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set(v___x_432_, 1, v___x_406_);
v___x_433_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__13);
v___x_434_ = lean_unsigned_to_nat(0u);
v___x_435_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_toolchain_x3f_384_, v___x_434_);
v___x_436_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_433_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
v___x_437_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_437_, 0, v___x_436_);
lean_ctor_set_uint8(v___x_437_, sizeof(void*)*1, v___x_412_);
v___x_438_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_438_, 0, v___x_432_);
lean_ctor_set(v___x_438_, 1, v___x_437_);
v___x_439_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_439_, 0, v___x_438_);
lean_ctor_set(v___x_439_, 1, v___x_415_);
v___x_440_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_440_, 0, v___x_439_);
lean_ctor_set(v___x_440_, 1, v___x_417_);
v___x_441_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__15));
v___x_442_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_442_, 0, v___x_440_);
lean_ctor_set(v___x_442_, 1, v___x_441_);
v___x_443_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_443_, 0, v___x_442_);
lean_ctor_set(v___x_443_, 1, v___x_406_);
v___x_444_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_sysroot_x3f_385_, v___x_434_);
v___x_445_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_445_, 0, v___x_408_);
lean_ctor_set(v___x_445_, 1, v___x_444_);
v___x_446_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_446_, 0, v___x_445_);
lean_ctor_set_uint8(v___x_446_, sizeof(void*)*1, v___x_412_);
v___x_447_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_447_, 0, v___x_443_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
v___x_448_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
lean_ctor_set(v___x_448_, 1, v___x_415_);
v___x_449_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
lean_ctor_set(v___x_449_, 1, v___x_417_);
v___x_450_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__17));
v___x_451_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_449_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set(v___x_452_, 1, v___x_406_);
v___x_453_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__18);
v___x_454_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1___closed__1));
v___x_455_ = l_String_quote(v_cc_386_);
v___x_456_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_456_, 0, v___x_455_);
v___x_457_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_457_, 0, v___x_454_);
lean_ctor_set(v___x_457_, 1, v___x_456_);
v___x_458_ = l_Repr_addAppParen(v___x_457_, v___x_434_);
v___x_459_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_459_, 0, v___x_453_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v___x_460_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_460_, 0, v___x_459_);
lean_ctor_set_uint8(v___x_460_, sizeof(void*)*1, v___x_412_);
v___x_461_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_461_, 0, v___x_452_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
v___x_462_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_462_, 0, v___x_461_);
lean_ctor_set(v___x_462_, 1, v___x_415_);
v___x_463_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_462_);
lean_ctor_set(v___x_463_, 1, v___x_417_);
v___x_464_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__20));
v___x_465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_463_);
lean_ctor_set(v___x_465_, 1, v___x_464_);
v___x_466_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
lean_ctor_set(v___x_466_, 1, v___x_406_);
v___x_467_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__21);
v___x_468_ = l_String_quote(v_path_387_);
v___x_469_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
v___x_470_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_470_, 0, v___x_467_);
lean_ctor_set(v___x_470_, 1, v___x_469_);
v___x_471_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_471_, 0, v___x_470_);
lean_ctor_set_uint8(v___x_471_, sizeof(void*)*1, v___x_412_);
v___x_472_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_472_, 0, v___x_466_);
lean_ctor_set(v___x_472_, 1, v___x_471_);
v___x_473_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_472_);
lean_ctor_set(v___x_473_, 1, v___x_415_);
v___x_474_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
lean_ctor_set(v___x_474_, 1, v___x_417_);
v___x_475_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__23));
v___x_476_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_476_, 0, v___x_474_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
v___x_477_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
lean_ctor_set(v___x_477_, 1, v___x_406_);
v___x_478_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__24);
v___x_479_ = l_String_quote(v_reclientDir_388_);
v___x_480_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_480_, 0, v___x_479_);
v___x_481_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_454_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = l_Repr_addAppParen(v___x_481_, v___x_434_);
v___x_483_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_483_, 0, v___x_478_);
lean_ctor_set(v___x_483_, 1, v___x_482_);
v___x_484_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set_uint8(v___x_484_, sizeof(void*)*1, v___x_412_);
v___x_485_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_477_);
lean_ctor_set(v___x_485_, 1, v___x_484_);
v___x_486_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_486_, 0, v___x_485_);
lean_ctor_set(v___x_486_, 1, v___x_415_);
v___x_487_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_487_, 0, v___x_486_);
lean_ctor_set(v___x_487_, 1, v___x_417_);
v___x_488_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__26));
v___x_489_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_487_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
v___x_490_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
lean_ctor_set(v___x_490_, 1, v___x_406_);
v___x_491_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__27);
v___x_492_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_credentialsHelper_x3f_389_, v___x_434_);
v___x_493_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_491_);
lean_ctor_set(v___x_493_, 1, v___x_492_);
v___x_494_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_494_, 0, v___x_493_);
lean_ctor_set_uint8(v___x_494_, sizeof(void*)*1, v___x_412_);
v___x_495_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_490_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
lean_ctor_set(v___x_496_, 1, v___x_415_);
v___x_497_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
lean_ctor_set(v___x_497_, 1, v___x_417_);
v___x_498_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__29));
v___x_499_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_497_);
lean_ctor_set(v___x_499_, 1, v___x_498_);
v___x_500_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_500_, 0, v___x_499_);
lean_ctor_set(v___x_500_, 1, v___x_406_);
v___x_501_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__30);
v___x_502_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_caCert_x3f_390_, v___x_434_);
v___x_503_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_503_, 0, v___x_501_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
v___x_504_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set_uint8(v___x_504_, sizeof(void*)*1, v___x_412_);
v___x_505_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_500_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
v___x_506_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
lean_ctor_set(v___x_506_, 1, v___x_415_);
v___x_507_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_506_);
lean_ctor_set(v___x_507_, 1, v___x_417_);
v___x_508_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__32));
v___x_509_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_509_, 0, v___x_507_);
lean_ctor_set(v___x_509_, 1, v___x_508_);
v___x_510_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_510_, 0, v___x_509_);
lean_ctor_set(v___x_510_, 1, v___x_406_);
v___x_511_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__33);
v___x_512_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_reclientLogDir_x3f_391_, v___x_434_);
v___x_513_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_513_, 0, v___x_511_);
lean_ctor_set(v___x_513_, 1, v___x_512_);
v___x_514_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_514_, 0, v___x_513_);
lean_ctor_set_uint8(v___x_514_, sizeof(void*)*1, v___x_412_);
v___x_515_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_510_);
lean_ctor_set(v___x_515_, 1, v___x_514_);
v___x_516_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_516_, 0, v___x_515_);
lean_ctor_set(v___x_516_, 1, v___x_415_);
v___x_517_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_517_, 0, v___x_516_);
lean_ctor_set(v___x_517_, 1, v___x_417_);
v___x_518_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__35));
v___x_519_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_517_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
lean_ctor_set(v___x_520_, 1, v___x_406_);
v___x_521_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__36);
v___x_522_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_proxyDir_x3f_392_, v___x_434_);
v___x_523_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_521_);
lean_ctor_set(v___x_523_, 1, v___x_522_);
v___x_524_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_524_, 0, v___x_523_);
lean_ctor_set_uint8(v___x_524_, sizeof(void*)*1, v___x_412_);
v___x_525_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_520_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
lean_ctor_set(v___x_526_, 1, v___x_415_);
v___x_527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
lean_ctor_set(v___x_527_, 1, v___x_417_);
v___x_528_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__38));
v___x_529_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_529_, 0, v___x_527_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_529_);
lean_ctor_set(v___x_530_, 1, v___x_406_);
v___x_531_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_launcher_x3f_393_, v___x_434_);
v___x_532_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_532_, 0, v___x_521_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
v___x_533_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_533_, 0, v___x_532_);
lean_ctor_set_uint8(v___x_533_, sizeof(void*)*1, v___x_412_);
v___x_534_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_534_, 0, v___x_530_);
lean_ctor_set(v___x_534_, 1, v___x_533_);
v___x_535_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v___x_415_);
v___x_536_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
lean_ctor_set(v___x_536_, 1, v___x_417_);
v___x_537_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__40));
v___x_538_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_536_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
lean_ctor_set(v___x_539_, 1, v___x_406_);
v___x_540_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__41);
v___x_541_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__0(v_ignoredLauncher_x3f_394_, v___x_434_);
v___x_542_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_542_, 0, v___x_540_);
lean_ctor_set(v___x_542_, 1, v___x_541_);
v___x_543_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_543_, 0, v___x_542_);
lean_ctor_set_uint8(v___x_543_, sizeof(void*)*1, v___x_412_);
v___x_544_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_544_, 0, v___x_539_);
lean_ctor_set(v___x_544_, 1, v___x_543_);
v___x_545_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set(v___x_545_, 1, v___x_415_);
v___x_546_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_546_, 0, v___x_545_);
lean_ctor_set(v___x_546_, 1, v___x_417_);
v___x_547_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__43));
v___x_548_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_548_, 0, v___x_546_);
lean_ctor_set(v___x_548_, 1, v___x_547_);
v___x_549_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
lean_ctor_set(v___x_549_, 1, v___x_406_);
v___x_550_ = l_String_quote(v_clientLabel_395_);
v___x_551_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_551_, 0, v___x_550_);
v___x_552_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_552_, 0, v___x_478_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
v___x_553_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_553_, 0, v___x_552_);
lean_ctor_set_uint8(v___x_553_, sizeof(void*)*1, v___x_412_);
v___x_554_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_554_, 0, v___x_549_);
lean_ctor_set(v___x_554_, 1, v___x_553_);
v___x_555_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
lean_ctor_set(v___x_555_, 1, v___x_415_);
v___x_556_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_556_, 0, v___x_555_);
lean_ctor_set(v___x_556_, 1, v___x_417_);
v___x_557_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__45));
v___x_558_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_558_, 0, v___x_556_);
lean_ctor_set(v___x_558_, 1, v___x_557_);
v___x_559_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_559_, 0, v___x_558_);
lean_ctor_set(v___x_559_, 1, v___x_406_);
v___x_560_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(v_largeModules_396_);
v___x_561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_422_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_562_, 0, v___x_561_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*1, v___x_412_);
v___x_563_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_563_, 0, v___x_559_);
lean_ctor_set(v___x_563_, 1, v___x_562_);
v___x_564_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_564_, 0, v___x_563_);
lean_ctor_set(v___x_564_, 1, v___x_415_);
v___x_565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_564_);
lean_ctor_set(v___x_565_, 1, v___x_417_);
v___x_566_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__47));
v___x_567_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_567_, 0, v___x_565_);
lean_ctor_set(v___x_567_, 1, v___x_566_);
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
lean_ctor_set(v___x_568_, 1, v___x_406_);
v___x_569_ = l_Lake_instReprRemoteFallback_repr(v_fallback_397_, v___x_434_);
v___x_570_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_408_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
v___x_571_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_571_, 0, v___x_570_);
lean_ctor_set_uint8(v___x_571_, sizeof(void*)*1, v___x_412_);
v___x_572_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_572_, 0, v___x_568_);
lean_ctor_set(v___x_572_, 1, v___x_571_);
v___x_573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_573_, 0, v___x_572_);
lean_ctor_set(v___x_573_, 1, v___x_415_);
v___x_574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
lean_ctor_set(v___x_574_, 1, v___x_417_);
v___x_575_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__49));
v___x_576_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_576_, 0, v___x_574_);
lean_ctor_set(v___x_576_, 1, v___x_575_);
v___x_577_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
lean_ctor_set(v___x_577_, 1, v___x_406_);
v___x_578_ = l_Option_repr___at___00Lake_instReprRemoteExecConfig_repr_spec__1(v_log_x3f_398_, v___x_434_);
v___x_579_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_467_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
v___x_580_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_580_, 0, v___x_579_);
lean_ctor_set_uint8(v___x_580_, sizeof(void*)*1, v___x_412_);
v___x_581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_581_, 0, v___x_577_);
lean_ctor_set(v___x_581_, 1, v___x_580_);
v___x_582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_581_);
lean_ctor_set(v___x_582_, 1, v___x_415_);
v___x_583_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_583_, 0, v___x_582_);
lean_ctor_set(v___x_583_, 1, v___x_417_);
v___x_584_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__51));
v___x_585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_585_, 0, v___x_583_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
v___x_586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v___x_406_);
v___x_587_ = l_Bool_repr___redArg(v_skipCache_399_);
v___x_588_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_521_);
lean_ctor_set(v___x_588_, 1, v___x_587_);
v___x_589_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_589_, 0, v___x_588_);
lean_ctor_set_uint8(v___x_589_, sizeof(void*)*1, v___x_412_);
v___x_590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_586_);
lean_ctor_set(v___x_590_, 1, v___x_589_);
v___x_591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
lean_ctor_set(v___x_591_, 1, v___x_415_);
v___x_592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
lean_ctor_set(v___x_592_, 1, v___x_417_);
v___x_593_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__53));
v___x_594_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_592_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
v___x_595_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_595_, 0, v___x_594_);
lean_ctor_set(v___x_595_, 1, v___x_406_);
v___x_596_ = l_Bool_repr___redArg(v_lazy_400_);
v___x_597_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_597_, 0, v___x_467_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
v___x_598_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_598_, 0, v___x_597_);
lean_ctor_set_uint8(v___x_598_, sizeof(void*)*1, v___x_412_);
v___x_599_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_595_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
v___x_600_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
lean_ctor_set(v___x_600_, 1, v___x_415_);
v___x_601_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
lean_ctor_set(v___x_601_, 1, v___x_417_);
v___x_602_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__55));
v___x_603_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_601_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
v___x_604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
lean_ctor_set(v___x_604_, 1, v___x_406_);
v___x_605_ = l_Nat_reprFast(v_timeoutSecs_401_);
v___x_606_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
v___x_607_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_478_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_608_, 0, v___x_607_);
lean_ctor_set_uint8(v___x_608_, sizeof(void*)*1, v___x_412_);
v___x_609_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_609_, 0, v___x_604_);
lean_ctor_set(v___x_609_, 1, v___x_608_);
v___x_610_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
lean_ctor_set(v___x_610_, 1, v___x_415_);
v___x_611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_611_, 0, v___x_610_);
lean_ctor_set(v___x_611_, 1, v___x_417_);
v___x_612_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__57));
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_611_);
lean_ctor_set(v___x_613_, 1, v___x_612_);
v___x_614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
lean_ctor_set(v___x_614_, 1, v___x_406_);
v___x_615_ = l_String_quote(v_maxMemory_402_);
v___x_616_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
v___x_617_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_521_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_618_, 0, v___x_617_);
lean_ctor_set_uint8(v___x_618_, sizeof(void*)*1, v___x_412_);
v___x_619_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_614_);
lean_ctor_set(v___x_619_, 1, v___x_618_);
v___x_620_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_619_);
lean_ctor_set(v___x_620_, 1, v___x_415_);
v___x_621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_620_);
lean_ctor_set(v___x_621_, 1, v___x_417_);
v___x_622_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__59));
v___x_623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_621_);
lean_ctor_set(v___x_623_, 1, v___x_622_);
v___x_624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
lean_ctor_set(v___x_624_, 1, v___x_406_);
v___x_625_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__60);
v___x_626_ = l_Nat_reprFast(v_workerWaitSecs_403_);
v___x_627_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
v___x_628_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_625_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
v___x_629_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_629_, 0, v___x_628_);
lean_ctor_set_uint8(v___x_629_, sizeof(void*)*1, v___x_412_);
v___x_630_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_624_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
v___x_631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v___x_415_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v___x_417_);
v___x_633_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__62));
v___x_634_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_632_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
v___x_635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v___x_406_);
v___x_636_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__63);
v___x_637_ = l_Nat_reprFast(v_inputLossWaitSecs_404_);
v___x_638_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
v___x_639_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_636_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
v___x_640_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set_uint8(v___x_640_, sizeof(void*)*1, v___x_412_);
v___x_641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_635_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_641_);
lean_ctor_set(v___x_642_, 1, v___x_415_);
v___x_643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_417_);
v___x_644_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__65));
v___x_645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_643_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
v___x_646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v___x_406_);
v___x_647_ = l_Nat_reprFast(v_maxRequests_405_);
v___x_648_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
v___x_649_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_478_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
v___x_650_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_650_, 0, v___x_649_);
lean_ctor_set_uint8(v___x_650_, sizeof(void*)*1, v___x_412_);
v___x_651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_651_, 0, v___x_646_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
v___x_652_ = lean_obj_once(&l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68, &l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68_once, _init_l_Lake_instReprRemoteExecConfig_repr___redArg___closed__68);
v___x_653_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__69));
v___x_654_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_654_, 0, v___x_653_);
lean_ctor_set(v___x_654_, 1, v___x_651_);
v___x_655_ = ((lean_object*)(l_Lake_instReprRemoteExecConfig_repr___redArg___closed__70));
v___x_656_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_654_);
lean_ctor_set(v___x_656_, 1, v___x_655_);
v___x_657_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_657_, 0, v___x_652_);
lean_ctor_set(v___x_657_, 1, v___x_656_);
v___x_658_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_658_, 0, v___x_657_);
lean_ctor_set_uint8(v___x_658_, sizeof(void*)*1, v___x_412_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr(lean_object* v_x_659_, lean_object* v_prec_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Lake_instReprRemoteExecConfig_repr___redArg(v_x_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteExecConfig_repr___boxed(lean_object* v_x_662_, lean_object* v_prec_663_){
_start:
{
lean_object* v_res_664_; 
v_res_664_ = l_Lake_instReprRemoteExecConfig_repr(v_x_662_, v_prec_663_);
lean_dec(v_prec_663_);
return v_res_664_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2(lean_object* v_a_665_, lean_object* v_n_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg(v_a_665_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___boxed(lean_object* v_a_668_, lean_object* v_n_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2(v_a_668_, v_n_669_);
lean_dec(v_n_669_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(lean_object* v_s_673_, lean_object* v_pos_674_){
_start:
{
lean_object* v_str_675_; lean_object* v_startInclusive_676_; lean_object* v_endExclusive_677_; lean_object* v___x_678_; lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v_decide_689_; 
v_str_675_ = lean_ctor_get(v_s_673_, 0);
v_startInclusive_676_ = lean_ctor_get(v_s_673_, 1);
v_endExclusive_677_ = lean_ctor_get(v_s_673_, 2);
v___x_678_ = lean_nat_add(v_startInclusive_676_, v_pos_674_);
v___x_687_ = lean_unsigned_to_nat(0u);
v___x_688_ = lean_nat_sub(v_endExclusive_677_, v___x_678_);
v_decide_689_ = lean_nat_dec_eq(v___x_687_, v___x_688_);
lean_dec(v___x_688_);
if (v_decide_689_ == 0)
{
uint32_t v___x_690_; uint32_t v___x_696_; uint8_t v___x_697_; 
v___x_690_ = lean_string_utf8_get_fast(v_str_675_, v___x_678_);
v___x_696_ = 48;
v___x_697_ = lean_uint32_dec_le(v___x_696_, v___x_690_);
if (v___x_697_ == 0)
{
goto v___jp_691_;
}
else
{
uint32_t v___x_698_; uint8_t v___x_699_; 
v___x_698_ = 57;
v___x_699_ = lean_uint32_dec_le(v___x_690_, v___x_698_);
if (v___x_699_ == 0)
{
goto v___jp_691_;
}
else
{
goto v___jp_679_;
}
}
v___jp_691_:
{
uint32_t v___x_692_; uint8_t v___x_693_; 
v___x_692_ = 97;
v___x_693_ = lean_uint32_dec_le(v___x_692_, v___x_690_);
if (v___x_693_ == 0)
{
lean_dec(v___x_678_);
return v_pos_674_;
}
else
{
uint32_t v___x_694_; uint8_t v___x_695_; 
v___x_694_ = 102;
v___x_695_ = lean_uint32_dec_le(v___x_690_, v___x_694_);
if (v___x_695_ == 0)
{
lean_dec(v___x_678_);
return v_pos_674_;
}
else
{
goto v___jp_679_;
}
}
}
}
else
{
lean_dec(v___x_678_);
return v_pos_674_;
}
v___jp_679_:
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_680_ = lean_string_utf8_next_fast(v_str_675_, v___x_678_);
v___x_681_ = lean_nat_sub(v___x_680_, v___x_678_);
lean_dec(v___x_678_);
v___x_682_ = lean_nat_add(v_pos_674_, v___x_681_);
lean_dec(v___x_681_);
v___x_683_ = lean_unsigned_to_nat(1u);
v___x_684_ = lean_nat_add(v_pos_674_, v___x_683_);
v___x_685_ = lean_nat_dec_le(v___x_684_, v___x_682_);
lean_dec(v___x_684_);
if (v___x_685_ == 0)
{
lean_dec(v___x_682_);
return v_pos_674_;
}
else
{
lean_dec(v_pos_674_);
v_pos_674_ = v___x_682_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0___boxed(lean_object* v_s_700_, lean_object* v_pos_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(v_s_700_, v_pos_701_);
lean_dec_ref(v_s_700_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExecConfig_imageDigest_x3f(lean_object* v_cfg_704_){
_start:
{
lean_object* v_toolchain_x3f_705_; 
v_toolchain_x3f_705_ = lean_ctor_get(v_cfg_704_, 2);
lean_inc(v_toolchain_x3f_705_);
lean_dec_ref(v_cfg_704_);
if (lean_obj_tag(v_toolchain_x3f_705_) == 0)
{
return v_toolchain_x3f_705_;
}
else
{
lean_object* v_val_706_; lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_734_; 
v_val_706_ = lean_ctor_get(v_toolchain_x3f_705_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v_toolchain_x3f_705_);
if (v_isSharedCheck_734_ == 0)
{
v___x_708_ = v_toolchain_x3f_705_;
v_isShared_709_ = v_isSharedCheck_734_;
goto v_resetjp_707_;
}
else
{
lean_inc(v_val_706_);
lean_dec(v_toolchain_x3f_705_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_734_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_710_ = lean_unsigned_to_nat(7u);
v___x_711_ = lean_string_utf8_byte_size(v_val_706_);
v___x_712_ = lean_nat_dec_le(v___x_710_, v___x_711_);
if (v___x_712_ == 0)
{
lean_object* v___x_713_; 
lean_del_object(v___x_708_);
lean_dec(v_val_706_);
v___x_713_ = lean_box(0);
return v___x_713_;
}
else
{
lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_714_ = lean_unsigned_to_nat(0u);
v___x_715_ = ((lean_object*)(l_Lake_RemoteExecConfig_imageDigest_x3f___closed__0));
v___x_716_ = lean_string_memcmp(v_val_706_, v___x_715_, v___x_714_, v___x_714_, v___x_710_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; 
lean_del_object(v___x_708_);
lean_dec(v_val_706_);
v___x_717_ = lean_box(0);
return v___x_717_;
}
else
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; uint8_t v___x_724_; 
lean_inc(v_val_706_);
v___x_718_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_718_, 0, v_val_706_);
lean_ctor_set(v___x_718_, 1, v___x_714_);
lean_ctor_set(v___x_718_, 2, v___x_711_);
v___x_719_ = l_String_Slice_Pos_nextn(v___x_718_, v___x_714_, v___x_710_);
lean_dec_ref_known(v___x_718_, 3);
v___x_720_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_720_, 0, v_val_706_);
lean_ctor_set(v___x_720_, 1, v___x_719_);
lean_ctor_set(v___x_720_, 2, v___x_711_);
v___x_721_ = l_String_Slice_toString(v___x_720_);
lean_dec_ref_known(v___x_720_, 3);
v___x_722_ = lean_string_length(v___x_721_);
v___x_723_ = lean_unsigned_to_nat(64u);
v___x_724_ = lean_nat_dec_eq(v___x_722_, v___x_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; 
lean_dec_ref(v___x_721_);
lean_del_object(v___x_708_);
v___x_725_ = lean_box(0);
return v___x_725_;
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; uint8_t v_decide_729_; 
v___x_726_ = lean_string_utf8_byte_size(v___x_721_);
lean_inc_ref(v___x_721_);
v___x_727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_727_, 0, v___x_721_);
lean_ctor_set(v___x_727_, 1, v___x_714_);
lean_ctor_set(v___x_727_, 2, v___x_726_);
v___x_728_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExecConfig_imageDigest_x3f_spec__0(v___x_727_, v___x_714_);
lean_dec_ref_known(v___x_727_, 3);
v_decide_729_ = lean_nat_dec_eq(v___x_728_, v___x_726_);
lean_dec(v___x_728_);
if (v_decide_729_ == 0)
{
lean_object* v___x_730_; 
lean_dec_ref(v___x_721_);
lean_del_object(v___x_708_);
v___x_730_ = lean_box(0);
return v___x_730_;
}
else
{
lean_object* v___x_732_; 
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 0, v___x_721_);
v___x_732_ = v___x_708_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_721_);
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
}
}
}
}
}
static lean_object* _init_l_Lake_instInhabitedEnv_default___closed__2(void){
_start:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_738_ = lean_box(0);
v___x_739_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__1));
v___x_740_ = lean_unsigned_to_nat(15u);
v___x_741_ = lean_unsigned_to_nat(600u);
v___x_742_ = 1;
v___x_743_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_744_ = 0;
v___x_745_ = lean_box(1);
v___x_746_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_747_ = lean_box(0);
v___x_748_ = l_Lake_instInhabitedLeanInstall_default;
v___x_749_ = l_Lake_instInhabitedLakeInstall_default;
v___x_750_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v___x_750_, 0, v___x_749_);
lean_ctor_set(v___x_750_, 1, v___x_748_);
lean_ctor_set(v___x_750_, 2, v___x_747_);
lean_ctor_set(v___x_750_, 3, v___x_746_);
lean_ctor_set(v___x_750_, 4, v___x_746_);
lean_ctor_set(v___x_750_, 5, v___x_745_);
lean_ctor_set(v___x_750_, 6, v___x_747_);
lean_ctor_set(v___x_750_, 7, v___x_747_);
lean_ctor_set(v___x_750_, 8, v___x_743_);
lean_ctor_set(v___x_750_, 9, v___x_747_);
lean_ctor_set(v___x_750_, 10, v___x_747_);
lean_ctor_set(v___x_750_, 11, v___x_747_);
lean_ctor_set(v___x_750_, 12, v___x_747_);
lean_ctor_set(v___x_750_, 13, v___x_747_);
lean_ctor_set(v___x_750_, 14, v___x_747_);
lean_ctor_set(v___x_750_, 15, v___x_747_);
lean_ctor_set(v___x_750_, 16, v___x_747_);
lean_ctor_set(v___x_750_, 17, v___x_747_);
lean_ctor_set(v___x_750_, 18, v___x_747_);
lean_ctor_set(v___x_750_, 19, v___x_747_);
lean_ctor_set(v___x_750_, 20, v___x_747_);
lean_ctor_set(v___x_750_, 21, v___x_741_);
lean_ctor_set(v___x_750_, 22, v___x_740_);
lean_ctor_set(v___x_750_, 23, v___x_747_);
lean_ctor_set(v___x_750_, 24, v___x_739_);
lean_ctor_set(v___x_750_, 25, v___x_738_);
lean_ctor_set(v___x_750_, 26, v___x_738_);
lean_ctor_set(v___x_750_, 27, v___x_738_);
lean_ctor_set(v___x_750_, 28, v___x_738_);
lean_ctor_set(v___x_750_, 29, v___x_746_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 1, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 2, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 3, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 4, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 5, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 6, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 7, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 8, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 9, v___x_744_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*30 + 10, v___x_742_);
return v___x_750_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv_default(void){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = lean_obj_once(&l_Lake_instInhabitedEnv_default___closed__2, &l_Lake_instInhabitedEnv_default___closed__2_once, _init_l_Lake_instInhabitedEnv_default___closed__2);
return v___x_751_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv(void){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = l_Lake_instInhabitedEnv_default;
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f(){
_start:
{
uint8_t v___x_757_; 
v___x_757_ = l_System_Platform_isWindows;
if (v___x_757_ == 0)
{
lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_758_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__0));
v___x_759_ = lean_io_getenv(v___x_758_);
if (lean_obj_tag(v___x_759_) == 1)
{
lean_object* v_val_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_767_; 
v_val_760_ = lean_ctor_get(v___x_759_, 0);
v_isSharedCheck_767_ = !lean_is_exclusive(v___x_759_);
if (v_isSharedCheck_767_ == 0)
{
v___x_762_ = v___x_759_;
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_val_760_);
lean_dec(v___x_759_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
lean_object* v___x_765_; 
if (v_isShared_763_ == 0)
{
v___x_765_ = v___x_762_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_val_760_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
else
{
lean_object* v___x_768_; 
lean_dec(v___x_759_);
v___x_768_ = lean_box(0);
return v___x_768_;
}
}
else
{
lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_769_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__1));
v___x_770_ = lean_io_getenv(v___x_769_);
if (lean_obj_tag(v___x_770_) == 1)
{
lean_object* v_val_771_; lean_object* v___x_772_; lean_object* v___x_773_; 
v_val_771_ = lean_ctor_get(v___x_770_, 0);
lean_inc(v_val_771_);
lean_dec_ref_known(v___x_770_, 1);
v___x_772_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__2));
v___x_773_ = lean_io_getenv(v___x_772_);
if (lean_obj_tag(v___x_773_) == 1)
{
lean_object* v_val_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_782_; 
v_val_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_782_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_782_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_val_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_778_; lean_object* v___x_780_; 
v___x_778_ = lean_string_append(v_val_771_, v_val_774_);
lean_dec(v_val_774_);
if (v_isShared_777_ == 0)
{
lean_ctor_set(v___x_776_, 0, v___x_778_);
v___x_780_ = v___x_776_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_778_);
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
lean_object* v___x_783_; 
lean_dec(v___x_773_);
lean_dec(v_val_771_);
v___x_783_ = lean_box(0);
return v___x_783_;
}
}
else
{
lean_object* v___x_784_; 
lean_dec(v___x_770_);
v___x_784_ = lean_box(0);
return v___x_784_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f___boxed(lean_object* v_a_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Lake_getUserHome_x3f();
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(lean_object* v_userHome_x3f_789_){
_start:
{
lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_791_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_792_ = lean_io_getenv(v___x_791_);
if (lean_obj_tag(v___x_792_) == 1)
{
lean_object* v_val_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_800_; 
lean_dec(v_userHome_x3f_789_);
v_val_793_ = lean_ctor_get(v___x_792_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_792_);
if (v_isSharedCheck_800_ == 0)
{
v___x_795_ = v___x_792_;
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_val_793_);
lean_dec(v___x_792_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_798_; 
if (v_isShared_796_ == 0)
{
v___x_798_ = v___x_795_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_val_793_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
else
{
lean_dec(v___x_792_);
if (lean_obj_tag(v_userHome_x3f_789_) == 1)
{
lean_object* v_val_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_810_; 
v_val_801_ = lean_ctor_get(v_userHome_x3f_789_, 0);
v_isSharedCheck_810_ = !lean_is_exclusive(v_userHome_x3f_789_);
if (v_isSharedCheck_810_ == 0)
{
v___x_803_ = v_userHome_x3f_789_;
v_isShared_804_ = v_isSharedCheck_810_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_val_801_);
lean_dec(v_userHome_x3f_789_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_810_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_808_; 
v___x_805_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_806_ = l_System_FilePath_join(v_val_801_, v___x_805_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 0, v___x_806_);
v___x_808_ = v___x_803_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v___x_806_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
}
else
{
lean_object* v___x_811_; 
lean_dec(v_userHome_x3f_789_);
v___x_811_ = lean_box(0);
return v___x_811_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___boxed(lean_object* v_userHome_x3f_812_, lean_object* v_a_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_812_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f(){
_start:
{
lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_816_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_817_ = lean_io_getenv(v___x_816_);
if (lean_obj_tag(v___x_817_) == 1)
{
lean_object* v_val_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_825_; 
v_val_818_ = lean_ctor_get(v___x_817_, 0);
v_isSharedCheck_825_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_825_ == 0)
{
v___x_820_ = v___x_817_;
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_val_818_);
lean_dec(v___x_817_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_823_; 
if (v_isShared_821_ == 0)
{
v___x_823_ = v___x_820_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v_val_818_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
}
else
{
lean_object* v___x_826_; 
lean_dec(v___x_817_);
v___x_826_ = l_Lake_getUserHome_x3f();
if (lean_obj_tag(v___x_826_) == 1)
{
lean_object* v_val_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_836_; 
v_val_827_ = lean_ctor_get(v___x_826_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_826_);
if (v_isSharedCheck_836_ == 0)
{
v___x_829_ = v___x_826_;
v_isShared_830_ = v_isSharedCheck_836_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_val_827_);
lean_dec(v___x_826_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_836_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_831_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_832_ = l_System_FilePath_join(v_val_827_, v___x_831_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 0, v___x_832_);
v___x_834_ = v___x_829_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_832_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
else
{
lean_object* v___x_837_; 
lean_dec(v___x_826_);
v___x_837_ = lean_box(0);
return v___x_837_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f___boxed(lean_object* v_a_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_Lake_getSystemCacheHome_x3f();
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(lean_object* v_elan_842_, lean_object* v_toolchain_843_){
_start:
{
lean_object* v_toolchainsDir_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v_toolchainsDir_844_ = lean_ctor_get(v_elan_842_, 3);
lean_inc_ref(v_toolchainsDir_844_);
lean_dec_ref(v_elan_842_);
v___x_845_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_846_ = lean_unsigned_to_nat(0u);
v___x_847_ = l___private_Lake_Config_InstallPath_0__Lake_toolchain2Dir_go(v_toolchain_843_, v___x_845_, v___x_846_);
v___x_848_ = l_System_FilePath_join(v_toolchainsDir_844_, v___x_847_);
v___x_849_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_850_ = l_System_FilePath_join(v___x_848_, v___x_849_);
v___x_851_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1));
v___x_852_ = l_System_FilePath_join(v___x_850_, v___x_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___boxed(lean_object* v_elan_853_, lean_object* v_toolchain_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_853_, v_toolchain_854_);
lean_dec_ref(v_toolchain_854_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(lean_object* v_elan_856_, lean_object* v_toolchain_857_){
_start:
{
lean_object* v___x_858_; lean_object* v___x_859_; uint8_t v___x_860_; 
v___x_858_ = lean_string_utf8_byte_size(v_toolchain_857_);
v___x_859_ = lean_unsigned_to_nat(0u);
v___x_860_ = lean_nat_dec_eq(v___x_858_, v___x_859_);
if (v___x_860_ == 0)
{
lean_object* v___x_861_; lean_object* v___x_862_; 
v___x_861_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_856_, v_toolchain_857_);
v___x_862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_862_, 0, v___x_861_);
return v___x_862_;
}
else
{
lean_object* v___x_863_; 
lean_dec_ref(v_elan_856_);
v___x_863_ = lean_box(0);
return v___x_863_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f___boxed(lean_object* v_elan_864_, lean_object* v_toolchain_865_){
_start:
{
lean_object* v_res_866_; 
v_res_866_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(v_elan_864_, v_toolchain_865_);
lean_dec_ref(v_toolchain_865_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(lean_object* v_s_871_, lean_object* v_replacement_872_, lean_object* v_a_873_, lean_object* v_b_874_){
_start:
{
lean_object* v_it_876_; lean_object* v_startPos_877_; lean_object* v_endPos_878_; lean_object* v_it_887_; 
switch(lean_obj_tag(v_a_873_))
{
case 0:
{
lean_object* v_pos_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_905_; 
v_pos_893_ = lean_ctor_get(v_a_873_, 0);
v_isSharedCheck_905_ = !lean_is_exclusive(v_a_873_);
if (v_isSharedCheck_905_ == 0)
{
v___x_895_ = v_a_873_;
v_isShared_896_ = v_isSharedCheck_905_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_pos_893_);
lean_dec(v_a_873_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_905_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v_startInclusive_897_; lean_object* v_endExclusive_898_; lean_object* v___x_899_; uint8_t v_decide_900_; 
v_startInclusive_897_ = lean_ctor_get(v_s_871_, 1);
v_endExclusive_898_ = lean_ctor_get(v_s_871_, 2);
v___x_899_ = lean_nat_sub(v_endExclusive_898_, v_startInclusive_897_);
v_decide_900_ = lean_nat_dec_eq(v_pos_893_, v___x_899_);
lean_dec(v___x_899_);
if (v_decide_900_ == 0)
{
lean_object* v___x_902_; 
if (v_isShared_896_ == 0)
{
lean_ctor_set_tag(v___x_895_, 1);
v___x_902_ = v___x_895_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_pos_893_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
v_it_887_ = v___x_902_;
goto v___jp_886_;
}
}
else
{
lean_object* v___x_904_; 
lean_del_object(v___x_895_);
lean_dec(v_pos_893_);
v___x_904_ = lean_box(3);
v_it_887_ = v___x_904_;
goto v___jp_886_;
}
}
}
case 1:
{
lean_object* v_pos_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_918_; 
v_pos_906_ = lean_ctor_get(v_a_873_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v_a_873_);
if (v_isSharedCheck_918_ == 0)
{
v___x_908_ = v_a_873_;
v_isShared_909_ = v_isSharedCheck_918_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_pos_906_);
lean_dec(v_a_873_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_918_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v_str_910_; lean_object* v_startInclusive_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_916_; 
v_str_910_ = lean_ctor_get(v_s_871_, 0);
v_startInclusive_911_ = lean_ctor_get(v_s_871_, 1);
v___x_912_ = lean_nat_add(v_startInclusive_911_, v_pos_906_);
v___x_913_ = lean_string_utf8_next_fast(v_str_910_, v___x_912_);
lean_dec(v___x_912_);
v___x_914_ = lean_nat_sub(v___x_913_, v_startInclusive_911_);
lean_inc(v___x_914_);
if (v_isShared_909_ == 0)
{
lean_ctor_set_tag(v___x_908_, 0);
lean_ctor_set(v___x_908_, 0, v___x_914_);
v___x_916_ = v___x_908_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v___x_914_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
v_it_876_ = v___x_916_;
v_startPos_877_ = v_pos_906_;
v_endPos_878_ = v___x_914_;
goto v___jp_875_;
}
}
}
case 2:
{
lean_object* v_needle_919_; lean_object* v_table_920_; lean_object* v_stackPos_921_; lean_object* v_needlePos_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_983_; 
v_needle_919_ = lean_ctor_get(v_a_873_, 0);
v_table_920_ = lean_ctor_get(v_a_873_, 1);
v_stackPos_921_ = lean_ctor_get(v_a_873_, 2);
v_needlePos_922_ = lean_ctor_get(v_a_873_, 3);
v_isSharedCheck_983_ = !lean_is_exclusive(v_a_873_);
if (v_isSharedCheck_983_ == 0)
{
v___x_924_ = v_a_873_;
v_isShared_925_ = v_isSharedCheck_983_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_needlePos_922_);
lean_inc(v_stackPos_921_);
lean_inc(v_table_920_);
lean_inc(v_needle_919_);
lean_dec(v_a_873_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_983_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v_str_926_; lean_object* v_startInclusive_927_; lean_object* v_endExclusive_928_; lean_object* v_str_929_; lean_object* v_startInclusive_930_; lean_object* v_endExclusive_931_; lean_object* v_basePos_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; uint8_t v___x_936_; 
v_str_926_ = lean_ctor_get(v_needle_919_, 0);
v_startInclusive_927_ = lean_ctor_get(v_needle_919_, 1);
v_endExclusive_928_ = lean_ctor_get(v_needle_919_, 2);
v_str_929_ = lean_ctor_get(v_s_871_, 0);
v_startInclusive_930_ = lean_ctor_get(v_s_871_, 1);
v_endExclusive_931_ = lean_ctor_get(v_s_871_, 2);
v_basePos_932_ = lean_nat_sub(v_stackPos_921_, v_needlePos_922_);
v___x_933_ = lean_nat_sub(v_endExclusive_928_, v_startInclusive_927_);
v___x_934_ = lean_nat_add(v_basePos_932_, v___x_933_);
v___x_935_ = lean_nat_sub(v_endExclusive_931_, v_startInclusive_930_);
v___x_936_ = lean_nat_dec_le(v___x_934_, v___x_935_);
lean_dec(v___x_934_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; lean_object* v___x_938_; uint8_t v___x_939_; 
lean_dec(v___x_933_);
lean_del_object(v___x_924_);
lean_dec(v_needlePos_922_);
lean_dec(v_stackPos_921_);
lean_dec_ref(v_table_920_);
lean_dec_ref(v_needle_919_);
v___x_937_ = lean_unsigned_to_nat(1u);
v___x_938_ = lean_nat_add(v_basePos_932_, v___x_937_);
v___x_939_ = lean_nat_dec_le(v___x_938_, v___x_935_);
lean_dec(v___x_938_);
if (v___x_939_ == 0)
{
lean_dec(v___x_935_);
lean_dec(v_basePos_932_);
lean_dec_ref(v_s_871_);
return v_b_874_;
}
else
{
lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_940_ = l_String_Slice_pos_x21(v_s_871_, v_basePos_932_);
lean_dec(v_basePos_932_);
v___x_941_ = lean_box(3);
v_it_876_ = v___x_941_;
v_startPos_877_ = v___x_940_;
v_endPos_878_ = v___x_935_;
goto v___jp_875_;
}
}
else
{
lean_object* v___x_942_; uint8_t v_stackByte_943_; lean_object* v___x_944_; uint8_t v_patByte_945_; uint8_t v___x_946_; 
lean_dec(v___x_935_);
v___x_942_ = lean_nat_add(v_startInclusive_930_, v_stackPos_921_);
v_stackByte_943_ = lean_string_get_byte_fast(v_str_929_, v___x_942_);
v___x_944_ = lean_nat_add(v_startInclusive_927_, v_needlePos_922_);
v_patByte_945_ = lean_string_get_byte_fast(v_str_926_, v___x_944_);
v___x_946_ = lean_uint8_dec_eq(v_stackByte_943_, v_patByte_945_);
if (v___x_946_ == 0)
{
lean_object* v___x_947_; uint8_t v_decide_948_; 
lean_dec(v___x_933_);
v___x_947_ = lean_unsigned_to_nat(0u);
v_decide_948_ = lean_nat_dec_eq(v_needlePos_922_, v___x_947_);
if (v_decide_948_ == 0)
{
lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v_newNeedlePos_951_; uint8_t v___x_952_; 
v___x_949_ = lean_unsigned_to_nat(1u);
v___x_950_ = lean_nat_sub(v_needlePos_922_, v___x_949_);
lean_dec(v_needlePos_922_);
v_newNeedlePos_951_ = lean_array_fget_borrowed(v_table_920_, v___x_950_);
lean_dec(v___x_950_);
v___x_952_ = lean_nat_dec_eq(v_newNeedlePos_951_, v___x_947_);
if (v___x_952_ == 0)
{
lean_object* v_oldBasePos_953_; lean_object* v___x_954_; lean_object* v_newBasePos_955_; lean_object* v___x_957_; 
lean_inc(v_newNeedlePos_951_);
v_oldBasePos_953_ = l_String_Slice_pos_x21(v_s_871_, v_basePos_932_);
lean_dec(v_basePos_932_);
v___x_954_ = lean_nat_sub(v_stackPos_921_, v_newNeedlePos_951_);
v_newBasePos_955_ = l_String_Slice_pos_x21(v_s_871_, v___x_954_);
lean_dec(v___x_954_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 3, v_newNeedlePos_951_);
v___x_957_ = v___x_924_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_needle_919_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v_table_920_);
lean_ctor_set(v_reuseFailAlloc_958_, 2, v_stackPos_921_);
lean_ctor_set(v_reuseFailAlloc_958_, 3, v_newNeedlePos_951_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
v_it_876_ = v___x_957_;
v_startPos_877_ = v_oldBasePos_953_;
v_endPos_878_ = v_newBasePos_955_;
goto v___jp_875_;
}
}
else
{
lean_object* v_basePos_959_; lean_object* v_nextStackPos_960_; lean_object* v___x_962_; 
v_basePos_959_ = l_String_Slice_pos_x21(v_s_871_, v_basePos_932_);
lean_dec(v_basePos_932_);
v_nextStackPos_960_ = l_String_Slice_posGE___redArg(v_s_871_, v_stackPos_921_);
lean_inc(v_nextStackPos_960_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 3, v___x_947_);
lean_ctor_set(v___x_924_, 2, v_nextStackPos_960_);
v___x_962_ = v___x_924_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_needle_919_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v_table_920_);
lean_ctor_set(v_reuseFailAlloc_963_, 2, v_nextStackPos_960_);
lean_ctor_set(v_reuseFailAlloc_963_, 3, v___x_947_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
v_it_876_ = v___x_962_;
v_startPos_877_ = v_basePos_959_;
v_endPos_878_ = v_nextStackPos_960_;
goto v___jp_875_;
}
}
}
else
{
lean_object* v_basePos_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v_nextStackPos_967_; lean_object* v___x_969_; 
lean_dec(v_basePos_932_);
lean_dec(v_needlePos_922_);
v_basePos_964_ = l_String_Slice_pos_x21(v_s_871_, v_stackPos_921_);
v___x_965_ = lean_unsigned_to_nat(1u);
v___x_966_ = lean_nat_add(v_stackPos_921_, v___x_965_);
lean_dec(v_stackPos_921_);
v_nextStackPos_967_ = l_String_Slice_posGE___redArg(v_s_871_, v___x_966_);
lean_inc(v_nextStackPos_967_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 3, v___x_947_);
lean_ctor_set(v___x_924_, 2, v_nextStackPos_967_);
v___x_969_ = v___x_924_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_needle_919_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_table_920_);
lean_ctor_set(v_reuseFailAlloc_970_, 2, v_nextStackPos_967_);
lean_ctor_set(v_reuseFailAlloc_970_, 3, v___x_947_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
v_it_876_ = v___x_969_;
v_startPos_877_ = v_basePos_964_;
v_endPos_878_ = v_nextStackPos_967_;
goto v___jp_875_;
}
}
}
else
{
lean_object* v___x_971_; lean_object* v_nextStackPos_972_; lean_object* v_nextNeedlePos_973_; uint8_t v_decide_974_; 
lean_dec(v_basePos_932_);
v___x_971_ = lean_unsigned_to_nat(1u);
v_nextStackPos_972_ = lean_nat_add(v_stackPos_921_, v___x_971_);
lean_dec(v_stackPos_921_);
v_nextNeedlePos_973_ = lean_nat_add(v_needlePos_922_, v___x_971_);
lean_dec(v_needlePos_922_);
v_decide_974_ = lean_nat_dec_eq(v_nextNeedlePos_973_, v___x_933_);
lean_dec(v___x_933_);
if (v_decide_974_ == 0)
{
lean_object* v___x_976_; 
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 3, v_nextNeedlePos_973_);
lean_ctor_set(v___x_924_, 2, v_nextStackPos_972_);
v___x_976_ = v___x_924_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v_needle_919_);
lean_ctor_set(v_reuseFailAlloc_978_, 1, v_table_920_);
lean_ctor_set(v_reuseFailAlloc_978_, 2, v_nextStackPos_972_);
lean_ctor_set(v_reuseFailAlloc_978_, 3, v_nextNeedlePos_973_);
v___x_976_ = v_reuseFailAlloc_978_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
v_a_873_ = v___x_976_;
goto _start;
}
}
else
{
lean_object* v___x_979_; lean_object* v___x_981_; 
lean_dec(v_nextNeedlePos_973_);
v___x_979_ = lean_unsigned_to_nat(0u);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 3, v___x_979_);
lean_ctor_set(v___x_924_, 2, v_nextStackPos_972_);
v___x_981_ = v___x_924_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v_needle_919_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v_table_920_);
lean_ctor_set(v_reuseFailAlloc_982_, 2, v_nextStackPos_972_);
lean_ctor_set(v_reuseFailAlloc_982_, 3, v___x_979_);
v___x_981_ = v_reuseFailAlloc_982_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
v_it_887_ = v___x_981_;
goto v___jp_886_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_871_);
return v_b_874_;
}
}
v___jp_875_:
{
lean_object* v___x_879_; lean_object* v_str_880_; lean_object* v_startInclusive_881_; lean_object* v_endExclusive_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
lean_inc_ref(v_s_871_);
v___x_879_ = l_String_Slice_slice_x21(v_s_871_, v_startPos_877_, v_endPos_878_);
lean_dec(v_endPos_878_);
lean_dec(v_startPos_877_);
v_str_880_ = lean_ctor_get(v___x_879_, 0);
lean_inc_ref(v_str_880_);
v_startInclusive_881_ = lean_ctor_get(v___x_879_, 1);
lean_inc(v_startInclusive_881_);
v_endExclusive_882_ = lean_ctor_get(v___x_879_, 2);
lean_inc(v_endExclusive_882_);
lean_dec_ref(v___x_879_);
v___x_883_ = lean_string_utf8_extract_fast(v_str_880_, v_startInclusive_881_, v_endExclusive_882_);
lean_dec(v_endExclusive_882_);
lean_dec(v_startInclusive_881_);
lean_dec_ref(v_str_880_);
v___x_884_ = lean_string_append(v_b_874_, v___x_883_);
lean_dec_ref(v___x_883_);
v_a_873_ = v_it_876_;
v_b_874_ = v___x_884_;
goto _start;
}
v___jp_886_:
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_888_ = lean_unsigned_to_nat(0u);
v___x_889_ = lean_string_utf8_byte_size(v_replacement_872_);
v___x_890_ = lean_string_utf8_extract_fast(v_replacement_872_, v___x_888_, v___x_889_);
v___x_891_ = lean_string_append(v_b_874_, v___x_890_);
lean_dec_ref(v___x_890_);
v_a_873_ = v_it_887_;
v_b_874_ = v___x_891_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg___boxed(lean_object* v_s_984_, lean_object* v_replacement_985_, lean_object* v_a_986_, lean_object* v_b_987_){
_start:
{
lean_object* v_res_988_; 
v_res_988_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_984_, v_replacement_985_, v_a_986_, v_b_987_);
lean_dec_ref(v_replacement_985_);
return v_res_988_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1));
v___x_995_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_994_);
return v___x_995_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_996_ = lean_unsigned_to_nat(0u);
v___x_997_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__2);
v___x_998_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__1));
v___x_999_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
lean_ctor_set(v___x_999_, 1, v___x_997_);
lean_ctor_set(v___x_999_, 2, v___x_996_);
lean_ctor_set(v___x_999_, 3, v___x_996_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(lean_object* v_s_1000_, lean_object* v_replacement_1001_){
_start:
{
lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1002_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_1003_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__3);
v___x_1004_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_1000_, v_replacement_1001_, v___x_1003_, v___x_1002_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___boxed(lean_object* v_s_1005_, lean_object* v_replacement_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v_s_1005_, v_replacement_1006_);
lean_dec_ref(v_replacement_1006_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(lean_object* v_s_1008_, lean_object* v_pos_1009_){
_start:
{
lean_object* v_str_1010_; lean_object* v_startInclusive_1011_; lean_object* v_endExclusive_1012_; lean_object* v___x_1013_; lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v_decide_1024_; 
v_str_1010_ = lean_ctor_get(v_s_1008_, 0);
v_startInclusive_1011_ = lean_ctor_get(v_s_1008_, 1);
v_endExclusive_1012_ = lean_ctor_get(v_s_1008_, 2);
v___x_1013_ = lean_nat_add(v_startInclusive_1011_, v_pos_1009_);
v___x_1022_ = lean_unsigned_to_nat(0u);
v___x_1023_ = lean_nat_sub(v_endExclusive_1012_, v___x_1013_);
v_decide_1024_ = lean_nat_dec_eq(v___x_1022_, v___x_1023_);
lean_dec(v___x_1023_);
if (v_decide_1024_ == 0)
{
uint32_t v___x_1025_; uint32_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1025_ = lean_string_utf8_get_fast(v_str_1010_, v___x_1013_);
v___x_1045_ = 65;
v___x_1046_ = lean_uint32_dec_le(v___x_1045_, v___x_1025_);
if (v___x_1046_ == 0)
{
goto v___jp_1040_;
}
else
{
uint32_t v___x_1047_; uint8_t v___x_1048_; 
v___x_1047_ = 90;
v___x_1048_ = lean_uint32_dec_le(v___x_1025_, v___x_1047_);
if (v___x_1048_ == 0)
{
goto v___jp_1040_;
}
else
{
goto v___jp_1014_;
}
}
v___jp_1026_:
{
uint32_t v___x_1027_; uint8_t v___x_1028_; 
v___x_1027_ = 95;
v___x_1028_ = lean_uint32_dec_eq(v___x_1025_, v___x_1027_);
if (v___x_1028_ == 0)
{
uint32_t v___x_1029_; uint8_t v___x_1030_; 
v___x_1029_ = 46;
v___x_1030_ = lean_uint32_dec_eq(v___x_1025_, v___x_1029_);
if (v___x_1030_ == 0)
{
uint32_t v___x_1031_; uint8_t v___x_1032_; 
v___x_1031_ = 47;
v___x_1032_ = lean_uint32_dec_eq(v___x_1025_, v___x_1031_);
if (v___x_1032_ == 0)
{
uint32_t v___x_1033_; uint8_t v___x_1034_; 
v___x_1033_ = 45;
v___x_1034_ = lean_uint32_dec_eq(v___x_1025_, v___x_1033_);
if (v___x_1034_ == 0)
{
lean_dec(v___x_1013_);
return v_pos_1009_;
}
else
{
goto v___jp_1014_;
}
}
else
{
goto v___jp_1014_;
}
}
else
{
goto v___jp_1014_;
}
}
else
{
goto v___jp_1014_;
}
}
v___jp_1035_:
{
uint32_t v___x_1036_; uint8_t v___x_1037_; 
v___x_1036_ = 48;
v___x_1037_ = lean_uint32_dec_le(v___x_1036_, v___x_1025_);
if (v___x_1037_ == 0)
{
goto v___jp_1026_;
}
else
{
uint32_t v___x_1038_; uint8_t v___x_1039_; 
v___x_1038_ = 57;
v___x_1039_ = lean_uint32_dec_le(v___x_1025_, v___x_1038_);
if (v___x_1039_ == 0)
{
goto v___jp_1026_;
}
else
{
goto v___jp_1014_;
}
}
}
v___jp_1040_:
{
uint32_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = 97;
v___x_1042_ = lean_uint32_dec_le(v___x_1041_, v___x_1025_);
if (v___x_1042_ == 0)
{
goto v___jp_1035_;
}
else
{
uint32_t v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = 122;
v___x_1044_ = lean_uint32_dec_le(v___x_1025_, v___x_1043_);
if (v___x_1044_ == 0)
{
goto v___jp_1035_;
}
else
{
goto v___jp_1014_;
}
}
}
}
else
{
lean_dec(v___x_1013_);
return v_pos_1009_;
}
v___jp_1014_:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; uint8_t v___x_1020_; 
v___x_1015_ = lean_string_utf8_next_fast(v_str_1010_, v___x_1013_);
v___x_1016_ = lean_nat_sub(v___x_1015_, v___x_1013_);
lean_dec(v___x_1013_);
v___x_1017_ = lean_nat_add(v_pos_1009_, v___x_1016_);
lean_dec(v___x_1016_);
v___x_1018_ = lean_unsigned_to_nat(1u);
v___x_1019_ = lean_nat_add(v_pos_1009_, v___x_1018_);
v___x_1020_ = lean_nat_dec_le(v___x_1019_, v___x_1017_);
lean_dec(v___x_1019_);
if (v___x_1020_ == 0)
{
lean_dec(v___x_1017_);
return v_pos_1009_;
}
else
{
lean_dec(v_pos_1009_);
v_pos_1009_ = v___x_1017_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1___boxed(lean_object* v_s_1049_, lean_object* v_pos_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(v_s_1049_, v_pos_1050_);
lean_dec_ref(v_s_1049_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_shellWord(lean_object* v_s_1053_){
_start:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; uint8_t v___x_1065_; 
v___x_1063_ = lean_string_utf8_byte_size(v_s_1053_);
v___x_1064_ = lean_unsigned_to_nat(0u);
v___x_1065_ = lean_nat_dec_eq(v___x_1063_, v___x_1064_);
if (v___x_1065_ == 0)
{
lean_object* v___x_1066_; lean_object* v___x_1067_; uint8_t v_decide_1068_; 
lean_inc_ref(v_s_1053_);
v___x_1066_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1066_, 0, v_s_1053_);
lean_ctor_set(v___x_1066_, 1, v___x_1064_);
lean_ctor_set(v___x_1066_, 2, v___x_1063_);
v___x_1067_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__1(v___x_1066_, v___x_1064_);
lean_dec_ref_known(v___x_1066_, 3);
v_decide_1068_ = lean_nat_dec_eq(v___x_1067_, v___x_1063_);
lean_dec(v___x_1067_);
if (v_decide_1068_ == 0)
{
goto v___jp_1054_;
}
else
{
return v_s_1053_;
}
}
else
{
goto v___jp_1054_;
}
v___jp_1054_:
{
lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1055_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1056_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_shellWord___closed__0));
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = lean_string_utf8_byte_size(v_s_1053_);
v___x_1059_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1059_, 0, v_s_1053_);
lean_ctor_set(v___x_1059_, 1, v___x_1057_);
lean_ctor_set(v___x_1059_, 2, v___x_1058_);
v___x_1060_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v___x_1059_, v___x_1056_);
v___x_1061_ = lean_string_append(v___x_1055_, v___x_1060_);
lean_dec_ref(v___x_1060_);
v___x_1062_ = lean_string_append(v___x_1061_, v___x_1055_);
return v___x_1062_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0(lean_object* v_s_1069_, lean_object* v_pattern_1070_, lean_object* v_replacement_1071_){
_start:
{
lean_object* v___x_1072_; 
v___x_1072_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg(v_s_1069_, v_replacement_1071_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___boxed(lean_object* v_s_1073_, lean_object* v_pattern_1074_, lean_object* v_replacement_1075_){
_start:
{
lean_object* v_res_1076_; 
v_res_1076_ = l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0(v_s_1073_, v_pattern_1074_, v_replacement_1075_);
lean_dec_ref(v_replacement_1075_);
lean_dec_ref(v_pattern_1074_);
return v_res_1076_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0(lean_object* v_s_1077_, lean_object* v_replacement_1078_, lean_object* v_inst_1079_, lean_object* v_R_1080_, lean_object* v_a_1081_, lean_object* v_b_1082_, lean_object* v_c_1083_){
_start:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___redArg(v_s_1077_, v_replacement_1078_, v_a_1081_, v_b_1082_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0___boxed(lean_object* v_s_1085_, lean_object* v_replacement_1086_, lean_object* v_inst_1087_, lean_object* v_R_1088_, lean_object* v_a_1089_, lean_object* v_b_1090_, lean_object* v_c_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0_spec__0(v_s_1085_, v_replacement_1086_, v_inst_1087_, v_R_1088_, v_a_1089_, v_b_1090_, v_c_1091_);
lean_dec_ref(v_replacement_1086_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__0(lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___x_1095_, lean_object* v___y_1096_, lean_object* v___x_1097_, lean_object* v_why_1098_){
_start:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1099_, 0, v_why_1098_);
v___x_1100_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1100_, 0, v___y_1093_);
lean_ctor_set(v___x_1100_, 1, v___y_1094_);
lean_ctor_set(v___x_1100_, 2, v___x_1095_);
lean_ctor_set(v___x_1100_, 3, v___y_1096_);
lean_ctor_set(v___x_1100_, 4, v___x_1097_);
lean_ctor_set(v___x_1100_, 5, v___x_1099_);
return v___x_1100_;
}
}
LEAN_EXPORT uint8_t l_Lake_remoteCacheSettings___lam__1(uint8_t v___x_1101_, lean_object* v_p_1102_){
_start:
{
lean_object* v___x_1104_; 
v___x_1104_ = lean_io_symlink_metadata(v_p_1102_);
if (lean_obj_tag(v___x_1104_) == 0)
{
lean_dec_ref_known(v___x_1104_, 1);
return v___x_1101_;
}
else
{
uint8_t v___x_1105_; 
lean_dec_ref_known(v___x_1104_, 1);
v___x_1105_ = 0;
return v___x_1105_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___lam__1___boxed(lean_object* v___x_1106_, lean_object* v_p_1107_, lean_object* v___y_1108_){
_start:
{
uint8_t v___x_1609__boxed_1109_; uint8_t v_res_1110_; lean_object* v_r_1111_; 
v___x_1609__boxed_1109_ = lean_unbox(v___x_1106_);
v_res_1110_ = l_Lake_remoteCacheSettings___lam__1(v___x_1609__boxed_1109_, v_p_1107_);
lean_dec_ref(v_p_1107_);
v_r_1111_ = lean_box(v_res_1110_);
return v_r_1111_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings(lean_object* v_dir_1119_, lean_object* v_roots_1120_, lean_object* v_userHome_x3f_1121_, lean_object* v_remoteCache_1122_, lean_object* v_lakeConfig_1123_, lean_object* v_tokenCmd_1124_){
_start:
{
lean_object* v___y_1127_; lean_object* v___y_1128_; lean_object* v___y_1129_; lean_object* v___y_1130_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v___x_1134_; lean_object* v_config_1135_; lean_object* v___x_1136_; lean_object* v_token_1137_; lean_object* v___y_1139_; lean_object* v___y_1140_; lean_object* v___y_1141_; lean_object* v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1147_; lean_object* v___y_1148_; lean_object* v___y_1149_; lean_object* v___y_1150_; uint8_t v___y_1151_; lean_object* v___y_1173_; lean_object* v___y_1174_; lean_object* v___y_1175_; lean_object* v___y_1176_; lean_object* v___y_1184_; lean_object* v___y_1185_; lean_object* v___y_1186_; lean_object* v___y_1202_; lean_object* v___y_1203_; lean_object* v___y_1215_; 
v___x_1134_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__0));
lean_inc_ref(v_dir_1119_);
v_config_1135_ = l_System_FilePath_join(v_dir_1119_, v___x_1134_);
v___x_1136_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__1));
v_token_1137_ = l_System_FilePath_join(v_dir_1119_, v___x_1136_);
if (lean_obj_tag(v_lakeConfig_1123_) == 0)
{
v___y_1215_ = v_lakeConfig_1123_;
goto v___jp_1214_;
}
else
{
lean_object* v_val_1235_; uint8_t v___x_1236_; 
v_val_1235_ = lean_ctor_get(v_lakeConfig_1123_, 0);
v___x_1236_ = lean_string_dec_eq(v_val_1235_, v_config_1135_);
if (v___x_1236_ == 0)
{
v___y_1215_ = v_lakeConfig_1123_;
goto v___jp_1214_;
}
else
{
lean_object* v___x_1237_; 
v___x_1237_ = lean_box(0);
v___y_1215_ = v___x_1237_;
goto v___jp_1214_;
}
}
v___jp_1126_:
{
lean_object* v___x_1133_; 
lean_inc(v___y_1131_);
v___x_1133_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1133_, 0, v___y_1131_);
lean_ctor_set(v___x_1133_, 1, v___y_1129_);
lean_ctor_set(v___x_1133_, 2, v___y_1127_);
lean_ctor_set(v___x_1133_, 3, v___y_1128_);
lean_ctor_set(v___x_1133_, 4, v___y_1132_);
lean_ctor_set(v___x_1133_, 5, v___y_1130_);
return v___x_1133_;
}
v___jp_1138_:
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1144_, 0, v_token_1137_);
lean_ctor_set(v___x_1144_, 1, v_roots_1120_);
v___x_1145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
v___y_1127_ = v___y_1139_;
v___y_1128_ = v___y_1140_;
v___y_1129_ = v___y_1141_;
v___y_1130_ = v___y_1142_;
v___y_1131_ = v___y_1143_;
v___y_1132_ = v___x_1145_;
goto v___jp_1126_;
}
v___jp_1146_:
{
lean_object* v___x_1152_; 
lean_inc_ref(v_config_1135_);
v___x_1152_ = l_Lake_readTrustedFile(v_config_1135_, v_roots_1120_);
if (lean_obj_tag(v___x_1152_) == 0)
{
lean_object* v_a_1153_; lean_object* v___x_1154_; 
lean_dec(v___y_1150_);
lean_dec(v___y_1148_);
lean_dec(v___y_1147_);
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_config_1135_);
lean_dec_ref(v_roots_1120_);
v_a_1153_ = lean_ctor_get(v___x_1152_, 0);
lean_inc(v_a_1153_);
lean_dec_ref_known(v___x_1152_, 1);
v___x_1154_ = lean_apply_1(v___y_1149_, v_a_1153_);
return v___x_1154_;
}
else
{
lean_object* v_a_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1171_; 
v_a_1155_ = lean_ctor_get(v___x_1152_, 0);
v_isSharedCheck_1171_ = !lean_is_exclusive(v___x_1152_);
if (v_isSharedCheck_1171_ == 0)
{
v___x_1157_ = v___x_1152_;
v_isShared_1158_ = v_isSharedCheck_1171_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_a_1155_);
lean_dec(v___x_1152_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1171_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1159_; 
lean_inc_ref(v_token_1137_);
v___x_1159_ = l_Lake_checkTrustedFile(v_token_1137_, v_roots_1120_);
if (lean_obj_tag(v___x_1159_) == 0)
{
lean_object* v_a_1160_; lean_object* v___x_1161_; 
lean_del_object(v___x_1157_);
lean_dec(v_a_1155_);
lean_dec(v___y_1150_);
lean_dec(v___y_1148_);
lean_dec(v___y_1147_);
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_config_1135_);
lean_dec_ref(v_roots_1120_);
v_a_1160_ = lean_ctor_get(v___x_1159_, 0);
lean_inc(v_a_1160_);
lean_dec_ref_known(v___x_1159_, 1);
v___x_1161_ = lean_apply_1(v___y_1149_, v_a_1160_);
return v___x_1161_;
}
else
{
lean_object* v___x_1162_; lean_object* v___x_1164_; 
lean_dec_ref(v___x_1159_);
lean_dec_ref(v___y_1149_);
v___x_1162_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__2));
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 0, v_config_1135_);
v___x_1164_ = v___x_1157_;
goto v_reusejp_1163_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_config_1135_);
v___x_1164_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1163_;
}
v_reusejp_1163_:
{
lean_object* v___x_1165_; 
v___x_1165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1165_, 0, v_a_1155_);
if (lean_obj_tag(v___y_1148_) == 0)
{
lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
lean_dec(v___y_1147_);
v___x_1166_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__3));
lean_inc_ref(v_token_1137_);
v___x_1167_ = l___private_Lake_Config_Env_0__Lake_shellWord(v_token_1137_);
v___x_1168_ = lean_string_append(v___x_1166_, v___x_1167_);
lean_dec_ref(v___x_1167_);
v___x_1169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1169_, 0, v___x_1168_);
v___y_1139_ = v___x_1165_;
v___y_1140_ = v___x_1169_;
v___y_1141_ = v___x_1164_;
v___y_1142_ = v___y_1150_;
v___y_1143_ = v___x_1162_;
goto v___jp_1138_;
}
else
{
if (v___y_1151_ == 0)
{
lean_dec(v___y_1147_);
v___y_1139_ = v___x_1165_;
v___y_1140_ = v___y_1148_;
v___y_1141_ = v___x_1164_;
v___y_1142_ = v___y_1150_;
v___y_1143_ = v___x_1162_;
goto v___jp_1138_;
}
else
{
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_roots_1120_);
v___y_1127_ = v___x_1165_;
v___y_1128_ = v___y_1148_;
v___y_1129_ = v___x_1164_;
v___y_1130_ = v___y_1150_;
v___y_1131_ = v___x_1162_;
v___y_1132_ = v___y_1147_;
goto v___jp_1126_;
}
}
}
}
}
}
}
v___jp_1172_:
{
lean_object* v___x_1177_; lean_object* v_today_1178_; 
v___x_1177_ = lean_box(0);
lean_inc(v___y_1173_);
lean_inc(v___y_1176_);
lean_inc(v___y_1174_);
v_today_1178_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_today_1178_, 0, v___y_1174_);
lean_ctor_set(v_today_1178_, 1, v___y_1176_);
lean_ctor_set(v_today_1178_, 2, v___x_1177_);
lean_ctor_set(v_today_1178_, 3, v___y_1173_);
lean_ctor_set(v_today_1178_, 4, v___x_1177_);
lean_ctor_set(v_today_1178_, 5, v___x_1177_);
if (lean_obj_tag(v___y_1174_) == 0)
{
if (lean_obj_tag(v___y_1175_) == 0)
{
lean_object* v___f_1179_; uint8_t v___x_1180_; uint8_t v___x_1181_; uint8_t v___x_1182_; 
lean_inc(v___y_1173_);
v___f_1179_ = lean_alloc_closure((void*)(l_Lake_remoteCacheSettings___lam__0), 6, 5);
lean_closure_set(v___f_1179_, 0, v___y_1174_);
lean_closure_set(v___f_1179_, 1, v___y_1176_);
lean_closure_set(v___f_1179_, 2, v___x_1177_);
lean_closure_set(v___f_1179_, 3, v___y_1173_);
lean_closure_set(v___f_1179_, 4, v___x_1177_);
v___x_1180_ = 1;
v___x_1181_ = l_Lake_remoteCacheSettings___lam__1(v___x_1180_, v_config_1135_);
v___x_1182_ = l_Lake_remoteCacheSettings___lam__1(v___x_1180_, v_token_1137_);
if (v___x_1181_ == 0)
{
if (v___x_1182_ == 0)
{
lean_dec_ref(v___f_1179_);
lean_dec(v___y_1173_);
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_config_1135_);
lean_dec_ref(v_roots_1120_);
return v_today_1178_;
}
else
{
lean_dec_ref_known(v_today_1178_, 6);
v___y_1147_ = v___x_1177_;
v___y_1148_ = v___y_1173_;
v___y_1149_ = v___f_1179_;
v___y_1150_ = v___x_1177_;
v___y_1151_ = v___x_1182_;
goto v___jp_1146_;
}
}
else
{
lean_dec_ref_known(v_today_1178_, 6);
v___y_1147_ = v___x_1177_;
v___y_1148_ = v___y_1173_;
v___y_1149_ = v___f_1179_;
v___y_1150_ = v___x_1177_;
v___y_1151_ = v___x_1180_;
goto v___jp_1146_;
}
}
else
{
lean_dec(v___y_1176_);
lean_dec(v___y_1173_);
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_config_1135_);
lean_dec_ref(v_roots_1120_);
return v_today_1178_;
}
}
else
{
lean_dec_ref_known(v___y_1174_, 1);
lean_dec(v___y_1176_);
lean_dec(v___y_1173_);
lean_dec_ref(v_token_1137_);
lean_dec_ref(v_config_1135_);
lean_dec_ref(v_roots_1120_);
return v_today_1178_;
}
}
v___jp_1183_:
{
if (lean_obj_tag(v___y_1185_) == 0)
{
if (lean_obj_tag(v_userHome_x3f_1121_) == 0)
{
v___y_1173_ = v___y_1186_;
v___y_1174_ = v___y_1184_;
v___y_1175_ = v___y_1185_;
v___y_1176_ = v_userHome_x3f_1121_;
goto v___jp_1172_;
}
else
{
lean_object* v_val_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1198_; 
v_val_1187_ = lean_ctor_get(v_userHome_x3f_1121_, 0);
v_isSharedCheck_1198_ = !lean_is_exclusive(v_userHome_x3f_1121_);
if (v_isSharedCheck_1198_ == 0)
{
v___x_1189_ = v_userHome_x3f_1121_;
v_isShared_1190_ = v_isSharedCheck_1198_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_val_1187_);
lean_dec(v_userHome_x3f_1121_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1198_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1196_; 
v___x_1191_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__4));
v___x_1192_ = l_System_FilePath_join(v_val_1187_, v___x_1191_);
v___x_1193_ = ((lean_object*)(l_Lake_remoteCacheSettings___closed__5));
v___x_1194_ = l_System_FilePath_join(v___x_1192_, v___x_1193_);
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 0, v___x_1194_);
v___x_1196_ = v___x_1189_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
v___y_1173_ = v___y_1186_;
v___y_1174_ = v___y_1184_;
v___y_1175_ = v___y_1185_;
v___y_1176_ = v___x_1196_;
goto v___jp_1172_;
}
}
}
}
else
{
lean_object* v_val_1199_; lean_object* v___x_1200_; 
lean_dec(v_userHome_x3f_1121_);
v_val_1199_ = lean_ctor_get(v___y_1185_, 0);
lean_inc(v_val_1199_);
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v_val_1199_);
v___y_1173_ = v___y_1186_;
v___y_1174_ = v___y_1184_;
v___y_1175_ = v___y_1185_;
v___y_1176_ = v___x_1200_;
goto v___jp_1172_;
}
}
v___jp_1201_:
{
if (lean_obj_tag(v_tokenCmd_1124_) == 0)
{
v___y_1184_ = v___y_1203_;
v___y_1185_ = v___y_1202_;
v___y_1186_ = v_tokenCmd_1124_;
goto v___jp_1183_;
}
else
{
lean_object* v_val_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v_startInclusive_1209_; lean_object* v_endExclusive_1210_; lean_object* v___x_1211_; uint8_t v___x_1212_; 
v_val_1204_ = lean_ctor_get(v_tokenCmd_1124_, 0);
v___x_1205_ = lean_unsigned_to_nat(0u);
v___x_1206_ = lean_string_utf8_byte_size(v_val_1204_);
lean_inc(v_val_1204_);
v___x_1207_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1207_, 0, v_val_1204_);
lean_ctor_set(v___x_1207_, 1, v___x_1205_);
lean_ctor_set(v___x_1207_, 2, v___x_1206_);
v___x_1208_ = l_String_Slice_trimAscii(v___x_1207_);
v_startInclusive_1209_ = lean_ctor_get(v___x_1208_, 1);
lean_inc(v_startInclusive_1209_);
v_endExclusive_1210_ = lean_ctor_get(v___x_1208_, 2);
lean_inc(v_endExclusive_1210_);
lean_dec_ref(v___x_1208_);
v___x_1211_ = lean_nat_sub(v_endExclusive_1210_, v_startInclusive_1209_);
lean_dec(v_startInclusive_1209_);
lean_dec(v_endExclusive_1210_);
v___x_1212_ = lean_nat_dec_eq(v___x_1211_, v___x_1205_);
lean_dec(v___x_1211_);
if (v___x_1212_ == 0)
{
v___y_1184_ = v___y_1203_;
v___y_1185_ = v___y_1202_;
v___y_1186_ = v_tokenCmd_1124_;
goto v___jp_1183_;
}
else
{
lean_object* v___x_1213_; 
lean_dec_ref_known(v_tokenCmd_1124_, 1);
v___x_1213_ = lean_box(0);
v___y_1184_ = v___y_1203_;
v___y_1185_ = v___y_1202_;
v___y_1186_ = v___x_1213_;
goto v___jp_1183_;
}
}
}
v___jp_1214_:
{
if (lean_obj_tag(v_remoteCache_1122_) == 0)
{
v___y_1202_ = v___y_1215_;
v___y_1203_ = v_remoteCache_1122_;
goto v___jp_1201_;
}
else
{
lean_object* v_val_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1234_; 
v_val_1216_ = lean_ctor_get(v_remoteCache_1122_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v_remoteCache_1122_);
if (v_isSharedCheck_1234_ == 0)
{
v___x_1218_ = v_remoteCache_1122_;
v_isShared_1219_ = v_isSharedCheck_1234_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_val_1216_);
lean_dec(v_remoteCache_1122_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1234_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v_str_1224_; lean_object* v_startInclusive_1225_; lean_object* v_endExclusive_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1220_ = lean_unsigned_to_nat(0u);
v___x_1221_ = lean_string_utf8_byte_size(v_val_1216_);
v___x_1222_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1222_, 0, v_val_1216_);
lean_ctor_set(v___x_1222_, 1, v___x_1220_);
lean_ctor_set(v___x_1222_, 2, v___x_1221_);
v___x_1223_ = l_String_Slice_trimAscii(v___x_1222_);
v_str_1224_ = lean_ctor_get(v___x_1223_, 0);
lean_inc_ref(v_str_1224_);
v_startInclusive_1225_ = lean_ctor_get(v___x_1223_, 1);
lean_inc(v_startInclusive_1225_);
v_endExclusive_1226_ = lean_ctor_get(v___x_1223_, 2);
lean_inc(v_endExclusive_1226_);
lean_dec_ref(v___x_1223_);
v___x_1227_ = lean_string_utf8_extract_fast(v_str_1224_, v_startInclusive_1225_, v_endExclusive_1226_);
lean_dec(v_endExclusive_1226_);
lean_dec(v_startInclusive_1225_);
lean_dec_ref(v_str_1224_);
v___x_1228_ = lean_string_utf8_byte_size(v___x_1227_);
v___x_1229_ = lean_nat_dec_eq(v___x_1228_, v___x_1220_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1231_; 
if (v_isShared_1219_ == 0)
{
lean_ctor_set(v___x_1218_, 0, v___x_1227_);
v___x_1231_ = v___x_1218_;
goto v_reusejp_1230_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v___x_1227_);
v___x_1231_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1230_;
}
v_reusejp_1230_:
{
v___y_1202_ = v___y_1215_;
v___y_1203_ = v___x_1231_;
goto v___jp_1201_;
}
}
else
{
lean_object* v___x_1233_; 
lean_dec_ref(v___x_1227_);
lean_del_object(v___x_1218_);
v___x_1233_ = lean_box(0);
v___y_1202_ = v___y_1215_;
v___y_1203_ = v___x_1233_;
goto v___jp_1201_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheSettings___boxed(lean_object* v_dir_1238_, lean_object* v_roots_1239_, lean_object* v_userHome_x3f_1240_, lean_object* v_remoteCache_1241_, lean_object* v_lakeConfig_1242_, lean_object* v_tokenCmd_1243_, lean_object* v_a_1244_){
_start:
{
lean_object* v_res_1245_; 
v_res_1245_ = l_Lake_remoteCacheSettings(v_dir_1238_, v_roots_1239_, v_userHome_x3f_1240_, v_remoteCache_1241_, v_lakeConfig_1242_, v_tokenCmd_1243_);
lean_dec(v_lakeConfig_1242_);
return v_res_1245_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1247_ = 0;
v___x_1248_ = lean_box(v___x_1247_);
v___x_1249_ = lean_st_mk_ref(v___x_1248_);
v___x_1250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1250_, 0, v___x_1249_);
return v___x_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2____boxed(lean_object* v_a_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2124670288____hygCtx___hyg_2_();
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1254_ = 0;
v___x_1255_ = lean_box(v___x_1254_);
v___x_1256_ = lean_st_mk_ref(v___x_1255_);
v___x_1257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2____boxed(lean_object* v_a_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l___private_Lake_Config_Env_0__Lake_initFn_00___x40_Lake_Config_Env_2412596423____hygCtx___hyg_2_();
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain(){
_start:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1262_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_1263_ = lean_io_getenv(v___x_1262_);
if (lean_obj_tag(v___x_1263_) == 0)
{
lean_object* v___x_1264_; 
v___x_1264_ = l_Lean_toolchain;
return v___x_1264_;
}
else
{
lean_object* v_val_1265_; 
v_val_1265_ = lean_ctor_get(v___x_1263_, 0);
lean_inc(v_val_1265_);
lean_dec_ref_known(v___x_1263_, 1);
return v_val_1265_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain___boxed(lean_object* v_a_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Lake_Env_computeToolchain();
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f(){
_start:
{
lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1270_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1271_ = lean_io_getenv(v___x_1270_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v___x_1272_; 
v___x_1272_ = lean_box(0);
return v___x_1272_;
}
else
{
lean_object* v_val_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1284_; 
v_val_1273_ = lean_ctor_get(v___x_1271_, 0);
v_isSharedCheck_1284_ = !lean_is_exclusive(v___x_1271_);
if (v_isSharedCheck_1284_ == 0)
{
v___x_1275_ = v___x_1271_;
v_isShared_1276_ = v_isSharedCheck_1284_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_val_1273_);
lean_dec(v___x_1271_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1284_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; uint8_t v___x_1279_; 
v___x_1277_ = lean_string_utf8_byte_size(v_val_1273_);
v___x_1278_ = lean_unsigned_to_nat(0u);
v___x_1279_ = lean_nat_dec_eq(v___x_1277_, v___x_1278_);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; 
lean_del_object(v___x_1275_);
lean_dec(v_val_1273_);
v___x_1280_ = lean_box(0);
return v___x_1280_;
}
else
{
lean_object* v___x_1282_; 
if (v_isShared_1276_ == 0)
{
v___x_1282_ = v___x_1275_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v_val_1273_);
v___x_1282_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
return v___x_1282_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___boxed(lean_object* v_a_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f();
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfSystem_x3f(lean_object* v_cacheHome_x3f_1287_){
_start:
{
if (lean_obj_tag(v_cacheHome_x3f_1287_) == 0)
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_box(0);
return v___x_1288_;
}
else
{
lean_object* v_val_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1298_; 
v_val_1289_ = lean_ctor_get(v_cacheHome_x3f_1287_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_cacheHome_x3f_1287_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1291_ = v_cacheHome_x3f_1287_;
v_isShared_1292_ = v_isSharedCheck_1298_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_val_1289_);
lean_dec(v_cacheHome_x3f_1287_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1298_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1296_; 
v___x_1293_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1294_ = l_System_FilePath_join(v_val_1289_, v___x_1293_);
if (v_isShared_1292_ == 0)
{
lean_ctor_set(v___x_1291_, 0, v___x_1294_);
v___x_1296_ = v___x_1291_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1294_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
return v___x_1296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(lean_object* v_elan_x3f_1299_, lean_object* v_toolchain_1300_){
_start:
{
if (lean_obj_tag(v_elan_x3f_1299_) == 0)
{
lean_object* v___x_1301_; 
v___x_1301_ = lean_box(0);
return v___x_1301_;
}
else
{
lean_object* v_val_1302_; lean_object* v___x_1304_; uint8_t v_isShared_1305_; uint8_t v_isSharedCheck_1314_; 
v_val_1302_ = lean_ctor_get(v_elan_x3f_1299_, 0);
v_isSharedCheck_1314_ = !lean_is_exclusive(v_elan_x3f_1299_);
if (v_isSharedCheck_1314_ == 0)
{
v___x_1304_ = v_elan_x3f_1299_;
v_isShared_1305_ = v_isSharedCheck_1314_;
goto v_resetjp_1303_;
}
else
{
lean_inc(v_val_1302_);
lean_dec(v_elan_x3f_1299_);
v___x_1304_ = lean_box(0);
v_isShared_1305_ = v_isSharedCheck_1314_;
goto v_resetjp_1303_;
}
v_resetjp_1303_:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1306_ = lean_string_utf8_byte_size(v_toolchain_1300_);
v___x_1307_ = lean_unsigned_to_nat(0u);
v___x_1308_ = lean_nat_dec_eq(v___x_1306_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1309_; lean_object* v___x_1311_; 
v___x_1309_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1302_, v_toolchain_1300_);
if (v_isShared_1305_ == 0)
{
lean_ctor_set(v___x_1304_, 0, v___x_1309_);
v___x_1311_ = v___x_1304_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v___x_1309_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
else
{
lean_object* v___x_1313_; 
lean_del_object(v___x_1304_);
lean_dec(v_val_1302_);
v___x_1313_ = lean_box(0);
return v___x_1313_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f___boxed(lean_object* v_elan_x3f_1315_, lean_object* v_toolchain_1316_){
_start:
{
lean_object* v_res_1317_; 
v_res_1317_ = l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(v_elan_x3f_1315_, v_toolchain_1316_);
lean_dec_ref(v_toolchain_1316_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f(lean_object* v_elan_x3f_1318_, lean_object* v_toolchain_1319_){
_start:
{
lean_object* v_cache_1322_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
v___x_1336_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1337_ = lean_io_getenv(v___x_1336_);
if (lean_obj_tag(v___x_1337_) == 0)
{
goto v___jp_1330_;
}
else
{
lean_object* v_val_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; 
v_val_1338_ = lean_ctor_get(v___x_1337_, 0);
lean_inc(v_val_1338_);
lean_dec_ref_known(v___x_1337_, 1);
v___x_1339_ = lean_string_utf8_byte_size(v_val_1338_);
v___x_1340_ = lean_unsigned_to_nat(0u);
v___x_1341_ = lean_nat_dec_eq(v___x_1339_, v___x_1340_);
if (v___x_1341_ == 0)
{
lean_dec(v_val_1338_);
goto v___jp_1330_;
}
else
{
lean_dec(v_elan_x3f_1318_);
v_cache_1322_ = v_val_1338_;
goto v___jp_1321_;
}
}
v___jp_1321_:
{
lean_object* v___x_1323_; 
v___x_1323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1323_, 0, v_cache_1322_);
return v___x_1323_;
}
v___jp_1324_:
{
lean_object* v___x_1325_; 
v___x_1325_ = l_Lake_getSystemCacheHome_x3f();
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v___x_1326_; 
v___x_1326_ = lean_box(0);
return v___x_1326_;
}
else
{
lean_object* v_val_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; 
v_val_1327_ = lean_ctor_get(v___x_1325_, 0);
lean_inc(v_val_1327_);
lean_dec_ref_known(v___x_1325_, 1);
v___x_1328_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1329_ = l_System_FilePath_join(v_val_1327_, v___x_1328_);
v_cache_1322_ = v___x_1329_;
goto v___jp_1321_;
}
}
v___jp_1330_:
{
if (lean_obj_tag(v_elan_x3f_1318_) == 0)
{
goto v___jp_1324_;
}
else
{
lean_object* v_val_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; uint8_t v___x_1334_; 
v_val_1331_ = lean_ctor_get(v_elan_x3f_1318_, 0);
lean_inc(v_val_1331_);
lean_dec_ref_known(v_elan_x3f_1318_, 1);
v___x_1332_ = lean_string_utf8_byte_size(v_toolchain_1319_);
v___x_1333_ = lean_unsigned_to_nat(0u);
v___x_1334_ = lean_nat_dec_eq(v___x_1332_, v___x_1333_);
if (v___x_1334_ == 0)
{
lean_object* v___x_1335_; 
v___x_1335_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1331_, v_toolchain_1319_);
v_cache_1322_ = v___x_1335_;
goto v___jp_1321_;
}
else
{
lean_dec(v_val_1331_);
goto v___jp_1324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f___boxed(lean_object* v_elan_x3f_1342_, lean_object* v_toolchain_1343_, lean_object* v_a_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l_Lake_Env_computeCache_x3f(v_elan_x3f_1342_, v_toolchain_1343_);
lean_dec_ref(v_toolchain_1343_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(lean_object* v_elan_x3f_1346_, lean_object* v_userHome_x3f_1347_, lean_object* v_toolchain_1348_, lean_object* v_env_1349_){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_1352_ = lean_io_getenv(v___x_1351_);
if (lean_obj_tag(v___x_1352_) == 1)
{
lean_object* v_val_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1522_; 
lean_dec(v_userHome_x3f_1347_);
lean_dec(v_elan_x3f_1346_);
v_val_1415_ = lean_ctor_get(v___x_1352_, 0);
v_isSharedCheck_1522_ = !lean_is_exclusive(v___x_1352_);
if (v_isSharedCheck_1522_ == 0)
{
v___x_1417_ = v___x_1352_;
v_isShared_1418_ = v_isSharedCheck_1522_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_val_1415_);
lean_dec(v___x_1352_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1522_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; 
v___x_1419_ = lean_string_utf8_byte_size(v_val_1415_);
v___x_1420_ = lean_unsigned_to_nat(0u);
v___x_1421_ = lean_nat_dec_eq(v___x_1419_, v___x_1420_);
if (v___x_1421_ == 0)
{
lean_object* v_lake_1422_; lean_object* v_lean_1423_; lean_object* v_elan_x3f_1424_; lean_object* v_reservoirApiUrl_1425_; lean_object* v_githashOverride_1426_; lean_object* v_pkgUrlMap_1427_; uint8_t v_noCache_1428_; lean_object* v_enableArtifactCache_x3f_1429_; lean_object* v_restoreAllArtifacts_x3f_1430_; lean_object* v_leanEnv_1431_; uint8_t v_verifyRetrace_1432_; uint8_t v_traceRetrace_1433_; uint8_t v_usageKeepOff_1434_; uint8_t v_usageEntriesOff_1435_; uint8_t v_cachePerMount_1436_; lean_object* v_cacheEvictMinutes_x3f_1437_; uint8_t v_cacheDirSet_1438_; uint8_t v_noSystemCache_1439_; lean_object* v_lakeConfig_x3f_1440_; lean_object* v_lakeConfigBytes_x3f_1441_; lean_object* v_cacheKey_x3f_1442_; lean_object* v_cacheArtifactEndpoint_x3f_1443_; lean_object* v_cacheRevisionEndpoint_x3f_1444_; lean_object* v_cacheService_x3f_1445_; lean_object* v_cacheTokenCmd_x3f_1446_; uint8_t v_cacheTokenDefault_1447_; lean_object* v_remoteCache_x3f_1448_; lean_object* v_remoteExec_x3f_1449_; uint8_t v_remoteCacheQueue_1450_; uint8_t v_remoteCacheClaims_1451_; lean_object* v_claimTakeoverSecs_1452_; lean_object* v_claimDeferSecs_1453_; lean_object* v_claimSlots_1454_; lean_object* v_pushShell_1455_; lean_object* v_initLeanPath_1456_; lean_object* v_initLeanSrcPath_1457_; lean_object* v_initSharedLibPath_1458_; lean_object* v_initPath_1459_; lean_object* v_toolchain_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1471_; 
v_lake_1422_ = lean_ctor_get(v_env_1349_, 0);
v_lean_1423_ = lean_ctor_get(v_env_1349_, 1);
v_elan_x3f_1424_ = lean_ctor_get(v_env_1349_, 2);
v_reservoirApiUrl_1425_ = lean_ctor_get(v_env_1349_, 3);
v_githashOverride_1426_ = lean_ctor_get(v_env_1349_, 4);
v_pkgUrlMap_1427_ = lean_ctor_get(v_env_1349_, 5);
v_noCache_1428_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1429_ = lean_ctor_get(v_env_1349_, 6);
v_restoreAllArtifacts_x3f_1430_ = lean_ctor_get(v_env_1349_, 7);
v_leanEnv_1431_ = lean_ctor_get(v_env_1349_, 8);
v_verifyRetrace_1432_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 1);
v_traceRetrace_1433_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 2);
v_usageKeepOff_1434_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1435_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 4);
v_cachePerMount_1436_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1437_ = lean_ctor_get(v_env_1349_, 9);
v_cacheDirSet_1438_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 6);
v_noSystemCache_1439_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1440_ = lean_ctor_get(v_env_1349_, 12);
v_lakeConfigBytes_x3f_1441_ = lean_ctor_get(v_env_1349_, 13);
v_cacheKey_x3f_1442_ = lean_ctor_get(v_env_1349_, 14);
v_cacheArtifactEndpoint_x3f_1443_ = lean_ctor_get(v_env_1349_, 15);
v_cacheRevisionEndpoint_x3f_1444_ = lean_ctor_get(v_env_1349_, 16);
v_cacheService_x3f_1445_ = lean_ctor_get(v_env_1349_, 17);
v_cacheTokenCmd_x3f_1446_ = lean_ctor_get(v_env_1349_, 18);
v_cacheTokenDefault_1447_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1448_ = lean_ctor_get(v_env_1349_, 19);
v_remoteExec_x3f_1449_ = lean_ctor_get(v_env_1349_, 20);
v_remoteCacheQueue_1450_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1451_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1452_ = lean_ctor_get(v_env_1349_, 21);
v_claimDeferSecs_1453_ = lean_ctor_get(v_env_1349_, 22);
v_claimSlots_1454_ = lean_ctor_get(v_env_1349_, 23);
v_pushShell_1455_ = lean_ctor_get(v_env_1349_, 24);
v_initLeanPath_1456_ = lean_ctor_get(v_env_1349_, 25);
v_initLeanSrcPath_1457_ = lean_ctor_get(v_env_1349_, 26);
v_initSharedLibPath_1458_ = lean_ctor_get(v_env_1349_, 27);
v_initPath_1459_ = lean_ctor_get(v_env_1349_, 28);
v_toolchain_1460_ = lean_ctor_get(v_env_1349_, 29);
v_isSharedCheck_1471_ = !lean_is_exclusive(v_env_1349_);
if (v_isSharedCheck_1471_ == 0)
{
lean_object* v_unused_1472_; lean_object* v_unused_1473_; 
v_unused_1472_ = lean_ctor_get(v_env_1349_, 11);
lean_dec(v_unused_1472_);
v_unused_1473_ = lean_ctor_get(v_env_1349_, 10);
lean_dec(v_unused_1473_);
v___x_1462_ = v_env_1349_;
v_isShared_1463_ = v_isSharedCheck_1471_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_toolchain_1460_);
lean_inc(v_initPath_1459_);
lean_inc(v_initSharedLibPath_1458_);
lean_inc(v_initLeanSrcPath_1457_);
lean_inc(v_initLeanPath_1456_);
lean_inc(v_pushShell_1455_);
lean_inc(v_claimSlots_1454_);
lean_inc(v_claimDeferSecs_1453_);
lean_inc(v_claimTakeoverSecs_1452_);
lean_inc(v_remoteExec_x3f_1449_);
lean_inc(v_remoteCache_x3f_1448_);
lean_inc(v_cacheTokenCmd_x3f_1446_);
lean_inc(v_cacheService_x3f_1445_);
lean_inc(v_cacheRevisionEndpoint_x3f_1444_);
lean_inc(v_cacheArtifactEndpoint_x3f_1443_);
lean_inc(v_cacheKey_x3f_1442_);
lean_inc(v_lakeConfigBytes_x3f_1441_);
lean_inc(v_lakeConfig_x3f_1440_);
lean_inc(v_cacheEvictMinutes_x3f_1437_);
lean_inc(v_leanEnv_1431_);
lean_inc(v_restoreAllArtifacts_x3f_1430_);
lean_inc(v_enableArtifactCache_x3f_1429_);
lean_inc(v_pkgUrlMap_1427_);
lean_inc(v_githashOverride_1426_);
lean_inc(v_reservoirApiUrl_1425_);
lean_inc(v_elan_x3f_1424_);
lean_inc(v_lean_1423_);
lean_inc(v_lake_1422_);
lean_dec(v_env_1349_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1471_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1465_; 
if (v_isShared_1418_ == 0)
{
v___x_1465_ = v___x_1417_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v_val_1415_);
v___x_1465_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
lean_object* v___x_1467_; 
lean_inc_ref(v___x_1465_);
if (v_isShared_1463_ == 0)
{
lean_ctor_set(v___x_1462_, 11, v___x_1465_);
lean_ctor_set(v___x_1462_, 10, v___x_1465_);
v___x_1467_ = v___x_1462_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1469_; 
v_reuseFailAlloc_1469_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1469_, 0, v_lake_1422_);
lean_ctor_set(v_reuseFailAlloc_1469_, 1, v_lean_1423_);
lean_ctor_set(v_reuseFailAlloc_1469_, 2, v_elan_x3f_1424_);
lean_ctor_set(v_reuseFailAlloc_1469_, 3, v_reservoirApiUrl_1425_);
lean_ctor_set(v_reuseFailAlloc_1469_, 4, v_githashOverride_1426_);
lean_ctor_set(v_reuseFailAlloc_1469_, 5, v_pkgUrlMap_1427_);
lean_ctor_set(v_reuseFailAlloc_1469_, 6, v_enableArtifactCache_x3f_1429_);
lean_ctor_set(v_reuseFailAlloc_1469_, 7, v_restoreAllArtifacts_x3f_1430_);
lean_ctor_set(v_reuseFailAlloc_1469_, 8, v_leanEnv_1431_);
lean_ctor_set(v_reuseFailAlloc_1469_, 9, v_cacheEvictMinutes_x3f_1437_);
lean_ctor_set(v_reuseFailAlloc_1469_, 10, v___x_1465_);
lean_ctor_set(v_reuseFailAlloc_1469_, 11, v___x_1465_);
lean_ctor_set(v_reuseFailAlloc_1469_, 12, v_lakeConfig_x3f_1440_);
lean_ctor_set(v_reuseFailAlloc_1469_, 13, v_lakeConfigBytes_x3f_1441_);
lean_ctor_set(v_reuseFailAlloc_1469_, 14, v_cacheKey_x3f_1442_);
lean_ctor_set(v_reuseFailAlloc_1469_, 15, v_cacheArtifactEndpoint_x3f_1443_);
lean_ctor_set(v_reuseFailAlloc_1469_, 16, v_cacheRevisionEndpoint_x3f_1444_);
lean_ctor_set(v_reuseFailAlloc_1469_, 17, v_cacheService_x3f_1445_);
lean_ctor_set(v_reuseFailAlloc_1469_, 18, v_cacheTokenCmd_x3f_1446_);
lean_ctor_set(v_reuseFailAlloc_1469_, 19, v_remoteCache_x3f_1448_);
lean_ctor_set(v_reuseFailAlloc_1469_, 20, v_remoteExec_x3f_1449_);
lean_ctor_set(v_reuseFailAlloc_1469_, 21, v_claimTakeoverSecs_1452_);
lean_ctor_set(v_reuseFailAlloc_1469_, 22, v_claimDeferSecs_1453_);
lean_ctor_set(v_reuseFailAlloc_1469_, 23, v_claimSlots_1454_);
lean_ctor_set(v_reuseFailAlloc_1469_, 24, v_pushShell_1455_);
lean_ctor_set(v_reuseFailAlloc_1469_, 25, v_initLeanPath_1456_);
lean_ctor_set(v_reuseFailAlloc_1469_, 26, v_initLeanSrcPath_1457_);
lean_ctor_set(v_reuseFailAlloc_1469_, 27, v_initSharedLibPath_1458_);
lean_ctor_set(v_reuseFailAlloc_1469_, 28, v_initPath_1459_);
lean_ctor_set(v_reuseFailAlloc_1469_, 29, v_toolchain_1460_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30, v_noCache_1428_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 1, v_verifyRetrace_1432_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 2, v_traceRetrace_1433_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 3, v_usageKeepOff_1434_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 4, v_usageEntriesOff_1435_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 5, v_cachePerMount_1436_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 6, v_cacheDirSet_1438_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 7, v_noSystemCache_1439_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1447_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1450_);
lean_ctor_set_uint8(v_reuseFailAlloc_1469_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1451_);
v___x_1467_ = v_reuseFailAlloc_1469_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
lean_object* v___x_1468_; 
v___x_1468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1467_);
return v___x_1468_;
}
}
}
}
else
{
lean_object* v_lake_1474_; lean_object* v_lean_1475_; lean_object* v_elan_x3f_1476_; lean_object* v_reservoirApiUrl_1477_; lean_object* v_githashOverride_1478_; lean_object* v_pkgUrlMap_1479_; uint8_t v_noCache_1480_; lean_object* v_enableArtifactCache_x3f_1481_; lean_object* v_restoreAllArtifacts_x3f_1482_; lean_object* v_leanEnv_1483_; uint8_t v_verifyRetrace_1484_; uint8_t v_traceRetrace_1485_; uint8_t v_usageKeepOff_1486_; uint8_t v_usageEntriesOff_1487_; uint8_t v_cachePerMount_1488_; lean_object* v_cacheEvictMinutes_x3f_1489_; uint8_t v_cacheDirSet_1490_; lean_object* v_lakeCache_x3f_1491_; lean_object* v_lakeSystemCache_x3f_1492_; lean_object* v_lakeConfig_x3f_1493_; lean_object* v_lakeConfigBytes_x3f_1494_; lean_object* v_cacheKey_x3f_1495_; lean_object* v_cacheArtifactEndpoint_x3f_1496_; lean_object* v_cacheRevisionEndpoint_x3f_1497_; lean_object* v_cacheService_x3f_1498_; lean_object* v_cacheTokenCmd_x3f_1499_; uint8_t v_cacheTokenDefault_1500_; lean_object* v_remoteCache_x3f_1501_; lean_object* v_remoteExec_x3f_1502_; uint8_t v_remoteCacheQueue_1503_; uint8_t v_remoteCacheClaims_1504_; lean_object* v_claimTakeoverSecs_1505_; lean_object* v_claimDeferSecs_1506_; lean_object* v_claimSlots_1507_; lean_object* v_pushShell_1508_; lean_object* v_initLeanPath_1509_; lean_object* v_initLeanSrcPath_1510_; lean_object* v_initSharedLibPath_1511_; lean_object* v_initPath_1512_; lean_object* v_toolchain_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1521_; 
lean_del_object(v___x_1417_);
lean_dec(v_val_1415_);
v_lake_1474_ = lean_ctor_get(v_env_1349_, 0);
v_lean_1475_ = lean_ctor_get(v_env_1349_, 1);
v_elan_x3f_1476_ = lean_ctor_get(v_env_1349_, 2);
v_reservoirApiUrl_1477_ = lean_ctor_get(v_env_1349_, 3);
v_githashOverride_1478_ = lean_ctor_get(v_env_1349_, 4);
v_pkgUrlMap_1479_ = lean_ctor_get(v_env_1349_, 5);
v_noCache_1480_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1481_ = lean_ctor_get(v_env_1349_, 6);
v_restoreAllArtifacts_x3f_1482_ = lean_ctor_get(v_env_1349_, 7);
v_leanEnv_1483_ = lean_ctor_get(v_env_1349_, 8);
v_verifyRetrace_1484_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 1);
v_traceRetrace_1485_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 2);
v_usageKeepOff_1486_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1487_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 4);
v_cachePerMount_1488_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1489_ = lean_ctor_get(v_env_1349_, 9);
v_cacheDirSet_1490_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 6);
v_lakeCache_x3f_1491_ = lean_ctor_get(v_env_1349_, 10);
v_lakeSystemCache_x3f_1492_ = lean_ctor_get(v_env_1349_, 11);
v_lakeConfig_x3f_1493_ = lean_ctor_get(v_env_1349_, 12);
v_lakeConfigBytes_x3f_1494_ = lean_ctor_get(v_env_1349_, 13);
v_cacheKey_x3f_1495_ = lean_ctor_get(v_env_1349_, 14);
v_cacheArtifactEndpoint_x3f_1496_ = lean_ctor_get(v_env_1349_, 15);
v_cacheRevisionEndpoint_x3f_1497_ = lean_ctor_get(v_env_1349_, 16);
v_cacheService_x3f_1498_ = lean_ctor_get(v_env_1349_, 17);
v_cacheTokenCmd_x3f_1499_ = lean_ctor_get(v_env_1349_, 18);
v_cacheTokenDefault_1500_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1501_ = lean_ctor_get(v_env_1349_, 19);
v_remoteExec_x3f_1502_ = lean_ctor_get(v_env_1349_, 20);
v_remoteCacheQueue_1503_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1504_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1505_ = lean_ctor_get(v_env_1349_, 21);
v_claimDeferSecs_1506_ = lean_ctor_get(v_env_1349_, 22);
v_claimSlots_1507_ = lean_ctor_get(v_env_1349_, 23);
v_pushShell_1508_ = lean_ctor_get(v_env_1349_, 24);
v_initLeanPath_1509_ = lean_ctor_get(v_env_1349_, 25);
v_initLeanSrcPath_1510_ = lean_ctor_get(v_env_1349_, 26);
v_initSharedLibPath_1511_ = lean_ctor_get(v_env_1349_, 27);
v_initPath_1512_ = lean_ctor_get(v_env_1349_, 28);
v_toolchain_1513_ = lean_ctor_get(v_env_1349_, 29);
v_isSharedCheck_1521_ = !lean_is_exclusive(v_env_1349_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1515_ = v_env_1349_;
v_isShared_1516_ = v_isSharedCheck_1521_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_toolchain_1513_);
lean_inc(v_initPath_1512_);
lean_inc(v_initSharedLibPath_1511_);
lean_inc(v_initLeanSrcPath_1510_);
lean_inc(v_initLeanPath_1509_);
lean_inc(v_pushShell_1508_);
lean_inc(v_claimSlots_1507_);
lean_inc(v_claimDeferSecs_1506_);
lean_inc(v_claimTakeoverSecs_1505_);
lean_inc(v_remoteExec_x3f_1502_);
lean_inc(v_remoteCache_x3f_1501_);
lean_inc(v_cacheTokenCmd_x3f_1499_);
lean_inc(v_cacheService_x3f_1498_);
lean_inc(v_cacheRevisionEndpoint_x3f_1497_);
lean_inc(v_cacheArtifactEndpoint_x3f_1496_);
lean_inc(v_cacheKey_x3f_1495_);
lean_inc(v_lakeConfigBytes_x3f_1494_);
lean_inc(v_lakeConfig_x3f_1493_);
lean_inc(v_lakeSystemCache_x3f_1492_);
lean_inc(v_lakeCache_x3f_1491_);
lean_inc(v_cacheEvictMinutes_x3f_1489_);
lean_inc(v_leanEnv_1483_);
lean_inc(v_restoreAllArtifacts_x3f_1482_);
lean_inc(v_enableArtifactCache_x3f_1481_);
lean_inc(v_pkgUrlMap_1479_);
lean_inc(v_githashOverride_1478_);
lean_inc(v_reservoirApiUrl_1477_);
lean_inc(v_elan_x3f_1476_);
lean_inc(v_lean_1475_);
lean_inc(v_lake_1474_);
lean_dec(v_env_1349_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1521_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1518_; 
if (v_isShared_1516_ == 0)
{
v___x_1518_ = v___x_1515_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_lake_1474_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_lean_1475_);
lean_ctor_set(v_reuseFailAlloc_1520_, 2, v_elan_x3f_1476_);
lean_ctor_set(v_reuseFailAlloc_1520_, 3, v_reservoirApiUrl_1477_);
lean_ctor_set(v_reuseFailAlloc_1520_, 4, v_githashOverride_1478_);
lean_ctor_set(v_reuseFailAlloc_1520_, 5, v_pkgUrlMap_1479_);
lean_ctor_set(v_reuseFailAlloc_1520_, 6, v_enableArtifactCache_x3f_1481_);
lean_ctor_set(v_reuseFailAlloc_1520_, 7, v_restoreAllArtifacts_x3f_1482_);
lean_ctor_set(v_reuseFailAlloc_1520_, 8, v_leanEnv_1483_);
lean_ctor_set(v_reuseFailAlloc_1520_, 9, v_cacheEvictMinutes_x3f_1489_);
lean_ctor_set(v_reuseFailAlloc_1520_, 10, v_lakeCache_x3f_1491_);
lean_ctor_set(v_reuseFailAlloc_1520_, 11, v_lakeSystemCache_x3f_1492_);
lean_ctor_set(v_reuseFailAlloc_1520_, 12, v_lakeConfig_x3f_1493_);
lean_ctor_set(v_reuseFailAlloc_1520_, 13, v_lakeConfigBytes_x3f_1494_);
lean_ctor_set(v_reuseFailAlloc_1520_, 14, v_cacheKey_x3f_1495_);
lean_ctor_set(v_reuseFailAlloc_1520_, 15, v_cacheArtifactEndpoint_x3f_1496_);
lean_ctor_set(v_reuseFailAlloc_1520_, 16, v_cacheRevisionEndpoint_x3f_1497_);
lean_ctor_set(v_reuseFailAlloc_1520_, 17, v_cacheService_x3f_1498_);
lean_ctor_set(v_reuseFailAlloc_1520_, 18, v_cacheTokenCmd_x3f_1499_);
lean_ctor_set(v_reuseFailAlloc_1520_, 19, v_remoteCache_x3f_1501_);
lean_ctor_set(v_reuseFailAlloc_1520_, 20, v_remoteExec_x3f_1502_);
lean_ctor_set(v_reuseFailAlloc_1520_, 21, v_claimTakeoverSecs_1505_);
lean_ctor_set(v_reuseFailAlloc_1520_, 22, v_claimDeferSecs_1506_);
lean_ctor_set(v_reuseFailAlloc_1520_, 23, v_claimSlots_1507_);
lean_ctor_set(v_reuseFailAlloc_1520_, 24, v_pushShell_1508_);
lean_ctor_set(v_reuseFailAlloc_1520_, 25, v_initLeanPath_1509_);
lean_ctor_set(v_reuseFailAlloc_1520_, 26, v_initLeanSrcPath_1510_);
lean_ctor_set(v_reuseFailAlloc_1520_, 27, v_initSharedLibPath_1511_);
lean_ctor_set(v_reuseFailAlloc_1520_, 28, v_initPath_1512_);
lean_ctor_set(v_reuseFailAlloc_1520_, 29, v_toolchain_1513_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30, v_noCache_1480_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 1, v_verifyRetrace_1484_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 2, v_traceRetrace_1485_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 3, v_usageKeepOff_1486_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 4, v_usageEntriesOff_1487_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 5, v_cachePerMount_1488_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 6, v_cacheDirSet_1490_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1500_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1503_);
lean_ctor_set_uint8(v_reuseFailAlloc_1520_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1504_);
v___x_1518_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
lean_object* v___x_1519_; 
lean_ctor_set_uint8(v___x_1518_, sizeof(void*)*30 + 7, v___x_1421_);
v___x_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1518_);
return v___x_1519_;
}
}
}
}
}
else
{
lean_dec(v___x_1352_);
if (lean_obj_tag(v_elan_x3f_1346_) == 0)
{
goto v___jp_1353_;
}
else
{
lean_object* v_val_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1597_; 
v_val_1523_ = lean_ctor_get(v_elan_x3f_1346_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v_elan_x3f_1346_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1525_ = v_elan_x3f_1346_;
v_isShared_1526_ = v_isSharedCheck_1597_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_val_1523_);
lean_dec(v_elan_x3f_1346_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1597_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; uint8_t v___x_1529_; 
v___x_1527_ = lean_string_utf8_byte_size(v_toolchain_1348_);
v___x_1528_ = lean_unsigned_to_nat(0u);
v___x_1529_ = lean_nat_dec_eq(v___x_1527_, v___x_1528_);
if (v___x_1529_ == 0)
{
lean_object* v___x_1530_; lean_object* v___x_1532_; 
v___x_1530_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_1523_, v_toolchain_1348_);
if (v_isShared_1526_ == 0)
{
lean_ctor_set(v___x_1525_, 0, v___x_1530_);
v___x_1532_ = v___x_1525_;
goto v_reusejp_1531_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v___x_1530_);
v___x_1532_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1531_;
}
v_reusejp_1531_:
{
lean_object* v___x_1533_; lean_object* v___y_1535_; 
v___x_1533_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_1347_);
if (lean_obj_tag(v___x_1533_) == 0)
{
lean_object* v___x_1585_; 
v___x_1585_ = lean_box(0);
v___y_1535_ = v___x_1585_;
goto v___jp_1534_;
}
else
{
lean_object* v_val_1586_; lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1595_; 
v_val_1586_ = lean_ctor_get(v___x_1533_, 0);
v_isSharedCheck_1595_ = !lean_is_exclusive(v___x_1533_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1588_ = v___x_1533_;
v_isShared_1589_ = v_isSharedCheck_1595_;
goto v_resetjp_1587_;
}
else
{
lean_inc(v_val_1586_);
lean_dec(v___x_1533_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1595_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1593_; 
v___x_1590_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1591_ = l_System_FilePath_join(v_val_1586_, v___x_1590_);
if (v_isShared_1589_ == 0)
{
lean_ctor_set(v___x_1588_, 0, v___x_1591_);
v___x_1593_ = v___x_1588_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v___x_1591_);
v___x_1593_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
v___y_1535_ = v___x_1593_;
goto v___jp_1534_;
}
}
}
v___jp_1534_:
{
lean_object* v_lake_1536_; lean_object* v_lean_1537_; lean_object* v_elan_x3f_1538_; lean_object* v_reservoirApiUrl_1539_; lean_object* v_githashOverride_1540_; lean_object* v_pkgUrlMap_1541_; uint8_t v_noCache_1542_; lean_object* v_enableArtifactCache_x3f_1543_; lean_object* v_restoreAllArtifacts_x3f_1544_; lean_object* v_leanEnv_1545_; uint8_t v_verifyRetrace_1546_; uint8_t v_traceRetrace_1547_; uint8_t v_usageKeepOff_1548_; uint8_t v_usageEntriesOff_1549_; uint8_t v_cachePerMount_1550_; lean_object* v_cacheEvictMinutes_x3f_1551_; uint8_t v_cacheDirSet_1552_; uint8_t v_noSystemCache_1553_; lean_object* v_lakeConfig_x3f_1554_; lean_object* v_lakeConfigBytes_x3f_1555_; lean_object* v_cacheKey_x3f_1556_; lean_object* v_cacheArtifactEndpoint_x3f_1557_; lean_object* v_cacheRevisionEndpoint_x3f_1558_; lean_object* v_cacheService_x3f_1559_; lean_object* v_cacheTokenCmd_x3f_1560_; uint8_t v_cacheTokenDefault_1561_; lean_object* v_remoteCache_x3f_1562_; lean_object* v_remoteExec_x3f_1563_; uint8_t v_remoteCacheQueue_1564_; uint8_t v_remoteCacheClaims_1565_; lean_object* v_claimTakeoverSecs_1566_; lean_object* v_claimDeferSecs_1567_; lean_object* v_claimSlots_1568_; lean_object* v_pushShell_1569_; lean_object* v_initLeanPath_1570_; lean_object* v_initLeanSrcPath_1571_; lean_object* v_initSharedLibPath_1572_; lean_object* v_initPath_1573_; lean_object* v_toolchain_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1582_; 
v_lake_1536_ = lean_ctor_get(v_env_1349_, 0);
v_lean_1537_ = lean_ctor_get(v_env_1349_, 1);
v_elan_x3f_1538_ = lean_ctor_get(v_env_1349_, 2);
v_reservoirApiUrl_1539_ = lean_ctor_get(v_env_1349_, 3);
v_githashOverride_1540_ = lean_ctor_get(v_env_1349_, 4);
v_pkgUrlMap_1541_ = lean_ctor_get(v_env_1349_, 5);
v_noCache_1542_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1543_ = lean_ctor_get(v_env_1349_, 6);
v_restoreAllArtifacts_x3f_1544_ = lean_ctor_get(v_env_1349_, 7);
v_leanEnv_1545_ = lean_ctor_get(v_env_1349_, 8);
v_verifyRetrace_1546_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 1);
v_traceRetrace_1547_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 2);
v_usageKeepOff_1548_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1549_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 4);
v_cachePerMount_1550_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1551_ = lean_ctor_get(v_env_1349_, 9);
v_cacheDirSet_1552_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 6);
v_noSystemCache_1553_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1554_ = lean_ctor_get(v_env_1349_, 12);
v_lakeConfigBytes_x3f_1555_ = lean_ctor_get(v_env_1349_, 13);
v_cacheKey_x3f_1556_ = lean_ctor_get(v_env_1349_, 14);
v_cacheArtifactEndpoint_x3f_1557_ = lean_ctor_get(v_env_1349_, 15);
v_cacheRevisionEndpoint_x3f_1558_ = lean_ctor_get(v_env_1349_, 16);
v_cacheService_x3f_1559_ = lean_ctor_get(v_env_1349_, 17);
v_cacheTokenCmd_x3f_1560_ = lean_ctor_get(v_env_1349_, 18);
v_cacheTokenDefault_1561_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1562_ = lean_ctor_get(v_env_1349_, 19);
v_remoteExec_x3f_1563_ = lean_ctor_get(v_env_1349_, 20);
v_remoteCacheQueue_1564_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1565_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1566_ = lean_ctor_get(v_env_1349_, 21);
v_claimDeferSecs_1567_ = lean_ctor_get(v_env_1349_, 22);
v_claimSlots_1568_ = lean_ctor_get(v_env_1349_, 23);
v_pushShell_1569_ = lean_ctor_get(v_env_1349_, 24);
v_initLeanPath_1570_ = lean_ctor_get(v_env_1349_, 25);
v_initLeanSrcPath_1571_ = lean_ctor_get(v_env_1349_, 26);
v_initSharedLibPath_1572_ = lean_ctor_get(v_env_1349_, 27);
v_initPath_1573_ = lean_ctor_get(v_env_1349_, 28);
v_toolchain_1574_ = lean_ctor_get(v_env_1349_, 29);
v_isSharedCheck_1582_ = !lean_is_exclusive(v_env_1349_);
if (v_isSharedCheck_1582_ == 0)
{
lean_object* v_unused_1583_; lean_object* v_unused_1584_; 
v_unused_1583_ = lean_ctor_get(v_env_1349_, 11);
lean_dec(v_unused_1583_);
v_unused_1584_ = lean_ctor_get(v_env_1349_, 10);
lean_dec(v_unused_1584_);
v___x_1576_ = v_env_1349_;
v_isShared_1577_ = v_isSharedCheck_1582_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_toolchain_1574_);
lean_inc(v_initPath_1573_);
lean_inc(v_initSharedLibPath_1572_);
lean_inc(v_initLeanSrcPath_1571_);
lean_inc(v_initLeanPath_1570_);
lean_inc(v_pushShell_1569_);
lean_inc(v_claimSlots_1568_);
lean_inc(v_claimDeferSecs_1567_);
lean_inc(v_claimTakeoverSecs_1566_);
lean_inc(v_remoteExec_x3f_1563_);
lean_inc(v_remoteCache_x3f_1562_);
lean_inc(v_cacheTokenCmd_x3f_1560_);
lean_inc(v_cacheService_x3f_1559_);
lean_inc(v_cacheRevisionEndpoint_x3f_1558_);
lean_inc(v_cacheArtifactEndpoint_x3f_1557_);
lean_inc(v_cacheKey_x3f_1556_);
lean_inc(v_lakeConfigBytes_x3f_1555_);
lean_inc(v_lakeConfig_x3f_1554_);
lean_inc(v_cacheEvictMinutes_x3f_1551_);
lean_inc(v_leanEnv_1545_);
lean_inc(v_restoreAllArtifacts_x3f_1544_);
lean_inc(v_enableArtifactCache_x3f_1543_);
lean_inc(v_pkgUrlMap_1541_);
lean_inc(v_githashOverride_1540_);
lean_inc(v_reservoirApiUrl_1539_);
lean_inc(v_elan_x3f_1538_);
lean_inc(v_lean_1537_);
lean_inc(v_lake_1536_);
lean_dec(v_env_1349_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1582_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v___x_1579_; 
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 11, v___y_1535_);
lean_ctor_set(v___x_1576_, 10, v___x_1532_);
v___x_1579_ = v___x_1576_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v_lake_1536_);
lean_ctor_set(v_reuseFailAlloc_1581_, 1, v_lean_1537_);
lean_ctor_set(v_reuseFailAlloc_1581_, 2, v_elan_x3f_1538_);
lean_ctor_set(v_reuseFailAlloc_1581_, 3, v_reservoirApiUrl_1539_);
lean_ctor_set(v_reuseFailAlloc_1581_, 4, v_githashOverride_1540_);
lean_ctor_set(v_reuseFailAlloc_1581_, 5, v_pkgUrlMap_1541_);
lean_ctor_set(v_reuseFailAlloc_1581_, 6, v_enableArtifactCache_x3f_1543_);
lean_ctor_set(v_reuseFailAlloc_1581_, 7, v_restoreAllArtifacts_x3f_1544_);
lean_ctor_set(v_reuseFailAlloc_1581_, 8, v_leanEnv_1545_);
lean_ctor_set(v_reuseFailAlloc_1581_, 9, v_cacheEvictMinutes_x3f_1551_);
lean_ctor_set(v_reuseFailAlloc_1581_, 10, v___x_1532_);
lean_ctor_set(v_reuseFailAlloc_1581_, 11, v___y_1535_);
lean_ctor_set(v_reuseFailAlloc_1581_, 12, v_lakeConfig_x3f_1554_);
lean_ctor_set(v_reuseFailAlloc_1581_, 13, v_lakeConfigBytes_x3f_1555_);
lean_ctor_set(v_reuseFailAlloc_1581_, 14, v_cacheKey_x3f_1556_);
lean_ctor_set(v_reuseFailAlloc_1581_, 15, v_cacheArtifactEndpoint_x3f_1557_);
lean_ctor_set(v_reuseFailAlloc_1581_, 16, v_cacheRevisionEndpoint_x3f_1558_);
lean_ctor_set(v_reuseFailAlloc_1581_, 17, v_cacheService_x3f_1559_);
lean_ctor_set(v_reuseFailAlloc_1581_, 18, v_cacheTokenCmd_x3f_1560_);
lean_ctor_set(v_reuseFailAlloc_1581_, 19, v_remoteCache_x3f_1562_);
lean_ctor_set(v_reuseFailAlloc_1581_, 20, v_remoteExec_x3f_1563_);
lean_ctor_set(v_reuseFailAlloc_1581_, 21, v_claimTakeoverSecs_1566_);
lean_ctor_set(v_reuseFailAlloc_1581_, 22, v_claimDeferSecs_1567_);
lean_ctor_set(v_reuseFailAlloc_1581_, 23, v_claimSlots_1568_);
lean_ctor_set(v_reuseFailAlloc_1581_, 24, v_pushShell_1569_);
lean_ctor_set(v_reuseFailAlloc_1581_, 25, v_initLeanPath_1570_);
lean_ctor_set(v_reuseFailAlloc_1581_, 26, v_initLeanSrcPath_1571_);
lean_ctor_set(v_reuseFailAlloc_1581_, 27, v_initSharedLibPath_1572_);
lean_ctor_set(v_reuseFailAlloc_1581_, 28, v_initPath_1573_);
lean_ctor_set(v_reuseFailAlloc_1581_, 29, v_toolchain_1574_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30, v_noCache_1542_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 1, v_verifyRetrace_1546_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 2, v_traceRetrace_1547_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 3, v_usageKeepOff_1548_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 4, v_usageEntriesOff_1549_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 5, v_cachePerMount_1550_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 6, v_cacheDirSet_1552_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 7, v_noSystemCache_1553_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1561_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1564_);
lean_ctor_set_uint8(v_reuseFailAlloc_1581_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1565_);
v___x_1579_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
lean_object* v___x_1580_; 
v___x_1580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
return v___x_1580_;
}
}
}
}
}
else
{
lean_del_object(v___x_1525_);
lean_dec(v_val_1523_);
goto v___jp_1353_;
}
}
}
}
v___jp_1353_:
{
lean_object* v___x_1354_; 
v___x_1354_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_1347_);
if (lean_obj_tag(v___x_1354_) == 0)
{
lean_object* v___x_1355_; 
v___x_1355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1355_, 0, v_env_1349_);
return v___x_1355_;
}
else
{
lean_object* v_val_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1414_; 
v_val_1356_ = lean_ctor_get(v___x_1354_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v___x_1354_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1358_ = v___x_1354_;
v_isShared_1359_ = v_isSharedCheck_1414_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_val_1356_);
lean_dec(v___x_1354_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1414_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v_lake_1360_; lean_object* v_lean_1361_; lean_object* v_elan_x3f_1362_; lean_object* v_reservoirApiUrl_1363_; lean_object* v_githashOverride_1364_; lean_object* v_pkgUrlMap_1365_; uint8_t v_noCache_1366_; lean_object* v_enableArtifactCache_x3f_1367_; lean_object* v_restoreAllArtifacts_x3f_1368_; lean_object* v_leanEnv_1369_; uint8_t v_verifyRetrace_1370_; uint8_t v_traceRetrace_1371_; uint8_t v_usageKeepOff_1372_; uint8_t v_usageEntriesOff_1373_; uint8_t v_cachePerMount_1374_; lean_object* v_cacheEvictMinutes_x3f_1375_; uint8_t v_cacheDirSet_1376_; uint8_t v_noSystemCache_1377_; lean_object* v_lakeConfig_x3f_1378_; lean_object* v_lakeConfigBytes_x3f_1379_; lean_object* v_cacheKey_x3f_1380_; lean_object* v_cacheArtifactEndpoint_x3f_1381_; lean_object* v_cacheRevisionEndpoint_x3f_1382_; lean_object* v_cacheService_x3f_1383_; lean_object* v_cacheTokenCmd_x3f_1384_; uint8_t v_cacheTokenDefault_1385_; lean_object* v_remoteCache_x3f_1386_; lean_object* v_remoteExec_x3f_1387_; uint8_t v_remoteCacheQueue_1388_; uint8_t v_remoteCacheClaims_1389_; lean_object* v_claimTakeoverSecs_1390_; lean_object* v_claimDeferSecs_1391_; lean_object* v_claimSlots_1392_; lean_object* v_pushShell_1393_; lean_object* v_initLeanPath_1394_; lean_object* v_initLeanSrcPath_1395_; lean_object* v_initSharedLibPath_1396_; lean_object* v_initPath_1397_; lean_object* v_toolchain_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1411_; 
v_lake_1360_ = lean_ctor_get(v_env_1349_, 0);
v_lean_1361_ = lean_ctor_get(v_env_1349_, 1);
v_elan_x3f_1362_ = lean_ctor_get(v_env_1349_, 2);
v_reservoirApiUrl_1363_ = lean_ctor_get(v_env_1349_, 3);
v_githashOverride_1364_ = lean_ctor_get(v_env_1349_, 4);
v_pkgUrlMap_1365_ = lean_ctor_get(v_env_1349_, 5);
v_noCache_1366_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30);
v_enableArtifactCache_x3f_1367_ = lean_ctor_get(v_env_1349_, 6);
v_restoreAllArtifacts_x3f_1368_ = lean_ctor_get(v_env_1349_, 7);
v_leanEnv_1369_ = lean_ctor_get(v_env_1349_, 8);
v_verifyRetrace_1370_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 1);
v_traceRetrace_1371_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 2);
v_usageKeepOff_1372_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 3);
v_usageEntriesOff_1373_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 4);
v_cachePerMount_1374_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_1375_ = lean_ctor_get(v_env_1349_, 9);
v_cacheDirSet_1376_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 6);
v_noSystemCache_1377_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 7);
v_lakeConfig_x3f_1378_ = lean_ctor_get(v_env_1349_, 12);
v_lakeConfigBytes_x3f_1379_ = lean_ctor_get(v_env_1349_, 13);
v_cacheKey_x3f_1380_ = lean_ctor_get(v_env_1349_, 14);
v_cacheArtifactEndpoint_x3f_1381_ = lean_ctor_get(v_env_1349_, 15);
v_cacheRevisionEndpoint_x3f_1382_ = lean_ctor_get(v_env_1349_, 16);
v_cacheService_x3f_1383_ = lean_ctor_get(v_env_1349_, 17);
v_cacheTokenCmd_x3f_1384_ = lean_ctor_get(v_env_1349_, 18);
v_cacheTokenDefault_1385_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_1386_ = lean_ctor_get(v_env_1349_, 19);
v_remoteExec_x3f_1387_ = lean_ctor_get(v_env_1349_, 20);
v_remoteCacheQueue_1388_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_1389_ = lean_ctor_get_uint8(v_env_1349_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_1390_ = lean_ctor_get(v_env_1349_, 21);
v_claimDeferSecs_1391_ = lean_ctor_get(v_env_1349_, 22);
v_claimSlots_1392_ = lean_ctor_get(v_env_1349_, 23);
v_pushShell_1393_ = lean_ctor_get(v_env_1349_, 24);
v_initLeanPath_1394_ = lean_ctor_get(v_env_1349_, 25);
v_initLeanSrcPath_1395_ = lean_ctor_get(v_env_1349_, 26);
v_initSharedLibPath_1396_ = lean_ctor_get(v_env_1349_, 27);
v_initPath_1397_ = lean_ctor_get(v_env_1349_, 28);
v_toolchain_1398_ = lean_ctor_get(v_env_1349_, 29);
v_isSharedCheck_1411_ = !lean_is_exclusive(v_env_1349_);
if (v_isSharedCheck_1411_ == 0)
{
lean_object* v_unused_1412_; lean_object* v_unused_1413_; 
v_unused_1412_ = lean_ctor_get(v_env_1349_, 11);
lean_dec(v_unused_1412_);
v_unused_1413_ = lean_ctor_get(v_env_1349_, 10);
lean_dec(v_unused_1413_);
v___x_1400_ = v_env_1349_;
v_isShared_1401_ = v_isSharedCheck_1411_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_toolchain_1398_);
lean_inc(v_initPath_1397_);
lean_inc(v_initSharedLibPath_1396_);
lean_inc(v_initLeanSrcPath_1395_);
lean_inc(v_initLeanPath_1394_);
lean_inc(v_pushShell_1393_);
lean_inc(v_claimSlots_1392_);
lean_inc(v_claimDeferSecs_1391_);
lean_inc(v_claimTakeoverSecs_1390_);
lean_inc(v_remoteExec_x3f_1387_);
lean_inc(v_remoteCache_x3f_1386_);
lean_inc(v_cacheTokenCmd_x3f_1384_);
lean_inc(v_cacheService_x3f_1383_);
lean_inc(v_cacheRevisionEndpoint_x3f_1382_);
lean_inc(v_cacheArtifactEndpoint_x3f_1381_);
lean_inc(v_cacheKey_x3f_1380_);
lean_inc(v_lakeConfigBytes_x3f_1379_);
lean_inc(v_lakeConfig_x3f_1378_);
lean_inc(v_cacheEvictMinutes_x3f_1375_);
lean_inc(v_leanEnv_1369_);
lean_inc(v_restoreAllArtifacts_x3f_1368_);
lean_inc(v_enableArtifactCache_x3f_1367_);
lean_inc(v_pkgUrlMap_1365_);
lean_inc(v_githashOverride_1364_);
lean_inc(v_reservoirApiUrl_1363_);
lean_inc(v_elan_x3f_1362_);
lean_inc(v_lean_1361_);
lean_inc(v_lake_1360_);
lean_dec(v_env_1349_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1411_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1405_; 
v___x_1402_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_1403_ = l_System_FilePath_join(v_val_1356_, v___x_1402_);
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 0, v___x_1403_);
v___x_1405_ = v___x_1358_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v___x_1403_);
v___x_1405_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
lean_object* v___x_1407_; 
lean_inc_ref(v___x_1405_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 11, v___x_1405_);
lean_ctor_set(v___x_1400_, 10, v___x_1405_);
v___x_1407_ = v___x_1400_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v_lake_1360_);
lean_ctor_set(v_reuseFailAlloc_1409_, 1, v_lean_1361_);
lean_ctor_set(v_reuseFailAlloc_1409_, 2, v_elan_x3f_1362_);
lean_ctor_set(v_reuseFailAlloc_1409_, 3, v_reservoirApiUrl_1363_);
lean_ctor_set(v_reuseFailAlloc_1409_, 4, v_githashOverride_1364_);
lean_ctor_set(v_reuseFailAlloc_1409_, 5, v_pkgUrlMap_1365_);
lean_ctor_set(v_reuseFailAlloc_1409_, 6, v_enableArtifactCache_x3f_1367_);
lean_ctor_set(v_reuseFailAlloc_1409_, 7, v_restoreAllArtifacts_x3f_1368_);
lean_ctor_set(v_reuseFailAlloc_1409_, 8, v_leanEnv_1369_);
lean_ctor_set(v_reuseFailAlloc_1409_, 9, v_cacheEvictMinutes_x3f_1375_);
lean_ctor_set(v_reuseFailAlloc_1409_, 10, v___x_1405_);
lean_ctor_set(v_reuseFailAlloc_1409_, 11, v___x_1405_);
lean_ctor_set(v_reuseFailAlloc_1409_, 12, v_lakeConfig_x3f_1378_);
lean_ctor_set(v_reuseFailAlloc_1409_, 13, v_lakeConfigBytes_x3f_1379_);
lean_ctor_set(v_reuseFailAlloc_1409_, 14, v_cacheKey_x3f_1380_);
lean_ctor_set(v_reuseFailAlloc_1409_, 15, v_cacheArtifactEndpoint_x3f_1381_);
lean_ctor_set(v_reuseFailAlloc_1409_, 16, v_cacheRevisionEndpoint_x3f_1382_);
lean_ctor_set(v_reuseFailAlloc_1409_, 17, v_cacheService_x3f_1383_);
lean_ctor_set(v_reuseFailAlloc_1409_, 18, v_cacheTokenCmd_x3f_1384_);
lean_ctor_set(v_reuseFailAlloc_1409_, 19, v_remoteCache_x3f_1386_);
lean_ctor_set(v_reuseFailAlloc_1409_, 20, v_remoteExec_x3f_1387_);
lean_ctor_set(v_reuseFailAlloc_1409_, 21, v_claimTakeoverSecs_1390_);
lean_ctor_set(v_reuseFailAlloc_1409_, 22, v_claimDeferSecs_1391_);
lean_ctor_set(v_reuseFailAlloc_1409_, 23, v_claimSlots_1392_);
lean_ctor_set(v_reuseFailAlloc_1409_, 24, v_pushShell_1393_);
lean_ctor_set(v_reuseFailAlloc_1409_, 25, v_initLeanPath_1394_);
lean_ctor_set(v_reuseFailAlloc_1409_, 26, v_initLeanSrcPath_1395_);
lean_ctor_set(v_reuseFailAlloc_1409_, 27, v_initSharedLibPath_1396_);
lean_ctor_set(v_reuseFailAlloc_1409_, 28, v_initPath_1397_);
lean_ctor_set(v_reuseFailAlloc_1409_, 29, v_toolchain_1398_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30, v_noCache_1366_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 1, v_verifyRetrace_1370_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 2, v_traceRetrace_1371_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 3, v_usageKeepOff_1372_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 4, v_usageEntriesOff_1373_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 5, v_cachePerMount_1374_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 6, v_cacheDirSet_1376_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 7, v_noSystemCache_1377_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 8, v_cacheTokenDefault_1385_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 9, v_remoteCacheQueue_1388_);
lean_ctor_set_uint8(v_reuseFailAlloc_1409_, sizeof(void*)*30 + 10, v_remoteCacheClaims_1389_);
v___x_1407_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
lean_object* v___x_1408_; 
v___x_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1407_);
return v___x_1408_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs___boxed(lean_object* v_elan_x3f_1598_, lean_object* v_userHome_x3f_1599_, lean_object* v_toolchain_1600_, lean_object* v_env_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_1598_, v_userHome_x3f_1599_, v_toolchain_1600_, v_env_1601_);
lean_dec_ref(v_toolchain_1600_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(lean_object* v_init_1606_, lean_object* v_x_1607_){
_start:
{
if (lean_obj_tag(v_x_1607_) == 0)
{
lean_object* v_k_1608_; lean_object* v_v_1609_; lean_object* v_l_1610_; lean_object* v_r_1611_; lean_object* v___x_1612_; 
v_k_1608_ = lean_ctor_get(v_x_1607_, 1);
lean_inc(v_k_1608_);
v_v_1609_ = lean_ctor_get(v_x_1607_, 2);
lean_inc(v_v_1609_);
v_l_1610_ = lean_ctor_get(v_x_1607_, 3);
lean_inc(v_l_1610_);
v_r_1611_ = lean_ctor_get(v_x_1607_, 4);
lean_inc(v_r_1611_);
lean_dec_ref_known(v_x_1607_, 5);
v___x_1612_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v_init_1606_, v_l_1610_);
if (lean_obj_tag(v___x_1612_) == 0)
{
lean_dec(v_r_1611_);
lean_dec(v_v_1609_);
lean_dec(v_k_1608_);
return v___x_1612_;
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1653_; 
v_a_1613_ = lean_ctor_get(v___x_1612_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1612_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1615_ = v___x_1612_;
v_isShared_1616_ = v_isSharedCheck_1653_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1612_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1653_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1617_; uint8_t v___x_1618_; 
v___x_1617_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0));
v___x_1618_ = lean_string_dec_eq(v_k_1608_, v___x_1617_);
if (v___x_1618_ == 0)
{
lean_object* v_n_1619_; uint8_t v___x_1620_; 
lean_inc(v_k_1608_);
v_n_1619_ = l_String_toName(v_k_1608_);
v___x_1620_ = l_Lean_Name_isAnonymous(v_n_1619_);
if (v___x_1620_ == 0)
{
lean_object* v___x_1621_; 
lean_del_object(v___x_1615_);
lean_dec(v_k_1608_);
v___x_1621_ = l_Lean_Json_getStr_x3f(v_v_1609_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1629_; 
lean_dec(v_n_1619_);
lean_dec(v_a_1613_);
lean_dec(v_r_1611_);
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
lean_object* v_a_1630_; lean_object* v___x_1631_; 
v_a_1630_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_a_1630_);
lean_dec_ref_known(v___x_1621_, 1);
v___x_1631_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_1619_, v_a_1630_, v_a_1613_);
v_init_1606_ = v___x_1631_;
v_x_1607_ = v_r_1611_;
goto _start;
}
}
else
{
lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1638_; 
lean_dec(v_n_1619_);
lean_dec(v_a_1613_);
lean_dec(v_r_1611_);
lean_dec(v_v_1609_);
v___x_1633_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1));
v___x_1634_ = lean_string_append(v___x_1633_, v_k_1608_);
lean_dec(v_k_1608_);
v___x_1635_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1636_ = lean_string_append(v___x_1634_, v___x_1635_);
if (v_isShared_1616_ == 0)
{
lean_ctor_set_tag(v___x_1615_, 0);
lean_ctor_set(v___x_1615_, 0, v___x_1636_);
v___x_1638_ = v___x_1615_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1639_; 
v_reuseFailAlloc_1639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1639_, 0, v___x_1636_);
v___x_1638_ = v_reuseFailAlloc_1639_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
return v___x_1638_;
}
}
}
else
{
lean_object* v___x_1640_; 
lean_del_object(v___x_1615_);
lean_dec(v_k_1608_);
v___x_1640_ = l_Lean_Json_getStr_x3f(v_v_1609_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_object* v_a_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1648_; 
lean_dec(v_a_1613_);
lean_dec(v_r_1611_);
v_a_1641_ = lean_ctor_get(v___x_1640_, 0);
v_isSharedCheck_1648_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1643_ = v___x_1640_;
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_a_1641_);
lean_dec(v___x_1640_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
lean_object* v___x_1646_; 
if (v_isShared_1644_ == 0)
{
v___x_1646_ = v___x_1643_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v_a_1641_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
return v___x_1646_;
}
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; 
v_a_1649_ = lean_ctor_get(v___x_1640_, 0);
lean_inc(v_a_1649_);
lean_dec_ref_known(v___x_1640_, 1);
v___x_1650_ = lean_box(0);
v___x_1651_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1650_, v_a_1649_, v_a_1613_);
v_init_1606_ = v___x_1651_;
v_x_1607_ = v_r_1611_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1654_; 
v___x_1654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1654_, 0, v_init_1606_);
return v___x_1654_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(lean_object* v_x_1656_){
_start:
{
if (lean_obj_tag(v_x_1656_) == 5)
{
lean_object* v_kvPairs_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; 
v_kvPairs_1657_ = lean_ctor_get(v_x_1656_, 0);
lean_inc(v_kvPairs_1657_);
lean_dec_ref_known(v_x_1656_, 1);
v___x_1658_ = lean_box(1);
v___x_1659_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v___x_1658_, v_kvPairs_1657_);
return v___x_1659_;
}
else
{
lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1660_ = ((lean_object*)(l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0));
v___x_1661_ = lean_unsigned_to_nat(80u);
v___x_1662_ = l_Lean_Json_pretty(v_x_1656_, v___x_1661_);
v___x_1663_ = lean_string_append(v___x_1660_, v___x_1662_);
lean_dec_ref(v___x_1662_);
v___x_1664_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1665_ = lean_string_append(v___x_1663_, v___x_1664_);
v___x_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1665_);
return v___x_1666_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap(){
_start:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v_a_1673_; 
v___x_1670_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_1671_ = lean_io_getenv(v___x_1670_);
if (lean_obj_tag(v___x_1671_) == 1)
{
lean_object* v_val_1677_; lean_object* v___x_1678_; 
v_val_1677_ = lean_ctor_get(v___x_1671_, 0);
lean_inc(v_val_1677_);
lean_dec_ref_known(v___x_1671_, 1);
v___x_1678_ = l_Lean_Json_parse(v_val_1677_);
if (lean_obj_tag(v___x_1678_) == 0)
{
lean_object* v_a_1679_; 
v_a_1679_ = lean_ctor_get(v___x_1678_, 0);
lean_inc(v_a_1679_);
lean_dec_ref_known(v___x_1678_, 1);
v_a_1673_ = v_a_1679_;
goto v___jp_1672_;
}
else
{
lean_object* v_a_1680_; lean_object* v___x_1681_; 
v_a_1680_ = lean_ctor_get(v___x_1678_, 0);
lean_inc(v_a_1680_);
lean_dec_ref_known(v___x_1678_, 1);
v___x_1681_ = l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(v_a_1680_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
lean_inc(v_a_1682_);
lean_dec_ref_known(v___x_1681_, 1);
v_a_1673_ = v_a_1682_;
goto v___jp_1672_;
}
else
{
lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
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
lean_ctor_set_tag(v___x_1685_, 0);
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v___x_1691_; lean_object* v___x_1692_; 
lean_dec(v___x_1671_);
v___x_1691_ = lean_box(1);
v___x_1692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1692_, 0, v___x_1691_);
return v___x_1692_;
}
v___jp_1672_:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; 
v___x_1674_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1));
v___x_1675_ = lean_string_append(v___x_1674_, v_a_1673_);
lean_dec_ref(v_a_1673_);
v___x_1676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1675_);
return v___x_1676_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___boxed(lean_object* v_a_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(lean_object* v_secs_1696_){
_start:
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1697_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___closed__0));
v___x_1698_ = lean_string_append(v___x_1697_, v_secs_1696_);
v___x_1699_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1700_ = lean_string_append(v___x_1698_, v___x_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover___boxed(lean_object* v_secs_1701_){
_start:
{
lean_object* v_res_1702_; 
v_res_1702_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_secs_1701_);
lean_dec_ref(v_secs_1701_);
return v_res_1702_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs(){
_start:
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1705_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___closed__0));
v___x_1706_ = lean_io_getenv(v___x_1705_);
if (lean_obj_tag(v___x_1706_) == 1)
{
lean_object* v_val_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1745_; 
v_val_1707_ = lean_ctor_get(v___x_1706_, 0);
v_isSharedCheck_1745_ = !lean_is_exclusive(v___x_1706_);
if (v_isSharedCheck_1745_ == 0)
{
v___x_1709_ = v___x_1706_;
v_isShared_1710_ = v_isSharedCheck_1745_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_val_1707_);
lean_dec(v___x_1706_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1745_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v_str_1715_; lean_object* v_startInclusive_1716_; lean_object* v_endExclusive_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1744_; 
v___x_1711_ = lean_unsigned_to_nat(0u);
v___x_1712_ = lean_string_utf8_byte_size(v_val_1707_);
lean_inc(v_val_1707_);
v___x_1713_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1713_, 0, v_val_1707_);
lean_ctor_set(v___x_1713_, 1, v___x_1711_);
lean_ctor_set(v___x_1713_, 2, v___x_1712_);
v___x_1714_ = l_String_Slice_trimAscii(v___x_1713_);
v_str_1715_ = lean_ctor_get(v___x_1714_, 0);
v_startInclusive_1716_ = lean_ctor_get(v___x_1714_, 1);
v_endExclusive_1717_ = lean_ctor_get(v___x_1714_, 2);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1719_ = v___x_1714_;
v_isShared_1720_ = v_isSharedCheck_1744_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_endExclusive_1717_);
lean_inc(v_startInclusive_1716_);
lean_inc(v_str_1715_);
lean_dec(v___x_1714_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1744_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1724_; 
v___x_1721_ = lean_string_utf8_extract_fast(v_str_1715_, v_startInclusive_1716_, v_endExclusive_1717_);
lean_dec(v_endExclusive_1717_);
lean_dec(v_startInclusive_1716_);
lean_dec_ref(v_str_1715_);
v___x_1722_ = lean_string_utf8_byte_size(v___x_1721_);
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 2, v___x_1722_);
lean_ctor_set(v___x_1719_, 1, v___x_1711_);
lean_ctor_set(v___x_1719_, 0, v___x_1721_);
v___x_1724_ = v___x_1719_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v___x_1721_);
lean_ctor_set(v_reuseFailAlloc_1743_, 1, v___x_1711_);
lean_ctor_set(v_reuseFailAlloc_1743_, 2, v___x_1722_);
v___x_1724_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_String_Slice_toNat_x3f(v___x_1724_);
lean_dec_ref(v___x_1724_);
if (lean_obj_tag(v___x_1725_) == 0)
{
lean_object* v___x_1726_; lean_object* v___x_1728_; 
v___x_1726_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_val_1707_);
lean_dec(v_val_1707_);
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 0, v___x_1726_);
v___x_1728_ = v___x_1709_;
goto v_reusejp_1727_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v___x_1726_);
v___x_1728_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1727_;
}
v_reusejp_1727_:
{
return v___x_1728_;
}
}
else
{
lean_object* v_val_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1742_; 
lean_del_object(v___x_1709_);
v_val_1730_ = lean_ctor_get(v___x_1725_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1725_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1732_ = v___x_1725_;
v_isShared_1733_ = v_isSharedCheck_1742_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_val_1730_);
lean_dec(v___x_1725_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1742_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
uint8_t v___x_1734_; 
v___x_1734_ = lean_nat_dec_lt(v___x_1711_, v_val_1730_);
if (v___x_1734_ == 0)
{
lean_object* v___x_1735_; lean_object* v___x_1737_; 
lean_dec(v_val_1730_);
v___x_1735_ = l___private_Lake_Config_Env_0__Lake_Env_compute_badTakeover(v_val_1707_);
lean_dec(v_val_1707_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 0, v___x_1735_);
v___x_1737_ = v___x_1732_;
goto v_reusejp_1736_;
}
else
{
lean_object* v_reuseFailAlloc_1738_; 
v_reuseFailAlloc_1738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1738_, 0, v___x_1735_);
v___x_1737_ = v_reuseFailAlloc_1738_;
goto v_reusejp_1736_;
}
v_reusejp_1736_:
{
return v___x_1737_;
}
}
else
{
lean_object* v___x_1740_; 
lean_dec(v_val_1707_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set_tag(v___x_1732_, 0);
v___x_1740_ = v___x_1732_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v_val_1730_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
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
lean_object* v___x_1746_; lean_object* v___x_1747_; 
lean_dec(v___x_1706_);
v___x_1746_ = lean_unsigned_to_nat(600u);
v___x_1747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1747_, 0, v___x_1746_);
return v___x_1747_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs___boxed(lean_object* v_a_1748_){
_start:
{
lean_object* v_res_1749_; 
v_res_1749_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs();
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs(){
_start:
{
lean_object* v___x_1753_; lean_object* v___x_1754_; 
v___x_1753_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__0));
v___x_1754_ = lean_io_getenv(v___x_1753_);
if (lean_obj_tag(v___x_1754_) == 0)
{
goto v___jp_1755_;
}
else
{
lean_object* v_val_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1796_; 
v_val_1758_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1760_ = v___x_1754_;
v_isShared_1761_ = v_isSharedCheck_1796_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_val_1758_);
lean_dec(v___x_1754_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1796_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v_str_1766_; lean_object* v_startInclusive_1767_; lean_object* v_endExclusive_1768_; lean_object* v___x_1770_; uint8_t v_isShared_1771_; uint8_t v_isSharedCheck_1795_; 
v___x_1762_ = lean_unsigned_to_nat(0u);
v___x_1763_ = lean_string_utf8_byte_size(v_val_1758_);
lean_inc(v_val_1758_);
v___x_1764_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1764_, 0, v_val_1758_);
lean_ctor_set(v___x_1764_, 1, v___x_1762_);
lean_ctor_set(v___x_1764_, 2, v___x_1763_);
v___x_1765_ = l_String_Slice_trimAscii(v___x_1764_);
v_str_1766_ = lean_ctor_get(v___x_1765_, 0);
v_startInclusive_1767_ = lean_ctor_get(v___x_1765_, 1);
v_endExclusive_1768_ = lean_ctor_get(v___x_1765_, 2);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1765_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1770_ = v___x_1765_;
v_isShared_1771_ = v_isSharedCheck_1795_;
goto v_resetjp_1769_;
}
else
{
lean_inc(v_endExclusive_1768_);
lean_inc(v_startInclusive_1767_);
lean_inc(v_str_1766_);
lean_dec(v___x_1765_);
v___x_1770_ = lean_box(0);
v_isShared_1771_ = v_isSharedCheck_1795_;
goto v_resetjp_1769_;
}
v_resetjp_1769_:
{
lean_object* v___x_1772_; uint8_t v___x_1773_; 
v___x_1772_ = lean_nat_sub(v_endExclusive_1768_, v_startInclusive_1767_);
v___x_1773_ = lean_nat_dec_eq(v___x_1772_, v___x_1762_);
lean_dec(v___x_1772_);
if (v___x_1773_ == 0)
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1777_; 
v___x_1774_ = lean_string_utf8_extract_fast(v_str_1766_, v_startInclusive_1767_, v_endExclusive_1768_);
lean_dec(v_endExclusive_1768_);
lean_dec(v_startInclusive_1767_);
lean_dec_ref(v_str_1766_);
v___x_1775_ = lean_string_utf8_byte_size(v___x_1774_);
if (v_isShared_1771_ == 0)
{
lean_ctor_set(v___x_1770_, 2, v___x_1775_);
lean_ctor_set(v___x_1770_, 1, v___x_1762_);
lean_ctor_set(v___x_1770_, 0, v___x_1774_);
v___x_1777_ = v___x_1770_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1774_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v___x_1762_);
lean_ctor_set(v_reuseFailAlloc_1794_, 2, v___x_1775_);
v___x_1777_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
lean_object* v___x_1778_; 
v___x_1778_ = l_String_Slice_toNat_x3f(v___x_1777_);
lean_dec_ref(v___x_1777_);
if (lean_obj_tag(v___x_1778_) == 0)
{
lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1784_; 
v___x_1779_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___closed__1));
v___x_1780_ = lean_string_append(v___x_1779_, v_val_1758_);
lean_dec(v_val_1758_);
v___x_1781_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1782_ = lean_string_append(v___x_1780_, v___x_1781_);
if (v_isShared_1761_ == 0)
{
lean_ctor_set(v___x_1760_, 0, v___x_1782_);
v___x_1784_ = v___x_1760_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v___x_1782_);
v___x_1784_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
return v___x_1784_;
}
}
else
{
lean_object* v_val_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1793_; 
lean_del_object(v___x_1760_);
lean_dec(v_val_1758_);
v_val_1786_ = lean_ctor_get(v___x_1778_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1788_ = v___x_1778_;
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_val_1786_);
lean_dec(v___x_1778_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v___x_1791_; 
if (v_isShared_1789_ == 0)
{
lean_ctor_set_tag(v___x_1788_, 0);
v___x_1791_ = v___x_1788_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_val_1786_);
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
lean_del_object(v___x_1770_);
lean_dec(v_endExclusive_1768_);
lean_dec(v_startInclusive_1767_);
lean_dec_ref(v_str_1766_);
lean_del_object(v___x_1760_);
lean_dec(v_val_1758_);
goto v___jp_1755_;
}
}
}
}
v___jp_1755_:
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
v___x_1756_ = lean_unsigned_to_nat(15u);
v___x_1757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
return v___x_1757_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs___boxed(lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs();
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots(){
_start:
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
v___x_1802_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__0));
v___x_1803_ = lean_io_getenv(v___x_1802_);
if (lean_obj_tag(v___x_1803_) == 0)
{
goto v___jp_1804_;
}
else
{
lean_object* v_val_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1840_; 
v_val_1807_ = lean_ctor_get(v___x_1803_, 0);
v_isSharedCheck_1840_ = !lean_is_exclusive(v___x_1803_);
if (v_isSharedCheck_1840_ == 0)
{
v___x_1809_ = v___x_1803_;
v_isShared_1810_ = v_isSharedCheck_1840_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_val_1807_);
lean_dec(v___x_1803_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1840_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v_str_1815_; lean_object* v_startInclusive_1816_; lean_object* v_endExclusive_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1839_; 
v___x_1811_ = lean_unsigned_to_nat(0u);
v___x_1812_ = lean_string_utf8_byte_size(v_val_1807_);
lean_inc(v_val_1807_);
v___x_1813_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1813_, 0, v_val_1807_);
lean_ctor_set(v___x_1813_, 1, v___x_1811_);
lean_ctor_set(v___x_1813_, 2, v___x_1812_);
v___x_1814_ = l_String_Slice_trimAscii(v___x_1813_);
v_str_1815_ = lean_ctor_get(v___x_1814_, 0);
v_startInclusive_1816_ = lean_ctor_get(v___x_1814_, 1);
v_endExclusive_1817_ = lean_ctor_get(v___x_1814_, 2);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1814_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1819_ = v___x_1814_;
v_isShared_1820_ = v_isSharedCheck_1839_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_endExclusive_1817_);
lean_inc(v_startInclusive_1816_);
lean_inc(v_str_1815_);
lean_dec(v___x_1814_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1839_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1821_; uint8_t v___x_1822_; 
v___x_1821_ = lean_nat_sub(v_endExclusive_1817_, v_startInclusive_1816_);
v___x_1822_ = lean_nat_dec_eq(v___x_1821_, v___x_1811_);
lean_dec(v___x_1821_);
if (v___x_1822_ == 0)
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1826_; 
v___x_1823_ = lean_string_utf8_extract_fast(v_str_1815_, v_startInclusive_1816_, v_endExclusive_1817_);
lean_dec(v_endExclusive_1817_);
lean_dec(v_startInclusive_1816_);
lean_dec_ref(v_str_1815_);
v___x_1824_ = lean_string_utf8_byte_size(v___x_1823_);
if (v_isShared_1820_ == 0)
{
lean_ctor_set(v___x_1819_, 2, v___x_1824_);
lean_ctor_set(v___x_1819_, 1, v___x_1811_);
lean_ctor_set(v___x_1819_, 0, v___x_1823_);
v___x_1826_ = v___x_1819_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v___x_1823_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1838_, 2, v___x_1824_);
v___x_1826_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
lean_object* v___x_1827_; 
v___x_1827_ = l_String_Slice_toNat_x3f(v___x_1826_);
lean_dec_ref(v___x_1826_);
if (lean_obj_tag(v___x_1827_) == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1833_; 
v___x_1828_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___closed__1));
v___x_1829_ = lean_string_append(v___x_1828_, v_val_1807_);
lean_dec(v_val_1807_);
v___x_1830_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1831_ = lean_string_append(v___x_1829_, v___x_1830_);
if (v_isShared_1810_ == 0)
{
lean_ctor_set(v___x_1809_, 0, v___x_1831_);
v___x_1833_ = v___x_1809_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v___x_1831_);
v___x_1833_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
return v___x_1833_;
}
}
else
{
lean_object* v___x_1836_; 
lean_dec(v_val_1807_);
if (v_isShared_1810_ == 0)
{
lean_ctor_set_tag(v___x_1809_, 0);
lean_ctor_set(v___x_1809_, 0, v___x_1827_);
v___x_1836_ = v___x_1809_;
goto v_reusejp_1835_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v___x_1827_);
v___x_1836_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1835_;
}
v_reusejp_1835_:
{
return v___x_1836_;
}
}
}
}
else
{
lean_del_object(v___x_1819_);
lean_dec(v_endExclusive_1817_);
lean_dec(v_startInclusive_1816_);
lean_dec_ref(v_str_1815_);
lean_del_object(v___x_1809_);
lean_dec(v_val_1807_);
goto v___jp_1804_;
}
}
}
}
v___jp_1804_:
{
lean_object* v___x_1805_; lean_object* v___x_1806_; 
v___x_1805_ = lean_box(0);
v___x_1806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1806_, 0, v___x_1805_);
return v___x_1806_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots___boxed(lean_object* v_a_1841_){
_start:
{
lean_object* v_res_1842_; 
v_res_1842_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots();
return v_res_1842_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(lean_object* v_s_1843_){
_start:
{
lean_object* v___x_1845_; lean_object* v_putStr_1846_; lean_object* v___x_1847_; 
v___x_1845_ = lean_get_stderr();
v_putStr_1846_ = lean_ctor_get(v___x_1845_, 4);
lean_inc_ref(v_putStr_1846_);
lean_dec_ref(v___x_1845_);
v___x_1847_ = lean_apply_2(v_putStr_1846_, v_s_1843_, lean_box(0));
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0___boxed(lean_object* v_s_1848_, lean_object* v_a_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(v_s_1848_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(lean_object* v_s_1851_){
_start:
{
uint32_t v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v___x_1853_ = 10;
v___x_1854_ = lean_string_push(v_s_1851_, v___x_1853_);
v___x_1855_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0_spec__0(v___x_1854_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0___boxed(lean_object* v_s_1856_, lean_object* v_a_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v_s_1856_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff(){
_start:
{
lean_object* v___y_1866_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1881_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__2));
v___x_1882_ = lean_io_getenv(v___x_1881_);
v___x_1886_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__3));
v___x_1887_ = lean_io_getenv(v___x_1886_);
if (lean_obj_tag(v___x_1882_) == 0)
{
if (lean_obj_tag(v___x_1887_) == 0)
{
goto v___jp_1883_;
}
else
{
lean_object* v_val_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; uint8_t v___x_1891_; 
v_val_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_val_1888_);
lean_dec_ref_known(v___x_1887_, 1);
v___x_1889_ = lean_string_utf8_byte_size(v_val_1888_);
lean_dec(v_val_1888_);
v___x_1890_ = lean_unsigned_to_nat(0u);
v___x_1891_ = lean_nat_dec_eq(v___x_1889_, v___x_1890_);
if (v___x_1891_ == 0)
{
uint8_t v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; uint8_t v___x_1897_; 
v___x_1892_ = 1;
v___x_1893_ = l___private_Lake_Config_Env_0__Lake_cutoffWarned;
v___x_1894_ = lean_st_ref_take(v___x_1893_);
v___x_1895_ = lean_box(v___x_1892_);
v___x_1896_ = lean_st_ref_put(v___x_1893_, v___x_1895_);
v___x_1897_ = lean_unbox(v___x_1894_);
lean_dec(v___x_1894_);
if (v___x_1897_ == 0)
{
lean_object* v___x_1898_; lean_object* v___x_1899_; 
v___x_1898_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__4));
v___x_1899_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v___x_1898_);
lean_dec_ref(v___x_1899_);
goto v___jp_1883_;
}
else
{
goto v___jp_1883_;
}
}
else
{
goto v___jp_1883_;
}
}
}
else
{
lean_dec(v___x_1887_);
goto v___jp_1883_;
}
v___jp_1865_:
{
lean_object* v___x_1867_; uint8_t v___x_1868_; 
v___x_1867_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_1868_ = lean_string_dec_eq(v___y_1866_, v___x_1867_);
if (v___x_1868_ == 0)
{
lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1869_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0));
v___x_1870_ = lean_string_dec_eq(v___y_1866_, v___x_1869_);
if (v___x_1870_ == 0)
{
lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1871_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__1));
v___x_1872_ = lean_string_append(v___x_1871_, v___y_1866_);
lean_dec_ref(v___y_1866_);
v___x_1873_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1874_ = lean_string_append(v___x_1872_, v___x_1873_);
v___x_1875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1874_);
return v___x_1875_;
}
else
{
lean_object* v___x_1876_; lean_object* v___x_1877_; 
lean_dec_ref(v___y_1866_);
v___x_1876_ = lean_box(v___x_1870_);
v___x_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1876_);
return v___x_1877_;
}
}
else
{
uint8_t v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; 
lean_dec_ref(v___y_1866_);
v___x_1878_ = 0;
v___x_1879_ = lean_box(v___x_1878_);
v___x_1880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1880_, 0, v___x_1879_);
return v___x_1880_;
}
}
v___jp_1883_:
{
if (lean_obj_tag(v___x_1882_) == 0)
{
lean_object* v___x_1884_; 
v___x_1884_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___y_1866_ = v___x_1884_;
goto v___jp_1865_;
}
else
{
lean_object* v_val_1885_; 
v_val_1885_ = lean_ctor_get(v___x_1882_, 0);
lean_inc(v_val_1885_);
lean_dec_ref_known(v___x_1882_, 1);
v___y_1866_ = v_val_1885_;
goto v___jp_1865_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___boxed(lean_object* v_a_1900_){
_start:
{
lean_object* v_res_1901_; 
v_res_1901_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff();
return v_res_1901_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(uint8_t v_keepOff_1905_){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___y_1910_; 
v___x_1907_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__0));
v___x_1908_ = lean_io_getenv(v___x_1907_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v___x_1927_; 
v___x_1927_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___y_1910_ = v___x_1927_;
goto v___jp_1909_;
}
else
{
lean_object* v_val_1928_; 
v_val_1928_ = lean_ctor_get(v___x_1908_, 0);
lean_inc(v_val_1928_);
lean_dec_ref_known(v___x_1908_, 1);
v___y_1910_ = v_val_1928_;
goto v___jp_1909_;
}
v___jp_1909_:
{
lean_object* v___x_1911_; uint8_t v___x_1912_; 
v___x_1911_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_1912_ = lean_string_dec_eq(v___y_1910_, v___x_1911_);
if (v___x_1912_ == 0)
{
lean_object* v___x_1913_; uint8_t v___x_1914_; 
v___x_1913_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff___closed__0));
v___x_1914_ = lean_string_dec_eq(v___y_1910_, v___x_1913_);
if (v___x_1914_ == 0)
{
lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; 
v___x_1915_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__1));
v___x_1916_ = lean_string_append(v___x_1915_, v___y_1910_);
lean_dec_ref(v___y_1910_);
v___x_1917_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_1918_ = lean_string_append(v___x_1916_, v___x_1917_);
v___x_1919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1918_);
return v___x_1919_;
}
else
{
lean_dec_ref(v___y_1910_);
if (v_keepOff_1905_ == 0)
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1920_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___closed__2));
v___x_1921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1920_);
return v___x_1921_;
}
else
{
lean_object* v___x_1922_; lean_object* v___x_1923_; 
v___x_1922_ = lean_box(v_keepOff_1905_);
v___x_1923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
return v___x_1923_;
}
}
}
else
{
uint8_t v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
lean_dec_ref(v___y_1910_);
v___x_1924_ = 0;
v___x_1925_ = lean_box(v___x_1924_);
v___x_1926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1926_, 0, v___x_1925_);
return v___x_1926_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff___boxed(lean_object* v_keepOff_1929_, lean_object* v_a_1930_){
_start:
{
uint8_t v_keepOff_boxed_1931_; lean_object* v_res_1932_; 
v_keepOff_boxed_1931_ = lean_unbox(v_keepOff_1929_);
v_res_1932_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(v_keepOff_boxed_1931_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1(lean_object* v_as_1934_){
_start:
{
lean_object* v___f_1935_; lean_object* v___x_1936_; 
v___f_1935_ = ((lean_object*)(l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1___closed__0));
v___x_1936_ = l_List_eraseDupsBy___redArg(v___f_1935_, v_as_1934_);
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(lean_object* v_as_1937_, size_t v_i_1938_, size_t v_stop_1939_, lean_object* v_b_1940_){
_start:
{
lean_object* v___y_1942_; uint8_t v___x_1946_; 
v___x_1946_ = lean_usize_dec_eq(v_i_1938_, v_stop_1939_);
if (v___x_1946_ == 0)
{
lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; uint8_t v___x_1950_; 
v___x_1947_ = lean_array_uget_borrowed(v_as_1937_, v_i_1938_);
v___x_1948_ = lean_string_utf8_byte_size(v___x_1947_);
v___x_1949_ = lean_unsigned_to_nat(0u);
v___x_1950_ = lean_nat_dec_eq(v___x_1948_, v___x_1949_);
if (v___x_1950_ == 0)
{
lean_object* v___x_1951_; 
lean_inc(v___x_1947_);
v___x_1951_ = lean_array_push(v_b_1940_, v___x_1947_);
v___y_1942_ = v___x_1951_;
goto v___jp_1941_;
}
else
{
v___y_1942_ = v_b_1940_;
goto v___jp_1941_;
}
}
else
{
return v_b_1940_;
}
v___jp_1941_:
{
size_t v___x_1943_; size_t v___x_1944_; 
v___x_1943_ = ((size_t)1ULL);
v___x_1944_ = lean_usize_add(v_i_1938_, v___x_1943_);
v_i_1938_ = v___x_1944_;
v_b_1940_ = v___y_1942_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5___boxed(lean_object* v_as_1952_, lean_object* v_i_1953_, lean_object* v_stop_1954_, lean_object* v_b_1955_){
_start:
{
size_t v_i_boxed_1956_; size_t v_stop_boxed_1957_; lean_object* v_res_1958_; 
v_i_boxed_1956_ = lean_unbox_usize(v_i_1953_);
lean_dec(v_i_1953_);
v_stop_boxed_1957_ = lean_unbox_usize(v_stop_1954_);
lean_dec(v_stop_1954_);
v_res_1958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(v_as_1952_, v_i_boxed_1956_, v_stop_boxed_1957_, v_b_1955_);
lean_dec_ref(v_as_1952_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(size_t v_sz_1959_, size_t v_i_1960_, lean_object* v_bs_1961_){
_start:
{
uint8_t v___x_1962_; 
v___x_1962_ = lean_usize_dec_lt(v_i_1960_, v_sz_1959_);
if (v___x_1962_ == 0)
{
return v_bs_1961_;
}
else
{
lean_object* v_v_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v_str_1968_; lean_object* v_startInclusive_1969_; lean_object* v_endExclusive_1970_; lean_object* v_bs_x27_1971_; lean_object* v___x_1972_; size_t v___x_1973_; size_t v___x_1974_; lean_object* v___x_1975_; 
v_v_1963_ = lean_array_uget_borrowed(v_bs_1961_, v_i_1960_);
v___x_1964_ = lean_unsigned_to_nat(0u);
v___x_1965_ = lean_string_utf8_byte_size(v_v_1963_);
lean_inc(v_v_1963_);
v___x_1966_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1966_, 0, v_v_1963_);
lean_ctor_set(v___x_1966_, 1, v___x_1964_);
lean_ctor_set(v___x_1966_, 2, v___x_1965_);
v___x_1967_ = l_String_Slice_trimAscii(v___x_1966_);
v_str_1968_ = lean_ctor_get(v___x_1967_, 0);
lean_inc_ref(v_str_1968_);
v_startInclusive_1969_ = lean_ctor_get(v___x_1967_, 1);
lean_inc(v_startInclusive_1969_);
v_endExclusive_1970_ = lean_ctor_get(v___x_1967_, 2);
lean_inc(v_endExclusive_1970_);
lean_dec_ref(v___x_1967_);
v_bs_x27_1971_ = lean_array_uset(v_bs_1961_, v_i_1960_, v___x_1964_);
v___x_1972_ = lean_string_utf8_extract_fast(v_str_1968_, v_startInclusive_1969_, v_endExclusive_1970_);
lean_dec(v_endExclusive_1970_);
lean_dec(v_startInclusive_1969_);
lean_dec_ref(v_str_1968_);
v___x_1973_ = ((size_t)1ULL);
v___x_1974_ = lean_usize_add(v_i_1960_, v___x_1973_);
v___x_1975_ = lean_array_uset(v_bs_x27_1971_, v_i_1960_, v___x_1972_);
v_i_1960_ = v___x_1974_;
v_bs_1961_ = v___x_1975_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0___boxed(lean_object* v_sz_1977_, lean_object* v_i_1978_, lean_object* v_bs_1979_){
_start:
{
size_t v_sz_boxed_1980_; size_t v_i_boxed_1981_; lean_object* v_res_1982_; 
v_sz_boxed_1980_ = lean_unbox_usize(v_sz_1977_);
lean_dec(v_sz_1977_);
v_i_boxed_1981_ = lean_unbox_usize(v_i_1978_);
lean_dec(v_i_1978_);
v_res_1982_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(v_sz_boxed_1980_, v_i_boxed_1981_, v_bs_1979_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(lean_object* v_as_1983_, size_t v_i_1984_, size_t v_stop_1985_, lean_object* v_b_1986_){
_start:
{
lean_object* v_a_1989_; uint8_t v___x_1993_; 
v___x_1993_ = lean_usize_dec_eq(v_i_1984_, v_stop_1985_);
if (v___x_1993_ == 0)
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = lean_array_uget_borrowed(v_as_1983_, v_i_1984_);
v___x_1995_ = lean_io_getenv(v___x_1994_);
if (lean_obj_tag(v___x_1995_) == 0)
{
v_a_1989_ = v_b_1986_;
goto v___jp_1988_;
}
else
{
lean_object* v_val_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; 
v_val_1996_ = lean_ctor_get(v___x_1995_, 0);
lean_inc(v_val_1996_);
lean_dec_ref_known(v___x_1995_, 1);
lean_inc(v___x_1994_);
v___x_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1997_, 0, v___x_1994_);
lean_ctor_set(v___x_1997_, 1, v_val_1996_);
v___x_1998_ = lean_array_push(v_b_1986_, v___x_1997_);
v_a_1989_ = v___x_1998_;
goto v___jp_1988_;
}
}
else
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1999_, 0, v_b_1986_);
return v___x_1999_;
}
v___jp_1988_:
{
size_t v___x_1990_; size_t v___x_1991_; 
v___x_1990_ = ((size_t)1ULL);
v___x_1991_ = lean_usize_add(v_i_1984_, v___x_1990_);
v_i_1984_ = v___x_1991_;
v_b_1986_ = v_a_1989_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2___boxed(lean_object* v_as_2000_, lean_object* v_i_2001_, lean_object* v_stop_2002_, lean_object* v_b_2003_, lean_object* v___y_2004_){
_start:
{
size_t v_i_boxed_2005_; size_t v_stop_boxed_2006_; lean_object* v_res_2007_; 
v_i_boxed_2005_ = lean_unbox_usize(v_i_2001_);
lean_dec(v_i_2001_);
v_stop_boxed_2006_ = lean_unbox_usize(v_stop_2002_);
lean_dec(v_stop_2002_);
v_res_2007_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_2000_, v_i_boxed_2005_, v_stop_boxed_2006_, v_b_2003_);
lean_dec_ref(v_as_2000_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(lean_object* v_as_2008_, lean_object* v_start_2009_, lean_object* v_stop_2010_){
_start:
{
lean_object* v___x_2012_; uint8_t v___x_2013_; 
v___x_2012_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_2013_ = lean_nat_dec_lt(v_start_2009_, v_stop_2010_);
if (v___x_2013_ == 0)
{
lean_object* v___x_2014_; 
v___x_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2014_, 0, v___x_2012_);
return v___x_2014_;
}
else
{
lean_object* v___x_2015_; uint8_t v___x_2016_; 
v___x_2015_ = lean_array_get_size(v_as_2008_);
v___x_2016_ = lean_nat_dec_le(v_stop_2010_, v___x_2015_);
if (v___x_2016_ == 0)
{
uint8_t v___x_2017_; 
v___x_2017_ = lean_nat_dec_lt(v_start_2009_, v___x_2015_);
if (v___x_2017_ == 0)
{
lean_object* v___x_2018_; 
v___x_2018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2012_);
return v___x_2018_;
}
else
{
size_t v___x_2019_; size_t v___x_2020_; lean_object* v___x_2021_; 
v___x_2019_ = lean_usize_of_nat(v_start_2009_);
v___x_2020_ = lean_usize_of_nat(v___x_2015_);
v___x_2021_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_2008_, v___x_2019_, v___x_2020_, v___x_2012_);
return v___x_2021_;
}
}
else
{
size_t v___x_2022_; size_t v___x_2023_; lean_object* v___x_2024_; 
v___x_2022_ = lean_usize_of_nat(v_start_2009_);
v___x_2023_ = lean_usize_of_nat(v_stop_2010_);
v___x_2024_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2_spec__2(v_as_2008_, v___x_2022_, v___x_2023_, v___x_2012_);
return v___x_2024_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2___boxed(lean_object* v_as_2025_, lean_object* v_start_2026_, lean_object* v_stop_2027_, lean_object* v___y_2028_){
_start:
{
lean_object* v_res_2029_; 
v_res_2029_ = l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(v_as_2025_, v_start_2026_, v_stop_2027_);
lean_dec(v_stop_2027_);
lean_dec(v_start_2026_);
lean_dec_ref(v_as_2025_);
return v_res_2029_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(lean_object* v_a_2030_, lean_object* v_as_2031_, size_t v_i_2032_, size_t v_stop_2033_){
_start:
{
uint8_t v___x_2034_; 
v___x_2034_ = lean_usize_dec_eq(v_i_2032_, v_stop_2033_);
if (v___x_2034_ == 0)
{
lean_object* v___x_2035_; uint8_t v___x_2036_; 
v___x_2035_ = lean_array_uget_borrowed(v_as_2031_, v_i_2032_);
v___x_2036_ = lean_string_dec_eq(v_a_2030_, v___x_2035_);
if (v___x_2036_ == 0)
{
size_t v___x_2037_; size_t v___x_2038_; 
v___x_2037_ = ((size_t)1ULL);
v___x_2038_ = lean_usize_add(v_i_2032_, v___x_2037_);
v_i_2032_ = v___x_2038_;
goto _start;
}
else
{
return v___x_2036_;
}
}
else
{
uint8_t v___x_2040_; 
v___x_2040_ = 0;
return v___x_2040_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4___boxed(lean_object* v_a_2041_, lean_object* v_as_2042_, lean_object* v_i_2043_, lean_object* v_stop_2044_){
_start:
{
size_t v_i_boxed_2045_; size_t v_stop_boxed_2046_; uint8_t v_res_2047_; lean_object* v_r_2048_; 
v_i_boxed_2045_ = lean_unbox_usize(v_i_2043_);
lean_dec(v_i_2043_);
v_stop_boxed_2046_ = lean_unbox_usize(v_stop_2044_);
lean_dec(v_stop_2044_);
v_res_2047_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(v_a_2041_, v_as_2042_, v_i_boxed_2045_, v_stop_boxed_2046_);
lean_dec_ref(v_as_2042_);
lean_dec_ref(v_a_2041_);
v_r_2048_ = lean_box(v_res_2047_);
return v_r_2048_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(lean_object* v_as_2049_, lean_object* v_a_2050_){
_start:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; uint8_t v___x_2053_; 
v___x_2051_ = lean_unsigned_to_nat(0u);
v___x_2052_ = lean_array_get_size(v_as_2049_);
v___x_2053_ = lean_nat_dec_lt(v___x_2051_, v___x_2052_);
if (v___x_2053_ == 0)
{
return v___x_2053_;
}
else
{
size_t v___x_2054_; size_t v___x_2055_; uint8_t v___x_2056_; 
v___x_2054_ = ((size_t)0ULL);
v___x_2055_ = lean_usize_of_nat(v___x_2052_);
v___x_2056_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3_spec__4(v_a_2050_, v_as_2049_, v___x_2054_, v___x_2055_);
return v___x_2056_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3___boxed(lean_object* v_as_2057_, lean_object* v_a_2058_){
_start:
{
uint8_t v_res_2059_; lean_object* v_r_2060_; 
v_res_2059_ = l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(v_as_2057_, v_a_2058_);
lean_dec_ref(v_a_2058_);
lean_dec_ref(v_as_2057_);
v_r_2060_ = lean_box(v_res_2059_);
return v_r_2060_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(lean_object* v_a_2061_, lean_object* v_b_2062_){
_start:
{
uint8_t v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; uint8_t v___x_2067_; 
v___x_2063_ = lean_string_compare(v_a_2061_, v_b_2062_);
v___x_2064_ = lean_box(v___x_2063_);
v___x_2065_ = lean_obj_tag_nat(v___x_2064_);
lean_dec(v___x_2064_);
v___x_2066_ = lean_unsigned_to_nat(0u);
v___x_2067_ = lean_nat_dec_eq(v___x_2065_, v___x_2066_);
return v___x_2067_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0___boxed(lean_object* v_a_2068_, lean_object* v_b_2069_){
_start:
{
uint8_t v_res_2070_; lean_object* v_r_2071_; 
v_res_2070_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v_a_2068_, v_b_2069_);
lean_dec_ref(v_b_2069_);
lean_dec_ref(v_a_2068_);
v_r_2071_ = lean_box(v_res_2070_);
return v_r_2071_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(lean_object* v_hi_2072_, lean_object* v_pivot_2073_, lean_object* v_as_2074_, lean_object* v_i_2075_, lean_object* v_k_2076_){
_start:
{
uint8_t v___x_2077_; 
v___x_2077_ = lean_nat_dec_lt(v_k_2076_, v_hi_2072_);
if (v___x_2077_ == 0)
{
lean_object* v___x_2078_; lean_object* v___x_2079_; 
lean_dec(v_k_2076_);
v___x_2078_ = lean_array_fswap(v_as_2074_, v_i_2075_, v_hi_2072_);
v___x_2079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2079_, 0, v_i_2075_);
lean_ctor_set(v___x_2079_, 1, v___x_2078_);
return v___x_2079_;
}
else
{
lean_object* v___x_2080_; uint8_t v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v___x_2080_ = lean_array_fget_borrowed(v_as_2074_, v_k_2076_);
v___x_2081_ = lean_string_compare(v___x_2080_, v_pivot_2073_);
v___x_2082_ = lean_box(v___x_2081_);
v___x_2083_ = lean_obj_tag_nat(v___x_2082_);
lean_dec(v___x_2082_);
v___x_2084_ = lean_unsigned_to_nat(0u);
v___x_2085_ = lean_nat_dec_eq(v___x_2083_, v___x_2084_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___x_2086_ = lean_unsigned_to_nat(1u);
v___x_2087_ = lean_nat_add(v_k_2076_, v___x_2086_);
lean_dec(v_k_2076_);
v_k_2076_ = v___x_2087_;
goto _start;
}
else
{
lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2089_ = lean_array_fswap(v_as_2074_, v_i_2075_, v_k_2076_);
v___x_2090_ = lean_unsigned_to_nat(1u);
v___x_2091_ = lean_nat_add(v_i_2075_, v___x_2090_);
lean_dec(v_i_2075_);
v___x_2092_ = lean_nat_add(v_k_2076_, v___x_2090_);
lean_dec(v_k_2076_);
v_as_2074_ = v___x_2089_;
v_i_2075_ = v___x_2091_;
v_k_2076_ = v___x_2092_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg___boxed(lean_object* v_hi_2094_, lean_object* v_pivot_2095_, lean_object* v_as_2096_, lean_object* v_i_2097_, lean_object* v_k_2098_){
_start:
{
lean_object* v_res_2099_; 
v_res_2099_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2094_, v_pivot_2095_, v_as_2096_, v_i_2097_, v_k_2098_);
lean_dec_ref(v_pivot_2095_);
lean_dec(v_hi_2094_);
return v_res_2099_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(lean_object* v_n_2100_, lean_object* v_as_2101_, lean_object* v_lo_2102_, lean_object* v_hi_2103_){
_start:
{
lean_object* v___y_2105_; uint8_t v___x_2115_; 
v___x_2115_ = lean_nat_dec_lt(v_lo_2102_, v_hi_2103_);
if (v___x_2115_ == 0)
{
lean_dec(v_lo_2102_);
return v_as_2101_;
}
else
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v_mid_2118_; lean_object* v___y_2120_; lean_object* v___y_2126_; lean_object* v___x_2131_; lean_object* v___x_2132_; uint8_t v___x_2133_; 
v___x_2116_ = lean_nat_add(v_lo_2102_, v_hi_2103_);
v___x_2117_ = lean_unsigned_to_nat(1u);
v_mid_2118_ = lean_nat_shiftr(v___x_2116_, v___x_2117_);
lean_dec(v___x_2116_);
v___x_2131_ = lean_array_fget_borrowed(v_as_2101_, v_mid_2118_);
v___x_2132_ = lean_array_fget_borrowed(v_as_2101_, v_lo_2102_);
v___x_2133_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2131_, v___x_2132_);
if (v___x_2133_ == 0)
{
v___y_2126_ = v_as_2101_;
goto v___jp_2125_;
}
else
{
lean_object* v___x_2134_; 
v___x_2134_ = lean_array_fswap(v_as_2101_, v_lo_2102_, v_mid_2118_);
v___y_2126_ = v___x_2134_;
goto v___jp_2125_;
}
v___jp_2119_:
{
lean_object* v___x_2121_; lean_object* v___x_2122_; uint8_t v___x_2123_; 
v___x_2121_ = lean_array_fget_borrowed(v___y_2120_, v_mid_2118_);
v___x_2122_ = lean_array_fget_borrowed(v___y_2120_, v_hi_2103_);
v___x_2123_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2121_, v___x_2122_);
if (v___x_2123_ == 0)
{
lean_dec(v_mid_2118_);
v___y_2105_ = v___y_2120_;
goto v___jp_2104_;
}
else
{
lean_object* v___x_2124_; 
v___x_2124_ = lean_array_fswap(v___y_2120_, v_mid_2118_, v_hi_2103_);
lean_dec(v_mid_2118_);
v___y_2105_ = v___x_2124_;
goto v___jp_2104_;
}
}
v___jp_2125_:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; uint8_t v___x_2129_; 
v___x_2127_ = lean_array_fget_borrowed(v___y_2126_, v_hi_2103_);
v___x_2128_ = lean_array_fget_borrowed(v___y_2126_, v_lo_2102_);
v___x_2129_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___lam__0(v___x_2127_, v___x_2128_);
if (v___x_2129_ == 0)
{
v___y_2120_ = v___y_2126_;
goto v___jp_2119_;
}
else
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_array_fswap(v___y_2126_, v_lo_2102_, v_hi_2103_);
v___y_2120_ = v___x_2130_;
goto v___jp_2119_;
}
}
}
v___jp_2104_:
{
lean_object* v_pivot_2106_; lean_object* v___x_2107_; lean_object* v_fst_2108_; lean_object* v_snd_2109_; uint8_t v___x_2110_; 
v_pivot_2106_ = lean_array_fget(v___y_2105_, v_hi_2103_);
lean_inc_n(v_lo_2102_, 2);
v___x_2107_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2103_, v_pivot_2106_, v___y_2105_, v_lo_2102_, v_lo_2102_);
lean_dec(v_pivot_2106_);
v_fst_2108_ = lean_ctor_get(v___x_2107_, 0);
lean_inc(v_fst_2108_);
v_snd_2109_ = lean_ctor_get(v___x_2107_, 1);
lean_inc(v_snd_2109_);
lean_dec_ref(v___x_2107_);
v___x_2110_ = lean_nat_dec_le(v_hi_2103_, v_fst_2108_);
if (v___x_2110_ == 0)
{
lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2111_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2100_, v_snd_2109_, v_lo_2102_, v_fst_2108_);
v___x_2112_ = lean_unsigned_to_nat(1u);
v___x_2113_ = lean_nat_add(v_fst_2108_, v___x_2112_);
lean_dec(v_fst_2108_);
v_as_2101_ = v___x_2111_;
v_lo_2102_ = v___x_2113_;
goto _start;
}
else
{
lean_dec(v_fst_2108_);
lean_dec(v_lo_2102_);
return v_snd_2109_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg___boxed(lean_object* v_n_2135_, lean_object* v_as_2136_, lean_object* v_lo_2137_, lean_object* v_hi_2138_){
_start:
{
lean_object* v_res_2139_; 
v_res_2139_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2135_, v_as_2136_, v_lo_2137_, v_hi_2138_);
lean_dec(v_hi_2138_);
lean_dec(v_n_2135_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv(){
_start:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__0));
v___x_2147_ = lean_io_getenv(v___x_2146_);
if (lean_obj_tag(v___x_2147_) == 1)
{
lean_object* v_val_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2197_; 
v_val_2148_ = lean_ctor_get(v___x_2147_, 0);
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2147_);
if (v_isSharedCheck_2197_ == 0)
{
v___x_2150_ = v___x_2147_;
v_isShared_2151_ = v_isSharedCheck_2197_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_val_2148_);
lean_dec(v___x_2147_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2197_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; size_t v_sz_2157_; size_t v___x_2158_; lean_object* v___x_2159_; lean_object* v___y_2161_; lean_object* v___y_2168_; lean_object* v___y_2169_; lean_object* v___y_2170_; lean_object* v___y_2171_; lean_object* v___y_2174_; lean_object* v___y_2175_; lean_object* v___y_2176_; lean_object* v___y_2177_; lean_object* v___y_2180_; lean_object* v___x_2192_; lean_object* v___x_2193_; uint8_t v___x_2194_; 
v___x_2152_ = ((lean_object*)(l_List_repr_x27___at___00Lake_instReprRemoteExecConfig_repr_spec__2___redArg___closed__3));
v___x_2153_ = lean_unsigned_to_nat(0u);
v___x_2154_ = lean_box(0);
v___x_2155_ = l_String_splitOnAux(v_val_2148_, v___x_2152_, v___x_2153_, v___x_2153_, v___x_2153_, v___x_2154_);
lean_dec(v_val_2148_);
v___x_2156_ = lean_array_mk(v___x_2155_);
v_sz_2157_ = lean_array_size(v___x_2156_);
v___x_2158_ = ((size_t)0ULL);
v___x_2159_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__0(v_sz_2157_, v___x_2158_, v___x_2156_);
v___x_2192_ = lean_array_get_size(v___x_2159_);
v___x_2193_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__3));
v___x_2194_ = lean_nat_dec_lt(v___x_2153_, v___x_2192_);
if (v___x_2194_ == 0)
{
lean_dec_ref(v___x_2159_);
v___y_2180_ = v___x_2193_;
goto v___jp_2179_;
}
else
{
size_t v___x_2195_; lean_object* v___x_2196_; 
v___x_2195_ = lean_usize_of_nat(v___x_2192_);
v___x_2196_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__5(v___x_2159_, v___x_2158_, v___x_2195_, v___x_2193_);
lean_dec_ref(v___x_2159_);
v___y_2180_ = v___x_2196_;
goto v___jp_2179_;
}
v___jp_2160_:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; 
v___x_2162_ = lean_array_to_list(v___y_2161_);
v___x_2163_ = l_List_eraseDups___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__1(v___x_2162_);
v___x_2164_ = lean_array_mk(v___x_2163_);
v___x_2165_ = lean_array_get_size(v___x_2164_);
v___x_2166_ = l_Array_filterMapM___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__2(v___x_2164_, v___x_2153_, v___x_2165_);
lean_dec_ref(v___x_2164_);
return v___x_2166_;
}
v___jp_2167_:
{
lean_object* v___x_2172_; 
v___x_2172_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v___y_2170_, v___y_2168_, v___y_2169_, v___y_2171_);
lean_dec(v___y_2171_);
lean_dec(v___y_2170_);
v___y_2161_ = v___x_2172_;
goto v___jp_2160_;
}
v___jp_2173_:
{
uint8_t v___x_2178_; 
v___x_2178_ = lean_nat_dec_le(v___y_2177_, v___y_2176_);
if (v___x_2178_ == 0)
{
lean_dec(v___y_2176_);
lean_inc(v___y_2177_);
v___y_2168_ = v___y_2174_;
v___y_2169_ = v___y_2177_;
v___y_2170_ = v___y_2175_;
v___y_2171_ = v___y_2177_;
goto v___jp_2167_;
}
else
{
v___y_2168_ = v___y_2174_;
v___y_2169_ = v___y_2177_;
v___y_2170_ = v___y_2175_;
v___y_2171_ = v___y_2176_;
goto v___jp_2167_;
}
}
v___jp_2179_:
{
lean_object* v___x_2181_; uint8_t v___x_2182_; 
v___x_2181_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_2182_ = l_Array_contains___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__3(v___y_2180_, v___x_2181_);
if (v___x_2182_ == 0)
{
lean_object* v___x_2183_; uint8_t v___x_2184_; 
lean_del_object(v___x_2150_);
v___x_2183_ = lean_array_get_size(v___y_2180_);
v___x_2184_ = lean_nat_dec_eq(v___x_2183_, v___x_2153_);
if (v___x_2184_ == 0)
{
lean_object* v___x_2185_; lean_object* v___x_2186_; uint8_t v___x_2187_; 
v___x_2185_ = lean_unsigned_to_nat(1u);
v___x_2186_ = lean_nat_sub(v___x_2183_, v___x_2185_);
v___x_2187_ = lean_nat_dec_le(v___x_2153_, v___x_2186_);
if (v___x_2187_ == 0)
{
lean_inc(v___x_2186_);
v___y_2174_ = v___y_2180_;
v___y_2175_ = v___x_2183_;
v___y_2176_ = v___x_2186_;
v___y_2177_ = v___x_2186_;
goto v___jp_2173_;
}
else
{
v___y_2174_ = v___y_2180_;
v___y_2175_ = v___x_2183_;
v___y_2176_ = v___x_2186_;
v___y_2177_ = v___x_2153_;
goto v___jp_2173_;
}
}
else
{
v___y_2161_ = v___y_2180_;
goto v___jp_2160_;
}
}
else
{
lean_object* v___x_2188_; lean_object* v___x_2190_; 
lean_dec_ref(v___y_2180_);
v___x_2188_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__2));
if (v_isShared_2151_ == 0)
{
lean_ctor_set(v___x_2150_, 0, v___x_2188_);
v___x_2190_ = v___x_2150_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___x_2188_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
}
}
}
else
{
lean_object* v___x_2198_; lean_object* v___x_2199_; 
lean_dec(v___x_2147_);
v___x_2198_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_2199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
return v___x_2199_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___boxed(lean_object* v_a_2200_){
_start:
{
lean_object* v_res_2201_; 
v_res_2201_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv();
return v_res_2201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4(lean_object* v_n_2202_, lean_object* v_as_2203_, lean_object* v_lo_2204_, lean_object* v_hi_2205_, lean_object* v_w_2206_, lean_object* v_hlo_2207_, lean_object* v_hhi_2208_){
_start:
{
lean_object* v___x_2209_; 
v___x_2209_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___redArg(v_n_2202_, v_as_2203_, v_lo_2204_, v_hi_2205_);
return v___x_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4___boxed(lean_object* v_n_2210_, lean_object* v_as_2211_, lean_object* v_lo_2212_, lean_object* v_hi_2213_, lean_object* v_w_2214_, lean_object* v_hlo_2215_, lean_object* v_hhi_2216_){
_start:
{
lean_object* v_res_2217_; 
v_res_2217_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4(v_n_2210_, v_as_2211_, v_lo_2212_, v_hi_2213_, v_w_2214_, v_hlo_2215_, v_hhi_2216_);
lean_dec(v_hi_2213_);
lean_dec(v_n_2210_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6(lean_object* v_n_2218_, lean_object* v_lo_2219_, lean_object* v_hi_2220_, lean_object* v_hhi_2221_, lean_object* v_pivot_2222_, lean_object* v_as_2223_, lean_object* v_i_2224_, lean_object* v_k_2225_, lean_object* v_ilo_2226_, lean_object* v_ik_2227_, lean_object* v_w_2228_){
_start:
{
lean_object* v___x_2229_; 
v___x_2229_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___redArg(v_hi_2220_, v_pivot_2222_, v_as_2223_, v_i_2224_, v_k_2225_);
return v___x_2229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6___boxed(lean_object* v_n_2230_, lean_object* v_lo_2231_, lean_object* v_hi_2232_, lean_object* v_hhi_2233_, lean_object* v_pivot_2234_, lean_object* v_as_2235_, lean_object* v_i_2236_, lean_object* v_k_2237_, lean_object* v_ilo_2238_, lean_object* v_ik_2239_, lean_object* v_w_2240_){
_start:
{
lean_object* v_res_2241_; 
v_res_2241_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv_spec__4_spec__6(v_n_2230_, v_lo_2231_, v_hi_2232_, v_hhi_2233_, v_pivot_2234_, v_as_2235_, v_i_2236_, v_k_2237_, v_ilo_2238_, v_ik_2239_, v_w_2240_);
lean_dec_ref(v_pivot_2234_);
lean_dec(v_hi_2232_);
lean_dec(v_lo_2231_);
lean_dec(v_n_2230_);
return v_res_2241_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(lean_object* v_url_2242_){
_start:
{
uint32_t v___y_2244_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2255_ = lean_unsigned_to_nat(0u);
v___x_2256_ = lean_string_utf8_byte_size(v_url_2242_);
lean_inc_ref(v_url_2242_);
v___x_2257_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2257_, 0, v_url_2242_);
lean_ctor_set(v___x_2257_, 1, v___x_2255_);
lean_ctor_set(v___x_2257_, 2, v___x_2256_);
v___x_2258_ = l_String_Slice_Pos_prev_x3f(v___x_2257_, v___x_2256_);
if (lean_obj_tag(v___x_2258_) == 0)
{
lean_dec_ref_known(v___x_2257_, 3);
goto v___jp_2253_;
}
else
{
lean_object* v_val_2259_; lean_object* v___x_2260_; 
v_val_2259_ = lean_ctor_get(v___x_2258_, 0);
lean_inc(v_val_2259_);
lean_dec_ref_known(v___x_2258_, 1);
v___x_2260_ = l_String_Slice_Pos_get_x3f(v___x_2257_, v_val_2259_);
lean_dec(v_val_2259_);
lean_dec_ref_known(v___x_2257_, 3);
if (lean_obj_tag(v___x_2260_) == 0)
{
goto v___jp_2253_;
}
else
{
lean_object* v_val_2261_; uint32_t v___x_2262_; 
v_val_2261_ = lean_ctor_get(v___x_2260_, 0);
lean_inc(v_val_2261_);
lean_dec_ref_known(v___x_2260_, 1);
v___x_2262_ = lean_unbox_uint32(v_val_2261_);
lean_dec(v_val_2261_);
v___y_2244_ = v___x_2262_;
goto v___jp_2243_;
}
}
v___jp_2243_:
{
uint32_t v___x_2245_; uint8_t v___x_2246_; 
v___x_2245_ = 47;
v___x_2246_ = lean_uint32_dec_eq(v___y_2244_, v___x_2245_);
if (v___x_2246_ == 0)
{
return v_url_2242_;
}
else
{
lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; 
v___x_2247_ = lean_unsigned_to_nat(1u);
v___x_2248_ = lean_unsigned_to_nat(0u);
v___x_2249_ = lean_string_utf8_byte_size(v_url_2242_);
lean_inc_ref(v_url_2242_);
v___x_2250_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2250_, 0, v_url_2242_);
lean_ctor_set(v___x_2250_, 1, v___x_2248_);
lean_ctor_set(v___x_2250_, 2, v___x_2249_);
v___x_2251_ = l_String_Slice_Pos_prevn(v___x_2250_, v___x_2249_, v___x_2247_);
lean_dec_ref_known(v___x_2250_, 3);
v___x_2252_ = lean_string_utf8_extract_fast(v_url_2242_, v___x_2248_, v___x_2251_);
lean_dec(v___x_2251_);
lean_dec_ref(v_url_2242_);
return v___x_2252_;
}
}
v___jp_2253_:
{
uint32_t v___x_2254_; 
v___x_2254_ = 65;
v___y_2244_ = v___x_2254_;
goto v___jp_2243_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(lean_object* v_x_2263_, lean_object* v_x_2264_){
_start:
{
if (lean_obj_tag(v_x_2263_) == 0)
{
if (lean_obj_tag(v_x_2264_) == 0)
{
uint8_t v___x_2265_; 
v___x_2265_ = 1;
return v___x_2265_;
}
else
{
uint8_t v___x_2266_; 
v___x_2266_ = 0;
return v___x_2266_;
}
}
else
{
if (lean_obj_tag(v_x_2264_) == 0)
{
uint8_t v___x_2267_; 
v___x_2267_ = 0;
return v___x_2267_;
}
else
{
lean_object* v_val_2268_; lean_object* v_val_2269_; uint8_t v___x_2270_; 
v_val_2268_ = lean_ctor_get(v_x_2263_, 0);
v_val_2269_ = lean_ctor_get(v_x_2264_, 0);
v___x_2270_ = lean_string_dec_eq(v_val_2268_, v_val_2269_);
return v___x_2270_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1___boxed(lean_object* v_x_2271_, lean_object* v_x_2272_){
_start:
{
uint8_t v_res_2273_; lean_object* v_r_2274_; 
v_res_2273_ = l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(v_x_2271_, v_x_2272_);
lean_dec(v_x_2272_);
lean_dec(v_x_2271_);
v_r_2274_ = lean_box(v_res_2273_);
return v_r_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(lean_object* v_v_2275_){
_start:
{
lean_object* v___x_2277_; 
v___x_2277_ = lean_io_getenv(v_v_2275_);
if (lean_obj_tag(v___x_2277_) == 0)
{
return v___x_2277_;
}
else
{
lean_object* v_val_2278_; lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2296_; 
v_val_2278_ = lean_ctor_get(v___x_2277_, 0);
v_isSharedCheck_2296_ = !lean_is_exclusive(v___x_2277_);
if (v_isSharedCheck_2296_ == 0)
{
v___x_2280_ = v___x_2277_;
v_isShared_2281_ = v_isSharedCheck_2296_;
goto v_resetjp_2279_;
}
else
{
lean_inc(v_val_2278_);
lean_dec(v___x_2277_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2296_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v_str_2286_; lean_object* v_startInclusive_2287_; lean_object* v_endExclusive_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2282_ = lean_unsigned_to_nat(0u);
v___x_2283_ = lean_string_utf8_byte_size(v_val_2278_);
v___x_2284_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2284_, 0, v_val_2278_);
lean_ctor_set(v___x_2284_, 1, v___x_2282_);
lean_ctor_set(v___x_2284_, 2, v___x_2283_);
v___x_2285_ = l_String_Slice_trimAscii(v___x_2284_);
v_str_2286_ = lean_ctor_get(v___x_2285_, 0);
lean_inc_ref(v_str_2286_);
v_startInclusive_2287_ = lean_ctor_get(v___x_2285_, 1);
lean_inc(v_startInclusive_2287_);
v_endExclusive_2288_ = lean_ctor_get(v___x_2285_, 2);
lean_inc(v_endExclusive_2288_);
lean_dec_ref(v___x_2285_);
v___x_2289_ = lean_string_utf8_extract_fast(v_str_2286_, v_startInclusive_2287_, v_endExclusive_2288_);
lean_dec(v_endExclusive_2288_);
lean_dec(v_startInclusive_2287_);
lean_dec_ref(v_str_2286_);
v___x_2290_ = lean_string_utf8_byte_size(v___x_2289_);
v___x_2291_ = lean_nat_dec_eq(v___x_2290_, v___x_2282_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2293_; 
if (v_isShared_2281_ == 0)
{
lean_ctor_set(v___x_2280_, 0, v___x_2289_);
v___x_2293_ = v___x_2280_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v___x_2289_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
else
{
lean_object* v___x_2295_; 
lean_dec_ref(v___x_2289_);
lean_del_object(v___x_2280_);
v___x_2295_ = lean_box(0);
return v___x_2295_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0___boxed(lean_object* v_v_2297_, lean_object* v___y_2298_){
_start:
{
lean_object* v_res_2299_; 
v_res_2299_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v_v_2297_);
lean_dec_ref(v_v_2297_);
return v_res_2299_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(lean_object* v_s_2300_, lean_object* v_pos_2301_){
_start:
{
lean_object* v_str_2302_; lean_object* v_startInclusive_2303_; lean_object* v_endExclusive_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; uint8_t v_decide_2308_; 
v_str_2302_ = lean_ctor_get(v_s_2300_, 0);
v_startInclusive_2303_ = lean_ctor_get(v_s_2300_, 1);
v_endExclusive_2304_ = lean_ctor_get(v_s_2300_, 2);
v___x_2305_ = lean_nat_add(v_startInclusive_2303_, v_pos_2301_);
v___x_2306_ = lean_unsigned_to_nat(0u);
v___x_2307_ = lean_nat_sub(v_endExclusive_2304_, v___x_2305_);
v_decide_2308_ = lean_nat_dec_eq(v___x_2306_, v___x_2307_);
lean_dec(v___x_2307_);
if (v_decide_2308_ == 0)
{
uint32_t v___x_2309_; uint32_t v___x_2310_; uint8_t v___x_2311_; 
v___x_2309_ = lean_string_utf8_get_fast(v_str_2302_, v___x_2305_);
v___x_2310_ = 48;
v___x_2311_ = lean_uint32_dec_le(v___x_2310_, v___x_2309_);
if (v___x_2311_ == 0)
{
lean_dec(v___x_2305_);
return v_pos_2301_;
}
else
{
uint32_t v___x_2312_; uint8_t v___x_2313_; 
v___x_2312_ = 57;
v___x_2313_ = lean_uint32_dec_le(v___x_2309_, v___x_2312_);
if (v___x_2313_ == 0)
{
lean_dec(v___x_2305_);
return v_pos_2301_;
}
else
{
lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; uint8_t v___x_2319_; 
v___x_2314_ = lean_string_utf8_next_fast(v_str_2302_, v___x_2305_);
v___x_2315_ = lean_nat_sub(v___x_2314_, v___x_2305_);
lean_dec(v___x_2305_);
v___x_2316_ = lean_nat_add(v_pos_2301_, v___x_2315_);
lean_dec(v___x_2315_);
v___x_2317_ = lean_unsigned_to_nat(1u);
v___x_2318_ = lean_nat_add(v_pos_2301_, v___x_2317_);
v___x_2319_ = lean_nat_dec_le(v___x_2318_, v___x_2316_);
lean_dec(v___x_2318_);
if (v___x_2319_ == 0)
{
lean_dec(v___x_2316_);
return v_pos_2301_;
}
else
{
lean_dec(v_pos_2301_);
v_pos_2301_ = v___x_2316_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_2305_);
return v_pos_2301_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0___boxed(lean_object* v_s_2321_, lean_object* v_pos_2322_){
_start:
{
lean_object* v_res_2323_; 
v_res_2323_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(v_s_2321_, v_pos_2322_);
lean_dec_ref(v_s_2321_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(lean_object* v_get_2327_, lean_object* v_name_2328_, lean_object* v_what_2329_, lean_object* v_most_2330_, lean_object* v_default_2331_){
_start:
{
lean_object* v___x_2333_; 
lean_inc_ref(v_name_2328_);
v___x_2333_ = lean_apply_2(v_get_2327_, v_name_2328_, lean_box(0));
if (lean_obj_tag(v___x_2333_) == 1)
{
lean_object* v_val_2334_; lean_object* v___x_2336_; uint8_t v_isShared_2337_; uint8_t v_isSharedCheck_2368_; 
lean_dec(v_default_2331_);
v_val_2334_ = lean_ctor_get(v___x_2333_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2333_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2336_ = v___x_2333_;
v_isShared_2337_ = v_isSharedCheck_2368_;
goto v_resetjp_2335_;
}
else
{
lean_inc(v_val_2334_);
lean_dec(v___x_2333_);
v___x_2336_ = lean_box(0);
v_isShared_2337_ = v_isSharedCheck_2368_;
goto v_resetjp_2335_;
}
v_resetjp_2335_:
{
lean_object* v___y_2356_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; uint8_t v_decide_2365_; 
v___x_2361_ = lean_unsigned_to_nat(0u);
v___x_2362_ = lean_string_utf8_byte_size(v_val_2334_);
lean_inc(v_val_2334_);
v___x_2363_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2363_, 0, v_val_2334_);
lean_ctor_set(v___x_2363_, 1, v___x_2361_);
lean_ctor_set(v___x_2363_, 2, v___x_2362_);
v___x_2364_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__0(v___x_2363_, v___x_2361_);
v_decide_2365_ = lean_nat_dec_eq(v___x_2364_, v___x_2362_);
lean_dec(v___x_2364_);
if (v_decide_2365_ == 0)
{
lean_dec_ref_known(v___x_2363_, 3);
v___y_2356_ = v___x_2361_;
goto v___jp_2355_;
}
else
{
lean_object* v___x_2366_; 
v___x_2366_ = l_String_Slice_toNat_x3f(v___x_2363_);
lean_dec_ref_known(v___x_2363_, 3);
if (lean_obj_tag(v___x_2366_) == 0)
{
v___y_2356_ = v___x_2361_;
goto v___jp_2355_;
}
else
{
lean_object* v_val_2367_; 
v_val_2367_ = lean_ctor_get(v___x_2366_, 0);
lean_inc(v_val_2367_);
lean_dec_ref_known(v___x_2366_, 1);
v___y_2356_ = v_val_2367_;
goto v___jp_2355_;
}
}
v___jp_2338_:
{
lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2353_; 
v___x_2339_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2340_ = lean_string_append(v___x_2339_, v_name_2328_);
lean_dec_ref(v_name_2328_);
v___x_2341_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__0));
v___x_2342_ = lean_string_append(v___x_2340_, v___x_2341_);
v___x_2343_ = lean_string_append(v___x_2342_, v_what_2329_);
v___x_2344_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__1));
v___x_2345_ = lean_string_append(v___x_2343_, v___x_2344_);
v___x_2346_ = l_Nat_reprFast(v_most_2330_);
v___x_2347_ = lean_string_append(v___x_2345_, v___x_2346_);
lean_dec_ref(v___x_2346_);
v___x_2348_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___closed__2));
v___x_2349_ = lean_string_append(v___x_2347_, v___x_2348_);
v___x_2350_ = lean_string_append(v___x_2349_, v_val_2334_);
lean_dec(v_val_2334_);
v___x_2351_ = lean_string_append(v___x_2350_, v___x_2339_);
if (v_isShared_2337_ == 0)
{
lean_ctor_set(v___x_2336_, 0, v___x_2351_);
v___x_2353_ = v___x_2336_;
goto v_reusejp_2352_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v___x_2351_);
v___x_2353_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2352_;
}
v_reusejp_2352_:
{
return v___x_2353_;
}
}
v___jp_2355_:
{
lean_object* v___x_2357_; uint8_t v___x_2358_; 
v___x_2357_ = lean_unsigned_to_nat(0u);
v___x_2358_ = lean_nat_dec_lt(v___x_2357_, v___y_2356_);
if (v___x_2358_ == 0)
{
lean_dec(v___y_2356_);
goto v___jp_2338_;
}
else
{
uint8_t v___x_2359_; 
v___x_2359_ = lean_nat_dec_le(v___y_2356_, v_most_2330_);
if (v___x_2359_ == 0)
{
lean_dec(v___y_2356_);
goto v___jp_2338_;
}
else
{
lean_object* v___x_2360_; 
lean_del_object(v___x_2336_);
lean_dec(v_val_2334_);
lean_dec(v_most_2330_);
lean_dec_ref(v_name_2328_);
v___x_2360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2360_, 0, v___y_2356_);
return v___x_2360_;
}
}
}
}
}
else
{
lean_object* v___x_2369_; 
lean_dec(v___x_2333_);
lean_dec(v_most_2330_);
lean_dec_ref(v_name_2328_);
v___x_2369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2369_, 0, v_default_2331_);
return v___x_2369_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1___boxed(lean_object* v_get_2370_, lean_object* v_name_2371_, lean_object* v_what_2372_, lean_object* v_most_2373_, lean_object* v_default_2374_, lean_object* v___y_2375_){
_start:
{
lean_object* v_res_2376_; 
v_res_2376_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(v_get_2370_, v_name_2371_, v_what_2372_, v_most_2373_, v_default_2374_);
lean_dec_ref(v_what_2372_);
return v_res_2376_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(lean_object* v___f_2378_, lean_object* v_name_2379_, lean_object* v___y_2380_){
_start:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; 
v___x_2382_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___closed__0));
v___x_2383_ = lean_unsigned_to_nat(21600u);
v___x_2384_ = lean_apply_5(v___f_2378_, v_name_2379_, v___x_2382_, v___x_2383_, v___y_2380_, lean_box(0));
return v___x_2384_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2___boxed(lean_object* v___f_2385_, lean_object* v_name_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_){
_start:
{
lean_object* v_res_2389_; 
v_res_2389_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2385_, v_name_2386_, v___y_2387_);
return v_res_2389_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(lean_object* v_a_2390_, lean_object* v_x_2391_){
_start:
{
if (lean_obj_tag(v_x_2391_) == 0)
{
uint8_t v___x_2392_; 
v___x_2392_ = 0;
return v___x_2392_;
}
else
{
lean_object* v_head_2393_; lean_object* v_tail_2394_; uint8_t v___x_2395_; 
v_head_2393_ = lean_ctor_get(v_x_2391_, 0);
v_tail_2394_ = lean_ctor_get(v_x_2391_, 1);
v___x_2395_ = lean_string_dec_eq(v_a_2390_, v_head_2393_);
if (v___x_2395_ == 0)
{
v_x_2391_ = v_tail_2394_;
goto _start;
}
else
{
return v___x_2395_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2___boxed(lean_object* v_a_2397_, lean_object* v_x_2398_){
_start:
{
uint8_t v_res_2399_; lean_object* v_r_2400_; 
v_res_2399_ = l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(v_a_2397_, v_x_2398_);
lean_dec(v_x_2398_);
lean_dec_ref(v_a_2397_);
v_r_2400_ = lean_box(v_res_2399_);
return v_r_2400_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(uint8_t v___x_2401_, lean_object* v_a_2402_, lean_object* v_a_2403_){
_start:
{
if (lean_obj_tag(v_a_2402_) == 0)
{
lean_object* v___x_2404_; 
v___x_2404_ = l_List_reverse___redArg(v_a_2403_);
return v___x_2404_;
}
else
{
lean_object* v_head_2405_; lean_object* v_tail_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2419_; 
v_head_2405_ = lean_ctor_get(v_a_2402_, 0);
v_tail_2406_ = lean_ctor_get(v_a_2402_, 1);
v_isSharedCheck_2419_ = !lean_is_exclusive(v_a_2402_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2408_ = v_a_2402_;
v_isShared_2409_ = v_isSharedCheck_2419_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_tail_2406_);
lean_inc(v_head_2405_);
lean_dec(v_a_2402_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2419_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2410_; lean_object* v___x_2411_; uint8_t v___x_2412_; 
v___x_2410_ = lean_string_utf8_byte_size(v_head_2405_);
v___x_2411_ = lean_unsigned_to_nat(0u);
v___x_2412_ = lean_nat_dec_eq(v___x_2410_, v___x_2411_);
if (v___x_2412_ == 0)
{
if (v___x_2401_ == 0)
{
lean_del_object(v___x_2408_);
lean_dec(v_head_2405_);
v_a_2402_ = v_tail_2406_;
goto _start;
}
else
{
lean_object* v___x_2415_; 
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 1, v_a_2403_);
v___x_2415_ = v___x_2408_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_head_2405_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_a_2403_);
v___x_2415_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
v_a_2402_ = v_tail_2406_;
v_a_2403_ = v___x_2415_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_2408_);
lean_dec(v_head_2405_);
v_a_2402_ = v_tail_2406_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4___boxed(lean_object* v___x_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_){
_start:
{
uint8_t v___x_9846__boxed_2423_; lean_object* v_res_2424_; 
v___x_9846__boxed_2423_ = lean_unbox(v___x_2420_);
v_res_2424_ = l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(v___x_9846__boxed_2423_, v_a_2421_, v_a_2422_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__3(lean_object* v_a_2425_, lean_object* v_a_2426_){
_start:
{
if (lean_obj_tag(v_a_2425_) == 0)
{
lean_object* v___x_2427_; 
v___x_2427_ = l_List_reverse___redArg(v_a_2426_);
return v___x_2427_;
}
else
{
lean_object* v_head_2428_; lean_object* v_tail_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2445_; 
v_head_2428_ = lean_ctor_get(v_a_2425_, 0);
v_tail_2429_ = lean_ctor_get(v_a_2425_, 1);
v_isSharedCheck_2445_ = !lean_is_exclusive(v_a_2425_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2431_ = v_a_2425_;
v_isShared_2432_ = v_isSharedCheck_2445_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_tail_2429_);
lean_inc(v_head_2428_);
lean_dec(v_a_2425_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2445_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v_str_2437_; lean_object* v_startInclusive_2438_; lean_object* v_endExclusive_2439_; lean_object* v___x_2440_; lean_object* v___x_2442_; 
v___x_2433_ = lean_unsigned_to_nat(0u);
v___x_2434_ = lean_string_utf8_byte_size(v_head_2428_);
v___x_2435_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2435_, 0, v_head_2428_);
lean_ctor_set(v___x_2435_, 1, v___x_2433_);
lean_ctor_set(v___x_2435_, 2, v___x_2434_);
v___x_2436_ = l_String_Slice_trimAscii(v___x_2435_);
v_str_2437_ = lean_ctor_get(v___x_2436_, 0);
lean_inc_ref(v_str_2437_);
v_startInclusive_2438_ = lean_ctor_get(v___x_2436_, 1);
lean_inc(v_startInclusive_2438_);
v_endExclusive_2439_ = lean_ctor_get(v___x_2436_, 2);
lean_inc(v_endExclusive_2439_);
lean_dec_ref(v___x_2436_);
v___x_2440_ = lean_string_utf8_extract_fast(v_str_2437_, v_startInclusive_2438_, v_endExclusive_2439_);
lean_dec(v_endExclusive_2439_);
lean_dec(v_startInclusive_2438_);
lean_dec_ref(v_str_2437_);
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 1, v_a_2426_);
lean_ctor_set(v___x_2431_, 0, v___x_2440_);
v___x_2442_ = v___x_2431_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v___x_2440_);
lean_ctor_set(v_reuseFailAlloc_2444_, 1, v_a_2426_);
v___x_2442_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
v_a_2425_ = v_tail_2429_;
v_a_2426_ = v___x_2442_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec(){
_start:
{
lean_object* v___y_2500_; lean_object* v___y_2507_; lean_object* v___y_2508_; lean_object* v___y_2509_; lean_object* v___y_2510_; lean_object* v___y_2511_; lean_object* v___y_2512_; lean_object* v___y_2513_; lean_object* v___y_2514_; lean_object* v___y_2515_; lean_object* v___y_2516_; lean_object* v___y_2517_; lean_object* v___y_2518_; lean_object* v___y_2519_; lean_object* v___y_2520_; uint8_t v___y_2521_; lean_object* v___y_2522_; uint8_t v___y_2523_; lean_object* v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2526_; lean_object* v___y_2527_; lean_object* v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2530_; lean_object* v___y_2537_; lean_object* v___y_2538_; lean_object* v___y_2539_; lean_object* v___y_2540_; lean_object* v___y_2541_; lean_object* v___y_2542_; lean_object* v___y_2543_; lean_object* v___y_2544_; lean_object* v___y_2545_; lean_object* v___y_2546_; lean_object* v___y_2547_; lean_object* v___y_2548_; lean_object* v___y_2549_; lean_object* v___y_2550_; uint8_t v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; uint8_t v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2556_; lean_object* v___y_2557_; lean_object* v___y_2558_; lean_object* v___y_2559_; lean_object* v___y_2560_; lean_object* v___y_2571_; lean_object* v___y_2572_; lean_object* v___y_2573_; lean_object* v___y_2574_; lean_object* v___y_2575_; lean_object* v___y_2576_; lean_object* v___y_2577_; lean_object* v___y_2578_; lean_object* v___y_2579_; uint8_t v___y_2580_; lean_object* v___y_2581_; lean_object* v___y_2582_; lean_object* v___y_2583_; lean_object* v___y_2584_; lean_object* v___y_2585_; lean_object* v___y_2586_; lean_object* v___y_2587_; lean_object* v___y_2588_; uint8_t v___y_2589_; lean_object* v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___y_2605_; uint8_t v___y_2606_; lean_object* v___y_2607_; lean_object* v___y_2608_; lean_object* v___y_2609_; lean_object* v___y_2610_; lean_object* v___y_2611_; lean_object* v___y_2612_; lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; uint8_t v___y_2616_; lean_object* v___y_2617_; lean_object* v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2633_; lean_object* v___y_2634_; lean_object* v___y_2635_; lean_object* v___y_2636_; lean_object* v___y_2637_; lean_object* v___y_2638_; lean_object* v___y_2639_; uint8_t v___y_2640_; lean_object* v___y_2641_; lean_object* v___y_2642_; lean_object* v___y_2643_; lean_object* v___y_2644_; lean_object* v___y_2645_; lean_object* v___y_2646_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; uint8_t v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2655_; lean_object* v___y_2656_; lean_object* v___y_2657_; lean_object* v___y_2668_; lean_object* v___y_2669_; lean_object* v___y_2670_; lean_object* v___y_2671_; lean_object* v___y_2672_; lean_object* v___y_2673_; lean_object* v___y_2674_; uint8_t v___y_2675_; lean_object* v___y_2676_; lean_object* v___y_2677_; lean_object* v___y_2678_; lean_object* v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; lean_object* v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; uint8_t v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v___y_2690_; lean_object* v___y_2691_; lean_object* v___y_2692_; lean_object* v___y_2703_; lean_object* v___y_2704_; lean_object* v___y_2705_; lean_object* v___y_2706_; lean_object* v___y_2707_; lean_object* v___y_2708_; lean_object* v___y_2709_; uint8_t v___y_2710_; lean_object* v___y_2711_; lean_object* v___y_2712_; lean_object* v___y_2713_; lean_object* v___y_2714_; lean_object* v___y_2715_; lean_object* v___y_2716_; lean_object* v___y_2717_; lean_object* v___y_2718_; lean_object* v___y_2719_; lean_object* v___y_2720_; lean_object* v___y_2721_; uint8_t v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2738_; lean_object* v___y_2739_; lean_object* v___y_2740_; lean_object* v___y_2741_; lean_object* v___y_2742_; lean_object* v___y_2743_; lean_object* v___y_2744_; uint8_t v___y_2745_; lean_object* v___y_2746_; lean_object* v___y_2747_; lean_object* v___y_2748_; lean_object* v___y_2749_; lean_object* v___y_2750_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; lean_object* v___y_2755_; lean_object* v___y_2756_; uint8_t v___y_2757_; lean_object* v___y_2758_; lean_object* v___y_2759_; lean_object* v___y_2760_; lean_object* v___y_2761_; lean_object* v___y_2762_; lean_object* v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; lean_object* v___y_2776_; lean_object* v___y_2777_; lean_object* v___y_2778_; uint8_t v___y_2779_; lean_object* v___y_2780_; lean_object* v___y_2781_; lean_object* v___y_2782_; lean_object* v___y_2783_; lean_object* v___y_2784_; lean_object* v___y_2785_; lean_object* v___y_2786_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2789_; lean_object* v___y_2790_; lean_object* v___y_2791_; uint8_t v___y_2792_; lean_object* v___y_2793_; lean_object* v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2796_; lean_object* v___y_2797_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; lean_object* v___y_2804_; lean_object* v___y_2805_; lean_object* v___y_2806_; lean_object* v___y_2807_; uint8_t v___y_2808_; lean_object* v___y_2809_; lean_object* v___y_2810_; lean_object* v___y_2811_; lean_object* v___y_2812_; lean_object* v___y_2813_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; uint8_t v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2829_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_2834_; lean_object* v___y_2835_; uint8_t v___y_2836_; lean_object* v___y_2837_; lean_object* v___y_2838_; lean_object* v___y_2839_; lean_object* v___y_2840_; lean_object* v___y_2841_; lean_object* v___y_2842_; lean_object* v___y_2843_; lean_object* v___y_2844_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v___y_2847_; lean_object* v___y_2848_; uint8_t v___y_2849_; lean_object* v___y_2850_; lean_object* v___y_2851_; lean_object* v___y_2852_; lean_object* v___y_2853_; lean_object* v___y_2857_; lean_object* v___y_2858_; lean_object* v___y_2859_; lean_object* v___y_2860_; lean_object* v___y_2861_; lean_object* v___y_2862_; lean_object* v___y_2863_; uint8_t v___y_2864_; lean_object* v___y_2865_; lean_object* v___y_2866_; lean_object* v___y_2867_; lean_object* v___y_2868_; lean_object* v___y_2869_; lean_object* v___y_2870_; lean_object* v___y_2871_; lean_object* v___y_2872_; lean_object* v___y_2873_; lean_object* v___y_2874_; lean_object* v___y_2875_; lean_object* v___y_2876_; uint8_t v___y_2877_; lean_object* v___y_2878_; lean_object* v___y_2879_; lean_object* v___y_2880_; lean_object* v___y_2881_; lean_object* v_get_2891_; lean_object* v___y_2893_; uint8_t v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2896_; lean_object* v___y_2897_; uint8_t v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; lean_object* v___y_2901_; lean_object* v_largeModules_2902_; uint8_t v___y_2936_; lean_object* v___y_2937_; lean_object* v___y_2938_; lean_object* v___y_2939_; lean_object* v___y_2940_; uint8_t v___y_2941_; lean_object* v___y_2942_; lean_object* v___y_2943_; lean_object* v___y_2944_; lean_object* v___f_2977_; uint8_t v___y_2979_; lean_object* v___y_2980_; uint8_t v_fallback_2981_; uint8_t v___y_3037_; lean_object* v___y_3038_; uint8_t v___y_3041_; lean_object* v___y_3042_; uint8_t v___y_3063_; lean_object* v___y_3064_; uint8_t v_lazy_3072_; lean_object* v___x_3084_; lean_object* v___x_3085_; 
v_get_2891_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__3));
v___f_2977_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__29));
v___x_3084_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__42));
v___x_3085_ = lean_io_getenv(v___x_3084_);
if (lean_obj_tag(v___x_3085_) == 0)
{
uint8_t v___x_3086_; 
v___x_3086_ = 0;
v_lazy_3072_ = v___x_3086_;
goto v___jp_3071_;
}
else
{
lean_object* v_val_3087_; lean_object* v___x_3089_; uint8_t v_isShared_3090_; uint8_t v_isSharedCheck_3109_; 
v_val_3087_ = lean_ctor_get(v___x_3085_, 0);
v_isSharedCheck_3109_ = !lean_is_exclusive(v___x_3085_);
if (v_isSharedCheck_3109_ == 0)
{
v___x_3089_ = v___x_3085_;
v_isShared_3090_ = v_isSharedCheck_3109_;
goto v_resetjp_3088_;
}
else
{
lean_inc(v_val_3087_);
lean_dec(v___x_3085_);
v___x_3089_ = lean_box(0);
v_isShared_3090_ = v_isSharedCheck_3109_;
goto v_resetjp_3088_;
}
v_resetjp_3088_:
{
lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v_str_3095_; lean_object* v_startInclusive_3096_; lean_object* v_endExclusive_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v___x_3091_ = lean_unsigned_to_nat(0u);
v___x_3092_ = lean_string_utf8_byte_size(v_val_3087_);
lean_inc(v_val_3087_);
v___x_3093_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3093_, 0, v_val_3087_);
lean_ctor_set(v___x_3093_, 1, v___x_3091_);
lean_ctor_set(v___x_3093_, 2, v___x_3092_);
v___x_3094_ = l_String_Slice_trimAscii(v___x_3093_);
v_str_3095_ = lean_ctor_get(v___x_3094_, 0);
lean_inc_ref(v_str_3095_);
v_startInclusive_3096_ = lean_ctor_get(v___x_3094_, 1);
lean_inc(v_startInclusive_3096_);
v_endExclusive_3097_ = lean_ctor_get(v___x_3094_, 2);
lean_inc(v_endExclusive_3097_);
lean_dec_ref(v___x_3094_);
v___x_3098_ = lean_string_utf8_extract_fast(v_str_3095_, v_startInclusive_3096_, v_endExclusive_3097_);
lean_dec(v_endExclusive_3097_);
lean_dec(v_startInclusive_3096_);
lean_dec_ref(v_str_3095_);
v___x_3099_ = l_Lake_envToBool_x3f(v___x_3098_);
if (lean_obj_tag(v___x_3099_) == 1)
{
lean_object* v_val_3100_; uint8_t v___x_3101_; 
lean_del_object(v___x_3089_);
lean_dec(v_val_3087_);
v_val_3100_ = lean_ctor_get(v___x_3099_, 0);
lean_inc(v_val_3100_);
lean_dec_ref_known(v___x_3099_, 1);
v___x_3101_ = lean_unbox(v_val_3100_);
lean_dec(v_val_3100_);
v_lazy_3072_ = v___x_3101_;
goto v___jp_3071_;
}
else
{
lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3107_; 
lean_dec(v___x_3099_);
v___x_3102_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__43));
v___x_3103_ = lean_string_append(v___x_3102_, v_val_3087_);
lean_dec(v_val_3087_);
v___x_3104_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_3105_ = lean_string_append(v___x_3103_, v___x_3104_);
if (v_isShared_3090_ == 0)
{
lean_ctor_set(v___x_3089_, 0, v___x_3105_);
v___x_3107_ = v___x_3089_;
goto v_reusejp_3106_;
}
else
{
lean_object* v_reuseFailAlloc_3108_; 
v_reuseFailAlloc_3108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3108_, 0, v___x_3105_);
v___x_3107_ = v_reuseFailAlloc_3108_;
goto v_reusejp_3106_;
}
v_reusejp_3106_:
{
return v___x_3107_;
}
}
}
}
v___jp_2499_:
{
lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; 
v___x_2501_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__0));
v___x_2502_ = lean_string_append(v___x_2501_, v___y_2500_);
lean_dec_ref(v___y_2500_);
v___x_2503_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2504_ = lean_string_append(v___x_2502_, v___x_2503_);
v___x_2505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2505_, 0, v___x_2504_);
return v___x_2505_;
}
v___jp_2506_:
{
lean_object* v___x_2531_; uint8_t v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; 
v___x_2531_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__2));
v___x_2532_ = l_instBEqOption_beq___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__1(v___y_2509_, v___x_2531_);
lean_dec(v___y_2509_);
v___x_2533_ = lean_alloc_ctor(0, 21, 3);
lean_ctor_set(v___x_2533_, 0, v___y_2516_);
lean_ctor_set(v___x_2533_, 1, v___y_2524_);
lean_ctor_set(v___x_2533_, 2, v___y_2512_);
lean_ctor_set(v___x_2533_, 3, v___y_2529_);
lean_ctor_set(v___x_2533_, 4, v___y_2522_);
lean_ctor_set(v___x_2533_, 5, v___y_2520_);
lean_ctor_set(v___x_2533_, 6, v___y_2517_);
lean_ctor_set(v___x_2533_, 7, v___y_2528_);
lean_ctor_set(v___x_2533_, 8, v___y_2510_);
lean_ctor_set(v___x_2533_, 9, v___y_2507_);
lean_ctor_set(v___x_2533_, 10, v___y_2514_);
lean_ctor_set(v___x_2533_, 11, v___y_2515_);
lean_ctor_set(v___x_2533_, 12, v___y_2527_);
lean_ctor_set(v___x_2533_, 13, v___y_2519_);
lean_ctor_set(v___x_2533_, 14, v___y_2526_);
lean_ctor_set(v___x_2533_, 15, v___y_2530_);
lean_ctor_set(v___x_2533_, 16, v___y_2508_);
lean_ctor_set(v___x_2533_, 17, v___y_2525_);
lean_ctor_set(v___x_2533_, 18, v___y_2511_);
lean_ctor_set(v___x_2533_, 19, v___y_2513_);
lean_ctor_set(v___x_2533_, 20, v___y_2518_);
lean_ctor_set_uint8(v___x_2533_, sizeof(void*)*21, v___y_2523_);
lean_ctor_set_uint8(v___x_2533_, sizeof(void*)*21 + 1, v___x_2532_);
lean_ctor_set_uint8(v___x_2533_, sizeof(void*)*21 + 2, v___y_2521_);
v___x_2534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2534_, 0, v___x_2533_);
v___x_2535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2534_);
return v___x_2535_;
}
v___jp_2536_:
{
if (lean_obj_tag(v___y_2544_) == 0)
{
lean_object* v___x_2561_; 
v___x_2561_ = lean_box(0);
v___y_2507_ = v___y_2537_;
v___y_2508_ = v___y_2538_;
v___y_2509_ = v___y_2539_;
v___y_2510_ = v___y_2540_;
v___y_2511_ = v___y_2541_;
v___y_2512_ = v___y_2542_;
v___y_2513_ = v___y_2543_;
v___y_2514_ = v___y_2545_;
v___y_2515_ = v___y_2546_;
v___y_2516_ = v___y_2547_;
v___y_2517_ = v___y_2548_;
v___y_2518_ = v___y_2549_;
v___y_2519_ = v___y_2560_;
v___y_2520_ = v___y_2550_;
v___y_2521_ = v___y_2551_;
v___y_2522_ = v___y_2552_;
v___y_2523_ = v___y_2554_;
v___y_2524_ = v___y_2553_;
v___y_2525_ = v___y_2558_;
v___y_2526_ = v___y_2557_;
v___y_2527_ = v___y_2556_;
v___y_2528_ = v___y_2555_;
v___y_2529_ = v___y_2559_;
v___y_2530_ = v___x_2561_;
goto v___jp_2506_;
}
else
{
lean_object* v_val_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2569_; 
v_val_2562_ = lean_ctor_get(v___y_2544_, 0);
v_isSharedCheck_2569_ = !lean_is_exclusive(v___y_2544_);
if (v_isSharedCheck_2569_ == 0)
{
v___x_2564_ = v___y_2544_;
v_isShared_2565_ = v_isSharedCheck_2569_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_val_2562_);
lean_dec(v___y_2544_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2569_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v___x_2567_; 
if (v_isShared_2565_ == 0)
{
v___x_2567_ = v___x_2564_;
goto v_reusejp_2566_;
}
else
{
lean_object* v_reuseFailAlloc_2568_; 
v_reuseFailAlloc_2568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2568_, 0, v_val_2562_);
v___x_2567_ = v_reuseFailAlloc_2568_;
goto v_reusejp_2566_;
}
v_reusejp_2566_:
{
v___y_2507_ = v___y_2537_;
v___y_2508_ = v___y_2538_;
v___y_2509_ = v___y_2539_;
v___y_2510_ = v___y_2540_;
v___y_2511_ = v___y_2541_;
v___y_2512_ = v___y_2542_;
v___y_2513_ = v___y_2543_;
v___y_2514_ = v___y_2545_;
v___y_2515_ = v___y_2546_;
v___y_2516_ = v___y_2547_;
v___y_2517_ = v___y_2548_;
v___y_2518_ = v___y_2549_;
v___y_2519_ = v___y_2560_;
v___y_2520_ = v___y_2550_;
v___y_2521_ = v___y_2551_;
v___y_2522_ = v___y_2552_;
v___y_2523_ = v___y_2554_;
v___y_2524_ = v___y_2553_;
v___y_2525_ = v___y_2558_;
v___y_2526_ = v___y_2557_;
v___y_2527_ = v___y_2556_;
v___y_2528_ = v___y_2555_;
v___y_2529_ = v___y_2559_;
v___y_2530_ = v___x_2567_;
goto v___jp_2506_;
}
}
}
}
v___jp_2570_:
{
if (lean_obj_tag(v___y_2583_) == 0)
{
lean_inc_ref(v___y_2588_);
v___y_2537_ = v___y_2571_;
v___y_2538_ = v___y_2572_;
v___y_2539_ = v___y_2585_;
v___y_2540_ = v___y_2584_;
v___y_2541_ = v___y_2574_;
v___y_2542_ = v___y_2573_;
v___y_2543_ = v___y_2586_;
v___y_2544_ = v___y_2575_;
v___y_2545_ = v___y_2576_;
v___y_2546_ = v___y_2595_;
v___y_2547_ = v___y_2577_;
v___y_2548_ = v___y_2587_;
v___y_2549_ = v___y_2578_;
v___y_2550_ = v___y_2579_;
v___y_2551_ = v___y_2580_;
v___y_2552_ = v___y_2581_;
v___y_2553_ = v___y_2582_;
v___y_2554_ = v___y_2589_;
v___y_2555_ = v___y_2590_;
v___y_2556_ = v___y_2591_;
v___y_2557_ = v___y_2592_;
v___y_2558_ = v___y_2593_;
v___y_2559_ = v___y_2594_;
v___y_2560_ = v___y_2588_;
goto v___jp_2536_;
}
else
{
lean_object* v_val_2596_; 
v_val_2596_ = lean_ctor_get(v___y_2583_, 0);
lean_inc(v_val_2596_);
lean_dec_ref_known(v___y_2583_, 1);
v___y_2537_ = v___y_2571_;
v___y_2538_ = v___y_2572_;
v___y_2539_ = v___y_2585_;
v___y_2540_ = v___y_2584_;
v___y_2541_ = v___y_2574_;
v___y_2542_ = v___y_2573_;
v___y_2543_ = v___y_2586_;
v___y_2544_ = v___y_2575_;
v___y_2545_ = v___y_2576_;
v___y_2546_ = v___y_2595_;
v___y_2547_ = v___y_2577_;
v___y_2548_ = v___y_2587_;
v___y_2549_ = v___y_2578_;
v___y_2550_ = v___y_2579_;
v___y_2551_ = v___y_2580_;
v___y_2552_ = v___y_2581_;
v___y_2553_ = v___y_2582_;
v___y_2554_ = v___y_2589_;
v___y_2555_ = v___y_2590_;
v___y_2556_ = v___y_2591_;
v___y_2557_ = v___y_2592_;
v___y_2558_ = v___y_2593_;
v___y_2559_ = v___y_2594_;
v___y_2560_ = v_val_2596_;
goto v___jp_2536_;
}
}
v___jp_2597_:
{
if (lean_obj_tag(v___y_2614_) == 0)
{
lean_object* v___x_2623_; 
v___x_2623_ = lean_box(0);
v___y_2571_ = v___y_2598_;
v___y_2572_ = v___y_2599_;
v___y_2573_ = v___y_2601_;
v___y_2574_ = v___y_2600_;
v___y_2575_ = v___y_2602_;
v___y_2576_ = v___y_2622_;
v___y_2577_ = v___y_2603_;
v___y_2578_ = v___y_2604_;
v___y_2579_ = v___y_2605_;
v___y_2580_ = v___y_2606_;
v___y_2581_ = v___y_2607_;
v___y_2582_ = v___y_2608_;
v___y_2583_ = v___y_2609_;
v___y_2584_ = v___y_2610_;
v___y_2585_ = v___y_2611_;
v___y_2586_ = v___y_2612_;
v___y_2587_ = v___y_2613_;
v___y_2588_ = v___y_2615_;
v___y_2589_ = v___y_2616_;
v___y_2590_ = v___y_2617_;
v___y_2591_ = v___y_2618_;
v___y_2592_ = v___y_2619_;
v___y_2593_ = v___y_2620_;
v___y_2594_ = v___y_2621_;
v___y_2595_ = v___x_2623_;
goto v___jp_2570_;
}
else
{
lean_object* v_val_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2631_; 
v_val_2624_ = lean_ctor_get(v___y_2614_, 0);
v_isSharedCheck_2631_ = !lean_is_exclusive(v___y_2614_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2626_ = v___y_2614_;
v_isShared_2627_ = v_isSharedCheck_2631_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_val_2624_);
lean_dec(v___y_2614_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2631_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
lean_object* v___x_2629_; 
if (v_isShared_2627_ == 0)
{
v___x_2629_ = v___x_2626_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2630_; 
v_reuseFailAlloc_2630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2630_, 0, v_val_2624_);
v___x_2629_ = v_reuseFailAlloc_2630_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
v___y_2571_ = v___y_2598_;
v___y_2572_ = v___y_2599_;
v___y_2573_ = v___y_2601_;
v___y_2574_ = v___y_2600_;
v___y_2575_ = v___y_2602_;
v___y_2576_ = v___y_2622_;
v___y_2577_ = v___y_2603_;
v___y_2578_ = v___y_2604_;
v___y_2579_ = v___y_2605_;
v___y_2580_ = v___y_2606_;
v___y_2581_ = v___y_2607_;
v___y_2582_ = v___y_2608_;
v___y_2583_ = v___y_2609_;
v___y_2584_ = v___y_2610_;
v___y_2585_ = v___y_2611_;
v___y_2586_ = v___y_2612_;
v___y_2587_ = v___y_2613_;
v___y_2588_ = v___y_2615_;
v___y_2589_ = v___y_2616_;
v___y_2590_ = v___y_2617_;
v___y_2591_ = v___y_2618_;
v___y_2592_ = v___y_2619_;
v___y_2593_ = v___y_2620_;
v___y_2594_ = v___y_2621_;
v___y_2595_ = v___x_2629_;
goto v___jp_2570_;
}
}
}
}
v___jp_2632_:
{
if (lean_obj_tag(v___y_2643_) == 0)
{
lean_object* v___x_2658_; 
v___x_2658_ = lean_box(0);
v___y_2598_ = v___y_2657_;
v___y_2599_ = v___y_2633_;
v___y_2600_ = v___y_2635_;
v___y_2601_ = v___y_2634_;
v___y_2602_ = v___y_2636_;
v___y_2603_ = v___y_2637_;
v___y_2604_ = v___y_2638_;
v___y_2605_ = v___y_2639_;
v___y_2606_ = v___y_2640_;
v___y_2607_ = v___y_2641_;
v___y_2608_ = v___y_2642_;
v___y_2609_ = v___y_2644_;
v___y_2610_ = v___y_2646_;
v___y_2611_ = v___y_2645_;
v___y_2612_ = v___y_2647_;
v___y_2613_ = v___y_2648_;
v___y_2614_ = v___y_2649_;
v___y_2615_ = v___y_2650_;
v___y_2616_ = v___y_2651_;
v___y_2617_ = v___y_2652_;
v___y_2618_ = v___y_2653_;
v___y_2619_ = v___y_2654_;
v___y_2620_ = v___y_2655_;
v___y_2621_ = v___y_2656_;
v___y_2622_ = v___x_2658_;
goto v___jp_2597_;
}
else
{
lean_object* v_val_2659_; lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2666_; 
v_val_2659_ = lean_ctor_get(v___y_2643_, 0);
v_isSharedCheck_2666_ = !lean_is_exclusive(v___y_2643_);
if (v_isSharedCheck_2666_ == 0)
{
v___x_2661_ = v___y_2643_;
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
else
{
lean_inc(v_val_2659_);
lean_dec(v___y_2643_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v___x_2664_; 
if (v_isShared_2662_ == 0)
{
v___x_2664_ = v___x_2661_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v_val_2659_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
v___y_2598_ = v___y_2657_;
v___y_2599_ = v___y_2633_;
v___y_2600_ = v___y_2635_;
v___y_2601_ = v___y_2634_;
v___y_2602_ = v___y_2636_;
v___y_2603_ = v___y_2637_;
v___y_2604_ = v___y_2638_;
v___y_2605_ = v___y_2639_;
v___y_2606_ = v___y_2640_;
v___y_2607_ = v___y_2641_;
v___y_2608_ = v___y_2642_;
v___y_2609_ = v___y_2644_;
v___y_2610_ = v___y_2646_;
v___y_2611_ = v___y_2645_;
v___y_2612_ = v___y_2647_;
v___y_2613_ = v___y_2648_;
v___y_2614_ = v___y_2649_;
v___y_2615_ = v___y_2650_;
v___y_2616_ = v___y_2651_;
v___y_2617_ = v___y_2652_;
v___y_2618_ = v___y_2653_;
v___y_2619_ = v___y_2654_;
v___y_2620_ = v___y_2655_;
v___y_2621_ = v___y_2656_;
v___y_2622_ = v___x_2664_;
goto v___jp_2597_;
}
}
}
}
v___jp_2667_:
{
if (lean_obj_tag(v___y_2683_) == 0)
{
lean_object* v___x_2693_; 
v___x_2693_ = lean_box(0);
v___y_2633_ = v___y_2668_;
v___y_2634_ = v___y_2670_;
v___y_2635_ = v___y_2669_;
v___y_2636_ = v___y_2671_;
v___y_2637_ = v___y_2672_;
v___y_2638_ = v___y_2673_;
v___y_2639_ = v___y_2674_;
v___y_2640_ = v___y_2675_;
v___y_2641_ = v___y_2676_;
v___y_2642_ = v___y_2678_;
v___y_2643_ = v___y_2677_;
v___y_2644_ = v___y_2679_;
v___y_2645_ = v___y_2680_;
v___y_2646_ = v___y_2692_;
v___y_2647_ = v___y_2681_;
v___y_2648_ = v___y_2682_;
v___y_2649_ = v___y_2684_;
v___y_2650_ = v___y_2685_;
v___y_2651_ = v___y_2686_;
v___y_2652_ = v___y_2687_;
v___y_2653_ = v___y_2688_;
v___y_2654_ = v___y_2689_;
v___y_2655_ = v___y_2690_;
v___y_2656_ = v___y_2691_;
v___y_2657_ = v___x_2693_;
goto v___jp_2632_;
}
else
{
lean_object* v_val_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2701_; 
v_val_2694_ = lean_ctor_get(v___y_2683_, 0);
v_isSharedCheck_2701_ = !lean_is_exclusive(v___y_2683_);
if (v_isSharedCheck_2701_ == 0)
{
v___x_2696_ = v___y_2683_;
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
else
{
lean_inc(v_val_2694_);
lean_dec(v___y_2683_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2699_; 
if (v_isShared_2697_ == 0)
{
v___x_2699_ = v___x_2696_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v_val_2694_);
v___x_2699_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
v___y_2633_ = v___y_2668_;
v___y_2634_ = v___y_2670_;
v___y_2635_ = v___y_2669_;
v___y_2636_ = v___y_2671_;
v___y_2637_ = v___y_2672_;
v___y_2638_ = v___y_2673_;
v___y_2639_ = v___y_2674_;
v___y_2640_ = v___y_2675_;
v___y_2641_ = v___y_2676_;
v___y_2642_ = v___y_2678_;
v___y_2643_ = v___y_2677_;
v___y_2644_ = v___y_2679_;
v___y_2645_ = v___y_2680_;
v___y_2646_ = v___y_2692_;
v___y_2647_ = v___y_2681_;
v___y_2648_ = v___y_2682_;
v___y_2649_ = v___y_2684_;
v___y_2650_ = v___y_2685_;
v___y_2651_ = v___y_2686_;
v___y_2652_ = v___y_2687_;
v___y_2653_ = v___y_2688_;
v___y_2654_ = v___y_2689_;
v___y_2655_ = v___y_2690_;
v___y_2656_ = v___y_2691_;
v___y_2657_ = v___x_2699_;
goto v___jp_2632_;
}
}
}
}
v___jp_2702_:
{
if (lean_obj_tag(v___y_2717_) == 0)
{
lean_object* v___x_2728_; 
v___x_2728_ = lean_box(0);
v___y_2668_ = v___y_2703_;
v___y_2669_ = v___y_2705_;
v___y_2670_ = v___y_2704_;
v___y_2671_ = v___y_2706_;
v___y_2672_ = v___y_2707_;
v___y_2673_ = v___y_2708_;
v___y_2674_ = v___y_2709_;
v___y_2675_ = v___y_2710_;
v___y_2676_ = v___y_2711_;
v___y_2677_ = v___y_2713_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v___y_2714_;
v___y_2680_ = v___y_2715_;
v___y_2681_ = v___y_2716_;
v___y_2682_ = v___y_2718_;
v___y_2683_ = v___y_2719_;
v___y_2684_ = v___y_2720_;
v___y_2685_ = v___y_2721_;
v___y_2686_ = v___y_2722_;
v___y_2687_ = v___y_2727_;
v___y_2688_ = v___y_2723_;
v___y_2689_ = v___y_2724_;
v___y_2690_ = v___y_2725_;
v___y_2691_ = v___y_2726_;
v___y_2692_ = v___x_2728_;
goto v___jp_2667_;
}
else
{
lean_object* v_val_2729_; lean_object* v___x_2731_; uint8_t v_isShared_2732_; uint8_t v_isSharedCheck_2736_; 
v_val_2729_ = lean_ctor_get(v___y_2717_, 0);
v_isSharedCheck_2736_ = !lean_is_exclusive(v___y_2717_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2731_ = v___y_2717_;
v_isShared_2732_ = v_isSharedCheck_2736_;
goto v_resetjp_2730_;
}
else
{
lean_inc(v_val_2729_);
lean_dec(v___y_2717_);
v___x_2731_ = lean_box(0);
v_isShared_2732_ = v_isSharedCheck_2736_;
goto v_resetjp_2730_;
}
v_resetjp_2730_:
{
lean_object* v___x_2734_; 
if (v_isShared_2732_ == 0)
{
v___x_2734_ = v___x_2731_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v_val_2729_);
v___x_2734_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
v___y_2668_ = v___y_2703_;
v___y_2669_ = v___y_2705_;
v___y_2670_ = v___y_2704_;
v___y_2671_ = v___y_2706_;
v___y_2672_ = v___y_2707_;
v___y_2673_ = v___y_2708_;
v___y_2674_ = v___y_2709_;
v___y_2675_ = v___y_2710_;
v___y_2676_ = v___y_2711_;
v___y_2677_ = v___y_2713_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v___y_2714_;
v___y_2680_ = v___y_2715_;
v___y_2681_ = v___y_2716_;
v___y_2682_ = v___y_2718_;
v___y_2683_ = v___y_2719_;
v___y_2684_ = v___y_2720_;
v___y_2685_ = v___y_2721_;
v___y_2686_ = v___y_2722_;
v___y_2687_ = v___y_2727_;
v___y_2688_ = v___y_2723_;
v___y_2689_ = v___y_2724_;
v___y_2690_ = v___y_2725_;
v___y_2691_ = v___y_2726_;
v___y_2692_ = v___x_2734_;
goto v___jp_2667_;
}
}
}
}
v___jp_2737_:
{
if (lean_obj_tag(v___y_2752_) == 0)
{
lean_object* v___x_2763_; 
v___x_2763_ = lean_box(0);
v___y_2703_ = v___y_2738_;
v___y_2704_ = v___y_2740_;
v___y_2705_ = v___y_2739_;
v___y_2706_ = v___y_2741_;
v___y_2707_ = v___y_2742_;
v___y_2708_ = v___y_2743_;
v___y_2709_ = v___y_2744_;
v___y_2710_ = v___y_2745_;
v___y_2711_ = v___y_2746_;
v___y_2712_ = v___y_2748_;
v___y_2713_ = v___y_2747_;
v___y_2714_ = v___y_2749_;
v___y_2715_ = v___y_2750_;
v___y_2716_ = v___y_2751_;
v___y_2717_ = v___y_2753_;
v___y_2718_ = v___y_2762_;
v___y_2719_ = v___y_2754_;
v___y_2720_ = v___y_2755_;
v___y_2721_ = v___y_2756_;
v___y_2722_ = v___y_2757_;
v___y_2723_ = v___y_2758_;
v___y_2724_ = v___y_2759_;
v___y_2725_ = v___y_2760_;
v___y_2726_ = v___y_2761_;
v___y_2727_ = v___x_2763_;
goto v___jp_2702_;
}
else
{
lean_object* v_val_2764_; lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2771_; 
v_val_2764_ = lean_ctor_get(v___y_2752_, 0);
v_isSharedCheck_2771_ = !lean_is_exclusive(v___y_2752_);
if (v_isSharedCheck_2771_ == 0)
{
v___x_2766_ = v___y_2752_;
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
else
{
lean_inc(v_val_2764_);
lean_dec(v___y_2752_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
lean_object* v___x_2769_; 
if (v_isShared_2767_ == 0)
{
v___x_2769_ = v___x_2766_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v_val_2764_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
v___y_2703_ = v___y_2738_;
v___y_2704_ = v___y_2740_;
v___y_2705_ = v___y_2739_;
v___y_2706_ = v___y_2741_;
v___y_2707_ = v___y_2742_;
v___y_2708_ = v___y_2743_;
v___y_2709_ = v___y_2744_;
v___y_2710_ = v___y_2745_;
v___y_2711_ = v___y_2746_;
v___y_2712_ = v___y_2748_;
v___y_2713_ = v___y_2747_;
v___y_2714_ = v___y_2749_;
v___y_2715_ = v___y_2750_;
v___y_2716_ = v___y_2751_;
v___y_2717_ = v___y_2753_;
v___y_2718_ = v___y_2762_;
v___y_2719_ = v___y_2754_;
v___y_2720_ = v___y_2755_;
v___y_2721_ = v___y_2756_;
v___y_2722_ = v___y_2757_;
v___y_2723_ = v___y_2758_;
v___y_2724_ = v___y_2759_;
v___y_2725_ = v___y_2760_;
v___y_2726_ = v___y_2761_;
v___y_2727_ = v___x_2769_;
goto v___jp_2702_;
}
}
}
}
v___jp_2772_:
{
if (lean_obj_tag(v___y_2788_) == 0)
{
lean_object* v___x_2798_; 
v___x_2798_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__4));
v___y_2738_ = v___y_2773_;
v___y_2739_ = v___y_2775_;
v___y_2740_ = v___y_2774_;
v___y_2741_ = v___y_2776_;
v___y_2742_ = v___y_2777_;
v___y_2743_ = v___y_2778_;
v___y_2744_ = v___y_2797_;
v___y_2745_ = v___y_2779_;
v___y_2746_ = v___y_2780_;
v___y_2747_ = v___y_2782_;
v___y_2748_ = v___y_2781_;
v___y_2749_ = v___y_2783_;
v___y_2750_ = v___y_2784_;
v___y_2751_ = v___y_2785_;
v___y_2752_ = v___y_2786_;
v___y_2753_ = v___y_2787_;
v___y_2754_ = v___y_2789_;
v___y_2755_ = v___y_2790_;
v___y_2756_ = v___y_2791_;
v___y_2757_ = v___y_2792_;
v___y_2758_ = v___y_2793_;
v___y_2759_ = v___y_2794_;
v___y_2760_ = v___y_2795_;
v___y_2761_ = v___y_2796_;
v___y_2762_ = v___x_2798_;
goto v___jp_2737_;
}
else
{
lean_object* v_val_2799_; 
v_val_2799_ = lean_ctor_get(v___y_2788_, 0);
lean_inc(v_val_2799_);
lean_dec_ref_known(v___y_2788_, 1);
v___y_2738_ = v___y_2773_;
v___y_2739_ = v___y_2775_;
v___y_2740_ = v___y_2774_;
v___y_2741_ = v___y_2776_;
v___y_2742_ = v___y_2777_;
v___y_2743_ = v___y_2778_;
v___y_2744_ = v___y_2797_;
v___y_2745_ = v___y_2779_;
v___y_2746_ = v___y_2780_;
v___y_2747_ = v___y_2782_;
v___y_2748_ = v___y_2781_;
v___y_2749_ = v___y_2783_;
v___y_2750_ = v___y_2784_;
v___y_2751_ = v___y_2785_;
v___y_2752_ = v___y_2786_;
v___y_2753_ = v___y_2787_;
v___y_2754_ = v___y_2789_;
v___y_2755_ = v___y_2790_;
v___y_2756_ = v___y_2791_;
v___y_2757_ = v___y_2792_;
v___y_2758_ = v___y_2793_;
v___y_2759_ = v___y_2794_;
v___y_2760_ = v___y_2795_;
v___y_2761_ = v___y_2796_;
v___y_2762_ = v_val_2799_;
goto v___jp_2737_;
}
}
v___jp_2800_:
{
if (lean_obj_tag(v___y_2807_) == 0)
{
lean_object* v___x_2826_; 
v___x_2826_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__3));
v___y_2773_ = v___y_2801_;
v___y_2774_ = v___y_2803_;
v___y_2775_ = v___y_2802_;
v___y_2776_ = v___y_2804_;
v___y_2777_ = v___y_2805_;
v___y_2778_ = v___y_2806_;
v___y_2779_ = v___y_2808_;
v___y_2780_ = v___y_2825_;
v___y_2781_ = v___y_2810_;
v___y_2782_ = v___y_2809_;
v___y_2783_ = v___y_2811_;
v___y_2784_ = v___y_2812_;
v___y_2785_ = v___y_2814_;
v___y_2786_ = v___y_2813_;
v___y_2787_ = v___y_2815_;
v___y_2788_ = v___y_2816_;
v___y_2789_ = v___y_2817_;
v___y_2790_ = v___y_2818_;
v___y_2791_ = v___y_2819_;
v___y_2792_ = v___y_2820_;
v___y_2793_ = v___y_2821_;
v___y_2794_ = v___y_2822_;
v___y_2795_ = v___y_2823_;
v___y_2796_ = v___y_2824_;
v___y_2797_ = v___x_2826_;
goto v___jp_2772_;
}
else
{
lean_object* v_val_2827_; 
v_val_2827_ = lean_ctor_get(v___y_2807_, 0);
lean_inc(v_val_2827_);
lean_dec_ref_known(v___y_2807_, 1);
v___y_2773_ = v___y_2801_;
v___y_2774_ = v___y_2803_;
v___y_2775_ = v___y_2802_;
v___y_2776_ = v___y_2804_;
v___y_2777_ = v___y_2805_;
v___y_2778_ = v___y_2806_;
v___y_2779_ = v___y_2808_;
v___y_2780_ = v___y_2825_;
v___y_2781_ = v___y_2810_;
v___y_2782_ = v___y_2809_;
v___y_2783_ = v___y_2811_;
v___y_2784_ = v___y_2812_;
v___y_2785_ = v___y_2814_;
v___y_2786_ = v___y_2813_;
v___y_2787_ = v___y_2815_;
v___y_2788_ = v___y_2816_;
v___y_2789_ = v___y_2817_;
v___y_2790_ = v___y_2818_;
v___y_2791_ = v___y_2819_;
v___y_2792_ = v___y_2820_;
v___y_2793_ = v___y_2821_;
v___y_2794_ = v___y_2822_;
v___y_2795_ = v___y_2823_;
v___y_2796_ = v___y_2824_;
v___y_2797_ = v_val_2827_;
goto v___jp_2772_;
}
}
v___jp_2828_:
{
if (lean_obj_tag(v___y_2848_) == 0)
{
lean_object* v___x_2854_; 
v___x_2854_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__2));
v___y_2801_ = v___y_2829_;
v___y_2802_ = v___y_2831_;
v___y_2803_ = v___y_2830_;
v___y_2804_ = v___y_2832_;
v___y_2805_ = v___y_2833_;
v___y_2806_ = v___y_2834_;
v___y_2807_ = v___y_2835_;
v___y_2808_ = v___y_2836_;
v___y_2809_ = v___y_2838_;
v___y_2810_ = v___y_2837_;
v___y_2811_ = v___y_2839_;
v___y_2812_ = v___y_2840_;
v___y_2813_ = v___y_2841_;
v___y_2814_ = v___y_2842_;
v___y_2815_ = v___y_2843_;
v___y_2816_ = v___y_2844_;
v___y_2817_ = v___y_2845_;
v___y_2818_ = v___y_2846_;
v___y_2819_ = v___y_2847_;
v___y_2820_ = v___y_2849_;
v___y_2821_ = v___y_2850_;
v___y_2822_ = v___y_2851_;
v___y_2823_ = v___y_2852_;
v___y_2824_ = v___y_2853_;
v___y_2825_ = v___x_2854_;
goto v___jp_2800_;
}
else
{
lean_object* v_val_2855_; 
v_val_2855_ = lean_ctor_get(v___y_2848_, 0);
lean_inc(v_val_2855_);
lean_dec_ref_known(v___y_2848_, 1);
v___y_2801_ = v___y_2829_;
v___y_2802_ = v___y_2831_;
v___y_2803_ = v___y_2830_;
v___y_2804_ = v___y_2832_;
v___y_2805_ = v___y_2833_;
v___y_2806_ = v___y_2834_;
v___y_2807_ = v___y_2835_;
v___y_2808_ = v___y_2836_;
v___y_2809_ = v___y_2838_;
v___y_2810_ = v___y_2837_;
v___y_2811_ = v___y_2839_;
v___y_2812_ = v___y_2840_;
v___y_2813_ = v___y_2841_;
v___y_2814_ = v___y_2842_;
v___y_2815_ = v___y_2843_;
v___y_2816_ = v___y_2844_;
v___y_2817_ = v___y_2845_;
v___y_2818_ = v___y_2846_;
v___y_2819_ = v___y_2847_;
v___y_2820_ = v___y_2849_;
v___y_2821_ = v___y_2850_;
v___y_2822_ = v___y_2851_;
v___y_2823_ = v___y_2852_;
v___y_2824_ = v___y_2853_;
v___y_2825_ = v_val_2855_;
goto v___jp_2800_;
}
}
v___jp_2856_:
{
if (lean_obj_tag(v___y_2866_) == 0)
{
lean_object* v___x_2882_; 
v___x_2882_ = lean_box(0);
v___y_2829_ = v___y_2857_;
v___y_2830_ = v___y_2859_;
v___y_2831_ = v___y_2858_;
v___y_2832_ = v___y_2860_;
v___y_2833_ = v___y_2861_;
v___y_2834_ = v___y_2862_;
v___y_2835_ = v___y_2863_;
v___y_2836_ = v___y_2864_;
v___y_2837_ = v___y_2881_;
v___y_2838_ = v___y_2865_;
v___y_2839_ = v___y_2867_;
v___y_2840_ = v___y_2868_;
v___y_2841_ = v___y_2870_;
v___y_2842_ = v___y_2869_;
v___y_2843_ = v___y_2871_;
v___y_2844_ = v___y_2872_;
v___y_2845_ = v___y_2873_;
v___y_2846_ = v___y_2874_;
v___y_2847_ = v___y_2875_;
v___y_2848_ = v___y_2876_;
v___y_2849_ = v___y_2877_;
v___y_2850_ = v___y_2878_;
v___y_2851_ = v___y_2879_;
v___y_2852_ = v___y_2880_;
v___y_2853_ = v___x_2882_;
goto v___jp_2828_;
}
else
{
lean_object* v_val_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2890_; 
v_val_2883_ = lean_ctor_get(v___y_2866_, 0);
v_isSharedCheck_2890_ = !lean_is_exclusive(v___y_2866_);
if (v_isSharedCheck_2890_ == 0)
{
v___x_2885_ = v___y_2866_;
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_val_2883_);
lean_dec(v___y_2866_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2888_; 
if (v_isShared_2886_ == 0)
{
v___x_2888_ = v___x_2885_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v_val_2883_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
v___y_2829_ = v___y_2857_;
v___y_2830_ = v___y_2859_;
v___y_2831_ = v___y_2858_;
v___y_2832_ = v___y_2860_;
v___y_2833_ = v___y_2861_;
v___y_2834_ = v___y_2862_;
v___y_2835_ = v___y_2863_;
v___y_2836_ = v___y_2864_;
v___y_2837_ = v___y_2881_;
v___y_2838_ = v___y_2865_;
v___y_2839_ = v___y_2867_;
v___y_2840_ = v___y_2868_;
v___y_2841_ = v___y_2870_;
v___y_2842_ = v___y_2869_;
v___y_2843_ = v___y_2871_;
v___y_2844_ = v___y_2872_;
v___y_2845_ = v___y_2873_;
v___y_2846_ = v___y_2874_;
v___y_2847_ = v___y_2875_;
v___y_2848_ = v___y_2876_;
v___y_2849_ = v___y_2877_;
v___y_2850_ = v___y_2878_;
v___y_2851_ = v___y_2879_;
v___y_2852_ = v___y_2880_;
v___y_2853_ = v___x_2888_;
goto v___jp_2828_;
}
}
}
}
v___jp_2892_:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; 
v___x_2903_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__4));
v___x_2904_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2903_);
v___x_2905_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__5));
v___x_2906_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2905_);
v___x_2907_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__6));
v___x_2908_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2907_);
v___x_2909_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__7));
v___x_2910_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2909_);
v___x_2911_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__8));
v___x_2912_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2911_);
v___x_2913_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__9));
v___x_2914_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2913_);
v___x_2915_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__10));
v___x_2916_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2915_);
v___x_2917_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__11));
v___x_2918_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2917_);
v___x_2919_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__12));
v___x_2920_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2919_);
v___x_2921_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__13));
v___x_2922_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2921_);
v___x_2923_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__14));
v___x_2924_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2923_);
v___x_2925_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__15));
v___x_2926_ = lean_io_getenv(v___x_2925_);
v___x_2927_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__16));
v___x_2928_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2927_);
v___x_2929_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__17));
v___x_2930_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2929_);
v___x_2931_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__18));
v___x_2932_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2931_);
if (lean_obj_tag(v___x_2930_) == 0)
{
lean_object* v___x_2933_; 
v___x_2933_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__1));
v___y_2857_ = v___y_2895_;
v___y_2858_ = v___y_2896_;
v___y_2859_ = v___x_2904_;
v___y_2860_ = v___x_2928_;
v___y_2861_ = v___y_2899_;
v___y_2862_ = v___y_2901_;
v___y_2863_ = v___x_2910_;
v___y_2864_ = v___y_2894_;
v___y_2865_ = v___x_2920_;
v___y_2866_ = v___x_2906_;
v___y_2867_ = v___x_2926_;
v___y_2868_ = v___x_2932_;
v___y_2869_ = v___y_2897_;
v___y_2870_ = v___x_2914_;
v___y_2871_ = v___x_2916_;
v___y_2872_ = v___x_2912_;
v___y_2873_ = v___x_2918_;
v___y_2874_ = v___x_2922_;
v___y_2875_ = v___y_2893_;
v___y_2876_ = v___x_2908_;
v___y_2877_ = v___y_2898_;
v___y_2878_ = v___x_2924_;
v___y_2879_ = v_largeModules_2902_;
v___y_2880_ = v___y_2900_;
v___y_2881_ = v___x_2933_;
goto v___jp_2856_;
}
else
{
lean_object* v_val_2934_; 
v_val_2934_ = lean_ctor_get(v___x_2930_, 0);
lean_inc(v_val_2934_);
lean_dec_ref_known(v___x_2930_, 1);
v___y_2857_ = v___y_2895_;
v___y_2858_ = v___y_2896_;
v___y_2859_ = v___x_2904_;
v___y_2860_ = v___x_2928_;
v___y_2861_ = v___y_2899_;
v___y_2862_ = v___y_2901_;
v___y_2863_ = v___x_2910_;
v___y_2864_ = v___y_2894_;
v___y_2865_ = v___x_2920_;
v___y_2866_ = v___x_2906_;
v___y_2867_ = v___x_2926_;
v___y_2868_ = v___x_2932_;
v___y_2869_ = v___y_2897_;
v___y_2870_ = v___x_2914_;
v___y_2871_ = v___x_2916_;
v___y_2872_ = v___x_2912_;
v___y_2873_ = v___x_2918_;
v___y_2874_ = v___x_2922_;
v___y_2875_ = v___y_2893_;
v___y_2876_ = v___x_2908_;
v___y_2877_ = v___y_2898_;
v___y_2878_ = v___x_2924_;
v___y_2879_ = v_largeModules_2902_;
v___y_2880_ = v___y_2900_;
v___y_2881_ = v_val_2934_;
goto v___jp_2856_;
}
}
v___jp_2935_:
{
lean_object* v___x_2945_; lean_object* v___x_2946_; uint8_t v___x_2947_; 
v___x_2945_ = lean_box(0);
v___x_2946_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__23));
v___x_2947_ = l_List_elem___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__2(v___y_2944_, v___x_2946_);
if (v___x_2947_ == 0)
{
lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; 
lean_dec(v___y_2943_);
lean_dec_ref(v___y_2942_);
lean_dec(v___y_2940_);
lean_dec(v___y_2939_);
lean_dec(v___y_2938_);
v___x_2948_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__24));
v___x_2949_ = lean_string_append(v___x_2948_, v___y_2944_);
lean_dec_ref(v___y_2944_);
v___x_2950_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_2951_ = lean_string_append(v___x_2949_, v___x_2950_);
v___x_2952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2952_, 0, v___x_2951_);
return v___x_2952_;
}
else
{
lean_object* v___x_2953_; lean_object* v___x_2954_; 
v___x_2953_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__25));
v___x_2954_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_2953_);
if (lean_obj_tag(v___x_2954_) == 0)
{
v___y_2893_ = v___y_2937_;
v___y_2894_ = v___y_2936_;
v___y_2895_ = v___y_2938_;
v___y_2896_ = v___y_2939_;
v___y_2897_ = v___y_2940_;
v___y_2898_ = v___y_2941_;
v___y_2899_ = v___y_2942_;
v___y_2900_ = v___y_2944_;
v___y_2901_ = v___y_2943_;
v_largeModules_2902_ = v___x_2945_;
goto v___jp_2892_;
}
else
{
lean_object* v_val_2955_; lean_object* v___x_2956_; 
v_val_2955_ = lean_ctor_get(v___x_2954_, 0);
lean_inc(v_val_2955_);
lean_dec_ref_known(v___x_2954_, 1);
v___x_2956_ = l_IO_FS_readFile(v_val_2955_);
if (lean_obj_tag(v___x_2956_) == 0)
{
lean_object* v_a_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; 
lean_dec(v_val_2955_);
v_a_2957_ = lean_ctor_get(v___x_2956_, 0);
lean_inc(v_a_2957_);
lean_dec_ref_known(v___x_2956_, 1);
v___x_2958_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__26));
v___x_2959_ = lean_unsigned_to_nat(0u);
v___x_2960_ = l_String_splitOnAux(v_a_2957_, v___x_2958_, v___x_2959_, v___x_2959_, v___x_2959_, v___x_2945_);
lean_dec(v_a_2957_);
v___x_2961_ = l_List_mapTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__3(v___x_2960_, v___x_2945_);
v___x_2962_ = l_List_filterTR_loop___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec_spec__4(v___x_2947_, v___x_2961_, v___x_2945_);
v___y_2893_ = v___y_2937_;
v___y_2894_ = v___y_2936_;
v___y_2895_ = v___y_2938_;
v___y_2896_ = v___y_2939_;
v___y_2897_ = v___y_2940_;
v___y_2898_ = v___y_2941_;
v___y_2899_ = v___y_2942_;
v___y_2900_ = v___y_2944_;
v___y_2901_ = v___y_2943_;
v_largeModules_2902_ = v___x_2962_;
goto v___jp_2892_;
}
else
{
lean_object* v_a_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2976_; 
lean_dec_ref(v___y_2944_);
lean_dec(v___y_2943_);
lean_dec_ref(v___y_2942_);
lean_dec(v___y_2940_);
lean_dec(v___y_2939_);
lean_dec(v___y_2938_);
v_a_2963_ = lean_ctor_get(v___x_2956_, 0);
v_isSharedCheck_2976_ = !lean_is_exclusive(v___x_2956_);
if (v_isSharedCheck_2976_ == 0)
{
v___x_2965_ = v___x_2956_;
v_isShared_2966_ = v_isSharedCheck_2976_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_a_2963_);
lean_dec(v___x_2956_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2976_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2974_; 
v___x_2967_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__27));
v___x_2968_ = lean_string_append(v___x_2967_, v_val_2955_);
lean_dec(v_val_2955_);
v___x_2969_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__28));
v___x_2970_ = lean_string_append(v___x_2968_, v___x_2969_);
v___x_2971_ = lean_io_error_to_string(v_a_2963_);
v___x_2972_ = lean_string_append(v___x_2970_, v___x_2971_);
lean_dec_ref(v___x_2971_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 0, v___x_2972_);
v___x_2974_ = v___x_2965_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2975_; 
v_reuseFailAlloc_2975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2975_, 0, v___x_2972_);
v___x_2974_ = v_reuseFailAlloc_2975_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
return v___x_2974_;
}
}
}
}
}
}
v___jp_2978_:
{
lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; 
v___x_2982_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__30));
v___x_2983_ = lean_unsigned_to_nat(3600u);
v___x_2984_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2977_, v___x_2982_, v___x_2983_);
if (lean_obj_tag(v___x_2984_) == 0)
{
lean_object* v_a_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; 
v_a_2985_ = lean_ctor_get(v___x_2984_, 0);
lean_inc(v_a_2985_);
lean_dec_ref_known(v___x_2984_, 1);
v___x_2986_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__31));
v___x_2987_ = lean_unsigned_to_nat(600u);
v___x_2988_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2977_, v___x_2986_, v___x_2987_);
if (lean_obj_tag(v___x_2988_) == 0)
{
lean_object* v_a_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; 
v_a_2989_ = lean_ctor_get(v___x_2988_, 0);
lean_inc(v_a_2989_);
lean_dec_ref_known(v___x_2988_, 1);
v___x_2990_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__32));
v___x_2991_ = lean_unsigned_to_nat(310u);
v___x_2992_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__2(v___f_2977_, v___x_2990_, v___x_2991_);
if (lean_obj_tag(v___x_2992_) == 0)
{
lean_object* v_a_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; 
v_a_2993_ = lean_ctor_get(v___x_2992_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2992_, 1);
v___x_2994_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__33));
v___x_2995_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_2996_ = lean_unsigned_to_nat(10000u);
v___x_2997_ = lean_unsigned_to_nat(256u);
v___x_2998_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__1(v_get_2891_, v___x_2994_, v___x_2995_, v___x_2996_, v___x_2997_);
if (lean_obj_tag(v___x_2998_) == 0)
{
lean_object* v_a_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v_a_2999_ = lean_ctor_get(v___x_2998_, 0);
lean_inc(v_a_2999_);
lean_dec_ref_known(v___x_2998_, 1);
v___x_3000_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__34));
v___x_3001_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_3000_);
if (lean_obj_tag(v___x_3001_) == 0)
{
lean_object* v___x_3002_; 
v___x_3002_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__5));
v___y_2936_ = v___y_2979_;
v___y_2937_ = v___x_2995_;
v___y_2938_ = v_a_2985_;
v___y_2939_ = v_a_2989_;
v___y_2940_ = v_a_2993_;
v___y_2941_ = v_fallback_2981_;
v___y_2942_ = v___y_2980_;
v___y_2943_ = v_a_2999_;
v___y_2944_ = v___x_3002_;
goto v___jp_2935_;
}
else
{
lean_object* v_val_3003_; 
v_val_3003_ = lean_ctor_get(v___x_3001_, 0);
lean_inc(v_val_3003_);
lean_dec_ref_known(v___x_3001_, 1);
v___y_2936_ = v___y_2979_;
v___y_2937_ = v___x_2995_;
v___y_2938_ = v_a_2985_;
v___y_2939_ = v_a_2989_;
v___y_2940_ = v_a_2993_;
v___y_2941_ = v_fallback_2981_;
v___y_2942_ = v___y_2980_;
v___y_2943_ = v_a_2999_;
v___y_2944_ = v_val_3003_;
goto v___jp_2935_;
}
}
else
{
lean_object* v_a_3004_; lean_object* v___x_3006_; uint8_t v_isShared_3007_; uint8_t v_isSharedCheck_3011_; 
lean_dec(v_a_2993_);
lean_dec(v_a_2989_);
lean_dec(v_a_2985_);
lean_dec_ref(v___y_2980_);
v_a_3004_ = lean_ctor_get(v___x_2998_, 0);
v_isSharedCheck_3011_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3011_ == 0)
{
v___x_3006_ = v___x_2998_;
v_isShared_3007_ = v_isSharedCheck_3011_;
goto v_resetjp_3005_;
}
else
{
lean_inc(v_a_3004_);
lean_dec(v___x_2998_);
v___x_3006_ = lean_box(0);
v_isShared_3007_ = v_isSharedCheck_3011_;
goto v_resetjp_3005_;
}
v_resetjp_3005_:
{
lean_object* v___x_3009_; 
if (v_isShared_3007_ == 0)
{
v___x_3009_ = v___x_3006_;
goto v_reusejp_3008_;
}
else
{
lean_object* v_reuseFailAlloc_3010_; 
v_reuseFailAlloc_3010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3010_, 0, v_a_3004_);
v___x_3009_ = v_reuseFailAlloc_3010_;
goto v_reusejp_3008_;
}
v_reusejp_3008_:
{
return v___x_3009_;
}
}
}
}
else
{
lean_object* v_a_3012_; lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3019_; 
lean_dec(v_a_2989_);
lean_dec(v_a_2985_);
lean_dec_ref(v___y_2980_);
v_a_3012_ = lean_ctor_get(v___x_2992_, 0);
v_isSharedCheck_3019_ = !lean_is_exclusive(v___x_2992_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_3014_ = v___x_2992_;
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
else
{
lean_inc(v_a_3012_);
lean_dec(v___x_2992_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3017_; 
if (v_isShared_3015_ == 0)
{
v___x_3017_ = v___x_3014_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v_a_3012_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
}
}
else
{
lean_object* v_a_3020_; lean_object* v___x_3022_; uint8_t v_isShared_3023_; uint8_t v_isSharedCheck_3027_; 
lean_dec(v_a_2985_);
lean_dec_ref(v___y_2980_);
v_a_3020_ = lean_ctor_get(v___x_2988_, 0);
v_isSharedCheck_3027_ = !lean_is_exclusive(v___x_2988_);
if (v_isSharedCheck_3027_ == 0)
{
v___x_3022_ = v___x_2988_;
v_isShared_3023_ = v_isSharedCheck_3027_;
goto v_resetjp_3021_;
}
else
{
lean_inc(v_a_3020_);
lean_dec(v___x_2988_);
v___x_3022_ = lean_box(0);
v_isShared_3023_ = v_isSharedCheck_3027_;
goto v_resetjp_3021_;
}
v_resetjp_3021_:
{
lean_object* v___x_3025_; 
if (v_isShared_3023_ == 0)
{
v___x_3025_ = v___x_3022_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v_a_3020_);
v___x_3025_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
return v___x_3025_;
}
}
}
}
else
{
lean_object* v_a_3028_; lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3035_; 
lean_dec_ref(v___y_2980_);
v_a_3028_ = lean_ctor_get(v___x_2984_, 0);
v_isSharedCheck_3035_ = !lean_is_exclusive(v___x_2984_);
if (v_isSharedCheck_3035_ == 0)
{
v___x_3030_ = v___x_2984_;
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
else
{
lean_inc(v_a_3028_);
lean_dec(v___x_2984_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v___x_3033_; 
if (v_isShared_3031_ == 0)
{
v___x_3033_ = v___x_3030_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v_a_3028_);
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
v___jp_3036_:
{
uint8_t v___x_3039_; 
v___x_3039_ = 1;
v___y_2979_ = v___y_3037_;
v___y_2980_ = v___y_3038_;
v_fallback_2981_ = v___x_3039_;
goto v___jp_2978_;
}
v___jp_3040_:
{
lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3043_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__35));
v___x_3044_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_3043_);
if (lean_obj_tag(v___x_3044_) == 0)
{
v___y_3037_ = v___y_3041_;
v___y_3038_ = v___y_3042_;
goto v___jp_3036_;
}
else
{
lean_object* v_val_3045_; lean_object* v___x_3047_; uint8_t v_isShared_3048_; uint8_t v_isSharedCheck_3061_; 
v_val_3045_ = lean_ctor_get(v___x_3044_, 0);
v_isSharedCheck_3061_ = !lean_is_exclusive(v___x_3044_);
if (v_isSharedCheck_3061_ == 0)
{
v___x_3047_ = v___x_3044_;
v_isShared_3048_ = v_isSharedCheck_3061_;
goto v_resetjp_3046_;
}
else
{
lean_inc(v_val_3045_);
lean_dec(v___x_3044_);
v___x_3047_ = lean_box(0);
v_isShared_3048_ = v_isSharedCheck_3061_;
goto v_resetjp_3046_;
}
v_resetjp_3046_:
{
lean_object* v___x_3049_; uint8_t v___x_3050_; 
v___x_3049_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__36));
v___x_3050_ = lean_string_dec_eq(v_val_3045_, v___x_3049_);
if (v___x_3050_ == 0)
{
lean_object* v___x_3051_; uint8_t v___x_3052_; 
v___x_3051_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__37));
v___x_3052_ = lean_string_dec_eq(v_val_3045_, v___x_3051_);
if (v___x_3052_ == 0)
{
lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3058_; 
lean_dec_ref(v___y_3042_);
v___x_3053_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__38));
v___x_3054_ = lean_string_append(v___x_3053_, v_val_3045_);
lean_dec(v_val_3045_);
v___x_3055_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lake_Config_Env_0__Lake_shellWord_spec__0___redArg___closed__0));
v___x_3056_ = lean_string_append(v___x_3054_, v___x_3055_);
if (v_isShared_3048_ == 0)
{
lean_ctor_set(v___x_3047_, 0, v___x_3056_);
v___x_3058_ = v___x_3047_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v___x_3056_);
v___x_3058_ = v_reuseFailAlloc_3059_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
return v___x_3058_;
}
}
else
{
uint8_t v___x_3060_; 
lean_del_object(v___x_3047_);
lean_dec(v_val_3045_);
v___x_3060_ = 0;
v___y_2979_ = v___y_3041_;
v___y_2980_ = v___y_3042_;
v_fallback_2981_ = v___x_3060_;
goto v___jp_2978_;
}
}
else
{
lean_del_object(v___x_3047_);
lean_dec(v_val_3045_);
v___y_3037_ = v___y_3041_;
v___y_3038_ = v___y_3042_;
goto v___jp_3036_;
}
}
}
}
v___jp_3062_:
{
lean_object* v___x_3065_; lean_object* v___x_3066_; uint8_t v___x_3067_; 
v___x_3065_ = lean_string_utf8_byte_size(v___y_3064_);
v___x_3066_ = lean_unsigned_to_nat(8u);
v___x_3067_ = lean_nat_dec_le(v___x_3066_, v___x_3065_);
if (v___x_3067_ == 0)
{
v___y_2500_ = v___y_3064_;
goto v___jp_2499_;
}
else
{
lean_object* v___x_3068_; lean_object* v___x_3069_; uint8_t v___x_3070_; 
v___x_3068_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__39));
v___x_3069_ = lean_unsigned_to_nat(0u);
v___x_3070_ = lean_string_memcmp(v___y_3064_, v___x_3068_, v___x_3069_, v___x_3069_, v___x_3066_);
if (v___x_3070_ == 0)
{
v___y_2500_ = v___y_3064_;
goto v___jp_2499_;
}
else
{
v___y_3041_ = v___y_3063_;
v___y_3042_ = v___y_3064_;
goto v___jp_3040_;
}
}
}
v___jp_3071_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; 
v___x_3073_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__40));
v___x_3074_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___lam__0(v___x_3073_);
if (lean_obj_tag(v___x_3074_) == 1)
{
lean_object* v_val_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; uint8_t v___x_3078_; 
v_val_3075_ = lean_ctor_get(v___x_3074_, 0);
lean_inc(v_val_3075_);
lean_dec_ref_known(v___x_3074_, 1);
v___x_3076_ = lean_string_utf8_byte_size(v_val_3075_);
v___x_3077_ = lean_unsigned_to_nat(7u);
v___x_3078_ = lean_nat_dec_le(v___x_3077_, v___x_3076_);
if (v___x_3078_ == 0)
{
v___y_3063_ = v_lazy_3072_;
v___y_3064_ = v_val_3075_;
goto v___jp_3062_;
}
else
{
lean_object* v___x_3079_; lean_object* v___x_3080_; uint8_t v___x_3081_; 
v___x_3079_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___closed__41));
v___x_3080_ = lean_unsigned_to_nat(0u);
v___x_3081_ = lean_string_memcmp(v_val_3075_, v___x_3079_, v___x_3080_, v___x_3080_, v___x_3077_);
if (v___x_3081_ == 0)
{
v___y_3063_ = v_lazy_3072_;
v___y_3064_ = v_val_3075_;
goto v___jp_3062_;
}
else
{
v___y_3041_ = v_lazy_3072_;
v___y_3042_ = v_val_3075_;
goto v___jp_3040_;
}
}
}
else
{
lean_object* v___x_3082_; lean_object* v___x_3083_; 
lean_dec(v___x_3074_);
v___x_3082_ = lean_box(0);
v___x_3083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3083_, 0, v___x_3082_);
return v___x_3083_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec___boxed(lean_object* v_a_3110_){
_start:
{
lean_object* v_res_3111_; 
v_res_3111_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec();
return v_res_3111_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute(lean_object* v_lake_3137_, lean_object* v_lean_3138_, lean_object* v_elan_x3f_3139_, lean_object* v_noCache_3140_, lean_object* v_settingsDir_3141_, lean_object* v_settingsRoots_3142_){
_start:
{
lean_object* v___y_3145_; lean_object* v___y_3146_; lean_object* v___y_3147_; lean_object* v___y_3148_; lean_object* v___y_3149_; uint8_t v___y_3150_; uint8_t v___y_3151_; lean_object* v___y_3152_; uint8_t v___y_3153_; uint8_t v___y_3154_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; uint8_t v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3164_; uint8_t v___y_3165_; uint8_t v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; uint8_t v___y_3170_; lean_object* v___y_3171_; lean_object* v___y_3172_; uint8_t v___y_3173_; lean_object* v___y_3174_; lean_object* v___y_3175_; lean_object* v___y_3176_; uint8_t v___y_3177_; lean_object* v___y_3178_; lean_object* v___y_3179_; lean_object* v___y_3180_; uint8_t v___y_3181_; lean_object* v___y_3182_; lean_object* v___y_3186_; lean_object* v___y_3187_; lean_object* v___y_3188_; lean_object* v___y_3189_; lean_object* v___y_3190_; uint8_t v___y_3191_; uint8_t v___y_3192_; lean_object* v___y_3193_; uint8_t v___y_3194_; uint8_t v___y_3195_; lean_object* v___y_3196_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; uint8_t v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; uint8_t v___y_3206_; uint8_t v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; uint8_t v___y_3212_; lean_object* v___y_3213_; uint8_t v___y_3214_; lean_object* v___y_3215_; lean_object* v___y_3216_; lean_object* v___y_3217_; uint8_t v___y_3218_; lean_object* v___y_3219_; lean_object* v___y_3220_; lean_object* v___y_3221_; uint8_t v___y_3222_; lean_object* v___y_3225_; lean_object* v___y_3226_; lean_object* v___y_3227_; lean_object* v___y_3228_; lean_object* v___y_3229_; uint8_t v___y_3230_; uint8_t v___y_3231_; lean_object* v___y_3232_; uint8_t v___y_3233_; uint8_t v___y_3234_; lean_object* v___y_3235_; lean_object* v___y_3236_; lean_object* v___y_3237_; lean_object* v___y_3238_; uint8_t v___y_3239_; lean_object* v___y_3240_; lean_object* v___y_3241_; lean_object* v___y_3242_; lean_object* v___y_3243_; lean_object* v___y_3244_; uint8_t v___y_3245_; uint8_t v___y_3246_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; uint8_t v___y_3251_; lean_object* v___y_3252_; uint8_t v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; uint8_t v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3261_; uint8_t v___y_3262_; lean_object* v___y_3275_; lean_object* v___y_3276_; lean_object* v___y_3277_; lean_object* v___y_3278_; lean_object* v___y_3279_; uint8_t v___y_3280_; uint8_t v___y_3281_; lean_object* v___y_3282_; uint8_t v___y_3283_; uint8_t v___y_3284_; lean_object* v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; lean_object* v___y_3288_; uint8_t v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3293_; lean_object* v___y_3294_; uint8_t v___y_3295_; uint8_t v___y_3296_; lean_object* v___y_3297_; lean_object* v___y_3298_; lean_object* v___y_3299_; uint8_t v___y_3300_; lean_object* v___y_3301_; lean_object* v___y_3302_; uint8_t v___y_3303_; lean_object* v___y_3304_; lean_object* v___y_3305_; lean_object* v___y_3306_; uint8_t v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3311_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; uint8_t v___y_3320_; uint8_t v___y_3321_; lean_object* v___y_3322_; uint8_t v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; uint8_t v___y_3328_; lean_object* v___y_3329_; lean_object* v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; lean_object* v___y_3333_; uint8_t v___y_3334_; uint8_t v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; uint8_t v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; uint8_t v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; uint8_t v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; uint8_t v___y_3351_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; uint8_t v___y_3363_; uint8_t v___y_3364_; lean_object* v___y_3365_; uint8_t v___y_3366_; lean_object* v___y_3367_; lean_object* v___y_3368_; lean_object* v___y_3369_; lean_object* v___y_3370_; lean_object* v___y_3371_; uint8_t v___y_3372_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v___y_3375_; lean_object* v___y_3376_; lean_object* v___y_3377_; uint8_t v___y_3378_; lean_object* v___y_3379_; lean_object* v___y_3380_; lean_object* v___y_3381_; lean_object* v___y_3382_; uint8_t v___y_3383_; lean_object* v___y_3384_; uint8_t v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3387_; lean_object* v___y_3388_; uint8_t v___y_3389_; lean_object* v___y_3390_; lean_object* v___y_3391_; lean_object* v___y_3392_; lean_object* v___y_3393_; uint8_t v___y_3394_; lean_object* v___y_3400_; lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3403_; lean_object* v___y_3404_; lean_object* v___y_3405_; uint8_t v___y_3406_; uint8_t v___y_3407_; lean_object* v___y_3408_; uint8_t v___y_3409_; lean_object* v___y_3410_; lean_object* v___y_3411_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___y_3414_; uint8_t v___y_3415_; lean_object* v___y_3416_; lean_object* v___y_3417_; lean_object* v___y_3418_; lean_object* v___y_3419_; lean_object* v___y_3420_; uint8_t v___y_3421_; lean_object* v___y_3422_; lean_object* v___y_3423_; lean_object* v___y_3424_; uint8_t v___y_3425_; lean_object* v___y_3426_; lean_object* v___y_3427_; uint8_t v___y_3428_; lean_object* v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3431_; uint8_t v___y_3432_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3440_; lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___y_3443_; lean_object* v___y_3444_; lean_object* v___y_3445_; uint8_t v___y_3446_; uint8_t v___y_3447_; lean_object* v___y_3448_; uint8_t v___y_3449_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___y_3453_; lean_object* v___y_3454_; uint8_t v___y_3455_; lean_object* v___y_3456_; lean_object* v___y_3457_; lean_object* v___y_3458_; lean_object* v___y_3459_; lean_object* v___y_3460_; uint8_t v___y_3461_; lean_object* v___y_3462_; lean_object* v___y_3463_; lean_object* v___y_3464_; uint8_t v___y_3465_; lean_object* v___y_3466_; uint8_t v___y_3467_; lean_object* v___y_3468_; lean_object* v___y_3469_; lean_object* v___y_3470_; uint8_t v___y_3471_; lean_object* v___y_3472_; lean_object* v___y_3473_; lean_object* v___y_3474_; lean_object* v___y_3475_; lean_object* v___y_3476_; lean_object* v___y_3477_; lean_object* v___y_3496_; lean_object* v___y_3497_; lean_object* v___y_3498_; lean_object* v___y_3499_; lean_object* v___y_3500_; lean_object* v___y_3501_; lean_object* v___y_3502_; uint8_t v___y_3503_; uint8_t v___y_3504_; lean_object* v___y_3505_; uint8_t v___y_3506_; lean_object* v___y_3507_; lean_object* v___y_3508_; lean_object* v___y_3509_; lean_object* v___y_3510_; lean_object* v___y_3511_; uint8_t v___y_3512_; lean_object* v___y_3513_; lean_object* v___y_3514_; lean_object* v___y_3515_; lean_object* v___y_3516_; uint8_t v___y_3517_; lean_object* v___y_3518_; lean_object* v___y_3519_; lean_object* v___y_3520_; uint8_t v___y_3521_; lean_object* v___y_3522_; uint8_t v___y_3523_; lean_object* v___y_3524_; lean_object* v___y_3525_; lean_object* v___y_3526_; uint8_t v___y_3527_; lean_object* v___y_3528_; lean_object* v___y_3529_; lean_object* v___y_3530_; lean_object* v___y_3531_; lean_object* v___y_3532_; lean_object* v___y_3533_; lean_object* v___y_3544_; lean_object* v___y_3545_; lean_object* v___y_3546_; lean_object* v___y_3547_; lean_object* v___y_3548_; lean_object* v___y_3549_; lean_object* v___y_3550_; uint8_t v___y_3551_; uint8_t v___y_3552_; lean_object* v___y_3553_; uint8_t v___y_3554_; lean_object* v___y_3555_; lean_object* v___y_3556_; lean_object* v___y_3557_; lean_object* v___y_3558_; uint8_t v___y_3559_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3562_; lean_object* v___y_3563_; lean_object* v___y_3564_; uint8_t v___y_3565_; lean_object* v___y_3566_; lean_object* v___y_3567_; lean_object* v___y_3568_; uint8_t v___y_3569_; lean_object* v___y_3570_; uint8_t v___y_3571_; lean_object* v___y_3572_; lean_object* v___y_3573_; lean_object* v___y_3574_; uint8_t v___y_3575_; lean_object* v___y_3576_; lean_object* v___y_3577_; lean_object* v___y_3578_; lean_object* v___y_3579_; lean_object* v___y_3580_; lean_object* v___y_3581_; lean_object* v___y_3592_; lean_object* v___y_3593_; lean_object* v___y_3594_; lean_object* v___y_3595_; lean_object* v___y_3596_; lean_object* v___y_3597_; lean_object* v___y_3598_; uint8_t v___y_3599_; lean_object* v___y_3600_; uint8_t v___y_3601_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3605_; uint8_t v___y_3606_; lean_object* v___y_3607_; lean_object* v___y_3608_; lean_object* v___y_3609_; lean_object* v___y_3610_; uint8_t v___y_3611_; lean_object* v___y_3612_; lean_object* v___y_3613_; lean_object* v___y_3614_; uint8_t v___y_3615_; lean_object* v___y_3616_; uint8_t v___y_3617_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___y_3622_; lean_object* v___y_3623_; lean_object* v___y_3624_; lean_object* v___y_3625_; lean_object* v___y_3626_; uint8_t v___y_3627_; lean_object* v___y_3647_; lean_object* v___y_3648_; lean_object* v___y_3649_; lean_object* v___y_3650_; lean_object* v___y_3651_; lean_object* v___y_3652_; lean_object* v___y_3653_; uint8_t v___y_3654_; lean_object* v___y_3655_; uint8_t v___y_3656_; lean_object* v___y_3657_; lean_object* v___y_3658_; lean_object* v___y_3659_; lean_object* v___y_3660_; uint8_t v___y_3661_; lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3664_; lean_object* v___y_3665_; uint8_t v___y_3666_; lean_object* v___y_3667_; lean_object* v___y_3668_; lean_object* v___y_3669_; uint8_t v___y_3670_; lean_object* v___y_3671_; lean_object* v___y_3672_; uint8_t v___y_3673_; lean_object* v___y_3674_; lean_object* v___y_3675_; lean_object* v___y_3676_; lean_object* v___y_3677_; lean_object* v___y_3678_; lean_object* v___y_3679_; lean_object* v___y_3680_; lean_object* v___y_3681_; lean_object* v___y_3682_; lean_object* v___y_3686_; lean_object* v___y_3687_; lean_object* v___y_3688_; lean_object* v___y_3689_; lean_object* v___y_3690_; lean_object* v___y_3691_; lean_object* v___y_3692_; lean_object* v___y_3693_; lean_object* v___y_3694_; uint8_t v___y_3695_; lean_object* v___y_3696_; lean_object* v___y_3697_; lean_object* v___y_3698_; lean_object* v___y_3699_; uint8_t v___y_3700_; lean_object* v___y_3701_; lean_object* v___y_3702_; lean_object* v___y_3703_; lean_object* v___y_3704_; uint8_t v___y_3705_; lean_object* v___y_3706_; lean_object* v___y_3707_; lean_object* v___y_3708_; uint8_t v___y_3709_; lean_object* v___y_3710_; lean_object* v___y_3711_; uint8_t v___y_3712_; lean_object* v___y_3713_; lean_object* v___y_3714_; lean_object* v___y_3715_; lean_object* v___y_3716_; lean_object* v___y_3717_; lean_object* v___y_3718_; lean_object* v___y_3719_; lean_object* v___y_3720_; uint8_t v___y_3721_; lean_object* v___y_3742_; lean_object* v___y_3743_; lean_object* v___y_3744_; lean_object* v___y_3745_; lean_object* v___y_3746_; lean_object* v___y_3747_; lean_object* v___y_3748_; lean_object* v___y_3749_; lean_object* v___y_3750_; uint8_t v___y_3751_; lean_object* v___y_3752_; lean_object* v___y_3753_; lean_object* v___y_3754_; lean_object* v___y_3755_; uint8_t v___y_3756_; lean_object* v___y_3757_; lean_object* v___y_3758_; lean_object* v___y_3759_; lean_object* v___y_3760_; uint8_t v___y_3761_; lean_object* v___y_3762_; lean_object* v___y_3763_; lean_object* v___y_3764_; uint8_t v___y_3765_; lean_object* v___y_3766_; lean_object* v___y_3767_; uint8_t v___y_3768_; lean_object* v___y_3769_; lean_object* v___y_3770_; lean_object* v___y_3771_; lean_object* v___y_3772_; lean_object* v___y_3773_; lean_object* v___y_3774_; lean_object* v___y_3775_; lean_object* v___y_3776_; lean_object* v___y_3779_; lean_object* v___y_3780_; lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; lean_object* v___y_3787_; uint8_t v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3791_; lean_object* v___y_3792_; uint8_t v___y_3793_; lean_object* v___y_3794_; lean_object* v___y_3795_; lean_object* v___y_3796_; lean_object* v___y_3797_; lean_object* v___y_3798_; uint8_t v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; uint8_t v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3808_; lean_object* v___y_3809_; lean_object* v___y_3810_; lean_object* v___y_3811_; lean_object* v___y_3812_; lean_object* v___y_3813_; uint8_t v___y_3814_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3823_; lean_object* v___y_3824_; lean_object* v___y_3825_; lean_object* v___y_3826_; lean_object* v___y_3827_; lean_object* v___y_3828_; uint8_t v___y_3829_; lean_object* v___y_3830_; lean_object* v___y_3831_; lean_object* v___y_3832_; lean_object* v___y_3833_; uint8_t v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; uint8_t v___y_3840_; lean_object* v___y_3841_; lean_object* v___y_3842_; lean_object* v___y_3843_; uint8_t v___y_3844_; lean_object* v___y_3845_; lean_object* v___y_3846_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3864_; lean_object* v___y_3865_; uint8_t v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; lean_object* v___y_3869_; lean_object* v___y_3870_; uint8_t v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3875_; lean_object* v___y_3876_; lean_object* v___y_3877_; lean_object* v___y_3878_; lean_object* v___y_3879_; uint8_t v___y_3880_; lean_object* v___y_3881_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3887_; lean_object* v___y_3888_; lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; uint8_t v___y_3892_; lean_object* v___y_3898_; lean_object* v___y_3899_; lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; lean_object* v___y_3905_; lean_object* v___y_3906_; uint8_t v___y_3907_; lean_object* v___y_3908_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; uint8_t v___y_3912_; lean_object* v___y_3913_; lean_object* v___y_3914_; lean_object* v___y_3915_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3919_; lean_object* v___y_3920_; uint8_t v___y_3921_; lean_object* v___y_3922_; lean_object* v___y_3923_; lean_object* v___y_3924_; lean_object* v___y_3925_; lean_object* v___y_3926_; lean_object* v___y_3927_; lean_object* v___y_3928_; lean_object* v___y_3929_; lean_object* v___y_3930_; lean_object* v___y_3931_; lean_object* v___y_3932_; lean_object* v___y_3935_; lean_object* v___y_3936_; lean_object* v___y_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v___y_3940_; lean_object* v___y_3941_; lean_object* v___y_3942_; uint8_t v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; lean_object* v___y_3948_; uint8_t v___y_3949_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; lean_object* v___y_3955_; lean_object* v___y_3956_; lean_object* v___y_3957_; uint8_t v___y_3958_; lean_object* v___y_3959_; lean_object* v___y_3960_; lean_object* v___y_3961_; lean_object* v___y_3962_; lean_object* v___y_3963_; lean_object* v___y_3964_; lean_object* v___y_3965_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3970_; lean_object* v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3978_; lean_object* v___y_3979_; lean_object* v___y_3980_; lean_object* v___y_3981_; lean_object* v___y_3982_; uint8_t v___y_3983_; lean_object* v___y_3984_; lean_object* v___y_3985_; lean_object* v___y_3986_; lean_object* v___y_3987_; lean_object* v___y_3988_; uint8_t v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_3991_; lean_object* v___y_3992_; lean_object* v___y_3993_; lean_object* v___y_3994_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; uint8_t v___y_3998_; lean_object* v___y_3999_; lean_object* v___y_4000_; lean_object* v___y_4001_; lean_object* v___y_4002_; lean_object* v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4009_; lean_object* v___y_4010_; lean_object* v___y_4011_; lean_object* v___y_4016_; lean_object* v___y_4017_; lean_object* v___y_4018_; lean_object* v___y_4019_; lean_object* v___y_4020_; lean_object* v___y_4021_; lean_object* v___y_4022_; lean_object* v___y_4023_; uint8_t v___y_4024_; lean_object* v___y_4025_; lean_object* v___y_4026_; lean_object* v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v___y_4030_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4034_; lean_object* v___y_4035_; lean_object* v___y_4036_; lean_object* v___y_4037_; uint8_t v___y_4038_; lean_object* v___y_4039_; lean_object* v___y_4040_; lean_object* v___y_4041_; lean_object* v___y_4042_; lean_object* v___y_4043_; lean_object* v___y_4044_; lean_object* v___y_4045_; lean_object* v___y_4046_; lean_object* v___y_4047_; lean_object* v___y_4048_; lean_object* v___y_4049_; lean_object* v___y_4050_; uint8_t v___y_4051_; lean_object* v___y_4056_; lean_object* v___y_4057_; lean_object* v___y_4058_; lean_object* v___y_4059_; lean_object* v___y_4060_; lean_object* v___y_4061_; lean_object* v___y_4062_; lean_object* v___y_4063_; uint8_t v___y_4064_; lean_object* v___y_4065_; lean_object* v___y_4066_; lean_object* v___y_4067_; lean_object* v___y_4068_; lean_object* v___y_4069_; lean_object* v___y_4070_; lean_object* v___y_4071_; lean_object* v___y_4072_; lean_object* v___y_4073_; lean_object* v___y_4074_; lean_object* v___y_4075_; lean_object* v___y_4076_; lean_object* v___y_4077_; uint8_t v___y_4078_; lean_object* v___y_4079_; lean_object* v___y_4080_; lean_object* v___y_4081_; lean_object* v___y_4082_; lean_object* v___y_4083_; lean_object* v___y_4084_; lean_object* v___y_4085_; lean_object* v___y_4086_; lean_object* v___y_4087_; lean_object* v___y_4088_; lean_object* v___y_4089_; lean_object* v___y_4090_; lean_object* v___y_4093_; lean_object* v___y_4094_; lean_object* v___y_4095_; lean_object* v___y_4096_; lean_object* v___y_4097_; lean_object* v___y_4098_; lean_object* v___y_4099_; lean_object* v___y_4100_; uint8_t v___y_4101_; lean_object* v___y_4102_; lean_object* v___y_4103_; lean_object* v___y_4104_; lean_object* v___y_4105_; lean_object* v___y_4106_; lean_object* v___y_4107_; lean_object* v___y_4108_; lean_object* v___y_4109_; lean_object* v___y_4110_; lean_object* v___y_4111_; lean_object* v___y_4112_; lean_object* v___y_4113_; lean_object* v___y_4114_; lean_object* v___y_4115_; uint8_t v___y_4116_; lean_object* v___y_4117_; lean_object* v___y_4118_; lean_object* v___y_4119_; lean_object* v___y_4120_; lean_object* v___y_4121_; lean_object* v___y_4122_; lean_object* v___y_4123_; lean_object* v___y_4124_; lean_object* v___y_4125_; lean_object* v___y_4126_; lean_object* v___y_4127_; lean_object* v___y_4128_; lean_object* v___y_4136_; lean_object* v___y_4137_; lean_object* v___y_4138_; lean_object* v___y_4139_; uint8_t v___y_4140_; lean_object* v___y_4141_; lean_object* v___y_4142_; lean_object* v___y_4143_; lean_object* v___y_4144_; lean_object* v_a_4145_; lean_object* v___y_4251_; lean_object* v___y_4252_; lean_object* v___y_4253_; lean_object* v_remoteCache_x3f_4254_; lean_object* v_lakeConfig_x3f_4255_; lean_object* v_lakeConfigBytes_x3f_4256_; lean_object* v_cacheTokenCmd_x3f_4257_; lean_object* v_tokenScript_x3f_4258_; lean_object* v_a_4289_; lean_object* v___x_4320_; lean_object* v___x_4321_; 
v___x_4320_ = ((lean_object*)(l_Lake_Env_compute___closed__23));
v___x_4321_ = lean_io_getenv(v___x_4320_);
if (lean_obj_tag(v___x_4321_) == 1)
{
lean_object* v_val_4322_; lean_object* v___x_4323_; 
v_val_4322_ = lean_ctor_get(v___x_4321_, 0);
lean_inc(v_val_4322_);
lean_dec_ref_known(v___x_4321_, 1);
v___x_4323_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_4322_);
v_a_4289_ = v___x_4323_;
goto v___jp_4288_;
}
else
{
lean_object* v___x_4324_; 
lean_dec(v___x_4321_);
v___x_4324_ = ((lean_object*)(l_Lake_Env_compute___closed__24));
v_a_4289_ = v___x_4324_;
goto v___jp_4288_;
}
v___jp_3144_:
{
lean_object* v___x_3183_; lean_object* v___x_3184_; 
lean_inc_ref(v___y_3155_);
lean_inc_n(v___y_3162_, 2);
lean_inc(v_elan_x3f_3139_);
v___x_3183_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v___x_3183_, 0, v_lake_3137_);
lean_ctor_set(v___x_3183_, 1, v_lean_3138_);
lean_ctor_set(v___x_3183_, 2, v_elan_x3f_3139_);
lean_ctor_set(v___x_3183_, 3, v___y_3147_);
lean_ctor_set(v___x_3183_, 4, v___y_3176_);
lean_ctor_set(v___x_3183_, 5, v___y_3146_);
lean_ctor_set(v___x_3183_, 6, v___y_3149_);
lean_ctor_set(v___x_3183_, 7, v___y_3145_);
lean_ctor_set(v___x_3183_, 8, v___y_3178_);
lean_ctor_set(v___x_3183_, 9, v___y_3179_);
lean_ctor_set(v___x_3183_, 10, v___y_3162_);
lean_ctor_set(v___x_3183_, 11, v___y_3162_);
lean_ctor_set(v___x_3183_, 12, v___y_3180_);
lean_ctor_set(v___x_3183_, 13, v___y_3171_);
lean_ctor_set(v___x_3183_, 14, v___y_3157_);
lean_ctor_set(v___x_3183_, 15, v___y_3160_);
lean_ctor_set(v___x_3183_, 16, v___y_3169_);
lean_ctor_set(v___x_3183_, 17, v___y_3152_);
lean_ctor_set(v___x_3183_, 18, v___y_3175_);
lean_ctor_set(v___x_3183_, 19, v___y_3167_);
lean_ctor_set(v___x_3183_, 20, v___y_3161_);
lean_ctor_set(v___x_3183_, 21, v___y_3148_);
lean_ctor_set(v___x_3183_, 22, v___y_3174_);
lean_ctor_set(v___x_3183_, 23, v___y_3172_);
lean_ctor_set(v___x_3183_, 24, v___y_3182_);
lean_ctor_set(v___x_3183_, 25, v___y_3158_);
lean_ctor_set(v___x_3183_, 26, v___y_3168_);
lean_ctor_set(v___x_3183_, 27, v___y_3156_);
lean_ctor_set(v___x_3183_, 28, v___y_3163_);
lean_ctor_set(v___x_3183_, 29, v___y_3155_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30, v___y_3159_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 1, v___y_3166_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 2, v___y_3173_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 3, v___y_3154_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 4, v___y_3170_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 5, v___y_3151_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 6, v___y_3177_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 7, v___y_3150_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 8, v___y_3165_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 9, v___y_3153_);
lean_ctor_set_uint8(v___x_3183_, sizeof(void*)*30 + 10, v___y_3181_);
v___x_3184_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_3139_, v___y_3164_, v___y_3155_, v___x_3183_);
lean_dec_ref(v___y_3155_);
return v___x_3184_;
}
v___jp_3185_:
{
lean_object* v___x_3223_; 
v___x_3223_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__1));
v___y_3145_ = v___y_3186_;
v___y_3146_ = v___y_3187_;
v___y_3147_ = v___y_3188_;
v___y_3148_ = v___y_3190_;
v___y_3149_ = v___y_3189_;
v___y_3150_ = v___y_3191_;
v___y_3151_ = v___y_3192_;
v___y_3152_ = v___y_3193_;
v___y_3153_ = v___y_3194_;
v___y_3154_ = v___y_3195_;
v___y_3155_ = v___y_3196_;
v___y_3156_ = v___y_3197_;
v___y_3157_ = v___y_3198_;
v___y_3158_ = v___y_3199_;
v___y_3159_ = v___y_3200_;
v___y_3160_ = v___y_3201_;
v___y_3161_ = v___y_3202_;
v___y_3162_ = v___y_3203_;
v___y_3163_ = v___y_3204_;
v___y_3164_ = v___y_3205_;
v___y_3165_ = v___y_3206_;
v___y_3166_ = v___y_3207_;
v___y_3167_ = v___y_3208_;
v___y_3168_ = v___y_3209_;
v___y_3169_ = v___y_3210_;
v___y_3170_ = v___y_3212_;
v___y_3171_ = v___y_3211_;
v___y_3172_ = v___y_3213_;
v___y_3173_ = v___y_3214_;
v___y_3174_ = v___y_3215_;
v___y_3175_ = v___y_3216_;
v___y_3176_ = v___y_3217_;
v___y_3177_ = v___y_3218_;
v___y_3178_ = v___y_3219_;
v___y_3179_ = v___y_3221_;
v___y_3180_ = v___y_3220_;
v___y_3181_ = v___y_3222_;
v___y_3182_ = v___x_3223_;
goto v___jp_3144_;
}
v___jp_3224_:
{
if (lean_obj_tag(v___y_3261_) == 0)
{
v___y_3186_ = v___y_3225_;
v___y_3187_ = v___y_3226_;
v___y_3188_ = v___y_3227_;
v___y_3189_ = v___y_3228_;
v___y_3190_ = v___y_3229_;
v___y_3191_ = v___y_3230_;
v___y_3192_ = v___y_3231_;
v___y_3193_ = v___y_3232_;
v___y_3194_ = v___y_3233_;
v___y_3195_ = v___y_3234_;
v___y_3196_ = v___y_3235_;
v___y_3197_ = v___y_3236_;
v___y_3198_ = v___y_3237_;
v___y_3199_ = v___y_3238_;
v___y_3200_ = v___y_3239_;
v___y_3201_ = v___y_3240_;
v___y_3202_ = v___y_3241_;
v___y_3203_ = v___y_3242_;
v___y_3204_ = v___y_3243_;
v___y_3205_ = v___y_3244_;
v___y_3206_ = v___y_3245_;
v___y_3207_ = v___y_3246_;
v___y_3208_ = v___y_3247_;
v___y_3209_ = v___y_3248_;
v___y_3210_ = v___y_3249_;
v___y_3211_ = v___y_3250_;
v___y_3212_ = v___y_3251_;
v___y_3213_ = v___y_3252_;
v___y_3214_ = v___y_3253_;
v___y_3215_ = v___y_3254_;
v___y_3216_ = v___y_3255_;
v___y_3217_ = v___y_3256_;
v___y_3218_ = v___y_3257_;
v___y_3219_ = v___y_3258_;
v___y_3220_ = v___y_3259_;
v___y_3221_ = v___y_3260_;
v___y_3222_ = v___y_3262_;
goto v___jp_3185_;
}
else
{
lean_object* v_val_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v_str_3268_; lean_object* v_startInclusive_3269_; lean_object* v_endExclusive_3270_; lean_object* v___x_3271_; uint8_t v___x_3272_; 
v_val_3263_ = lean_ctor_get(v___y_3261_, 0);
lean_inc(v_val_3263_);
lean_dec_ref_known(v___y_3261_, 1);
v___x_3264_ = lean_unsigned_to_nat(0u);
v___x_3265_ = lean_string_utf8_byte_size(v_val_3263_);
v___x_3266_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3266_, 0, v_val_3263_);
lean_ctor_set(v___x_3266_, 1, v___x_3264_);
lean_ctor_set(v___x_3266_, 2, v___x_3265_);
v___x_3267_ = l_String_Slice_trimAscii(v___x_3266_);
v_str_3268_ = lean_ctor_get(v___x_3267_, 0);
lean_inc_ref(v_str_3268_);
v_startInclusive_3269_ = lean_ctor_get(v___x_3267_, 1);
lean_inc(v_startInclusive_3269_);
v_endExclusive_3270_ = lean_ctor_get(v___x_3267_, 2);
lean_inc(v_endExclusive_3270_);
lean_dec_ref(v___x_3267_);
v___x_3271_ = lean_nat_sub(v_endExclusive_3270_, v_startInclusive_3269_);
v___x_3272_ = lean_nat_dec_eq(v___x_3271_, v___x_3264_);
lean_dec(v___x_3271_);
if (v___x_3272_ == 0)
{
lean_object* v___x_3273_; 
v___x_3273_ = lean_string_utf8_extract_fast(v_str_3268_, v_startInclusive_3269_, v_endExclusive_3270_);
lean_dec(v_endExclusive_3270_);
lean_dec(v_startInclusive_3269_);
lean_dec_ref(v_str_3268_);
v___y_3145_ = v___y_3225_;
v___y_3146_ = v___y_3226_;
v___y_3147_ = v___y_3227_;
v___y_3148_ = v___y_3229_;
v___y_3149_ = v___y_3228_;
v___y_3150_ = v___y_3230_;
v___y_3151_ = v___y_3231_;
v___y_3152_ = v___y_3232_;
v___y_3153_ = v___y_3233_;
v___y_3154_ = v___y_3234_;
v___y_3155_ = v___y_3235_;
v___y_3156_ = v___y_3236_;
v___y_3157_ = v___y_3237_;
v___y_3158_ = v___y_3238_;
v___y_3159_ = v___y_3239_;
v___y_3160_ = v___y_3240_;
v___y_3161_ = v___y_3241_;
v___y_3162_ = v___y_3242_;
v___y_3163_ = v___y_3243_;
v___y_3164_ = v___y_3244_;
v___y_3165_ = v___y_3245_;
v___y_3166_ = v___y_3246_;
v___y_3167_ = v___y_3247_;
v___y_3168_ = v___y_3248_;
v___y_3169_ = v___y_3249_;
v___y_3170_ = v___y_3251_;
v___y_3171_ = v___y_3250_;
v___y_3172_ = v___y_3252_;
v___y_3173_ = v___y_3253_;
v___y_3174_ = v___y_3254_;
v___y_3175_ = v___y_3255_;
v___y_3176_ = v___y_3256_;
v___y_3177_ = v___y_3257_;
v___y_3178_ = v___y_3258_;
v___y_3179_ = v___y_3260_;
v___y_3180_ = v___y_3259_;
v___y_3181_ = v___y_3262_;
v___y_3182_ = v___x_3273_;
goto v___jp_3144_;
}
else
{
lean_dec(v_endExclusive_3270_);
lean_dec(v_startInclusive_3269_);
lean_dec_ref(v_str_3268_);
v___y_3186_ = v___y_3225_;
v___y_3187_ = v___y_3226_;
v___y_3188_ = v___y_3227_;
v___y_3189_ = v___y_3228_;
v___y_3190_ = v___y_3229_;
v___y_3191_ = v___y_3230_;
v___y_3192_ = v___y_3231_;
v___y_3193_ = v___y_3232_;
v___y_3194_ = v___y_3233_;
v___y_3195_ = v___y_3234_;
v___y_3196_ = v___y_3235_;
v___y_3197_ = v___y_3236_;
v___y_3198_ = v___y_3237_;
v___y_3199_ = v___y_3238_;
v___y_3200_ = v___y_3239_;
v___y_3201_ = v___y_3240_;
v___y_3202_ = v___y_3241_;
v___y_3203_ = v___y_3242_;
v___y_3204_ = v___y_3243_;
v___y_3205_ = v___y_3244_;
v___y_3206_ = v___y_3245_;
v___y_3207_ = v___y_3246_;
v___y_3208_ = v___y_3247_;
v___y_3209_ = v___y_3248_;
v___y_3210_ = v___y_3249_;
v___y_3211_ = v___y_3250_;
v___y_3212_ = v___y_3251_;
v___y_3213_ = v___y_3252_;
v___y_3214_ = v___y_3253_;
v___y_3215_ = v___y_3254_;
v___y_3216_ = v___y_3255_;
v___y_3217_ = v___y_3256_;
v___y_3218_ = v___y_3257_;
v___y_3219_ = v___y_3258_;
v___y_3220_ = v___y_3259_;
v___y_3221_ = v___y_3260_;
v___y_3222_ = v___y_3262_;
goto v___jp_3185_;
}
}
}
v___jp_3274_:
{
uint8_t v___x_3312_; 
v___x_3312_ = 1;
v___y_3225_ = v___y_3275_;
v___y_3226_ = v___y_3276_;
v___y_3227_ = v___y_3277_;
v___y_3228_ = v___y_3279_;
v___y_3229_ = v___y_3278_;
v___y_3230_ = v___y_3280_;
v___y_3231_ = v___y_3281_;
v___y_3232_ = v___y_3282_;
v___y_3233_ = v___y_3283_;
v___y_3234_ = v___y_3284_;
v___y_3235_ = v___y_3285_;
v___y_3236_ = v___y_3286_;
v___y_3237_ = v___y_3287_;
v___y_3238_ = v___y_3288_;
v___y_3239_ = v___y_3289_;
v___y_3240_ = v___y_3290_;
v___y_3241_ = v___y_3291_;
v___y_3242_ = v___y_3292_;
v___y_3243_ = v___y_3293_;
v___y_3244_ = v___y_3294_;
v___y_3245_ = v___y_3295_;
v___y_3246_ = v___y_3296_;
v___y_3247_ = v___y_3297_;
v___y_3248_ = v___y_3298_;
v___y_3249_ = v___y_3299_;
v___y_3250_ = v___y_3301_;
v___y_3251_ = v___y_3300_;
v___y_3252_ = v___y_3302_;
v___y_3253_ = v___y_3303_;
v___y_3254_ = v___y_3304_;
v___y_3255_ = v___y_3305_;
v___y_3256_ = v___y_3306_;
v___y_3257_ = v___y_3307_;
v___y_3258_ = v___y_3308_;
v___y_3259_ = v___y_3310_;
v___y_3260_ = v___y_3309_;
v___y_3261_ = v___y_3311_;
v___y_3262_ = v___x_3312_;
goto v___jp_3224_;
}
v___jp_3313_:
{
if (lean_obj_tag(v___y_3317_) == 0)
{
v___y_3275_ = v___y_3314_;
v___y_3276_ = v___y_3315_;
v___y_3277_ = v___y_3316_;
v___y_3278_ = v___y_3318_;
v___y_3279_ = v___y_3319_;
v___y_3280_ = v___y_3320_;
v___y_3281_ = v___y_3321_;
v___y_3282_ = v___y_3322_;
v___y_3283_ = v___y_3351_;
v___y_3284_ = v___y_3323_;
v___y_3285_ = v___y_3324_;
v___y_3286_ = v___y_3325_;
v___y_3287_ = v___y_3326_;
v___y_3288_ = v___y_3327_;
v___y_3289_ = v___y_3328_;
v___y_3290_ = v___y_3329_;
v___y_3291_ = v___y_3330_;
v___y_3292_ = v___y_3331_;
v___y_3293_ = v___y_3332_;
v___y_3294_ = v___y_3333_;
v___y_3295_ = v___y_3334_;
v___y_3296_ = v___y_3335_;
v___y_3297_ = v___y_3336_;
v___y_3298_ = v___y_3337_;
v___y_3299_ = v___y_3338_;
v___y_3300_ = v___y_3339_;
v___y_3301_ = v___y_3340_;
v___y_3302_ = v___y_3341_;
v___y_3303_ = v___y_3342_;
v___y_3304_ = v___y_3343_;
v___y_3305_ = v___y_3344_;
v___y_3306_ = v___y_3345_;
v___y_3307_ = v___y_3346_;
v___y_3308_ = v___y_3347_;
v___y_3309_ = v___y_3348_;
v___y_3310_ = v___y_3349_;
v___y_3311_ = v___y_3350_;
goto v___jp_3274_;
}
else
{
lean_object* v_val_3352_; lean_object* v___x_3353_; 
v_val_3352_ = lean_ctor_get(v___y_3317_, 0);
lean_inc(v_val_3352_);
lean_dec_ref_known(v___y_3317_, 1);
v___x_3353_ = l_Lake_envToBool_x3f(v_val_3352_);
if (lean_obj_tag(v___x_3353_) == 0)
{
v___y_3275_ = v___y_3314_;
v___y_3276_ = v___y_3315_;
v___y_3277_ = v___y_3316_;
v___y_3278_ = v___y_3318_;
v___y_3279_ = v___y_3319_;
v___y_3280_ = v___y_3320_;
v___y_3281_ = v___y_3321_;
v___y_3282_ = v___y_3322_;
v___y_3283_ = v___y_3351_;
v___y_3284_ = v___y_3323_;
v___y_3285_ = v___y_3324_;
v___y_3286_ = v___y_3325_;
v___y_3287_ = v___y_3326_;
v___y_3288_ = v___y_3327_;
v___y_3289_ = v___y_3328_;
v___y_3290_ = v___y_3329_;
v___y_3291_ = v___y_3330_;
v___y_3292_ = v___y_3331_;
v___y_3293_ = v___y_3332_;
v___y_3294_ = v___y_3333_;
v___y_3295_ = v___y_3334_;
v___y_3296_ = v___y_3335_;
v___y_3297_ = v___y_3336_;
v___y_3298_ = v___y_3337_;
v___y_3299_ = v___y_3338_;
v___y_3300_ = v___y_3339_;
v___y_3301_ = v___y_3340_;
v___y_3302_ = v___y_3341_;
v___y_3303_ = v___y_3342_;
v___y_3304_ = v___y_3343_;
v___y_3305_ = v___y_3344_;
v___y_3306_ = v___y_3345_;
v___y_3307_ = v___y_3346_;
v___y_3308_ = v___y_3347_;
v___y_3309_ = v___y_3348_;
v___y_3310_ = v___y_3349_;
v___y_3311_ = v___y_3350_;
goto v___jp_3274_;
}
else
{
lean_object* v_val_3354_; uint8_t v___x_3355_; 
v_val_3354_ = lean_ctor_get(v___x_3353_, 0);
lean_inc(v_val_3354_);
lean_dec_ref_known(v___x_3353_, 1);
v___x_3355_ = lean_unbox(v_val_3354_);
lean_dec(v_val_3354_);
v___y_3225_ = v___y_3314_;
v___y_3226_ = v___y_3315_;
v___y_3227_ = v___y_3316_;
v___y_3228_ = v___y_3319_;
v___y_3229_ = v___y_3318_;
v___y_3230_ = v___y_3320_;
v___y_3231_ = v___y_3321_;
v___y_3232_ = v___y_3322_;
v___y_3233_ = v___y_3351_;
v___y_3234_ = v___y_3323_;
v___y_3235_ = v___y_3324_;
v___y_3236_ = v___y_3325_;
v___y_3237_ = v___y_3326_;
v___y_3238_ = v___y_3327_;
v___y_3239_ = v___y_3328_;
v___y_3240_ = v___y_3329_;
v___y_3241_ = v___y_3330_;
v___y_3242_ = v___y_3331_;
v___y_3243_ = v___y_3332_;
v___y_3244_ = v___y_3333_;
v___y_3245_ = v___y_3334_;
v___y_3246_ = v___y_3335_;
v___y_3247_ = v___y_3336_;
v___y_3248_ = v___y_3337_;
v___y_3249_ = v___y_3338_;
v___y_3250_ = v___y_3340_;
v___y_3251_ = v___y_3339_;
v___y_3252_ = v___y_3341_;
v___y_3253_ = v___y_3342_;
v___y_3254_ = v___y_3343_;
v___y_3255_ = v___y_3344_;
v___y_3256_ = v___y_3345_;
v___y_3257_ = v___y_3346_;
v___y_3258_ = v___y_3347_;
v___y_3259_ = v___y_3349_;
v___y_3260_ = v___y_3348_;
v___y_3261_ = v___y_3350_;
v___y_3262_ = v___x_3355_;
goto v___jp_3224_;
}
}
}
v___jp_3356_:
{
if (lean_obj_tag(v___y_3370_) == 0)
{
v___y_3314_ = v___y_3357_;
v___y_3315_ = v___y_3358_;
v___y_3316_ = v___y_3359_;
v___y_3317_ = v___y_3362_;
v___y_3318_ = v___y_3361_;
v___y_3319_ = v___y_3360_;
v___y_3320_ = v___y_3363_;
v___y_3321_ = v___y_3364_;
v___y_3322_ = v___y_3365_;
v___y_3323_ = v___y_3366_;
v___y_3324_ = v___y_3367_;
v___y_3325_ = v___y_3368_;
v___y_3326_ = v___y_3369_;
v___y_3327_ = v___y_3371_;
v___y_3328_ = v___y_3372_;
v___y_3329_ = v___y_3373_;
v___y_3330_ = v___y_3374_;
v___y_3331_ = v___y_3375_;
v___y_3332_ = v___y_3376_;
v___y_3333_ = v___y_3377_;
v___y_3334_ = v___y_3394_;
v___y_3335_ = v___y_3378_;
v___y_3336_ = v___y_3379_;
v___y_3337_ = v___y_3380_;
v___y_3338_ = v___y_3381_;
v___y_3339_ = v___y_3383_;
v___y_3340_ = v___y_3382_;
v___y_3341_ = v___y_3384_;
v___y_3342_ = v___y_3385_;
v___y_3343_ = v___y_3386_;
v___y_3344_ = v___y_3387_;
v___y_3345_ = v___y_3388_;
v___y_3346_ = v___y_3389_;
v___y_3347_ = v___y_3390_;
v___y_3348_ = v___y_3392_;
v___y_3349_ = v___y_3391_;
v___y_3350_ = v___y_3393_;
v___y_3351_ = v___y_3363_;
goto v___jp_3313_;
}
else
{
lean_object* v_val_3395_; lean_object* v___x_3396_; 
v_val_3395_ = lean_ctor_get(v___y_3370_, 0);
lean_inc(v_val_3395_);
lean_dec_ref_known(v___y_3370_, 1);
v___x_3396_ = l_Lake_envToBool_x3f(v_val_3395_);
if (lean_obj_tag(v___x_3396_) == 0)
{
v___y_3314_ = v___y_3357_;
v___y_3315_ = v___y_3358_;
v___y_3316_ = v___y_3359_;
v___y_3317_ = v___y_3362_;
v___y_3318_ = v___y_3361_;
v___y_3319_ = v___y_3360_;
v___y_3320_ = v___y_3363_;
v___y_3321_ = v___y_3364_;
v___y_3322_ = v___y_3365_;
v___y_3323_ = v___y_3366_;
v___y_3324_ = v___y_3367_;
v___y_3325_ = v___y_3368_;
v___y_3326_ = v___y_3369_;
v___y_3327_ = v___y_3371_;
v___y_3328_ = v___y_3372_;
v___y_3329_ = v___y_3373_;
v___y_3330_ = v___y_3374_;
v___y_3331_ = v___y_3375_;
v___y_3332_ = v___y_3376_;
v___y_3333_ = v___y_3377_;
v___y_3334_ = v___y_3394_;
v___y_3335_ = v___y_3378_;
v___y_3336_ = v___y_3379_;
v___y_3337_ = v___y_3380_;
v___y_3338_ = v___y_3381_;
v___y_3339_ = v___y_3383_;
v___y_3340_ = v___y_3382_;
v___y_3341_ = v___y_3384_;
v___y_3342_ = v___y_3385_;
v___y_3343_ = v___y_3386_;
v___y_3344_ = v___y_3387_;
v___y_3345_ = v___y_3388_;
v___y_3346_ = v___y_3389_;
v___y_3347_ = v___y_3390_;
v___y_3348_ = v___y_3392_;
v___y_3349_ = v___y_3391_;
v___y_3350_ = v___y_3393_;
v___y_3351_ = v___y_3363_;
goto v___jp_3313_;
}
else
{
lean_object* v_val_3397_; uint8_t v___x_3398_; 
v_val_3397_ = lean_ctor_get(v___x_3396_, 0);
lean_inc(v_val_3397_);
lean_dec_ref_known(v___x_3396_, 1);
v___x_3398_ = lean_unbox(v_val_3397_);
lean_dec(v_val_3397_);
v___y_3314_ = v___y_3357_;
v___y_3315_ = v___y_3358_;
v___y_3316_ = v___y_3359_;
v___y_3317_ = v___y_3362_;
v___y_3318_ = v___y_3361_;
v___y_3319_ = v___y_3360_;
v___y_3320_ = v___y_3363_;
v___y_3321_ = v___y_3364_;
v___y_3322_ = v___y_3365_;
v___y_3323_ = v___y_3366_;
v___y_3324_ = v___y_3367_;
v___y_3325_ = v___y_3368_;
v___y_3326_ = v___y_3369_;
v___y_3327_ = v___y_3371_;
v___y_3328_ = v___y_3372_;
v___y_3329_ = v___y_3373_;
v___y_3330_ = v___y_3374_;
v___y_3331_ = v___y_3375_;
v___y_3332_ = v___y_3376_;
v___y_3333_ = v___y_3377_;
v___y_3334_ = v___y_3394_;
v___y_3335_ = v___y_3378_;
v___y_3336_ = v___y_3379_;
v___y_3337_ = v___y_3380_;
v___y_3338_ = v___y_3381_;
v___y_3339_ = v___y_3383_;
v___y_3340_ = v___y_3382_;
v___y_3341_ = v___y_3384_;
v___y_3342_ = v___y_3385_;
v___y_3343_ = v___y_3386_;
v___y_3344_ = v___y_3387_;
v___y_3345_ = v___y_3388_;
v___y_3346_ = v___y_3389_;
v___y_3347_ = v___y_3390_;
v___y_3348_ = v___y_3392_;
v___y_3349_ = v___y_3391_;
v___y_3350_ = v___y_3393_;
v___y_3351_ = v___x_3398_;
goto v___jp_3313_;
}
}
}
v___jp_3399_:
{
if (lean_obj_tag(v___y_3408_) == 0)
{
v___y_3357_ = v___y_3400_;
v___y_3358_ = v___y_3401_;
v___y_3359_ = v___y_3402_;
v___y_3360_ = v___y_3405_;
v___y_3361_ = v___y_3404_;
v___y_3362_ = v___y_3403_;
v___y_3363_ = v___y_3406_;
v___y_3364_ = v___y_3407_;
v___y_3365_ = v___y_3437_;
v___y_3366_ = v___y_3409_;
v___y_3367_ = v___y_3410_;
v___y_3368_ = v___y_3411_;
v___y_3369_ = v___y_3412_;
v___y_3370_ = v___y_3413_;
v___y_3371_ = v___y_3414_;
v___y_3372_ = v___y_3415_;
v___y_3373_ = v___y_3416_;
v___y_3374_ = v___y_3417_;
v___y_3375_ = v___y_3418_;
v___y_3376_ = v___y_3419_;
v___y_3377_ = v___y_3420_;
v___y_3378_ = v___y_3421_;
v___y_3379_ = v___y_3422_;
v___y_3380_ = v___y_3423_;
v___y_3381_ = v___y_3424_;
v___y_3382_ = v___y_3426_;
v___y_3383_ = v___y_3425_;
v___y_3384_ = v___y_3427_;
v___y_3385_ = v___y_3428_;
v___y_3386_ = v___y_3429_;
v___y_3387_ = v___y_3430_;
v___y_3388_ = v___y_3431_;
v___y_3389_ = v___y_3432_;
v___y_3390_ = v___y_3433_;
v___y_3391_ = v___y_3435_;
v___y_3392_ = v___y_3434_;
v___y_3393_ = v___y_3436_;
v___y_3394_ = v___y_3406_;
goto v___jp_3356_;
}
else
{
uint8_t v___x_3438_; 
lean_dec_ref_known(v___y_3408_, 1);
v___x_3438_ = 1;
v___y_3357_ = v___y_3400_;
v___y_3358_ = v___y_3401_;
v___y_3359_ = v___y_3402_;
v___y_3360_ = v___y_3405_;
v___y_3361_ = v___y_3404_;
v___y_3362_ = v___y_3403_;
v___y_3363_ = v___y_3406_;
v___y_3364_ = v___y_3407_;
v___y_3365_ = v___y_3437_;
v___y_3366_ = v___y_3409_;
v___y_3367_ = v___y_3410_;
v___y_3368_ = v___y_3411_;
v___y_3369_ = v___y_3412_;
v___y_3370_ = v___y_3413_;
v___y_3371_ = v___y_3414_;
v___y_3372_ = v___y_3415_;
v___y_3373_ = v___y_3416_;
v___y_3374_ = v___y_3417_;
v___y_3375_ = v___y_3418_;
v___y_3376_ = v___y_3419_;
v___y_3377_ = v___y_3420_;
v___y_3378_ = v___y_3421_;
v___y_3379_ = v___y_3422_;
v___y_3380_ = v___y_3423_;
v___y_3381_ = v___y_3424_;
v___y_3382_ = v___y_3426_;
v___y_3383_ = v___y_3425_;
v___y_3384_ = v___y_3427_;
v___y_3385_ = v___y_3428_;
v___y_3386_ = v___y_3429_;
v___y_3387_ = v___y_3430_;
v___y_3388_ = v___y_3431_;
v___y_3389_ = v___y_3432_;
v___y_3390_ = v___y_3433_;
v___y_3391_ = v___y_3435_;
v___y_3392_ = v___y_3434_;
v___y_3393_ = v___y_3436_;
v___y_3394_ = v___x_3438_;
goto v___jp_3356_;
}
}
v___jp_3439_:
{
if (lean_obj_tag(v___y_3472_) == 0)
{
lean_object* v___x_3478_; 
v___x_3478_ = lean_box(0);
v___y_3400_ = v___y_3440_;
v___y_3401_ = v___y_3441_;
v___y_3402_ = v___y_3442_;
v___y_3403_ = v___y_3445_;
v___y_3404_ = v___y_3444_;
v___y_3405_ = v___y_3443_;
v___y_3406_ = v___y_3446_;
v___y_3407_ = v___y_3447_;
v___y_3408_ = v___y_3448_;
v___y_3409_ = v___y_3449_;
v___y_3410_ = v___y_3450_;
v___y_3411_ = v___y_3451_;
v___y_3412_ = v___y_3452_;
v___y_3413_ = v___y_3453_;
v___y_3414_ = v___y_3454_;
v___y_3415_ = v___y_3455_;
v___y_3416_ = v___y_3456_;
v___y_3417_ = v___y_3457_;
v___y_3418_ = v___y_3458_;
v___y_3419_ = v___y_3459_;
v___y_3420_ = v___y_3460_;
v___y_3421_ = v___y_3461_;
v___y_3422_ = v___y_3462_;
v___y_3423_ = v___y_3463_;
v___y_3424_ = v___y_3477_;
v___y_3425_ = v___y_3465_;
v___y_3426_ = v___y_3464_;
v___y_3427_ = v___y_3466_;
v___y_3428_ = v___y_3467_;
v___y_3429_ = v___y_3468_;
v___y_3430_ = v___y_3469_;
v___y_3431_ = v___y_3470_;
v___y_3432_ = v___y_3471_;
v___y_3433_ = v___y_3473_;
v___y_3434_ = v___y_3475_;
v___y_3435_ = v___y_3474_;
v___y_3436_ = v___y_3476_;
v___y_3437_ = v___x_3478_;
goto v___jp_3399_;
}
else
{
lean_object* v_val_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3494_; 
v_val_3479_ = lean_ctor_get(v___y_3472_, 0);
v_isSharedCheck_3494_ = !lean_is_exclusive(v___y_3472_);
if (v_isSharedCheck_3494_ == 0)
{
v___x_3481_ = v___y_3472_;
v_isShared_3482_ = v_isSharedCheck_3494_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_val_3479_);
lean_dec(v___y_3472_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3494_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v_str_3487_; lean_object* v_startInclusive_3488_; lean_object* v_endExclusive_3489_; lean_object* v___x_3490_; lean_object* v___x_3492_; 
v___x_3483_ = lean_unsigned_to_nat(0u);
v___x_3484_ = lean_string_utf8_byte_size(v_val_3479_);
v___x_3485_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3485_, 0, v_val_3479_);
lean_ctor_set(v___x_3485_, 1, v___x_3483_);
lean_ctor_set(v___x_3485_, 2, v___x_3484_);
v___x_3486_ = l_String_Slice_trimAscii(v___x_3485_);
v_str_3487_ = lean_ctor_get(v___x_3486_, 0);
lean_inc_ref(v_str_3487_);
v_startInclusive_3488_ = lean_ctor_get(v___x_3486_, 1);
lean_inc(v_startInclusive_3488_);
v_endExclusive_3489_ = lean_ctor_get(v___x_3486_, 2);
lean_inc(v_endExclusive_3489_);
lean_dec_ref(v___x_3486_);
v___x_3490_ = lean_string_utf8_extract_fast(v_str_3487_, v_startInclusive_3488_, v_endExclusive_3489_);
lean_dec(v_endExclusive_3489_);
lean_dec(v_startInclusive_3488_);
lean_dec_ref(v_str_3487_);
if (v_isShared_3482_ == 0)
{
lean_ctor_set(v___x_3481_, 0, v___x_3490_);
v___x_3492_ = v___x_3481_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3493_; 
v_reuseFailAlloc_3493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3493_, 0, v___x_3490_);
v___x_3492_ = v_reuseFailAlloc_3493_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
v___y_3400_ = v___y_3440_;
v___y_3401_ = v___y_3441_;
v___y_3402_ = v___y_3442_;
v___y_3403_ = v___y_3445_;
v___y_3404_ = v___y_3444_;
v___y_3405_ = v___y_3443_;
v___y_3406_ = v___y_3446_;
v___y_3407_ = v___y_3447_;
v___y_3408_ = v___y_3448_;
v___y_3409_ = v___y_3449_;
v___y_3410_ = v___y_3450_;
v___y_3411_ = v___y_3451_;
v___y_3412_ = v___y_3452_;
v___y_3413_ = v___y_3453_;
v___y_3414_ = v___y_3454_;
v___y_3415_ = v___y_3455_;
v___y_3416_ = v___y_3456_;
v___y_3417_ = v___y_3457_;
v___y_3418_ = v___y_3458_;
v___y_3419_ = v___y_3459_;
v___y_3420_ = v___y_3460_;
v___y_3421_ = v___y_3461_;
v___y_3422_ = v___y_3462_;
v___y_3423_ = v___y_3463_;
v___y_3424_ = v___y_3477_;
v___y_3425_ = v___y_3465_;
v___y_3426_ = v___y_3464_;
v___y_3427_ = v___y_3466_;
v___y_3428_ = v___y_3467_;
v___y_3429_ = v___y_3468_;
v___y_3430_ = v___y_3469_;
v___y_3431_ = v___y_3470_;
v___y_3432_ = v___y_3471_;
v___y_3433_ = v___y_3473_;
v___y_3434_ = v___y_3475_;
v___y_3435_ = v___y_3474_;
v___y_3436_ = v___y_3476_;
v___y_3437_ = v___x_3492_;
goto v___jp_3399_;
}
}
}
}
v___jp_3495_:
{
if (lean_obj_tag(v___y_3499_) == 0)
{
v___y_3440_ = v___y_3496_;
v___y_3441_ = v___y_3497_;
v___y_3442_ = v___y_3498_;
v___y_3443_ = v___y_3502_;
v___y_3444_ = v___y_3501_;
v___y_3445_ = v___y_3500_;
v___y_3446_ = v___y_3503_;
v___y_3447_ = v___y_3504_;
v___y_3448_ = v___y_3505_;
v___y_3449_ = v___y_3506_;
v___y_3450_ = v___y_3507_;
v___y_3451_ = v___y_3508_;
v___y_3452_ = v___y_3509_;
v___y_3453_ = v___y_3510_;
v___y_3454_ = v___y_3511_;
v___y_3455_ = v___y_3512_;
v___y_3456_ = v___y_3533_;
v___y_3457_ = v___y_3513_;
v___y_3458_ = v___y_3514_;
v___y_3459_ = v___y_3515_;
v___y_3460_ = v___y_3516_;
v___y_3461_ = v___y_3517_;
v___y_3462_ = v___y_3518_;
v___y_3463_ = v___y_3519_;
v___y_3464_ = v___y_3520_;
v___y_3465_ = v___y_3521_;
v___y_3466_ = v___y_3522_;
v___y_3467_ = v___y_3523_;
v___y_3468_ = v___y_3524_;
v___y_3469_ = v___y_3525_;
v___y_3470_ = v___y_3526_;
v___y_3471_ = v___y_3527_;
v___y_3472_ = v___y_3528_;
v___y_3473_ = v___y_3529_;
v___y_3474_ = v___y_3531_;
v___y_3475_ = v___y_3530_;
v___y_3476_ = v___y_3532_;
v___y_3477_ = v___y_3499_;
goto v___jp_3439_;
}
else
{
lean_object* v_val_3534_; lean_object* v___x_3536_; uint8_t v_isShared_3537_; uint8_t v_isSharedCheck_3542_; 
v_val_3534_ = lean_ctor_get(v___y_3499_, 0);
v_isSharedCheck_3542_ = !lean_is_exclusive(v___y_3499_);
if (v_isSharedCheck_3542_ == 0)
{
v___x_3536_ = v___y_3499_;
v_isShared_3537_ = v_isSharedCheck_3542_;
goto v_resetjp_3535_;
}
else
{
lean_inc(v_val_3534_);
lean_dec(v___y_3499_);
v___x_3536_ = lean_box(0);
v_isShared_3537_ = v_isSharedCheck_3542_;
goto v_resetjp_3535_;
}
v_resetjp_3535_:
{
lean_object* v___x_3538_; lean_object* v___x_3540_; 
v___x_3538_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_3534_);
if (v_isShared_3537_ == 0)
{
lean_ctor_set(v___x_3536_, 0, v___x_3538_);
v___x_3540_ = v___x_3536_;
goto v_reusejp_3539_;
}
else
{
lean_object* v_reuseFailAlloc_3541_; 
v_reuseFailAlloc_3541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3541_, 0, v___x_3538_);
v___x_3540_ = v_reuseFailAlloc_3541_;
goto v_reusejp_3539_;
}
v_reusejp_3539_:
{
v___y_3440_ = v___y_3496_;
v___y_3441_ = v___y_3497_;
v___y_3442_ = v___y_3498_;
v___y_3443_ = v___y_3502_;
v___y_3444_ = v___y_3501_;
v___y_3445_ = v___y_3500_;
v___y_3446_ = v___y_3503_;
v___y_3447_ = v___y_3504_;
v___y_3448_ = v___y_3505_;
v___y_3449_ = v___y_3506_;
v___y_3450_ = v___y_3507_;
v___y_3451_ = v___y_3508_;
v___y_3452_ = v___y_3509_;
v___y_3453_ = v___y_3510_;
v___y_3454_ = v___y_3511_;
v___y_3455_ = v___y_3512_;
v___y_3456_ = v___y_3533_;
v___y_3457_ = v___y_3513_;
v___y_3458_ = v___y_3514_;
v___y_3459_ = v___y_3515_;
v___y_3460_ = v___y_3516_;
v___y_3461_ = v___y_3517_;
v___y_3462_ = v___y_3518_;
v___y_3463_ = v___y_3519_;
v___y_3464_ = v___y_3520_;
v___y_3465_ = v___y_3521_;
v___y_3466_ = v___y_3522_;
v___y_3467_ = v___y_3523_;
v___y_3468_ = v___y_3524_;
v___y_3469_ = v___y_3525_;
v___y_3470_ = v___y_3526_;
v___y_3471_ = v___y_3527_;
v___y_3472_ = v___y_3528_;
v___y_3473_ = v___y_3529_;
v___y_3474_ = v___y_3531_;
v___y_3475_ = v___y_3530_;
v___y_3476_ = v___y_3532_;
v___y_3477_ = v___x_3540_;
goto v___jp_3439_;
}
}
}
}
v___jp_3543_:
{
if (lean_obj_tag(v___y_3563_) == 0)
{
v___y_3496_ = v___y_3544_;
v___y_3497_ = v___y_3545_;
v___y_3498_ = v___y_3546_;
v___y_3499_ = v___y_3547_;
v___y_3500_ = v___y_3550_;
v___y_3501_ = v___y_3549_;
v___y_3502_ = v___y_3548_;
v___y_3503_ = v___y_3551_;
v___y_3504_ = v___y_3552_;
v___y_3505_ = v___y_3553_;
v___y_3506_ = v___y_3554_;
v___y_3507_ = v___y_3555_;
v___y_3508_ = v___y_3556_;
v___y_3509_ = v___y_3581_;
v___y_3510_ = v___y_3557_;
v___y_3511_ = v___y_3558_;
v___y_3512_ = v___y_3559_;
v___y_3513_ = v___y_3560_;
v___y_3514_ = v___y_3561_;
v___y_3515_ = v___y_3562_;
v___y_3516_ = v___y_3564_;
v___y_3517_ = v___y_3565_;
v___y_3518_ = v___y_3566_;
v___y_3519_ = v___y_3567_;
v___y_3520_ = v___y_3568_;
v___y_3521_ = v___y_3569_;
v___y_3522_ = v___y_3570_;
v___y_3523_ = v___y_3571_;
v___y_3524_ = v___y_3572_;
v___y_3525_ = v___y_3573_;
v___y_3526_ = v___y_3574_;
v___y_3527_ = v___y_3575_;
v___y_3528_ = v___y_3576_;
v___y_3529_ = v___y_3577_;
v___y_3530_ = v___y_3579_;
v___y_3531_ = v___y_3578_;
v___y_3532_ = v___y_3580_;
v___y_3533_ = v___y_3563_;
goto v___jp_3495_;
}
else
{
lean_object* v_val_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3590_; 
v_val_3582_ = lean_ctor_get(v___y_3563_, 0);
v_isSharedCheck_3590_ = !lean_is_exclusive(v___y_3563_);
if (v_isSharedCheck_3590_ == 0)
{
v___x_3584_ = v___y_3563_;
v_isShared_3585_ = v_isSharedCheck_3590_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_val_3582_);
lean_dec(v___y_3563_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3590_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3586_; lean_object* v___x_3588_; 
v___x_3586_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_3582_);
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 0, v___x_3586_);
v___x_3588_ = v___x_3584_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3589_; 
v_reuseFailAlloc_3589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3589_, 0, v___x_3586_);
v___x_3588_ = v_reuseFailAlloc_3589_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
v___y_3496_ = v___y_3544_;
v___y_3497_ = v___y_3545_;
v___y_3498_ = v___y_3546_;
v___y_3499_ = v___y_3547_;
v___y_3500_ = v___y_3550_;
v___y_3501_ = v___y_3549_;
v___y_3502_ = v___y_3548_;
v___y_3503_ = v___y_3551_;
v___y_3504_ = v___y_3552_;
v___y_3505_ = v___y_3553_;
v___y_3506_ = v___y_3554_;
v___y_3507_ = v___y_3555_;
v___y_3508_ = v___y_3556_;
v___y_3509_ = v___y_3581_;
v___y_3510_ = v___y_3557_;
v___y_3511_ = v___y_3558_;
v___y_3512_ = v___y_3559_;
v___y_3513_ = v___y_3560_;
v___y_3514_ = v___y_3561_;
v___y_3515_ = v___y_3562_;
v___y_3516_ = v___y_3564_;
v___y_3517_ = v___y_3565_;
v___y_3518_ = v___y_3566_;
v___y_3519_ = v___y_3567_;
v___y_3520_ = v___y_3568_;
v___y_3521_ = v___y_3569_;
v___y_3522_ = v___y_3570_;
v___y_3523_ = v___y_3571_;
v___y_3524_ = v___y_3572_;
v___y_3525_ = v___y_3573_;
v___y_3526_ = v___y_3574_;
v___y_3527_ = v___y_3575_;
v___y_3528_ = v___y_3576_;
v___y_3529_ = v___y_3577_;
v___y_3530_ = v___y_3579_;
v___y_3531_ = v___y_3578_;
v___y_3532_ = v___y_3580_;
v___y_3533_ = v___x_3588_;
goto v___jp_3495_;
}
}
}
}
v___jp_3591_:
{
uint8_t v___x_3628_; lean_object* v___x_3629_; 
v___x_3628_ = 0;
v___x_3629_ = lean_box(0);
if (lean_obj_tag(v___y_3622_) == 0)
{
v___y_3544_ = v___y_3592_;
v___y_3545_ = v___y_3593_;
v___y_3546_ = v___y_3594_;
v___y_3547_ = v___y_3595_;
v___y_3548_ = v___y_3598_;
v___y_3549_ = v___y_3597_;
v___y_3550_ = v___y_3596_;
v___y_3551_ = v___x_3628_;
v___y_3552_ = v___y_3599_;
v___y_3553_ = v___y_3600_;
v___y_3554_ = v___y_3601_;
v___y_3555_ = v___y_3602_;
v___y_3556_ = v___y_3603_;
v___y_3557_ = v___y_3604_;
v___y_3558_ = v___y_3605_;
v___y_3559_ = v___y_3606_;
v___y_3560_ = v___y_3607_;
v___y_3561_ = v___x_3629_;
v___y_3562_ = v___y_3608_;
v___y_3563_ = v___y_3609_;
v___y_3564_ = v___y_3610_;
v___y_3565_ = v___y_3611_;
v___y_3566_ = v___y_3612_;
v___y_3567_ = v___y_3613_;
v___y_3568_ = v___y_3614_;
v___y_3569_ = v___y_3615_;
v___y_3570_ = v___y_3616_;
v___y_3571_ = v___y_3617_;
v___y_3572_ = v___y_3618_;
v___y_3573_ = v___y_3619_;
v___y_3574_ = v___y_3620_;
v___y_3575_ = v___y_3627_;
v___y_3576_ = v___y_3621_;
v___y_3577_ = v___y_3623_;
v___y_3578_ = v___y_3625_;
v___y_3579_ = v___y_3624_;
v___y_3580_ = v___y_3626_;
v___y_3581_ = v___y_3622_;
goto v___jp_3543_;
}
else
{
lean_object* v_val_3630_; lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3645_; 
v_val_3630_ = lean_ctor_get(v___y_3622_, 0);
v_isSharedCheck_3645_ = !lean_is_exclusive(v___y_3622_);
if (v_isSharedCheck_3645_ == 0)
{
v___x_3632_ = v___y_3622_;
v_isShared_3633_ = v_isSharedCheck_3645_;
goto v_resetjp_3631_;
}
else
{
lean_inc(v_val_3630_);
lean_dec(v___y_3622_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3645_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v_str_3638_; lean_object* v_startInclusive_3639_; lean_object* v_endExclusive_3640_; lean_object* v___x_3641_; lean_object* v___x_3643_; 
v___x_3634_ = lean_unsigned_to_nat(0u);
v___x_3635_ = lean_string_utf8_byte_size(v_val_3630_);
v___x_3636_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3636_, 0, v_val_3630_);
lean_ctor_set(v___x_3636_, 1, v___x_3634_);
lean_ctor_set(v___x_3636_, 2, v___x_3635_);
v___x_3637_ = l_String_Slice_trimAscii(v___x_3636_);
v_str_3638_ = lean_ctor_get(v___x_3637_, 0);
lean_inc_ref(v_str_3638_);
v_startInclusive_3639_ = lean_ctor_get(v___x_3637_, 1);
lean_inc(v_startInclusive_3639_);
v_endExclusive_3640_ = lean_ctor_get(v___x_3637_, 2);
lean_inc(v_endExclusive_3640_);
lean_dec_ref(v___x_3637_);
v___x_3641_ = lean_string_utf8_extract_fast(v_str_3638_, v_startInclusive_3639_, v_endExclusive_3640_);
lean_dec(v_endExclusive_3640_);
lean_dec(v_startInclusive_3639_);
lean_dec_ref(v_str_3638_);
if (v_isShared_3633_ == 0)
{
lean_ctor_set(v___x_3632_, 0, v___x_3641_);
v___x_3643_ = v___x_3632_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3644_; 
v_reuseFailAlloc_3644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3644_, 0, v___x_3641_);
v___x_3643_ = v_reuseFailAlloc_3644_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
v___y_3544_ = v___y_3592_;
v___y_3545_ = v___y_3593_;
v___y_3546_ = v___y_3594_;
v___y_3547_ = v___y_3595_;
v___y_3548_ = v___y_3598_;
v___y_3549_ = v___y_3597_;
v___y_3550_ = v___y_3596_;
v___y_3551_ = v___x_3628_;
v___y_3552_ = v___y_3599_;
v___y_3553_ = v___y_3600_;
v___y_3554_ = v___y_3601_;
v___y_3555_ = v___y_3602_;
v___y_3556_ = v___y_3603_;
v___y_3557_ = v___y_3604_;
v___y_3558_ = v___y_3605_;
v___y_3559_ = v___y_3606_;
v___y_3560_ = v___y_3607_;
v___y_3561_ = v___x_3629_;
v___y_3562_ = v___y_3608_;
v___y_3563_ = v___y_3609_;
v___y_3564_ = v___y_3610_;
v___y_3565_ = v___y_3611_;
v___y_3566_ = v___y_3612_;
v___y_3567_ = v___y_3613_;
v___y_3568_ = v___y_3614_;
v___y_3569_ = v___y_3615_;
v___y_3570_ = v___y_3616_;
v___y_3571_ = v___y_3617_;
v___y_3572_ = v___y_3618_;
v___y_3573_ = v___y_3619_;
v___y_3574_ = v___y_3620_;
v___y_3575_ = v___y_3627_;
v___y_3576_ = v___y_3621_;
v___y_3577_ = v___y_3623_;
v___y_3578_ = v___y_3625_;
v___y_3579_ = v___y_3624_;
v___y_3580_ = v___y_3626_;
v___y_3581_ = v___x_3643_;
goto v___jp_3543_;
}
}
}
}
v___jp_3646_:
{
if (lean_obj_tag(v___y_3671_) == 0)
{
uint8_t v___x_3683_; 
v___x_3683_ = 0;
v___y_3592_ = v___y_3647_;
v___y_3593_ = v___y_3648_;
v___y_3594_ = v___y_3649_;
v___y_3595_ = v___y_3650_;
v___y_3596_ = v___y_3653_;
v___y_3597_ = v___y_3652_;
v___y_3598_ = v___y_3651_;
v___y_3599_ = v___y_3654_;
v___y_3600_ = v___y_3655_;
v___y_3601_ = v___y_3656_;
v___y_3602_ = v___y_3657_;
v___y_3603_ = v___y_3658_;
v___y_3604_ = v___y_3659_;
v___y_3605_ = v___y_3660_;
v___y_3606_ = v___y_3661_;
v___y_3607_ = v___y_3662_;
v___y_3608_ = v___y_3663_;
v___y_3609_ = v___y_3664_;
v___y_3610_ = v___y_3665_;
v___y_3611_ = v___y_3666_;
v___y_3612_ = v___y_3667_;
v___y_3613_ = v___y_3668_;
v___y_3614_ = v___y_3669_;
v___y_3615_ = v___y_3670_;
v___y_3616_ = v___y_3672_;
v___y_3617_ = v___y_3673_;
v___y_3618_ = v___y_3674_;
v___y_3619_ = v___y_3675_;
v___y_3620_ = v___y_3676_;
v___y_3621_ = v___y_3677_;
v___y_3622_ = v___y_3678_;
v___y_3623_ = v___y_3679_;
v___y_3624_ = v___y_3682_;
v___y_3625_ = v___y_3680_;
v___y_3626_ = v___y_3681_;
v___y_3627_ = v___x_3683_;
goto v___jp_3591_;
}
else
{
uint8_t v___x_3684_; 
lean_dec_ref_known(v___y_3671_, 1);
v___x_3684_ = 1;
v___y_3592_ = v___y_3647_;
v___y_3593_ = v___y_3648_;
v___y_3594_ = v___y_3649_;
v___y_3595_ = v___y_3650_;
v___y_3596_ = v___y_3653_;
v___y_3597_ = v___y_3652_;
v___y_3598_ = v___y_3651_;
v___y_3599_ = v___y_3654_;
v___y_3600_ = v___y_3655_;
v___y_3601_ = v___y_3656_;
v___y_3602_ = v___y_3657_;
v___y_3603_ = v___y_3658_;
v___y_3604_ = v___y_3659_;
v___y_3605_ = v___y_3660_;
v___y_3606_ = v___y_3661_;
v___y_3607_ = v___y_3662_;
v___y_3608_ = v___y_3663_;
v___y_3609_ = v___y_3664_;
v___y_3610_ = v___y_3665_;
v___y_3611_ = v___y_3666_;
v___y_3612_ = v___y_3667_;
v___y_3613_ = v___y_3668_;
v___y_3614_ = v___y_3669_;
v___y_3615_ = v___y_3670_;
v___y_3616_ = v___y_3672_;
v___y_3617_ = v___y_3673_;
v___y_3618_ = v___y_3674_;
v___y_3619_ = v___y_3675_;
v___y_3620_ = v___y_3676_;
v___y_3621_ = v___y_3677_;
v___y_3622_ = v___y_3678_;
v___y_3623_ = v___y_3679_;
v___y_3624_ = v___y_3682_;
v___y_3625_ = v___y_3680_;
v___y_3626_ = v___y_3681_;
v___y_3627_ = v___x_3684_;
goto v___jp_3591_;
}
}
v___jp_3685_:
{
if (lean_obj_tag(v___y_3693_) == 0)
{
lean_object* v___x_3722_; 
v___x_3722_ = lean_box(0);
v___y_3647_ = v___y_3686_;
v___y_3648_ = v___y_3687_;
v___y_3649_ = v___y_3688_;
v___y_3650_ = v___y_3689_;
v___y_3651_ = v___y_3692_;
v___y_3652_ = v___y_3691_;
v___y_3653_ = v___y_3690_;
v___y_3654_ = v___y_3721_;
v___y_3655_ = v___y_3694_;
v___y_3656_ = v___y_3695_;
v___y_3657_ = v___y_3696_;
v___y_3658_ = v___y_3697_;
v___y_3659_ = v___y_3698_;
v___y_3660_ = v___y_3699_;
v___y_3661_ = v___y_3700_;
v___y_3662_ = v___y_3701_;
v___y_3663_ = v___y_3702_;
v___y_3664_ = v___y_3703_;
v___y_3665_ = v___y_3704_;
v___y_3666_ = v___y_3705_;
v___y_3667_ = v___y_3706_;
v___y_3668_ = v___y_3707_;
v___y_3669_ = v___y_3708_;
v___y_3670_ = v___y_3709_;
v___y_3671_ = v___y_3710_;
v___y_3672_ = v___y_3711_;
v___y_3673_ = v___y_3712_;
v___y_3674_ = v___y_3713_;
v___y_3675_ = v___y_3714_;
v___y_3676_ = v___y_3715_;
v___y_3677_ = v___y_3716_;
v___y_3678_ = v___y_3717_;
v___y_3679_ = v___y_3718_;
v___y_3680_ = v___y_3719_;
v___y_3681_ = v___y_3720_;
v___y_3682_ = v___x_3722_;
goto v___jp_3646_;
}
else
{
lean_object* v_val_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v_str_3728_; lean_object* v_startInclusive_3729_; lean_object* v_endExclusive_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3740_; 
v_val_3723_ = lean_ctor_get(v___y_3693_, 0);
lean_inc(v_val_3723_);
lean_dec_ref_known(v___y_3693_, 1);
v___x_3724_ = lean_unsigned_to_nat(0u);
v___x_3725_ = lean_string_utf8_byte_size(v_val_3723_);
v___x_3726_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3726_, 0, v_val_3723_);
lean_ctor_set(v___x_3726_, 1, v___x_3724_);
lean_ctor_set(v___x_3726_, 2, v___x_3725_);
v___x_3727_ = l_String_Slice_trimAscii(v___x_3726_);
v_str_3728_ = lean_ctor_get(v___x_3727_, 0);
v_startInclusive_3729_ = lean_ctor_get(v___x_3727_, 1);
v_endExclusive_3730_ = lean_ctor_get(v___x_3727_, 2);
v_isSharedCheck_3740_ = !lean_is_exclusive(v___x_3727_);
if (v_isSharedCheck_3740_ == 0)
{
v___x_3732_ = v___x_3727_;
v_isShared_3733_ = v_isSharedCheck_3740_;
goto v_resetjp_3731_;
}
else
{
lean_inc(v_endExclusive_3730_);
lean_inc(v_startInclusive_3729_);
lean_inc(v_str_3728_);
lean_dec(v___x_3727_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3740_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3737_; 
v___x_3734_ = lean_string_utf8_extract_fast(v_str_3728_, v_startInclusive_3729_, v_endExclusive_3730_);
lean_dec(v_endExclusive_3730_);
lean_dec(v_startInclusive_3729_);
lean_dec_ref(v_str_3728_);
v___x_3735_ = lean_string_utf8_byte_size(v___x_3734_);
if (v_isShared_3733_ == 0)
{
lean_ctor_set(v___x_3732_, 2, v___x_3735_);
lean_ctor_set(v___x_3732_, 1, v___x_3724_);
lean_ctor_set(v___x_3732_, 0, v___x_3734_);
v___x_3737_ = v___x_3732_;
goto v_reusejp_3736_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v___x_3734_);
lean_ctor_set(v_reuseFailAlloc_3739_, 1, v___x_3724_);
lean_ctor_set(v_reuseFailAlloc_3739_, 2, v___x_3735_);
v___x_3737_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3736_;
}
v_reusejp_3736_:
{
lean_object* v___x_3738_; 
v___x_3738_ = l_String_Slice_toNat_x3f(v___x_3737_);
lean_dec_ref(v___x_3737_);
v___y_3647_ = v___y_3686_;
v___y_3648_ = v___y_3687_;
v___y_3649_ = v___y_3688_;
v___y_3650_ = v___y_3689_;
v___y_3651_ = v___y_3692_;
v___y_3652_ = v___y_3691_;
v___y_3653_ = v___y_3690_;
v___y_3654_ = v___y_3721_;
v___y_3655_ = v___y_3694_;
v___y_3656_ = v___y_3695_;
v___y_3657_ = v___y_3696_;
v___y_3658_ = v___y_3697_;
v___y_3659_ = v___y_3698_;
v___y_3660_ = v___y_3699_;
v___y_3661_ = v___y_3700_;
v___y_3662_ = v___y_3701_;
v___y_3663_ = v___y_3702_;
v___y_3664_ = v___y_3703_;
v___y_3665_ = v___y_3704_;
v___y_3666_ = v___y_3705_;
v___y_3667_ = v___y_3706_;
v___y_3668_ = v___y_3707_;
v___y_3669_ = v___y_3708_;
v___y_3670_ = v___y_3709_;
v___y_3671_ = v___y_3710_;
v___y_3672_ = v___y_3711_;
v___y_3673_ = v___y_3712_;
v___y_3674_ = v___y_3713_;
v___y_3675_ = v___y_3714_;
v___y_3676_ = v___y_3715_;
v___y_3677_ = v___y_3716_;
v___y_3678_ = v___y_3717_;
v___y_3679_ = v___y_3718_;
v___y_3680_ = v___y_3719_;
v___y_3681_ = v___y_3720_;
v___y_3682_ = v___x_3738_;
goto v___jp_3646_;
}
}
}
}
v___jp_3741_:
{
uint8_t v___x_3777_; 
v___x_3777_ = 0;
v___y_3686_ = v___y_3742_;
v___y_3687_ = v___y_3743_;
v___y_3688_ = v___y_3744_;
v___y_3689_ = v___y_3745_;
v___y_3690_ = v___y_3748_;
v___y_3691_ = v___y_3747_;
v___y_3692_ = v___y_3746_;
v___y_3693_ = v___y_3749_;
v___y_3694_ = v___y_3750_;
v___y_3695_ = v___y_3751_;
v___y_3696_ = v___y_3752_;
v___y_3697_ = v___y_3753_;
v___y_3698_ = v___y_3754_;
v___y_3699_ = v___y_3755_;
v___y_3700_ = v___y_3756_;
v___y_3701_ = v___y_3757_;
v___y_3702_ = v___y_3758_;
v___y_3703_ = v___y_3759_;
v___y_3704_ = v___y_3760_;
v___y_3705_ = v___y_3761_;
v___y_3706_ = v___y_3762_;
v___y_3707_ = v___y_3763_;
v___y_3708_ = v___y_3764_;
v___y_3709_ = v___y_3765_;
v___y_3710_ = v___y_3766_;
v___y_3711_ = v___y_3767_;
v___y_3712_ = v___y_3768_;
v___y_3713_ = v___y_3769_;
v___y_3714_ = v___y_3770_;
v___y_3715_ = v___y_3771_;
v___y_3716_ = v___y_3772_;
v___y_3717_ = v___y_3773_;
v___y_3718_ = v___y_3774_;
v___y_3719_ = v___y_3775_;
v___y_3720_ = v___y_3776_;
v___y_3721_ = v___x_3777_;
goto v___jp_3685_;
}
v___jp_3778_:
{
if (lean_obj_tag(v___y_3795_) == 0)
{
v___y_3742_ = v___y_3779_;
v___y_3743_ = v___y_3780_;
v___y_3744_ = v___y_3781_;
v___y_3745_ = v___y_3782_;
v___y_3746_ = v___y_3783_;
v___y_3747_ = v___y_3784_;
v___y_3748_ = v___y_3785_;
v___y_3749_ = v___y_3786_;
v___y_3750_ = v___y_3787_;
v___y_3751_ = v___y_3788_;
v___y_3752_ = v___y_3789_;
v___y_3753_ = v___y_3790_;
v___y_3754_ = v___y_3791_;
v___y_3755_ = v___y_3792_;
v___y_3756_ = v___y_3793_;
v___y_3757_ = v___y_3794_;
v___y_3758_ = v___y_3796_;
v___y_3759_ = v___y_3797_;
v___y_3760_ = v___y_3798_;
v___y_3761_ = v___y_3799_;
v___y_3762_ = v___y_3800_;
v___y_3763_ = v___y_3801_;
v___y_3764_ = v___y_3802_;
v___y_3765_ = v___y_3803_;
v___y_3766_ = v___y_3804_;
v___y_3767_ = v___y_3805_;
v___y_3768_ = v___y_3814_;
v___y_3769_ = v___y_3806_;
v___y_3770_ = v___y_3807_;
v___y_3771_ = v___y_3808_;
v___y_3772_ = v___y_3809_;
v___y_3773_ = v___y_3810_;
v___y_3774_ = v___y_3811_;
v___y_3775_ = v___y_3812_;
v___y_3776_ = v___y_3813_;
goto v___jp_3741_;
}
else
{
lean_object* v_val_3815_; lean_object* v___x_3816_; 
v_val_3815_ = lean_ctor_get(v___y_3795_, 0);
lean_inc(v_val_3815_);
lean_dec_ref_known(v___y_3795_, 1);
v___x_3816_ = l_Lake_envToBool_x3f(v_val_3815_);
if (lean_obj_tag(v___x_3816_) == 0)
{
v___y_3742_ = v___y_3779_;
v___y_3743_ = v___y_3780_;
v___y_3744_ = v___y_3781_;
v___y_3745_ = v___y_3782_;
v___y_3746_ = v___y_3783_;
v___y_3747_ = v___y_3784_;
v___y_3748_ = v___y_3785_;
v___y_3749_ = v___y_3786_;
v___y_3750_ = v___y_3787_;
v___y_3751_ = v___y_3788_;
v___y_3752_ = v___y_3789_;
v___y_3753_ = v___y_3790_;
v___y_3754_ = v___y_3791_;
v___y_3755_ = v___y_3792_;
v___y_3756_ = v___y_3793_;
v___y_3757_ = v___y_3794_;
v___y_3758_ = v___y_3796_;
v___y_3759_ = v___y_3797_;
v___y_3760_ = v___y_3798_;
v___y_3761_ = v___y_3799_;
v___y_3762_ = v___y_3800_;
v___y_3763_ = v___y_3801_;
v___y_3764_ = v___y_3802_;
v___y_3765_ = v___y_3803_;
v___y_3766_ = v___y_3804_;
v___y_3767_ = v___y_3805_;
v___y_3768_ = v___y_3814_;
v___y_3769_ = v___y_3806_;
v___y_3770_ = v___y_3807_;
v___y_3771_ = v___y_3808_;
v___y_3772_ = v___y_3809_;
v___y_3773_ = v___y_3810_;
v___y_3774_ = v___y_3811_;
v___y_3775_ = v___y_3812_;
v___y_3776_ = v___y_3813_;
goto v___jp_3741_;
}
else
{
lean_object* v_val_3817_; uint8_t v___x_3818_; 
v_val_3817_ = lean_ctor_get(v___x_3816_, 0);
lean_inc(v_val_3817_);
lean_dec_ref_known(v___x_3816_, 1);
v___x_3818_ = lean_unbox(v_val_3817_);
lean_dec(v_val_3817_);
v___y_3686_ = v___y_3779_;
v___y_3687_ = v___y_3780_;
v___y_3688_ = v___y_3781_;
v___y_3689_ = v___y_3782_;
v___y_3690_ = v___y_3785_;
v___y_3691_ = v___y_3784_;
v___y_3692_ = v___y_3783_;
v___y_3693_ = v___y_3786_;
v___y_3694_ = v___y_3787_;
v___y_3695_ = v___y_3788_;
v___y_3696_ = v___y_3789_;
v___y_3697_ = v___y_3790_;
v___y_3698_ = v___y_3791_;
v___y_3699_ = v___y_3792_;
v___y_3700_ = v___y_3793_;
v___y_3701_ = v___y_3794_;
v___y_3702_ = v___y_3796_;
v___y_3703_ = v___y_3797_;
v___y_3704_ = v___y_3798_;
v___y_3705_ = v___y_3799_;
v___y_3706_ = v___y_3800_;
v___y_3707_ = v___y_3801_;
v___y_3708_ = v___y_3802_;
v___y_3709_ = v___y_3803_;
v___y_3710_ = v___y_3804_;
v___y_3711_ = v___y_3805_;
v___y_3712_ = v___y_3814_;
v___y_3713_ = v___y_3806_;
v___y_3714_ = v___y_3807_;
v___y_3715_ = v___y_3808_;
v___y_3716_ = v___y_3809_;
v___y_3717_ = v___y_3810_;
v___y_3718_ = v___y_3811_;
v___y_3719_ = v___y_3812_;
v___y_3720_ = v___y_3813_;
v___y_3721_ = v___x_3818_;
goto v___jp_3685_;
}
}
}
v___jp_3819_:
{
uint8_t v___x_3855_; 
v___x_3855_ = 0;
v___y_3779_ = v___y_3820_;
v___y_3780_ = v___y_3821_;
v___y_3781_ = v___y_3822_;
v___y_3782_ = v___y_3823_;
v___y_3783_ = v___y_3826_;
v___y_3784_ = v___y_3825_;
v___y_3785_ = v___y_3824_;
v___y_3786_ = v___y_3827_;
v___y_3787_ = v___y_3828_;
v___y_3788_ = v___y_3829_;
v___y_3789_ = v___y_3830_;
v___y_3790_ = v___y_3831_;
v___y_3791_ = v___y_3832_;
v___y_3792_ = v___y_3833_;
v___y_3793_ = v___y_3834_;
v___y_3794_ = v___y_3835_;
v___y_3795_ = v___y_3836_;
v___y_3796_ = v___y_3837_;
v___y_3797_ = v___y_3838_;
v___y_3798_ = v___y_3839_;
v___y_3799_ = v___y_3840_;
v___y_3800_ = v___y_3841_;
v___y_3801_ = v___y_3842_;
v___y_3802_ = v___y_3843_;
v___y_3803_ = v___y_3844_;
v___y_3804_ = v___y_3845_;
v___y_3805_ = v___y_3846_;
v___y_3806_ = v___y_3847_;
v___y_3807_ = v___y_3848_;
v___y_3808_ = v___y_3849_;
v___y_3809_ = v___y_3850_;
v___y_3810_ = v___y_3851_;
v___y_3811_ = v___y_3852_;
v___y_3812_ = v___y_3853_;
v___y_3813_ = v___y_3854_;
v___y_3814_ = v___x_3855_;
goto v___jp_3778_;
}
v___jp_3856_:
{
if (lean_obj_tag(v___y_3888_) == 0)
{
v___y_3820_ = v___y_3857_;
v___y_3821_ = v___y_3858_;
v___y_3822_ = v___y_3859_;
v___y_3823_ = v___y_3860_;
v___y_3824_ = v___y_3861_;
v___y_3825_ = v___y_3862_;
v___y_3826_ = v___y_3863_;
v___y_3827_ = v___y_3864_;
v___y_3828_ = v___y_3865_;
v___y_3829_ = v___y_3866_;
v___y_3830_ = v___y_3867_;
v___y_3831_ = v___y_3868_;
v___y_3832_ = v___y_3869_;
v___y_3833_ = v___y_3870_;
v___y_3834_ = v___y_3871_;
v___y_3835_ = v___y_3872_;
v___y_3836_ = v___y_3873_;
v___y_3837_ = v___y_3874_;
v___y_3838_ = v___y_3875_;
v___y_3839_ = v___y_3876_;
v___y_3840_ = v___y_3892_;
v___y_3841_ = v___y_3877_;
v___y_3842_ = v___y_3878_;
v___y_3843_ = v___y_3879_;
v___y_3844_ = v___y_3880_;
v___y_3845_ = v___y_3881_;
v___y_3846_ = v___y_3882_;
v___y_3847_ = v___y_3883_;
v___y_3848_ = v___y_3884_;
v___y_3849_ = v___y_3885_;
v___y_3850_ = v___y_3886_;
v___y_3851_ = v___y_3887_;
v___y_3852_ = v___y_3889_;
v___y_3853_ = v___y_3890_;
v___y_3854_ = v___y_3891_;
goto v___jp_3819_;
}
else
{
lean_object* v_val_3893_; lean_object* v___x_3894_; 
v_val_3893_ = lean_ctor_get(v___y_3888_, 0);
lean_inc(v_val_3893_);
lean_dec_ref_known(v___y_3888_, 1);
v___x_3894_ = l_Lake_envToBool_x3f(v_val_3893_);
if (lean_obj_tag(v___x_3894_) == 0)
{
v___y_3820_ = v___y_3857_;
v___y_3821_ = v___y_3858_;
v___y_3822_ = v___y_3859_;
v___y_3823_ = v___y_3860_;
v___y_3824_ = v___y_3861_;
v___y_3825_ = v___y_3862_;
v___y_3826_ = v___y_3863_;
v___y_3827_ = v___y_3864_;
v___y_3828_ = v___y_3865_;
v___y_3829_ = v___y_3866_;
v___y_3830_ = v___y_3867_;
v___y_3831_ = v___y_3868_;
v___y_3832_ = v___y_3869_;
v___y_3833_ = v___y_3870_;
v___y_3834_ = v___y_3871_;
v___y_3835_ = v___y_3872_;
v___y_3836_ = v___y_3873_;
v___y_3837_ = v___y_3874_;
v___y_3838_ = v___y_3875_;
v___y_3839_ = v___y_3876_;
v___y_3840_ = v___y_3892_;
v___y_3841_ = v___y_3877_;
v___y_3842_ = v___y_3878_;
v___y_3843_ = v___y_3879_;
v___y_3844_ = v___y_3880_;
v___y_3845_ = v___y_3881_;
v___y_3846_ = v___y_3882_;
v___y_3847_ = v___y_3883_;
v___y_3848_ = v___y_3884_;
v___y_3849_ = v___y_3885_;
v___y_3850_ = v___y_3886_;
v___y_3851_ = v___y_3887_;
v___y_3852_ = v___y_3889_;
v___y_3853_ = v___y_3890_;
v___y_3854_ = v___y_3891_;
goto v___jp_3819_;
}
else
{
lean_object* v_val_3895_; uint8_t v___x_3896_; 
v_val_3895_ = lean_ctor_get(v___x_3894_, 0);
lean_inc(v_val_3895_);
lean_dec_ref_known(v___x_3894_, 1);
v___x_3896_ = lean_unbox(v_val_3895_);
lean_dec(v_val_3895_);
v___y_3779_ = v___y_3857_;
v___y_3780_ = v___y_3858_;
v___y_3781_ = v___y_3859_;
v___y_3782_ = v___y_3860_;
v___y_3783_ = v___y_3863_;
v___y_3784_ = v___y_3862_;
v___y_3785_ = v___y_3861_;
v___y_3786_ = v___y_3864_;
v___y_3787_ = v___y_3865_;
v___y_3788_ = v___y_3866_;
v___y_3789_ = v___y_3867_;
v___y_3790_ = v___y_3868_;
v___y_3791_ = v___y_3869_;
v___y_3792_ = v___y_3870_;
v___y_3793_ = v___y_3871_;
v___y_3794_ = v___y_3872_;
v___y_3795_ = v___y_3873_;
v___y_3796_ = v___y_3874_;
v___y_3797_ = v___y_3875_;
v___y_3798_ = v___y_3876_;
v___y_3799_ = v___y_3892_;
v___y_3800_ = v___y_3877_;
v___y_3801_ = v___y_3878_;
v___y_3802_ = v___y_3879_;
v___y_3803_ = v___y_3880_;
v___y_3804_ = v___y_3881_;
v___y_3805_ = v___y_3882_;
v___y_3806_ = v___y_3883_;
v___y_3807_ = v___y_3884_;
v___y_3808_ = v___y_3885_;
v___y_3809_ = v___y_3886_;
v___y_3810_ = v___y_3887_;
v___y_3811_ = v___y_3889_;
v___y_3812_ = v___y_3890_;
v___y_3813_ = v___y_3891_;
v___y_3814_ = v___x_3896_;
goto v___jp_3778_;
}
}
}
v___jp_3897_:
{
uint8_t v___x_3933_; 
v___x_3933_ = 0;
v___y_3857_ = v___y_3898_;
v___y_3858_ = v___y_3899_;
v___y_3859_ = v___y_3900_;
v___y_3860_ = v___y_3901_;
v___y_3861_ = v___y_3904_;
v___y_3862_ = v___y_3903_;
v___y_3863_ = v___y_3902_;
v___y_3864_ = v___y_3905_;
v___y_3865_ = v___y_3906_;
v___y_3866_ = v___y_3907_;
v___y_3867_ = v___y_3908_;
v___y_3868_ = v___y_3909_;
v___y_3869_ = v___y_3910_;
v___y_3870_ = v___y_3911_;
v___y_3871_ = v___y_3912_;
v___y_3872_ = v___y_3913_;
v___y_3873_ = v___y_3914_;
v___y_3874_ = v___y_3915_;
v___y_3875_ = v___y_3916_;
v___y_3876_ = v___y_3917_;
v___y_3877_ = v___y_3918_;
v___y_3878_ = v___y_3919_;
v___y_3879_ = v___y_3920_;
v___y_3880_ = v___y_3921_;
v___y_3881_ = v___y_3922_;
v___y_3882_ = v___y_3923_;
v___y_3883_ = v___y_3924_;
v___y_3884_ = v___y_3925_;
v___y_3885_ = v___y_3926_;
v___y_3886_ = v___y_3927_;
v___y_3887_ = v___y_3928_;
v___y_3888_ = v___y_3930_;
v___y_3889_ = v___y_3929_;
v___y_3890_ = v___y_3931_;
v___y_3891_ = v___y_3932_;
v___y_3892_ = v___x_3933_;
goto v___jp_3856_;
}
v___jp_3934_:
{
if (lean_obj_tag(v___y_3946_) == 0)
{
v___y_3898_ = v___y_3970_;
v___y_3899_ = v___y_3935_;
v___y_3900_ = v___y_3936_;
v___y_3901_ = v___y_3937_;
v___y_3902_ = v___y_3938_;
v___y_3903_ = v___y_3939_;
v___y_3904_ = v___y_3940_;
v___y_3905_ = v___y_3941_;
v___y_3906_ = v___y_3942_;
v___y_3907_ = v___y_3943_;
v___y_3908_ = v___y_3944_;
v___y_3909_ = v___y_3945_;
v___y_3910_ = v___y_3947_;
v___y_3911_ = v___y_3948_;
v___y_3912_ = v___y_3949_;
v___y_3913_ = v___y_3950_;
v___y_3914_ = v___y_3951_;
v___y_3915_ = v___y_3952_;
v___y_3916_ = v___y_3953_;
v___y_3917_ = v___y_3954_;
v___y_3918_ = v___y_3955_;
v___y_3919_ = v___y_3956_;
v___y_3920_ = v___y_3957_;
v___y_3921_ = v___y_3958_;
v___y_3922_ = v___y_3959_;
v___y_3923_ = v___y_3960_;
v___y_3924_ = v___y_3961_;
v___y_3925_ = v___y_3962_;
v___y_3926_ = v___y_3963_;
v___y_3927_ = v___y_3964_;
v___y_3928_ = v___y_3965_;
v___y_3929_ = v___y_3966_;
v___y_3930_ = v___y_3967_;
v___y_3931_ = v___y_3968_;
v___y_3932_ = v___y_3969_;
goto v___jp_3897_;
}
else
{
lean_object* v_val_3971_; lean_object* v___x_3972_; 
v_val_3971_ = lean_ctor_get(v___y_3946_, 0);
lean_inc(v_val_3971_);
lean_dec_ref_known(v___y_3946_, 1);
v___x_3972_ = l_Lake_envToBool_x3f(v_val_3971_);
if (lean_obj_tag(v___x_3972_) == 0)
{
v___y_3898_ = v___y_3970_;
v___y_3899_ = v___y_3935_;
v___y_3900_ = v___y_3936_;
v___y_3901_ = v___y_3937_;
v___y_3902_ = v___y_3938_;
v___y_3903_ = v___y_3939_;
v___y_3904_ = v___y_3940_;
v___y_3905_ = v___y_3941_;
v___y_3906_ = v___y_3942_;
v___y_3907_ = v___y_3943_;
v___y_3908_ = v___y_3944_;
v___y_3909_ = v___y_3945_;
v___y_3910_ = v___y_3947_;
v___y_3911_ = v___y_3948_;
v___y_3912_ = v___y_3949_;
v___y_3913_ = v___y_3950_;
v___y_3914_ = v___y_3951_;
v___y_3915_ = v___y_3952_;
v___y_3916_ = v___y_3953_;
v___y_3917_ = v___y_3954_;
v___y_3918_ = v___y_3955_;
v___y_3919_ = v___y_3956_;
v___y_3920_ = v___y_3957_;
v___y_3921_ = v___y_3958_;
v___y_3922_ = v___y_3959_;
v___y_3923_ = v___y_3960_;
v___y_3924_ = v___y_3961_;
v___y_3925_ = v___y_3962_;
v___y_3926_ = v___y_3963_;
v___y_3927_ = v___y_3964_;
v___y_3928_ = v___y_3965_;
v___y_3929_ = v___y_3966_;
v___y_3930_ = v___y_3967_;
v___y_3931_ = v___y_3968_;
v___y_3932_ = v___y_3969_;
goto v___jp_3897_;
}
else
{
lean_object* v_val_3973_; uint8_t v___x_3974_; 
v_val_3973_ = lean_ctor_get(v___x_3972_, 0);
lean_inc(v_val_3973_);
lean_dec_ref_known(v___x_3972_, 1);
v___x_3974_ = lean_unbox(v_val_3973_);
lean_dec(v_val_3973_);
v___y_3857_ = v___y_3970_;
v___y_3858_ = v___y_3935_;
v___y_3859_ = v___y_3936_;
v___y_3860_ = v___y_3937_;
v___y_3861_ = v___y_3940_;
v___y_3862_ = v___y_3939_;
v___y_3863_ = v___y_3938_;
v___y_3864_ = v___y_3941_;
v___y_3865_ = v___y_3942_;
v___y_3866_ = v___y_3943_;
v___y_3867_ = v___y_3944_;
v___y_3868_ = v___y_3945_;
v___y_3869_ = v___y_3947_;
v___y_3870_ = v___y_3948_;
v___y_3871_ = v___y_3949_;
v___y_3872_ = v___y_3950_;
v___y_3873_ = v___y_3951_;
v___y_3874_ = v___y_3952_;
v___y_3875_ = v___y_3953_;
v___y_3876_ = v___y_3954_;
v___y_3877_ = v___y_3955_;
v___y_3878_ = v___y_3956_;
v___y_3879_ = v___y_3957_;
v___y_3880_ = v___y_3958_;
v___y_3881_ = v___y_3959_;
v___y_3882_ = v___y_3960_;
v___y_3883_ = v___y_3961_;
v___y_3884_ = v___y_3962_;
v___y_3885_ = v___y_3963_;
v___y_3886_ = v___y_3964_;
v___y_3887_ = v___y_3965_;
v___y_3888_ = v___y_3967_;
v___y_3889_ = v___y_3966_;
v___y_3890_ = v___y_3968_;
v___y_3891_ = v___y_3969_;
v___y_3892_ = v___x_3974_;
goto v___jp_3856_;
}
}
}
v___jp_3975_:
{
if (lean_obj_tag(v___y_4004_) == 0)
{
lean_object* v___x_4012_; 
v___x_4012_ = lean_box(0);
v___y_3935_ = v___y_3976_;
v___y_3936_ = v___y_3977_;
v___y_3937_ = v___y_3978_;
v___y_3938_ = v___y_4011_;
v___y_3939_ = v___y_3980_;
v___y_3940_ = v___y_3979_;
v___y_3941_ = v___y_3981_;
v___y_3942_ = v___y_3982_;
v___y_3943_ = v___y_3983_;
v___y_3944_ = v___y_3984_;
v___y_3945_ = v___y_3985_;
v___y_3946_ = v___y_3986_;
v___y_3947_ = v___y_3987_;
v___y_3948_ = v___y_3988_;
v___y_3949_ = v___y_3989_;
v___y_3950_ = v___y_3990_;
v___y_3951_ = v___y_3991_;
v___y_3952_ = v___y_3992_;
v___y_3953_ = v___y_3993_;
v___y_3954_ = v___y_3994_;
v___y_3955_ = v___y_3995_;
v___y_3956_ = v___y_3996_;
v___y_3957_ = v___y_3997_;
v___y_3958_ = v___y_3998_;
v___y_3959_ = v___y_3999_;
v___y_3960_ = v___y_4000_;
v___y_3961_ = v___y_4001_;
v___y_3962_ = v___y_4002_;
v___y_3963_ = v___y_4003_;
v___y_3964_ = v___y_4005_;
v___y_3965_ = v___y_4006_;
v___y_3966_ = v___y_4008_;
v___y_3967_ = v___y_4007_;
v___y_3968_ = v___y_4009_;
v___y_3969_ = v___y_4010_;
v___y_3970_ = v___x_4012_;
goto v___jp_3934_;
}
else
{
lean_object* v_val_4013_; lean_object* v___x_4014_; 
v_val_4013_ = lean_ctor_get(v___y_4004_, 0);
lean_inc(v_val_4013_);
lean_dec_ref_known(v___y_4004_, 1);
v___x_4014_ = l_Lake_envToBool_x3f(v_val_4013_);
v___y_3935_ = v___y_3976_;
v___y_3936_ = v___y_3977_;
v___y_3937_ = v___y_3978_;
v___y_3938_ = v___y_4011_;
v___y_3939_ = v___y_3980_;
v___y_3940_ = v___y_3979_;
v___y_3941_ = v___y_3981_;
v___y_3942_ = v___y_3982_;
v___y_3943_ = v___y_3983_;
v___y_3944_ = v___y_3984_;
v___y_3945_ = v___y_3985_;
v___y_3946_ = v___y_3986_;
v___y_3947_ = v___y_3987_;
v___y_3948_ = v___y_3988_;
v___y_3949_ = v___y_3989_;
v___y_3950_ = v___y_3990_;
v___y_3951_ = v___y_3991_;
v___y_3952_ = v___y_3992_;
v___y_3953_ = v___y_3993_;
v___y_3954_ = v___y_3994_;
v___y_3955_ = v___y_3995_;
v___y_3956_ = v___y_3996_;
v___y_3957_ = v___y_3997_;
v___y_3958_ = v___y_3998_;
v___y_3959_ = v___y_3999_;
v___y_3960_ = v___y_4000_;
v___y_3961_ = v___y_4001_;
v___y_3962_ = v___y_4002_;
v___y_3963_ = v___y_4003_;
v___y_3964_ = v___y_4005_;
v___y_3965_ = v___y_4006_;
v___y_3966_ = v___y_4008_;
v___y_3967_ = v___y_4007_;
v___y_3968_ = v___y_4009_;
v___y_3969_ = v___y_4010_;
v___y_3970_ = v___x_4014_;
goto v___jp_3934_;
}
}
v___jp_4015_:
{
if (lean_obj_tag(v___y_4021_) == 0)
{
lean_object* v___x_4052_; 
v___x_4052_ = lean_box(0);
v___y_3976_ = v___y_4016_;
v___y_3977_ = v___y_4017_;
v___y_3978_ = v___y_4018_;
v___y_3979_ = v___y_4020_;
v___y_3980_ = v___y_4019_;
v___y_3981_ = v___y_4022_;
v___y_3982_ = v___y_4023_;
v___y_3983_ = v___y_4024_;
v___y_3984_ = v___y_4025_;
v___y_3985_ = v___y_4026_;
v___y_3986_ = v___y_4027_;
v___y_3987_ = v___y_4028_;
v___y_3988_ = v___y_4029_;
v___y_3989_ = v___y_4051_;
v___y_3990_ = v___y_4030_;
v___y_3991_ = v___y_4031_;
v___y_3992_ = v___y_4032_;
v___y_3993_ = v___y_4033_;
v___y_3994_ = v___y_4034_;
v___y_3995_ = v___y_4035_;
v___y_3996_ = v___y_4036_;
v___y_3997_ = v___y_4037_;
v___y_3998_ = v___y_4038_;
v___y_3999_ = v___y_4039_;
v___y_4000_ = v___y_4040_;
v___y_4001_ = v___y_4041_;
v___y_4002_ = v___y_4042_;
v___y_4003_ = v___y_4043_;
v___y_4004_ = v___y_4044_;
v___y_4005_ = v___y_4045_;
v___y_4006_ = v___y_4046_;
v___y_4007_ = v___y_4048_;
v___y_4008_ = v___y_4047_;
v___y_4009_ = v___y_4049_;
v___y_4010_ = v___y_4050_;
v___y_4011_ = v___x_4052_;
goto v___jp_3975_;
}
else
{
lean_object* v_val_4053_; lean_object* v___x_4054_; 
v_val_4053_ = lean_ctor_get(v___y_4021_, 0);
lean_inc(v_val_4053_);
lean_dec_ref_known(v___y_4021_, 1);
v___x_4054_ = l_Lake_envToBool_x3f(v_val_4053_);
v___y_3976_ = v___y_4016_;
v___y_3977_ = v___y_4017_;
v___y_3978_ = v___y_4018_;
v___y_3979_ = v___y_4020_;
v___y_3980_ = v___y_4019_;
v___y_3981_ = v___y_4022_;
v___y_3982_ = v___y_4023_;
v___y_3983_ = v___y_4024_;
v___y_3984_ = v___y_4025_;
v___y_3985_ = v___y_4026_;
v___y_3986_ = v___y_4027_;
v___y_3987_ = v___y_4028_;
v___y_3988_ = v___y_4029_;
v___y_3989_ = v___y_4051_;
v___y_3990_ = v___y_4030_;
v___y_3991_ = v___y_4031_;
v___y_3992_ = v___y_4032_;
v___y_3993_ = v___y_4033_;
v___y_3994_ = v___y_4034_;
v___y_3995_ = v___y_4035_;
v___y_3996_ = v___y_4036_;
v___y_3997_ = v___y_4037_;
v___y_3998_ = v___y_4038_;
v___y_3999_ = v___y_4039_;
v___y_4000_ = v___y_4040_;
v___y_4001_ = v___y_4041_;
v___y_4002_ = v___y_4042_;
v___y_4003_ = v___y_4043_;
v___y_4004_ = v___y_4044_;
v___y_4005_ = v___y_4045_;
v___y_4006_ = v___y_4046_;
v___y_4007_ = v___y_4048_;
v___y_4008_ = v___y_4047_;
v___y_4009_ = v___y_4049_;
v___y_4010_ = v___y_4050_;
v___y_4011_ = v___x_4054_;
goto v___jp_3975_;
}
}
v___jp_4055_:
{
uint8_t v___x_4091_; 
v___x_4091_ = 0;
v___y_4016_ = v___y_4056_;
v___y_4017_ = v___y_4057_;
v___y_4018_ = v___y_4058_;
v___y_4019_ = v___y_4060_;
v___y_4020_ = v___y_4059_;
v___y_4021_ = v___y_4061_;
v___y_4022_ = v___y_4062_;
v___y_4023_ = v___y_4063_;
v___y_4024_ = v___y_4064_;
v___y_4025_ = v___y_4065_;
v___y_4026_ = v___y_4066_;
v___y_4027_ = v___y_4067_;
v___y_4028_ = v___y_4068_;
v___y_4029_ = v___y_4069_;
v___y_4030_ = v___y_4070_;
v___y_4031_ = v___y_4071_;
v___y_4032_ = v___y_4072_;
v___y_4033_ = v___y_4073_;
v___y_4034_ = v___y_4074_;
v___y_4035_ = v___y_4075_;
v___y_4036_ = v___y_4076_;
v___y_4037_ = v___y_4077_;
v___y_4038_ = v___y_4078_;
v___y_4039_ = v___y_4079_;
v___y_4040_ = v___y_4080_;
v___y_4041_ = v___y_4081_;
v___y_4042_ = v___y_4082_;
v___y_4043_ = v___y_4083_;
v___y_4044_ = v___y_4084_;
v___y_4045_ = v___y_4085_;
v___y_4046_ = v___y_4086_;
v___y_4047_ = v___y_4088_;
v___y_4048_ = v___y_4087_;
v___y_4049_ = v___y_4089_;
v___y_4050_ = v___y_4090_;
v___y_4051_ = v___x_4091_;
goto v___jp_4015_;
}
v___jp_4092_:
{
if (lean_obj_tag(v_noCache_3140_) == 0)
{
if (lean_obj_tag(v___y_4112_) == 0)
{
v___y_4056_ = v___y_4093_;
v___y_4057_ = v___y_4094_;
v___y_4058_ = v___y_4095_;
v___y_4059_ = v___y_4096_;
v___y_4060_ = v___y_4097_;
v___y_4061_ = v___y_4098_;
v___y_4062_ = v___y_4099_;
v___y_4063_ = v___y_4100_;
v___y_4064_ = v___y_4101_;
v___y_4065_ = v___y_4102_;
v___y_4066_ = v___y_4103_;
v___y_4067_ = v___y_4104_;
v___y_4068_ = v___y_4105_;
v___y_4069_ = v___y_4106_;
v___y_4070_ = v___y_4107_;
v___y_4071_ = v___y_4108_;
v___y_4072_ = v___y_4109_;
v___y_4073_ = v___y_4110_;
v___y_4074_ = v___y_4111_;
v___y_4075_ = v___y_4113_;
v___y_4076_ = v___y_4114_;
v___y_4077_ = v___y_4115_;
v___y_4078_ = v___y_4116_;
v___y_4079_ = v___y_4117_;
v___y_4080_ = v___y_4118_;
v___y_4081_ = v___y_4119_;
v___y_4082_ = v___y_4120_;
v___y_4083_ = v___y_4128_;
v___y_4084_ = v___y_4121_;
v___y_4085_ = v___y_4122_;
v___y_4086_ = v___y_4123_;
v___y_4087_ = v___y_4124_;
v___y_4088_ = v___y_4125_;
v___y_4089_ = v___y_4126_;
v___y_4090_ = v___y_4127_;
goto v___jp_4055_;
}
else
{
lean_object* v_val_4129_; lean_object* v___x_4130_; 
v_val_4129_ = lean_ctor_get(v___y_4112_, 0);
lean_inc(v_val_4129_);
lean_dec_ref_known(v___y_4112_, 1);
v___x_4130_ = l_Lake_envToBool_x3f(v_val_4129_);
if (lean_obj_tag(v___x_4130_) == 0)
{
v___y_4056_ = v___y_4093_;
v___y_4057_ = v___y_4094_;
v___y_4058_ = v___y_4095_;
v___y_4059_ = v___y_4096_;
v___y_4060_ = v___y_4097_;
v___y_4061_ = v___y_4098_;
v___y_4062_ = v___y_4099_;
v___y_4063_ = v___y_4100_;
v___y_4064_ = v___y_4101_;
v___y_4065_ = v___y_4102_;
v___y_4066_ = v___y_4103_;
v___y_4067_ = v___y_4104_;
v___y_4068_ = v___y_4105_;
v___y_4069_ = v___y_4106_;
v___y_4070_ = v___y_4107_;
v___y_4071_ = v___y_4108_;
v___y_4072_ = v___y_4109_;
v___y_4073_ = v___y_4110_;
v___y_4074_ = v___y_4111_;
v___y_4075_ = v___y_4113_;
v___y_4076_ = v___y_4114_;
v___y_4077_ = v___y_4115_;
v___y_4078_ = v___y_4116_;
v___y_4079_ = v___y_4117_;
v___y_4080_ = v___y_4118_;
v___y_4081_ = v___y_4119_;
v___y_4082_ = v___y_4120_;
v___y_4083_ = v___y_4128_;
v___y_4084_ = v___y_4121_;
v___y_4085_ = v___y_4122_;
v___y_4086_ = v___y_4123_;
v___y_4087_ = v___y_4124_;
v___y_4088_ = v___y_4125_;
v___y_4089_ = v___y_4126_;
v___y_4090_ = v___y_4127_;
goto v___jp_4055_;
}
else
{
lean_object* v_val_4131_; uint8_t v___x_4132_; 
v_val_4131_ = lean_ctor_get(v___x_4130_, 0);
lean_inc(v_val_4131_);
lean_dec_ref_known(v___x_4130_, 1);
v___x_4132_ = lean_unbox(v_val_4131_);
lean_dec(v_val_4131_);
v___y_4016_ = v___y_4093_;
v___y_4017_ = v___y_4094_;
v___y_4018_ = v___y_4095_;
v___y_4019_ = v___y_4097_;
v___y_4020_ = v___y_4096_;
v___y_4021_ = v___y_4098_;
v___y_4022_ = v___y_4099_;
v___y_4023_ = v___y_4100_;
v___y_4024_ = v___y_4101_;
v___y_4025_ = v___y_4102_;
v___y_4026_ = v___y_4103_;
v___y_4027_ = v___y_4104_;
v___y_4028_ = v___y_4105_;
v___y_4029_ = v___y_4106_;
v___y_4030_ = v___y_4107_;
v___y_4031_ = v___y_4108_;
v___y_4032_ = v___y_4109_;
v___y_4033_ = v___y_4110_;
v___y_4034_ = v___y_4111_;
v___y_4035_ = v___y_4113_;
v___y_4036_ = v___y_4114_;
v___y_4037_ = v___y_4115_;
v___y_4038_ = v___y_4116_;
v___y_4039_ = v___y_4117_;
v___y_4040_ = v___y_4118_;
v___y_4041_ = v___y_4119_;
v___y_4042_ = v___y_4120_;
v___y_4043_ = v___y_4128_;
v___y_4044_ = v___y_4121_;
v___y_4045_ = v___y_4122_;
v___y_4046_ = v___y_4123_;
v___y_4047_ = v___y_4125_;
v___y_4048_ = v___y_4124_;
v___y_4049_ = v___y_4126_;
v___y_4050_ = v___y_4127_;
v___y_4051_ = v___x_4132_;
goto v___jp_4015_;
}
}
}
else
{
lean_object* v_val_4133_; uint8_t v___x_4134_; 
lean_dec(v___y_4112_);
v_val_4133_ = lean_ctor_get(v_noCache_3140_, 0);
v___x_4134_ = lean_unbox(v_val_4133_);
v___y_4016_ = v___y_4093_;
v___y_4017_ = v___y_4094_;
v___y_4018_ = v___y_4095_;
v___y_4019_ = v___y_4097_;
v___y_4020_ = v___y_4096_;
v___y_4021_ = v___y_4098_;
v___y_4022_ = v___y_4099_;
v___y_4023_ = v___y_4100_;
v___y_4024_ = v___y_4101_;
v___y_4025_ = v___y_4102_;
v___y_4026_ = v___y_4103_;
v___y_4027_ = v___y_4104_;
v___y_4028_ = v___y_4105_;
v___y_4029_ = v___y_4106_;
v___y_4030_ = v___y_4107_;
v___y_4031_ = v___y_4108_;
v___y_4032_ = v___y_4109_;
v___y_4033_ = v___y_4110_;
v___y_4034_ = v___y_4111_;
v___y_4035_ = v___y_4113_;
v___y_4036_ = v___y_4114_;
v___y_4037_ = v___y_4115_;
v___y_4038_ = v___y_4116_;
v___y_4039_ = v___y_4117_;
v___y_4040_ = v___y_4118_;
v___y_4041_ = v___y_4119_;
v___y_4042_ = v___y_4120_;
v___y_4043_ = v___y_4128_;
v___y_4044_ = v___y_4121_;
v___y_4045_ = v___y_4122_;
v___y_4046_ = v___y_4123_;
v___y_4047_ = v___y_4125_;
v___y_4048_ = v___y_4124_;
v___y_4049_ = v___y_4126_;
v___y_4050_ = v___y_4127_;
v___y_4051_ = v___x_4134_;
goto v___jp_4015_;
}
}
v___jp_4135_:
{
lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; 
v___x_4146_ = ((lean_object*)(l_Lake_Env_compute___closed__0));
v___x_4147_ = lean_io_getenv(v___x_4146_);
v___x_4148_ = ((lean_object*)(l_Lake_Env_compute___closed__1));
v___x_4149_ = lean_io_getenv(v___x_4148_);
v___x_4150_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
v___x_4151_ = lean_io_getenv(v___x_4150_);
v___x_4152_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv();
if (lean_obj_tag(v___x_4152_) == 0)
{
lean_object* v_a_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; 
v_a_4153_ = lean_ctor_get(v___x_4152_, 0);
lean_inc(v_a_4153_);
lean_dec_ref_known(v___x_4152_, 1);
v___x_4154_ = ((lean_object*)(l_Lake_Env_compute___closed__3));
v___x_4155_ = lean_io_getenv(v___x_4154_);
v___x_4156_ = ((lean_object*)(l_Lake_Env_compute___closed__4));
v___x_4157_ = lean_io_getenv(v___x_4156_);
v___x_4158_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageEntriesOff(v___y_4140_);
if (lean_obj_tag(v___x_4158_) == 0)
{
lean_object* v_a_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; 
v_a_4159_ = lean_ctor_get(v___x_4158_, 0);
lean_inc(v_a_4159_);
lean_dec_ref_known(v___x_4158_, 1);
v___x_4160_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
v___x_4161_ = lean_io_getenv(v___x_4160_);
v___x_4162_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_4163_ = lean_io_getenv(v___x_4162_);
v___x_4164_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_4165_ = lean_io_getenv(v___x_4164_);
v___x_4166_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
v___x_4167_ = lean_io_getenv(v___x_4166_);
v___x_4168_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeRemoteExec();
if (lean_obj_tag(v___x_4168_) == 0)
{
lean_object* v_a_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; 
v_a_4169_ = lean_ctor_get(v___x_4168_, 0);
lean_inc(v_a_4169_);
lean_dec_ref_known(v___x_4168_, 1);
v___x_4170_ = ((lean_object*)(l_Lake_Env_compute___closed__9));
v___x_4171_ = lean_io_getenv(v___x_4170_);
v___x_4172_ = ((lean_object*)(l_Lake_Env_compute___closed__10));
v___x_4173_ = lean_io_getenv(v___x_4172_);
v___x_4174_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimTakeoverSecs();
if (lean_obj_tag(v___x_4174_) == 0)
{
lean_object* v_a_4175_; lean_object* v___x_4176_; 
v_a_4175_ = lean_ctor_get(v___x_4174_, 0);
lean_inc(v_a_4175_);
lean_dec_ref_known(v___x_4174_, 1);
v___x_4176_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimDeferSecs();
if (lean_obj_tag(v___x_4176_) == 0)
{
lean_object* v_a_4177_; lean_object* v___x_4178_; 
v_a_4177_ = lean_ctor_get(v___x_4176_, 0);
lean_inc(v_a_4177_);
lean_dec_ref_known(v___x_4176_, 1);
v___x_4178_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeClaimSlots();
if (lean_obj_tag(v___x_4178_) == 0)
{
lean_object* v_a_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; 
v_a_4179_ = lean_ctor_get(v___x_4178_, 0);
lean_inc(v_a_4179_);
lean_dec_ref_known(v___x_4178_, 1);
v___x_4180_ = ((lean_object*)(l_Lake_Env_compute___closed__11));
v___x_4181_ = lean_io_getenv(v___x_4180_);
v___x_4182_ = ((lean_object*)(l_Lake_Env_compute___closed__12));
v___x_4183_ = lean_io_getenv(v___x_4182_);
v___x_4184_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_4185_ = lean_io_getenv(v___x_4184_);
v___x_4186_ = ((lean_object*)(l_Lake_Env_compute___closed__13));
v___x_4187_ = lean_io_getenv(v___x_4186_);
v___x_4188_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_4189_ = lean_io_getenv(v___x_4188_);
v___x_4190_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_4191_ = l_Lake_getSearchPath(v___x_4190_);
v___x_4192_ = ((lean_object*)(l_Lake_Env_compute___closed__15));
v___x_4193_ = l_Lake_getSearchPath(v___x_4192_);
v___x_4194_ = l_Lake_sharedLibPathEnvVar;
v___x_4195_ = l_Lake_getSearchPath(v___x_4194_);
v___x_4196_ = ((lean_object*)(l_Lake_Env_compute___closed__16));
v___x_4197_ = l_Lake_getSearchPath(v___x_4196_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v___x_4198_; uint8_t v___x_4199_; 
v___x_4198_ = ((lean_object*)(l_Lake_instInhabitedRemoteExecConfig_default___closed__0));
v___x_4199_ = lean_unbox(v_a_4159_);
lean_dec(v_a_4159_);
v___y_4093_ = v___y_4136_;
v___y_4094_ = v_a_4145_;
v___y_4095_ = v___x_4165_;
v___y_4096_ = v___x_4173_;
v___y_4097_ = v_a_4175_;
v___y_4098_ = v___x_4149_;
v___y_4099_ = v___x_4183_;
v___y_4100_ = v___y_4137_;
v___y_4101_ = v___y_4140_;
v___y_4102_ = v___y_4141_;
v___y_4103_ = v___x_4195_;
v___y_4104_ = v___x_4155_;
v___y_4105_ = v___x_4171_;
v___y_4106_ = v___x_4191_;
v___y_4107_ = v_a_4169_;
v___y_4108_ = v___x_4181_;
v___y_4109_ = v___x_4197_;
v___y_4110_ = v___x_4163_;
v___y_4111_ = v___y_4139_;
v___y_4112_ = v___x_4147_;
v___y_4113_ = v___y_4142_;
v___y_4114_ = v___x_4193_;
v___y_4115_ = v___y_4144_;
v___y_4116_ = v___x_4199_;
v___y_4117_ = v___x_4185_;
v___y_4118_ = v_a_4179_;
v___y_4119_ = v_a_4177_;
v___y_4120_ = v___y_4138_;
v___y_4121_ = v___x_4151_;
v___y_4122_ = v___x_4167_;
v___y_4123_ = v___x_4161_;
v___y_4124_ = v___x_4157_;
v___y_4125_ = v_a_4153_;
v___y_4126_ = v___y_4143_;
v___y_4127_ = v___x_4187_;
v___y_4128_ = v___x_4198_;
goto v___jp_4092_;
}
else
{
lean_object* v_val_4200_; uint8_t v___x_4201_; 
v_val_4200_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_val_4200_);
lean_dec_ref_known(v___x_4189_, 1);
v___x_4201_ = lean_unbox(v_a_4159_);
lean_dec(v_a_4159_);
v___y_4093_ = v___y_4136_;
v___y_4094_ = v_a_4145_;
v___y_4095_ = v___x_4165_;
v___y_4096_ = v___x_4173_;
v___y_4097_ = v_a_4175_;
v___y_4098_ = v___x_4149_;
v___y_4099_ = v___x_4183_;
v___y_4100_ = v___y_4137_;
v___y_4101_ = v___y_4140_;
v___y_4102_ = v___y_4141_;
v___y_4103_ = v___x_4195_;
v___y_4104_ = v___x_4155_;
v___y_4105_ = v___x_4171_;
v___y_4106_ = v___x_4191_;
v___y_4107_ = v_a_4169_;
v___y_4108_ = v___x_4181_;
v___y_4109_ = v___x_4197_;
v___y_4110_ = v___x_4163_;
v___y_4111_ = v___y_4139_;
v___y_4112_ = v___x_4147_;
v___y_4113_ = v___y_4142_;
v___y_4114_ = v___x_4193_;
v___y_4115_ = v___y_4144_;
v___y_4116_ = v___x_4201_;
v___y_4117_ = v___x_4185_;
v___y_4118_ = v_a_4179_;
v___y_4119_ = v_a_4177_;
v___y_4120_ = v___y_4138_;
v___y_4121_ = v___x_4151_;
v___y_4122_ = v___x_4167_;
v___y_4123_ = v___x_4161_;
v___y_4124_ = v___x_4157_;
v___y_4125_ = v_a_4153_;
v___y_4126_ = v___y_4143_;
v___y_4127_ = v___x_4187_;
v___y_4128_ = v_val_4200_;
goto v___jp_4092_;
}
}
else
{
lean_object* v_a_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4209_; 
lean_dec(v_a_4177_);
lean_dec(v_a_4175_);
lean_dec(v___x_4173_);
lean_dec(v___x_4171_);
lean_dec(v_a_4169_);
lean_dec(v___x_4167_);
lean_dec(v___x_4165_);
lean_dec(v___x_4163_);
lean_dec(v___x_4161_);
lean_dec(v_a_4159_);
lean_dec(v___x_4157_);
lean_dec(v___x_4155_);
lean_dec(v_a_4153_);
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4202_ = lean_ctor_get(v___x_4178_, 0);
v_isSharedCheck_4209_ = !lean_is_exclusive(v___x_4178_);
if (v_isSharedCheck_4209_ == 0)
{
v___x_4204_ = v___x_4178_;
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
else
{
lean_inc(v_a_4202_);
lean_dec(v___x_4178_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___x_4207_; 
if (v_isShared_4205_ == 0)
{
v___x_4207_ = v___x_4204_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4202_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
}
}
else
{
lean_object* v_a_4210_; lean_object* v___x_4212_; uint8_t v_isShared_4213_; uint8_t v_isSharedCheck_4217_; 
lean_dec(v_a_4175_);
lean_dec(v___x_4173_);
lean_dec(v___x_4171_);
lean_dec(v_a_4169_);
lean_dec(v___x_4167_);
lean_dec(v___x_4165_);
lean_dec(v___x_4163_);
lean_dec(v___x_4161_);
lean_dec(v_a_4159_);
lean_dec(v___x_4157_);
lean_dec(v___x_4155_);
lean_dec(v_a_4153_);
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4210_ = lean_ctor_get(v___x_4176_, 0);
v_isSharedCheck_4217_ = !lean_is_exclusive(v___x_4176_);
if (v_isSharedCheck_4217_ == 0)
{
v___x_4212_ = v___x_4176_;
v_isShared_4213_ = v_isSharedCheck_4217_;
goto v_resetjp_4211_;
}
else
{
lean_inc(v_a_4210_);
lean_dec(v___x_4176_);
v___x_4212_ = lean_box(0);
v_isShared_4213_ = v_isSharedCheck_4217_;
goto v_resetjp_4211_;
}
v_resetjp_4211_:
{
lean_object* v___x_4215_; 
if (v_isShared_4213_ == 0)
{
v___x_4215_ = v___x_4212_;
goto v_reusejp_4214_;
}
else
{
lean_object* v_reuseFailAlloc_4216_; 
v_reuseFailAlloc_4216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4216_, 0, v_a_4210_);
v___x_4215_ = v_reuseFailAlloc_4216_;
goto v_reusejp_4214_;
}
v_reusejp_4214_:
{
return v___x_4215_;
}
}
}
}
else
{
lean_object* v_a_4218_; lean_object* v___x_4220_; uint8_t v_isShared_4221_; uint8_t v_isSharedCheck_4225_; 
lean_dec(v___x_4173_);
lean_dec(v___x_4171_);
lean_dec(v_a_4169_);
lean_dec(v___x_4167_);
lean_dec(v___x_4165_);
lean_dec(v___x_4163_);
lean_dec(v___x_4161_);
lean_dec(v_a_4159_);
lean_dec(v___x_4157_);
lean_dec(v___x_4155_);
lean_dec(v_a_4153_);
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4218_ = lean_ctor_get(v___x_4174_, 0);
v_isSharedCheck_4225_ = !lean_is_exclusive(v___x_4174_);
if (v_isSharedCheck_4225_ == 0)
{
v___x_4220_ = v___x_4174_;
v_isShared_4221_ = v_isSharedCheck_4225_;
goto v_resetjp_4219_;
}
else
{
lean_inc(v_a_4218_);
lean_dec(v___x_4174_);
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
lean_object* v_a_4226_; lean_object* v___x_4228_; uint8_t v_isShared_4229_; uint8_t v_isSharedCheck_4233_; 
lean_dec(v___x_4167_);
lean_dec(v___x_4165_);
lean_dec(v___x_4163_);
lean_dec(v___x_4161_);
lean_dec(v_a_4159_);
lean_dec(v___x_4157_);
lean_dec(v___x_4155_);
lean_dec(v_a_4153_);
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4226_ = lean_ctor_get(v___x_4168_, 0);
v_isSharedCheck_4233_ = !lean_is_exclusive(v___x_4168_);
if (v_isSharedCheck_4233_ == 0)
{
v___x_4228_ = v___x_4168_;
v_isShared_4229_ = v_isSharedCheck_4233_;
goto v_resetjp_4227_;
}
else
{
lean_inc(v_a_4226_);
lean_dec(v___x_4168_);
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
lean_dec(v___x_4157_);
lean_dec(v___x_4155_);
lean_dec(v_a_4153_);
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4234_ = lean_ctor_get(v___x_4158_, 0);
v_isSharedCheck_4241_ = !lean_is_exclusive(v___x_4158_);
if (v_isSharedCheck_4241_ == 0)
{
v___x_4236_ = v___x_4158_;
v_isShared_4237_ = v_isSharedCheck_4241_;
goto v_resetjp_4235_;
}
else
{
lean_inc(v_a_4234_);
lean_dec(v___x_4158_);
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
else
{
lean_object* v_a_4242_; lean_object* v___x_4244_; uint8_t v_isShared_4245_; uint8_t v_isSharedCheck_4249_; 
lean_dec(v___x_4151_);
lean_dec(v___x_4149_);
lean_dec(v___x_4147_);
lean_dec_ref(v_a_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4242_ = lean_ctor_get(v___x_4152_, 0);
v_isSharedCheck_4249_ = !lean_is_exclusive(v___x_4152_);
if (v_isSharedCheck_4249_ == 0)
{
v___x_4244_ = v___x_4152_;
v_isShared_4245_ = v_isSharedCheck_4249_;
goto v_resetjp_4243_;
}
else
{
lean_inc(v_a_4242_);
lean_dec(v___x_4152_);
v___x_4244_ = lean_box(0);
v_isShared_4245_ = v_isSharedCheck_4249_;
goto v_resetjp_4243_;
}
v_resetjp_4243_:
{
lean_object* v___x_4247_; 
if (v_isShared_4245_ == 0)
{
v___x_4247_ = v___x_4244_;
goto v_reusejp_4246_;
}
else
{
lean_object* v_reuseFailAlloc_4248_; 
v_reuseFailAlloc_4248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4248_, 0, v_a_4242_);
v___x_4247_ = v_reuseFailAlloc_4248_;
goto v_reusejp_4246_;
}
v_reusejp_4246_:
{
return v___x_4247_;
}
}
}
}
v___jp_4250_:
{
lean_object* v___x_4259_; lean_object* v___x_4260_; 
lean_inc(v_tokenScript_x3f_4258_);
v___x_4259_ = l_Lake_setDefaultTokenScript(v_tokenScript_x3f_4258_);
v___x_4260_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff();
if (lean_obj_tag(v___x_4260_) == 0)
{
lean_object* v_a_4261_; lean_object* v___x_4262_; 
v_a_4261_ = lean_ctor_get(v___x_4260_, 0);
lean_inc(v_a_4261_);
lean_dec_ref_known(v___x_4260_, 1);
v___x_4262_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
if (lean_obj_tag(v___x_4262_) == 0)
{
lean_object* v_a_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; 
v_a_4263_ = lean_ctor_get(v___x_4262_, 0);
lean_inc(v_a_4263_);
lean_dec_ref_known(v___x_4262_, 1);
v___x_4264_ = ((lean_object*)(l_Lake_Env_compute___closed__17));
v___x_4265_ = lean_io_getenv(v___x_4264_);
if (lean_obj_tag(v___x_4265_) == 1)
{
lean_object* v_val_4266_; lean_object* v___x_4267_; uint8_t v___x_4268_; 
lean_dec_ref(v___y_4251_);
v_val_4266_ = lean_ctor_get(v___x_4265_, 0);
lean_inc(v_val_4266_);
lean_dec_ref_known(v___x_4265_, 1);
v___x_4267_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_4266_);
v___x_4268_ = lean_unbox(v_a_4261_);
lean_dec(v_a_4261_);
v___y_4136_ = v_a_4263_;
v___y_4137_ = v_tokenScript_x3f_4258_;
v___y_4138_ = v_cacheTokenCmd_x3f_4257_;
v___y_4139_ = v___y_4252_;
v___y_4140_ = v___x_4268_;
v___y_4141_ = v___y_4253_;
v___y_4142_ = v_remoteCache_x3f_4254_;
v___y_4143_ = v_lakeConfig_x3f_4255_;
v___y_4144_ = v_lakeConfigBytes_x3f_4256_;
v_a_4145_ = v___x_4267_;
goto v___jp_4135_;
}
else
{
lean_object* v___x_4269_; lean_object* v___x_4270_; uint8_t v___x_4271_; 
lean_dec(v___x_4265_);
v___x_4269_ = ((lean_object*)(l_Lake_Env_compute___closed__18));
v___x_4270_ = lean_string_append(v___y_4251_, v___x_4269_);
v___x_4271_ = lean_unbox(v_a_4261_);
lean_dec(v_a_4261_);
v___y_4136_ = v_a_4263_;
v___y_4137_ = v_tokenScript_x3f_4258_;
v___y_4138_ = v_cacheTokenCmd_x3f_4257_;
v___y_4139_ = v___y_4252_;
v___y_4140_ = v___x_4271_;
v___y_4141_ = v___y_4253_;
v___y_4142_ = v_remoteCache_x3f_4254_;
v___y_4143_ = v_lakeConfig_x3f_4255_;
v___y_4144_ = v_lakeConfigBytes_x3f_4256_;
v_a_4145_ = v___x_4270_;
goto v___jp_4135_;
}
}
else
{
lean_object* v_a_4272_; lean_object* v___x_4274_; uint8_t v_isShared_4275_; uint8_t v_isSharedCheck_4279_; 
lean_dec(v_a_4261_);
lean_dec(v_tokenScript_x3f_4258_);
lean_dec(v_cacheTokenCmd_x3f_4257_);
lean_dec(v_lakeConfigBytes_x3f_4256_);
lean_dec(v_lakeConfig_x3f_4255_);
lean_dec(v_remoteCache_x3f_4254_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4252_);
lean_dec_ref(v___y_4251_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4272_ = lean_ctor_get(v___x_4262_, 0);
v_isSharedCheck_4279_ = !lean_is_exclusive(v___x_4262_);
if (v_isSharedCheck_4279_ == 0)
{
v___x_4274_ = v___x_4262_;
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
else
{
lean_inc(v_a_4272_);
lean_dec(v___x_4262_);
v___x_4274_ = lean_box(0);
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
v_resetjp_4273_:
{
lean_object* v___x_4277_; 
if (v_isShared_4275_ == 0)
{
v___x_4277_ = v___x_4274_;
goto v_reusejp_4276_;
}
else
{
lean_object* v_reuseFailAlloc_4278_; 
v_reuseFailAlloc_4278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4278_, 0, v_a_4272_);
v___x_4277_ = v_reuseFailAlloc_4278_;
goto v_reusejp_4276_;
}
v_reusejp_4276_:
{
return v___x_4277_;
}
}
}
}
else
{
lean_object* v_a_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4287_; 
lean_dec(v_tokenScript_x3f_4258_);
lean_dec(v_cacheTokenCmd_x3f_4257_);
lean_dec(v_lakeConfigBytes_x3f_4256_);
lean_dec(v_lakeConfig_x3f_4255_);
lean_dec(v_remoteCache_x3f_4254_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4252_);
lean_dec_ref(v___y_4251_);
lean_dec(v_elan_x3f_3139_);
lean_dec_ref(v_lean_3138_);
lean_dec_ref(v_lake_3137_);
v_a_4280_ = lean_ctor_get(v___x_4260_, 0);
v_isSharedCheck_4287_ = !lean_is_exclusive(v___x_4260_);
if (v_isSharedCheck_4287_ == 0)
{
v___x_4282_ = v___x_4260_;
v_isShared_4283_ = v_isSharedCheck_4287_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_a_4280_);
lean_dec(v___x_4260_);
v___x_4282_ = lean_box(0);
v_isShared_4283_ = v_isSharedCheck_4287_;
goto v_resetjp_4281_;
}
v_resetjp_4281_:
{
lean_object* v___x_4285_; 
if (v_isShared_4283_ == 0)
{
v___x_4285_ = v___x_4282_;
goto v_reusejp_4284_;
}
else
{
lean_object* v_reuseFailAlloc_4286_; 
v_reuseFailAlloc_4286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4286_, 0, v_a_4280_);
v___x_4285_ = v_reuseFailAlloc_4286_;
goto v_reusejp_4284_;
}
v_reusejp_4284_:
{
return v___x_4285_;
}
}
}
}
v___jp_4288_:
{
lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v_untrusted_x3f_4299_; 
v___x_4290_ = l_Lake_Env_computeToolchain();
v___x_4291_ = l_Lake_getUserHome_x3f();
v___x_4292_ = ((lean_object*)(l_Lake_Env_compute___closed__19));
v___x_4293_ = lean_io_getenv(v___x_4292_);
v___x_4294_ = ((lean_object*)(l_Lake_Env_compute___closed__20));
v___x_4295_ = lean_io_getenv(v___x_4294_);
v___x_4296_ = ((lean_object*)(l_Lake_Env_compute___closed__21));
v___x_4297_ = lean_io_getenv(v___x_4296_);
lean_inc(v___x_4291_);
v___x_4298_ = l_Lake_remoteCacheSettings(v_settingsDir_3141_, v_settingsRoots_3142_, v___x_4291_, v___x_4293_, v___x_4295_, v___x_4297_);
lean_dec(v___x_4295_);
v_untrusted_x3f_4299_ = lean_ctor_get(v___x_4298_, 5);
if (lean_obj_tag(v_untrusted_x3f_4299_) == 1)
{
lean_object* v_remoteCache_x3f_4300_; lean_object* v_lakeConfig_x3f_4301_; lean_object* v_lakeConfigBytes_x3f_4302_; lean_object* v_cacheTokenCmd_x3f_4303_; lean_object* v_tokenScript_x3f_4304_; lean_object* v_val_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; uint8_t v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; uint8_t v___x_4311_; 
lean_inc_ref(v_untrusted_x3f_4299_);
v_remoteCache_x3f_4300_ = lean_ctor_get(v___x_4298_, 0);
lean_inc(v_remoteCache_x3f_4300_);
v_lakeConfig_x3f_4301_ = lean_ctor_get(v___x_4298_, 1);
lean_inc(v_lakeConfig_x3f_4301_);
v_lakeConfigBytes_x3f_4302_ = lean_ctor_get(v___x_4298_, 2);
lean_inc(v_lakeConfigBytes_x3f_4302_);
v_cacheTokenCmd_x3f_4303_ = lean_ctor_get(v___x_4298_, 3);
lean_inc(v_cacheTokenCmd_x3f_4303_);
v_tokenScript_x3f_4304_ = lean_ctor_get(v___x_4298_, 4);
lean_inc(v_tokenScript_x3f_4304_);
lean_dec_ref(v___x_4298_);
v_val_4305_ = lean_ctor_get(v_untrusted_x3f_4299_, 0);
lean_inc(v_val_4305_);
lean_dec_ref_known(v_untrusted_x3f_4299_, 1);
v___x_4306_ = l___private_Lake_Config_Env_0__Lake_untrustedWarned;
v___x_4307_ = lean_st_ref_take(v___x_4306_);
v___x_4308_ = 1;
v___x_4309_ = lean_box(v___x_4308_);
v___x_4310_ = lean_st_ref_put(v___x_4306_, v___x_4309_);
v___x_4311_ = lean_unbox(v___x_4307_);
lean_dec(v___x_4307_);
if (v___x_4311_ == 0)
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; 
v___x_4312_ = ((lean_object*)(l_Lake_Env_compute___closed__22));
v___x_4313_ = lean_string_append(v___x_4312_, v_val_4305_);
lean_dec(v_val_4305_);
v___x_4314_ = l_IO_eprintln___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computeUsageKeepOff_spec__0(v___x_4313_);
lean_dec_ref(v___x_4314_);
v___y_4251_ = v_a_4289_;
v___y_4252_ = v___x_4291_;
v___y_4253_ = v___x_4290_;
v_remoteCache_x3f_4254_ = v_remoteCache_x3f_4300_;
v_lakeConfig_x3f_4255_ = v_lakeConfig_x3f_4301_;
v_lakeConfigBytes_x3f_4256_ = v_lakeConfigBytes_x3f_4302_;
v_cacheTokenCmd_x3f_4257_ = v_cacheTokenCmd_x3f_4303_;
v_tokenScript_x3f_4258_ = v_tokenScript_x3f_4304_;
goto v___jp_4250_;
}
else
{
lean_dec(v_val_4305_);
v___y_4251_ = v_a_4289_;
v___y_4252_ = v___x_4291_;
v___y_4253_ = v___x_4290_;
v_remoteCache_x3f_4254_ = v_remoteCache_x3f_4300_;
v_lakeConfig_x3f_4255_ = v_lakeConfig_x3f_4301_;
v_lakeConfigBytes_x3f_4256_ = v_lakeConfigBytes_x3f_4302_;
v_cacheTokenCmd_x3f_4257_ = v_cacheTokenCmd_x3f_4303_;
v_tokenScript_x3f_4258_ = v_tokenScript_x3f_4304_;
goto v___jp_4250_;
}
}
else
{
lean_object* v_remoteCache_x3f_4315_; lean_object* v_lakeConfig_x3f_4316_; lean_object* v_lakeConfigBytes_x3f_4317_; lean_object* v_cacheTokenCmd_x3f_4318_; lean_object* v_tokenScript_x3f_4319_; 
v_remoteCache_x3f_4315_ = lean_ctor_get(v___x_4298_, 0);
lean_inc(v_remoteCache_x3f_4315_);
v_lakeConfig_x3f_4316_ = lean_ctor_get(v___x_4298_, 1);
lean_inc(v_lakeConfig_x3f_4316_);
v_lakeConfigBytes_x3f_4317_ = lean_ctor_get(v___x_4298_, 2);
lean_inc(v_lakeConfigBytes_x3f_4317_);
v_cacheTokenCmd_x3f_4318_ = lean_ctor_get(v___x_4298_, 3);
lean_inc(v_cacheTokenCmd_x3f_4318_);
v_tokenScript_x3f_4319_ = lean_ctor_get(v___x_4298_, 4);
lean_inc(v_tokenScript_x3f_4319_);
lean_dec_ref(v___x_4298_);
v___y_4251_ = v_a_4289_;
v___y_4252_ = v___x_4291_;
v___y_4253_ = v___x_4290_;
v_remoteCache_x3f_4254_ = v_remoteCache_x3f_4315_;
v_lakeConfig_x3f_4255_ = v_lakeConfig_x3f_4316_;
v_lakeConfigBytes_x3f_4256_ = v_lakeConfigBytes_x3f_4317_;
v_cacheTokenCmd_x3f_4257_ = v_cacheTokenCmd_x3f_4318_;
v_tokenScript_x3f_4258_ = v_tokenScript_x3f_4319_;
goto v___jp_4250_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute___boxed(lean_object* v_lake_4325_, lean_object* v_lean_4326_, lean_object* v_elan_x3f_4327_, lean_object* v_noCache_4328_, lean_object* v_settingsDir_4329_, lean_object* v_settingsRoots_4330_, lean_object* v_a_4331_){
_start:
{
lean_object* v_res_4332_; 
v_res_4332_ = l_Lake_Env_compute(v_lake_4325_, v_lean_4326_, v_elan_x3f_4327_, v_noCache_4328_, v_settingsDir_4329_, v_settingsRoots_4330_);
lean_dec(v_noCache_4328_);
return v_res_4332_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f(lean_object* v_env_4333_){
_start:
{
lean_object* v_cacheTokenCmd_x3f_4334_; 
v_cacheTokenCmd_x3f_4334_ = lean_ctor_get(v_env_4333_, 18);
if (lean_obj_tag(v_cacheTokenCmd_x3f_4334_) == 0)
{
return v_cacheTokenCmd_x3f_4334_;
}
else
{
lean_object* v_remoteCache_x3f_4335_; 
v_remoteCache_x3f_4335_ = lean_ctor_get(v_env_4333_, 19);
lean_inc(v_remoteCache_x3f_4335_);
return v_remoteCache_x3f_4335_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheTokenService_x3f___boxed(lean_object* v_env_4336_){
_start:
{
lean_object* v_res_4337_; 
v_res_4337_ = l_Lake_Env_cacheTokenService_x3f(v_env_4336_);
lean_dec_ref(v_env_4336_);
return v_res_4337_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f(lean_object* v_env_4338_){
_start:
{
lean_object* v_remoteExec_x3f_4339_; 
v_remoteExec_x3f_4339_ = lean_ctor_get(v_env_4338_, 20);
if (lean_obj_tag(v_remoteExec_x3f_4339_) == 0)
{
uint8_t v_remoteCacheQueue_4340_; 
v_remoteCacheQueue_4340_ = lean_ctor_get_uint8(v_env_4338_, sizeof(void*)*30 + 9);
if (v_remoteCacheQueue_4340_ == 0)
{
lean_object* v___x_4341_; 
v___x_4341_ = lean_box(0);
return v___x_4341_;
}
else
{
lean_object* v_lean_4342_; lean_object* v_githashOverride_4343_; lean_object* v_remoteCache_x3f_4344_; lean_object* v_githash_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; uint8_t v___x_4348_; 
v_lean_4342_ = lean_ctor_get(v_env_4338_, 1);
v_githashOverride_4343_ = lean_ctor_get(v_env_4338_, 4);
v_remoteCache_x3f_4344_ = lean_ctor_get(v_env_4338_, 19);
v_githash_4345_ = lean_ctor_get(v_lean_4342_, 1);
v___x_4346_ = lean_string_utf8_byte_size(v_githash_4345_);
v___x_4347_ = lean_unsigned_to_nat(0u);
v___x_4348_ = lean_nat_dec_eq(v___x_4346_, v___x_4347_);
if (v___x_4348_ == 0)
{
lean_object* v___x_4349_; uint8_t v___x_4350_; 
v___x_4349_ = lean_string_utf8_byte_size(v_githashOverride_4343_);
v___x_4350_ = lean_nat_dec_eq(v___x_4349_, v___x_4347_);
if (v___x_4350_ == 0)
{
uint8_t v___x_4351_; 
v___x_4351_ = lean_string_dec_eq(v_githashOverride_4343_, v_githash_4345_);
if (v___x_4351_ == 0)
{
lean_object* v___x_4352_; 
v___x_4352_ = lean_box(0);
return v___x_4352_;
}
else
{
lean_inc(v_remoteCache_x3f_4344_);
return v_remoteCache_x3f_4344_;
}
}
else
{
lean_inc(v_remoteCache_x3f_4344_);
return v_remoteCache_x3f_4344_;
}
}
else
{
lean_object* v___x_4353_; 
v___x_4353_ = lean_box(0);
return v___x_4353_;
}
}
}
else
{
lean_object* v___x_4354_; 
v___x_4354_ = lean_box(0);
return v___x_4354_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheQueueService_x3f___boxed(lean_object* v_env_4355_){
_start:
{
lean_object* v_res_4356_; 
v_res_4356_ = l_Lake_Env_remoteCacheQueueService_x3f(v_env_4355_);
lean_dec_ref(v_env_4355_);
return v_res_4356_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_serviceImage_x3f(lean_object* v_env_4359_){
_start:
{
lean_object* v_remoteExec_x3f_4360_; 
v_remoteExec_x3f_4360_ = lean_ctor_get(v_env_4359_, 20);
lean_inc(v_remoteExec_x3f_4360_);
lean_dec_ref(v_env_4359_);
if (lean_obj_tag(v_remoteExec_x3f_4360_) == 0)
{
lean_object* v___x_4361_; 
v___x_4361_ = lean_box(0);
return v___x_4361_;
}
else
{
lean_object* v_val_4362_; lean_object* v___x_4363_; 
v_val_4362_ = lean_ctor_get(v_remoteExec_x3f_4360_, 0);
lean_inc(v_val_4362_);
lean_dec_ref_known(v_remoteExec_x3f_4360_, 1);
v___x_4363_ = l_Lake_RemoteExecConfig_imageDigest_x3f(v_val_4362_);
if (lean_obj_tag(v___x_4363_) == 0)
{
lean_object* v___x_4364_; 
v___x_4364_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
return v___x_4364_;
}
else
{
return v___x_4363_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f(lean_object* v_env_4365_){
_start:
{
uint8_t v_remoteCacheClaims_4366_; 
v_remoteCacheClaims_4366_ = lean_ctor_get_uint8(v_env_4365_, sizeof(void*)*30 + 10);
if (v_remoteCacheClaims_4366_ == 0)
{
lean_object* v___x_4367_; 
v___x_4367_ = lean_box(0);
return v___x_4367_;
}
else
{
lean_object* v___x_4368_; 
v___x_4368_ = l_Lake_Env_remoteCacheQueueService_x3f(v_env_4365_);
return v___x_4368_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_remoteCacheClaimService_x3f___boxed(lean_object* v_env_4369_){
_start:
{
lean_object* v_res_4370_; 
v_res_4370_ = l_Lake_Env_remoteCacheClaimService_x3f(v_env_4369_);
lean_dec_ref(v_env_4369_);
return v_res_4370_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain(lean_object* v_env_4371_){
_start:
{
lean_object* v_toolchain_4372_; 
v_toolchain_4372_ = lean_ctor_get(v_env_4371_, 29);
lean_inc_ref(v_toolchain_4372_);
return v_toolchain_4372_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain___boxed(lean_object* v_env_4373_){
_start:
{
lean_object* v_res_4374_; 
v_res_4374_ = l_Lake_Env_cacheToolchain(v_env_4373_);
lean_dec_ref(v_env_4373_);
return v_res_4374_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash(lean_object* v_env_4375_){
_start:
{
lean_object* v_lean_4376_; lean_object* v_githashOverride_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; uint8_t v___x_4380_; 
v_lean_4376_ = lean_ctor_get(v_env_4375_, 1);
v_githashOverride_4377_ = lean_ctor_get(v_env_4375_, 4);
v___x_4378_ = lean_string_utf8_byte_size(v_githashOverride_4377_);
v___x_4379_ = lean_unsigned_to_nat(0u);
v___x_4380_ = lean_nat_dec_eq(v___x_4378_, v___x_4379_);
if (v___x_4380_ == 0)
{
lean_inc_ref(v_githashOverride_4377_);
return v_githashOverride_4377_;
}
else
{
lean_object* v_githash_4381_; 
v_githash_4381_ = lean_ctor_get(v_lean_4376_, 1);
lean_inc_ref(v_githash_4381_);
return v_githash_4381_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash___boxed(lean_object* v_env_4382_){
_start:
{
lean_object* v_res_4383_; 
v_res_4383_ = l_Lake_Env_leanGithash(v_env_4382_);
lean_dec_ref(v_env_4382_);
return v_res_4383_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_toolchainStamp(lean_object* v_env_4384_){
_start:
{
lean_object* v_lean_4385_; lean_object* v_githashOverride_4386_; lean_object* v___x_4394_; lean_object* v___x_4395_; uint8_t v___x_4396_; 
v_lean_4385_ = lean_ctor_get(v_env_4384_, 1);
lean_inc_ref(v_lean_4385_);
v_githashOverride_4386_ = lean_ctor_get(v_env_4384_, 4);
lean_inc_ref(v_githashOverride_4386_);
lean_dec_ref(v_env_4384_);
v___x_4394_ = lean_string_utf8_byte_size(v_githashOverride_4386_);
v___x_4395_ = lean_unsigned_to_nat(0u);
v___x_4396_ = lean_nat_dec_eq(v___x_4394_, v___x_4395_);
if (v___x_4396_ == 0)
{
lean_object* v_githash_4397_; uint8_t v___x_4398_; 
v_githash_4397_ = lean_ctor_get(v_lean_4385_, 1);
v___x_4398_ = lean_string_dec_eq(v_githashOverride_4386_, v_githash_4397_);
if (v___x_4398_ == 0)
{
lean_dec_ref(v_lean_4385_);
return v_githashOverride_4386_;
}
else
{
lean_dec_ref(v_githashOverride_4386_);
goto v___jp_4387_;
}
}
else
{
lean_dec_ref(v_githashOverride_4386_);
goto v___jp_4387_;
}
v___jp_4387_:
{
lean_object* v_githash_4388_; lean_object* v_compilerDigest_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; uint8_t v___x_4392_; 
v_githash_4388_ = lean_ctor_get(v_lean_4385_, 1);
lean_inc_ref(v_githash_4388_);
v_compilerDigest_4389_ = lean_ctor_get(v_lean_4385_, 2);
lean_inc_ref(v_compilerDigest_4389_);
lean_dec_ref(v_lean_4385_);
v___x_4390_ = lean_string_utf8_byte_size(v_compilerDigest_4389_);
v___x_4391_ = lean_unsigned_to_nat(0u);
v___x_4392_ = lean_nat_dec_eq(v___x_4390_, v___x_4391_);
if (v___x_4392_ == 0)
{
lean_object* v___x_4393_; 
lean_dec_ref(v_githash_4388_);
v___x_4393_ = l_Lean_Toolchain_stampOfDigest(v_compilerDigest_4389_);
return v___x_4393_;
}
else
{
lean_dec_ref(v_compilerDigest_4389_);
return v_githash_4388_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path(lean_object* v_env_4399_){
_start:
{
lean_object* v_lake_4400_; lean_object* v_lean_4401_; lean_object* v_initPath_4402_; lean_object* v_binDir_4403_; lean_object* v_binDir_4404_; uint8_t v___x_4405_; 
v_lake_4400_ = lean_ctor_get(v_env_4399_, 0);
v_lean_4401_ = lean_ctor_get(v_env_4399_, 1);
v_initPath_4402_ = lean_ctor_get(v_env_4399_, 28);
v_binDir_4403_ = lean_ctor_get(v_lake_4400_, 2);
v_binDir_4404_ = lean_ctor_get(v_lean_4401_, 7);
v___x_4405_ = lean_string_dec_eq(v_binDir_4403_, v_binDir_4404_);
if (v___x_4405_ == 0)
{
lean_object* v___x_4406_; lean_object* v___x_4407_; 
lean_inc(v_initPath_4402_);
lean_inc_ref(v_binDir_4404_);
v___x_4406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4406_, 0, v_binDir_4404_);
lean_ctor_set(v___x_4406_, 1, v_initPath_4402_);
lean_inc_ref(v_binDir_4403_);
v___x_4407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4407_, 0, v_binDir_4403_);
lean_ctor_set(v___x_4407_, 1, v___x_4406_);
return v___x_4407_;
}
else
{
lean_object* v___x_4408_; 
lean_inc(v_initPath_4402_);
lean_inc_ref(v_binDir_4404_);
v___x_4408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4408_, 0, v_binDir_4404_);
lean_ctor_set(v___x_4408_, 1, v_initPath_4402_);
return v___x_4408_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path___boxed(lean_object* v_env_4409_){
_start:
{
lean_object* v_res_4410_; 
v_res_4410_ = l_Lake_Env_path(v_env_4409_);
lean_dec_ref(v_env_4409_);
return v_res_4410_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath(lean_object* v_env_4411_){
_start:
{
lean_object* v_lake_4412_; lean_object* v_initLeanPath_4413_; lean_object* v_libDir_4414_; lean_object* v___x_4415_; 
v_lake_4412_ = lean_ctor_get(v_env_4411_, 0);
v_initLeanPath_4413_ = lean_ctor_get(v_env_4411_, 25);
v_libDir_4414_ = lean_ctor_get(v_lake_4412_, 3);
lean_inc(v_initLeanPath_4413_);
lean_inc_ref(v_libDir_4414_);
v___x_4415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4415_, 0, v_libDir_4414_);
lean_ctor_set(v___x_4415_, 1, v_initLeanPath_4413_);
return v___x_4415_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath___boxed(lean_object* v_env_4416_){
_start:
{
lean_object* v_res_4417_; 
v_res_4417_ = l_Lake_Env_leanPath(v_env_4416_);
lean_dec_ref(v_env_4416_);
return v_res_4417_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath(lean_object* v_env_4418_){
_start:
{
lean_object* v_lake_4419_; lean_object* v_initLeanSrcPath_4420_; lean_object* v_srcDir_4421_; lean_object* v___x_4422_; 
v_lake_4419_ = lean_ctor_get(v_env_4418_, 0);
v_initLeanSrcPath_4420_ = lean_ctor_get(v_env_4418_, 26);
v_srcDir_4421_ = lean_ctor_get(v_lake_4419_, 1);
lean_inc(v_initLeanSrcPath_4420_);
lean_inc_ref(v_srcDir_4421_);
v___x_4422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4422_, 0, v_srcDir_4421_);
lean_ctor_set(v___x_4422_, 1, v_initLeanSrcPath_4420_);
return v___x_4422_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath___boxed(lean_object* v_env_4423_){
_start:
{
lean_object* v_res_4424_; 
v_res_4424_ = l_Lake_Env_leanSrcPath(v_env_4423_);
lean_dec_ref(v_env_4423_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_sharedLibPath(lean_object* v_env_4425_){
_start:
{
lean_object* v_lean_4426_; lean_object* v_initSharedLibPath_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; 
v_lean_4426_ = lean_ctor_get(v_env_4425_, 1);
lean_inc_ref(v_lean_4426_);
v_initSharedLibPath_4427_ = lean_ctor_get(v_env_4425_, 27);
lean_inc(v_initSharedLibPath_4427_);
lean_dec_ref(v_env_4425_);
v___x_4428_ = l_Lake_LeanInstall_sharedLibPath(v_lean_4426_);
lean_dec_ref(v_lean_4426_);
v___x_4429_ = l_List_appendTR___redArg(v___x_4428_, v_initSharedLibPath_4427_);
return v___x_4429_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__14(void){
_start:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; 
v___x_4460_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__0));
v___x_4461_ = lean_unsigned_to_nat(9u);
v___x_4462_ = lean_mk_empty_array_with_capacity(v___x_4461_);
v___x_4463_ = lean_array_push(v___x_4462_, v___x_4460_);
return v___x_4463_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__15(void){
_start:
{
lean_object* v___x_4464_; lean_object* v___x_4465_; lean_object* v___x_4466_; 
v___x_4464_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__2));
v___x_4465_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__14, &l_Lake_Env_noToolchainVars___closed__14_once, _init_l_Lake_Env_noToolchainVars___closed__14);
v___x_4466_ = lean_array_push(v___x_4465_, v___x_4464_);
return v___x_4466_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_noToolchainVars(lean_object* v_env_4467_){
_start:
{
uint8_t v_noSystemCache_4468_; lean_object* v_lakeSystemCache_x3f_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___y_4473_; 
v_noSystemCache_4468_ = lean_ctor_get_uint8(v_env_4467_, sizeof(void*)*30 + 7);
v_lakeSystemCache_x3f_4469_ = lean_ctor_get(v_env_4467_, 11);
lean_inc(v_lakeSystemCache_x3f_4469_);
lean_dec_ref(v_env_4467_);
v___x_4470_ = lean_box(0);
v___x_4471_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (v_noSystemCache_4468_ == 0)
{
if (lean_obj_tag(v_lakeSystemCache_x3f_4469_) == 0)
{
v___y_4473_ = v___x_4470_;
goto v___jp_4472_;
}
else
{
lean_object* v_val_4489_; lean_object* v___x_4491_; uint8_t v_isShared_4492_; uint8_t v_isSharedCheck_4496_; 
v_val_4489_ = lean_ctor_get(v_lakeSystemCache_x3f_4469_, 0);
v_isSharedCheck_4496_ = !lean_is_exclusive(v_lakeSystemCache_x3f_4469_);
if (v_isSharedCheck_4496_ == 0)
{
v___x_4491_ = v_lakeSystemCache_x3f_4469_;
v_isShared_4492_ = v_isSharedCheck_4496_;
goto v_resetjp_4490_;
}
else
{
lean_inc(v_val_4489_);
lean_dec(v_lakeSystemCache_x3f_4469_);
v___x_4491_ = lean_box(0);
v_isShared_4492_ = v_isSharedCheck_4496_;
goto v_resetjp_4490_;
}
v_resetjp_4490_:
{
lean_object* v___x_4494_; 
if (v_isShared_4492_ == 0)
{
v___x_4494_ = v___x_4491_;
goto v_reusejp_4493_;
}
else
{
lean_object* v_reuseFailAlloc_4495_; 
v_reuseFailAlloc_4495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4495_, 0, v_val_4489_);
v___x_4494_ = v_reuseFailAlloc_4495_;
goto v_reusejp_4493_;
}
v_reusejp_4493_:
{
v___y_4473_ = v___x_4494_;
goto v___jp_4472_;
}
}
}
}
else
{
lean_object* v___x_4497_; 
lean_dec(v_lakeSystemCache_x3f_4469_);
v___x_4497_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_4473_ = v___x_4497_;
goto v___jp_4472_;
}
v___jp_4472_:
{
lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; lean_object* v___x_4487_; lean_object* v___x_4488_; 
v___x_4474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4474_, 0, v___x_4471_);
lean_ctor_set(v___x_4474_, 1, v___y_4473_);
v___x_4475_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__4));
v___x_4476_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__6));
v___x_4477_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__8));
v___x_4478_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__9));
v___x_4479_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__11));
v___x_4480_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__13));
v___x_4481_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__15, &l_Lake_Env_noToolchainVars___closed__15_once, _init_l_Lake_Env_noToolchainVars___closed__15);
v___x_4482_ = lean_array_push(v___x_4481_, v___x_4474_);
v___x_4483_ = lean_array_push(v___x_4482_, v___x_4475_);
v___x_4484_ = lean_array_push(v___x_4483_, v___x_4476_);
v___x_4485_ = lean_array_push(v___x_4484_, v___x_4477_);
v___x_4486_ = lean_array_push(v___x_4485_, v___x_4478_);
v___x_4487_ = lean_array_push(v___x_4486_, v___x_4479_);
v___x_4488_ = lean_array_push(v___x_4487_, v___x_4480_);
return v___x_4488_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_4498_){
_start:
{
lean_object* v___x_4499_; lean_object* v___x_4500_; 
v___x_4499_ = lean_box(1);
v___x_4500_ = lean_panic_fn_borrowed(v___x_4499_, v_msg_4498_);
return v___x_4500_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; 
v___x_4504_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_4505_ = lean_unsigned_to_nat(35u);
v___x_4506_ = lean_unsigned_to_nat(182u);
v___x_4507_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_4508_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4509_ = l_mkPanicMessageWithDecl(v___x_4508_, v___x_4507_, v___x_4506_, v___x_4505_, v___x_4504_);
return v___x_4509_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; 
v___x_4510_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_4511_ = lean_unsigned_to_nat(21u);
v___x_4512_ = lean_unsigned_to_nat(183u);
v___x_4513_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_4514_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4515_ = l_mkPanicMessageWithDecl(v___x_4514_, v___x_4513_, v___x_4512_, v___x_4511_, v___x_4510_);
return v___x_4515_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; 
v___x_4518_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_4519_ = lean_unsigned_to_nat(35u);
v___x_4520_ = lean_unsigned_to_nat(276u);
v___x_4521_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_4522_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4523_ = l_mkPanicMessageWithDecl(v___x_4522_, v___x_4521_, v___x_4520_, v___x_4519_, v___x_4518_);
return v___x_4523_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; 
v___x_4524_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_4525_ = lean_unsigned_to_nat(21u);
v___x_4526_ = lean_unsigned_to_nat(277u);
v___x_4527_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_4528_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_4529_ = l_mkPanicMessageWithDecl(v___x_4528_, v___x_4527_, v___x_4526_, v___x_4525_, v___x_4524_);
return v___x_4529_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(lean_object* v_k_4530_, lean_object* v_v_4531_, lean_object* v_t_4532_){
_start:
{
if (lean_obj_tag(v_t_4532_) == 0)
{
lean_object* v_size_4533_; lean_object* v_k_4534_; lean_object* v_v_4535_; lean_object* v_l_4536_; lean_object* v_r_4537_; lean_object* v___x_4539_; uint8_t v_isShared_4540_; uint8_t v_isSharedCheck_4893_; 
v_size_4533_ = lean_ctor_get(v_t_4532_, 0);
v_k_4534_ = lean_ctor_get(v_t_4532_, 1);
v_v_4535_ = lean_ctor_get(v_t_4532_, 2);
v_l_4536_ = lean_ctor_get(v_t_4532_, 3);
v_r_4537_ = lean_ctor_get(v_t_4532_, 4);
v_isSharedCheck_4893_ = !lean_is_exclusive(v_t_4532_);
if (v_isSharedCheck_4893_ == 0)
{
v___x_4539_ = v_t_4532_;
v_isShared_4540_ = v_isSharedCheck_4893_;
goto v_resetjp_4538_;
}
else
{
lean_inc(v_r_4537_);
lean_inc(v_l_4536_);
lean_inc(v_v_4535_);
lean_inc(v_k_4534_);
lean_inc(v_size_4533_);
lean_dec(v_t_4532_);
v___x_4539_ = lean_box(0);
v_isShared_4540_ = v_isSharedCheck_4893_;
goto v_resetjp_4538_;
}
v_resetjp_4538_:
{
uint8_t v___x_4541_; 
v___x_4541_ = lean_string_compare(v_k_4530_, v_k_4534_);
switch(v___x_4541_)
{
case 0:
{
lean_object* v___x_4542_; 
lean_dec(v_size_4533_);
v___x_4542_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_4530_, v_v_4531_, v_l_4536_);
if (lean_obj_tag(v_r_4537_) == 0)
{
if (lean_obj_tag(v___x_4542_) == 0)
{
lean_object* v_size_4543_; lean_object* v_size_4544_; lean_object* v_k_4545_; lean_object* v_v_4546_; lean_object* v_l_4547_; lean_object* v_r_4548_; lean_object* v___x_4549_; lean_object* v___x_4550_; uint8_t v___x_4551_; 
v_size_4543_ = lean_ctor_get(v_r_4537_, 0);
v_size_4544_ = lean_ctor_get(v___x_4542_, 0);
v_k_4545_ = lean_ctor_get(v___x_4542_, 1);
v_v_4546_ = lean_ctor_get(v___x_4542_, 2);
v_l_4547_ = lean_ctor_get(v___x_4542_, 3);
v_r_4548_ = lean_ctor_get(v___x_4542_, 4);
lean_inc(v_r_4548_);
v___x_4549_ = lean_unsigned_to_nat(3u);
v___x_4550_ = lean_nat_mul(v___x_4549_, v_size_4543_);
v___x_4551_ = lean_nat_dec_lt(v___x_4550_, v_size_4544_);
lean_dec(v___x_4550_);
if (v___x_4551_ == 0)
{
lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4556_; 
lean_dec(v_r_4548_);
v___x_4552_ = lean_unsigned_to_nat(1u);
v___x_4553_ = lean_nat_add(v___x_4552_, v_size_4544_);
v___x_4554_ = lean_nat_add(v___x_4553_, v_size_4543_);
lean_dec(v___x_4553_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 3, v___x_4542_);
lean_ctor_set(v___x_4539_, 0, v___x_4554_);
v___x_4556_ = v___x_4539_;
goto v_reusejp_4555_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v___x_4554_);
lean_ctor_set(v_reuseFailAlloc_4557_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4557_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4557_, 3, v___x_4542_);
lean_ctor_set(v_reuseFailAlloc_4557_, 4, v_r_4537_);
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
lean_object* v___x_4559_; uint8_t v_isShared_4560_; uint8_t v_isSharedCheck_4629_; 
lean_inc(v_l_4547_);
lean_inc(v_v_4546_);
lean_inc(v_k_4545_);
lean_inc(v_size_4544_);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4542_);
if (v_isSharedCheck_4629_ == 0)
{
lean_object* v_unused_4630_; lean_object* v_unused_4631_; lean_object* v_unused_4632_; lean_object* v_unused_4633_; lean_object* v_unused_4634_; 
v_unused_4630_ = lean_ctor_get(v___x_4542_, 4);
lean_dec(v_unused_4630_);
v_unused_4631_ = lean_ctor_get(v___x_4542_, 3);
lean_dec(v_unused_4631_);
v_unused_4632_ = lean_ctor_get(v___x_4542_, 2);
lean_dec(v_unused_4632_);
v_unused_4633_ = lean_ctor_get(v___x_4542_, 1);
lean_dec(v_unused_4633_);
v_unused_4634_ = lean_ctor_get(v___x_4542_, 0);
lean_dec(v_unused_4634_);
v___x_4559_ = v___x_4542_;
v_isShared_4560_ = v_isSharedCheck_4629_;
goto v_resetjp_4558_;
}
else
{
lean_dec(v___x_4542_);
v___x_4559_ = lean_box(0);
v_isShared_4560_ = v_isSharedCheck_4629_;
goto v_resetjp_4558_;
}
v_resetjp_4558_:
{
if (lean_obj_tag(v_l_4547_) == 0)
{
if (lean_obj_tag(v_r_4548_) == 0)
{
lean_object* v_size_4561_; lean_object* v_size_4562_; lean_object* v_k_4563_; lean_object* v_v_4564_; lean_object* v_l_4565_; lean_object* v_r_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; uint8_t v___x_4569_; 
v_size_4561_ = lean_ctor_get(v_l_4547_, 0);
v_size_4562_ = lean_ctor_get(v_r_4548_, 0);
v_k_4563_ = lean_ctor_get(v_r_4548_, 1);
v_v_4564_ = lean_ctor_get(v_r_4548_, 2);
v_l_4565_ = lean_ctor_get(v_r_4548_, 3);
v_r_4566_ = lean_ctor_get(v_r_4548_, 4);
v___x_4567_ = lean_unsigned_to_nat(2u);
v___x_4568_ = lean_nat_mul(v___x_4567_, v_size_4561_);
v___x_4569_ = lean_nat_dec_lt(v_size_4562_, v___x_4568_);
lean_dec(v___x_4568_);
if (v___x_4569_ == 0)
{
lean_object* v___x_4571_; uint8_t v_isShared_4572_; uint8_t v_isSharedCheck_4599_; 
lean_inc(v_r_4566_);
lean_inc(v_l_4565_);
lean_inc(v_v_4564_);
lean_inc(v_k_4563_);
v_isSharedCheck_4599_ = !lean_is_exclusive(v_r_4548_);
if (v_isSharedCheck_4599_ == 0)
{
lean_object* v_unused_4600_; lean_object* v_unused_4601_; lean_object* v_unused_4602_; lean_object* v_unused_4603_; lean_object* v_unused_4604_; 
v_unused_4600_ = lean_ctor_get(v_r_4548_, 4);
lean_dec(v_unused_4600_);
v_unused_4601_ = lean_ctor_get(v_r_4548_, 3);
lean_dec(v_unused_4601_);
v_unused_4602_ = lean_ctor_get(v_r_4548_, 2);
lean_dec(v_unused_4602_);
v_unused_4603_ = lean_ctor_get(v_r_4548_, 1);
lean_dec(v_unused_4603_);
v_unused_4604_ = lean_ctor_get(v_r_4548_, 0);
lean_dec(v_unused_4604_);
v___x_4571_ = v_r_4548_;
v_isShared_4572_ = v_isSharedCheck_4599_;
goto v_resetjp_4570_;
}
else
{
lean_dec(v_r_4548_);
v___x_4571_ = lean_box(0);
v_isShared_4572_ = v_isSharedCheck_4599_;
goto v_resetjp_4570_;
}
v_resetjp_4570_:
{
lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___y_4577_; lean_object* v___y_4578_; lean_object* v___y_4579_; lean_object* v___x_4587_; lean_object* v___y_4589_; 
v___x_4573_ = lean_unsigned_to_nat(1u);
v___x_4574_ = lean_nat_add(v___x_4573_, v_size_4544_);
lean_dec(v_size_4544_);
v___x_4575_ = lean_nat_add(v___x_4574_, v_size_4543_);
lean_dec(v___x_4574_);
v___x_4587_ = lean_nat_add(v___x_4573_, v_size_4561_);
if (lean_obj_tag(v_l_4565_) == 0)
{
lean_object* v_size_4597_; 
v_size_4597_ = lean_ctor_get(v_l_4565_, 0);
lean_inc(v_size_4597_);
v___y_4589_ = v_size_4597_;
goto v___jp_4588_;
}
else
{
lean_object* v___x_4598_; 
v___x_4598_ = lean_unsigned_to_nat(0u);
v___y_4589_ = v___x_4598_;
goto v___jp_4588_;
}
v___jp_4576_:
{
lean_object* v___x_4580_; lean_object* v___x_4582_; 
v___x_4580_ = lean_nat_add(v___y_4578_, v___y_4579_);
lean_dec(v___y_4579_);
lean_dec(v___y_4578_);
if (v_isShared_4572_ == 0)
{
lean_ctor_set(v___x_4571_, 4, v_r_4537_);
lean_ctor_set(v___x_4571_, 3, v_r_4566_);
lean_ctor_set(v___x_4571_, 2, v_v_4535_);
lean_ctor_set(v___x_4571_, 1, v_k_4534_);
lean_ctor_set(v___x_4571_, 0, v___x_4580_);
v___x_4582_ = v___x_4571_;
goto v_reusejp_4581_;
}
else
{
lean_object* v_reuseFailAlloc_4586_; 
v_reuseFailAlloc_4586_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4586_, 0, v___x_4580_);
lean_ctor_set(v_reuseFailAlloc_4586_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4586_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4586_, 3, v_r_4566_);
lean_ctor_set(v_reuseFailAlloc_4586_, 4, v_r_4537_);
v___x_4582_ = v_reuseFailAlloc_4586_;
goto v_reusejp_4581_;
}
v_reusejp_4581_:
{
lean_object* v___x_4584_; 
if (v_isShared_4560_ == 0)
{
lean_ctor_set(v___x_4559_, 4, v___x_4582_);
lean_ctor_set(v___x_4559_, 3, v___y_4577_);
lean_ctor_set(v___x_4559_, 2, v_v_4564_);
lean_ctor_set(v___x_4559_, 1, v_k_4563_);
lean_ctor_set(v___x_4559_, 0, v___x_4575_);
v___x_4584_ = v___x_4559_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4585_; 
v_reuseFailAlloc_4585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4585_, 0, v___x_4575_);
lean_ctor_set(v_reuseFailAlloc_4585_, 1, v_k_4563_);
lean_ctor_set(v_reuseFailAlloc_4585_, 2, v_v_4564_);
lean_ctor_set(v_reuseFailAlloc_4585_, 3, v___y_4577_);
lean_ctor_set(v_reuseFailAlloc_4585_, 4, v___x_4582_);
v___x_4584_ = v_reuseFailAlloc_4585_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
return v___x_4584_;
}
}
}
v___jp_4588_:
{
lean_object* v___x_4590_; lean_object* v___x_4592_; 
v___x_4590_ = lean_nat_add(v___x_4587_, v___y_4589_);
lean_dec(v___y_4589_);
lean_dec(v___x_4587_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v_l_4565_);
lean_ctor_set(v___x_4539_, 3, v_l_4547_);
lean_ctor_set(v___x_4539_, 2, v_v_4546_);
lean_ctor_set(v___x_4539_, 1, v_k_4545_);
lean_ctor_set(v___x_4539_, 0, v___x_4590_);
v___x_4592_ = v___x_4539_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4596_; 
v_reuseFailAlloc_4596_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4596_, 0, v___x_4590_);
lean_ctor_set(v_reuseFailAlloc_4596_, 1, v_k_4545_);
lean_ctor_set(v_reuseFailAlloc_4596_, 2, v_v_4546_);
lean_ctor_set(v_reuseFailAlloc_4596_, 3, v_l_4547_);
lean_ctor_set(v_reuseFailAlloc_4596_, 4, v_l_4565_);
v___x_4592_ = v_reuseFailAlloc_4596_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
lean_object* v___x_4593_; 
v___x_4593_ = lean_nat_add(v___x_4573_, v_size_4543_);
if (lean_obj_tag(v_r_4566_) == 0)
{
lean_object* v_size_4594_; 
v_size_4594_ = lean_ctor_get(v_r_4566_, 0);
lean_inc(v_size_4594_);
v___y_4577_ = v___x_4592_;
v___y_4578_ = v___x_4593_;
v___y_4579_ = v_size_4594_;
goto v___jp_4576_;
}
else
{
lean_object* v___x_4595_; 
v___x_4595_ = lean_unsigned_to_nat(0u);
v___y_4577_ = v___x_4592_;
v___y_4578_ = v___x_4593_;
v___y_4579_ = v___x_4595_;
goto v___jp_4576_;
}
}
}
}
}
else
{
lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; lean_object* v___x_4611_; 
lean_del_object(v___x_4539_);
v___x_4605_ = lean_unsigned_to_nat(1u);
v___x_4606_ = lean_nat_add(v___x_4605_, v_size_4544_);
lean_dec(v_size_4544_);
v___x_4607_ = lean_nat_add(v___x_4606_, v_size_4543_);
lean_dec(v___x_4606_);
v___x_4608_ = lean_nat_add(v___x_4605_, v_size_4543_);
v___x_4609_ = lean_nat_add(v___x_4608_, v_size_4562_);
lean_dec(v___x_4608_);
lean_inc_ref(v_r_4537_);
if (v_isShared_4560_ == 0)
{
lean_ctor_set(v___x_4559_, 4, v_r_4537_);
lean_ctor_set(v___x_4559_, 3, v_r_4548_);
lean_ctor_set(v___x_4559_, 2, v_v_4535_);
lean_ctor_set(v___x_4559_, 1, v_k_4534_);
lean_ctor_set(v___x_4559_, 0, v___x_4609_);
v___x_4611_ = v___x_4559_;
goto v_reusejp_4610_;
}
else
{
lean_object* v_reuseFailAlloc_4624_; 
v_reuseFailAlloc_4624_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4624_, 0, v___x_4609_);
lean_ctor_set(v_reuseFailAlloc_4624_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4624_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4624_, 3, v_r_4548_);
lean_ctor_set(v_reuseFailAlloc_4624_, 4, v_r_4537_);
v___x_4611_ = v_reuseFailAlloc_4624_;
goto v_reusejp_4610_;
}
v_reusejp_4610_:
{
lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4618_; 
v_isSharedCheck_4618_ = !lean_is_exclusive(v_r_4537_);
if (v_isSharedCheck_4618_ == 0)
{
lean_object* v_unused_4619_; lean_object* v_unused_4620_; lean_object* v_unused_4621_; lean_object* v_unused_4622_; lean_object* v_unused_4623_; 
v_unused_4619_ = lean_ctor_get(v_r_4537_, 4);
lean_dec(v_unused_4619_);
v_unused_4620_ = lean_ctor_get(v_r_4537_, 3);
lean_dec(v_unused_4620_);
v_unused_4621_ = lean_ctor_get(v_r_4537_, 2);
lean_dec(v_unused_4621_);
v_unused_4622_ = lean_ctor_get(v_r_4537_, 1);
lean_dec(v_unused_4622_);
v_unused_4623_ = lean_ctor_get(v_r_4537_, 0);
lean_dec(v_unused_4623_);
v___x_4613_ = v_r_4537_;
v_isShared_4614_ = v_isSharedCheck_4618_;
goto v_resetjp_4612_;
}
else
{
lean_dec(v_r_4537_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4618_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v___x_4616_; 
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 4, v___x_4611_);
lean_ctor_set(v___x_4613_, 3, v_l_4547_);
lean_ctor_set(v___x_4613_, 2, v_v_4546_);
lean_ctor_set(v___x_4613_, 1, v_k_4545_);
lean_ctor_set(v___x_4613_, 0, v___x_4607_);
v___x_4616_ = v___x_4613_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4617_; 
v_reuseFailAlloc_4617_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4617_, 0, v___x_4607_);
lean_ctor_set(v_reuseFailAlloc_4617_, 1, v_k_4545_);
lean_ctor_set(v_reuseFailAlloc_4617_, 2, v_v_4546_);
lean_ctor_set(v_reuseFailAlloc_4617_, 3, v_l_4547_);
lean_ctor_set(v_reuseFailAlloc_4617_, 4, v___x_4611_);
v___x_4616_ = v_reuseFailAlloc_4617_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
return v___x_4616_;
}
}
}
}
}
else
{
lean_object* v___x_4625_; lean_object* v___x_4626_; 
lean_dec_ref_known(v_l_4547_, 5);
lean_del_object(v___x_4559_);
lean_dec(v_v_4546_);
lean_dec(v_k_4545_);
lean_dec(v_size_4544_);
lean_dec_ref_known(v_r_4537_, 5);
lean_del_object(v___x_4539_);
lean_dec(v_v_4535_);
lean_dec(v_k_4534_);
v___x_4625_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3);
v___x_4626_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4625_);
return v___x_4626_;
}
}
else
{
lean_object* v___x_4627_; lean_object* v___x_4628_; 
lean_del_object(v___x_4559_);
lean_dec(v_r_4548_);
lean_dec(v_v_4546_);
lean_dec(v_k_4545_);
lean_dec(v_size_4544_);
lean_dec_ref_known(v_r_4537_, 5);
lean_del_object(v___x_4539_);
lean_dec(v_v_4535_);
lean_dec(v_k_4534_);
v___x_4627_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4);
v___x_4628_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4627_);
return v___x_4628_;
}
}
}
}
else
{
lean_object* v_size_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4639_; 
v_size_4635_ = lean_ctor_get(v_r_4537_, 0);
v___x_4636_ = lean_unsigned_to_nat(1u);
v___x_4637_ = lean_nat_add(v___x_4636_, v_size_4635_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 3, v___x_4542_);
lean_ctor_set(v___x_4539_, 0, v___x_4637_);
v___x_4639_ = v___x_4539_;
goto v_reusejp_4638_;
}
else
{
lean_object* v_reuseFailAlloc_4640_; 
v_reuseFailAlloc_4640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4640_, 0, v___x_4637_);
lean_ctor_set(v_reuseFailAlloc_4640_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4640_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4640_, 3, v___x_4542_);
lean_ctor_set(v_reuseFailAlloc_4640_, 4, v_r_4537_);
v___x_4639_ = v_reuseFailAlloc_4640_;
goto v_reusejp_4638_;
}
v_reusejp_4638_:
{
return v___x_4639_;
}
}
}
else
{
if (lean_obj_tag(v___x_4542_) == 0)
{
lean_object* v_l_4641_; 
v_l_4641_ = lean_ctor_get(v___x_4542_, 3);
if (lean_obj_tag(v_l_4641_) == 0)
{
lean_object* v_r_4642_; 
lean_inc_ref(v_l_4641_);
v_r_4642_ = lean_ctor_get(v___x_4542_, 4);
lean_inc(v_r_4642_);
if (lean_obj_tag(v_r_4642_) == 0)
{
lean_object* v_size_4643_; lean_object* v_k_4644_; lean_object* v_v_4645_; lean_object* v___x_4647_; uint8_t v_isShared_4648_; uint8_t v_isSharedCheck_4659_; 
v_size_4643_ = lean_ctor_get(v___x_4542_, 0);
v_k_4644_ = lean_ctor_get(v___x_4542_, 1);
v_v_4645_ = lean_ctor_get(v___x_4542_, 2);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4542_);
if (v_isSharedCheck_4659_ == 0)
{
lean_object* v_unused_4660_; lean_object* v_unused_4661_; 
v_unused_4660_ = lean_ctor_get(v___x_4542_, 4);
lean_dec(v_unused_4660_);
v_unused_4661_ = lean_ctor_get(v___x_4542_, 3);
lean_dec(v_unused_4661_);
v___x_4647_ = v___x_4542_;
v_isShared_4648_ = v_isSharedCheck_4659_;
goto v_resetjp_4646_;
}
else
{
lean_inc(v_v_4645_);
lean_inc(v_k_4644_);
lean_inc(v_size_4643_);
lean_dec(v___x_4542_);
v___x_4647_ = lean_box(0);
v_isShared_4648_ = v_isSharedCheck_4659_;
goto v_resetjp_4646_;
}
v_resetjp_4646_:
{
lean_object* v_size_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4654_; 
v_size_4649_ = lean_ctor_get(v_r_4642_, 0);
v___x_4650_ = lean_unsigned_to_nat(1u);
v___x_4651_ = lean_nat_add(v___x_4650_, v_size_4643_);
lean_dec(v_size_4643_);
v___x_4652_ = lean_nat_add(v___x_4650_, v_size_4649_);
if (v_isShared_4648_ == 0)
{
lean_ctor_set(v___x_4647_, 4, v_r_4537_);
lean_ctor_set(v___x_4647_, 3, v_r_4642_);
lean_ctor_set(v___x_4647_, 2, v_v_4535_);
lean_ctor_set(v___x_4647_, 1, v_k_4534_);
lean_ctor_set(v___x_4647_, 0, v___x_4652_);
v___x_4654_ = v___x_4647_;
goto v_reusejp_4653_;
}
else
{
lean_object* v_reuseFailAlloc_4658_; 
v_reuseFailAlloc_4658_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4658_, 0, v___x_4652_);
lean_ctor_set(v_reuseFailAlloc_4658_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4658_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4658_, 3, v_r_4642_);
lean_ctor_set(v_reuseFailAlloc_4658_, 4, v_r_4537_);
v___x_4654_ = v_reuseFailAlloc_4658_;
goto v_reusejp_4653_;
}
v_reusejp_4653_:
{
lean_object* v___x_4656_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4654_);
lean_ctor_set(v___x_4539_, 3, v_l_4641_);
lean_ctor_set(v___x_4539_, 2, v_v_4645_);
lean_ctor_set(v___x_4539_, 1, v_k_4644_);
lean_ctor_set(v___x_4539_, 0, v___x_4651_);
v___x_4656_ = v___x_4539_;
goto v_reusejp_4655_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v___x_4651_);
lean_ctor_set(v_reuseFailAlloc_4657_, 1, v_k_4644_);
lean_ctor_set(v_reuseFailAlloc_4657_, 2, v_v_4645_);
lean_ctor_set(v_reuseFailAlloc_4657_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4657_, 4, v___x_4654_);
v___x_4656_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4655_;
}
v_reusejp_4655_:
{
return v___x_4656_;
}
}
}
}
else
{
lean_object* v_k_4662_; lean_object* v_v_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4675_; 
v_k_4662_ = lean_ctor_get(v___x_4542_, 1);
v_v_4663_ = lean_ctor_get(v___x_4542_, 2);
v_isSharedCheck_4675_ = !lean_is_exclusive(v___x_4542_);
if (v_isSharedCheck_4675_ == 0)
{
lean_object* v_unused_4676_; lean_object* v_unused_4677_; lean_object* v_unused_4678_; 
v_unused_4676_ = lean_ctor_get(v___x_4542_, 4);
lean_dec(v_unused_4676_);
v_unused_4677_ = lean_ctor_get(v___x_4542_, 3);
lean_dec(v_unused_4677_);
v_unused_4678_ = lean_ctor_get(v___x_4542_, 0);
lean_dec(v_unused_4678_);
v___x_4665_ = v___x_4542_;
v_isShared_4666_ = v_isSharedCheck_4675_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_v_4663_);
lean_inc(v_k_4662_);
lean_dec(v___x_4542_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4675_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4667_; lean_object* v___x_4668_; lean_object* v___x_4670_; 
v___x_4667_ = lean_unsigned_to_nat(3u);
v___x_4668_ = lean_unsigned_to_nat(1u);
if (v_isShared_4666_ == 0)
{
lean_ctor_set(v___x_4665_, 3, v_r_4642_);
lean_ctor_set(v___x_4665_, 2, v_v_4535_);
lean_ctor_set(v___x_4665_, 1, v_k_4534_);
lean_ctor_set(v___x_4665_, 0, v___x_4668_);
v___x_4670_ = v___x_4665_;
goto v_reusejp_4669_;
}
else
{
lean_object* v_reuseFailAlloc_4674_; 
v_reuseFailAlloc_4674_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4674_, 0, v___x_4668_);
lean_ctor_set(v_reuseFailAlloc_4674_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4674_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4674_, 3, v_r_4642_);
lean_ctor_set(v_reuseFailAlloc_4674_, 4, v_r_4642_);
v___x_4670_ = v_reuseFailAlloc_4674_;
goto v_reusejp_4669_;
}
v_reusejp_4669_:
{
lean_object* v___x_4672_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4670_);
lean_ctor_set(v___x_4539_, 3, v_l_4641_);
lean_ctor_set(v___x_4539_, 2, v_v_4663_);
lean_ctor_set(v___x_4539_, 1, v_k_4662_);
lean_ctor_set(v___x_4539_, 0, v___x_4667_);
v___x_4672_ = v___x_4539_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4673_; 
v_reuseFailAlloc_4673_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4673_, 0, v___x_4667_);
lean_ctor_set(v_reuseFailAlloc_4673_, 1, v_k_4662_);
lean_ctor_set(v_reuseFailAlloc_4673_, 2, v_v_4663_);
lean_ctor_set(v_reuseFailAlloc_4673_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4673_, 4, v___x_4670_);
v___x_4672_ = v_reuseFailAlloc_4673_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
return v___x_4672_;
}
}
}
}
}
else
{
lean_object* v_r_4679_; 
v_r_4679_ = lean_ctor_get(v___x_4542_, 4);
lean_inc(v_r_4679_);
if (lean_obj_tag(v_r_4679_) == 0)
{
lean_object* v_k_4680_; lean_object* v_v_4681_; lean_object* v___x_4683_; uint8_t v_isShared_4684_; uint8_t v_isSharedCheck_4705_; 
lean_inc(v_l_4641_);
v_k_4680_ = lean_ctor_get(v___x_4542_, 1);
v_v_4681_ = lean_ctor_get(v___x_4542_, 2);
v_isSharedCheck_4705_ = !lean_is_exclusive(v___x_4542_);
if (v_isSharedCheck_4705_ == 0)
{
lean_object* v_unused_4706_; lean_object* v_unused_4707_; lean_object* v_unused_4708_; 
v_unused_4706_ = lean_ctor_get(v___x_4542_, 4);
lean_dec(v_unused_4706_);
v_unused_4707_ = lean_ctor_get(v___x_4542_, 3);
lean_dec(v_unused_4707_);
v_unused_4708_ = lean_ctor_get(v___x_4542_, 0);
lean_dec(v_unused_4708_);
v___x_4683_ = v___x_4542_;
v_isShared_4684_ = v_isSharedCheck_4705_;
goto v_resetjp_4682_;
}
else
{
lean_inc(v_v_4681_);
lean_inc(v_k_4680_);
lean_dec(v___x_4542_);
v___x_4683_ = lean_box(0);
v_isShared_4684_ = v_isSharedCheck_4705_;
goto v_resetjp_4682_;
}
v_resetjp_4682_:
{
lean_object* v_k_4685_; lean_object* v_v_4686_; lean_object* v___x_4688_; uint8_t v_isShared_4689_; uint8_t v_isSharedCheck_4701_; 
v_k_4685_ = lean_ctor_get(v_r_4679_, 1);
v_v_4686_ = lean_ctor_get(v_r_4679_, 2);
v_isSharedCheck_4701_ = !lean_is_exclusive(v_r_4679_);
if (v_isSharedCheck_4701_ == 0)
{
lean_object* v_unused_4702_; lean_object* v_unused_4703_; lean_object* v_unused_4704_; 
v_unused_4702_ = lean_ctor_get(v_r_4679_, 4);
lean_dec(v_unused_4702_);
v_unused_4703_ = lean_ctor_get(v_r_4679_, 3);
lean_dec(v_unused_4703_);
v_unused_4704_ = lean_ctor_get(v_r_4679_, 0);
lean_dec(v_unused_4704_);
v___x_4688_ = v_r_4679_;
v_isShared_4689_ = v_isSharedCheck_4701_;
goto v_resetjp_4687_;
}
else
{
lean_inc(v_v_4686_);
lean_inc(v_k_4685_);
lean_dec(v_r_4679_);
v___x_4688_ = lean_box(0);
v_isShared_4689_ = v_isSharedCheck_4701_;
goto v_resetjp_4687_;
}
v_resetjp_4687_:
{
lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v___x_4693_; 
v___x_4690_ = lean_unsigned_to_nat(3u);
v___x_4691_ = lean_unsigned_to_nat(1u);
if (v_isShared_4689_ == 0)
{
lean_ctor_set(v___x_4688_, 4, v_l_4641_);
lean_ctor_set(v___x_4688_, 3, v_l_4641_);
lean_ctor_set(v___x_4688_, 2, v_v_4681_);
lean_ctor_set(v___x_4688_, 1, v_k_4680_);
lean_ctor_set(v___x_4688_, 0, v___x_4691_);
v___x_4693_ = v___x_4688_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4700_, 1, v_k_4680_);
lean_ctor_set(v_reuseFailAlloc_4700_, 2, v_v_4681_);
lean_ctor_set(v_reuseFailAlloc_4700_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4700_, 4, v_l_4641_);
v___x_4693_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
lean_object* v___x_4695_; 
if (v_isShared_4684_ == 0)
{
lean_ctor_set(v___x_4683_, 4, v_l_4641_);
lean_ctor_set(v___x_4683_, 2, v_v_4535_);
lean_ctor_set(v___x_4683_, 1, v_k_4534_);
lean_ctor_set(v___x_4683_, 0, v___x_4691_);
v___x_4695_ = v___x_4683_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4699_; 
v_reuseFailAlloc_4699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4699_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4699_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4699_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4699_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4699_, 4, v_l_4641_);
v___x_4695_ = v_reuseFailAlloc_4699_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
lean_object* v___x_4697_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4695_);
lean_ctor_set(v___x_4539_, 3, v___x_4693_);
lean_ctor_set(v___x_4539_, 2, v_v_4686_);
lean_ctor_set(v___x_4539_, 1, v_k_4685_);
lean_ctor_set(v___x_4539_, 0, v___x_4690_);
v___x_4697_ = v___x_4539_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v___x_4690_);
lean_ctor_set(v_reuseFailAlloc_4698_, 1, v_k_4685_);
lean_ctor_set(v_reuseFailAlloc_4698_, 2, v_v_4686_);
lean_ctor_set(v_reuseFailAlloc_4698_, 3, v___x_4693_);
lean_ctor_set(v_reuseFailAlloc_4698_, 4, v___x_4695_);
v___x_4697_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
return v___x_4697_;
}
}
}
}
}
}
else
{
lean_object* v___x_4709_; lean_object* v___x_4711_; 
v___x_4709_ = lean_unsigned_to_nat(2u);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v_r_4679_);
lean_ctor_set(v___x_4539_, 3, v___x_4542_);
lean_ctor_set(v___x_4539_, 0, v___x_4709_);
v___x_4711_ = v___x_4539_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v___x_4709_);
lean_ctor_set(v_reuseFailAlloc_4712_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4712_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4712_, 3, v___x_4542_);
lean_ctor_set(v_reuseFailAlloc_4712_, 4, v_r_4679_);
v___x_4711_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
return v___x_4711_;
}
}
}
}
else
{
lean_object* v___x_4713_; lean_object* v___x_4715_; 
v___x_4713_ = lean_unsigned_to_nat(1u);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4542_);
lean_ctor_set(v___x_4539_, 3, v___x_4542_);
lean_ctor_set(v___x_4539_, 0, v___x_4713_);
v___x_4715_ = v___x_4539_;
goto v_reusejp_4714_;
}
else
{
lean_object* v_reuseFailAlloc_4716_; 
v_reuseFailAlloc_4716_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4716_, 0, v___x_4713_);
lean_ctor_set(v_reuseFailAlloc_4716_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4716_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4716_, 3, v___x_4542_);
lean_ctor_set(v_reuseFailAlloc_4716_, 4, v___x_4542_);
v___x_4715_ = v_reuseFailAlloc_4716_;
goto v_reusejp_4714_;
}
v_reusejp_4714_:
{
return v___x_4715_;
}
}
}
}
case 1:
{
lean_object* v___x_4718_; 
lean_dec(v_v_4535_);
lean_dec(v_k_4534_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 2, v_v_4531_);
lean_ctor_set(v___x_4539_, 1, v_k_4530_);
v___x_4718_ = v___x_4539_;
goto v_reusejp_4717_;
}
else
{
lean_object* v_reuseFailAlloc_4719_; 
v_reuseFailAlloc_4719_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4719_, 0, v_size_4533_);
lean_ctor_set(v_reuseFailAlloc_4719_, 1, v_k_4530_);
lean_ctor_set(v_reuseFailAlloc_4719_, 2, v_v_4531_);
lean_ctor_set(v_reuseFailAlloc_4719_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4719_, 4, v_r_4537_);
v___x_4718_ = v_reuseFailAlloc_4719_;
goto v_reusejp_4717_;
}
v_reusejp_4717_:
{
return v___x_4718_;
}
}
default: 
{
lean_object* v___x_4720_; 
lean_dec(v_size_4533_);
v___x_4720_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_4530_, v_v_4531_, v_r_4537_);
if (lean_obj_tag(v_l_4536_) == 0)
{
if (lean_obj_tag(v___x_4720_) == 0)
{
lean_object* v_size_4721_; lean_object* v_size_4722_; lean_object* v_k_4723_; lean_object* v_v_4724_; lean_object* v_l_4725_; lean_object* v_r_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; uint8_t v___x_4729_; 
v_size_4721_ = lean_ctor_get(v_l_4536_, 0);
v_size_4722_ = lean_ctor_get(v___x_4720_, 0);
v_k_4723_ = lean_ctor_get(v___x_4720_, 1);
v_v_4724_ = lean_ctor_get(v___x_4720_, 2);
v_l_4725_ = lean_ctor_get(v___x_4720_, 3);
lean_inc(v_l_4725_);
v_r_4726_ = lean_ctor_get(v___x_4720_, 4);
v___x_4727_ = lean_unsigned_to_nat(3u);
v___x_4728_ = lean_nat_mul(v___x_4727_, v_size_4721_);
v___x_4729_ = lean_nat_dec_lt(v___x_4728_, v_size_4722_);
lean_dec(v___x_4728_);
if (v___x_4729_ == 0)
{
lean_object* v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4732_; lean_object* v___x_4734_; 
lean_dec(v_l_4725_);
v___x_4730_ = lean_unsigned_to_nat(1u);
v___x_4731_ = lean_nat_add(v___x_4730_, v_size_4721_);
v___x_4732_ = lean_nat_add(v___x_4731_, v_size_4722_);
lean_dec(v___x_4731_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4720_);
lean_ctor_set(v___x_4539_, 0, v___x_4732_);
v___x_4734_ = v___x_4539_;
goto v_reusejp_4733_;
}
else
{
lean_object* v_reuseFailAlloc_4735_; 
v_reuseFailAlloc_4735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4735_, 0, v___x_4732_);
lean_ctor_set(v_reuseFailAlloc_4735_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4735_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4735_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4735_, 4, v___x_4720_);
v___x_4734_ = v_reuseFailAlloc_4735_;
goto v_reusejp_4733_;
}
v_reusejp_4733_:
{
return v___x_4734_;
}
}
else
{
lean_object* v___x_4737_; uint8_t v_isShared_4738_; uint8_t v_isSharedCheck_4805_; 
lean_inc(v_r_4726_);
lean_inc(v_v_4724_);
lean_inc(v_k_4723_);
lean_inc(v_size_4722_);
v_isSharedCheck_4805_ = !lean_is_exclusive(v___x_4720_);
if (v_isSharedCheck_4805_ == 0)
{
lean_object* v_unused_4806_; lean_object* v_unused_4807_; lean_object* v_unused_4808_; lean_object* v_unused_4809_; lean_object* v_unused_4810_; 
v_unused_4806_ = lean_ctor_get(v___x_4720_, 4);
lean_dec(v_unused_4806_);
v_unused_4807_ = lean_ctor_get(v___x_4720_, 3);
lean_dec(v_unused_4807_);
v_unused_4808_ = lean_ctor_get(v___x_4720_, 2);
lean_dec(v_unused_4808_);
v_unused_4809_ = lean_ctor_get(v___x_4720_, 1);
lean_dec(v_unused_4809_);
v_unused_4810_ = lean_ctor_get(v___x_4720_, 0);
lean_dec(v_unused_4810_);
v___x_4737_ = v___x_4720_;
v_isShared_4738_ = v_isSharedCheck_4805_;
goto v_resetjp_4736_;
}
else
{
lean_dec(v___x_4720_);
v___x_4737_ = lean_box(0);
v_isShared_4738_ = v_isSharedCheck_4805_;
goto v_resetjp_4736_;
}
v_resetjp_4736_:
{
if (lean_obj_tag(v_l_4725_) == 0)
{
if (lean_obj_tag(v_r_4726_) == 0)
{
lean_object* v_size_4739_; lean_object* v_k_4740_; lean_object* v_v_4741_; lean_object* v_l_4742_; lean_object* v_r_4743_; lean_object* v_size_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; uint8_t v___x_4747_; 
v_size_4739_ = lean_ctor_get(v_l_4725_, 0);
v_k_4740_ = lean_ctor_get(v_l_4725_, 1);
v_v_4741_ = lean_ctor_get(v_l_4725_, 2);
v_l_4742_ = lean_ctor_get(v_l_4725_, 3);
v_r_4743_ = lean_ctor_get(v_l_4725_, 4);
v_size_4744_ = lean_ctor_get(v_r_4726_, 0);
v___x_4745_ = lean_unsigned_to_nat(2u);
v___x_4746_ = lean_nat_mul(v___x_4745_, v_size_4744_);
v___x_4747_ = lean_nat_dec_lt(v_size_4739_, v___x_4746_);
lean_dec(v___x_4746_);
if (v___x_4747_ == 0)
{
lean_object* v___x_4749_; uint8_t v_isShared_4750_; uint8_t v_isSharedCheck_4776_; 
lean_inc(v_r_4743_);
lean_inc(v_l_4742_);
lean_inc(v_v_4741_);
lean_inc(v_k_4740_);
v_isSharedCheck_4776_ = !lean_is_exclusive(v_l_4725_);
if (v_isSharedCheck_4776_ == 0)
{
lean_object* v_unused_4777_; lean_object* v_unused_4778_; lean_object* v_unused_4779_; lean_object* v_unused_4780_; lean_object* v_unused_4781_; 
v_unused_4777_ = lean_ctor_get(v_l_4725_, 4);
lean_dec(v_unused_4777_);
v_unused_4778_ = lean_ctor_get(v_l_4725_, 3);
lean_dec(v_unused_4778_);
v_unused_4779_ = lean_ctor_get(v_l_4725_, 2);
lean_dec(v_unused_4779_);
v_unused_4780_ = lean_ctor_get(v_l_4725_, 1);
lean_dec(v_unused_4780_);
v_unused_4781_ = lean_ctor_get(v_l_4725_, 0);
lean_dec(v_unused_4781_);
v___x_4749_ = v_l_4725_;
v_isShared_4750_ = v_isSharedCheck_4776_;
goto v_resetjp_4748_;
}
else
{
lean_dec(v_l_4725_);
v___x_4749_ = lean_box(0);
v_isShared_4750_ = v_isSharedCheck_4776_;
goto v_resetjp_4748_;
}
v_resetjp_4748_:
{
lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___y_4755_; lean_object* v___y_4756_; lean_object* v___y_4757_; lean_object* v___y_4766_; 
v___x_4751_ = lean_unsigned_to_nat(1u);
v___x_4752_ = lean_nat_add(v___x_4751_, v_size_4721_);
v___x_4753_ = lean_nat_add(v___x_4752_, v_size_4722_);
lean_dec(v_size_4722_);
if (lean_obj_tag(v_l_4742_) == 0)
{
lean_object* v_size_4774_; 
v_size_4774_ = lean_ctor_get(v_l_4742_, 0);
lean_inc(v_size_4774_);
v___y_4766_ = v_size_4774_;
goto v___jp_4765_;
}
else
{
lean_object* v___x_4775_; 
v___x_4775_ = lean_unsigned_to_nat(0u);
v___y_4766_ = v___x_4775_;
goto v___jp_4765_;
}
v___jp_4754_:
{
lean_object* v___x_4758_; lean_object* v___x_4760_; 
v___x_4758_ = lean_nat_add(v___y_4756_, v___y_4757_);
lean_dec(v___y_4757_);
lean_dec(v___y_4756_);
if (v_isShared_4750_ == 0)
{
lean_ctor_set(v___x_4749_, 4, v_r_4726_);
lean_ctor_set(v___x_4749_, 3, v_r_4743_);
lean_ctor_set(v___x_4749_, 2, v_v_4724_);
lean_ctor_set(v___x_4749_, 1, v_k_4723_);
lean_ctor_set(v___x_4749_, 0, v___x_4758_);
v___x_4760_ = v___x_4749_;
goto v_reusejp_4759_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v___x_4758_);
lean_ctor_set(v_reuseFailAlloc_4764_, 1, v_k_4723_);
lean_ctor_set(v_reuseFailAlloc_4764_, 2, v_v_4724_);
lean_ctor_set(v_reuseFailAlloc_4764_, 3, v_r_4743_);
lean_ctor_set(v_reuseFailAlloc_4764_, 4, v_r_4726_);
v___x_4760_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4759_;
}
v_reusejp_4759_:
{
lean_object* v___x_4762_; 
if (v_isShared_4738_ == 0)
{
lean_ctor_set(v___x_4737_, 4, v___x_4760_);
lean_ctor_set(v___x_4737_, 3, v___y_4755_);
lean_ctor_set(v___x_4737_, 2, v_v_4741_);
lean_ctor_set(v___x_4737_, 1, v_k_4740_);
lean_ctor_set(v___x_4737_, 0, v___x_4753_);
v___x_4762_ = v___x_4737_;
goto v_reusejp_4761_;
}
else
{
lean_object* v_reuseFailAlloc_4763_; 
v_reuseFailAlloc_4763_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4763_, 0, v___x_4753_);
lean_ctor_set(v_reuseFailAlloc_4763_, 1, v_k_4740_);
lean_ctor_set(v_reuseFailAlloc_4763_, 2, v_v_4741_);
lean_ctor_set(v_reuseFailAlloc_4763_, 3, v___y_4755_);
lean_ctor_set(v_reuseFailAlloc_4763_, 4, v___x_4760_);
v___x_4762_ = v_reuseFailAlloc_4763_;
goto v_reusejp_4761_;
}
v_reusejp_4761_:
{
return v___x_4762_;
}
}
}
v___jp_4765_:
{
lean_object* v___x_4767_; lean_object* v___x_4769_; 
v___x_4767_ = lean_nat_add(v___x_4752_, v___y_4766_);
lean_dec(v___y_4766_);
lean_dec(v___x_4752_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v_l_4742_);
lean_ctor_set(v___x_4539_, 0, v___x_4767_);
v___x_4769_ = v___x_4539_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4773_; 
v_reuseFailAlloc_4773_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4773_, 0, v___x_4767_);
lean_ctor_set(v_reuseFailAlloc_4773_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4773_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4773_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4773_, 4, v_l_4742_);
v___x_4769_ = v_reuseFailAlloc_4773_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
lean_object* v___x_4770_; 
v___x_4770_ = lean_nat_add(v___x_4751_, v_size_4744_);
if (lean_obj_tag(v_r_4743_) == 0)
{
lean_object* v_size_4771_; 
v_size_4771_ = lean_ctor_get(v_r_4743_, 0);
lean_inc(v_size_4771_);
v___y_4755_ = v___x_4769_;
v___y_4756_ = v___x_4770_;
v___y_4757_ = v_size_4771_;
goto v___jp_4754_;
}
else
{
lean_object* v___x_4772_; 
v___x_4772_ = lean_unsigned_to_nat(0u);
v___y_4755_ = v___x_4769_;
v___y_4756_ = v___x_4770_;
v___y_4757_ = v___x_4772_;
goto v___jp_4754_;
}
}
}
}
}
else
{
lean_object* v___x_4782_; lean_object* v___x_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; lean_object* v___x_4787_; 
lean_del_object(v___x_4539_);
v___x_4782_ = lean_unsigned_to_nat(1u);
v___x_4783_ = lean_nat_add(v___x_4782_, v_size_4721_);
v___x_4784_ = lean_nat_add(v___x_4783_, v_size_4722_);
lean_dec(v_size_4722_);
v___x_4785_ = lean_nat_add(v___x_4783_, v_size_4739_);
lean_dec(v___x_4783_);
lean_inc_ref(v_l_4536_);
if (v_isShared_4738_ == 0)
{
lean_ctor_set(v___x_4737_, 4, v_l_4725_);
lean_ctor_set(v___x_4737_, 3, v_l_4536_);
lean_ctor_set(v___x_4737_, 2, v_v_4535_);
lean_ctor_set(v___x_4737_, 1, v_k_4534_);
lean_ctor_set(v___x_4737_, 0, v___x_4785_);
v___x_4787_ = v___x_4737_;
goto v_reusejp_4786_;
}
else
{
lean_object* v_reuseFailAlloc_4800_; 
v_reuseFailAlloc_4800_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4800_, 0, v___x_4785_);
lean_ctor_set(v_reuseFailAlloc_4800_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4800_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4800_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4800_, 4, v_l_4725_);
v___x_4787_ = v_reuseFailAlloc_4800_;
goto v_reusejp_4786_;
}
v_reusejp_4786_:
{
lean_object* v___x_4789_; uint8_t v_isShared_4790_; uint8_t v_isSharedCheck_4794_; 
v_isSharedCheck_4794_ = !lean_is_exclusive(v_l_4536_);
if (v_isSharedCheck_4794_ == 0)
{
lean_object* v_unused_4795_; lean_object* v_unused_4796_; lean_object* v_unused_4797_; lean_object* v_unused_4798_; lean_object* v_unused_4799_; 
v_unused_4795_ = lean_ctor_get(v_l_4536_, 4);
lean_dec(v_unused_4795_);
v_unused_4796_ = lean_ctor_get(v_l_4536_, 3);
lean_dec(v_unused_4796_);
v_unused_4797_ = lean_ctor_get(v_l_4536_, 2);
lean_dec(v_unused_4797_);
v_unused_4798_ = lean_ctor_get(v_l_4536_, 1);
lean_dec(v_unused_4798_);
v_unused_4799_ = lean_ctor_get(v_l_4536_, 0);
lean_dec(v_unused_4799_);
v___x_4789_ = v_l_4536_;
v_isShared_4790_ = v_isSharedCheck_4794_;
goto v_resetjp_4788_;
}
else
{
lean_dec(v_l_4536_);
v___x_4789_ = lean_box(0);
v_isShared_4790_ = v_isSharedCheck_4794_;
goto v_resetjp_4788_;
}
v_resetjp_4788_:
{
lean_object* v___x_4792_; 
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_r_4726_);
lean_ctor_set(v___x_4789_, 3, v___x_4787_);
lean_ctor_set(v___x_4789_, 2, v_v_4724_);
lean_ctor_set(v___x_4789_, 1, v_k_4723_);
lean_ctor_set(v___x_4789_, 0, v___x_4784_);
v___x_4792_ = v___x_4789_;
goto v_reusejp_4791_;
}
else
{
lean_object* v_reuseFailAlloc_4793_; 
v_reuseFailAlloc_4793_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4793_, 0, v___x_4784_);
lean_ctor_set(v_reuseFailAlloc_4793_, 1, v_k_4723_);
lean_ctor_set(v_reuseFailAlloc_4793_, 2, v_v_4724_);
lean_ctor_set(v_reuseFailAlloc_4793_, 3, v___x_4787_);
lean_ctor_set(v_reuseFailAlloc_4793_, 4, v_r_4726_);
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
}
else
{
lean_object* v___x_4801_; lean_object* v___x_4802_; 
lean_dec_ref_known(v_l_4725_, 5);
lean_del_object(v___x_4737_);
lean_dec(v_v_4724_);
lean_dec(v_k_4723_);
lean_dec(v_size_4722_);
lean_dec_ref_known(v_l_4536_, 5);
lean_del_object(v___x_4539_);
lean_dec(v_v_4535_);
lean_dec(v_k_4534_);
v___x_4801_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7);
v___x_4802_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4801_);
return v___x_4802_;
}
}
else
{
lean_object* v___x_4803_; lean_object* v___x_4804_; 
lean_del_object(v___x_4737_);
lean_dec(v_r_4726_);
lean_dec(v_v_4724_);
lean_dec(v_k_4723_);
lean_dec(v_size_4722_);
lean_dec_ref_known(v_l_4536_, 5);
lean_del_object(v___x_4539_);
lean_dec(v_v_4535_);
lean_dec(v_k_4534_);
v___x_4803_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8);
v___x_4804_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_4803_);
return v___x_4804_;
}
}
}
}
else
{
lean_object* v_size_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4815_; 
v_size_4811_ = lean_ctor_get(v_l_4536_, 0);
v___x_4812_ = lean_unsigned_to_nat(1u);
v___x_4813_ = lean_nat_add(v___x_4812_, v_size_4811_);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4720_);
lean_ctor_set(v___x_4539_, 0, v___x_4813_);
v___x_4815_ = v___x_4539_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4816_; 
v_reuseFailAlloc_4816_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4816_, 0, v___x_4813_);
lean_ctor_set(v_reuseFailAlloc_4816_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4816_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4816_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4816_, 4, v___x_4720_);
v___x_4815_ = v_reuseFailAlloc_4816_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
return v___x_4815_;
}
}
}
else
{
if (lean_obj_tag(v___x_4720_) == 0)
{
lean_object* v_l_4817_; 
v_l_4817_ = lean_ctor_get(v___x_4720_, 3);
lean_inc(v_l_4817_);
if (lean_obj_tag(v_l_4817_) == 0)
{
lean_object* v_r_4818_; 
v_r_4818_ = lean_ctor_get(v___x_4720_, 4);
lean_inc(v_r_4818_);
if (lean_obj_tag(v_r_4818_) == 0)
{
lean_object* v_size_4819_; lean_object* v_k_4820_; lean_object* v_v_4821_; lean_object* v___x_4823_; uint8_t v_isShared_4824_; uint8_t v_isSharedCheck_4835_; 
v_size_4819_ = lean_ctor_get(v___x_4720_, 0);
v_k_4820_ = lean_ctor_get(v___x_4720_, 1);
v_v_4821_ = lean_ctor_get(v___x_4720_, 2);
v_isSharedCheck_4835_ = !lean_is_exclusive(v___x_4720_);
if (v_isSharedCheck_4835_ == 0)
{
lean_object* v_unused_4836_; lean_object* v_unused_4837_; 
v_unused_4836_ = lean_ctor_get(v___x_4720_, 4);
lean_dec(v_unused_4836_);
v_unused_4837_ = lean_ctor_get(v___x_4720_, 3);
lean_dec(v_unused_4837_);
v___x_4823_ = v___x_4720_;
v_isShared_4824_ = v_isSharedCheck_4835_;
goto v_resetjp_4822_;
}
else
{
lean_inc(v_v_4821_);
lean_inc(v_k_4820_);
lean_inc(v_size_4819_);
lean_dec(v___x_4720_);
v___x_4823_ = lean_box(0);
v_isShared_4824_ = v_isSharedCheck_4835_;
goto v_resetjp_4822_;
}
v_resetjp_4822_:
{
lean_object* v_size_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4830_; 
v_size_4825_ = lean_ctor_get(v_l_4817_, 0);
v___x_4826_ = lean_unsigned_to_nat(1u);
v___x_4827_ = lean_nat_add(v___x_4826_, v_size_4819_);
lean_dec(v_size_4819_);
v___x_4828_ = lean_nat_add(v___x_4826_, v_size_4825_);
if (v_isShared_4824_ == 0)
{
lean_ctor_set(v___x_4823_, 4, v_l_4817_);
lean_ctor_set(v___x_4823_, 3, v_l_4536_);
lean_ctor_set(v___x_4823_, 2, v_v_4535_);
lean_ctor_set(v___x_4823_, 1, v_k_4534_);
lean_ctor_set(v___x_4823_, 0, v___x_4828_);
v___x_4830_ = v___x_4823_;
goto v_reusejp_4829_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4828_);
lean_ctor_set(v_reuseFailAlloc_4834_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4834_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4834_, 3, v_l_4536_);
lean_ctor_set(v_reuseFailAlloc_4834_, 4, v_l_4817_);
v___x_4830_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4829_;
}
v_reusejp_4829_:
{
lean_object* v___x_4832_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v_r_4818_);
lean_ctor_set(v___x_4539_, 3, v___x_4830_);
lean_ctor_set(v___x_4539_, 2, v_v_4821_);
lean_ctor_set(v___x_4539_, 1, v_k_4820_);
lean_ctor_set(v___x_4539_, 0, v___x_4827_);
v___x_4832_ = v___x_4539_;
goto v_reusejp_4831_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v___x_4827_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v_k_4820_);
lean_ctor_set(v_reuseFailAlloc_4833_, 2, v_v_4821_);
lean_ctor_set(v_reuseFailAlloc_4833_, 3, v___x_4830_);
lean_ctor_set(v_reuseFailAlloc_4833_, 4, v_r_4818_);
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
lean_object* v_k_4838_; lean_object* v_v_4839_; lean_object* v___x_4841_; uint8_t v_isShared_4842_; uint8_t v_isSharedCheck_4863_; 
v_k_4838_ = lean_ctor_get(v___x_4720_, 1);
v_v_4839_ = lean_ctor_get(v___x_4720_, 2);
v_isSharedCheck_4863_ = !lean_is_exclusive(v___x_4720_);
if (v_isSharedCheck_4863_ == 0)
{
lean_object* v_unused_4864_; lean_object* v_unused_4865_; lean_object* v_unused_4866_; 
v_unused_4864_ = lean_ctor_get(v___x_4720_, 4);
lean_dec(v_unused_4864_);
v_unused_4865_ = lean_ctor_get(v___x_4720_, 3);
lean_dec(v_unused_4865_);
v_unused_4866_ = lean_ctor_get(v___x_4720_, 0);
lean_dec(v_unused_4866_);
v___x_4841_ = v___x_4720_;
v_isShared_4842_ = v_isSharedCheck_4863_;
goto v_resetjp_4840_;
}
else
{
lean_inc(v_v_4839_);
lean_inc(v_k_4838_);
lean_dec(v___x_4720_);
v___x_4841_ = lean_box(0);
v_isShared_4842_ = v_isSharedCheck_4863_;
goto v_resetjp_4840_;
}
v_resetjp_4840_:
{
lean_object* v_k_4843_; lean_object* v_v_4844_; lean_object* v___x_4846_; uint8_t v_isShared_4847_; uint8_t v_isSharedCheck_4859_; 
v_k_4843_ = lean_ctor_get(v_l_4817_, 1);
v_v_4844_ = lean_ctor_get(v_l_4817_, 2);
v_isSharedCheck_4859_ = !lean_is_exclusive(v_l_4817_);
if (v_isSharedCheck_4859_ == 0)
{
lean_object* v_unused_4860_; lean_object* v_unused_4861_; lean_object* v_unused_4862_; 
v_unused_4860_ = lean_ctor_get(v_l_4817_, 4);
lean_dec(v_unused_4860_);
v_unused_4861_ = lean_ctor_get(v_l_4817_, 3);
lean_dec(v_unused_4861_);
v_unused_4862_ = lean_ctor_get(v_l_4817_, 0);
lean_dec(v_unused_4862_);
v___x_4846_ = v_l_4817_;
v_isShared_4847_ = v_isSharedCheck_4859_;
goto v_resetjp_4845_;
}
else
{
lean_inc(v_v_4844_);
lean_inc(v_k_4843_);
lean_dec(v_l_4817_);
v___x_4846_ = lean_box(0);
v_isShared_4847_ = v_isSharedCheck_4859_;
goto v_resetjp_4845_;
}
v_resetjp_4845_:
{
lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4851_; 
v___x_4848_ = lean_unsigned_to_nat(3u);
v___x_4849_ = lean_unsigned_to_nat(1u);
if (v_isShared_4847_ == 0)
{
lean_ctor_set(v___x_4846_, 4, v_r_4818_);
lean_ctor_set(v___x_4846_, 3, v_r_4818_);
lean_ctor_set(v___x_4846_, 2, v_v_4535_);
lean_ctor_set(v___x_4846_, 1, v_k_4534_);
lean_ctor_set(v___x_4846_, 0, v___x_4849_);
v___x_4851_ = v___x_4846_;
goto v_reusejp_4850_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v___x_4849_);
lean_ctor_set(v_reuseFailAlloc_4858_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4858_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4858_, 3, v_r_4818_);
lean_ctor_set(v_reuseFailAlloc_4858_, 4, v_r_4818_);
v___x_4851_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4850_;
}
v_reusejp_4850_:
{
lean_object* v___x_4853_; 
if (v_isShared_4842_ == 0)
{
lean_ctor_set(v___x_4841_, 3, v_r_4818_);
lean_ctor_set(v___x_4841_, 0, v___x_4849_);
v___x_4853_ = v___x_4841_;
goto v_reusejp_4852_;
}
else
{
lean_object* v_reuseFailAlloc_4857_; 
v_reuseFailAlloc_4857_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4857_, 0, v___x_4849_);
lean_ctor_set(v_reuseFailAlloc_4857_, 1, v_k_4838_);
lean_ctor_set(v_reuseFailAlloc_4857_, 2, v_v_4839_);
lean_ctor_set(v_reuseFailAlloc_4857_, 3, v_r_4818_);
lean_ctor_set(v_reuseFailAlloc_4857_, 4, v_r_4818_);
v___x_4853_ = v_reuseFailAlloc_4857_;
goto v_reusejp_4852_;
}
v_reusejp_4852_:
{
lean_object* v___x_4855_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4853_);
lean_ctor_set(v___x_4539_, 3, v___x_4851_);
lean_ctor_set(v___x_4539_, 2, v_v_4844_);
lean_ctor_set(v___x_4539_, 1, v_k_4843_);
lean_ctor_set(v___x_4539_, 0, v___x_4848_);
v___x_4855_ = v___x_4539_;
goto v_reusejp_4854_;
}
else
{
lean_object* v_reuseFailAlloc_4856_; 
v_reuseFailAlloc_4856_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4856_, 0, v___x_4848_);
lean_ctor_set(v_reuseFailAlloc_4856_, 1, v_k_4843_);
lean_ctor_set(v_reuseFailAlloc_4856_, 2, v_v_4844_);
lean_ctor_set(v_reuseFailAlloc_4856_, 3, v___x_4851_);
lean_ctor_set(v_reuseFailAlloc_4856_, 4, v___x_4853_);
v___x_4855_ = v_reuseFailAlloc_4856_;
goto v_reusejp_4854_;
}
v_reusejp_4854_:
{
return v___x_4855_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_4867_; 
v_r_4867_ = lean_ctor_get(v___x_4720_, 4);
lean_inc(v_r_4867_);
if (lean_obj_tag(v_r_4867_) == 0)
{
lean_object* v_k_4868_; lean_object* v_v_4869_; lean_object* v___x_4871_; uint8_t v_isShared_4872_; uint8_t v_isSharedCheck_4881_; 
v_k_4868_ = lean_ctor_get(v___x_4720_, 1);
v_v_4869_ = lean_ctor_get(v___x_4720_, 2);
v_isSharedCheck_4881_ = !lean_is_exclusive(v___x_4720_);
if (v_isSharedCheck_4881_ == 0)
{
lean_object* v_unused_4882_; lean_object* v_unused_4883_; lean_object* v_unused_4884_; 
v_unused_4882_ = lean_ctor_get(v___x_4720_, 4);
lean_dec(v_unused_4882_);
v_unused_4883_ = lean_ctor_get(v___x_4720_, 3);
lean_dec(v_unused_4883_);
v_unused_4884_ = lean_ctor_get(v___x_4720_, 0);
lean_dec(v_unused_4884_);
v___x_4871_ = v___x_4720_;
v_isShared_4872_ = v_isSharedCheck_4881_;
goto v_resetjp_4870_;
}
else
{
lean_inc(v_v_4869_);
lean_inc(v_k_4868_);
lean_dec(v___x_4720_);
v___x_4871_ = lean_box(0);
v_isShared_4872_ = v_isSharedCheck_4881_;
goto v_resetjp_4870_;
}
v_resetjp_4870_:
{
lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4876_; 
v___x_4873_ = lean_unsigned_to_nat(3u);
v___x_4874_ = lean_unsigned_to_nat(1u);
if (v_isShared_4872_ == 0)
{
lean_ctor_set(v___x_4871_, 4, v_l_4817_);
lean_ctor_set(v___x_4871_, 2, v_v_4535_);
lean_ctor_set(v___x_4871_, 1, v_k_4534_);
lean_ctor_set(v___x_4871_, 0, v___x_4874_);
v___x_4876_ = v___x_4871_;
goto v_reusejp_4875_;
}
else
{
lean_object* v_reuseFailAlloc_4880_; 
v_reuseFailAlloc_4880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4880_, 0, v___x_4874_);
lean_ctor_set(v_reuseFailAlloc_4880_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4880_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4880_, 3, v_l_4817_);
lean_ctor_set(v_reuseFailAlloc_4880_, 4, v_l_4817_);
v___x_4876_ = v_reuseFailAlloc_4880_;
goto v_reusejp_4875_;
}
v_reusejp_4875_:
{
lean_object* v___x_4878_; 
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v_r_4867_);
lean_ctor_set(v___x_4539_, 3, v___x_4876_);
lean_ctor_set(v___x_4539_, 2, v_v_4869_);
lean_ctor_set(v___x_4539_, 1, v_k_4868_);
lean_ctor_set(v___x_4539_, 0, v___x_4873_);
v___x_4878_ = v___x_4539_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v___x_4873_);
lean_ctor_set(v_reuseFailAlloc_4879_, 1, v_k_4868_);
lean_ctor_set(v_reuseFailAlloc_4879_, 2, v_v_4869_);
lean_ctor_set(v_reuseFailAlloc_4879_, 3, v___x_4876_);
lean_ctor_set(v_reuseFailAlloc_4879_, 4, v_r_4867_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
return v___x_4878_;
}
}
}
}
else
{
lean_object* v___x_4885_; lean_object* v___x_4887_; 
v___x_4885_ = lean_unsigned_to_nat(2u);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4720_);
lean_ctor_set(v___x_4539_, 3, v_r_4867_);
lean_ctor_set(v___x_4539_, 0, v___x_4885_);
v___x_4887_ = v___x_4539_;
goto v_reusejp_4886_;
}
else
{
lean_object* v_reuseFailAlloc_4888_; 
v_reuseFailAlloc_4888_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4888_, 0, v___x_4885_);
lean_ctor_set(v_reuseFailAlloc_4888_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4888_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4888_, 3, v_r_4867_);
lean_ctor_set(v_reuseFailAlloc_4888_, 4, v___x_4720_);
v___x_4887_ = v_reuseFailAlloc_4888_;
goto v_reusejp_4886_;
}
v_reusejp_4886_:
{
return v___x_4887_;
}
}
}
}
else
{
lean_object* v___x_4889_; lean_object* v___x_4891_; 
v___x_4889_ = lean_unsigned_to_nat(1u);
if (v_isShared_4540_ == 0)
{
lean_ctor_set(v___x_4539_, 4, v___x_4720_);
lean_ctor_set(v___x_4539_, 3, v___x_4720_);
lean_ctor_set(v___x_4539_, 0, v___x_4889_);
v___x_4891_ = v___x_4539_;
goto v_reusejp_4890_;
}
else
{
lean_object* v_reuseFailAlloc_4892_; 
v_reuseFailAlloc_4892_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4892_, 0, v___x_4889_);
lean_ctor_set(v_reuseFailAlloc_4892_, 1, v_k_4534_);
lean_ctor_set(v_reuseFailAlloc_4892_, 2, v_v_4535_);
lean_ctor_set(v_reuseFailAlloc_4892_, 3, v___x_4720_);
lean_ctor_set(v_reuseFailAlloc_4892_, 4, v___x_4720_);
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
}
}
}
else
{
lean_object* v___x_4894_; lean_object* v___x_4895_; 
v___x_4894_ = lean_unsigned_to_nat(1u);
v___x_4895_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4895_, 0, v___x_4894_);
lean_ctor_set(v___x_4895_, 1, v_k_4530_);
lean_ctor_set(v___x_4895_, 2, v_v_4531_);
lean_ctor_set(v___x_4895_, 3, v_t_4532_);
lean_ctor_set(v___x_4895_, 4, v_t_4532_);
return v___x_4895_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(lean_object* v_init_4896_, lean_object* v_x_4897_){
_start:
{
if (lean_obj_tag(v_x_4897_) == 0)
{
lean_object* v_k_4898_; lean_object* v_v_4899_; lean_object* v_l_4900_; lean_object* v_r_4901_; lean_object* v___x_4902_; uint8_t v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; 
v_k_4898_ = lean_ctor_get(v_x_4897_, 1);
lean_inc(v_k_4898_);
v_v_4899_ = lean_ctor_get(v_x_4897_, 2);
lean_inc(v_v_4899_);
v_l_4900_ = lean_ctor_get(v_x_4897_, 3);
lean_inc(v_l_4900_);
v_r_4901_ = lean_ctor_get(v_x_4897_, 4);
lean_inc(v_r_4901_);
lean_dec_ref_known(v_x_4897_, 5);
v___x_4902_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_4896_, v_l_4900_);
v___x_4903_ = 1;
v___x_4904_ = l_Lean_Name_toString(v_k_4898_, v___x_4903_);
v___x_4905_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4905_, 0, v_v_4899_);
v___x_4906_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v___x_4904_, v___x_4905_, v___x_4902_);
v_init_4896_ = v___x_4906_;
v_x_4897_ = v_r_4901_;
goto _start;
}
else
{
return v_init_4896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(lean_object* v_m_4908_){
_start:
{
lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; 
v___x_4909_ = lean_box(1);
v___x_4910_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v___x_4909_, v_m_4908_);
v___x_4911_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_4911_, 0, v___x_4910_);
return v___x_4911_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_baseVars(lean_object* v_env_4917_){
_start:
{
lean_object* v_lake_4918_; lean_object* v_lean_4919_; lean_object* v_elan_x3f_4920_; lean_object* v_pkgUrlMap_4921_; uint8_t v_noCache_4922_; lean_object* v_lakeConfig_x3f_4923_; lean_object* v_cacheKey_x3f_4924_; lean_object* v_cacheArtifactEndpoint_x3f_4925_; lean_object* v_cacheRevisionEndpoint_x3f_4926_; lean_object* v_cacheService_x3f_4927_; lean_object* v_toolchain_4928_; lean_object* v___y_4930_; lean_object* v___y_4931_; lean_object* v___y_4932_; lean_object* v___y_4933_; lean_object* v___y_4934_; lean_object* v___y_4935_; lean_object* v___y_4936_; lean_object* v___y_4937_; lean_object* v___y_4938_; lean_object* v___y_4939_; lean_object* v___y_4940_; lean_object* v___y_4941_; lean_object* v___y_4942_; lean_object* v___y_4978_; lean_object* v___y_4979_; lean_object* v___y_4980_; lean_object* v___y_4981_; lean_object* v___y_4982_; lean_object* v___y_4983_; lean_object* v___y_4984_; lean_object* v___y_4985_; lean_object* v___y_4986_; lean_object* v___y_5006_; lean_object* v___y_5007_; lean_object* v___y_5008_; lean_object* v___y_5009_; lean_object* v___y_5010_; lean_object* v___y_5011_; lean_object* v___y_5012_; lean_object* v___y_5023_; lean_object* v___y_5024_; lean_object* v___y_5025_; lean_object* v___y_5026_; lean_object* v___y_5047_; lean_object* v___y_5048_; lean_object* v___y_5049_; lean_object* v___x_5057_; lean_object* v___y_5059_; 
v_lake_4918_ = lean_ctor_get(v_env_4917_, 0);
lean_inc_ref(v_lake_4918_);
v_lean_4919_ = lean_ctor_get(v_env_4917_, 1);
lean_inc_ref(v_lean_4919_);
v_elan_x3f_4920_ = lean_ctor_get(v_env_4917_, 2);
lean_inc(v_elan_x3f_4920_);
v_pkgUrlMap_4921_ = lean_ctor_get(v_env_4917_, 5);
lean_inc(v_pkgUrlMap_4921_);
v_noCache_4922_ = lean_ctor_get_uint8(v_env_4917_, sizeof(void*)*30);
v_lakeConfig_x3f_4923_ = lean_ctor_get(v_env_4917_, 12);
lean_inc(v_lakeConfig_x3f_4923_);
v_cacheKey_x3f_4924_ = lean_ctor_get(v_env_4917_, 14);
lean_inc(v_cacheKey_x3f_4924_);
v_cacheArtifactEndpoint_x3f_4925_ = lean_ctor_get(v_env_4917_, 15);
lean_inc(v_cacheArtifactEndpoint_x3f_4925_);
v_cacheRevisionEndpoint_x3f_4926_ = lean_ctor_get(v_env_4917_, 16);
lean_inc(v_cacheRevisionEndpoint_x3f_4926_);
v_cacheService_x3f_4927_ = lean_ctor_get(v_env_4917_, 17);
lean_inc(v_cacheService_x3f_4927_);
v_toolchain_4928_ = lean_ctor_get(v_env_4917_, 29);
lean_inc_ref(v_toolchain_4928_);
lean_dec_ref(v_env_4917_);
v___x_5057_ = ((lean_object*)(l_Lake_Env_baseVars___closed__3));
if (lean_obj_tag(v_elan_x3f_4920_) == 0)
{
lean_object* v___x_5072_; 
v___x_5072_ = lean_box(0);
v___y_5059_ = v___x_5072_;
goto v___jp_5058_;
}
else
{
lean_object* v_val_5073_; lean_object* v_elan_5074_; lean_object* v___x_5075_; 
v_val_5073_ = lean_ctor_get(v_elan_x3f_4920_, 0);
v_elan_5074_ = lean_ctor_get(v_val_5073_, 1);
lean_inc_ref(v_elan_5074_);
v___x_5075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5075_, 0, v_elan_5074_);
v___y_5059_ = v___x_5075_;
goto v___jp_5058_;
}
v___jp_4929_:
{
lean_object* v_sysroot_4943_; lean_object* v_lean_4944_; lean_object* v_ar_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; lean_object* v___x_4972_; lean_object* v___x_4973_; lean_object* v___x_4974_; lean_object* v___x_4975_; lean_object* v___x_4976_; 
v_sysroot_4943_ = lean_ctor_get(v_lean_4919_, 0);
v_lean_4944_ = lean_ctor_get(v_lean_4919_, 8);
v_ar_4945_ = lean_ctor_get(v_lean_4919_, 14);
lean_inc_ref(v___y_4930_);
v___x_4946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4946_, 0, v___y_4930_);
lean_ctor_set(v___x_4946_, 1, v___y_4942_);
v___x_4947_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__7));
lean_inc_ref(v_lean_4944_);
v___x_4948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4948_, 0, v_lean_4944_);
v___x_4949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4949_, 0, v___x_4947_);
lean_ctor_set(v___x_4949_, 1, v___x_4948_);
v___x_4950_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__10));
lean_inc_ref(v_sysroot_4943_);
v___x_4951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4951_, 0, v_sysroot_4943_);
v___x_4952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4952_, 0, v___x_4950_);
lean_ctor_set(v___x_4952_, 1, v___x_4951_);
v___x_4953_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__12));
lean_inc_ref(v_ar_4945_);
v___x_4954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4954_, 0, v_ar_4945_);
v___x_4955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4955_, 0, v___x_4953_);
lean_ctor_set(v___x_4955_, 1, v___x_4954_);
v___x_4956_ = ((lean_object*)(l_Lake_Env_baseVars___closed__0));
v___x_4957_ = l_Lake_LeanInstall_leanCc_x3f(v_lean_4919_);
lean_dec_ref(v_lean_4919_);
v___x_4958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4958_, 0, v___x_4956_);
lean_ctor_set(v___x_4958_, 1, v___x_4957_);
v___x_4959_ = lean_unsigned_to_nat(16u);
v___x_4960_ = lean_mk_empty_array_with_capacity(v___x_4959_);
v___x_4961_ = lean_array_push(v___x_4960_, v___y_4938_);
v___x_4962_ = lean_array_push(v___x_4961_, v___y_4934_);
v___x_4963_ = lean_array_push(v___x_4962_, v___y_4939_);
v___x_4964_ = lean_array_push(v___x_4963_, v___y_4935_);
v___x_4965_ = lean_array_push(v___x_4964_, v___y_4937_);
v___x_4966_ = lean_array_push(v___x_4965_, v___y_4932_);
v___x_4967_ = lean_array_push(v___x_4966_, v___y_4941_);
v___x_4968_ = lean_array_push(v___x_4967_, v___y_4931_);
v___x_4969_ = lean_array_push(v___x_4968_, v___y_4940_);
v___x_4970_ = lean_array_push(v___x_4969_, v___y_4933_);
v___x_4971_ = lean_array_push(v___x_4970_, v___y_4936_);
v___x_4972_ = lean_array_push(v___x_4971_, v___x_4946_);
v___x_4973_ = lean_array_push(v___x_4972_, v___x_4949_);
v___x_4974_ = lean_array_push(v___x_4973_, v___x_4952_);
v___x_4975_ = lean_array_push(v___x_4974_, v___x_4955_);
v___x_4976_ = lean_array_push(v___x_4975_, v___x_4958_);
return v___x_4976_;
}
v___jp_4977_:
{
lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; 
lean_inc_ref(v___y_4986_);
v___x_4987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4987_, 0, v___y_4986_);
lean_inc_ref(v___y_4981_);
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___y_4981_);
lean_ctor_set(v___x_4988_, 1, v___x_4987_);
v___x_4989_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
v___x_4990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4990_, 0, v___x_4989_);
lean_ctor_set(v___x_4990_, 1, v_cacheKey_x3f_4924_);
v___x_4991_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_4992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4992_, 0, v___x_4991_);
lean_ctor_set(v___x_4992_, 1, v_cacheArtifactEndpoint_x3f_4925_);
v___x_4993_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_4994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4994_, 0, v___x_4993_);
lean_ctor_set(v___x_4994_, 1, v_cacheRevisionEndpoint_x3f_4926_);
v___x_4995_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
if (lean_obj_tag(v_cacheService_x3f_4927_) == 0)
{
lean_object* v___x_4996_; 
v___x_4996_ = lean_box(0);
v___y_4930_ = v___x_4995_;
v___y_4931_ = v___x_4988_;
v___y_4932_ = v___y_4978_;
v___y_4933_ = v___x_4992_;
v___y_4934_ = v___y_4979_;
v___y_4935_ = v___y_4980_;
v___y_4936_ = v___x_4994_;
v___y_4937_ = v___y_4982_;
v___y_4938_ = v___y_4983_;
v___y_4939_ = v___y_4984_;
v___y_4940_ = v___x_4990_;
v___y_4941_ = v___y_4985_;
v___y_4942_ = v___x_4996_;
goto v___jp_4929_;
}
else
{
lean_object* v_val_4997_; lean_object* v___x_4999_; uint8_t v_isShared_5000_; uint8_t v_isSharedCheck_5004_; 
v_val_4997_ = lean_ctor_get(v_cacheService_x3f_4927_, 0);
v_isSharedCheck_5004_ = !lean_is_exclusive(v_cacheService_x3f_4927_);
if (v_isSharedCheck_5004_ == 0)
{
v___x_4999_ = v_cacheService_x3f_4927_;
v_isShared_5000_ = v_isSharedCheck_5004_;
goto v_resetjp_4998_;
}
else
{
lean_inc(v_val_4997_);
lean_dec(v_cacheService_x3f_4927_);
v___x_4999_ = lean_box(0);
v_isShared_5000_ = v_isSharedCheck_5004_;
goto v_resetjp_4998_;
}
v_resetjp_4998_:
{
lean_object* v___x_5002_; 
if (v_isShared_5000_ == 0)
{
v___x_5002_ = v___x_4999_;
goto v_reusejp_5001_;
}
else
{
lean_object* v_reuseFailAlloc_5003_; 
v_reuseFailAlloc_5003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5003_, 0, v_val_4997_);
v___x_5002_ = v_reuseFailAlloc_5003_;
goto v_reusejp_5001_;
}
v_reusejp_5001_:
{
v___y_4930_ = v___x_4995_;
v___y_4931_ = v___x_4988_;
v___y_4932_ = v___y_4978_;
v___y_4933_ = v___x_4992_;
v___y_4934_ = v___y_4979_;
v___y_4935_ = v___y_4980_;
v___y_4936_ = v___x_4994_;
v___y_4937_ = v___y_4982_;
v___y_4938_ = v___y_4983_;
v___y_4939_ = v___y_4984_;
v___y_4940_ = v___x_4990_;
v___y_4941_ = v___y_4985_;
v___y_4942_ = v___x_5002_;
goto v___jp_4929_;
}
}
}
}
v___jp_5005_:
{
lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; 
lean_inc_ref(v___y_5006_);
v___x_5013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5013_, 0, v___y_5006_);
lean_ctor_set(v___x_5013_, 1, v___y_5012_);
v___x_5014_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_5015_ = l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(v_pkgUrlMap_4921_);
v___x_5016_ = l_Lean_Json_compress(v___x_5015_);
v___x_5017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5017_, 0, v___x_5016_);
v___x_5018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5014_);
lean_ctor_set(v___x_5018_, 1, v___x_5017_);
v___x_5019_ = ((lean_object*)(l_Lake_Env_compute___closed__0));
if (v_noCache_4922_ == 0)
{
lean_object* v___x_5020_; 
v___x_5020_ = ((lean_object*)(l_Lake_Env_baseVars___closed__1));
v___y_4978_ = v___x_5013_;
v___y_4979_ = v___y_5007_;
v___y_4980_ = v___y_5008_;
v___y_4981_ = v___x_5019_;
v___y_4982_ = v___y_5009_;
v___y_4983_ = v___y_5010_;
v___y_4984_ = v___y_5011_;
v___y_4985_ = v___x_5018_;
v___y_4986_ = v___x_5020_;
goto v___jp_4977_;
}
else
{
lean_object* v___x_5021_; 
v___x_5021_ = ((lean_object*)(l_Lake_Env_baseVars___closed__2));
v___y_4978_ = v___x_5013_;
v___y_4979_ = v___y_5007_;
v___y_4980_ = v___y_5008_;
v___y_4981_ = v___x_5019_;
v___y_4982_ = v___y_5009_;
v___y_4983_ = v___y_5010_;
v___y_4984_ = v___y_5011_;
v___y_4985_ = v___x_5018_;
v___y_4986_ = v___x_5021_;
goto v___jp_4977_;
}
}
v___jp_5022_:
{
lean_object* v_home_5027_; lean_object* v_lake_5028_; lean_object* v___x_5029_; lean_object* v___x_5030_; lean_object* v___x_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5035_; lean_object* v___x_5036_; 
v_home_5027_ = lean_ctor_get(v_lake_4918_, 0);
lean_inc_ref(v_home_5027_);
v_lake_5028_ = lean_ctor_get(v_lake_4918_, 5);
lean_inc_ref(v_lake_5028_);
lean_dec_ref(v_lake_4918_);
lean_inc_ref(v___y_5024_);
v___x_5029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5029_, 0, v___y_5024_);
lean_ctor_set(v___x_5029_, 1, v___y_5026_);
v___x_5030_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__1));
v___x_5031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5031_, 0, v_lake_5028_);
v___x_5032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5032_, 0, v___x_5030_);
lean_ctor_set(v___x_5032_, 1, v___x_5031_);
v___x_5033_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__5));
v___x_5034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5034_, 0, v_home_5027_);
v___x_5035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5035_, 0, v___x_5033_);
lean_ctor_set(v___x_5035_, 1, v___x_5034_);
v___x_5036_ = ((lean_object*)(l_Lake_Env_compute___closed__20));
if (lean_obj_tag(v_lakeConfig_x3f_4923_) == 1)
{
lean_object* v_val_5037_; lean_object* v___x_5039_; uint8_t v_isShared_5040_; uint8_t v_isSharedCheck_5044_; 
v_val_5037_ = lean_ctor_get(v_lakeConfig_x3f_4923_, 0);
v_isSharedCheck_5044_ = !lean_is_exclusive(v_lakeConfig_x3f_4923_);
if (v_isSharedCheck_5044_ == 0)
{
v___x_5039_ = v_lakeConfig_x3f_4923_;
v_isShared_5040_ = v_isSharedCheck_5044_;
goto v_resetjp_5038_;
}
else
{
lean_inc(v_val_5037_);
lean_dec(v_lakeConfig_x3f_4923_);
v___x_5039_ = lean_box(0);
v_isShared_5040_ = v_isSharedCheck_5044_;
goto v_resetjp_5038_;
}
v_resetjp_5038_:
{
lean_object* v___x_5042_; 
if (v_isShared_5040_ == 0)
{
v___x_5042_ = v___x_5039_;
goto v_reusejp_5041_;
}
else
{
lean_object* v_reuseFailAlloc_5043_; 
v_reuseFailAlloc_5043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5043_, 0, v_val_5037_);
v___x_5042_ = v_reuseFailAlloc_5043_;
goto v_reusejp_5041_;
}
v_reusejp_5041_:
{
v___y_5006_ = v___x_5036_;
v___y_5007_ = v___y_5023_;
v___y_5008_ = v___x_5032_;
v___y_5009_ = v___x_5035_;
v___y_5010_ = v___y_5025_;
v___y_5011_ = v___x_5029_;
v___y_5012_ = v___x_5042_;
goto v___jp_5005_;
}
}
}
else
{
lean_object* v___x_5045_; 
lean_dec(v_lakeConfig_x3f_4923_);
v___x_5045_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_5006_ = v___x_5036_;
v___y_5007_ = v___y_5023_;
v___y_5008_ = v___x_5032_;
v___y_5009_ = v___x_5035_;
v___y_5010_ = v___y_5025_;
v___y_5011_ = v___x_5029_;
v___y_5012_ = v___x_5045_;
goto v___jp_5005_;
}
}
v___jp_5046_:
{
lean_object* v___x_5050_; lean_object* v___x_5051_; lean_object* v___x_5052_; lean_object* v___x_5053_; uint8_t v___x_5054_; 
lean_inc_ref(v___y_5048_);
v___x_5050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5050_, 0, v___y_5048_);
lean_ctor_set(v___x_5050_, 1, v___y_5049_);
v___x_5051_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_5052_ = lean_string_utf8_byte_size(v_toolchain_4928_);
v___x_5053_ = lean_unsigned_to_nat(0u);
v___x_5054_ = lean_nat_dec_eq(v___x_5052_, v___x_5053_);
if (v___x_5054_ == 0)
{
lean_object* v___x_5055_; 
v___x_5055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5055_, 0, v_toolchain_4928_);
v___y_5023_ = v___x_5050_;
v___y_5024_ = v___x_5051_;
v___y_5025_ = v___y_5047_;
v___y_5026_ = v___x_5055_;
goto v___jp_5022_;
}
else
{
lean_object* v___x_5056_; 
lean_dec_ref(v_toolchain_4928_);
v___x_5056_ = lean_box(0);
v___y_5023_ = v___x_5050_;
v___y_5024_ = v___x_5051_;
v___y_5025_ = v___y_5047_;
v___y_5026_ = v___x_5056_;
goto v___jp_5022_;
}
}
v___jp_5058_:
{
lean_object* v___x_5060_; lean_object* v___x_5061_; 
v___x_5060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5060_, 0, v___x_5057_);
lean_ctor_set(v___x_5060_, 1, v___y_5059_);
v___x_5061_ = ((lean_object*)(l_Lake_Env_baseVars___closed__4));
if (lean_obj_tag(v_elan_x3f_4920_) == 0)
{
lean_object* v___x_5062_; 
v___x_5062_ = lean_box(0);
v___y_5047_ = v___x_5060_;
v___y_5048_ = v___x_5061_;
v___y_5049_ = v___x_5062_;
goto v___jp_5046_;
}
else
{
lean_object* v_val_5063_; lean_object* v___x_5065_; uint8_t v_isShared_5066_; uint8_t v_isSharedCheck_5071_; 
v_val_5063_ = lean_ctor_get(v_elan_x3f_4920_, 0);
v_isSharedCheck_5071_ = !lean_is_exclusive(v_elan_x3f_4920_);
if (v_isSharedCheck_5071_ == 0)
{
v___x_5065_ = v_elan_x3f_4920_;
v_isShared_5066_ = v_isSharedCheck_5071_;
goto v_resetjp_5064_;
}
else
{
lean_inc(v_val_5063_);
lean_dec(v_elan_x3f_4920_);
v___x_5065_ = lean_box(0);
v_isShared_5066_ = v_isSharedCheck_5071_;
goto v_resetjp_5064_;
}
v_resetjp_5064_:
{
lean_object* v_home_5067_; lean_object* v___x_5069_; 
v_home_5067_ = lean_ctor_get(v_val_5063_, 0);
lean_inc_ref(v_home_5067_);
lean_dec(v_val_5063_);
if (v_isShared_5066_ == 0)
{
lean_ctor_set(v___x_5065_, 0, v_home_5067_);
v___x_5069_ = v___x_5065_;
goto v_reusejp_5068_;
}
else
{
lean_object* v_reuseFailAlloc_5070_; 
v_reuseFailAlloc_5070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5070_, 0, v_home_5067_);
v___x_5069_ = v_reuseFailAlloc_5070_;
goto v_reusejp_5068_;
}
v_reusejp_5068_:
{
v___y_5047_ = v___x_5060_;
v___y_5048_ = v___x_5061_;
v___y_5049_ = v___x_5069_;
goto v___jp_5046_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5076_, lean_object* v_msg_5077_){
_start:
{
lean_object* v___x_5078_; 
v___x_5078_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v_msg_5077_);
return v___x_5078_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0(lean_object* v_00_u03b2_5079_, lean_object* v_k_5080_, lean_object* v_v_5081_, lean_object* v_t_5082_){
_start:
{
lean_object* v___x_5083_; 
v___x_5083_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_5080_, v_v_5081_, v_t_5082_);
return v___x_5083_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1(lean_object* v_init_5084_, lean_object* v_t_5085_){
_start:
{
lean_object* v___x_5086_; 
v___x_5086_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_5084_, v_t_5085_);
return v___x_5086_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0(lean_object* v_x_5087_){
_start:
{
lean_object* v___x_5088_; 
v___x_5088_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
return v___x_5088_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0___boxed(lean_object* v_x_5089_){
_start:
{
lean_object* v_res_5090_; 
v_res_5090_ = l_Lake_Env_vars___lam__0(v_x_5089_);
lean_dec(v_x_5089_);
return v_res_5090_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1(uint8_t v_b_5095_){
_start:
{
if (v_b_5095_ == 0)
{
lean_object* v___x_5096_; 
v___x_5096_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__0));
return v___x_5096_;
}
else
{
lean_object* v___x_5097_; 
v___x_5097_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__1));
return v___x_5097_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1___boxed(lean_object* v_b_5098_){
_start:
{
uint8_t v_b_boxed_5099_; lean_object* v_res_5100_; 
v_b_boxed_5099_ = lean_unbox(v_b_5098_);
v_res_5100_ = l_Lake_Env_vars___lam__1(v_b_boxed_5099_);
return v_res_5100_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars(lean_object* v_env_5101_){
_start:
{
lean_object* v_enableArtifactCache_x3f_5102_; lean_object* v_restoreAllArtifacts_x3f_5103_; lean_object* v_lakeCache_x3f_5104_; lean_object* v___x_5105_; lean_object* v___y_5107_; lean_object* v___y_5108_; lean_object* v___y_5109_; lean_object* v___y_5110_; lean_object* v___y_5149_; lean_object* v___y_5150_; lean_object* v___y_5151_; lean_object* v___x_5158_; lean_object* v___y_5160_; 
v_enableArtifactCache_x3f_5102_ = lean_ctor_get(v_env_5101_, 6);
v_restoreAllArtifacts_x3f_5103_ = lean_ctor_get(v_env_5101_, 7);
v_lakeCache_x3f_5104_ = lean_ctor_get(v_env_5101_, 10);
lean_inc(v_lakeCache_x3f_5104_);
lean_inc_ref(v_env_5101_);
v___x_5105_ = l_Lake_Env_baseVars(v_env_5101_);
v___x_5158_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (lean_obj_tag(v_lakeCache_x3f_5104_) == 1)
{
lean_object* v_val_5167_; lean_object* v___x_5169_; uint8_t v_isShared_5170_; uint8_t v_isSharedCheck_5174_; 
v_val_5167_ = lean_ctor_get(v_lakeCache_x3f_5104_, 0);
v_isSharedCheck_5174_ = !lean_is_exclusive(v_lakeCache_x3f_5104_);
if (v_isSharedCheck_5174_ == 0)
{
v___x_5169_ = v_lakeCache_x3f_5104_;
v_isShared_5170_ = v_isSharedCheck_5174_;
goto v_resetjp_5168_;
}
else
{
lean_inc(v_val_5167_);
lean_dec(v_lakeCache_x3f_5104_);
v___x_5169_ = lean_box(0);
v_isShared_5170_ = v_isSharedCheck_5174_;
goto v_resetjp_5168_;
}
v_resetjp_5168_:
{
lean_object* v___x_5172_; 
if (v_isShared_5170_ == 0)
{
v___x_5172_ = v___x_5169_;
goto v_reusejp_5171_;
}
else
{
lean_object* v_reuseFailAlloc_5173_; 
v_reuseFailAlloc_5173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5173_, 0, v_val_5167_);
v___x_5172_ = v_reuseFailAlloc_5173_;
goto v_reusejp_5171_;
}
v_reusejp_5171_:
{
v___y_5160_ = v___x_5172_;
goto v___jp_5159_;
}
}
}
else
{
lean_object* v___x_5175_; 
lean_dec(v_lakeCache_x3f_5104_);
v___x_5175_ = ((lean_object*)(l_Lake_Env_serviceImage_x3f___closed__0));
v___y_5160_ = v___x_5175_;
goto v___jp_5159_;
}
v___jp_5106_:
{
lean_object* v___x_5111_; lean_object* v___x_5112_; lean_object* v___x_5113_; lean_object* v___x_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; lean_object* v___x_5118_; lean_object* v___x_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; lean_object* v___x_5130_; lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; lean_object* v___x_5135_; lean_object* v___x_5136_; lean_object* v___x_5137_; lean_object* v___x_5138_; lean_object* v___x_5139_; lean_object* v_vars_5140_; uint8_t v___x_5141_; 
lean_inc_ref(v___y_5107_);
v___x_5111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5111_, 0, v___y_5107_);
lean_ctor_set(v___x_5111_, 1, v___y_5110_);
v___x_5112_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computeLeanEnv___closed__1));
v___x_5113_ = l_Lake_Env_leanPath(v_env_5101_);
v___x_5114_ = l_System_SearchPath_toString(v___x_5113_);
v___x_5115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5115_, 0, v___x_5114_);
v___x_5116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5116_, 0, v___x_5112_);
lean_ctor_set(v___x_5116_, 1, v___x_5115_);
v___x_5117_ = ((lean_object*)(l_Lake_Env_compute___closed__15));
v___x_5118_ = l_Lake_Env_leanSrcPath(v_env_5101_);
v___x_5119_ = l_System_SearchPath_toString(v___x_5118_);
v___x_5120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5120_, 0, v___x_5119_);
v___x_5121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5121_, 0, v___x_5117_);
lean_ctor_set(v___x_5121_, 1, v___x_5120_);
v___x_5122_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_5123_ = l_Lake_Env_leanGithash(v_env_5101_);
v___x_5124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5124_, 0, v___x_5123_);
v___x_5125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5125_, 0, v___x_5122_);
lean_ctor_set(v___x_5125_, 1, v___x_5124_);
v___x_5126_ = ((lean_object*)(l_Lake_Env_compute___closed__16));
v___x_5127_ = l_Lake_Env_path(v_env_5101_);
v___x_5128_ = l_System_SearchPath_toString(v___x_5127_);
v___x_5129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5129_, 0, v___x_5128_);
v___x_5130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5130_, 0, v___x_5126_);
lean_ctor_set(v___x_5130_, 1, v___x_5129_);
v___x_5131_ = lean_unsigned_to_nat(7u);
v___x_5132_ = lean_mk_empty_array_with_capacity(v___x_5131_);
v___x_5133_ = lean_array_push(v___x_5132_, v___y_5109_);
v___x_5134_ = lean_array_push(v___x_5133_, v___y_5108_);
v___x_5135_ = lean_array_push(v___x_5134_, v___x_5111_);
v___x_5136_ = lean_array_push(v___x_5135_, v___x_5116_);
v___x_5137_ = lean_array_push(v___x_5136_, v___x_5121_);
v___x_5138_ = lean_array_push(v___x_5137_, v___x_5125_);
v___x_5139_ = lean_array_push(v___x_5138_, v___x_5130_);
v_vars_5140_ = l_Array_append___redArg(v___x_5105_, v___x_5139_);
lean_dec_ref(v___x_5139_);
v___x_5141_ = l_System_Platform_isWindows;
if (v___x_5141_ == 0)
{
lean_object* v___x_5142_; lean_object* v___x_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; lean_object* v___x_5146_; lean_object* v___x_5147_; 
v___x_5142_ = l_Lake_sharedLibPathEnvVar;
v___x_5143_ = l_Lake_Env_sharedLibPath(v_env_5101_);
v___x_5144_ = l_System_SearchPath_toString(v___x_5143_);
v___x_5145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5145_, 0, v___x_5144_);
v___x_5146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5146_, 0, v___x_5142_);
lean_ctor_set(v___x_5146_, 1, v___x_5145_);
v___x_5147_ = lean_array_push(v_vars_5140_, v___x_5146_);
return v___x_5147_;
}
else
{
lean_dec_ref(v_env_5101_);
return v_vars_5140_;
}
}
v___jp_5148_:
{
lean_object* v___x_5152_; lean_object* v___x_5153_; 
lean_inc_ref(v___y_5150_);
v___x_5152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5152_, 0, v___y_5150_);
lean_ctor_set(v___x_5152_, 1, v___y_5151_);
v___x_5153_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
if (lean_obj_tag(v_restoreAllArtifacts_x3f_5103_) == 1)
{
lean_object* v_val_5154_; uint8_t v___x_5155_; lean_object* v___x_5156_; 
v_val_5154_ = lean_ctor_get(v_restoreAllArtifacts_x3f_5103_, 0);
v___x_5155_ = lean_unbox(v_val_5154_);
v___x_5156_ = l_Lake_Env_vars___lam__1(v___x_5155_);
v___y_5107_ = v___x_5153_;
v___y_5108_ = v___x_5152_;
v___y_5109_ = v___y_5149_;
v___y_5110_ = v___x_5156_;
goto v___jp_5106_;
}
else
{
lean_object* v___x_5157_; 
v___x_5157_ = l_Lake_Env_vars___lam__0(v_restoreAllArtifacts_x3f_5103_);
v___y_5107_ = v___x_5153_;
v___y_5108_ = v___x_5152_;
v___y_5109_ = v___y_5149_;
v___y_5110_ = v___x_5157_;
goto v___jp_5106_;
}
}
v___jp_5159_:
{
lean_object* v___x_5161_; lean_object* v___x_5162_; 
v___x_5161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5161_, 0, v___x_5158_);
lean_ctor_set(v___x_5161_, 1, v___y_5160_);
v___x_5162_ = ((lean_object*)(l_Lake_Env_compute___closed__1));
if (lean_obj_tag(v_enableArtifactCache_x3f_5102_) == 1)
{
lean_object* v_val_5163_; uint8_t v___x_5164_; lean_object* v___x_5165_; 
v_val_5163_ = lean_ctor_get(v_enableArtifactCache_x3f_5102_, 0);
v___x_5164_ = lean_unbox(v_val_5163_);
v___x_5165_ = l_Lake_Env_vars___lam__1(v___x_5164_);
v___y_5149_ = v___x_5161_;
v___y_5150_ = v___x_5162_;
v___y_5151_ = v___x_5165_;
goto v___jp_5148_;
}
else
{
lean_object* v___x_5166_; 
v___x_5166_ = l_Lake_Env_vars___lam__0(v_enableArtifactCache_x3f_5102_);
v___y_5149_ = v___x_5161_;
v___y_5150_ = v___x_5162_;
v___y_5151_ = v___x_5166_;
goto v___jp_5148_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath(lean_object* v_env_5176_){
_start:
{
lean_object* v_lake_5177_; lean_object* v_lean_5178_; lean_object* v_libDir_5179_; lean_object* v_leanLibDir_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; 
v_lake_5177_ = lean_ctor_get(v_env_5176_, 0);
v_lean_5178_ = lean_ctor_get(v_env_5176_, 1);
v_libDir_5179_ = lean_ctor_get(v_lake_5177_, 3);
v_leanLibDir_5180_ = lean_ctor_get(v_lean_5178_, 4);
v___x_5181_ = l_Lake_Env_leanPath(v_env_5176_);
lean_inc_ref(v_leanLibDir_5180_);
v___x_5182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5182_, 0, v_leanLibDir_5180_);
lean_ctor_set(v___x_5182_, 1, v___x_5181_);
lean_inc_ref(v_libDir_5179_);
v___x_5183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5183_, 0, v_libDir_5179_);
lean_ctor_set(v___x_5183_, 1, v___x_5182_);
return v___x_5183_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath___boxed(lean_object* v_env_5184_){
_start:
{
lean_object* v_res_5185_; 
v_res_5185_ = l_Lake_Env_leanSearchPath(v_env_5184_);
lean_dec_ref(v_env_5184_);
return v_res_5185_;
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
l_Lake_defaultRemoteInputLossWaitSecs = _init_l_Lake_defaultRemoteInputLossWaitSecs();
lean_mark_persistent(l_Lake_defaultRemoteInputLossWaitSecs);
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
