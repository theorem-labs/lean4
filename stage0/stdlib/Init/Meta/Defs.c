// Lean compiler output
// Module: Init.Meta.Defs
// Imports: import all Init.Prelude public import Init.Data.Array.Basic public import Init.MetaTypes import Init.Data.Array.GetLit import Init.Data.Char.Basic meta import Init.MetaTypes import Init.WFTactics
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
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_any(lean_object*, lean_object*);
lean_object* lean_substring_drop(lean_object*, lean_object*);
uint8_t lean_substring_all(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_string_contains(lean_object*, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
uint8_t lean_string_isprefixof(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_string_isempty(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_string_nextwhile(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprSourceInfo_repr(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_substring_tostring(lean_object*);
lean_object* l_Lean_mkAtomFrom(lean_object*, lean_object*, uint8_t);
uint32_t lean_substring_front(lean_object*);
uint8_t lean_substring_isempty(lean_object*);
lean_object* lean_substring_takewhile(lean_object*, lean_object*);
lean_object* lean_substring_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_pos_min(lean_object*, lean_object*);
lean_object* lean_substring_prev(lean_object*, lean_object*);
uint32_t lean_substring_get(lean_object*, lean_object*);
uint32_t lean_string_front(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(lean_object*);
lean_object* lean_string_drop(lean_object*, lean_object*);
lean_object* lean_string_dropright(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_substring_beq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
lean_object* l_Lean_Macro_expandMacro_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Macro_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_nat_pred(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Char_quote(uint32_t);
lean_object* lean_string_trim(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_string_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getTrailing_x3f(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntaxArray_mkImpl___boxed(lean_object*, lean_object*);
lean_object* lean_string_capitalize(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
lean_object* lean_version_get_major(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_major___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_major___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_major;
lean_object* lean_version_get_minor(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_minor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_minor___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_minor;
lean_object* lean_version_get_patch(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_patch___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_patch___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_patch;
lean_object* lean_get_githash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_githash___redArg();
LEAN_EXPORT lean_object* l_Lean_githash___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_githash(lean_object*);
uint8_t lean_githash_read_unhooked(lean_object*);
LEAN_EXPORT lean_object* l_Lean_githashReadUnhooked___boxed(lean_object*);
uint8_t lean_version_get_is_release(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_isRelease___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_version_isRelease___closed__0;
LEAN_EXPORT uint8_t l_Lean_version_isRelease;
lean_object* lean_version_get_special_desc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_specialDesc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_specialDesc___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_specialDesc;
static lean_once_cell_t l_Lean_versionStringCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__0;
static const lean_string_object l_Lean_versionStringCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_versionStringCore___closed__1 = (const lean_object*)&l_Lean_versionStringCore___closed__1_value;
static lean_once_cell_t l_Lean_versionStringCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__2;
static lean_once_cell_t l_Lean_versionStringCore___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__3;
static lean_once_cell_t l_Lean_versionStringCore___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__4;
static lean_once_cell_t l_Lean_versionStringCore___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__5;
static lean_once_cell_t l_Lean_versionStringCore___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__6;
static lean_once_cell_t l_Lean_versionStringCore___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__7;
LEAN_EXPORT lean_object* l_Lean_versionStringCore;
static const lean_string_object l_Lean_versionString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_versionString___redArg___closed__0 = (const lean_object*)&l_Lean_versionString___redArg___closed__0_value;
static const lean_string_object l_Lean_versionString___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_versionString___redArg___closed__1 = (const lean_object*)&l_Lean_versionString___redArg___closed__1_value;
static const lean_string_object l_Lean_versionString___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l_Lean_versionString___redArg___closed__2 = (const lean_object*)&l_Lean_versionString___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_versionString___redArg();
LEAN_EXPORT lean_object* l_Lean_versionString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_versionString(lean_object*);
static const lean_string_object l_Lean_origin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "leanprover/lean4"};
static const lean_object* l_Lean_origin___closed__0 = (const lean_object*)&l_Lean_origin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_origin = (const lean_object*)&l_Lean_origin___closed__0_value;
static const lean_string_object l_Lean_toolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_toolchain___closed__0 = (const lean_object*)&l_Lean_toolchain___closed__0_value;
static lean_once_cell_t l_Lean_toolchain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__1;
static lean_once_cell_t l_Lean_toolchain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__2;
static const lean_string_object l_Lean_toolchain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":v"};
static const lean_object* l_Lean_toolchain___closed__3 = (const lean_object*)&l_Lean_toolchain___closed__3_value;
static lean_once_cell_t l_Lean_toolchain___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__4;
static lean_once_cell_t l_Lean_toolchain___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__5;
LEAN_EXPORT lean_object* l_Lean_toolchain;
uint8_t lean_internal_is_stage0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_idBeginEscape;
LEAN_EXPORT uint32_t l_Lean_idEndEscape;
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object*);
static const lean_string_object l_Lean_Name_isInaccessibleUserName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "_inaccessible"};
static const lean_object* l_Lean_Name_isInaccessibleUserName___closed__0 = (const lean_object*)&l_Lean_Name_isInaccessibleUserName___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdRest___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "«"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "»"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdEndEscape___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_hasNum(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_hasNum___boxed(lean_object*);
static const lean_string_object l_Lean_Name_reprPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Name.anonymous"};
static const lean_object* l_Lean_Name_reprPrec___closed__0 = (const lean_object*)&l_Lean_Name_reprPrec___closed__0_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__0_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__1 = (const lean_object*)&l_Lean_Name_reprPrec___closed__1_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Name_reprPrec___closed__2 = (const lean_object*)&l_Lean_Name_reprPrec___closed__2_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__2_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__3 = (const lean_object*)&l_Lean_Name_reprPrec___closed__3_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkStr "};
static const lean_object* l_Lean_Name_reprPrec___closed__4 = (const lean_object*)&l_Lean_Name_reprPrec___closed__4_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__4_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__5 = (const lean_object*)&l_Lean_Name_reprPrec___closed__5_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Name_reprPrec___closed__6 = (const lean_object*)&l_Lean_Name_reprPrec___closed__6_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__6_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__7 = (const lean_object*)&l_Lean_Name_reprPrec___closed__7_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkNum "};
static const lean_object* l_Lean_Name_reprPrec___closed__8 = (const lean_object*)&l_Lean_Name_reprPrec___closed__8_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__8_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__9 = (const lean_object*)&l_Lean_Name_reprPrec___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Name_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_instRepr___closed__0 = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Name_instRepr = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Syntax.Preresolved.namespace"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__2_value;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__3;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__4;
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Syntax.Preresolved.decl"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instReprPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instReprPreresolved_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instReprPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instReprPreresolved = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Syntax.missing"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__1_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.node"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__3 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__4 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__4_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.atom"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__7_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Syntax.ident"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__8 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__9 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__10 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__10_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ".toRawSubstring"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__11 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instRepr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instRepr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instRepr = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "raw"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeIdentTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeIdentTerm___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeStrLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNameLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeScientificLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeCharLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentLevel = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrio = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrec = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEqPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instBEqPreresolved_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEqPreresolved = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEq___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEq = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
static const lean_closure_object l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__0 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__1 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__2 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__3 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_2),((lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_expandMacros___lam__0___closed__4 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 158, .m_capacity = 158, .m_length = 157, .m_data = "maximum recursion depth has been reached\nuse `set_option maxRecDepth <num>` to increase limit\nuse `set_option diagnostics true` to get diagnostic information"};
static const lean_object* l_Lean_expandMacros___closed__0 = (const lean_object*)&l_Lean_expandMacros___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__0 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "commentBody"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__1 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__1_value;
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_2),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__1_value),LEAN_SCALAR_PTR_LITERAL(181, 50, 60, 220, 73, 28, 0, 197)}};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__2 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-/"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__3 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__3_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__4 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__4_value;
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_2),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__4_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__5 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "/--"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__6 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocComment(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkCIdentFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_internal"};
static const lean_object* l_Lean_mkCIdentFrom___closed__0 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__0_value;
static const lean_ctor_object l_Lean_mkCIdentFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCIdentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 131, 204, 40, 20, 233, 244, 88)}};
static const lean_object* l_Lean_mkCIdentFrom___closed__1 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object*);
static const lean_string_object l_Lean_mkGroupNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l_Lean_mkGroupNode___closed__0 = (const lean_object*)&l_Lean_mkGroupNode___closed__0_value;
static const lean_ctor_object l_Lean_mkGroupNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkGroupNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l_Lean_mkGroupNode___closed__1 = (const lean_object*)&l_Lean_mkGroupNode___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mkSepArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mkSepArray___closed__0 = (const lean_object*)&l_Lean_mkSepArray___closed__0_value;
static const lean_ctor_object l_Lean_mkSepArray___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkSepArray___closed__0_value)}};
static const lean_object* l_Lean_mkSepArray___closed__1 = (const lean_object*)&l_Lean_mkSepArray___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkOptionalNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_mkOptionalNode___closed__0 = (const lean_object*)&l_Lean_mkOptionalNode___closed__0_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_mkOptionalNode___closed__1 = (const lean_object*)&l_Lean_mkOptionalNode___closed__1_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_mkSepArray___closed__0_value)}};
static const lean_object* l_Lean_mkOptionalNode___closed__2 = (const lean_object*)&l_Lean_mkOptionalNode___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object*);
static const lean_string_object l_Lean_mkHole___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_Lean_mkHole___closed__0 = (const lean_object*)&l_Lean_mkHole___closed__0_value;
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_2),((lean_object*)&l_Lean_mkHole___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_Lean_mkHole___closed__1 = (const lean_object*)&l_Lean_mkHole___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Syntax_SepArray_ofElems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__0 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_SepArray_ofElems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value)}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__1 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Syntax_mkApp___closed__0 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_2),((lean_object*)&l_Lean_Syntax_mkApp___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Syntax_mkApp___closed__1 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkCharLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkCharLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkStrLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkStrLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNumLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNumLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkScientificLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkScientificLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNameLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNameLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_isFieldIdx_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isFieldIdx_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_decodeStringGap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_decodeStringGap___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_decodeStringGap___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeStringGap___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t, uint32_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t, uint8_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object*);
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Init.Meta.Defs"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0_value;
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Substring.Raw.toName"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1_value;
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2_value;
static lean_once_cell_t l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3;
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object*);
LEAN_EXPORT lean_object* l_String_toName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object*);
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__0 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value)}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__1 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instQuoteTermMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instQuoteTermMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteTermMkStr1 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__3;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__4 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__5 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__6;
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteBoolMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteBoolMkStr1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteBoolMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteBoolMkStr1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteCharCharLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteCharCharLitKind___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteCharCharLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteCharCharLitKind = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteStringStrLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteStringStrLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteStringStrLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteStringStrLitKind = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNatNumLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNatNumLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNatNumLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNatNumLitKind = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "toRawSubstring'"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(190, 31, 121, 163, 121, 213, 247, 150)}};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteRawMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteRawMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteRawMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteRawMkStr1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object*, lean_object*);
static const lean_string_object l_Lean_quoteNameMk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Name"};
static const lean_object* l_Lean_quoteNameMk___closed__0 = (const lean_object*)&l_Lean_quoteNameMk___closed__0_value;
static const lean_string_object l_Lean_quoteNameMk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "anonymous"};
static const lean_object* l_Lean_quoteNameMk___closed__1 = (const lean_object*)&l_Lean_quoteNameMk___closed__1_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__1_value),LEAN_SCALAR_PTR_LITERAL(155, 163, 3, 148, 15, 163, 84, 121)}};
static const lean_object* l_Lean_quoteNameMk___closed__2 = (const lean_object*)&l_Lean_quoteNameMk___closed__2_value;
static lean_once_cell_t l_Lean_quoteNameMk___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_quoteNameMk___closed__3;
static const lean_string_object l_Lean_quoteNameMk___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkStr"};
static const lean_object* l_Lean_quoteNameMk___closed__4 = (const lean_object*)&l_Lean_quoteNameMk___closed__4_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__4_value),LEAN_SCALAR_PTR_LITERAL(66, 239, 13, 154, 0, 241, 98, 75)}};
static const lean_object* l_Lean_quoteNameMk___closed__5 = (const lean_object*)&l_Lean_quoteNameMk___closed__5_value;
static const lean_string_object l_Lean_quoteNameMk___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkNum"};
static const lean_object* l_Lean_quoteNameMk___closed__6 = (const lean_object*)&l_Lean_quoteNameMk___closed__6_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__6_value),LEAN_SCALAR_PTR_LITERAL(247, 141, 7, 17, 149, 107, 178, 15)}};
static const lean_object* l_Lean_quoteNameMk___closed__7 = (const lean_object*)&l_Lean_quoteNameMk___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object*);
static const lean_string_object l_Lean_instQuoteNameMkStr1___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value;
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2),((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 120, 158, 75, 195, 162, 2, 130)}};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNameMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNameMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNameMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNameMkStr1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Prod"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 121, 37, 123, 104, 28, 189, 89)}};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mkArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__3;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "some"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(89, 148, 40, 55, 221, 242, 231, 67)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__5 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_evalPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected precedence"};
static const lean_object* l_Lean_evalPrec___closed__0 = (const lean_object*)&l_Lean_evalPrec___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_evalPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unexpected priority"};
static const lean_object* l_Lean_evalPrio___closed__0 = (const lean_object*)&l_Lean_evalPrio___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_getSepElems___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_getSepElems___redArg___closed__0 = (const lean_object*)&l_Array_getSepElems___redArg___closed__0_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__1 = (const lean_object*)&l_Array_getSepElems___redArg___closed__1_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__2 = (const lean_object*)&l_Array_getSepElems___redArg___closed__2_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__3 = (const lean_object*)&l_Array_getSepElems___redArg___closed__3_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__4 = (const lean_object*)&l_Array_getSepElems___redArg___closed__4_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__5 = (const lean_object*)&l_Array_getSepElems___redArg___closed__5_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__6 = (const lean_object*)&l_Array_getSepElems___redArg___closed__6_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__7 = (const lean_object*)&l_Array_getSepElems___redArg___closed__7_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__1_value),((lean_object*)&l_Array_getSepElems___redArg___closed__2_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__8 = (const lean_object*)&l_Array_getSepElems___redArg___closed__8_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__8_value),((lean_object*)&l_Array_getSepElems___redArg___closed__3_value),((lean_object*)&l_Array_getSepElems___redArg___closed__4_value),((lean_object*)&l_Array_getSepElems___redArg___closed__5_value),((lean_object*)&l_Array_getSepElems___redArg___closed__6_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__9 = (const lean_object*)&l_Array_getSepElems___redArg___closed__9_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__9_value),((lean_object*)&l_Array_getSepElems___redArg___closed__7_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__10 = (const lean_object*)&l_Array_getSepElems___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeTermTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object*);
static const lean_string_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "interpolatedStrLitKind"};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 181, 130, 246, 88, 58, 26, 43)}};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_++_"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 69, 86, 178, 149, 48, 216, 23)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "++"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_TSyntax_expandInterpolatedStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__0_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__3 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__4 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__5 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__5_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__6 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__7 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__7_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TSyntax"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__8 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__8_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__8_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__9 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__10 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Compat"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__11 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__8_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value_aux_1),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value),LEAN_SCALAR_PTR_LITERAL(233, 134, 124, 217, 96, 118, 79, 86)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__12 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__13 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__14 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__15 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__15_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__16 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.TransparencyMode.all"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.TransparencyMode.default"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.reducible"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.instances"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__6 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__7 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.TransparencyMode.none"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__8 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__9 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.TransparencyMode.implicit"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__10 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__11 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprTransparencyMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprTransparencyMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprTransparencyMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprTransparencyMode = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Meta.EtaStructMode.all"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.EtaStructMode.notClasses"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Meta.EtaStructMode.none"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprEtaStructMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprEtaStructMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprEtaStructMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprEtaStructMode = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zeta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__4;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "beta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "eta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "etaStruct"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "iota"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__18;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoUnfold"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__21;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "failIfUnchanged"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__22 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__24;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unfoldPartialApp"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__25 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__27;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "zetaDelta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "index"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__30 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__32;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "zetaUnused"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "zetaHave"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__35 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__37;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "locals"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instances"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__40 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__41 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "maxSteps"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "maxDischargeDepth"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "contextual"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "memoize"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "singlePass"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "arith"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ground"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "implicitDefEqProofs"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "catchRuntime"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letToHave"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "congrConsts"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "bitVecOfNat"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "warnExponents"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "maxSuggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig__1_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig__1___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__1 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__0 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__2 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__3 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 254, 59, 95, 54, 234, 162, 220)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__4 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object* v_u_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_version_get_major(v_u_2_);
return v_res_3_;
}
}
static lean_object* _init_l_Lean_version_major___closed__0(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_version_get_major(v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_version_major(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_obj_once(&l_Lean_version_major___closed__0, &l_Lean_version_major___closed__0_once, _init_l_Lean_version_major___closed__0);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object* v_u_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lean_version_get_minor(v_u_8_);
return v_res_9_;
}
}
static lean_object* _init_l_Lean_version_minor___closed__0(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_box(0);
v___x_11_ = lean_version_get_minor(v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_version_minor(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Lean_version_minor___closed__0, &l_Lean_version_minor___closed__0_once, _init_l_Lean_version_minor___closed__0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object* v_u_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lean_version_get_patch(v_u_14_);
return v_res_15_;
}
}
static lean_object* _init_l_Lean_version_patch___closed__0(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_box(0);
v___x_17_ = lean_version_get_patch(v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_version_patch(void){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_obj_once(&l_Lean_version_patch___closed__0, &l_Lean_version_patch___closed__0_once, _init_l_Lean_version_patch___closed__0);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object* v_u_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = lean_get_githash(v_u_20_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_githash___redArg(){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_box(0);
v___x_24_ = lean_get_githash(v___x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_githash___redArg___boxed(lean_object* v___dummy_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lean_githash___redArg();
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_githash(lean_object* v_x_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_githash___redArg();
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_githashReadUnhooked___boxed(lean_object* v_u_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = lean_githash_read_unhooked(v_u_30_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object* v_u_34_){
_start:
{
uint8_t v_res_35_; lean_object* v_r_36_; 
v_res_35_ = lean_version_get_is_release(v_u_34_);
v_r_36_ = lean_box(v_res_35_);
return v_r_36_;
}
}
static uint8_t _init_l_Lean_version_isRelease___closed__0(void){
_start:
{
lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_37_ = lean_box(0);
v___x_38_ = lean_version_get_is_release(v___x_37_);
return v___x_38_;
}
}
static uint8_t _init_l_Lean_version_isRelease(void){
_start:
{
uint8_t v___x_39_; 
v___x_39_ = lean_uint8_once(&l_Lean_version_isRelease___closed__0, &l_Lean_version_isRelease___closed__0_once, _init_l_Lean_version_isRelease___closed__0);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object* v_u_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = lean_version_get_special_desc(v_u_41_);
return v_res_42_;
}
}
static lean_object* _init_l_Lean_version_specialDesc___closed__0(void){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = lean_box(0);
v___x_44_ = lean_version_get_special_desc(v___x_43_);
return v___x_44_;
}
}
static lean_object* _init_l_Lean_version_specialDesc(void){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lean_obj_once(&l_Lean_version_specialDesc___closed__0, &l_Lean_version_specialDesc___closed__0_once, _init_l_Lean_version_specialDesc___closed__0);
return v___x_45_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__0(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = l_Lean_version_major;
v___x_47_ = l_Nat_reprFast(v___x_46_);
return v___x_47_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__2(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_50_ = lean_obj_once(&l_Lean_versionStringCore___closed__0, &l_Lean_versionStringCore___closed__0_once, _init_l_Lean_versionStringCore___closed__0);
v___x_51_ = lean_string_append(v___x_50_, v___x_49_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__3(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = l_Lean_version_minor;
v___x_53_ = l_Nat_reprFast(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__4(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_obj_once(&l_Lean_versionStringCore___closed__3, &l_Lean_versionStringCore___closed__3_once, _init_l_Lean_versionStringCore___closed__3);
v___x_55_ = lean_obj_once(&l_Lean_versionStringCore___closed__2, &l_Lean_versionStringCore___closed__2_once, _init_l_Lean_versionStringCore___closed__2);
v___x_56_ = lean_string_append(v___x_55_, v___x_54_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__5(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_57_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_58_ = lean_obj_once(&l_Lean_versionStringCore___closed__4, &l_Lean_versionStringCore___closed__4_once, _init_l_Lean_versionStringCore___closed__4);
v___x_59_ = lean_string_append(v___x_58_, v___x_57_);
return v___x_59_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__6(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = l_Lean_version_patch;
v___x_61_ = l_Nat_reprFast(v___x_60_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__7(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = lean_obj_once(&l_Lean_versionStringCore___closed__6, &l_Lean_versionStringCore___closed__6_once, _init_l_Lean_versionStringCore___closed__6);
v___x_63_ = lean_obj_once(&l_Lean_versionStringCore___closed__5, &l_Lean_versionStringCore___closed__5_once, _init_l_Lean_versionStringCore___closed__5);
v___x_64_ = lean_string_append(v___x_63_, v___x_62_);
return v___x_64_;
}
}
static lean_object* _init_l_Lean_versionStringCore(void){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = lean_obj_once(&l_Lean_versionStringCore___closed__7, &l_Lean_versionStringCore___closed__7_once, _init_l_Lean_versionStringCore___closed__7);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_versionString___redArg(){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_70_ = l_Lean_version_specialDesc;
v___x_71_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
v___x_72_ = lean_string_dec_eq(v___x_70_, v___x_71_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_73_ = l_Lean_versionStringCore;
v___x_74_ = ((lean_object*)(l_Lean_versionString___redArg___closed__1));
v___x_75_ = lean_string_append(v___x_73_, v___x_74_);
v___x_76_ = lean_string_append(v___x_75_, v___x_70_);
return v___x_76_;
}
else
{
uint8_t v___x_77_; 
v___x_77_ = l_Lean_version_isRelease;
if (v___x_77_ == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = l_Lean_versionStringCore;
v___x_79_ = ((lean_object*)(l_Lean_versionString___redArg___closed__2));
v___x_80_ = lean_string_append(v___x_78_, v___x_79_);
v___x_81_ = l_Lean_githash___redArg();
v___x_82_ = lean_string_append(v___x_80_, v___x_81_);
lean_dec_ref(v___x_81_);
return v___x_82_;
}
else
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_versionStringCore;
return v___x_83_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_versionString___redArg___boxed(lean_object* v___dummy_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Lean_versionString___redArg();
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_versionString(lean_object* v_x_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_versionString___redArg();
return v___x_87_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__1(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_91_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_92_ = ((lean_object*)(l_Lean_origin___closed__0));
v___x_93_ = lean_string_append(v___x_92_, v___x_91_);
return v___x_93_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__2(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = l_Lean_version_specialDesc;
v___x_95_ = lean_obj_once(&l_Lean_toolchain___closed__1, &l_Lean_toolchain___closed__1_once, _init_l_Lean_toolchain___closed__1);
v___x_96_ = lean_string_append(v___x_95_, v___x_94_);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__4(void){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_98_ = ((lean_object*)(l_Lean_toolchain___closed__3));
v___x_99_ = ((lean_object*)(l_Lean_origin___closed__0));
v___x_100_ = lean_string_append(v___x_99_, v___x_98_);
return v___x_100_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__5(void){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_101_ = l_Lean_versionStringCore;
v___x_102_ = lean_obj_once(&l_Lean_toolchain___closed__4, &l_Lean_toolchain___closed__4_once, _init_l_Lean_toolchain___closed__4);
v___x_103_ = lean_string_append(v___x_102_, v___x_101_);
return v___x_103_;
}
}
static lean_object* _init_l_Lean_toolchain(void){
_start:
{
lean_object* v___x_104_; lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_104_ = l_Lean_version_specialDesc;
v___x_105_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
v___x_106_ = lean_string_dec_eq(v___x_104_, v___x_105_);
if (v___x_106_ == 0)
{
uint8_t v___x_107_; 
v___x_107_ = l_Lean_version_isRelease;
if (v___x_107_ == 0)
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lean_toolchain___closed__2, &l_Lean_toolchain___closed__2_once, _init_l_Lean_toolchain___closed__2);
return v___x_108_;
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_109_ = lean_obj_once(&l_Lean_toolchain___closed__5, &l_Lean_toolchain___closed__5_once, _init_l_Lean_toolchain___closed__5);
v___x_110_ = ((lean_object*)(l_Lean_versionString___redArg___closed__1));
v___x_111_ = lean_string_append(v___x_109_, v___x_110_);
v___x_112_ = lean_string_append(v___x_111_, v___x_104_);
return v___x_112_;
}
}
else
{
uint8_t v___x_113_; 
v___x_113_ = l_Lean_version_isRelease;
if (v___x_113_ == 0)
{
return v___x_105_;
}
else
{
lean_object* v___x_114_; 
v___x_114_ = lean_obj_once(&l_Lean_toolchain___closed__5, &l_Lean_toolchain___closed__5_once, _init_l_Lean_toolchain___closed__5);
return v___x_114_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object* v_u_116_){
_start:
{
uint8_t v_res_117_; lean_object* v_r_118_; 
v_res_117_ = lean_internal_is_stage0(v_u_116_);
v_r_118_ = lean_box(v_res_117_);
return v_r_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object* v_u_120_){
_start:
{
uint8_t v_res_121_; lean_object* v_r_122_; 
v_res_121_ = lean_internal_has_llvm_backend(v_u_120_);
v_r_122_ = lean_box(v_res_121_);
return v_r_122_;
}
}
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t v_c_123_){
_start:
{
uint32_t v___x_124_; uint8_t v___x_125_; 
v___x_124_ = 913;
v___x_125_ = lean_uint32_dec_le(v___x_124_, v_c_123_);
if (v___x_125_ == 0)
{
return v___x_125_;
}
else
{
uint32_t v___x_126_; uint8_t v___x_127_; 
v___x_126_ = 989;
v___x_127_ = lean_uint32_dec_le(v_c_123_, v___x_126_);
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object* v_c_128_){
_start:
{
uint32_t v_c_boxed_129_; uint8_t v_res_130_; lean_object* v_r_131_; 
v_c_boxed_129_ = lean_unbox_uint32(v_c_128_);
lean_dec(v_c_128_);
v_res_130_ = l_Lean_isGreek(v_c_boxed_129_);
v_r_131_ = lean_box(v_res_130_);
return v_r_131_;
}
}
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t v_c_132_){
_start:
{
uint32_t v___x_176_; uint8_t v___x_177_; 
v___x_176_ = 945;
v___x_177_ = lean_uint32_dec_le(v___x_176_, v_c_132_);
if (v___x_177_ == 0)
{
goto v___jp_167_;
}
else
{
uint32_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = 969;
v___x_179_ = lean_uint32_dec_le(v_c_132_, v___x_178_);
if (v___x_179_ == 0)
{
goto v___jp_167_;
}
else
{
uint32_t v___x_180_; uint8_t v___x_181_; 
v___x_180_ = 955;
v___x_181_ = lean_uint32_dec_eq(v_c_132_, v___x_180_);
if (v___x_181_ == 0)
{
return v___x_179_;
}
else
{
goto v___jp_167_;
}
}
}
v___jp_133_:
{
uint32_t v___x_134_; uint8_t v___x_135_; 
v___x_134_ = 256;
v___x_135_ = lean_uint32_dec_le(v___x_134_, v_c_132_);
if (v___x_135_ == 0)
{
return v___x_135_;
}
else
{
uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_136_ = 383;
v___x_137_ = lean_uint32_dec_le(v_c_132_, v___x_136_);
return v___x_137_;
}
}
v___jp_138_:
{
uint32_t v___x_139_; uint8_t v___x_140_; 
v___x_139_ = 192;
v___x_140_ = lean_uint32_dec_le(v___x_139_, v_c_132_);
if (v___x_140_ == 0)
{
goto v___jp_133_;
}
else
{
uint32_t v___x_141_; uint8_t v___x_142_; 
v___x_141_ = 255;
v___x_142_ = lean_uint32_dec_le(v_c_132_, v___x_141_);
if (v___x_142_ == 0)
{
goto v___jp_133_;
}
else
{
uint32_t v___x_143_; uint8_t v___x_144_; 
v___x_143_ = 215;
v___x_144_ = lean_uint32_dec_eq(v_c_132_, v___x_143_);
if (v___x_144_ == 0)
{
uint32_t v___x_145_; uint8_t v___x_146_; 
v___x_145_ = 247;
v___x_146_ = lean_uint32_dec_eq(v_c_132_, v___x_145_);
if (v___x_146_ == 0)
{
return v___x_142_;
}
else
{
goto v___jp_133_;
}
}
else
{
goto v___jp_133_;
}
}
}
}
v___jp_147_:
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 119964;
v___x_149_ = lean_uint32_dec_le(v___x_148_, v_c_132_);
if (v___x_149_ == 0)
{
goto v___jp_138_;
}
else
{
uint32_t v___x_150_; uint8_t v___x_151_; 
v___x_150_ = 120223;
v___x_151_ = lean_uint32_dec_le(v_c_132_, v___x_150_);
if (v___x_151_ == 0)
{
goto v___jp_138_;
}
else
{
return v___x_151_;
}
}
}
v___jp_152_:
{
uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 8448;
v___x_154_ = lean_uint32_dec_le(v___x_153_, v_c_132_);
if (v___x_154_ == 0)
{
goto v___jp_147_;
}
else
{
uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_155_ = 8527;
v___x_156_ = lean_uint32_dec_le(v_c_132_, v___x_155_);
if (v___x_156_ == 0)
{
goto v___jp_147_;
}
else
{
return v___x_156_;
}
}
}
v___jp_157_:
{
uint32_t v___x_158_; uint8_t v___x_159_; 
v___x_158_ = 7936;
v___x_159_ = lean_uint32_dec_le(v___x_158_, v_c_132_);
if (v___x_159_ == 0)
{
goto v___jp_152_;
}
else
{
uint32_t v___x_160_; uint8_t v___x_161_; 
v___x_160_ = 8190;
v___x_161_ = lean_uint32_dec_le(v_c_132_, v___x_160_);
if (v___x_161_ == 0)
{
goto v___jp_152_;
}
else
{
return v___x_161_;
}
}
}
v___jp_162_:
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 970;
v___x_164_ = lean_uint32_dec_le(v___x_163_, v_c_132_);
if (v___x_164_ == 0)
{
goto v___jp_157_;
}
else
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 1019;
v___x_166_ = lean_uint32_dec_le(v_c_132_, v___x_165_);
if (v___x_166_ == 0)
{
goto v___jp_157_;
}
else
{
return v___x_166_;
}
}
}
v___jp_167_:
{
uint32_t v___x_168_; uint8_t v___x_169_; 
v___x_168_ = 913;
v___x_169_ = lean_uint32_dec_le(v___x_168_, v_c_132_);
if (v___x_169_ == 0)
{
goto v___jp_162_;
}
else
{
uint32_t v___x_170_; uint8_t v___x_171_; 
v___x_170_ = 937;
v___x_171_ = lean_uint32_dec_le(v_c_132_, v___x_170_);
if (v___x_171_ == 0)
{
goto v___jp_162_;
}
else
{
uint32_t v___x_172_; uint8_t v___x_173_; 
v___x_172_ = 928;
v___x_173_ = lean_uint32_dec_eq(v_c_132_, v___x_172_);
if (v___x_173_ == 0)
{
uint32_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 931;
v___x_175_ = lean_uint32_dec_eq(v_c_132_, v___x_174_);
if (v___x_175_ == 0)
{
return v___x_171_;
}
else
{
goto v___jp_162_;
}
}
else
{
goto v___jp_162_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object* v_c_182_){
_start:
{
uint32_t v_c_boxed_183_; uint8_t v_res_184_; lean_object* v_r_185_; 
v_c_boxed_183_ = lean_unbox_uint32(v_c_182_);
lean_dec(v_c_182_);
v_res_184_ = l_Lean_isLetterLike(v_c_boxed_183_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t v_c_186_){
_start:
{
uint32_t v___x_187_; uint8_t v___x_188_; 
v___x_187_ = 8320;
v___x_188_ = lean_uint32_dec_le(v___x_187_, v_c_186_);
if (v___x_188_ == 0)
{
return v___x_188_;
}
else
{
uint32_t v___x_189_; uint8_t v___x_190_; 
v___x_189_ = 8329;
v___x_190_ = lean_uint32_dec_le(v_c_186_, v___x_189_);
return v___x_190_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object* v_c_191_){
_start:
{
uint32_t v_c_boxed_192_; uint8_t v_res_193_; lean_object* v_r_194_; 
v_c_boxed_192_ = lean_unbox_uint32(v_c_191_);
lean_dec(v_c_191_);
v_res_193_ = l_Lean_isNumericSubscript(v_c_boxed_192_);
v_r_194_ = lean_box(v_res_193_);
return v_r_194_;
}
}
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t v_c_195_){
_start:
{
uint32_t v___x_209_; uint8_t v___x_210_; 
v___x_209_ = 8320;
v___x_210_ = lean_uint32_dec_le(v___x_209_, v_c_195_);
if (v___x_210_ == 0)
{
goto v___jp_204_;
}
else
{
uint32_t v___x_211_; uint8_t v___x_212_; 
v___x_211_ = 8329;
v___x_212_ = lean_uint32_dec_le(v_c_195_, v___x_211_);
if (v___x_212_ == 0)
{
goto v___jp_204_;
}
else
{
return v___x_212_;
}
}
v___jp_196_:
{
uint32_t v___x_197_; uint8_t v___x_198_; 
v___x_197_ = 11388;
v___x_198_ = lean_uint32_dec_eq(v_c_195_, v___x_197_);
return v___x_198_;
}
v___jp_199_:
{
uint32_t v___x_200_; uint8_t v___x_201_; 
v___x_200_ = 7522;
v___x_201_ = lean_uint32_dec_le(v___x_200_, v_c_195_);
if (v___x_201_ == 0)
{
goto v___jp_196_;
}
else
{
uint32_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = 7530;
v___x_203_ = lean_uint32_dec_le(v_c_195_, v___x_202_);
if (v___x_203_ == 0)
{
goto v___jp_196_;
}
else
{
return v___x_203_;
}
}
}
v___jp_204_:
{
uint32_t v___x_205_; uint8_t v___x_206_; 
v___x_205_ = 8336;
v___x_206_ = lean_uint32_dec_le(v___x_205_, v_c_195_);
if (v___x_206_ == 0)
{
goto v___jp_199_;
}
else
{
uint32_t v___x_207_; uint8_t v___x_208_; 
v___x_207_ = 8348;
v___x_208_ = lean_uint32_dec_le(v_c_195_, v___x_207_);
if (v___x_208_ == 0)
{
goto v___jp_199_;
}
else
{
return v___x_208_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object* v_c_213_){
_start:
{
uint32_t v_c_boxed_214_; uint8_t v_res_215_; lean_object* v_r_216_; 
v_c_boxed_214_ = lean_unbox_uint32(v_c_213_);
lean_dec(v_c_213_);
v_res_215_ = l_Lean_isSubScriptAlnum(v_c_boxed_214_);
v_r_216_ = lean_box(v_res_215_);
return v_r_216_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t v_c_217_){
_start:
{
uint32_t v___x_227_; uint8_t v___x_228_; 
v___x_227_ = 65;
v___x_228_ = lean_uint32_dec_le(v___x_227_, v_c_217_);
if (v___x_228_ == 0)
{
goto v___jp_222_;
}
else
{
uint32_t v___x_229_; uint8_t v___x_230_; 
v___x_229_ = 90;
v___x_230_ = lean_uint32_dec_le(v_c_217_, v___x_229_);
if (v___x_230_ == 0)
{
goto v___jp_222_;
}
else
{
return v___x_230_;
}
}
v___jp_218_:
{
uint32_t v___x_219_; uint8_t v___x_220_; 
v___x_219_ = 95;
v___x_220_ = lean_uint32_dec_eq(v_c_217_, v___x_219_);
if (v___x_220_ == 0)
{
uint8_t v___x_221_; 
v___x_221_ = l_Lean_isLetterLike(v_c_217_);
return v___x_221_;
}
else
{
return v___x_220_;
}
}
v___jp_222_:
{
uint32_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 97;
v___x_224_ = lean_uint32_dec_le(v___x_223_, v_c_217_);
if (v___x_224_ == 0)
{
goto v___jp_218_;
}
else
{
uint32_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 122;
v___x_226_ = lean_uint32_dec_le(v_c_217_, v___x_225_);
if (v___x_226_ == 0)
{
goto v___jp_218_;
}
else
{
return v___x_226_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object* v_c_231_){
_start:
{
uint32_t v_c_boxed_232_; uint8_t v_res_233_; lean_object* v_r_234_; 
v_c_boxed_232_ = lean_unbox_uint32(v_c_231_);
lean_dec(v_c_231_);
v_res_233_ = l_Lean_isIdFirst(v_c_boxed_232_);
v_r_234_ = lean_box(v_res_233_);
return v_r_234_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t v_c_235_){
_start:
{
uint8_t v___x_241_; uint8_t v___x_242_; 
v___x_241_ = 97;
v___x_242_ = lean_uint8_dec_le(v___x_241_, v_c_235_);
if (v___x_242_ == 0)
{
goto v___jp_236_;
}
else
{
uint8_t v___x_243_; uint8_t v___x_244_; 
v___x_243_ = 122;
v___x_244_ = lean_uint8_dec_le(v_c_235_, v___x_243_);
if (v___x_244_ == 0)
{
goto v___jp_236_;
}
else
{
return v___x_244_;
}
}
v___jp_236_:
{
uint8_t v___x_237_; uint8_t v___x_238_; 
v___x_237_ = 65;
v___x_238_ = lean_uint8_dec_le(v___x_237_, v_c_235_);
if (v___x_238_ == 0)
{
return v___x_238_;
}
else
{
uint8_t v___x_239_; uint8_t v___x_240_; 
v___x_239_ = 90;
v___x_240_ = lean_uint8_dec_le(v_c_235_, v___x_239_);
return v___x_240_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object* v_c_245_){
_start:
{
uint8_t v_c_boxed_246_; uint8_t v_res_247_; lean_object* v_r_248_; 
v_c_boxed_246_ = lean_unbox(v_c_245_);
v_res_247_ = l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(v_c_boxed_246_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t v_c_249_){
_start:
{
uint8_t v___x_258_; uint8_t v___x_259_; 
v___x_258_ = 97;
v___x_259_ = lean_uint8_dec_le(v___x_258_, v_c_249_);
if (v___x_259_ == 0)
{
goto v___jp_253_;
}
else
{
uint8_t v___x_260_; uint8_t v___x_261_; 
v___x_260_ = 122;
v___x_261_ = lean_uint8_dec_le(v_c_249_, v___x_260_);
if (v___x_261_ == 0)
{
goto v___jp_253_;
}
else
{
return v___x_261_;
}
}
v___jp_250_:
{
uint8_t v___x_251_; uint8_t v___x_252_; 
v___x_251_ = 95;
v___x_252_ = lean_uint8_dec_eq(v_c_249_, v___x_251_);
return v___x_252_;
}
v___jp_253_:
{
uint8_t v___x_254_; uint8_t v___x_255_; 
v___x_254_ = 65;
v___x_255_ = lean_uint8_dec_le(v___x_254_, v_c_249_);
if (v___x_255_ == 0)
{
goto v___jp_250_;
}
else
{
uint8_t v___x_256_; uint8_t v___x_257_; 
v___x_256_ = 90;
v___x_257_ = lean_uint8_dec_le(v_c_249_, v___x_256_);
if (v___x_257_ == 0)
{
goto v___jp_250_;
}
else
{
return v___x_257_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object* v_c_262_){
_start:
{
uint8_t v_c_boxed_263_; uint8_t v_res_264_; lean_object* v_r_265_; 
v_c_boxed_263_ = lean_unbox(v_c_262_);
v_res_264_ = l_Lean_isIdFirstAscii(v_c_boxed_263_);
v_r_265_ = lean_box(v_res_264_);
return v_r_265_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t v_c_266_){
_start:
{
uint8_t v___x_277_; uint8_t v___x_278_; 
v___x_277_ = 97;
v___x_278_ = lean_uint8_dec_le(v___x_277_, v_c_266_);
if (v___x_278_ == 0)
{
goto v___jp_272_;
}
else
{
uint8_t v___x_279_; uint8_t v___x_280_; 
v___x_279_ = 122;
v___x_280_ = lean_uint8_dec_le(v_c_266_, v___x_279_);
if (v___x_280_ == 0)
{
goto v___jp_272_;
}
else
{
return v___x_280_;
}
}
v___jp_267_:
{
uint8_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = 48;
v___x_269_ = lean_uint8_dec_le(v___x_268_, v_c_266_);
if (v___x_269_ == 0)
{
return v___x_269_;
}
else
{
uint8_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = 57;
v___x_271_ = lean_uint8_dec_le(v_c_266_, v___x_270_);
return v___x_271_;
}
}
v___jp_272_:
{
uint8_t v___x_273_; uint8_t v___x_274_; 
v___x_273_ = 65;
v___x_274_ = lean_uint8_dec_le(v___x_273_, v_c_266_);
if (v___x_274_ == 0)
{
goto v___jp_267_;
}
else
{
uint8_t v___x_275_; uint8_t v___x_276_; 
v___x_275_ = 90;
v___x_276_ = lean_uint8_dec_le(v_c_266_, v___x_275_);
if (v___x_276_ == 0)
{
goto v___jp_267_;
}
else
{
return v___x_276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object* v_c_281_){
_start:
{
uint8_t v_c_boxed_282_; uint8_t v_res_283_; lean_object* v_r_284_; 
v_c_boxed_282_ = lean_unbox(v_c_281_);
v_res_283_ = l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(v_c_boxed_282_);
v_r_284_ = lean_box(v_res_283_);
return v_r_284_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t v_c_285_){
_start:
{
uint32_t v___x_307_; uint8_t v___x_308_; 
v___x_307_ = 65;
v___x_308_ = lean_uint32_dec_le(v___x_307_, v_c_285_);
if (v___x_308_ == 0)
{
goto v___jp_302_;
}
else
{
uint32_t v___x_309_; uint8_t v___x_310_; 
v___x_309_ = 90;
v___x_310_ = lean_uint32_dec_le(v_c_285_, v___x_309_);
if (v___x_310_ == 0)
{
goto v___jp_302_;
}
else
{
return v___x_310_;
}
}
v___jp_286_:
{
uint32_t v___x_287_; uint8_t v___x_288_; 
v___x_287_ = 95;
v___x_288_ = lean_uint32_dec_eq(v_c_285_, v___x_287_);
if (v___x_288_ == 0)
{
uint32_t v___x_289_; uint8_t v___x_290_; 
v___x_289_ = 39;
v___x_290_ = lean_uint32_dec_eq(v_c_285_, v___x_289_);
if (v___x_290_ == 0)
{
uint32_t v___x_291_; uint8_t v___x_292_; 
v___x_291_ = 33;
v___x_292_ = lean_uint32_dec_eq(v_c_285_, v___x_291_);
if (v___x_292_ == 0)
{
uint32_t v___x_293_; uint8_t v___x_294_; 
v___x_293_ = 63;
v___x_294_ = lean_uint32_dec_eq(v_c_285_, v___x_293_);
if (v___x_294_ == 0)
{
uint8_t v___x_295_; 
v___x_295_ = l_Lean_isLetterLike(v_c_285_);
if (v___x_295_ == 0)
{
uint8_t v___x_296_; 
v___x_296_ = l_Lean_isSubScriptAlnum(v_c_285_);
return v___x_296_;
}
else
{
return v___x_295_;
}
}
else
{
return v___x_294_;
}
}
else
{
return v___x_292_;
}
}
else
{
return v___x_290_;
}
}
else
{
return v___x_288_;
}
}
v___jp_297_:
{
uint32_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 48;
v___x_299_ = lean_uint32_dec_le(v___x_298_, v_c_285_);
if (v___x_299_ == 0)
{
goto v___jp_286_;
}
else
{
uint32_t v___x_300_; uint8_t v___x_301_; 
v___x_300_ = 57;
v___x_301_ = lean_uint32_dec_le(v_c_285_, v___x_300_);
if (v___x_301_ == 0)
{
goto v___jp_286_;
}
else
{
return v___x_301_;
}
}
}
v___jp_302_:
{
uint32_t v___x_303_; uint8_t v___x_304_; 
v___x_303_ = 97;
v___x_304_ = lean_uint32_dec_le(v___x_303_, v_c_285_);
if (v___x_304_ == 0)
{
goto v___jp_297_;
}
else
{
uint32_t v___x_305_; uint8_t v___x_306_; 
v___x_305_ = 122;
v___x_306_ = lean_uint32_dec_le(v_c_285_, v___x_305_);
if (v___x_306_ == 0)
{
goto v___jp_297_;
}
else
{
return v___x_306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object* v_c_311_){
_start:
{
uint32_t v_c_boxed_312_; uint8_t v_res_313_; lean_object* v_r_314_; 
v_c_boxed_312_ = lean_unbox_uint32(v_c_311_);
lean_dec(v_c_311_);
v_res_313_ = l_Lean_isIdRest(v_c_boxed_312_);
v_r_314_ = lean_box(v_res_313_);
return v_r_314_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t v_c_315_){
_start:
{
uint8_t v___x_335_; uint8_t v___x_336_; 
v___x_335_ = 97;
v___x_336_ = lean_uint8_dec_le(v___x_335_, v_c_315_);
if (v___x_336_ == 0)
{
goto v___jp_330_;
}
else
{
uint8_t v___x_337_; uint8_t v___x_338_; 
v___x_337_ = 122;
v___x_338_ = lean_uint8_dec_le(v_c_315_, v___x_337_);
if (v___x_338_ == 0)
{
goto v___jp_330_;
}
else
{
return v___x_338_;
}
}
v___jp_316_:
{
uint8_t v___x_317_; uint8_t v___x_318_; 
v___x_317_ = 95;
v___x_318_ = lean_uint8_dec_eq(v_c_315_, v___x_317_);
if (v___x_318_ == 0)
{
uint8_t v___x_319_; uint8_t v___x_320_; 
v___x_319_ = 39;
v___x_320_ = lean_uint8_dec_eq(v_c_315_, v___x_319_);
if (v___x_320_ == 0)
{
uint8_t v___x_321_; uint8_t v___x_322_; 
v___x_321_ = 33;
v___x_322_ = lean_uint8_dec_eq(v_c_315_, v___x_321_);
if (v___x_322_ == 0)
{
uint8_t v___x_323_; uint8_t v___x_324_; 
v___x_323_ = 63;
v___x_324_ = lean_uint8_dec_eq(v_c_315_, v___x_323_);
return v___x_324_;
}
else
{
return v___x_322_;
}
}
else
{
return v___x_320_;
}
}
else
{
return v___x_318_;
}
}
v___jp_325_:
{
uint8_t v___x_326_; uint8_t v___x_327_; 
v___x_326_ = 48;
v___x_327_ = lean_uint8_dec_le(v___x_326_, v_c_315_);
if (v___x_327_ == 0)
{
goto v___jp_316_;
}
else
{
uint8_t v___x_328_; uint8_t v___x_329_; 
v___x_328_ = 57;
v___x_329_ = lean_uint8_dec_le(v_c_315_, v___x_328_);
if (v___x_329_ == 0)
{
goto v___jp_316_;
}
else
{
return v___x_329_;
}
}
}
v___jp_330_:
{
uint8_t v___x_331_; uint8_t v___x_332_; 
v___x_331_ = 65;
v___x_332_ = lean_uint8_dec_le(v___x_331_, v_c_315_);
if (v___x_332_ == 0)
{
goto v___jp_325_;
}
else
{
uint8_t v___x_333_; uint8_t v___x_334_; 
v___x_333_ = 90;
v___x_334_ = lean_uint8_dec_le(v_c_315_, v___x_333_);
if (v___x_334_ == 0)
{
goto v___jp_325_;
}
else
{
return v___x_334_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object* v_c_339_){
_start:
{
uint8_t v_c_boxed_340_; uint8_t v_res_341_; lean_object* v_r_342_; 
v_c_boxed_340_ = lean_unbox(v_c_339_);
v_res_341_ = l_Lean_isIdRestAscii(v_c_boxed_340_);
v_r_342_ = lean_box(v_res_341_);
return v_r_342_;
}
}
static uint32_t _init_l_Lean_idBeginEscape(void){
_start:
{
uint32_t v___x_343_; 
v___x_343_ = 171;
return v___x_343_;
}
}
static uint32_t _init_l_Lean_idEndEscape(void){
_start:
{
uint32_t v___x_344_; 
v___x_344_ = 187;
return v___x_344_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t v_c_345_){
_start:
{
uint32_t v___x_346_; uint8_t v___x_347_; 
v___x_346_ = 171;
v___x_347_ = lean_uint32_dec_eq(v_c_345_, v___x_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object* v_c_348_){
_start:
{
uint32_t v_c_boxed_349_; uint8_t v_res_350_; lean_object* v_r_351_; 
v_c_boxed_349_ = lean_unbox_uint32(v_c_348_);
lean_dec(v_c_348_);
v_res_350_ = l_Lean_isIdBeginEscape(v_c_boxed_349_);
v_r_351_ = lean_box(v_res_350_);
return v_r_351_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t v_c_352_){
_start:
{
uint32_t v___x_353_; uint8_t v___x_354_; 
v___x_353_ = 187;
v___x_354_ = lean_uint32_dec_eq(v_c_352_, v___x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object* v_c_355_){
_start:
{
uint32_t v_c_boxed_356_; uint8_t v_res_357_; lean_object* v_r_358_; 
v_c_boxed_356_ = lean_unbox_uint32(v_c_355_);
lean_dec(v_c_355_);
v_res_357_ = l_Lean_isIdEndEscape(v_c_boxed_356_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object* v_x_359_){
_start:
{
if (lean_obj_tag(v_x_359_) == 0)
{
return v_x_359_;
}
else
{
lean_object* v_pre_360_; 
v_pre_360_ = lean_ctor_get(v_x_359_, 0);
if (lean_obj_tag(v_pre_360_) == 0)
{
lean_inc(v_x_359_);
return v_x_359_;
}
else
{
v_x_359_ = v_pre_360_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object* v_x_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Lean_Name_getRoot(v_x_362_);
lean_dec(v_x_362_);
return v_res_363_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object* v_x_365_){
_start:
{
switch(lean_obj_tag(v_x_365_))
{
case 1:
{
lean_object* v_str_366_; uint32_t v___x_367_; uint8_t v___x_368_; 
v_str_366_ = lean_ctor_get(v_x_365_, 1);
lean_inc_ref_n(v_str_366_, 2);
lean_dec_ref_known(v_x_365_, 2);
v___x_367_ = 10013;
v___x_368_ = lean_string_contains(v_str_366_, v___x_367_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = ((lean_object*)(l_Lean_Name_isInaccessibleUserName___closed__0));
v___x_370_ = lean_string_dec_eq(v_str_366_, v___x_369_);
lean_dec_ref(v_str_366_);
return v___x_370_;
}
else
{
lean_dec_ref(v_str_366_);
return v___x_368_;
}
}
case 2:
{
lean_object* v_pre_371_; 
v_pre_371_ = lean_ctor_get(v_x_365_, 0);
lean_inc(v_pre_371_);
lean_dec_ref_known(v_x_365_, 2);
v_x_365_ = v_pre_371_;
goto _start;
}
default: 
{
uint8_t v___x_373_; 
lean_dec(v_x_365_);
v___x_373_ = 0;
return v___x_373_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object* v_x_374_){
_start:
{
uint8_t v_res_375_; lean_object* v_r_376_; 
v_res_375_ = l_Lean_Name_isInaccessibleUserName(v_x_374_);
v_r_376_ = lean_box(v_res_375_);
return v_r_376_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object* v_s_377_, lean_object* v_i_378_){
_start:
{
lean_object* v___x_383_; uint8_t v___x_384_; 
v___x_383_ = lean_string_utf8_byte_size(v_s_377_);
v___x_384_ = lean_nat_dec_lt(v_i_378_, v___x_383_);
if (v___x_384_ == 0)
{
uint8_t v___x_385_; 
lean_dec(v_i_378_);
v___x_385_ = 1;
return v___x_385_;
}
else
{
uint8_t v_c_386_; uint8_t v___x_406_; uint8_t v___x_407_; 
lean_inc(v_i_378_);
v_c_386_ = lean_string_get_byte_fast(v_s_377_, v_i_378_);
v___x_406_ = 97;
v___x_407_ = lean_uint8_dec_le(v___x_406_, v_c_386_);
if (v___x_407_ == 0)
{
goto v___jp_401_;
}
else
{
uint8_t v___x_408_; uint8_t v___x_409_; 
v___x_408_ = 122;
v___x_409_ = lean_uint8_dec_le(v_c_386_, v___x_408_);
if (v___x_409_ == 0)
{
goto v___jp_401_;
}
else
{
goto v___jp_379_;
}
}
v___jp_387_:
{
uint8_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 95;
v___x_389_ = lean_uint8_dec_eq(v_c_386_, v___x_388_);
if (v___x_389_ == 0)
{
uint8_t v___x_390_; uint8_t v___x_391_; 
v___x_390_ = 39;
v___x_391_ = lean_uint8_dec_eq(v_c_386_, v___x_390_);
if (v___x_391_ == 0)
{
uint8_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = 33;
v___x_393_ = lean_uint8_dec_eq(v_c_386_, v___x_392_);
if (v___x_393_ == 0)
{
uint8_t v___x_394_; uint8_t v___x_395_; 
v___x_394_ = 63;
v___x_395_ = lean_uint8_dec_eq(v_c_386_, v___x_394_);
if (v___x_395_ == 0)
{
lean_dec(v_i_378_);
return v___x_395_;
}
else
{
goto v___jp_379_;
}
}
else
{
goto v___jp_379_;
}
}
else
{
goto v___jp_379_;
}
}
else
{
goto v___jp_379_;
}
}
v___jp_396_:
{
uint8_t v___x_397_; uint8_t v___x_398_; 
v___x_397_ = 48;
v___x_398_ = lean_uint8_dec_le(v___x_397_, v_c_386_);
if (v___x_398_ == 0)
{
goto v___jp_387_;
}
else
{
uint8_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 57;
v___x_400_ = lean_uint8_dec_le(v_c_386_, v___x_399_);
if (v___x_400_ == 0)
{
goto v___jp_387_;
}
else
{
goto v___jp_379_;
}
}
}
v___jp_401_:
{
uint8_t v___x_402_; uint8_t v___x_403_; 
v___x_402_ = 65;
v___x_403_ = lean_uint8_dec_le(v___x_402_, v_c_386_);
if (v___x_403_ == 0)
{
goto v___jp_396_;
}
else
{
uint8_t v___x_404_; uint8_t v___x_405_; 
v___x_404_ = 90;
v___x_405_ = lean_uint8_dec_le(v_c_386_, v___x_404_);
if (v___x_405_ == 0)
{
goto v___jp_396_;
}
else
{
goto v___jp_379_;
}
}
}
}
v___jp_379_:
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(1u);
v___x_381_ = lean_nat_add(v_i_378_, v___x_380_);
lean_dec(v_i_378_);
v_i_378_ = v___x_381_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object* v_s_410_, lean_object* v_i_411_){
_start:
{
uint8_t v_res_412_; lean_object* v_r_413_; 
v_res_412_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_410_, v_i_411_);
lean_dec_ref(v_s_410_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object* v_s_414_){
_start:
{
lean_object* v___x_418_; uint8_t v_c_419_; uint8_t v___x_428_; uint8_t v___x_429_; 
v___x_418_ = lean_unsigned_to_nat(0u);
v_c_419_ = lean_string_get_byte_fast(v_s_414_, v___x_418_);
v___x_428_ = 97;
v___x_429_ = lean_uint8_dec_le(v___x_428_, v_c_419_);
if (v___x_429_ == 0)
{
goto v___jp_423_;
}
else
{
uint8_t v___x_430_; uint8_t v___x_431_; 
v___x_430_ = 122;
v___x_431_ = lean_uint8_dec_le(v_c_419_, v___x_430_);
if (v___x_431_ == 0)
{
goto v___jp_423_;
}
else
{
goto v___jp_415_;
}
}
v___jp_415_:
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_unsigned_to_nat(1u);
v___x_417_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_414_, v___x_416_);
return v___x_417_;
}
v___jp_420_:
{
uint8_t v___x_421_; uint8_t v___x_422_; 
v___x_421_ = 95;
v___x_422_ = lean_uint8_dec_eq(v_c_419_, v___x_421_);
if (v___x_422_ == 0)
{
return v___x_422_;
}
else
{
goto v___jp_415_;
}
}
v___jp_423_:
{
uint8_t v___x_424_; uint8_t v___x_425_; 
v___x_424_ = 65;
v___x_425_ = lean_uint8_dec_le(v___x_424_, v_c_419_);
if (v___x_425_ == 0)
{
goto v___jp_420_;
}
else
{
uint8_t v___x_426_; uint8_t v___x_427_; 
v___x_426_ = 90;
v___x_427_ = lean_uint8_dec_le(v_c_419_, v___x_426_);
if (v___x_427_ == 0)
{
goto v___jp_420_;
}
else
{
goto v___jp_415_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object* v_s_432_){
_start:
{
uint8_t v_res_433_; lean_object* v_r_434_; 
v_res_433_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(v_s_432_);
lean_dec_ref(v_s_432_);
v_r_434_ = lean_box(v_res_433_);
return v_r_434_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object* v_s_435_, lean_object* v_h_436_){
_start:
{
lean_object* v___x_440_; uint8_t v_c_441_; uint8_t v___x_450_; uint8_t v___x_451_; 
v___x_440_ = lean_unsigned_to_nat(0u);
v_c_441_ = lean_string_get_byte_fast(v_s_435_, v___x_440_);
v___x_450_ = 97;
v___x_451_ = lean_uint8_dec_le(v___x_450_, v_c_441_);
if (v___x_451_ == 0)
{
goto v___jp_445_;
}
else
{
uint8_t v___x_452_; uint8_t v___x_453_; 
v___x_452_ = 122;
v___x_453_ = lean_uint8_dec_le(v_c_441_, v___x_452_);
if (v___x_453_ == 0)
{
goto v___jp_445_;
}
else
{
goto v___jp_437_;
}
}
v___jp_437_:
{
lean_object* v___x_438_; uint8_t v___x_439_; 
v___x_438_ = lean_unsigned_to_nat(1u);
v___x_439_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_435_, v___x_438_);
return v___x_439_;
}
v___jp_442_:
{
uint8_t v___x_443_; uint8_t v___x_444_; 
v___x_443_ = 95;
v___x_444_ = lean_uint8_dec_eq(v_c_441_, v___x_443_);
if (v___x_444_ == 0)
{
return v___x_444_;
}
else
{
goto v___jp_437_;
}
}
v___jp_445_:
{
uint8_t v___x_446_; uint8_t v___x_447_; 
v___x_446_ = 65;
v___x_447_ = lean_uint8_dec_le(v___x_446_, v_c_441_);
if (v___x_447_ == 0)
{
goto v___jp_442_;
}
else
{
uint8_t v___x_448_; uint8_t v___x_449_; 
v___x_448_ = 90;
v___x_449_ = lean_uint8_dec_le(v_c_441_, v___x_448_);
if (v___x_449_ == 0)
{
goto v___jp_442_;
}
else
{
goto v___jp_437_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object* v_s_454_, lean_object* v_h_455_){
_start:
{
uint8_t v_res_456_; lean_object* v_r_457_; 
v_res_456_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(v_s_454_, v_h_455_);
lean_dec_ref(v_s_454_);
v_r_457_ = lean_box(v_res_456_);
return v_r_457_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object* v_s_459_){
_start:
{
uint32_t v___y_469_; uint32_t v___y_474_; lean_object* v___x_489_; uint8_t v_c_490_; uint8_t v___x_499_; uint8_t v___x_500_; 
v___x_489_ = lean_unsigned_to_nat(0u);
v_c_490_ = lean_string_get_byte_fast(v_s_459_, v___x_489_);
v___x_499_ = 97;
v___x_500_ = lean_uint8_dec_le(v___x_499_, v_c_490_);
if (v___x_500_ == 0)
{
goto v___jp_494_;
}
else
{
uint8_t v___x_501_; uint8_t v___x_502_; 
v___x_501_ = 122;
v___x_502_ = lean_uint8_dec_le(v_c_490_, v___x_501_);
if (v___x_502_ == 0)
{
goto v___jp_494_;
}
else
{
goto v___jp_486_;
}
}
v___jp_460_:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_461_ = lean_unsigned_to_nat(0u);
v___x_462_ = lean_string_utf8_byte_size(v_s_459_);
v___x_463_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_463_, 0, v_s_459_);
lean_ctor_set(v___x_463_, 1, v___x_461_);
lean_ctor_set(v___x_463_, 2, v___x_462_);
v___x_464_ = lean_unsigned_to_nat(1u);
v___x_465_ = lean_substring_drop(v___x_463_, v___x_464_);
v___x_466_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_467_ = lean_substring_all(v___x_465_, v___x_466_);
return v___x_467_;
}
v___jp_468_:
{
uint32_t v___x_470_; uint8_t v___x_471_; 
v___x_470_ = 95;
v___x_471_ = lean_uint32_dec_eq(v___y_469_, v___x_470_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; 
v___x_472_ = l_Lean_isLetterLike(v___y_469_);
if (v___x_472_ == 0)
{
lean_dec_ref(v_s_459_);
return v___x_472_;
}
else
{
goto v___jp_460_;
}
}
else
{
goto v___jp_460_;
}
}
v___jp_473_:
{
uint32_t v___x_475_; uint8_t v___x_476_; 
v___x_475_ = 97;
v___x_476_ = lean_uint32_dec_le(v___x_475_, v___y_474_);
if (v___x_476_ == 0)
{
v___y_469_ = v___y_474_;
goto v___jp_468_;
}
else
{
uint32_t v___x_477_; uint8_t v___x_478_; 
v___x_477_ = 122;
v___x_478_ = lean_uint32_dec_le(v___y_474_, v___x_477_);
if (v___x_478_ == 0)
{
v___y_469_ = v___y_474_;
goto v___jp_468_;
}
else
{
goto v___jp_460_;
}
}
}
v___jp_479_:
{
lean_object* v___x_480_; uint32_t v___x_481_; uint32_t v___x_482_; uint8_t v___x_483_; 
v___x_480_ = lean_unsigned_to_nat(0u);
v___x_481_ = lean_string_utf8_get(v_s_459_, v___x_480_);
v___x_482_ = 65;
v___x_483_ = lean_uint32_dec_le(v___x_482_, v___x_481_);
if (v___x_483_ == 0)
{
v___y_474_ = v___x_481_;
goto v___jp_473_;
}
else
{
uint32_t v___x_484_; uint8_t v___x_485_; 
v___x_484_ = 90;
v___x_485_ = lean_uint32_dec_le(v___x_481_, v___x_484_);
if (v___x_485_ == 0)
{
v___y_474_ = v___x_481_;
goto v___jp_473_;
}
else
{
goto v___jp_460_;
}
}
}
v___jp_486_:
{
lean_object* v___x_487_; uint8_t v___x_488_; 
v___x_487_ = lean_unsigned_to_nat(1u);
v___x_488_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_459_, v___x_487_);
if (v___x_488_ == 0)
{
goto v___jp_479_;
}
else
{
lean_dec_ref(v_s_459_);
return v___x_488_;
}
}
v___jp_491_:
{
uint8_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 95;
v___x_493_ = lean_uint8_dec_eq(v_c_490_, v___x_492_);
if (v___x_493_ == 0)
{
goto v___jp_479_;
}
else
{
goto v___jp_486_;
}
}
v___jp_494_:
{
uint8_t v___x_495_; uint8_t v___x_496_; 
v___x_495_ = 65;
v___x_496_ = lean_uint8_dec_le(v___x_495_, v_c_490_);
if (v___x_496_ == 0)
{
goto v___jp_491_;
}
else
{
uint8_t v___x_497_; uint8_t v___x_498_; 
v___x_497_ = 90;
v___x_498_ = lean_uint8_dec_le(v_c_490_, v___x_497_);
if (v___x_498_ == 0)
{
goto v___jp_491_;
}
else
{
goto v___jp_486_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object* v_s_503_){
_start:
{
uint8_t v_res_504_; lean_object* v_r_505_; 
v_res_504_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(v_s_503_);
v_r_505_ = lean_box(v_res_504_);
return v_r_505_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object* v_s_506_, lean_object* v_h_507_){
_start:
{
uint32_t v___y_517_; uint32_t v___y_522_; lean_object* v___x_537_; uint8_t v_c_538_; uint8_t v___x_547_; uint8_t v___x_548_; 
v___x_537_ = lean_unsigned_to_nat(0u);
v_c_538_ = lean_string_get_byte_fast(v_s_506_, v___x_537_);
v___x_547_ = 97;
v___x_548_ = lean_uint8_dec_le(v___x_547_, v_c_538_);
if (v___x_548_ == 0)
{
goto v___jp_542_;
}
else
{
uint8_t v___x_549_; uint8_t v___x_550_; 
v___x_549_ = 122;
v___x_550_ = lean_uint8_dec_le(v_c_538_, v___x_549_);
if (v___x_550_ == 0)
{
goto v___jp_542_;
}
else
{
goto v___jp_534_;
}
}
v___jp_508_:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; uint8_t v___x_515_; 
v___x_509_ = lean_unsigned_to_nat(0u);
v___x_510_ = lean_string_utf8_byte_size(v_s_506_);
v___x_511_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_511_, 0, v_s_506_);
lean_ctor_set(v___x_511_, 1, v___x_509_);
lean_ctor_set(v___x_511_, 2, v___x_510_);
v___x_512_ = lean_unsigned_to_nat(1u);
v___x_513_ = lean_substring_drop(v___x_511_, v___x_512_);
v___x_514_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_515_ = lean_substring_all(v___x_513_, v___x_514_);
return v___x_515_;
}
v___jp_516_:
{
uint32_t v___x_518_; uint8_t v___x_519_; 
v___x_518_ = 95;
v___x_519_ = lean_uint32_dec_eq(v___y_517_, v___x_518_);
if (v___x_519_ == 0)
{
uint8_t v___x_520_; 
v___x_520_ = l_Lean_isLetterLike(v___y_517_);
if (v___x_520_ == 0)
{
lean_dec_ref(v_s_506_);
return v___x_520_;
}
else
{
goto v___jp_508_;
}
}
else
{
goto v___jp_508_;
}
}
v___jp_521_:
{
uint32_t v___x_523_; uint8_t v___x_524_; 
v___x_523_ = 97;
v___x_524_ = lean_uint32_dec_le(v___x_523_, v___y_522_);
if (v___x_524_ == 0)
{
v___y_517_ = v___y_522_;
goto v___jp_516_;
}
else
{
uint32_t v___x_525_; uint8_t v___x_526_; 
v___x_525_ = 122;
v___x_526_ = lean_uint32_dec_le(v___y_522_, v___x_525_);
if (v___x_526_ == 0)
{
v___y_517_ = v___y_522_;
goto v___jp_516_;
}
else
{
goto v___jp_508_;
}
}
}
v___jp_527_:
{
lean_object* v___x_528_; uint32_t v___x_529_; uint32_t v___x_530_; uint8_t v___x_531_; 
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = lean_string_utf8_get(v_s_506_, v___x_528_);
v___x_530_ = 65;
v___x_531_ = lean_uint32_dec_le(v___x_530_, v___x_529_);
if (v___x_531_ == 0)
{
v___y_522_ = v___x_529_;
goto v___jp_521_;
}
else
{
uint32_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = 90;
v___x_533_ = lean_uint32_dec_le(v___x_529_, v___x_532_);
if (v___x_533_ == 0)
{
v___y_522_ = v___x_529_;
goto v___jp_521_;
}
else
{
goto v___jp_508_;
}
}
}
v___jp_534_:
{
lean_object* v___x_535_; uint8_t v___x_536_; 
v___x_535_ = lean_unsigned_to_nat(1u);
v___x_536_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_506_, v___x_535_);
if (v___x_536_ == 0)
{
goto v___jp_527_;
}
else
{
lean_dec_ref(v_s_506_);
return v___x_536_;
}
}
v___jp_539_:
{
uint8_t v___x_540_; uint8_t v___x_541_; 
v___x_540_ = 95;
v___x_541_ = lean_uint8_dec_eq(v_c_538_, v___x_540_);
if (v___x_541_ == 0)
{
goto v___jp_527_;
}
else
{
goto v___jp_534_;
}
}
v___jp_542_:
{
uint8_t v___x_543_; uint8_t v___x_544_; 
v___x_543_ = 65;
v___x_544_ = lean_uint8_dec_le(v___x_543_, v_c_538_);
if (v___x_544_ == 0)
{
goto v___jp_539_;
}
else
{
uint8_t v___x_545_; uint8_t v___x_546_; 
v___x_545_ = 90;
v___x_546_ = lean_uint8_dec_le(v_c_538_, v___x_545_);
if (v___x_546_ == 0)
{
goto v___jp_539_;
}
else
{
goto v___jp_534_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object* v_s_551_, lean_object* v_h_552_){
_start:
{
uint8_t v_res_553_; lean_object* v_r_554_; 
v_res_553_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(v_s_551_, v_h_552_);
v_r_554_ = lean_box(v_res_553_);
return v_r_554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object* v_s_557_){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_558_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_559_ = lean_string_append(v___x_558_, v_s_557_);
v___x_560_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_561_ = lean_string_append(v___x_559_, v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object* v_s_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l___private_Init_Meta_Defs_0__Lean_Name_escape(v_s_562_);
lean_dec_ref(v_s_562_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object* v_s_565_, uint8_t v_force_566_){
_start:
{
uint32_t v___y_586_; uint32_t v___y_591_; lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_607_ = lean_unsigned_to_nat(0u);
v___x_608_ = lean_string_utf8_byte_size(v_s_565_);
v___x_609_ = lean_nat_dec_lt(v___x_607_, v___x_608_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_610_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_611_ = lean_string_append(v___x_610_, v_s_565_);
lean_dec_ref(v_s_565_);
v___x_612_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_613_ = lean_string_append(v___x_611_, v___x_612_);
v___x_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
return v___x_614_;
}
else
{
if (v_force_566_ == 0)
{
uint8_t v_c_615_; uint8_t v___x_624_; uint8_t v___x_625_; 
v_c_615_ = lean_string_get_byte_fast(v_s_565_, v___x_607_);
v___x_624_ = 97;
v___x_625_ = lean_uint8_dec_le(v___x_624_, v_c_615_);
if (v___x_625_ == 0)
{
goto v___jp_619_;
}
else
{
uint8_t v___x_626_; uint8_t v___x_627_; 
v___x_626_ = 122;
v___x_627_ = lean_uint8_dec_le(v_c_615_, v___x_626_);
if (v___x_627_ == 0)
{
goto v___jp_619_;
}
else
{
goto v___jp_603_;
}
}
v___jp_616_:
{
uint8_t v___x_617_; uint8_t v___x_618_; 
v___x_617_ = 95;
v___x_618_ = lean_uint8_dec_eq(v_c_615_, v___x_617_);
if (v___x_618_ == 0)
{
goto v___jp_596_;
}
else
{
goto v___jp_603_;
}
}
v___jp_619_:
{
uint8_t v___x_620_; uint8_t v___x_621_; 
v___x_620_ = 65;
v___x_621_ = lean_uint8_dec_le(v___x_620_, v_c_615_);
if (v___x_621_ == 0)
{
goto v___jp_616_;
}
else
{
uint8_t v___x_622_; uint8_t v___x_623_; 
v___x_622_ = 90;
v___x_623_ = lean_uint8_dec_le(v_c_615_, v___x_622_);
if (v___x_623_ == 0)
{
goto v___jp_616_;
}
else
{
goto v___jp_603_;
}
}
}
}
else
{
goto v___jp_567_;
}
}
v___jp_567_:
{
lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_568_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0));
lean_inc_ref(v_s_565_);
v___x_569_ = lean_string_any(v_s_565_, v___x_568_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_570_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_571_ = lean_string_append(v___x_570_, v_s_565_);
lean_dec_ref(v_s_565_);
v___x_572_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_573_ = lean_string_append(v___x_571_, v___x_572_);
v___x_574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
return v___x_574_;
}
else
{
lean_object* v___x_575_; 
lean_dec_ref(v_s_565_);
v___x_575_ = lean_box(0);
return v___x_575_;
}
}
v___jp_576_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; 
v___x_577_ = lean_unsigned_to_nat(0u);
v___x_578_ = lean_string_utf8_byte_size(v_s_565_);
lean_inc_ref(v_s_565_);
v___x_579_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_579_, 0, v_s_565_);
lean_ctor_set(v___x_579_, 1, v___x_577_);
lean_ctor_set(v___x_579_, 2, v___x_578_);
v___x_580_ = lean_unsigned_to_nat(1u);
v___x_581_ = lean_substring_drop(v___x_579_, v___x_580_);
v___x_582_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_583_ = lean_substring_all(v___x_581_, v___x_582_);
if (v___x_583_ == 0)
{
goto v___jp_567_;
}
else
{
lean_object* v___x_584_; 
v___x_584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_584_, 0, v_s_565_);
return v___x_584_;
}
}
v___jp_585_:
{
uint32_t v___x_587_; uint8_t v___x_588_; 
v___x_587_ = 95;
v___x_588_ = lean_uint32_dec_eq(v___y_586_, v___x_587_);
if (v___x_588_ == 0)
{
uint8_t v___x_589_; 
v___x_589_ = l_Lean_isLetterLike(v___y_586_);
if (v___x_589_ == 0)
{
goto v___jp_567_;
}
else
{
goto v___jp_576_;
}
}
else
{
goto v___jp_576_;
}
}
v___jp_590_:
{
uint32_t v___x_592_; uint8_t v___x_593_; 
v___x_592_ = 97;
v___x_593_ = lean_uint32_dec_le(v___x_592_, v___y_591_);
if (v___x_593_ == 0)
{
v___y_586_ = v___y_591_;
goto v___jp_585_;
}
else
{
uint32_t v___x_594_; uint8_t v___x_595_; 
v___x_594_ = 122;
v___x_595_ = lean_uint32_dec_le(v___y_591_, v___x_594_);
if (v___x_595_ == 0)
{
v___y_586_ = v___y_591_;
goto v___jp_585_;
}
else
{
goto v___jp_576_;
}
}
}
v___jp_596_:
{
lean_object* v___x_597_; uint32_t v___x_598_; uint32_t v___x_599_; uint8_t v___x_600_; 
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = lean_string_utf8_get(v_s_565_, v___x_597_);
v___x_599_ = 65;
v___x_600_ = lean_uint32_dec_le(v___x_599_, v___x_598_);
if (v___x_600_ == 0)
{
v___y_591_ = v___x_598_;
goto v___jp_590_;
}
else
{
uint32_t v___x_601_; uint8_t v___x_602_; 
v___x_601_ = 90;
v___x_602_ = lean_uint32_dec_le(v___x_598_, v___x_601_);
if (v___x_602_ == 0)
{
v___y_591_ = v___x_598_;
goto v___jp_590_;
}
else
{
goto v___jp_576_;
}
}
}
v___jp_603_:
{
lean_object* v___x_604_; uint8_t v___x_605_; 
v___x_604_ = lean_unsigned_to_nat(1u);
v___x_605_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_565_, v___x_604_);
if (v___x_605_ == 0)
{
goto v___jp_596_;
}
else
{
lean_object* v___x_606_; 
v___x_606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_606_, 0, v_s_565_);
return v___x_606_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object* v_s_628_, lean_object* v_force_629_){
_start:
{
uint8_t v_force_boxed_630_; lean_object* v_res_631_; 
v_force_boxed_630_ = lean_unbox(v_force_629_);
v_res_631_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(v_s_628_, v_force_boxed_630_);
return v_res_631_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t v___y_632_){
_start:
{
uint32_t v___x_633_; uint8_t v___x_634_; 
v___x_633_ = 187;
v___x_634_ = lean_uint32_dec_eq(v___y_632_, v___x_633_);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object* v___y_635_){
_start:
{
uint32_t v___y_271__boxed_636_; uint8_t v_res_637_; lean_object* v_r_638_; 
v___y_271__boxed_636_ = lean_unbox_uint32(v___y_635_);
lean_dec(v___y_635_);
v_res_637_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(v___y_271__boxed_636_);
v_r_638_ = lean_box(v_res_637_);
return v_r_638_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t v___y_639_){
_start:
{
uint32_t v___x_661_; uint8_t v___x_662_; 
v___x_661_ = 65;
v___x_662_ = lean_uint32_dec_le(v___x_661_, v___y_639_);
if (v___x_662_ == 0)
{
goto v___jp_656_;
}
else
{
uint32_t v___x_663_; uint8_t v___x_664_; 
v___x_663_ = 90;
v___x_664_ = lean_uint32_dec_le(v___y_639_, v___x_663_);
if (v___x_664_ == 0)
{
goto v___jp_656_;
}
else
{
return v___x_664_;
}
}
v___jp_640_:
{
uint32_t v___x_641_; uint8_t v___x_642_; 
v___x_641_ = 95;
v___x_642_ = lean_uint32_dec_eq(v___y_639_, v___x_641_);
if (v___x_642_ == 0)
{
uint32_t v___x_643_; uint8_t v___x_644_; 
v___x_643_ = 39;
v___x_644_ = lean_uint32_dec_eq(v___y_639_, v___x_643_);
if (v___x_644_ == 0)
{
uint32_t v___x_645_; uint8_t v___x_646_; 
v___x_645_ = 33;
v___x_646_ = lean_uint32_dec_eq(v___y_639_, v___x_645_);
if (v___x_646_ == 0)
{
uint32_t v___x_647_; uint8_t v___x_648_; 
v___x_647_ = 63;
v___x_648_ = lean_uint32_dec_eq(v___y_639_, v___x_647_);
if (v___x_648_ == 0)
{
uint8_t v___x_649_; 
v___x_649_ = l_Lean_isLetterLike(v___y_639_);
if (v___x_649_ == 0)
{
uint8_t v___x_650_; 
v___x_650_ = l_Lean_isSubScriptAlnum(v___y_639_);
return v___x_650_;
}
else
{
return v___x_649_;
}
}
else
{
return v___x_648_;
}
}
else
{
return v___x_646_;
}
}
else
{
return v___x_644_;
}
}
else
{
return v___x_642_;
}
}
v___jp_651_:
{
uint32_t v___x_652_; uint8_t v___x_653_; 
v___x_652_ = 48;
v___x_653_ = lean_uint32_dec_le(v___x_652_, v___y_639_);
if (v___x_653_ == 0)
{
goto v___jp_640_;
}
else
{
uint32_t v___x_654_; uint8_t v___x_655_; 
v___x_654_ = 57;
v___x_655_ = lean_uint32_dec_le(v___y_639_, v___x_654_);
if (v___x_655_ == 0)
{
goto v___jp_640_;
}
else
{
return v___x_655_;
}
}
}
v___jp_656_:
{
uint32_t v___x_657_; uint8_t v___x_658_; 
v___x_657_ = 97;
v___x_658_ = lean_uint32_dec_le(v___x_657_, v___y_639_);
if (v___x_658_ == 0)
{
goto v___jp_651_;
}
else
{
uint32_t v___x_659_; uint8_t v___x_660_; 
v___x_659_ = 122;
v___x_660_ = lean_uint32_dec_le(v___y_639_, v___x_659_);
if (v___x_660_ == 0)
{
goto v___jp_651_;
}
else
{
return v___x_660_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object* v___y_665_){
_start:
{
uint32_t v___y_278__boxed_666_; uint8_t v_res_667_; lean_object* v_r_668_; 
v___y_278__boxed_666_ = lean_unbox_uint32(v___y_665_);
lean_dec(v___y_665_);
v_res_667_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(v___y_278__boxed_666_);
v_r_668_ = lean_box(v_res_667_);
return v_r_668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t v_escape_671_, lean_object* v_s_672_, uint8_t v_force_673_){
_start:
{
if (v_escape_671_ == 0)
{
return v_s_672_;
}
else
{
lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_674_ = lean_unsigned_to_nat(0u);
v___x_675_ = lean_string_utf8_byte_size(v_s_672_);
v___x_676_ = lean_nat_dec_lt(v___x_674_, v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_677_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_678_ = lean_string_append(v___x_677_, v_s_672_);
lean_dec_ref(v_s_672_);
v___x_679_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_680_ = lean_string_append(v___x_678_, v___x_679_);
return v___x_680_;
}
else
{
lean_object* v___f_681_; 
v___f_681_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
if (v_force_673_ == 0)
{
lean_object* v___f_688_; uint32_t v___y_695_; uint32_t v___y_700_; uint8_t v_c_714_; uint8_t v___x_723_; uint8_t v___x_724_; 
v___f_688_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_714_ = lean_string_get_byte_fast(v_s_672_, v___x_674_);
v___x_723_ = 97;
v___x_724_ = lean_uint8_dec_le(v___x_723_, v_c_714_);
if (v___x_724_ == 0)
{
goto v___jp_718_;
}
else
{
uint8_t v___x_725_; uint8_t v___x_726_; 
v___x_725_ = 122;
v___x_726_ = lean_uint8_dec_le(v_c_714_, v___x_725_);
if (v___x_726_ == 0)
{
goto v___jp_718_;
}
else
{
goto v___jp_711_;
}
}
v___jp_689_:
{
lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
lean_inc_ref(v_s_672_);
v___x_690_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_690_, 0, v_s_672_);
lean_ctor_set(v___x_690_, 1, v___x_674_);
lean_ctor_set(v___x_690_, 2, v___x_675_);
v___x_691_ = lean_unsigned_to_nat(1u);
v___x_692_ = lean_substring_drop(v___x_690_, v___x_691_);
v___x_693_ = lean_substring_all(v___x_692_, v___f_688_);
if (v___x_693_ == 0)
{
goto v___jp_682_;
}
else
{
return v_s_672_;
}
}
v___jp_694_:
{
uint32_t v___x_696_; uint8_t v___x_697_; 
v___x_696_ = 95;
v___x_697_ = lean_uint32_dec_eq(v___y_695_, v___x_696_);
if (v___x_697_ == 0)
{
uint8_t v___x_698_; 
v___x_698_ = l_Lean_isLetterLike(v___y_695_);
if (v___x_698_ == 0)
{
goto v___jp_682_;
}
else
{
goto v___jp_689_;
}
}
else
{
goto v___jp_689_;
}
}
v___jp_699_:
{
uint32_t v___x_701_; uint8_t v___x_702_; 
v___x_701_ = 97;
v___x_702_ = lean_uint32_dec_le(v___x_701_, v___y_700_);
if (v___x_702_ == 0)
{
v___y_695_ = v___y_700_;
goto v___jp_694_;
}
else
{
uint32_t v___x_703_; uint8_t v___x_704_; 
v___x_703_ = 122;
v___x_704_ = lean_uint32_dec_le(v___y_700_, v___x_703_);
if (v___x_704_ == 0)
{
v___y_695_ = v___y_700_;
goto v___jp_694_;
}
else
{
goto v___jp_689_;
}
}
}
v___jp_705_:
{
uint32_t v___x_706_; uint32_t v___x_707_; uint8_t v___x_708_; 
v___x_706_ = lean_string_utf8_get(v_s_672_, v___x_674_);
v___x_707_ = 65;
v___x_708_ = lean_uint32_dec_le(v___x_707_, v___x_706_);
if (v___x_708_ == 0)
{
v___y_700_ = v___x_706_;
goto v___jp_699_;
}
else
{
uint32_t v___x_709_; uint8_t v___x_710_; 
v___x_709_ = 90;
v___x_710_ = lean_uint32_dec_le(v___x_706_, v___x_709_);
if (v___x_710_ == 0)
{
v___y_700_ = v___x_706_;
goto v___jp_699_;
}
else
{
goto v___jp_689_;
}
}
}
v___jp_711_:
{
lean_object* v___x_712_; uint8_t v___x_713_; 
v___x_712_ = lean_unsigned_to_nat(1u);
v___x_713_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_672_, v___x_712_);
if (v___x_713_ == 0)
{
goto v___jp_705_;
}
else
{
return v_s_672_;
}
}
v___jp_715_:
{
uint8_t v___x_716_; uint8_t v___x_717_; 
v___x_716_ = 95;
v___x_717_ = lean_uint8_dec_eq(v_c_714_, v___x_716_);
if (v___x_717_ == 0)
{
goto v___jp_705_;
}
else
{
goto v___jp_711_;
}
}
v___jp_718_:
{
uint8_t v___x_719_; uint8_t v___x_720_; 
v___x_719_ = 65;
v___x_720_ = lean_uint8_dec_le(v___x_719_, v_c_714_);
if (v___x_720_ == 0)
{
goto v___jp_715_;
}
else
{
uint8_t v___x_721_; uint8_t v___x_722_; 
v___x_721_ = 90;
v___x_722_ = lean_uint8_dec_le(v_c_714_, v___x_721_);
if (v___x_722_ == 0)
{
goto v___jp_715_;
}
else
{
goto v___jp_711_;
}
}
}
}
else
{
goto v___jp_682_;
}
v___jp_682_:
{
uint8_t v___x_683_; 
lean_inc_ref(v_s_672_);
v___x_683_ = lean_string_any(v_s_672_, v___f_681_);
if (v___x_683_ == 0)
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_684_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_685_ = lean_string_append(v___x_684_, v_s_672_);
lean_dec_ref(v_s_672_);
v___x_686_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_687_ = lean_string_append(v___x_685_, v___x_686_);
return v___x_687_;
}
else
{
return v_s_672_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object* v_escape_727_, lean_object* v_s_728_, lean_object* v_force_729_){
_start:
{
uint8_t v_escape_boxed_730_; uint8_t v_force_boxed_731_; lean_object* v_res_732_; 
v_escape_boxed_730_ = lean_unbox(v_escape_727_);
v_force_boxed_731_ = lean_unbox(v_force_729_);
v_res_732_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_boxed_730_, v_s_728_, v_force_boxed_731_);
return v_res_732_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object* v_x_733_){
_start:
{
uint8_t v___x_734_; 
v___x_734_ = 0;
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object* v_x_735_){
_start:
{
uint8_t v_res_736_; lean_object* v_r_737_; 
v_res_736_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(v_x_735_);
lean_dec_ref(v_x_735_);
v_r_737_ = lean_box(v_res_736_);
return v_r_737_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object* v_sep_740_, uint8_t v_escape_741_, lean_object* v_n_742_, lean_object* v_isToken_743_){
_start:
{
switch(lean_obj_tag(v_n_742_))
{
case 0:
{
lean_object* v___x_744_; 
lean_dec_ref(v_isToken_743_);
v___x_744_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_744_;
}
case 1:
{
lean_object* v_pre_745_; 
v_pre_745_ = lean_ctor_get(v_n_742_, 0);
if (lean_obj_tag(v_pre_745_) == 0)
{
lean_object* v_str_746_; lean_object* v___x_747_; uint8_t v___x_748_; lean_object* v___x_749_; 
v_str_746_ = lean_ctor_get(v_n_742_, 1);
lean_inc_ref_n(v_str_746_, 2);
lean_dec_ref_known(v_n_742_, 2);
v___x_747_ = lean_apply_1(v_isToken_743_, v_str_746_);
v___x_748_ = lean_unbox(v___x_747_);
v___x_749_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_741_, v_str_746_, v___x_748_);
return v___x_749_;
}
else
{
lean_object* v_str_750_; lean_object* v_r_751_; lean_object* v___x_752_; uint8_t v___x_753_; lean_object* v___x_754_; lean_object* v_r_x27_755_; 
lean_inc(v_pre_745_);
v_str_750_ = lean_ctor_get(v_n_742_, 1);
lean_inc_ref_n(v_str_750_, 2);
lean_dec_ref_known(v_n_742_, 2);
lean_inc_ref(v_isToken_743_);
v_r_751_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_740_, v_escape_741_, v_pre_745_, v_isToken_743_);
v___x_752_ = lean_string_append(v_r_751_, v_sep_740_);
v___x_753_ = 0;
v___x_754_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_741_, v_str_750_, v___x_753_);
lean_inc_ref(v___x_752_);
v_r_x27_755_ = lean_string_append(v___x_752_, v___x_754_);
lean_dec_ref(v___x_754_);
if (v_escape_741_ == 0)
{
lean_dec_ref(v___x_752_);
lean_dec_ref(v_str_750_);
lean_dec_ref(v_isToken_743_);
return v_r_x27_755_;
}
else
{
lean_object* v___x_756_; uint8_t v___x_757_; 
lean_inc_ref(v_r_x27_755_);
v___x_756_ = lean_apply_1(v_isToken_743_, v_r_x27_755_);
v___x_757_ = lean_unbox(v___x_756_);
if (v___x_757_ == 0)
{
lean_dec_ref(v___x_752_);
lean_dec_ref(v_str_750_);
return v_r_x27_755_;
}
else
{
lean_object* v___x_758_; lean_object* v___x_759_; 
lean_dec_ref(v_r_x27_755_);
v___x_758_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_741_, v_str_750_, v_escape_741_);
v___x_759_ = lean_string_append(v___x_752_, v___x_758_);
lean_dec_ref(v___x_758_);
return v___x_759_;
}
}
}
}
default: 
{
lean_object* v_pre_760_; 
lean_dec_ref(v_isToken_743_);
v_pre_760_ = lean_ctor_get(v_n_742_, 0);
if (lean_obj_tag(v_pre_760_) == 0)
{
lean_object* v_i_761_; lean_object* v___x_762_; 
v_i_761_ = lean_ctor_get(v_n_742_, 1);
lean_inc(v_i_761_);
lean_dec_ref_known(v_n_742_, 2);
v___x_762_ = l_Nat_reprFast(v_i_761_);
return v___x_762_;
}
else
{
lean_object* v_i_763_; lean_object* v___f_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
lean_inc(v_pre_760_);
v_i_763_ = lean_ctor_get(v_n_742_, 1);
lean_inc(v_i_763_);
lean_dec_ref_known(v_n_742_, 2);
v___f_764_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1));
v___x_765_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_740_, v_escape_741_, v_pre_760_, v___f_764_);
v___x_766_ = lean_string_append(v___x_765_, v_sep_740_);
v___x_767_ = l_Nat_reprFast(v_i_763_);
v___x_768_ = lean_string_append(v___x_766_, v___x_767_);
lean_dec_ref(v___x_767_);
return v___x_768_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object* v_sep_769_, lean_object* v_escape_770_, lean_object* v_n_771_, lean_object* v_isToken_772_){
_start:
{
uint8_t v_escape_boxed_773_; lean_object* v_res_774_; 
v_escape_boxed_773_ = lean_unbox(v_escape_770_);
v_res_774_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_769_, v_escape_boxed_773_, v_n_771_, v_isToken_772_);
lean_dec_ref(v_sep_769_);
return v_res_774_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object* v_n_780_){
_start:
{
lean_object* v___x_781_; uint8_t v___x_782_; uint8_t v___x_783_; 
v___x_781_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1));
v___x_782_ = lean_name_eq(v_n_780_, v___x_781_);
v___x_783_ = 1;
if (v___x_782_ == 0)
{
lean_object* v___x_784_; 
v___x_784_ = l_Lean_Name_getRoot(v_n_780_);
if (lean_obj_tag(v___x_784_) == 1)
{
lean_object* v_str_785_; lean_object* v___x_786_; uint8_t v___x_787_; 
v_str_785_ = lean_ctor_get(v___x_784_, 1);
lean_inc_ref_n(v_str_785_, 2);
lean_dec_ref_known(v___x_784_, 2);
v___x_786_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_787_ = lean_string_isprefixof(v___x_786_, v_str_785_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_788_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3));
v___x_789_ = lean_string_isprefixof(v___x_788_, v_str_785_);
return v___x_789_;
}
else
{
lean_dec_ref(v_str_785_);
return v___x_783_;
}
}
else
{
lean_dec(v___x_784_);
return v___x_782_;
}
}
else
{
return v___x_783_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object* v_n_790_){
_start:
{
uint8_t v_res_791_; lean_object* v_r_792_; 
v_res_791_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_790_);
lean_dec(v_n_790_);
v_r_792_ = lean_box(v_res_791_);
return v_r_792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object* v_n_793_, uint8_t v_escape_794_, lean_object* v_isToken_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_794_ == 0)
{
lean_object* v___x_797_; 
v___x_797_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_796_, v_escape_794_, v_n_793_, v_isToken_795_);
return v___x_797_;
}
else
{
uint8_t v___x_798_; 
lean_inc(v_n_793_);
v___x_798_ = l_Lean_Name_isInaccessibleUserName(v_n_793_);
if (v___x_798_ == 0)
{
uint8_t v___x_799_; 
v___x_799_ = l_Lean_Name_hasMacroScopes(v_n_793_);
if (v___x_799_ == 0)
{
uint8_t v___x_800_; 
v___x_800_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_793_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; 
v___x_801_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_796_, v_escape_794_, v_n_793_, v_isToken_795_);
return v___x_801_;
}
else
{
lean_object* v___x_802_; 
v___x_802_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_796_, v___x_799_, v_n_793_, v_isToken_795_);
return v___x_802_;
}
}
else
{
lean_object* v___x_803_; 
v___x_803_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_796_, v___x_798_, v_n_793_, v_isToken_795_);
return v___x_803_;
}
}
else
{
uint8_t v___x_804_; lean_object* v___x_805_; 
v___x_804_ = 0;
v___x_805_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_796_, v___x_804_, v_n_793_, v_isToken_795_);
return v___x_805_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object* v_n_806_, lean_object* v_escape_807_, lean_object* v_isToken_808_){
_start:
{
uint8_t v_escape_boxed_809_; lean_object* v_res_810_; 
v_escape_boxed_809_ = lean_unbox(v_escape_807_);
v_res_810_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(v_n_806_, v_escape_boxed_809_, v_isToken_808_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object* v_sep_811_, uint8_t v_escape_812_, lean_object* v_n_813_){
_start:
{
switch(lean_obj_tag(v_n_813_))
{
case 0:
{
lean_object* v___x_814_; 
v___x_814_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_814_;
}
case 1:
{
lean_object* v_pre_815_; 
v_pre_815_ = lean_ctor_get(v_n_813_, 0);
if (lean_obj_tag(v_pre_815_) == 0)
{
lean_object* v_str_816_; uint8_t v___x_817_; lean_object* v___x_818_; 
v_str_816_ = lean_ctor_get(v_n_813_, 1);
lean_inc_ref(v_str_816_);
lean_dec_ref_known(v_n_813_, 2);
v___x_817_ = 0;
v___x_818_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_812_, v_str_816_, v___x_817_);
return v___x_818_;
}
else
{
lean_object* v_str_819_; lean_object* v_r_820_; lean_object* v___x_821_; uint8_t v___x_822_; lean_object* v___x_823_; lean_object* v_r_x27_824_; 
lean_inc(v_pre_815_);
v_str_819_ = lean_ctor_get(v_n_813_, 1);
lean_inc_ref(v_str_819_);
lean_dec_ref_known(v_n_813_, 2);
v_r_820_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_811_, v_escape_812_, v_pre_815_);
v___x_821_ = lean_string_append(v_r_820_, v_sep_811_);
v___x_822_ = 0;
v___x_823_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_812_, v_str_819_, v___x_822_);
v_r_x27_824_ = lean_string_append(v___x_821_, v___x_823_);
lean_dec_ref(v___x_823_);
return v_r_x27_824_;
}
}
default: 
{
lean_object* v_pre_825_; 
v_pre_825_ = lean_ctor_get(v_n_813_, 0);
if (lean_obj_tag(v_pre_825_) == 0)
{
lean_object* v_i_826_; lean_object* v___x_827_; 
v_i_826_ = lean_ctor_get(v_n_813_, 1);
lean_inc(v_i_826_);
lean_dec_ref_known(v_n_813_, 2);
v___x_827_ = l_Nat_reprFast(v_i_826_);
return v___x_827_;
}
else
{
lean_object* v_i_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
lean_inc(v_pre_825_);
v_i_828_ = lean_ctor_get(v_n_813_, 1);
lean_inc(v_i_828_);
lean_dec_ref_known(v_n_813_, 2);
v___x_829_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_811_, v_escape_812_, v_pre_825_);
v___x_830_ = lean_string_append(v___x_829_, v_sep_811_);
v___x_831_ = l_Nat_reprFast(v_i_828_);
v___x_832_ = lean_string_append(v___x_830_, v___x_831_);
lean_dec_ref(v___x_831_);
return v___x_832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object* v_sep_833_, lean_object* v_escape_834_, lean_object* v_n_835_){
_start:
{
uint8_t v_escape_boxed_836_; lean_object* v_res_837_; 
v_escape_boxed_836_ = lean_unbox(v_escape_834_);
v_res_837_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_833_, v_escape_boxed_836_, v_n_835_);
lean_dec_ref(v_sep_833_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object* v_n_838_, uint8_t v_escape_839_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_839_ == 0)
{
lean_object* v___x_841_; 
v___x_841_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_840_, v_escape_839_, v_n_838_);
return v___x_841_;
}
else
{
uint8_t v___x_842_; 
lean_inc(v_n_838_);
v___x_842_ = l_Lean_Name_isInaccessibleUserName(v_n_838_);
if (v___x_842_ == 0)
{
uint8_t v___x_843_; 
v___x_843_ = l_Lean_Name_hasMacroScopes(v_n_838_);
if (v___x_843_ == 0)
{
uint8_t v___x_844_; 
v___x_844_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_838_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; 
v___x_845_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_840_, v_escape_839_, v_n_838_);
return v___x_845_;
}
else
{
lean_object* v___x_846_; 
v___x_846_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_840_, v___x_843_, v_n_838_);
return v___x_846_;
}
}
else
{
lean_object* v___x_847_; 
v___x_847_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_840_, v___x_842_, v_n_838_);
return v___x_847_;
}
}
else
{
uint8_t v___x_848_; lean_object* v___x_849_; 
v___x_848_ = 0;
v___x_849_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_840_, v___x_848_, v_n_838_);
return v___x_849_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object* v_n_850_, lean_object* v_escape_851_){
_start:
{
uint8_t v_escape_boxed_852_; lean_object* v_res_853_; 
v_escape_boxed_852_ = lean_unbox(v_escape_851_);
v_res_853_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_850_, v_escape_boxed_852_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object* v_n_854_, uint8_t v_escape_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_854_, v_escape_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object* v_n_857_, lean_object* v_escape_858_){
_start:
{
uint8_t v_escape_boxed_859_; lean_object* v_res_860_; 
v_escape_boxed_859_ = lean_unbox(v_escape_858_);
v_res_860_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(v_n_857_, v_escape_boxed_859_);
return v_res_860_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_hasNum(lean_object* v_x_861_){
_start:
{
switch(lean_obj_tag(v_x_861_))
{
case 0:
{
uint8_t v___x_862_; 
v___x_862_ = 0;
return v___x_862_;
}
case 1:
{
lean_object* v_pre_863_; 
v_pre_863_ = lean_ctor_get(v_x_861_, 0);
v_x_861_ = v_pre_863_;
goto _start;
}
default: 
{
uint8_t v___x_865_; 
v___x_865_ = 1;
return v___x_865_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_hasNum___boxed(lean_object* v_x_866_){
_start:
{
uint8_t v_res_867_; lean_object* v_r_868_; 
v_res_867_ = l___private_Init_Meta_Defs_0__Lean_Name_hasNum(v_x_866_);
lean_dec(v_x_866_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object* v_n_884_, lean_object* v_prec_885_){
_start:
{
switch(lean_obj_tag(v_n_884_))
{
case 0:
{
lean_object* v___x_886_; 
v___x_886_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__1));
return v___x_886_;
}
case 1:
{
lean_object* v_pre_887_; lean_object* v_str_888_; uint8_t v___x_889_; 
v_pre_887_ = lean_ctor_get(v_n_884_, 0);
v_str_888_ = lean_ctor_get(v_n_884_, 1);
v___x_889_ = l___private_Init_Meta_Defs_0__Lean_Name_hasNum(v_pre_887_);
if (v___x_889_ == 0)
{
uint8_t v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_890_ = 1;
v___x_891_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__3));
v___x_892_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_884_, v___x_890_);
v___x_893_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_893_, 0, v___x_892_);
v___x_894_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_894_, 0, v___x_891_);
lean_ctor_set(v___x_894_, 1, v___x_893_);
return v___x_894_;
}
else
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
lean_inc_ref(v_str_888_);
lean_inc(v_pre_887_);
lean_dec_ref_known(v_n_884_, 2);
v___x_895_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__5));
v___x_896_ = lean_unsigned_to_nat(1024u);
v___x_897_ = l_Lean_Name_reprPrec(v_pre_887_, v___x_896_);
v___x_898_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_895_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
v___x_899_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__7));
v___x_900_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_898_);
lean_ctor_set(v___x_900_, 1, v___x_899_);
v___x_901_ = l_String_quote(v_str_888_);
v___x_902_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_902_, 0, v___x_901_);
v___x_903_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_900_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = l_Repr_addAppParen(v___x_903_, v_prec_885_);
return v___x_904_;
}
}
default: 
{
lean_object* v_pre_905_; lean_object* v_i_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; 
v_pre_905_ = lean_ctor_get(v_n_884_, 0);
lean_inc(v_pre_905_);
v_i_906_ = lean_ctor_get(v_n_884_, 1);
lean_inc(v_i_906_);
lean_dec_ref_known(v_n_884_, 2);
v___x_907_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__9));
v___x_908_ = lean_unsigned_to_nat(1024u);
v___x_909_ = l_Lean_Name_reprPrec(v_pre_905_, v___x_908_);
v___x_910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_910_, 0, v___x_907_);
lean_ctor_set(v___x_910_, 1, v___x_909_);
v___x_911_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__7));
v___x_912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_910_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
v___x_913_ = l_Nat_reprFast(v_i_906_);
v___x_914_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_914_, 0, v___x_913_);
v___x_915_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_915_, 0, v___x_912_);
lean_ctor_set(v___x_915_, 1, v___x_914_);
v___x_916_ = l_Repr_addAppParen(v___x_915_, v_prec_885_);
return v___x_916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object* v_n_917_, lean_object* v_prec_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Lean_Name_reprPrec(v_n_917_, v_prec_918_);
lean_dec(v_prec_918_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object* v_x_922_){
_start:
{
if (lean_obj_tag(v_x_922_) == 1)
{
lean_object* v_pre_923_; lean_object* v_str_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v_pre_923_ = lean_ctor_get(v_x_922_, 0);
lean_inc(v_pre_923_);
v_str_924_ = lean_ctor_get(v_x_922_, 1);
lean_inc_ref(v_str_924_);
lean_dec_ref_known(v_x_922_, 2);
v___x_925_ = lean_string_capitalize(v_str_924_);
v___x_926_ = l_Lean_Name_str___override(v_pre_923_, v___x_925_);
return v___x_926_;
}
else
{
return v_x_922_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object* v_x_927_, lean_object* v_x_928_, lean_object* v_x_929_){
_start:
{
switch(lean_obj_tag(v_x_927_))
{
case 0:
{
if (lean_obj_tag(v_x_928_) == 0)
{
lean_inc(v_x_929_);
return v_x_929_;
}
else
{
return v_x_927_;
}
}
case 1:
{
lean_object* v_pre_930_; lean_object* v_str_931_; uint8_t v___x_932_; 
v_pre_930_ = lean_ctor_get(v_x_927_, 0);
lean_inc(v_pre_930_);
v_str_931_ = lean_ctor_get(v_x_927_, 1);
lean_inc_ref(v_str_931_);
v___x_932_ = lean_name_eq(v_x_927_, v_x_928_);
lean_dec_ref_known(v_x_927_, 2);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = l_Lean_Name_replacePrefix(v_pre_930_, v_x_928_, v_x_929_);
v___x_934_ = l_Lean_Name_str___override(v___x_933_, v_str_931_);
return v___x_934_;
}
else
{
lean_dec_ref(v_str_931_);
lean_dec(v_pre_930_);
lean_inc(v_x_929_);
return v_x_929_;
}
}
default: 
{
lean_object* v_pre_935_; lean_object* v_i_936_; uint8_t v___x_937_; 
v_pre_935_ = lean_ctor_get(v_x_927_, 0);
lean_inc(v_pre_935_);
v_i_936_ = lean_ctor_get(v_x_927_, 1);
lean_inc(v_i_936_);
v___x_937_ = lean_name_eq(v_x_927_, v_x_928_);
lean_dec_ref_known(v_x_927_, 2);
if (v___x_937_ == 0)
{
lean_object* v___x_938_; lean_object* v___x_939_; 
v___x_938_ = l_Lean_Name_replacePrefix(v_pre_935_, v_x_928_, v_x_929_);
v___x_939_ = l_Lean_Name_num___override(v___x_938_, v_i_936_);
return v___x_939_;
}
else
{
lean_dec(v_i_936_);
lean_dec(v_pre_935_);
lean_inc(v_x_929_);
return v_x_929_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object* v_x_940_, lean_object* v_x_941_, lean_object* v_x_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lean_Name_replacePrefix(v_x_940_, v_x_941_, v_x_942_);
lean_dec(v_x_942_);
lean_dec(v_x_941_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object* v_x_944_, lean_object* v_x_945_){
_start:
{
switch(lean_obj_tag(v_x_945_))
{
case 0:
{
lean_object* v___x_946_; 
v___x_946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_946_, 0, v_x_944_);
return v___x_946_;
}
case 1:
{
if (lean_obj_tag(v_x_944_) == 1)
{
lean_object* v_pre_947_; lean_object* v_str_948_; lean_object* v_pre_949_; lean_object* v_str_950_; uint8_t v___x_951_; 
v_pre_947_ = lean_ctor_get(v_x_945_, 0);
v_str_948_ = lean_ctor_get(v_x_945_, 1);
v_pre_949_ = lean_ctor_get(v_x_944_, 0);
lean_inc(v_pre_949_);
v_str_950_ = lean_ctor_get(v_x_944_, 1);
lean_inc_ref(v_str_950_);
lean_dec_ref_known(v_x_944_, 2);
v___x_951_ = lean_string_dec_eq(v_str_950_, v_str_948_);
lean_dec_ref(v_str_950_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; 
lean_dec(v_pre_949_);
v___x_952_ = lean_box(0);
return v___x_952_;
}
else
{
v_x_944_ = v_pre_949_;
v_x_945_ = v_pre_947_;
goto _start;
}
}
else
{
lean_object* v___x_954_; 
lean_dec(v_x_944_);
v___x_954_ = lean_box(0);
return v___x_954_;
}
}
default: 
{
if (lean_obj_tag(v_x_944_) == 2)
{
lean_object* v_pre_955_; lean_object* v_i_956_; lean_object* v_pre_957_; lean_object* v_i_958_; uint8_t v___x_959_; 
v_pre_955_ = lean_ctor_get(v_x_945_, 0);
v_i_956_ = lean_ctor_get(v_x_945_, 1);
v_pre_957_ = lean_ctor_get(v_x_944_, 0);
lean_inc(v_pre_957_);
v_i_958_ = lean_ctor_get(v_x_944_, 1);
lean_inc(v_i_958_);
lean_dec_ref_known(v_x_944_, 2);
v___x_959_ = lean_nat_dec_eq(v_i_958_, v_i_956_);
lean_dec(v_i_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; 
lean_dec(v_pre_957_);
v___x_960_ = lean_box(0);
return v___x_960_;
}
else
{
v_x_944_ = v_pre_957_;
v_x_945_ = v_pre_955_;
goto _start;
}
}
else
{
lean_object* v___x_962_; 
lean_dec(v_x_944_);
v___x_962_ = lean_box(0);
return v___x_962_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object* v_x_963_, lean_object* v_x_964_){
_start:
{
lean_object* v_res_965_; 
v_res_965_ = l_Lean_Name_eraseSuffix_x3f(v_x_963_, v_x_964_);
lean_dec(v_x_964_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object* v_n_966_, lean_object* v_f_967_){
_start:
{
uint8_t v___x_968_; 
v___x_968_ = l_Lean_Name_hasMacroScopes(v_n_966_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; 
v___x_969_ = lean_apply_1(v_f_967_, v_n_966_);
return v___x_969_;
}
else
{
lean_object* v_view_970_; lean_object* v_name_971_; lean_object* v_imported_972_; lean_object* v_ctx_973_; lean_object* v_scopes_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_983_; 
v_view_970_ = l_Lean_extractMacroScopes(v_n_966_);
v_name_971_ = lean_ctor_get(v_view_970_, 0);
v_imported_972_ = lean_ctor_get(v_view_970_, 1);
v_ctx_973_ = lean_ctor_get(v_view_970_, 2);
v_scopes_974_ = lean_ctor_get(v_view_970_, 3);
v_isSharedCheck_983_ = !lean_is_exclusive(v_view_970_);
if (v_isSharedCheck_983_ == 0)
{
v___x_976_ = v_view_970_;
v_isShared_977_ = v_isSharedCheck_983_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_scopes_974_);
lean_inc(v_ctx_973_);
lean_inc(v_imported_972_);
lean_inc(v_name_971_);
lean_dec(v_view_970_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_983_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_978_; lean_object* v___x_980_; 
v___x_978_ = lean_apply_1(v_f_967_, v_name_971_);
if (v_isShared_977_ == 0)
{
lean_ctor_set(v___x_976_, 0, v___x_978_);
v___x_980_ = v___x_976_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_978_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v_imported_972_);
lean_ctor_set(v_reuseFailAlloc_982_, 2, v_ctx_973_);
lean_ctor_set(v_reuseFailAlloc_982_, 3, v_scopes_974_);
v___x_980_ = v_reuseFailAlloc_982_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
lean_object* v___x_981_; 
v___x_981_ = l_Lean_MacroScopesView_review(v___x_980_);
return v___x_981_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object* v_suffix_984_, lean_object* v_x_985_){
_start:
{
if (lean_obj_tag(v_x_985_) == 1)
{
lean_object* v_pre_986_; lean_object* v_str_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v_pre_986_ = lean_ctor_get(v_x_985_, 0);
lean_inc(v_pre_986_);
v_str_987_ = lean_ctor_get(v_x_985_, 1);
lean_inc_ref(v_str_987_);
lean_dec_ref_known(v_x_985_, 2);
v___x_988_ = lean_string_append(v_str_987_, v_suffix_984_);
lean_dec_ref(v_suffix_984_);
v___x_989_ = l_Lean_Name_str___override(v_pre_986_, v___x_988_);
return v___x_989_;
}
else
{
lean_object* v___x_990_; 
v___x_990_ = l_Lean_Name_str___override(v_x_985_, v_suffix_984_);
return v___x_990_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_after(lean_object* v_n_991_, lean_object* v_suffix_992_){
_start:
{
uint8_t v___x_993_; 
v___x_993_ = l_Lean_Name_hasMacroScopes(v_n_991_);
if (v___x_993_ == 0)
{
lean_object* v___x_994_; 
v___x_994_ = l_Lean_Name_appendAfter___lam__0(v_suffix_992_, v_n_991_);
return v___x_994_;
}
else
{
lean_object* v_view_995_; lean_object* v_name_996_; lean_object* v_imported_997_; lean_object* v_ctx_998_; lean_object* v_scopes_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1008_; 
v_view_995_ = l_Lean_extractMacroScopes(v_n_991_);
v_name_996_ = lean_ctor_get(v_view_995_, 0);
v_imported_997_ = lean_ctor_get(v_view_995_, 1);
v_ctx_998_ = lean_ctor_get(v_view_995_, 2);
v_scopes_999_ = lean_ctor_get(v_view_995_, 3);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_view_995_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_1001_ = v_view_995_;
v_isShared_1002_ = v_isSharedCheck_1008_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_scopes_999_);
lean_inc(v_ctx_998_);
lean_inc(v_imported_997_);
lean_inc(v_name_996_);
lean_dec(v_view_995_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1008_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1003_; lean_object* v___x_1005_; 
v___x_1003_ = l_Lean_Name_appendAfter___lam__0(v_suffix_992_, v_name_996_);
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 0, v___x_1003_);
v___x_1005_ = v___x_1001_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1003_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_imported_997_);
lean_ctor_set(v_reuseFailAlloc_1007_, 2, v_ctx_998_);
lean_ctor_set(v_reuseFailAlloc_1007_, 3, v_scopes_999_);
v___x_1005_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
lean_object* v___x_1006_; 
v___x_1006_ = l_Lean_MacroScopesView_review(v___x_1005_);
return v___x_1006_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object* v_idx_1009_, lean_object* v_x_1010_){
_start:
{
if (lean_obj_tag(v_x_1010_) == 1)
{
lean_object* v_pre_1011_; lean_object* v_str_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; 
v_pre_1011_ = lean_ctor_get(v_x_1010_, 0);
lean_inc(v_pre_1011_);
v_str_1012_ = lean_ctor_get(v_x_1010_, 1);
lean_inc_ref(v_str_1012_);
lean_dec_ref_known(v_x_1010_, 2);
v___x_1013_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1014_ = lean_string_append(v_str_1012_, v___x_1013_);
v___x_1015_ = l_Nat_reprFast(v_idx_1009_);
v___x_1016_ = lean_string_append(v___x_1014_, v___x_1015_);
lean_dec_ref(v___x_1015_);
v___x_1017_ = l_Lean_Name_str___override(v_pre_1011_, v___x_1016_);
return v___x_1017_;
}
else
{
lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; 
v___x_1018_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1019_ = l_Nat_reprFast(v_idx_1009_);
v___x_1020_ = lean_string_append(v___x_1018_, v___x_1019_);
lean_dec_ref(v___x_1019_);
v___x_1021_ = l_Lean_Name_str___override(v_x_1010_, v___x_1020_);
return v___x_1021_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object* v_n_1022_, lean_object* v_idx_1023_){
_start:
{
uint8_t v___x_1024_; 
v___x_1024_ = l_Lean_Name_hasMacroScopes(v_n_1022_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; 
v___x_1025_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1023_, v_n_1022_);
return v___x_1025_;
}
else
{
lean_object* v_view_1026_; lean_object* v_name_1027_; lean_object* v_imported_1028_; lean_object* v_ctx_1029_; lean_object* v_scopes_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1039_; 
v_view_1026_ = l_Lean_extractMacroScopes(v_n_1022_);
v_name_1027_ = lean_ctor_get(v_view_1026_, 0);
v_imported_1028_ = lean_ctor_get(v_view_1026_, 1);
v_ctx_1029_ = lean_ctor_get(v_view_1026_, 2);
v_scopes_1030_ = lean_ctor_get(v_view_1026_, 3);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_view_1026_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1032_ = v_view_1026_;
v_isShared_1033_ = v_isSharedCheck_1039_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_scopes_1030_);
lean_inc(v_ctx_1029_);
lean_inc(v_imported_1028_);
lean_inc(v_name_1027_);
lean_dec(v_view_1026_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1039_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v___x_1034_; lean_object* v___x_1036_; 
v___x_1034_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1023_, v_name_1027_);
if (v_isShared_1033_ == 0)
{
lean_ctor_set(v___x_1032_, 0, v___x_1034_);
v___x_1036_ = v___x_1032_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_imported_1028_);
lean_ctor_set(v_reuseFailAlloc_1038_, 2, v_ctx_1029_);
lean_ctor_set(v_reuseFailAlloc_1038_, 3, v_scopes_1030_);
v___x_1036_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
lean_object* v___x_1037_; 
v___x_1037_ = l_Lean_MacroScopesView_review(v___x_1036_);
return v___x_1037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object* v_pre_1040_, lean_object* v_x_1041_){
_start:
{
switch(lean_obj_tag(v_x_1041_))
{
case 0:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_Name_str___override(v_x_1041_, v_pre_1040_);
return v___x_1042_;
}
case 1:
{
lean_object* v_pre_1043_; lean_object* v_str_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v_pre_1043_ = lean_ctor_get(v_x_1041_, 0);
lean_inc(v_pre_1043_);
v_str_1044_ = lean_ctor_get(v_x_1041_, 1);
lean_inc_ref(v_str_1044_);
lean_dec_ref_known(v_x_1041_, 2);
v___x_1045_ = lean_string_append(v_pre_1040_, v_str_1044_);
lean_dec_ref(v_str_1044_);
v___x_1046_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1045_);
return v___x_1046_;
}
default: 
{
lean_object* v_pre_1047_; lean_object* v_i_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v_pre_1047_ = lean_ctor_get(v_x_1041_, 0);
lean_inc(v_pre_1047_);
v_i_1048_ = lean_ctor_get(v_x_1041_, 1);
lean_inc(v_i_1048_);
lean_dec_ref_known(v_x_1041_, 2);
v___x_1049_ = l_Lean_Name_str___override(v_pre_1047_, v_pre_1040_);
v___x_1050_ = l_Lean_Name_num___override(v___x_1049_, v_i_1048_);
return v___x_1050_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore(lean_object* v_n_1051_, lean_object* v_pre_1052_){
_start:
{
uint8_t v___x_1053_; 
v___x_1053_ = l_Lean_Name_hasMacroScopes(v_n_1051_);
if (v___x_1053_ == 0)
{
lean_object* v___x_1054_; 
v___x_1054_ = l_Lean_Name_appendBefore___lam__0(v_pre_1052_, v_n_1051_);
return v___x_1054_;
}
else
{
lean_object* v_view_1055_; lean_object* v_name_1056_; lean_object* v_imported_1057_; lean_object* v_ctx_1058_; lean_object* v_scopes_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1068_; 
v_view_1055_ = l_Lean_extractMacroScopes(v_n_1051_);
v_name_1056_ = lean_ctor_get(v_view_1055_, 0);
v_imported_1057_ = lean_ctor_get(v_view_1055_, 1);
v_ctx_1058_ = lean_ctor_get(v_view_1055_, 2);
v_scopes_1059_ = lean_ctor_get(v_view_1055_, 3);
v_isSharedCheck_1068_ = !lean_is_exclusive(v_view_1055_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1061_ = v_view_1055_;
v_isShared_1062_ = v_isSharedCheck_1068_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_scopes_1059_);
lean_inc(v_ctx_1058_);
lean_inc(v_imported_1057_);
lean_inc(v_name_1056_);
lean_dec(v_view_1055_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1068_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1063_; lean_object* v___x_1065_; 
v___x_1063_ = l_Lean_Name_appendBefore___lam__0(v_pre_1052_, v_name_1056_);
if (v_isShared_1062_ == 0)
{
lean_ctor_set(v___x_1061_, 0, v___x_1063_);
v___x_1065_ = v___x_1061_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v___x_1063_);
lean_ctor_set(v_reuseFailAlloc_1067_, 1, v_imported_1057_);
lean_ctor_set(v_reuseFailAlloc_1067_, 2, v_ctx_1058_);
lean_ctor_set(v_reuseFailAlloc_1067_, 3, v_scopes_1059_);
v___x_1065_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
lean_object* v___x_1066_; 
v___x_1066_ = l_Lean_MacroScopesView_review(v___x_1065_);
return v___x_1066_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object* v_x_1069_, lean_object* v_x_1070_, lean_object* v_h__1_1071_, lean_object* v_h__2_1072_, lean_object* v_h__3_1073_, lean_object* v_h__4_1074_){
_start:
{
switch(lean_obj_tag(v_x_1069_))
{
case 0:
{
lean_dec(v_h__3_1073_);
lean_dec(v_h__2_1072_);
if (lean_obj_tag(v_x_1070_) == 0)
{
lean_object* v___x_1075_; lean_object* v___x_1076_; 
lean_dec(v_h__4_1074_);
v___x_1075_ = lean_box(0);
v___x_1076_ = lean_apply_1(v_h__1_1071_, v___x_1075_);
return v___x_1076_;
}
else
{
lean_object* v___x_1077_; 
lean_dec(v_h__1_1071_);
v___x_1077_ = lean_apply_5(v_h__4_1074_, v_x_1069_, v_x_1070_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1077_;
}
}
case 1:
{
lean_dec(v_h__3_1073_);
lean_dec(v_h__1_1071_);
if (lean_obj_tag(v_x_1070_) == 1)
{
lean_object* v_pre_1078_; lean_object* v_str_1079_; lean_object* v_pre_1080_; lean_object* v_str_1081_; lean_object* v___x_1082_; 
lean_dec(v_h__4_1074_);
v_pre_1078_ = lean_ctor_get(v_x_1069_, 0);
lean_inc(v_pre_1078_);
v_str_1079_ = lean_ctor_get(v_x_1069_, 1);
lean_inc_ref(v_str_1079_);
lean_dec_ref_known(v_x_1069_, 2);
v_pre_1080_ = lean_ctor_get(v_x_1070_, 0);
lean_inc(v_pre_1080_);
v_str_1081_ = lean_ctor_get(v_x_1070_, 1);
lean_inc_ref(v_str_1081_);
lean_dec_ref_known(v_x_1070_, 2);
v___x_1082_ = lean_apply_4(v_h__2_1072_, v_pre_1078_, v_str_1079_, v_pre_1080_, v_str_1081_);
return v___x_1082_;
}
else
{
lean_object* v___x_1083_; 
lean_dec(v_h__2_1072_);
v___x_1083_ = lean_apply_5(v_h__4_1074_, v_x_1069_, v_x_1070_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1083_;
}
}
default: 
{
lean_dec(v_h__2_1072_);
lean_dec(v_h__1_1071_);
if (lean_obj_tag(v_x_1070_) == 2)
{
lean_object* v_pre_1084_; lean_object* v_i_1085_; lean_object* v_pre_1086_; lean_object* v_i_1087_; lean_object* v___x_1088_; 
lean_dec(v_h__4_1074_);
v_pre_1084_ = lean_ctor_get(v_x_1069_, 0);
lean_inc(v_pre_1084_);
v_i_1085_ = lean_ctor_get(v_x_1069_, 1);
lean_inc(v_i_1085_);
lean_dec_ref_known(v_x_1069_, 2);
v_pre_1086_ = lean_ctor_get(v_x_1070_, 0);
lean_inc(v_pre_1086_);
v_i_1087_ = lean_ctor_get(v_x_1070_, 1);
lean_inc(v_i_1087_);
lean_dec_ref_known(v_x_1070_, 2);
v___x_1088_ = lean_apply_4(v_h__3_1073_, v_pre_1084_, v_i_1085_, v_pre_1086_, v_i_1087_);
return v___x_1088_;
}
else
{
lean_object* v___x_1089_; 
lean_dec(v_h__3_1073_);
v___x_1089_ = lean_apply_5(v_h__4_1074_, v_x_1069_, v_x_1070_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1089_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object* v_motive_1090_, lean_object* v_x_1091_, lean_object* v_x_1092_, lean_object* v_h__1_1093_, lean_object* v_h__2_1094_, lean_object* v_h__3_1095_, lean_object* v_h__4_1096_){
_start:
{
switch(lean_obj_tag(v_x_1091_))
{
case 0:
{
lean_dec(v_h__3_1095_);
lean_dec(v_h__2_1094_);
if (lean_obj_tag(v_x_1092_) == 0)
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
lean_dec(v_h__4_1096_);
v___x_1097_ = lean_box(0);
v___x_1098_ = lean_apply_1(v_h__1_1093_, v___x_1097_);
return v___x_1098_;
}
else
{
lean_object* v___x_1099_; 
lean_dec(v_h__1_1093_);
v___x_1099_ = lean_apply_5(v_h__4_1096_, v_x_1091_, v_x_1092_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1099_;
}
}
case 1:
{
lean_dec(v_h__3_1095_);
lean_dec(v_h__1_1093_);
if (lean_obj_tag(v_x_1092_) == 1)
{
lean_object* v_pre_1100_; lean_object* v_str_1101_; lean_object* v_pre_1102_; lean_object* v_str_1103_; lean_object* v___x_1104_; 
lean_dec(v_h__4_1096_);
v_pre_1100_ = lean_ctor_get(v_x_1091_, 0);
lean_inc(v_pre_1100_);
v_str_1101_ = lean_ctor_get(v_x_1091_, 1);
lean_inc_ref(v_str_1101_);
lean_dec_ref_known(v_x_1091_, 2);
v_pre_1102_ = lean_ctor_get(v_x_1092_, 0);
lean_inc(v_pre_1102_);
v_str_1103_ = lean_ctor_get(v_x_1092_, 1);
lean_inc_ref(v_str_1103_);
lean_dec_ref_known(v_x_1092_, 2);
v___x_1104_ = lean_apply_4(v_h__2_1094_, v_pre_1100_, v_str_1101_, v_pre_1102_, v_str_1103_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; 
lean_dec(v_h__2_1094_);
v___x_1105_ = lean_apply_5(v_h__4_1096_, v_x_1091_, v_x_1092_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1105_;
}
}
default: 
{
lean_dec(v_h__2_1094_);
lean_dec(v_h__1_1093_);
if (lean_obj_tag(v_x_1092_) == 2)
{
lean_object* v_pre_1106_; lean_object* v_i_1107_; lean_object* v_pre_1108_; lean_object* v_i_1109_; lean_object* v___x_1110_; 
lean_dec(v_h__4_1096_);
v_pre_1106_ = lean_ctor_get(v_x_1091_, 0);
lean_inc(v_pre_1106_);
v_i_1107_ = lean_ctor_get(v_x_1091_, 1);
lean_inc(v_i_1107_);
lean_dec_ref_known(v_x_1091_, 2);
v_pre_1108_ = lean_ctor_get(v_x_1092_, 0);
lean_inc(v_pre_1108_);
v_i_1109_ = lean_ctor_get(v_x_1092_, 1);
lean_inc(v_i_1109_);
lean_dec_ref_known(v_x_1092_, 2);
v___x_1110_ = lean_apply_4(v_h__3_1095_, v_pre_1106_, v_i_1107_, v_pre_1108_, v_i_1109_);
return v___x_1110_;
}
else
{
lean_object* v___x_1111_; 
lean_dec(v_h__3_1095_);
v___x_1111_ = lean_apply_5(v_h__4_1096_, v_x_1091_, v_x_1092_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1111_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object* v_a_1112_, lean_object* v_b_1113_){
_start:
{
uint8_t v___x_1114_; 
v___x_1114_ = lean_name_eq(v_a_1112_, v_b_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object* v_a_1115_, lean_object* v_b_1116_){
_start:
{
uint8_t v_res_1117_; lean_object* v_r_1118_; 
v_res_1117_ = l_Lean_Name_instDecidableEq(v_a_1115_, v_b_1116_);
lean_dec(v_b_1116_);
lean_dec(v_a_1115_);
v_r_1118_ = lean_box(v_res_1117_);
return v_r_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object* v_g_1119_){
_start:
{
lean_object* v_namePrefix_1120_; lean_object* v_idx_1121_; lean_object* v___x_1122_; 
v_namePrefix_1120_ = lean_ctor_get(v_g_1119_, 0);
lean_inc(v_namePrefix_1120_);
v_idx_1121_ = lean_ctor_get(v_g_1119_, 1);
lean_inc(v_idx_1121_);
lean_dec_ref(v_g_1119_);
v___x_1122_ = l_Lean_Name_num___override(v_namePrefix_1120_, v_idx_1121_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object* v_g_1123_){
_start:
{
lean_object* v_namePrefix_1124_; lean_object* v_idx_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1134_; 
v_namePrefix_1124_ = lean_ctor_get(v_g_1123_, 0);
v_idx_1125_ = lean_ctor_get(v_g_1123_, 1);
v_isSharedCheck_1134_ = !lean_is_exclusive(v_g_1123_);
if (v_isSharedCheck_1134_ == 0)
{
v___x_1127_ = v_g_1123_;
v_isShared_1128_ = v_isSharedCheck_1134_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_idx_1125_);
lean_inc(v_namePrefix_1124_);
lean_dec(v_g_1123_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1134_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1132_; 
v___x_1129_ = lean_unsigned_to_nat(1u);
v___x_1130_ = lean_nat_add(v_idx_1125_, v___x_1129_);
lean_dec(v_idx_1125_);
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 1, v___x_1130_);
v___x_1132_ = v___x_1127_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v_namePrefix_1124_);
lean_ctor_set(v_reuseFailAlloc_1133_, 1, v___x_1130_);
v___x_1132_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
return v___x_1132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object* v_g_1135_){
_start:
{
lean_object* v_namePrefix_1136_; lean_object* v_idx_1137_; lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1149_; 
v_namePrefix_1136_ = lean_ctor_get(v_g_1135_, 0);
v_idx_1137_ = lean_ctor_get(v_g_1135_, 1);
v_isSharedCheck_1149_ = !lean_is_exclusive(v_g_1135_);
if (v_isSharedCheck_1149_ == 0)
{
v___x_1139_ = v_g_1135_;
v_isShared_1140_ = v_isSharedCheck_1149_;
goto v_resetjp_1138_;
}
else
{
lean_inc(v_idx_1137_);
lean_inc(v_namePrefix_1136_);
lean_dec(v_g_1135_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1149_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1144_; 
lean_inc(v_idx_1137_);
lean_inc(v_namePrefix_1136_);
v___x_1141_ = l_Lean_Name_num___override(v_namePrefix_1136_, v_idx_1137_);
v___x_1142_ = lean_unsigned_to_nat(1u);
if (v_isShared_1140_ == 0)
{
lean_ctor_set(v___x_1139_, 1, v___x_1142_);
lean_ctor_set(v___x_1139_, 0, v___x_1141_);
v___x_1144_ = v___x_1139_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v___x_1141_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v___x_1142_);
v___x_1144_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1145_ = lean_nat_add(v_idx_1137_, v___x_1142_);
lean_dec(v_idx_1137_);
v___x_1146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1146_, 0, v_namePrefix_1136_);
lean_ctor_set(v___x_1146_, 1, v___x_1145_);
v___x_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1147_, 0, v___x_1144_);
lean_ctor_set(v___x_1147_, 1, v___x_1146_);
return v___x_1147_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object* v_toPure_1150_, lean_object* v_r_1151_, lean_object* v_____r_1152_){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = lean_apply_2(v_toPure_1150_, lean_box(0), v_r_1151_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object* v_toPure_1154_, lean_object* v_setNGen_1155_, lean_object* v_toBind_1156_, lean_object* v_ngen_1157_){
_start:
{
lean_object* v_namePrefix_1158_; lean_object* v_idx_1159_; lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1172_; 
v_namePrefix_1158_ = lean_ctor_get(v_ngen_1157_, 0);
v_idx_1159_ = lean_ctor_get(v_ngen_1157_, 1);
v_isSharedCheck_1172_ = !lean_is_exclusive(v_ngen_1157_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1161_ = v_ngen_1157_;
v_isShared_1162_ = v_isSharedCheck_1172_;
goto v_resetjp_1160_;
}
else
{
lean_inc(v_idx_1159_);
lean_inc(v_namePrefix_1158_);
lean_dec(v_ngen_1157_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1172_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v_r_1163_; lean_object* v___f_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1168_; 
lean_inc(v_idx_1159_);
lean_inc(v_namePrefix_1158_);
v_r_1163_ = l_Lean_Name_num___override(v_namePrefix_1158_, v_idx_1159_);
v___f_1164_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1164_, 0, v_toPure_1154_);
lean_closure_set(v___f_1164_, 1, v_r_1163_);
v___x_1165_ = lean_unsigned_to_nat(1u);
v___x_1166_ = lean_nat_add(v_idx_1159_, v___x_1165_);
lean_dec(v_idx_1159_);
if (v_isShared_1162_ == 0)
{
lean_ctor_set(v___x_1161_, 1, v___x_1166_);
v___x_1168_ = v___x_1161_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v_namePrefix_1158_);
lean_ctor_set(v_reuseFailAlloc_1171_, 1, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_apply_1(v_setNGen_1155_, v___x_1168_);
v___x_1170_ = lean_apply_4(v_toBind_1156_, lean_box(0), lean_box(0), v___x_1169_, v___f_1164_);
return v___x_1170_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object* v_inst_1173_, lean_object* v_inst_1174_){
_start:
{
lean_object* v_toApplicative_1175_; lean_object* v_toBind_1176_; lean_object* v_getNGen_1177_; lean_object* v_setNGen_1178_; lean_object* v_toPure_1179_; lean_object* v___f_1180_; lean_object* v___x_1181_; 
v_toApplicative_1175_ = lean_ctor_get(v_inst_1173_, 0);
lean_inc_ref(v_toApplicative_1175_);
v_toBind_1176_ = lean_ctor_get(v_inst_1173_, 1);
lean_inc_n(v_toBind_1176_, 2);
lean_dec_ref(v_inst_1173_);
v_getNGen_1177_ = lean_ctor_get(v_inst_1174_, 0);
lean_inc(v_getNGen_1177_);
v_setNGen_1178_ = lean_ctor_get(v_inst_1174_, 1);
lean_inc(v_setNGen_1178_);
lean_dec_ref(v_inst_1174_);
v_toPure_1179_ = lean_ctor_get(v_toApplicative_1175_, 1);
lean_inc(v_toPure_1179_);
lean_dec_ref(v_toApplicative_1175_);
v___f_1180_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1180_, 0, v_toPure_1179_);
lean_closure_set(v___f_1180_, 1, v_setNGen_1178_);
lean_closure_set(v___f_1180_, 2, v_toBind_1176_);
v___x_1181_ = lean_apply_4(v_toBind_1176_, lean_box(0), lean_box(0), v_getNGen_1177_, v___f_1180_);
return v___x_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object* v_m_1182_, lean_object* v_inst_1183_, lean_object* v_inst_1184_){
_start:
{
lean_object* v___x_1185_; 
v___x_1185_ = l_Lean_mkFreshId___redArg(v_inst_1183_, v_inst_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object* v_setNGen_1186_, lean_object* v_inst_1187_, lean_object* v_ngen_1188_){
_start:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_apply_1(v_setNGen_1186_, v_ngen_1188_);
v___x_1190_ = lean_apply_2(v_inst_1187_, lean_box(0), v___x_1189_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object* v_inst_1191_, lean_object* v_inst_1192_){
_start:
{
lean_object* v_getNGen_1193_; lean_object* v_setNGen_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1203_; 
v_getNGen_1193_ = lean_ctor_get(v_inst_1192_, 0);
v_setNGen_1194_ = lean_ctor_get(v_inst_1192_, 1);
v_isSharedCheck_1203_ = !lean_is_exclusive(v_inst_1192_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1196_ = v_inst_1192_;
v_isShared_1197_ = v_isSharedCheck_1203_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_setNGen_1194_);
lean_inc(v_getNGen_1193_);
lean_dec(v_inst_1192_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1203_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___f_1198_; lean_object* v___x_1199_; lean_object* v___x_1201_; 
lean_inc(v_inst_1191_);
v___f_1198_ = lean_alloc_closure((void*)(l_Lean_monadNameGeneratorLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1198_, 0, v_setNGen_1194_);
lean_closure_set(v___f_1198_, 1, v_inst_1191_);
v___x_1199_ = lean_apply_2(v_inst_1191_, lean_box(0), v_getNGen_1193_);
if (v_isShared_1197_ == 0)
{
lean_ctor_set(v___x_1196_, 1, v___f_1198_);
lean_ctor_set(v___x_1196_, 0, v___x_1199_);
v___x_1201_ = v___x_1196_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1199_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v___f_1198_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object* v_m_1204_, lean_object* v_n_1205_, lean_object* v_inst_1206_, lean_object* v_inst_1207_){
_start:
{
lean_object* v___x_1208_; 
v___x_1208_ = l_Lean_monadNameGeneratorLift___redArg(v_inst_1206_, v_inst_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1209_, lean_object* v_x_1210_, lean_object* v_x_1211_){
_start:
{
if (lean_obj_tag(v_x_1211_) == 0)
{
lean_dec(v_x_1209_);
return v_x_1210_;
}
else
{
lean_object* v_head_1212_; lean_object* v_tail_1213_; lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1224_; 
v_head_1212_ = lean_ctor_get(v_x_1211_, 0);
v_tail_1213_ = lean_ctor_get(v_x_1211_, 1);
v_isSharedCheck_1224_ = !lean_is_exclusive(v_x_1211_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1215_ = v_x_1211_;
v_isShared_1216_ = v_isSharedCheck_1224_;
goto v_resetjp_1214_;
}
else
{
lean_inc(v_tail_1213_);
lean_inc(v_head_1212_);
lean_dec(v_x_1211_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1224_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
lean_object* v___x_1218_; 
lean_inc(v_x_1209_);
if (v_isShared_1216_ == 0)
{
lean_ctor_set_tag(v___x_1215_, 5);
lean_ctor_set(v___x_1215_, 1, v_x_1209_);
lean_ctor_set(v___x_1215_, 0, v_x_1210_);
v___x_1218_ = v___x_1215_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_x_1210_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v_x_1209_);
v___x_1218_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1219_ = l_String_quote(v_head_1212_);
v___x_1220_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1220_, 0, v___x_1219_);
v___x_1221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1218_);
lean_ctor_set(v___x_1221_, 1, v___x_1220_);
v_x_1210_ = v___x_1221_;
v_x_1211_ = v_tail_1213_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object* v_x_1225_, lean_object* v_x_1226_, lean_object* v_x_1227_){
_start:
{
if (lean_obj_tag(v_x_1227_) == 0)
{
lean_dec(v_x_1225_);
return v_x_1226_;
}
else
{
lean_object* v_head_1228_; lean_object* v_tail_1229_; lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1240_; 
v_head_1228_ = lean_ctor_get(v_x_1227_, 0);
v_tail_1229_ = lean_ctor_get(v_x_1227_, 1);
v_isSharedCheck_1240_ = !lean_is_exclusive(v_x_1227_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1231_ = v_x_1227_;
v_isShared_1232_ = v_isSharedCheck_1240_;
goto v_resetjp_1230_;
}
else
{
lean_inc(v_tail_1229_);
lean_inc(v_head_1228_);
lean_dec(v_x_1227_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1240_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
lean_object* v___x_1234_; 
lean_inc(v_x_1225_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set_tag(v___x_1231_, 5);
lean_ctor_set(v___x_1231_, 1, v_x_1225_);
lean_ctor_set(v___x_1231_, 0, v_x_1226_);
v___x_1234_ = v___x_1231_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_x_1226_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v_x_1225_);
v___x_1234_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1235_ = l_String_quote(v_head_1228_);
v___x_1236_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
v___x_1237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1234_);
lean_ctor_set(v___x_1237_, 1, v___x_1236_);
v___x_1238_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(v_x_1225_, v___x_1237_, v_tail_1229_);
return v___x_1238_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object* v___y_1241_){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1242_ = l_String_quote(v___y_1241_);
v___x_1243_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1242_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object* v_x_1244_, lean_object* v_x_1245_){
_start:
{
if (lean_obj_tag(v_x_1244_) == 0)
{
lean_object* v___x_1246_; 
lean_dec(v_x_1245_);
v___x_1246_ = lean_box(0);
return v___x_1246_;
}
else
{
lean_object* v_tail_1247_; 
v_tail_1247_ = lean_ctor_get(v_x_1244_, 1);
if (lean_obj_tag(v_tail_1247_) == 0)
{
lean_object* v_head_1248_; lean_object* v___x_1249_; 
lean_dec(v_x_1245_);
v_head_1248_ = lean_ctor_get(v_x_1244_, 0);
lean_inc(v_head_1248_);
lean_dec_ref_known(v_x_1244_, 2);
v___x_1249_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1248_);
return v___x_1249_;
}
else
{
lean_object* v_head_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; 
lean_inc(v_tail_1247_);
v_head_1250_ = lean_ctor_get(v_x_1244_, 0);
lean_inc(v_head_1250_);
lean_dec_ref_known(v_x_1244_, 2);
v___x_1251_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1250_);
v___x_1252_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(v_x_1245_, v___x_1251_, v_tail_1247_);
return v___x_1252_;
}
}
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1264_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2));
v___x_1265_ = lean_string_length(v___x_1264_);
return v___x_1265_;
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; 
v___x_1266_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7);
v___x_1267_ = lean_nat_to_int(v___x_1266_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object* v_a_1272_){
_start:
{
if (lean_obj_tag(v_a_1272_) == 0)
{
lean_object* v___x_1273_; 
v___x_1273_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1273_;
}
else
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1274_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1275_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(v_a_1272_, v___x_1274_);
v___x_1276_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1277_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1278_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1277_);
lean_ctor_set(v___x_1278_, 1, v___x_1275_);
v___x_1279_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1280_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
v___x_1281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1276_);
lean_ctor_set(v___x_1281_, 1, v___x_1280_);
v___x_1282_ = l_Std_Format_fill(v___x_1281_);
return v___x_1282_;
}
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3(void){
_start:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1289_ = lean_unsigned_to_nat(2u);
v___x_1290_ = lean_nat_to_int(v___x_1289_);
return v___x_1290_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4(void){
_start:
{
lean_object* v___x_1291_; lean_object* v___x_1292_; 
v___x_1291_ = lean_unsigned_to_nat(1u);
v___x_1292_ = lean_nat_to_int(v___x_1291_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object* v_x_1299_, lean_object* v_prec_1300_){
_start:
{
if (lean_obj_tag(v_x_1299_) == 0)
{
lean_object* v_ns_1301_; lean_object* v___y_1303_; lean_object* v___x_1312_; uint8_t v___x_1313_; 
v_ns_1301_ = lean_ctor_get(v_x_1299_, 0);
lean_inc(v_ns_1301_);
lean_dec_ref_known(v_x_1299_, 1);
v___x_1312_ = lean_unsigned_to_nat(1024u);
v___x_1313_ = lean_nat_dec_le(v___x_1312_, v_prec_1300_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; 
v___x_1314_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1303_ = v___x_1314_;
goto v___jp_1302_;
}
else
{
lean_object* v___x_1315_; 
v___x_1315_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1303_ = v___x_1315_;
goto v___jp_1302_;
}
v___jp_1302_:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; uint8_t v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1304_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__2));
v___x_1305_ = lean_unsigned_to_nat(1024u);
v___x_1306_ = l_Lean_Name_reprPrec(v_ns_1301_, v___x_1305_);
v___x_1307_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1307_, 0, v___x_1304_);
lean_ctor_set(v___x_1307_, 1, v___x_1306_);
lean_inc(v___y_1303_);
v___x_1308_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1308_, 0, v___y_1303_);
lean_ctor_set(v___x_1308_, 1, v___x_1307_);
v___x_1309_ = 0;
v___x_1310_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1310_, 0, v___x_1308_);
lean_ctor_set_uint8(v___x_1310_, sizeof(void*)*1, v___x_1309_);
v___x_1311_ = l_Repr_addAppParen(v___x_1310_, v_prec_1300_);
return v___x_1311_;
}
}
else
{
lean_object* v_n_1316_; lean_object* v_fields_1317_; lean_object* v___x_1319_; uint8_t v_isShared_1320_; uint8_t v_isSharedCheck_1341_; 
v_n_1316_ = lean_ctor_get(v_x_1299_, 0);
v_fields_1317_ = lean_ctor_get(v_x_1299_, 1);
v_isSharedCheck_1341_ = !lean_is_exclusive(v_x_1299_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1319_ = v_x_1299_;
v_isShared_1320_ = v_isSharedCheck_1341_;
goto v_resetjp_1318_;
}
else
{
lean_inc(v_fields_1317_);
lean_inc(v_n_1316_);
lean_dec(v_x_1299_);
v___x_1319_ = lean_box(0);
v_isShared_1320_ = v_isSharedCheck_1341_;
goto v_resetjp_1318_;
}
v_resetjp_1318_:
{
lean_object* v___y_1322_; lean_object* v___x_1337_; uint8_t v___x_1338_; 
v___x_1337_ = lean_unsigned_to_nat(1024u);
v___x_1338_ = lean_nat_dec_le(v___x_1337_, v_prec_1300_);
if (v___x_1338_ == 0)
{
lean_object* v___x_1339_; 
v___x_1339_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1322_ = v___x_1339_;
goto v___jp_1321_;
}
else
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1322_ = v___x_1340_;
goto v___jp_1321_;
}
v___jp_1321_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1328_; 
v___x_1323_ = lean_box(1);
v___x_1324_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__7));
v___x_1325_ = lean_unsigned_to_nat(1024u);
v___x_1326_ = l_Lean_Name_reprPrec(v_n_1316_, v___x_1325_);
if (v_isShared_1320_ == 0)
{
lean_ctor_set_tag(v___x_1319_, 5);
lean_ctor_set(v___x_1319_, 1, v___x_1326_);
lean_ctor_set(v___x_1319_, 0, v___x_1324_);
v___x_1328_ = v___x_1319_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1336_, 1, v___x_1326_);
v___x_1328_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1329_, 0, v___x_1328_);
lean_ctor_set(v___x_1329_, 1, v___x_1323_);
v___x_1330_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_fields_1317_);
v___x_1331_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1329_);
lean_ctor_set(v___x_1331_, 1, v___x_1330_);
lean_inc(v___y_1322_);
v___x_1332_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1332_, 0, v___y_1322_);
lean_ctor_set(v___x_1332_, 1, v___x_1331_);
v___x_1333_ = 0;
v___x_1334_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1334_, 0, v___x_1332_);
lean_ctor_set_uint8(v___x_1334_, sizeof(void*)*1, v___x_1333_);
v___x_1335_ = l_Repr_addAppParen(v___x_1334_, v_prec_1300_);
return v___x_1335_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object* v_x_1342_, lean_object* v_prec_1343_){
_start:
{
lean_object* v_res_1344_; 
v_res_1344_ = l_Lean_Syntax_instReprPreresolved_repr(v_x_1342_, v_prec_1343_);
lean_dec(v_prec_1343_);
return v_res_1344_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object* v_a_1345_){
_start:
{
lean_object* v___x_1346_; 
v___x_1346_ = lean_nat_to_int(v_a_1345_);
return v___x_1346_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object* v_a_1347_, lean_object* v_n_1348_){
_start:
{
lean_object* v___x_1349_; 
v___x_1349_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_a_1347_);
return v___x_1349_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object* v_a_1350_, lean_object* v_n_1351_){
_start:
{
lean_object* v_res_1352_; 
v_res_1352_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(v_a_1350_, v_n_1351_);
lean_dec(v_n_1351_);
return v_res_1352_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object* v___y_1355_){
_start:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; 
v___x_1356_ = lean_unsigned_to_nat(0u);
v___x_1357_ = l_Lean_Syntax_instReprPreresolved_repr(v___y_1355_, v___x_1356_);
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_1358_, lean_object* v_x_1359_, lean_object* v_x_1360_){
_start:
{
if (lean_obj_tag(v_x_1360_) == 0)
{
lean_dec(v_x_1358_);
return v_x_1359_;
}
else
{
lean_object* v_head_1361_; lean_object* v_tail_1362_; lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1373_; 
v_head_1361_ = lean_ctor_get(v_x_1360_, 0);
v_tail_1362_ = lean_ctor_get(v_x_1360_, 1);
v_isSharedCheck_1373_ = !lean_is_exclusive(v_x_1360_);
if (v_isSharedCheck_1373_ == 0)
{
v___x_1364_ = v_x_1360_;
v_isShared_1365_ = v_isSharedCheck_1373_;
goto v_resetjp_1363_;
}
else
{
lean_inc(v_tail_1362_);
lean_inc(v_head_1361_);
lean_dec(v_x_1360_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1373_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v___x_1367_; 
lean_inc(v_x_1358_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set_tag(v___x_1364_, 5);
lean_ctor_set(v___x_1364_, 1, v_x_1358_);
lean_ctor_set(v___x_1364_, 0, v_x_1359_);
v___x_1367_ = v___x_1364_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v_x_1359_);
lean_ctor_set(v_reuseFailAlloc_1372_, 1, v_x_1358_);
v___x_1367_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1368_ = lean_unsigned_to_nat(0u);
v___x_1369_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1361_, v___x_1368_);
v___x_1370_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1370_, 0, v___x_1367_);
lean_ctor_set(v___x_1370_, 1, v___x_1369_);
v_x_1359_ = v___x_1370_;
v_x_1360_ = v_tail_1362_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object* v_x_1374_, lean_object* v_x_1375_, lean_object* v_x_1376_){
_start:
{
if (lean_obj_tag(v_x_1376_) == 0)
{
lean_dec(v_x_1374_);
return v_x_1375_;
}
else
{
lean_object* v_head_1377_; lean_object* v_tail_1378_; lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1389_; 
v_head_1377_ = lean_ctor_get(v_x_1376_, 0);
v_tail_1378_ = lean_ctor_get(v_x_1376_, 1);
v_isSharedCheck_1389_ = !lean_is_exclusive(v_x_1376_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1380_ = v_x_1376_;
v_isShared_1381_ = v_isSharedCheck_1389_;
goto v_resetjp_1379_;
}
else
{
lean_inc(v_tail_1378_);
lean_inc(v_head_1377_);
lean_dec(v_x_1376_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1389_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
lean_object* v___x_1383_; 
lean_inc(v_x_1374_);
if (v_isShared_1381_ == 0)
{
lean_ctor_set_tag(v___x_1380_, 5);
lean_ctor_set(v___x_1380_, 1, v_x_1374_);
lean_ctor_set(v___x_1380_, 0, v_x_1375_);
v___x_1383_ = v___x_1380_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_x_1375_);
lean_ctor_set(v_reuseFailAlloc_1388_, 1, v_x_1374_);
v___x_1383_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1384_ = lean_unsigned_to_nat(0u);
v___x_1385_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1377_, v___x_1384_);
v___x_1386_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1386_, 0, v___x_1383_);
lean_ctor_set(v___x_1386_, 1, v___x_1385_);
v___x_1387_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(v_x_1374_, v___x_1386_, v_tail_1378_);
return v___x_1387_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object* v_x_1390_, lean_object* v_x_1391_){
_start:
{
if (lean_obj_tag(v_x_1390_) == 0)
{
lean_object* v___x_1392_; 
lean_dec(v_x_1391_);
v___x_1392_ = lean_box(0);
return v___x_1392_;
}
else
{
lean_object* v_tail_1393_; 
v_tail_1393_ = lean_ctor_get(v_x_1390_, 1);
if (lean_obj_tag(v_tail_1393_) == 0)
{
lean_object* v_head_1394_; lean_object* v___x_1395_; 
lean_dec(v_x_1391_);
v_head_1394_ = lean_ctor_get(v_x_1390_, 0);
lean_inc(v_head_1394_);
lean_dec_ref_known(v_x_1390_, 2);
v___x_1395_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1394_);
return v___x_1395_;
}
else
{
lean_object* v_head_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
lean_inc(v_tail_1393_);
v_head_1396_ = lean_ctor_get(v_x_1390_, 0);
lean_inc(v_head_1396_);
lean_dec_ref_known(v_x_1390_, 2);
v___x_1397_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1396_);
v___x_1398_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(v_x_1391_, v___x_1397_, v_tail_1393_);
return v___x_1398_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object* v_a_1399_){
_start:
{
if (lean_obj_tag(v_a_1399_) == 0)
{
lean_object* v___x_1400_; 
v___x_1400_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1400_;
}
else
{
lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; lean_object* v___x_1410_; 
v___x_1401_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1402_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(v_a_1399_, v___x_1401_);
v___x_1403_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1404_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1405_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
lean_ctor_set(v___x_1405_, 1, v___x_1402_);
v___x_1406_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1407_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1405_);
lean_ctor_set(v___x_1407_, 1, v___x_1406_);
v___x_1408_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1403_);
lean_ctor_set(v___x_1408_, 1, v___x_1407_);
v___x_1409_ = 0;
v___x_1410_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1410_, 0, v___x_1408_);
lean_ctor_set_uint8(v___x_1410_, sizeof(void*)*1, v___x_1409_);
return v___x_1410_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1420_, lean_object* v_x_1421_, lean_object* v_x_1422_){
_start:
{
if (lean_obj_tag(v_x_1422_) == 0)
{
lean_dec(v_x_1420_);
return v_x_1421_;
}
else
{
lean_object* v_head_1423_; lean_object* v_tail_1424_; lean_object* v___x_1426_; uint8_t v_isShared_1427_; uint8_t v_isSharedCheck_1435_; 
v_head_1423_ = lean_ctor_get(v_x_1422_, 0);
v_tail_1424_ = lean_ctor_get(v_x_1422_, 1);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_x_1422_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1426_ = v_x_1422_;
v_isShared_1427_ = v_isSharedCheck_1435_;
goto v_resetjp_1425_;
}
else
{
lean_inc(v_tail_1424_);
lean_inc(v_head_1423_);
lean_dec(v_x_1422_);
v___x_1426_ = lean_box(0);
v_isShared_1427_ = v_isSharedCheck_1435_;
goto v_resetjp_1425_;
}
v_resetjp_1425_:
{
lean_object* v___x_1429_; 
lean_inc(v_x_1420_);
if (v_isShared_1427_ == 0)
{
lean_ctor_set_tag(v___x_1426_, 5);
lean_ctor_set(v___x_1426_, 1, v_x_1420_);
lean_ctor_set(v___x_1426_, 0, v_x_1421_);
v___x_1429_ = v___x_1426_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_x_1421_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_x_1420_);
v___x_1429_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; 
v___x_1430_ = lean_unsigned_to_nat(0u);
v___x_1431_ = l_Lean_Syntax_instRepr_repr(v_head_1423_, v___x_1430_);
v___x_1432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1432_, 0, v___x_1429_);
lean_ctor_set(v___x_1432_, 1, v___x_1431_);
v_x_1421_ = v___x_1432_;
v_x_1422_ = v_tail_1424_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object* v_x_1436_, lean_object* v_x_1437_, lean_object* v_x_1438_){
_start:
{
if (lean_obj_tag(v_x_1438_) == 0)
{
lean_dec(v_x_1436_);
return v_x_1437_;
}
else
{
lean_object* v_head_1439_; lean_object* v_tail_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1451_; 
v_head_1439_ = lean_ctor_get(v_x_1438_, 0);
v_tail_1440_ = lean_ctor_get(v_x_1438_, 1);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_x_1438_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1442_ = v_x_1438_;
v_isShared_1443_ = v_isSharedCheck_1451_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_tail_1440_);
lean_inc(v_head_1439_);
lean_dec(v_x_1438_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1451_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1445_; 
lean_inc(v_x_1436_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set_tag(v___x_1442_, 5);
lean_ctor_set(v___x_1442_, 1, v_x_1436_);
lean_ctor_set(v___x_1442_, 0, v_x_1437_);
v___x_1445_ = v___x_1442_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_x_1437_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_x_1436_);
v___x_1445_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1446_ = lean_unsigned_to_nat(0u);
v___x_1447_ = l_Lean_Syntax_instRepr_repr(v_head_1439_, v___x_1446_);
v___x_1448_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1445_);
lean_ctor_set(v___x_1448_, 1, v___x_1447_);
v___x_1449_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(v_x_1436_, v___x_1448_, v_tail_1440_);
return v___x_1449_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object* v_x_1452_, lean_object* v_x_1453_){
_start:
{
if (lean_obj_tag(v_x_1452_) == 0)
{
lean_object* v___x_1454_; 
lean_dec(v_x_1453_);
v___x_1454_ = lean_box(0);
return v___x_1454_;
}
else
{
lean_object* v_tail_1455_; 
v_tail_1455_ = lean_ctor_get(v_x_1452_, 1);
if (lean_obj_tag(v_tail_1455_) == 0)
{
lean_object* v_head_1456_; lean_object* v___x_1457_; 
lean_dec(v_x_1453_);
v_head_1456_ = lean_ctor_get(v_x_1452_, 0);
lean_inc(v_head_1456_);
lean_dec_ref_known(v_x_1452_, 2);
v___x_1457_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1456_);
return v___x_1457_;
}
else
{
lean_object* v_head_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; 
lean_inc(v_tail_1455_);
v_head_1458_ = lean_ctor_get(v_x_1452_, 0);
lean_inc(v_head_1458_);
lean_dec_ref_known(v_x_1452_, 2);
v___x_1459_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1458_);
v___x_1460_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(v_x_1453_, v___x_1459_, v_tail_1455_);
return v___x_1460_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1462_; lean_object* v___x_1463_; 
v___x_1462_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0));
v___x_1463_ = lean_string_length(v___x_1462_);
return v___x_1463_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1464_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1);
v___x_1465_ = lean_nat_to_int(v___x_1464_);
return v___x_1465_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object* v_xs_1471_){
_start:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; uint8_t v___x_1474_; 
v___x_1472_ = lean_array_get_size(v_xs_1471_);
v___x_1473_ = lean_unsigned_to_nat(0u);
v___x_1474_ = lean_nat_dec_eq(v___x_1472_, v___x_1473_);
if (v___x_1474_ == 0)
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1475_ = lean_array_to_list(v_xs_1471_);
v___x_1476_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1477_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(v___x_1475_, v___x_1476_);
v___x_1478_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2);
v___x_1479_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3));
v___x_1480_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1480_, 0, v___x_1479_);
lean_ctor_set(v___x_1480_, 1, v___x_1477_);
v___x_1481_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1482_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1480_);
lean_ctor_set(v___x_1482_, 1, v___x_1481_);
v___x_1483_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1478_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
v___x_1484_ = l_Std_Format_fill(v___x_1483_);
return v___x_1484_;
}
else
{
lean_object* v___x_1485_; 
lean_dec_ref(v_xs_1471_);
v___x_1485_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5));
return v___x_1485_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object* v_x_1499_, lean_object* v_prec_1500_){
_start:
{
lean_object* v___y_1502_; 
switch(lean_obj_tag(v_x_1499_))
{
case 0:
{
lean_object* v___x_1508_; uint8_t v___x_1509_; 
v___x_1508_ = lean_unsigned_to_nat(1024u);
v___x_1509_ = lean_nat_dec_le(v___x_1508_, v_prec_1500_);
if (v___x_1509_ == 0)
{
lean_object* v___x_1510_; 
v___x_1510_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1502_ = v___x_1510_;
goto v___jp_1501_;
}
else
{
lean_object* v___x_1511_; 
v___x_1511_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1502_ = v___x_1511_;
goto v___jp_1501_;
}
}
case 1:
{
lean_object* v_info_1512_; lean_object* v_kind_1513_; lean_object* v_args_1514_; lean_object* v___y_1516_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v_info_1512_ = lean_ctor_get(v_x_1499_, 0);
lean_inc(v_info_1512_);
v_kind_1513_ = lean_ctor_get(v_x_1499_, 1);
lean_inc(v_kind_1513_);
v_args_1514_ = lean_ctor_get(v_x_1499_, 2);
lean_inc_ref(v_args_1514_);
lean_dec_ref_known(v_x_1499_, 3);
v___x_1532_ = lean_unsigned_to_nat(1024u);
v___x_1533_ = lean_nat_dec_le(v___x_1532_, v_prec_1500_);
if (v___x_1533_ == 0)
{
lean_object* v___x_1534_; 
v___x_1534_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1516_ = v___x_1534_;
goto v___jp_1515_;
}
else
{
lean_object* v___x_1535_; 
v___x_1535_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1516_ = v___x_1535_;
goto v___jp_1515_;
}
v___jp_1515_:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; uint8_t v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1517_ = lean_box(1);
v___x_1518_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__4));
v___x_1519_ = lean_unsigned_to_nat(1024u);
v___x_1520_ = l_instReprSourceInfo_repr(v_info_1512_, v___x_1519_);
v___x_1521_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1518_);
lean_ctor_set(v___x_1521_, 1, v___x_1520_);
v___x_1522_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1522_, 0, v___x_1521_);
lean_ctor_set(v___x_1522_, 1, v___x_1517_);
v___x_1523_ = l_Lean_Name_reprPrec(v_kind_1513_, v___x_1519_);
v___x_1524_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1524_, 0, v___x_1522_);
lean_ctor_set(v___x_1524_, 1, v___x_1523_);
v___x_1525_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1525_, 0, v___x_1524_);
lean_ctor_set(v___x_1525_, 1, v___x_1517_);
v___x_1526_ = l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(v_args_1514_);
v___x_1527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1525_);
lean_ctor_set(v___x_1527_, 1, v___x_1526_);
lean_inc(v___y_1516_);
v___x_1528_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1528_, 0, v___y_1516_);
lean_ctor_set(v___x_1528_, 1, v___x_1527_);
v___x_1529_ = 0;
v___x_1530_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1530_, 0, v___x_1528_);
lean_ctor_set_uint8(v___x_1530_, sizeof(void*)*1, v___x_1529_);
v___x_1531_ = l_Repr_addAppParen(v___x_1530_, v_prec_1500_);
return v___x_1531_;
}
}
case 2:
{
lean_object* v_info_1536_; lean_object* v_val_1537_; lean_object* v___x_1539_; uint8_t v_isShared_1540_; uint8_t v_isSharedCheck_1562_; 
v_info_1536_ = lean_ctor_get(v_x_1499_, 0);
v_val_1537_ = lean_ctor_get(v_x_1499_, 1);
v_isSharedCheck_1562_ = !lean_is_exclusive(v_x_1499_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1539_ = v_x_1499_;
v_isShared_1540_ = v_isSharedCheck_1562_;
goto v_resetjp_1538_;
}
else
{
lean_inc(v_val_1537_);
lean_inc(v_info_1536_);
lean_dec(v_x_1499_);
v___x_1539_ = lean_box(0);
v_isShared_1540_ = v_isSharedCheck_1562_;
goto v_resetjp_1538_;
}
v_resetjp_1538_:
{
lean_object* v___y_1542_; lean_object* v___x_1558_; uint8_t v___x_1559_; 
v___x_1558_ = lean_unsigned_to_nat(1024u);
v___x_1559_ = lean_nat_dec_le(v___x_1558_, v_prec_1500_);
if (v___x_1559_ == 0)
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1542_ = v___x_1560_;
goto v___jp_1541_;
}
else
{
lean_object* v___x_1561_; 
v___x_1561_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1542_ = v___x_1561_;
goto v___jp_1541_;
}
v___jp_1541_:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1548_; 
v___x_1543_ = lean_box(1);
v___x_1544_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__7));
v___x_1545_ = lean_unsigned_to_nat(1024u);
v___x_1546_ = l_instReprSourceInfo_repr(v_info_1536_, v___x_1545_);
if (v_isShared_1540_ == 0)
{
lean_ctor_set_tag(v___x_1539_, 5);
lean_ctor_set(v___x_1539_, 1, v___x_1546_);
lean_ctor_set(v___x_1539_, 0, v___x_1544_);
v___x_1548_ = v___x_1539_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1544_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v___x_1546_);
v___x_1548_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; uint8_t v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1549_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1549_, 0, v___x_1548_);
lean_ctor_set(v___x_1549_, 1, v___x_1543_);
v___x_1550_ = l_String_quote(v_val_1537_);
v___x_1551_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
v___x_1552_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1552_, 0, v___x_1549_);
lean_ctor_set(v___x_1552_, 1, v___x_1551_);
lean_inc(v___y_1542_);
v___x_1553_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1553_, 0, v___y_1542_);
lean_ctor_set(v___x_1553_, 1, v___x_1552_);
v___x_1554_ = 0;
v___x_1555_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1555_, 0, v___x_1553_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*1, v___x_1554_);
v___x_1556_ = l_Repr_addAppParen(v___x_1555_, v_prec_1500_);
return v___x_1556_;
}
}
}
}
default: 
{
lean_object* v_info_1563_; lean_object* v_rawVal_1564_; lean_object* v_val_1565_; lean_object* v_preresolved_1566_; lean_object* v___y_1568_; lean_object* v___x_1591_; uint8_t v___x_1592_; 
v_info_1563_ = lean_ctor_get(v_x_1499_, 0);
lean_inc(v_info_1563_);
v_rawVal_1564_ = lean_ctor_get(v_x_1499_, 1);
lean_inc_ref(v_rawVal_1564_);
v_val_1565_ = lean_ctor_get(v_x_1499_, 2);
lean_inc(v_val_1565_);
v_preresolved_1566_ = lean_ctor_get(v_x_1499_, 3);
lean_inc(v_preresolved_1566_);
lean_dec_ref_known(v_x_1499_, 4);
v___x_1591_ = lean_unsigned_to_nat(1024u);
v___x_1592_ = lean_nat_dec_le(v___x_1591_, v_prec_1500_);
if (v___x_1592_ == 0)
{
lean_object* v___x_1593_; 
v___x_1593_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1568_ = v___x_1593_;
goto v___jp_1567_;
}
else
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1568_ = v___x_1594_;
goto v___jp_1567_;
}
v___jp_1567_:
{
lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; uint8_t v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1569_ = lean_box(1);
v___x_1570_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__10));
v___x_1571_ = lean_unsigned_to_nat(1024u);
v___x_1572_ = l_instReprSourceInfo_repr(v_info_1563_, v___x_1571_);
v___x_1573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1573_, 0, v___x_1570_);
lean_ctor_set(v___x_1573_, 1, v___x_1572_);
v___x_1574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1574_, 0, v___x_1573_);
lean_ctor_set(v___x_1574_, 1, v___x_1569_);
v___x_1575_ = lean_substring_tostring(v_rawVal_1564_);
v___x_1576_ = l_String_quote(v___x_1575_);
v___x_1577_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__11));
v___x_1578_ = lean_string_append(v___x_1576_, v___x_1577_);
v___x_1579_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1579_, 0, v___x_1578_);
v___x_1580_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1574_);
lean_ctor_set(v___x_1580_, 1, v___x_1579_);
v___x_1581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1580_);
lean_ctor_set(v___x_1581_, 1, v___x_1569_);
v___x_1582_ = l_Lean_Name_reprPrec(v_val_1565_, v___x_1571_);
v___x_1583_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1581_);
lean_ctor_set(v___x_1583_, 1, v___x_1582_);
v___x_1584_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1584_, 0, v___x_1583_);
lean_ctor_set(v___x_1584_, 1, v___x_1569_);
v___x_1585_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_preresolved_1566_);
v___x_1586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1586_, 0, v___x_1584_);
lean_ctor_set(v___x_1586_, 1, v___x_1585_);
lean_inc(v___y_1568_);
v___x_1587_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1587_, 0, v___y_1568_);
lean_ctor_set(v___x_1587_, 1, v___x_1586_);
v___x_1588_ = 0;
v___x_1589_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1589_, 0, v___x_1587_);
lean_ctor_set_uint8(v___x_1589_, sizeof(void*)*1, v___x_1588_);
v___x_1590_ = l_Repr_addAppParen(v___x_1589_, v_prec_1500_);
return v___x_1590_;
}
}
}
v___jp_1501_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; uint8_t v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1503_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__1));
lean_inc(v___y_1502_);
v___x_1504_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1504_, 0, v___y_1502_);
lean_ctor_set(v___x_1504_, 1, v___x_1503_);
v___x_1505_ = 0;
v___x_1506_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1506_, 0, v___x_1504_);
lean_ctor_set_uint8(v___x_1506_, sizeof(void*)*1, v___x_1505_);
v___x_1507_ = l_Repr_addAppParen(v___x_1506_, v_prec_1500_);
return v___x_1507_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object* v___y_1595_){
_start:
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = lean_unsigned_to_nat(0u);
v___x_1597_ = l_Lean_Syntax_instRepr_repr(v___y_1595_, v___x_1596_);
return v___x_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object* v_x_1598_, lean_object* v_prec_1599_){
_start:
{
lean_object* v_res_1600_; 
v_res_1600_ = l_Lean_Syntax_instRepr_repr(v_x_1598_, v_prec_1599_);
lean_dec(v_prec_1599_);
return v_res_1600_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object* v_a_1601_, lean_object* v_n_1602_){
_start:
{
lean_object* v___x_1603_; 
v___x_1603_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_a_1601_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object* v_a_1604_, lean_object* v_n_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(v_a_1604_, v_n_1605_);
lean_dec(v_n_1605_);
return v_res_1606_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1622_ = lean_unsigned_to_nat(7u);
v___x_1623_ = lean_nat_to_int(v___x_1622_);
return v___x_1623_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1625_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0));
v___x_1626_ = lean_string_length(v___x_1625_);
return v___x_1626_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1627_; lean_object* v___x_1628_; 
v___x_1627_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9);
v___x_1628_ = lean_nat_to_int(v___x_1627_);
return v___x_1628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object* v_x_1633_){
_start:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; uint8_t v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
v___x_1634_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6));
v___x_1635_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_1636_ = lean_unsigned_to_nat(0u);
v___x_1637_ = l_Lean_Syntax_instRepr_repr(v_x_1633_, v___x_1636_);
v___x_1638_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1635_);
lean_ctor_set(v___x_1638_, 1, v___x_1637_);
v___x_1639_ = 0;
v___x_1640_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1640_, 0, v___x_1638_);
lean_ctor_set_uint8(v___x_1640_, sizeof(void*)*1, v___x_1639_);
v___x_1641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1634_);
lean_ctor_set(v___x_1641_, 1, v___x_1640_);
v___x_1642_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_1643_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_1644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1644_, 0, v___x_1643_);
lean_ctor_set(v___x_1644_, 1, v___x_1641_);
v___x_1645_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_1646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1644_);
lean_ctor_set(v___x_1646_, 1, v___x_1645_);
v___x_1647_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1642_);
lean_ctor_set(v___x_1647_, 1, v___x_1646_);
v___x_1648_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1648_, 0, v___x_1647_);
lean_ctor_set_uint8(v___x_1648_, sizeof(void*)*1, v___x_1639_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object* v_ks_1649_, lean_object* v_x_1650_, lean_object* v_prec_1651_){
_start:
{
lean_object* v___x_1652_; 
v___x_1652_ = l_Lean_Syntax_instReprTSyntax_repr___redArg(v_x_1650_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object* v_ks_1653_, lean_object* v_x_1654_, lean_object* v_prec_1655_){
_start:
{
lean_object* v_res_1656_; 
v_res_1656_ = l_Lean_Syntax_instReprTSyntax_repr(v_ks_1653_, v_x_1654_, v_prec_1655_);
lean_dec(v_prec_1655_);
lean_dec(v_ks_1653_);
return v_res_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object* v_ks_1657_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_alloc_closure((void*)(l_Lean_Syntax_instReprTSyntax_repr___boxed), 3, 1);
lean_closure_set(v___x_1658_, 0, v_ks_1657_);
return v___x_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_stx_1659_){
_start:
{
lean_inc(v_stx_1659_);
return v_stx_1659_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object* v_stx_1660_){
_start:
{
lean_object* v_res_1661_; 
v_res_1661_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(v_stx_1660_);
lean_dec(v_stx_1660_);
return v_res_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg(){
_start:
{
lean_object* v___f_1664_; 
v___f_1664_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1664_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object* v___dummy_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object* v_k_1667_, lean_object* v_ks_1668_){
_start:
{
lean_object* v___f_1669_; 
v___f_1669_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1669_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object* v_k_1670_, lean_object* v_ks_1671_){
_start:
{
lean_object* v_res_1672_; 
v_res_1672_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(v_k_1670_, v_ks_1671_);
lean_dec(v_ks_1671_);
lean_dec(v_k_1670_);
return v_res_1672_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg(){
_start:
{
lean_object* v___f_1674_; 
v___f_1674_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1674_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object* v___dummy_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object* v_ks_1677_, lean_object* v_k_x27_1678_){
_start:
{
lean_object* v___f_1679_; 
v___f_1679_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object* v_ks_1680_, lean_object* v_k_x27_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind(v_ks_1680_, v_k_x27_1681_);
lean_dec(v_k_x27_1681_);
lean_dec(v_ks_1680_);
return v_res_1682_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object* v_s_1683_){
_start:
{
lean_inc(v_s_1683_);
return v_s_1683_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object* v_s_1684_){
_start:
{
lean_object* v_res_1685_; 
v_res_1685_ = l_Lean_TSyntax_instCoeIdentTerm___lam__0(v_s_1684_);
lean_dec(v_s_1684_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object* v_info_1688_, lean_object* v_ss_1689_, lean_object* v_n_1690_, lean_object* v_res_1691_){
_start:
{
lean_object* v___x_1692_; 
v___x_1692_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1692_, 0, v_info_1688_);
lean_ctor_set(v___x_1692_, 1, v_ss_1689_);
lean_ctor_set(v___x_1692_, 2, v_n_1690_);
lean_ctor_set(v___x_1692_, 3, v_res_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg(){
_start:
{
lean_object* v___f_1702_; 
v___f_1702_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1702_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object* v___dummy_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object* v_k_1705_){
_start:
{
lean_object* v___f_1706_; 
v___f_1706_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object* v_k_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = l_Lean_TSyntax_Compat_instCoeTailSyntax(v_k_1707_);
lean_dec(v_k_1707_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object* v_k_1709_){
_start:
{
lean_object* v___x_1710_; 
v___x_1710_ = lean_alloc_closure((void*)(l_Lean_TSyntaxArray_mkImpl___boxed), 2, 1);
lean_closure_set(v___x_1710_, 0, v_k_1709_);
return v___x_1710_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object* v_x_1711_, lean_object* v_x_1712_){
_start:
{
if (lean_obj_tag(v_x_1711_) == 0)
{
if (lean_obj_tag(v_x_1712_) == 0)
{
uint8_t v___x_1713_; 
v___x_1713_ = 1;
return v___x_1713_;
}
else
{
uint8_t v___x_1714_; 
v___x_1714_ = 0;
return v___x_1714_;
}
}
else
{
if (lean_obj_tag(v_x_1712_) == 0)
{
uint8_t v___x_1715_; 
v___x_1715_ = 0;
return v___x_1715_;
}
else
{
lean_object* v_head_1716_; lean_object* v_tail_1717_; lean_object* v_head_1718_; lean_object* v_tail_1719_; uint8_t v___x_1720_; 
v_head_1716_ = lean_ctor_get(v_x_1711_, 0);
v_tail_1717_ = lean_ctor_get(v_x_1711_, 1);
v_head_1718_ = lean_ctor_get(v_x_1712_, 0);
v_tail_1719_ = lean_ctor_get(v_x_1712_, 1);
v___x_1720_ = lean_string_dec_eq(v_head_1716_, v_head_1718_);
if (v___x_1720_ == 0)
{
return v___x_1720_;
}
else
{
v_x_1711_ = v_tail_1717_;
v_x_1712_ = v_tail_1719_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object* v_x_1722_, lean_object* v_x_1723_){
_start:
{
uint8_t v_res_1724_; lean_object* v_r_1725_; 
v_res_1724_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_x_1722_, v_x_1723_);
lean_dec(v_x_1723_);
lean_dec(v_x_1722_);
v_r_1725_ = lean_box(v_res_1724_);
return v_r_1725_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object* v_x_1726_, lean_object* v_x_1727_){
_start:
{
if (lean_obj_tag(v_x_1726_) == 0)
{
if (lean_obj_tag(v_x_1727_) == 0)
{
lean_object* v_ns_1728_; lean_object* v_ns_1729_; uint8_t v___x_1730_; 
v_ns_1728_ = lean_ctor_get(v_x_1726_, 0);
v_ns_1729_ = lean_ctor_get(v_x_1727_, 0);
v___x_1730_ = lean_name_eq(v_ns_1728_, v_ns_1729_);
return v___x_1730_;
}
else
{
uint8_t v___x_1731_; 
v___x_1731_ = 0;
return v___x_1731_;
}
}
else
{
if (lean_obj_tag(v_x_1727_) == 1)
{
lean_object* v_n_1732_; lean_object* v_fields_1733_; lean_object* v_n_1734_; lean_object* v_fields_1735_; uint8_t v___x_1736_; 
v_n_1732_ = lean_ctor_get(v_x_1726_, 0);
v_fields_1733_ = lean_ctor_get(v_x_1726_, 1);
v_n_1734_ = lean_ctor_get(v_x_1727_, 0);
v_fields_1735_ = lean_ctor_get(v_x_1727_, 1);
v___x_1736_ = lean_name_eq(v_n_1732_, v_n_1734_);
if (v___x_1736_ == 0)
{
return v___x_1736_;
}
else
{
uint8_t v___x_1737_; 
v___x_1737_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_fields_1733_, v_fields_1735_);
return v___x_1737_;
}
}
else
{
uint8_t v___x_1738_; 
v___x_1738_ = 0;
return v___x_1738_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object* v_x_1739_, lean_object* v_x_1740_){
_start:
{
uint8_t v_res_1741_; lean_object* v_r_1742_; 
v_res_1741_ = l_Lean_Syntax_instBEqPreresolved_beq(v_x_1739_, v_x_1740_);
lean_dec_ref(v_x_1740_);
lean_dec_ref(v_x_1739_);
v_r_1742_ = lean_box(v_res_1741_);
return v_r_1742_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object* v_x_1745_, lean_object* v_x_1746_){
_start:
{
if (lean_obj_tag(v_x_1745_) == 0)
{
if (lean_obj_tag(v_x_1746_) == 0)
{
uint8_t v___x_1747_; 
v___x_1747_ = 1;
return v___x_1747_;
}
else
{
uint8_t v___x_1748_; 
v___x_1748_ = 0;
return v___x_1748_;
}
}
else
{
if (lean_obj_tag(v_x_1746_) == 0)
{
uint8_t v___x_1749_; 
v___x_1749_ = 0;
return v___x_1749_;
}
else
{
lean_object* v_head_1750_; lean_object* v_tail_1751_; lean_object* v_head_1752_; lean_object* v_tail_1753_; uint8_t v___x_1754_; 
v_head_1750_ = lean_ctor_get(v_x_1745_, 0);
v_tail_1751_ = lean_ctor_get(v_x_1745_, 1);
v_head_1752_ = lean_ctor_get(v_x_1746_, 0);
v_tail_1753_ = lean_ctor_get(v_x_1746_, 1);
v___x_1754_ = l_Lean_Syntax_instBEqPreresolved_beq(v_head_1750_, v_head_1752_);
if (v___x_1754_ == 0)
{
return v___x_1754_;
}
else
{
v_x_1745_ = v_tail_1751_;
v_x_1746_ = v_tail_1753_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object* v_x_1756_, lean_object* v_x_1757_){
_start:
{
uint8_t v_res_1758_; lean_object* v_r_1759_; 
v_res_1758_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_x_1756_, v_x_1757_);
lean_dec(v_x_1757_);
lean_dec(v_x_1756_);
v_r_1759_ = lean_box(v_res_1758_);
return v_r_1759_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object* v_x_1760_, lean_object* v_x_1761_){
_start:
{
switch(lean_obj_tag(v_x_1760_))
{
case 0:
{
if (lean_obj_tag(v_x_1761_) == 0)
{
uint8_t v___x_1762_; 
v___x_1762_ = 1;
return v___x_1762_;
}
else
{
uint8_t v___x_1763_; 
v___x_1763_ = 0;
return v___x_1763_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1761_) == 1)
{
lean_object* v_kind_1764_; lean_object* v_args_1765_; lean_object* v_kind_1766_; lean_object* v_args_1767_; uint8_t v___x_1768_; 
v_kind_1764_ = lean_ctor_get(v_x_1760_, 1);
v_args_1765_ = lean_ctor_get(v_x_1760_, 2);
v_kind_1766_ = lean_ctor_get(v_x_1761_, 1);
v_args_1767_ = lean_ctor_get(v_x_1761_, 2);
v___x_1768_ = lean_name_eq(v_kind_1764_, v_kind_1766_);
if (v___x_1768_ == 0)
{
return v___x_1768_;
}
else
{
lean_object* v___x_1769_; lean_object* v___x_1770_; uint8_t v___x_1771_; 
v___x_1769_ = lean_array_get_size(v_args_1765_);
v___x_1770_ = lean_array_get_size(v_args_1767_);
v___x_1771_ = lean_nat_dec_eq(v___x_1769_, v___x_1770_);
if (v___x_1771_ == 0)
{
return v___x_1771_;
}
else
{
uint8_t v___x_1772_; 
v___x_1772_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_args_1765_, v_args_1767_, v___x_1769_);
return v___x_1772_;
}
}
}
else
{
uint8_t v___x_1773_; 
v___x_1773_ = 0;
return v___x_1773_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1761_) == 2)
{
lean_object* v_val_1774_; lean_object* v_val_1775_; uint8_t v___x_1776_; 
v_val_1774_ = lean_ctor_get(v_x_1760_, 1);
v_val_1775_ = lean_ctor_get(v_x_1761_, 1);
v___x_1776_ = lean_string_dec_eq(v_val_1774_, v_val_1775_);
return v___x_1776_;
}
else
{
uint8_t v___x_1777_; 
v___x_1777_ = 0;
return v___x_1777_;
}
}
default: 
{
if (lean_obj_tag(v_x_1761_) == 3)
{
lean_object* v_rawVal_1778_; lean_object* v_val_1779_; lean_object* v_preresolved_1780_; lean_object* v_rawVal_1781_; lean_object* v_val_1782_; lean_object* v_preresolved_1783_; uint8_t v___x_1784_; 
v_rawVal_1778_ = lean_ctor_get(v_x_1760_, 1);
v_val_1779_ = lean_ctor_get(v_x_1760_, 2);
v_preresolved_1780_ = lean_ctor_get(v_x_1760_, 3);
v_rawVal_1781_ = lean_ctor_get(v_x_1761_, 1);
v_val_1782_ = lean_ctor_get(v_x_1761_, 2);
v_preresolved_1783_ = lean_ctor_get(v_x_1761_, 3);
lean_inc_ref(v_rawVal_1781_);
lean_inc_ref(v_rawVal_1778_);
v___x_1784_ = lean_substring_beq(v_rawVal_1778_, v_rawVal_1781_);
if (v___x_1784_ == 0)
{
return v___x_1784_;
}
else
{
uint8_t v___x_1785_; 
v___x_1785_ = lean_name_eq(v_val_1779_, v_val_1782_);
if (v___x_1785_ == 0)
{
return v___x_1785_;
}
else
{
uint8_t v___x_1786_; 
v___x_1786_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_preresolved_1780_, v_preresolved_1783_);
return v___x_1786_;
}
}
}
else
{
uint8_t v___x_1787_; 
v___x_1787_ = 0;
return v___x_1787_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object* v_xs_1788_, lean_object* v_ys_1789_, lean_object* v_x_1790_){
_start:
{
lean_object* v_zero_1791_; uint8_t v_isZero_1792_; 
v_zero_1791_ = lean_unsigned_to_nat(0u);
v_isZero_1792_ = lean_nat_dec_eq(v_x_1790_, v_zero_1791_);
if (v_isZero_1792_ == 1)
{
lean_dec(v_x_1790_);
return v_isZero_1792_;
}
else
{
lean_object* v_one_1793_; lean_object* v_n_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; uint8_t v___x_1797_; 
v_one_1793_ = lean_unsigned_to_nat(1u);
v_n_1794_ = lean_nat_sub(v_x_1790_, v_one_1793_);
lean_dec(v_x_1790_);
v___x_1795_ = lean_array_fget_borrowed(v_xs_1788_, v_n_1794_);
v___x_1796_ = lean_array_fget_borrowed(v_ys_1789_, v_n_1794_);
v___x_1797_ = l_Lean_Syntax_structEq(v___x_1795_, v___x_1796_);
if (v___x_1797_ == 0)
{
lean_dec(v_n_1794_);
return v___x_1797_;
}
else
{
v_x_1790_ = v_n_1794_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object* v_xs_1799_, lean_object* v_ys_1800_, lean_object* v_x_1801_){
_start:
{
uint8_t v_res_1802_; lean_object* v_r_1803_; 
v_res_1802_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1799_, v_ys_1800_, v_x_1801_);
lean_dec_ref(v_ys_1800_);
lean_dec_ref(v_xs_1799_);
v_r_1803_ = lean_box(v_res_1802_);
return v_r_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object* v_x_1804_, lean_object* v_x_1805_){
_start:
{
uint8_t v_res_1806_; lean_object* v_r_1807_; 
v_res_1806_ = l_Lean_Syntax_structEq(v_x_1804_, v_x_1805_);
lean_dec(v_x_1805_);
lean_dec(v_x_1804_);
v_r_1807_ = lean_box(v_res_1806_);
return v_r_1807_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object* v_xs_1808_, lean_object* v_ys_1809_, lean_object* v_hsz_1810_, lean_object* v_x_1811_, lean_object* v_x_1812_){
_start:
{
uint8_t v___x_1813_; 
v___x_1813_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1808_, v_ys_1809_, v_x_1811_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object* v_xs_1814_, lean_object* v_ys_1815_, lean_object* v_hsz_1816_, lean_object* v_x_1817_, lean_object* v_x_1818_){
_start:
{
uint8_t v_res_1819_; lean_object* v_r_1820_; 
v_res_1819_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(v_xs_1814_, v_ys_1815_, v_hsz_1816_, v_x_1817_, v_x_1818_);
lean_dec_ref(v_ys_1815_);
lean_dec_ref(v_xs_1814_);
v_r_1820_ = lean_box(v_res_1819_);
return v_r_1820_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg(){
_start:
{
lean_object* v___f_1825_; 
v___f_1825_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object* v___dummy_1826_){
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = l_Lean_Syntax_instBEqTSyntax___redArg();
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object* v_k_1828_){
_start:
{
lean_object* v___f_1829_; 
v___f_1829_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object* v_k_1830_){
_start:
{
lean_object* v_res_1831_; 
v_res_1831_ = l_Lean_Syntax_instBEqTSyntax(v_k_1830_);
lean_dec(v_k_1830_);
return v_res_1831_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object* v_as_1832_, lean_object* v_i_1833_){
_start:
{
lean_object* v_zero_1834_; uint8_t v_isZero_1835_; 
v_zero_1834_ = lean_unsigned_to_nat(0u);
v_isZero_1835_ = lean_nat_dec_eq(v_i_1833_, v_zero_1834_);
if (v_isZero_1835_ == 1)
{
lean_object* v___x_1836_; 
lean_dec(v_i_1833_);
v___x_1836_ = lean_box(0);
return v___x_1836_;
}
else
{
lean_object* v_one_1837_; lean_object* v_n_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; 
v_one_1837_ = lean_unsigned_to_nat(1u);
v_n_1838_ = lean_nat_sub(v_i_1833_, v_one_1837_);
lean_dec(v_i_1833_);
v___x_1839_ = lean_array_fget_borrowed(v_as_1832_, v_n_1838_);
v___x_1840_ = l_Lean_Syntax_getTailInfo_x3f(v___x_1839_);
if (lean_obj_tag(v___x_1840_) == 0)
{
v_i_1833_ = v_n_1838_;
goto _start;
}
else
{
lean_dec(v_n_1838_);
return v___x_1840_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object* v_x_1842_){
_start:
{
switch(lean_obj_tag(v_x_1842_))
{
case 2:
{
lean_object* v_info_1843_; lean_object* v___x_1844_; 
v_info_1843_ = lean_ctor_get(v_x_1842_, 0);
lean_inc(v_info_1843_);
v___x_1844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1844_, 0, v_info_1843_);
return v___x_1844_;
}
case 3:
{
lean_object* v_info_1845_; lean_object* v___x_1846_; 
v_info_1845_ = lean_ctor_get(v_x_1842_, 0);
lean_inc(v_info_1845_);
v___x_1846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1846_, 0, v_info_1845_);
return v___x_1846_;
}
case 1:
{
lean_object* v_info_1847_; 
v_info_1847_ = lean_ctor_get(v_x_1842_, 0);
if (lean_obj_tag(v_info_1847_) == 2)
{
lean_object* v_args_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v_args_1848_ = lean_ctor_get(v_x_1842_, 2);
v___x_1849_ = lean_array_get_size(v_args_1848_);
v___x_1850_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_args_1848_, v___x_1849_);
return v___x_1850_;
}
else
{
lean_object* v___x_1851_; 
lean_inc(v_info_1847_);
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v_info_1847_);
return v___x_1851_;
}
}
default: 
{
lean_object* v___x_1852_; 
v___x_1852_ = lean_box(0);
return v___x_1852_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object* v_x_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Lean_Syntax_getTailInfo_x3f(v_x_1853_);
lean_dec(v_x_1853_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object* v_as_1855_, lean_object* v_i_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1855_, v_i_1856_);
lean_dec_ref(v_as_1855_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object* v_as_1858_, lean_object* v_i_1859_, lean_object* v_a_1860_){
_start:
{
lean_object* v___x_1861_; 
v___x_1861_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1858_, v_i_1859_);
return v___x_1861_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object* v_as_1862_, lean_object* v_i_1863_, lean_object* v_a_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(v_as_1862_, v_i_1863_, v_a_1864_);
lean_dec_ref(v_as_1862_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object* v_stx_1866_){
_start:
{
lean_object* v___x_1867_; 
v___x_1867_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1866_);
if (lean_obj_tag(v___x_1867_) == 0)
{
lean_object* v___x_1868_; 
v___x_1868_ = lean_box(2);
return v___x_1868_;
}
else
{
lean_object* v_val_1869_; 
v_val_1869_ = lean_ctor_get(v___x_1867_, 0);
lean_inc(v_val_1869_);
lean_dec_ref_known(v___x_1867_, 1);
return v_val_1869_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object* v_stx_1870_){
_start:
{
lean_object* v_res_1871_; 
v_res_1871_ = l_Lean_Syntax_getTailInfo(v_stx_1870_);
lean_dec(v_stx_1870_);
return v_res_1871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object* v_stx_1872_){
_start:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1872_);
if (lean_obj_tag(v___x_1873_) == 1)
{
lean_object* v_val_1874_; 
v_val_1874_ = lean_ctor_get(v___x_1873_, 0);
lean_inc(v_val_1874_);
lean_dec_ref_known(v___x_1873_, 1);
if (lean_obj_tag(v_val_1874_) == 0)
{
lean_object* v_trailing_1875_; lean_object* v_startPos_1876_; lean_object* v_stopPos_1877_; lean_object* v___x_1878_; 
v_trailing_1875_ = lean_ctor_get(v_val_1874_, 2);
lean_inc_ref(v_trailing_1875_);
lean_dec_ref_known(v_val_1874_, 4);
v_startPos_1876_ = lean_ctor_get(v_trailing_1875_, 1);
lean_inc(v_startPos_1876_);
v_stopPos_1877_ = lean_ctor_get(v_trailing_1875_, 2);
lean_inc(v_stopPos_1877_);
lean_dec_ref(v_trailing_1875_);
v___x_1878_ = lean_nat_sub(v_stopPos_1877_, v_startPos_1876_);
lean_dec(v_startPos_1876_);
lean_dec(v_stopPos_1877_);
return v___x_1878_;
}
else
{
lean_object* v___x_1879_; 
lean_dec(v_val_1874_);
v___x_1879_ = lean_unsigned_to_nat(0u);
return v___x_1879_;
}
}
else
{
lean_object* v___x_1880_; 
lean_dec(v___x_1873_);
v___x_1880_ = lean_unsigned_to_nat(0u);
return v___x_1880_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object* v_stx_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Lean_Syntax_getTrailingSize(v_stx_1881_);
lean_dec(v_stx_1881_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object* v_stx_1883_){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1884_ = l_Lean_Syntax_getTailInfo(v_stx_1883_);
v___x_1885_ = l_Lean_SourceInfo_getTrailing_x3f(v___x_1884_);
lean_dec(v___x_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object* v_stx_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_Lean_Syntax_getTrailing_x3f(v_stx_1886_);
lean_dec(v_stx_1886_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object* v_stx_1888_, uint8_t v_canonicalOnly_1889_){
_start:
{
lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___x_1890_ = l_Lean_Syntax_getTailInfo(v_stx_1888_);
v___x_1891_ = l_Lean_SourceInfo_getTrailingTailPos_x3f(v___x_1890_, v_canonicalOnly_1889_);
lean_dec(v___x_1890_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object* v_stx_1892_, lean_object* v_canonicalOnly_1893_){
_start:
{
uint8_t v_canonicalOnly_boxed_1894_; lean_object* v_res_1895_; 
v_canonicalOnly_boxed_1894_ = lean_unbox(v_canonicalOnly_1893_);
v_res_1895_ = l_Lean_Syntax_getTrailingTailPos_x3f(v_stx_1892_, v_canonicalOnly_boxed_1894_);
lean_dec(v_stx_1892_);
return v_res_1895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object* v_stx_1896_, uint8_t v_withLeading_1897_, uint8_t v_withTrailing_1898_){
_start:
{
lean_object* v___x_1899_; 
v___x_1899_ = l_Lean_Syntax_getHeadInfo(v_stx_1896_);
if (lean_obj_tag(v___x_1899_) == 0)
{
lean_object* v_leading_1900_; lean_object* v_pos_1901_; lean_object* v___x_1902_; 
v_leading_1900_ = lean_ctor_get(v___x_1899_, 0);
lean_inc_ref(v_leading_1900_);
v_pos_1901_ = lean_ctor_get(v___x_1899_, 1);
lean_inc(v_pos_1901_);
lean_dec_ref_known(v___x_1899_, 4);
v___x_1902_ = l_Lean_Syntax_getTailInfo(v_stx_1896_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v_trailing_1903_; lean_object* v_endPos_1904_; lean_object* v_str_1905_; lean_object* v_startPos_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1920_; 
v_trailing_1903_ = lean_ctor_get(v___x_1902_, 2);
lean_inc_ref(v_trailing_1903_);
v_endPos_1904_ = lean_ctor_get(v___x_1902_, 3);
lean_inc(v_endPos_1904_);
lean_dec_ref_known(v___x_1902_, 4);
v_str_1905_ = lean_ctor_get(v_leading_1900_, 0);
v_startPos_1906_ = lean_ctor_get(v_leading_1900_, 1);
v_isSharedCheck_1920_ = !lean_is_exclusive(v_leading_1900_);
if (v_isSharedCheck_1920_ == 0)
{
lean_object* v_unused_1921_; 
v_unused_1921_ = lean_ctor_get(v_leading_1900_, 2);
lean_dec(v_unused_1921_);
v___x_1908_ = v_leading_1900_;
v_isShared_1909_ = v_isSharedCheck_1920_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_startPos_1906_);
lean_inc(v_str_1905_);
lean_dec(v_leading_1900_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1920_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v___y_1911_; lean_object* v___y_1912_; lean_object* v___y_1918_; 
if (v_withLeading_1897_ == 0)
{
lean_dec(v_startPos_1906_);
v___y_1918_ = v_pos_1901_;
goto v___jp_1917_;
}
else
{
lean_dec(v_pos_1901_);
v___y_1918_ = v_startPos_1906_;
goto v___jp_1917_;
}
v___jp_1910_:
{
lean_object* v___x_1914_; 
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 2, v___y_1912_);
lean_ctor_set(v___x_1908_, 1, v___y_1911_);
v___x_1914_ = v___x_1908_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_str_1905_);
lean_ctor_set(v_reuseFailAlloc_1916_, 1, v___y_1911_);
lean_ctor_set(v_reuseFailAlloc_1916_, 2, v___y_1912_);
v___x_1914_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
lean_object* v___x_1915_; 
v___x_1915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1915_, 0, v___x_1914_);
return v___x_1915_;
}
}
v___jp_1917_:
{
if (v_withTrailing_1898_ == 0)
{
lean_dec_ref(v_trailing_1903_);
v___y_1911_ = v___y_1918_;
v___y_1912_ = v_endPos_1904_;
goto v___jp_1910_;
}
else
{
lean_object* v_stopPos_1919_; 
lean_dec(v_endPos_1904_);
v_stopPos_1919_ = lean_ctor_get(v_trailing_1903_, 2);
lean_inc(v_stopPos_1919_);
lean_dec_ref(v_trailing_1903_);
v___y_1911_ = v___y_1918_;
v___y_1912_ = v_stopPos_1919_;
goto v___jp_1910_;
}
}
}
}
else
{
lean_object* v___x_1922_; 
lean_dec(v___x_1902_);
lean_dec(v_pos_1901_);
lean_dec_ref(v_leading_1900_);
v___x_1922_ = lean_box(0);
return v___x_1922_;
}
}
else
{
lean_object* v___x_1923_; 
lean_dec(v___x_1899_);
v___x_1923_ = lean_box(0);
return v___x_1923_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object* v_stx_1924_, lean_object* v_withLeading_1925_, lean_object* v_withTrailing_1926_){
_start:
{
uint8_t v_withLeading_boxed_1927_; uint8_t v_withTrailing_boxed_1928_; lean_object* v_res_1929_; 
v_withLeading_boxed_1927_ = lean_unbox(v_withLeading_1925_);
v_withTrailing_boxed_1928_ = lean_unbox(v_withTrailing_1926_);
v_res_1929_ = l_Lean_Syntax_getSubstring_x3f(v_stx_1924_, v_withLeading_boxed_1927_, v_withTrailing_boxed_1928_);
lean_dec(v_stx_1924_);
return v_res_1929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object* v_a_1930_, lean_object* v_f_1931_, lean_object* v_i_1932_){
_start:
{
lean_object* v_zero_1933_; uint8_t v_isZero_1934_; 
v_zero_1933_ = lean_unsigned_to_nat(0u);
v_isZero_1934_ = lean_nat_dec_eq(v_i_1932_, v_zero_1933_);
if (v_isZero_1934_ == 1)
{
lean_object* v___x_1935_; 
lean_dec(v_i_1932_);
lean_dec_ref(v_f_1931_);
lean_dec_ref(v_a_1930_);
v___x_1935_ = lean_box(0);
return v___x_1935_;
}
else
{
lean_object* v_one_1936_; lean_object* v_n_1937_; lean_object* v_v_1938_; lean_object* v___x_1939_; 
v_one_1936_ = lean_unsigned_to_nat(1u);
v_n_1937_ = lean_nat_sub(v_i_1932_, v_one_1936_);
lean_dec(v_i_1932_);
v_v_1938_ = lean_array_fget_borrowed(v_a_1930_, v_n_1937_);
lean_inc_ref(v_f_1931_);
lean_inc(v_v_1938_);
v___x_1939_ = lean_apply_1(v_f_1931_, v_v_1938_);
if (lean_obj_tag(v___x_1939_) == 0)
{
v_i_1932_ = v_n_1937_;
goto _start;
}
else
{
lean_object* v_val_1941_; lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1949_; 
lean_dec_ref(v_f_1931_);
v_val_1941_ = lean_ctor_get(v___x_1939_, 0);
v_isSharedCheck_1949_ = !lean_is_exclusive(v___x_1939_);
if (v_isSharedCheck_1949_ == 0)
{
v___x_1943_ = v___x_1939_;
v_isShared_1944_ = v_isSharedCheck_1949_;
goto v_resetjp_1942_;
}
else
{
lean_inc(v_val_1941_);
lean_dec(v___x_1939_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1949_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v___x_1945_; lean_object* v___x_1947_; 
v___x_1945_ = lean_array_fset(v_a_1930_, v_n_1937_, v_val_1941_);
lean_dec(v_n_1937_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 0, v___x_1945_);
v___x_1947_ = v___x_1943_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v___x_1945_);
v___x_1947_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
return v___x_1947_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object* v_00_u03b1_1950_, lean_object* v_a_1951_, lean_object* v_f_1952_, lean_object* v_i_1953_){
_start:
{
lean_object* v___x_1954_; 
v___x_1954_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(v_a_1951_, v_f_1952_, v_i_1953_);
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object* v_info_1955_, lean_object* v_x_1956_){
_start:
{
switch(lean_obj_tag(v_x_1956_))
{
case 2:
{
lean_object* v_val_1957_; lean_object* v___x_1959_; uint8_t v_isShared_1960_; uint8_t v_isSharedCheck_1965_; 
v_val_1957_ = lean_ctor_get(v_x_1956_, 1);
v_isSharedCheck_1965_ = !lean_is_exclusive(v_x_1956_);
if (v_isSharedCheck_1965_ == 0)
{
lean_object* v_unused_1966_; 
v_unused_1966_ = lean_ctor_get(v_x_1956_, 0);
lean_dec(v_unused_1966_);
v___x_1959_ = v_x_1956_;
v_isShared_1960_ = v_isSharedCheck_1965_;
goto v_resetjp_1958_;
}
else
{
lean_inc(v_val_1957_);
lean_dec(v_x_1956_);
v___x_1959_ = lean_box(0);
v_isShared_1960_ = v_isSharedCheck_1965_;
goto v_resetjp_1958_;
}
v_resetjp_1958_:
{
lean_object* v___x_1962_; 
if (v_isShared_1960_ == 0)
{
lean_ctor_set(v___x_1959_, 0, v_info_1955_);
v___x_1962_ = v___x_1959_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1964_; 
v_reuseFailAlloc_1964_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1964_, 0, v_info_1955_);
lean_ctor_set(v_reuseFailAlloc_1964_, 1, v_val_1957_);
v___x_1962_ = v_reuseFailAlloc_1964_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1963_; 
v___x_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1962_);
return v___x_1963_;
}
}
}
case 3:
{
lean_object* v_rawVal_1967_; lean_object* v_val_1968_; lean_object* v_preresolved_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1977_; 
v_rawVal_1967_ = lean_ctor_get(v_x_1956_, 1);
v_val_1968_ = lean_ctor_get(v_x_1956_, 2);
v_preresolved_1969_ = lean_ctor_get(v_x_1956_, 3);
v_isSharedCheck_1977_ = !lean_is_exclusive(v_x_1956_);
if (v_isSharedCheck_1977_ == 0)
{
lean_object* v_unused_1978_; 
v_unused_1978_ = lean_ctor_get(v_x_1956_, 0);
lean_dec(v_unused_1978_);
v___x_1971_ = v_x_1956_;
v_isShared_1972_ = v_isSharedCheck_1977_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_preresolved_1969_);
lean_inc(v_val_1968_);
lean_inc(v_rawVal_1967_);
lean_dec(v_x_1956_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1977_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v___x_1974_; 
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 0, v_info_1955_);
v___x_1974_ = v___x_1971_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_info_1955_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v_rawVal_1967_);
lean_ctor_set(v_reuseFailAlloc_1976_, 2, v_val_1968_);
lean_ctor_set(v_reuseFailAlloc_1976_, 3, v_preresolved_1969_);
v___x_1974_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
lean_object* v___x_1975_; 
v___x_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1975_, 0, v___x_1974_);
return v___x_1975_;
}
}
}
case 1:
{
lean_object* v_info_1979_; lean_object* v_kind_1980_; lean_object* v_args_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1999_; 
v_info_1979_ = lean_ctor_get(v_x_1956_, 0);
v_kind_1980_ = lean_ctor_get(v_x_1956_, 1);
v_args_1981_ = lean_ctor_get(v_x_1956_, 2);
v_isSharedCheck_1999_ = !lean_is_exclusive(v_x_1956_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1983_ = v_x_1956_;
v_isShared_1984_ = v_isSharedCheck_1999_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_args_1981_);
lean_inc(v_kind_1980_);
lean_inc(v_info_1979_);
lean_dec(v_x_1956_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1999_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = lean_array_get_size(v_args_1981_);
v___x_1986_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(v_info_1955_, v_args_1981_, v___x_1985_);
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_object* v___x_1987_; 
lean_del_object(v___x_1983_);
lean_dec(v_kind_1980_);
lean_dec(v_info_1979_);
v___x_1987_ = lean_box(0);
return v___x_1987_;
}
else
{
lean_object* v_val_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1998_; 
v_val_1988_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_1998_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1990_ = v___x_1986_;
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_val_1988_);
lean_dec(v___x_1986_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1993_; 
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 2, v_val_1988_);
v___x_1993_ = v___x_1983_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_info_1979_);
lean_ctor_set(v_reuseFailAlloc_1997_, 1, v_kind_1980_);
lean_ctor_set(v_reuseFailAlloc_1997_, 2, v_val_1988_);
v___x_1993_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
lean_object* v___x_1995_; 
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 0, v___x_1993_);
v___x_1995_ = v___x_1990_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v___x_1993_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_2000_; 
lean_dec(v_x_1956_);
lean_dec(v_info_1955_);
v___x_2000_ = lean_box(0);
return v___x_2000_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object* v_info_2001_, lean_object* v_a_2002_, lean_object* v_i_2003_){
_start:
{
lean_object* v_zero_2004_; uint8_t v_isZero_2005_; 
v_zero_2004_ = lean_unsigned_to_nat(0u);
v_isZero_2005_ = lean_nat_dec_eq(v_i_2003_, v_zero_2004_);
if (v_isZero_2005_ == 1)
{
lean_object* v___x_2006_; 
lean_dec(v_i_2003_);
lean_dec_ref(v_a_2002_);
lean_dec(v_info_2001_);
v___x_2006_ = lean_box(0);
return v___x_2006_;
}
else
{
lean_object* v_one_2007_; lean_object* v_n_2008_; lean_object* v_v_2009_; lean_object* v___x_2010_; 
v_one_2007_ = lean_unsigned_to_nat(1u);
v_n_2008_ = lean_nat_sub(v_i_2003_, v_one_2007_);
lean_dec(v_i_2003_);
v_v_2009_ = lean_array_fget_borrowed(v_a_2002_, v_n_2008_);
lean_inc(v_v_2009_);
lean_inc(v_info_2001_);
v___x_2010_ = l_Lean_Syntax_setTailInfoAux(v_info_2001_, v_v_2009_);
if (lean_obj_tag(v___x_2010_) == 0)
{
v_i_2003_ = v_n_2008_;
goto _start;
}
else
{
lean_object* v_val_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2020_; 
lean_dec(v_info_2001_);
v_val_2012_ = lean_ctor_get(v___x_2010_, 0);
v_isSharedCheck_2020_ = !lean_is_exclusive(v___x_2010_);
if (v_isSharedCheck_2020_ == 0)
{
v___x_2014_ = v___x_2010_;
v_isShared_2015_ = v_isSharedCheck_2020_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_val_2012_);
lean_dec(v___x_2010_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2020_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2016_; lean_object* v___x_2018_; 
v___x_2016_ = lean_array_fset(v_a_2002_, v_n_2008_, v_val_2012_);
lean_dec(v_n_2008_);
if (v_isShared_2015_ == 0)
{
lean_ctor_set(v___x_2014_, 0, v___x_2016_);
v___x_2018_ = v___x_2014_;
goto v_reusejp_2017_;
}
else
{
lean_object* v_reuseFailAlloc_2019_; 
v_reuseFailAlloc_2019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2019_, 0, v___x_2016_);
v___x_2018_ = v_reuseFailAlloc_2019_;
goto v_reusejp_2017_;
}
v_reusejp_2017_:
{
return v___x_2018_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object* v_stx_2021_, lean_object* v_info_2022_){
_start:
{
lean_object* v___x_2023_; 
lean_inc(v_stx_2021_);
v___x_2023_ = l_Lean_Syntax_setTailInfoAux(v_info_2022_, v_stx_2021_);
if (lean_obj_tag(v___x_2023_) == 0)
{
return v_stx_2021_;
}
else
{
lean_object* v_val_2024_; 
lean_dec(v_stx_2021_);
v_val_2024_ = lean_ctor_get(v___x_2023_, 0);
lean_inc(v_val_2024_);
lean_dec_ref_known(v___x_2023_, 1);
return v_val_2024_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object* v_stx_2025_){
_start:
{
lean_object* v___x_2026_; 
v___x_2026_ = l_Lean_Syntax_getTailInfo(v_stx_2025_);
if (lean_obj_tag(v___x_2026_) == 0)
{
lean_object* v_trailing_2027_; lean_object* v_leading_2028_; lean_object* v_pos_2029_; lean_object* v_endPos_2030_; lean_object* v___x_2032_; uint8_t v_isShared_2033_; uint8_t v_isSharedCheck_2048_; 
v_trailing_2027_ = lean_ctor_get(v___x_2026_, 2);
v_leading_2028_ = lean_ctor_get(v___x_2026_, 0);
v_pos_2029_ = lean_ctor_get(v___x_2026_, 1);
v_endPos_2030_ = lean_ctor_get(v___x_2026_, 3);
v_isSharedCheck_2048_ = !lean_is_exclusive(v___x_2026_);
if (v_isSharedCheck_2048_ == 0)
{
v___x_2032_ = v___x_2026_;
v_isShared_2033_ = v_isSharedCheck_2048_;
goto v_resetjp_2031_;
}
else
{
lean_inc(v_endPos_2030_);
lean_inc(v_trailing_2027_);
lean_inc(v_pos_2029_);
lean_inc(v_leading_2028_);
lean_dec(v___x_2026_);
v___x_2032_ = lean_box(0);
v_isShared_2033_ = v_isSharedCheck_2048_;
goto v_resetjp_2031_;
}
v_resetjp_2031_:
{
lean_object* v_str_2034_; lean_object* v_startPos_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2046_; 
v_str_2034_ = lean_ctor_get(v_trailing_2027_, 0);
v_startPos_2035_ = lean_ctor_get(v_trailing_2027_, 1);
v_isSharedCheck_2046_ = !lean_is_exclusive(v_trailing_2027_);
if (v_isSharedCheck_2046_ == 0)
{
lean_object* v_unused_2047_; 
v_unused_2047_ = lean_ctor_get(v_trailing_2027_, 2);
lean_dec(v_unused_2047_);
v___x_2037_ = v_trailing_2027_;
v_isShared_2038_ = v_isSharedCheck_2046_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_startPos_2035_);
lean_inc(v_str_2034_);
lean_dec(v_trailing_2027_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2046_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
lean_inc(v_startPos_2035_);
if (v_isShared_2038_ == 0)
{
lean_ctor_set(v___x_2037_, 2, v_startPos_2035_);
v___x_2040_ = v___x_2037_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v_str_2034_);
lean_ctor_set(v_reuseFailAlloc_2045_, 1, v_startPos_2035_);
lean_ctor_set(v_reuseFailAlloc_2045_, 2, v_startPos_2035_);
v___x_2040_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
lean_object* v___x_2042_; 
if (v_isShared_2033_ == 0)
{
lean_ctor_set(v___x_2032_, 2, v___x_2040_);
v___x_2042_ = v___x_2032_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_leading_2028_);
lean_ctor_set(v_reuseFailAlloc_2044_, 1, v_pos_2029_);
lean_ctor_set(v_reuseFailAlloc_2044_, 2, v___x_2040_);
lean_ctor_set(v_reuseFailAlloc_2044_, 3, v_endPos_2030_);
v___x_2042_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
lean_object* v___x_2043_; 
v___x_2043_ = l_Lean_Syntax_setTailInfo(v_stx_2025_, v___x_2042_);
return v___x_2043_;
}
}
}
}
}
else
{
lean_dec(v___x_2026_);
return v_stx_2025_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object* v_a_2049_, lean_object* v_f_2050_, lean_object* v_i_2051_){
_start:
{
lean_object* v___x_2052_; uint8_t v___x_2053_; 
v___x_2052_ = lean_array_get_size(v_a_2049_);
v___x_2053_ = lean_nat_dec_lt(v_i_2051_, v___x_2052_);
if (v___x_2053_ == 0)
{
lean_object* v___x_2054_; 
lean_dec(v_i_2051_);
lean_dec_ref(v_f_2050_);
lean_dec_ref(v_a_2049_);
v___x_2054_ = lean_box(0);
return v___x_2054_;
}
else
{
lean_object* v_v_2055_; lean_object* v___x_2056_; 
v_v_2055_ = lean_array_fget_borrowed(v_a_2049_, v_i_2051_);
lean_inc_ref(v_f_2050_);
lean_inc(v_v_2055_);
v___x_2056_ = lean_apply_1(v_f_2050_, v_v_2055_);
if (lean_obj_tag(v___x_2056_) == 0)
{
lean_object* v___x_2057_; lean_object* v___x_2058_; 
v___x_2057_ = lean_unsigned_to_nat(1u);
v___x_2058_ = lean_nat_add(v_i_2051_, v___x_2057_);
lean_dec(v_i_2051_);
v_i_2051_ = v___x_2058_;
goto _start;
}
else
{
lean_object* v_val_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2068_; 
lean_dec_ref(v_f_2050_);
v_val_2060_ = lean_ctor_get(v___x_2056_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2056_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2062_ = v___x_2056_;
v_isShared_2063_ = v_isSharedCheck_2068_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_val_2060_);
lean_dec(v___x_2056_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2068_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v___x_2064_; lean_object* v___x_2066_; 
v___x_2064_ = lean_array_fset(v_a_2049_, v_i_2051_, v_val_2060_);
lean_dec(v_i_2051_);
if (v_isShared_2063_ == 0)
{
lean_ctor_set(v___x_2062_, 0, v___x_2064_);
v___x_2066_ = v___x_2062_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v___x_2064_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object* v_00_u03b1_2069_, lean_object* v_inst_2070_, lean_object* v_a_2071_, lean_object* v_f_2072_, lean_object* v_i_2073_){
_start:
{
lean_object* v___x_2074_; 
v___x_2074_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(v_a_2071_, v_f_2072_, v_i_2073_);
return v___x_2074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object* v_00_u03b1_2075_, lean_object* v_inst_2076_, lean_object* v_a_2077_, lean_object* v_f_2078_, lean_object* v_i_2079_){
_start:
{
lean_object* v_res_2080_; 
v_res_2080_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(v_00_u03b1_2075_, v_inst_2076_, v_a_2077_, v_f_2078_, v_i_2079_);
lean_dec(v_inst_2076_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object* v_info_2081_, lean_object* v_x_2082_){
_start:
{
switch(lean_obj_tag(v_x_2082_))
{
case 2:
{
lean_object* v_val_2083_; lean_object* v___x_2085_; uint8_t v_isShared_2086_; uint8_t v_isSharedCheck_2091_; 
v_val_2083_ = lean_ctor_get(v_x_2082_, 1);
v_isSharedCheck_2091_ = !lean_is_exclusive(v_x_2082_);
if (v_isSharedCheck_2091_ == 0)
{
lean_object* v_unused_2092_; 
v_unused_2092_ = lean_ctor_get(v_x_2082_, 0);
lean_dec(v_unused_2092_);
v___x_2085_ = v_x_2082_;
v_isShared_2086_ = v_isSharedCheck_2091_;
goto v_resetjp_2084_;
}
else
{
lean_inc(v_val_2083_);
lean_dec(v_x_2082_);
v___x_2085_ = lean_box(0);
v_isShared_2086_ = v_isSharedCheck_2091_;
goto v_resetjp_2084_;
}
v_resetjp_2084_:
{
lean_object* v___x_2088_; 
if (v_isShared_2086_ == 0)
{
lean_ctor_set(v___x_2085_, 0, v_info_2081_);
v___x_2088_ = v___x_2085_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v_info_2081_);
lean_ctor_set(v_reuseFailAlloc_2090_, 1, v_val_2083_);
v___x_2088_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_object* v___x_2089_; 
v___x_2089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2089_, 0, v___x_2088_);
return v___x_2089_;
}
}
}
case 3:
{
lean_object* v_rawVal_2093_; lean_object* v_val_2094_; lean_object* v_preresolved_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2103_; 
v_rawVal_2093_ = lean_ctor_get(v_x_2082_, 1);
v_val_2094_ = lean_ctor_get(v_x_2082_, 2);
v_preresolved_2095_ = lean_ctor_get(v_x_2082_, 3);
v_isSharedCheck_2103_ = !lean_is_exclusive(v_x_2082_);
if (v_isSharedCheck_2103_ == 0)
{
lean_object* v_unused_2104_; 
v_unused_2104_ = lean_ctor_get(v_x_2082_, 0);
lean_dec(v_unused_2104_);
v___x_2097_ = v_x_2082_;
v_isShared_2098_ = v_isSharedCheck_2103_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_preresolved_2095_);
lean_inc(v_val_2094_);
lean_inc(v_rawVal_2093_);
lean_dec(v_x_2082_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2103_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
lean_object* v___x_2100_; 
if (v_isShared_2098_ == 0)
{
lean_ctor_set(v___x_2097_, 0, v_info_2081_);
v___x_2100_ = v___x_2097_;
goto v_reusejp_2099_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v_info_2081_);
lean_ctor_set(v_reuseFailAlloc_2102_, 1, v_rawVal_2093_);
lean_ctor_set(v_reuseFailAlloc_2102_, 2, v_val_2094_);
lean_ctor_set(v_reuseFailAlloc_2102_, 3, v_preresolved_2095_);
v___x_2100_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2099_;
}
v_reusejp_2099_:
{
lean_object* v___x_2101_; 
v___x_2101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
return v___x_2101_;
}
}
}
case 1:
{
lean_object* v_info_2105_; lean_object* v_kind_2106_; lean_object* v_args_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2125_; 
v_info_2105_ = lean_ctor_get(v_x_2082_, 0);
v_kind_2106_ = lean_ctor_get(v_x_2082_, 1);
v_args_2107_ = lean_ctor_get(v_x_2082_, 2);
v_isSharedCheck_2125_ = !lean_is_exclusive(v_x_2082_);
if (v_isSharedCheck_2125_ == 0)
{
v___x_2109_ = v_x_2082_;
v_isShared_2110_ = v_isSharedCheck_2125_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_args_2107_);
lean_inc(v_kind_2106_);
lean_inc(v_info_2105_);
lean_dec(v_x_2082_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2125_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v___x_2111_; lean_object* v___x_2112_; 
v___x_2111_ = lean_unsigned_to_nat(0u);
v___x_2112_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(v_info_2081_, v_args_2107_, v___x_2111_);
if (lean_obj_tag(v___x_2112_) == 1)
{
lean_object* v_val_2113_; lean_object* v___x_2115_; uint8_t v_isShared_2116_; uint8_t v_isSharedCheck_2123_; 
v_val_2113_ = lean_ctor_get(v___x_2112_, 0);
v_isSharedCheck_2123_ = !lean_is_exclusive(v___x_2112_);
if (v_isSharedCheck_2123_ == 0)
{
v___x_2115_ = v___x_2112_;
v_isShared_2116_ = v_isSharedCheck_2123_;
goto v_resetjp_2114_;
}
else
{
lean_inc(v_val_2113_);
lean_dec(v___x_2112_);
v___x_2115_ = lean_box(0);
v_isShared_2116_ = v_isSharedCheck_2123_;
goto v_resetjp_2114_;
}
v_resetjp_2114_:
{
lean_object* v___x_2118_; 
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 2, v_val_2113_);
v___x_2118_ = v___x_2109_;
goto v_reusejp_2117_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v_info_2105_);
lean_ctor_set(v_reuseFailAlloc_2122_, 1, v_kind_2106_);
lean_ctor_set(v_reuseFailAlloc_2122_, 2, v_val_2113_);
v___x_2118_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2117_;
}
v_reusejp_2117_:
{
lean_object* v___x_2120_; 
if (v_isShared_2116_ == 0)
{
lean_ctor_set(v___x_2115_, 0, v___x_2118_);
v___x_2120_ = v___x_2115_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2121_; 
v_reuseFailAlloc_2121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2121_, 0, v___x_2118_);
v___x_2120_ = v_reuseFailAlloc_2121_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
return v___x_2120_;
}
}
}
}
else
{
lean_object* v___x_2124_; 
lean_dec(v___x_2112_);
lean_del_object(v___x_2109_);
lean_dec(v_kind_2106_);
lean_dec(v_info_2105_);
v___x_2124_ = lean_box(0);
return v___x_2124_;
}
}
}
default: 
{
lean_object* v___x_2126_; 
lean_dec(v_x_2082_);
lean_dec(v_info_2081_);
v___x_2126_ = lean_box(0);
return v___x_2126_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object* v_info_2127_, lean_object* v_a_2128_, lean_object* v_i_2129_){
_start:
{
lean_object* v___x_2130_; uint8_t v___x_2131_; 
v___x_2130_ = lean_array_get_size(v_a_2128_);
v___x_2131_ = lean_nat_dec_lt(v_i_2129_, v___x_2130_);
if (v___x_2131_ == 0)
{
lean_object* v___x_2132_; 
lean_dec(v_i_2129_);
lean_dec_ref(v_a_2128_);
lean_dec(v_info_2127_);
v___x_2132_ = lean_box(0);
return v___x_2132_;
}
else
{
lean_object* v_v_2133_; lean_object* v___x_2134_; 
v_v_2133_ = lean_array_fget_borrowed(v_a_2128_, v_i_2129_);
lean_inc(v_v_2133_);
lean_inc(v_info_2127_);
v___x_2134_ = l_Lean_Syntax_setHeadInfoAux(v_info_2127_, v_v_2133_);
if (lean_obj_tag(v___x_2134_) == 0)
{
lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2135_ = lean_unsigned_to_nat(1u);
v___x_2136_ = lean_nat_add(v_i_2129_, v___x_2135_);
lean_dec(v_i_2129_);
v_i_2129_ = v___x_2136_;
goto _start;
}
else
{
lean_object* v_val_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2146_; 
lean_dec(v_info_2127_);
v_val_2138_ = lean_ctor_get(v___x_2134_, 0);
v_isSharedCheck_2146_ = !lean_is_exclusive(v___x_2134_);
if (v_isSharedCheck_2146_ == 0)
{
v___x_2140_ = v___x_2134_;
v_isShared_2141_ = v_isSharedCheck_2146_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_val_2138_);
lean_dec(v___x_2134_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2146_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; lean_object* v___x_2144_; 
v___x_2142_ = lean_array_fset(v_a_2128_, v_i_2129_, v_val_2138_);
lean_dec(v_i_2129_);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 0, v___x_2142_);
v___x_2144_ = v___x_2140_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2145_; 
v_reuseFailAlloc_2145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2145_, 0, v___x_2142_);
v___x_2144_ = v_reuseFailAlloc_2145_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
return v___x_2144_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object* v_stx_2147_, lean_object* v_info_2148_){
_start:
{
lean_object* v___x_2149_; 
lean_inc(v_stx_2147_);
v___x_2149_ = l_Lean_Syntax_setHeadInfoAux(v_info_2148_, v_stx_2147_);
if (lean_obj_tag(v___x_2149_) == 0)
{
return v_stx_2147_;
}
else
{
lean_object* v_val_2150_; 
lean_dec(v_stx_2147_);
v_val_2150_ = lean_ctor_get(v___x_2149_, 0);
lean_inc(v_val_2150_);
lean_dec_ref_known(v___x_2149_, 1);
return v_val_2150_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object* v_info_2151_, lean_object* v_x_2152_){
_start:
{
switch(lean_obj_tag(v_x_2152_))
{
case 0:
{
lean_dec(v_info_2151_);
return v_x_2152_;
}
case 1:
{
lean_object* v_kind_2153_; lean_object* v_args_2154_; lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2161_; 
v_kind_2153_ = lean_ctor_get(v_x_2152_, 1);
v_args_2154_ = lean_ctor_get(v_x_2152_, 2);
v_isSharedCheck_2161_ = !lean_is_exclusive(v_x_2152_);
if (v_isSharedCheck_2161_ == 0)
{
lean_object* v_unused_2162_; 
v_unused_2162_ = lean_ctor_get(v_x_2152_, 0);
lean_dec(v_unused_2162_);
v___x_2156_ = v_x_2152_;
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
else
{
lean_inc(v_args_2154_);
lean_inc(v_kind_2153_);
lean_dec(v_x_2152_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2159_; 
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 0, v_info_2151_);
v___x_2159_ = v___x_2156_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v_info_2151_);
lean_ctor_set(v_reuseFailAlloc_2160_, 1, v_kind_2153_);
lean_ctor_set(v_reuseFailAlloc_2160_, 2, v_args_2154_);
v___x_2159_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
return v___x_2159_;
}
}
}
case 2:
{
lean_object* v_val_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
v_val_2163_ = lean_ctor_get(v_x_2152_, 1);
v_isSharedCheck_2170_ = !lean_is_exclusive(v_x_2152_);
if (v_isSharedCheck_2170_ == 0)
{
lean_object* v_unused_2171_; 
v_unused_2171_ = lean_ctor_get(v_x_2152_, 0);
lean_dec(v_unused_2171_);
v___x_2165_ = v_x_2152_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_val_2163_);
lean_dec(v_x_2152_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v_info_2151_);
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_info_2151_);
lean_ctor_set(v_reuseFailAlloc_2169_, 1, v_val_2163_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
default: 
{
lean_object* v_rawVal_2172_; lean_object* v_val_2173_; lean_object* v_preresolved_2174_; lean_object* v___x_2176_; uint8_t v_isShared_2177_; uint8_t v_isSharedCheck_2181_; 
v_rawVal_2172_ = lean_ctor_get(v_x_2152_, 1);
v_val_2173_ = lean_ctor_get(v_x_2152_, 2);
v_preresolved_2174_ = lean_ctor_get(v_x_2152_, 3);
v_isSharedCheck_2181_ = !lean_is_exclusive(v_x_2152_);
if (v_isSharedCheck_2181_ == 0)
{
lean_object* v_unused_2182_; 
v_unused_2182_ = lean_ctor_get(v_x_2152_, 0);
lean_dec(v_unused_2182_);
v___x_2176_ = v_x_2152_;
v_isShared_2177_ = v_isSharedCheck_2181_;
goto v_resetjp_2175_;
}
else
{
lean_inc(v_preresolved_2174_);
lean_inc(v_val_2173_);
lean_inc(v_rawVal_2172_);
lean_dec(v_x_2152_);
v___x_2176_ = lean_box(0);
v_isShared_2177_ = v_isSharedCheck_2181_;
goto v_resetjp_2175_;
}
v_resetjp_2175_:
{
lean_object* v___x_2179_; 
if (v_isShared_2177_ == 0)
{
lean_ctor_set(v___x_2176_, 0, v_info_2151_);
v___x_2179_ = v___x_2176_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2180_; 
v_reuseFailAlloc_2180_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2180_, 0, v_info_2151_);
lean_ctor_set(v_reuseFailAlloc_2180_, 1, v_rawVal_2172_);
lean_ctor_set(v_reuseFailAlloc_2180_, 2, v_val_2173_);
lean_ctor_set(v_reuseFailAlloc_2180_, 3, v_preresolved_2174_);
v___x_2179_ = v_reuseFailAlloc_2180_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
return v___x_2179_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object* v_x_2186_){
_start:
{
switch(lean_obj_tag(v_x_2186_))
{
case 2:
{
lean_object* v_info_2187_; uint8_t v___x_2188_; lean_object* v___x_2189_; 
v_info_2187_ = lean_ctor_get(v_x_2186_, 0);
v___x_2188_ = 0;
v___x_2189_ = l_Lean_SourceInfo_getPos_x3f(v_info_2187_, v___x_2188_);
if (lean_obj_tag(v___x_2189_) == 0)
{
lean_object* v___x_2190_; 
lean_dec_ref_known(v_x_2186_, 2);
v___x_2190_ = lean_box(0);
return v___x_2190_;
}
else
{
lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2197_; 
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2189_);
if (v_isSharedCheck_2197_ == 0)
{
lean_object* v_unused_2198_; 
v_unused_2198_ = lean_ctor_get(v___x_2189_, 0);
lean_dec(v_unused_2198_);
v___x_2192_ = v___x_2189_;
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
else
{
lean_dec(v___x_2189_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2195_; 
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 0, v_x_2186_);
v___x_2195_ = v___x_2192_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v_x_2186_);
v___x_2195_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
return v___x_2195_;
}
}
}
}
case 3:
{
lean_object* v_info_2199_; uint8_t v___x_2200_; lean_object* v___x_2201_; 
v_info_2199_ = lean_ctor_get(v_x_2186_, 0);
v___x_2200_ = 0;
v___x_2201_ = l_Lean_SourceInfo_getPos_x3f(v_info_2199_, v___x_2200_);
if (lean_obj_tag(v___x_2201_) == 0)
{
lean_object* v___x_2202_; 
lean_dec_ref_known(v_x_2186_, 4);
v___x_2202_ = lean_box(0);
return v___x_2202_;
}
else
{
lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2209_; 
v_isSharedCheck_2209_ = !lean_is_exclusive(v___x_2201_);
if (v_isSharedCheck_2209_ == 0)
{
lean_object* v_unused_2210_; 
v_unused_2210_ = lean_ctor_get(v___x_2201_, 0);
lean_dec(v_unused_2210_);
v___x_2204_ = v___x_2201_;
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
else
{
lean_dec(v___x_2201_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2207_; 
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 0, v_x_2186_);
v___x_2207_ = v___x_2204_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_x_2186_);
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
case 1:
{
lean_object* v_info_2211_; 
v_info_2211_ = lean_ctor_get(v_x_2186_, 0);
if (lean_obj_tag(v_info_2211_) == 2)
{
lean_object* v_args_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; size_t v_sz_2215_; size_t v___x_2216_; lean_object* v___x_2217_; lean_object* v_fst_2218_; 
v_args_2212_ = lean_ctor_get(v_x_2186_, 2);
lean_inc_ref(v_args_2212_);
lean_dec_ref_known(v_x_2186_, 3);
v___x_2213_ = lean_box(0);
v___x_2214_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_2215_ = lean_array_size(v_args_2212_);
v___x_2216_ = ((size_t)0ULL);
v___x_2217_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_args_2212_, v_sz_2215_, v___x_2216_, v___x_2214_);
lean_dec_ref(v_args_2212_);
v_fst_2218_ = lean_ctor_get(v___x_2217_, 0);
lean_inc(v_fst_2218_);
lean_dec_ref(v___x_2217_);
if (lean_obj_tag(v_fst_2218_) == 0)
{
return v___x_2213_;
}
else
{
lean_object* v_val_2219_; 
v_val_2219_ = lean_ctor_get(v_fst_2218_, 0);
lean_inc(v_val_2219_);
lean_dec_ref_known(v_fst_2218_, 1);
return v_val_2219_;
}
}
else
{
lean_object* v___x_2220_; 
v___x_2220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2220_, 0, v_x_2186_);
return v___x_2220_;
}
}
default: 
{
lean_object* v___x_2221_; 
lean_dec(v_x_2186_);
v___x_2221_ = lean_box(0);
return v___x_2221_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object* v_as_2222_, size_t v_sz_2223_, size_t v_i_2224_, lean_object* v_b_2225_){
_start:
{
uint8_t v___x_2226_; 
v___x_2226_ = lean_usize_dec_lt(v_i_2224_, v_sz_2223_);
if (v___x_2226_ == 0)
{
lean_inc_ref(v_b_2225_);
return v_b_2225_;
}
else
{
lean_object* v___x_2227_; lean_object* v_a_2228_; lean_object* v___x_2229_; 
v___x_2227_ = lean_box(0);
v_a_2228_ = lean_array_uget_borrowed(v_as_2222_, v_i_2224_);
lean_inc(v_a_2228_);
v___x_2229_ = l_Lean_Syntax_getHead_x3f(v_a_2228_);
if (lean_obj_tag(v___x_2229_) == 1)
{
lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2229_);
v___x_2231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
lean_ctor_set(v___x_2231_, 1, v___x_2227_);
return v___x_2231_;
}
else
{
lean_object* v___x_2232_; size_t v___x_2233_; size_t v___x_2234_; 
lean_dec(v___x_2229_);
v___x_2232_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_2233_ = ((size_t)1ULL);
v___x_2234_ = lean_usize_add(v_i_2224_, v___x_2233_);
v_i_2224_ = v___x_2234_;
v_b_2225_ = v___x_2232_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object* v_as_2236_, lean_object* v_sz_2237_, lean_object* v_i_2238_, lean_object* v_b_2239_){
_start:
{
size_t v_sz_boxed_2240_; size_t v_i_boxed_2241_; lean_object* v_res_2242_; 
v_sz_boxed_2240_ = lean_unbox_usize(v_sz_2237_);
lean_dec(v_sz_2237_);
v_i_boxed_2241_ = lean_unbox_usize(v_i_2238_);
lean_dec(v_i_2238_);
v_res_2242_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_as_2236_, v_sz_boxed_2240_, v_i_boxed_2241_, v_b_2239_);
lean_dec_ref(v_b_2239_);
lean_dec_ref(v_as_2236_);
return v_res_2242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object* v_target_2243_, lean_object* v_source_2244_){
_start:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2245_ = l_Lean_Syntax_getHeadInfo(v_source_2244_);
v___x_2246_ = l_Lean_Syntax_setHeadInfo(v_target_2243_, v___x_2245_);
v___x_2247_ = l_Lean_Syntax_getTailInfo(v_source_2244_);
v___x_2248_ = l_Lean_Syntax_setTailInfo(v___x_2246_, v___x_2247_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object* v_target_2249_, lean_object* v_source_2250_){
_start:
{
lean_object* v_res_2251_; 
v_res_2251_ = l_Lean_Syntax_copyHeadTailInfoFrom(v_target_2249_, v_source_2250_);
lean_dec(v_source_2250_);
return v_res_2251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object* v_stx_2252_){
_start:
{
uint8_t v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2253_ = 0;
v___x_2254_ = l_Lean_SourceInfo_fromRef(v_stx_2252_, v___x_2253_);
v___x_2255_ = l_Lean_Syntax_setHeadInfo(v_stx_2252_, v___x_2254_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object* v_val_2256_, lean_object* v_withRef_2257_, lean_object* v_x_2258_, lean_object* v_oldRef_2259_){
_start:
{
lean_object* v_ref_2260_; lean_object* v___x_2261_; 
v_ref_2260_ = l_Lean_replaceRef(v_val_2256_, v_oldRef_2259_);
v___x_2261_ = lean_apply_3(v_withRef_2257_, lean_box(0), v_ref_2260_, v_x_2258_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object* v_val_2262_, lean_object* v_withRef_2263_, lean_object* v_x_2264_, lean_object* v_oldRef_2265_){
_start:
{
lean_object* v_res_2266_; 
v_res_2266_ = l_Lean_withHeadRefOnly___redArg___lam__0(v_val_2262_, v_withRef_2263_, v_x_2264_, v_oldRef_2265_);
lean_dec(v_oldRef_2265_);
lean_dec(v_val_2262_);
return v_res_2266_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object* v_x_2267_, lean_object* v_withRef_2268_, lean_object* v_toBind_2269_, lean_object* v_getRef_2270_, lean_object* v_____do__lift_2271_){
_start:
{
lean_object* v___x_2272_; 
v___x_2272_ = l_Lean_Syntax_getHead_x3f(v_____do__lift_2271_);
if (lean_obj_tag(v___x_2272_) == 0)
{
lean_dec(v_getRef_2270_);
lean_dec(v_toBind_2269_);
lean_dec(v_withRef_2268_);
return v_x_2267_;
}
else
{
lean_object* v_val_2273_; lean_object* v___f_2274_; lean_object* v___x_2275_; 
v_val_2273_ = lean_ctor_get(v___x_2272_, 0);
lean_inc(v_val_2273_);
lean_dec_ref_known(v___x_2272_, 1);
v___f_2274_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2274_, 0, v_val_2273_);
lean_closure_set(v___f_2274_, 1, v_withRef_2268_);
lean_closure_set(v___f_2274_, 2, v_x_2267_);
v___x_2275_ = lean_apply_4(v_toBind_2269_, lean_box(0), lean_box(0), v_getRef_2270_, v___f_2274_);
return v___x_2275_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object* v_inst_2276_, lean_object* v_inst_2277_, lean_object* v_x_2278_){
_start:
{
lean_object* v_toBind_2279_; lean_object* v_getRef_2280_; lean_object* v_withRef_2281_; lean_object* v___f_2282_; lean_object* v___x_2283_; 
v_toBind_2279_ = lean_ctor_get(v_inst_2276_, 1);
lean_inc_n(v_toBind_2279_, 2);
lean_dec_ref(v_inst_2276_);
v_getRef_2280_ = lean_ctor_get(v_inst_2277_, 0);
lean_inc_n(v_getRef_2280_, 2);
v_withRef_2281_ = lean_ctor_get(v_inst_2277_, 1);
lean_inc(v_withRef_2281_);
lean_dec_ref(v_inst_2277_);
v___f_2282_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2282_, 0, v_x_2278_);
lean_closure_set(v___f_2282_, 1, v_withRef_2281_);
lean_closure_set(v___f_2282_, 2, v_toBind_2279_);
lean_closure_set(v___f_2282_, 3, v_getRef_2280_);
v___x_2283_ = lean_apply_4(v_toBind_2279_, lean_box(0), lean_box(0), v_getRef_2280_, v___f_2282_);
return v___x_2283_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object* v_m_2284_, lean_object* v_inst_2285_, lean_object* v_inst_2286_, lean_object* v_00_u03b1_2287_, lean_object* v_x_2288_){
_start:
{
lean_object* v_toBind_2289_; lean_object* v_getRef_2290_; lean_object* v_withRef_2291_; lean_object* v___f_2292_; lean_object* v___x_2293_; 
v_toBind_2289_ = lean_ctor_get(v_inst_2285_, 1);
lean_inc_n(v_toBind_2289_, 2);
lean_dec_ref(v_inst_2285_);
v_getRef_2290_ = lean_ctor_get(v_inst_2286_, 0);
lean_inc_n(v_getRef_2290_, 2);
v_withRef_2291_ = lean_ctor_get(v_inst_2286_, 1);
lean_inc(v_withRef_2291_);
lean_dec_ref(v_inst_2286_);
v___f_2292_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2292_, 0, v_x_2288_);
lean_closure_set(v___f_2292_, 1, v_withRef_2291_);
lean_closure_set(v___f_2292_, 2, v_toBind_2289_);
lean_closure_set(v___f_2292_, 3, v_getRef_2290_);
v___x_2293_ = lean_apply_4(v_toBind_2289_, lean_box(0), lean_box(0), v_getRef_2290_, v___f_2292_);
return v___x_2293_;
}
}
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t v___x_2303_, lean_object* v_k_2304_){
_start:
{
lean_object* v___x_2305_; uint8_t v___x_2306_; 
v___x_2305_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_2306_ = lean_name_eq(v_k_2304_, v___x_2305_);
if (v___x_2306_ == 0)
{
return v___x_2303_;
}
else
{
uint8_t v___x_2307_; 
v___x_2307_ = 0;
return v___x_2307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object* v___x_2308_, lean_object* v_k_2309_){
_start:
{
uint8_t v___x_1783__boxed_2310_; uint8_t v_res_2311_; lean_object* v_r_2312_; 
v___x_1783__boxed_2310_ = lean_unbox(v___x_2308_);
v_res_2311_ = l_Lean_expandMacros___lam__0(v___x_1783__boxed_2310_, v_k_2309_);
lean_dec(v_k_2309_);
v_r_2312_ = lean_box(v_res_2311_);
return v_r_2312_;
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object* v_stx_2314_, lean_object* v_p_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_){
_start:
{
if (lean_obj_tag(v_stx_2314_) == 1)
{
lean_object* v_info_2318_; lean_object* v_kind_2319_; lean_object* v_args_2320_; lean_object* v___x_2321_; uint8_t v___x_2322_; 
v_info_2318_ = lean_ctor_get(v_stx_2314_, 0);
v_kind_2319_ = lean_ctor_get(v_stx_2314_, 1);
v_args_2320_ = lean_ctor_get(v_stx_2314_, 2);
lean_inc(v_kind_2319_);
v___x_2321_ = lean_apply_1(v_p_2315_, v_kind_2319_);
v___x_2322_ = lean_unbox(v___x_2321_);
if (v___x_2322_ == 0)
{
lean_object* v___x_2323_; 
lean_dec_ref(v_a_2316_);
v___x_2323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2323_, 0, v_stx_2314_);
lean_ctor_set(v___x_2323_, 1, v_a_2317_);
return v___x_2323_;
}
else
{
lean_object* v_methods_2324_; lean_object* v_quotContext_2325_; lean_object* v_currMacroScope_2326_; lean_object* v_currRecDepth_2327_; lean_object* v_maxRecDepth_2328_; lean_object* v_ref_2329_; lean_object* v_ref_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; 
v_methods_2324_ = lean_ctor_get(v_a_2316_, 0);
lean_inc_n(v_methods_2324_, 2);
v_quotContext_2325_ = lean_ctor_get(v_a_2316_, 1);
lean_inc_n(v_quotContext_2325_, 2);
v_currMacroScope_2326_ = lean_ctor_get(v_a_2316_, 2);
lean_inc_n(v_currMacroScope_2326_, 2);
v_currRecDepth_2327_ = lean_ctor_get(v_a_2316_, 3);
lean_inc_n(v_currRecDepth_2327_, 2);
v_maxRecDepth_2328_ = lean_ctor_get(v_a_2316_, 4);
lean_inc_n(v_maxRecDepth_2328_, 2);
v_ref_2329_ = lean_ctor_get(v_a_2316_, 5);
lean_inc(v_ref_2329_);
lean_dec_ref(v_a_2316_);
v_ref_2330_ = l_Lean_replaceRef(v_stx_2314_, v_ref_2329_);
lean_dec(v_ref_2329_);
lean_inc(v_ref_2330_);
v___x_2331_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2331_, 0, v_methods_2324_);
lean_ctor_set(v___x_2331_, 1, v_quotContext_2325_);
lean_ctor_set(v___x_2331_, 2, v_currMacroScope_2326_);
lean_ctor_set(v___x_2331_, 3, v_currRecDepth_2327_);
lean_ctor_set(v___x_2331_, 4, v_maxRecDepth_2328_);
lean_ctor_set(v___x_2331_, 5, v_ref_2330_);
lean_inc_ref(v_stx_2314_);
v___x_2332_ = l_Lean_Macro_expandMacro_x3f(v_stx_2314_, v___x_2331_, v_a_2317_);
if (lean_obj_tag(v___x_2332_) == 0)
{
lean_object* v_a_2333_; 
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
if (lean_obj_tag(v_a_2333_) == 0)
{
lean_object* v_a_2334_; lean_object* v___x_2336_; uint8_t v_isShared_2337_; uint8_t v_isSharedCheck_2379_; 
lean_dec_ref_known(v___x_2331_, 6);
v_a_2334_ = lean_ctor_get(v___x_2332_, 1);
v_isSharedCheck_2379_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2379_ == 0)
{
lean_object* v_unused_2380_; 
v_unused_2380_ = lean_ctor_get(v___x_2332_, 0);
lean_dec(v_unused_2380_);
v___x_2336_ = v___x_2332_;
v_isShared_2337_ = v_isSharedCheck_2379_;
goto v_resetjp_2335_;
}
else
{
lean_inc(v_a_2334_);
lean_dec(v___x_2332_);
v___x_2336_ = lean_box(0);
v_isShared_2337_ = v_isSharedCheck_2379_;
goto v_resetjp_2335_;
}
v_resetjp_2335_:
{
uint8_t v___x_2338_; 
v___x_2338_ = lean_nat_dec_eq(v_currRecDepth_2327_, v_maxRecDepth_2328_);
if (v___x_2338_ == 0)
{
lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2370_; 
lean_inc_ref(v_args_2320_);
lean_inc(v_kind_2319_);
lean_inc(v_info_2318_);
lean_del_object(v___x_2336_);
v_isSharedCheck_2370_ = !lean_is_exclusive(v_stx_2314_);
if (v_isSharedCheck_2370_ == 0)
{
lean_object* v_unused_2371_; lean_object* v_unused_2372_; lean_object* v_unused_2373_; 
v_unused_2371_ = lean_ctor_get(v_stx_2314_, 2);
lean_dec(v_unused_2371_);
v_unused_2372_ = lean_ctor_get(v_stx_2314_, 1);
lean_dec(v_unused_2372_);
v_unused_2373_ = lean_ctor_get(v_stx_2314_, 0);
lean_dec(v_unused_2373_);
v___x_2340_ = v_stx_2314_;
v_isShared_2341_ = v_isSharedCheck_2370_;
goto v_resetjp_2339_;
}
else
{
lean_dec(v_stx_2314_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2370_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; size_t v_sz_2345_; size_t v___x_2346_; uint8_t v___x_2347_; lean_object* v___x_2348_; 
v___x_2342_ = lean_unsigned_to_nat(1u);
v___x_2343_ = lean_nat_add(v_currRecDepth_2327_, v___x_2342_);
lean_dec(v_currRecDepth_2327_);
v___x_2344_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2344_, 0, v_methods_2324_);
lean_ctor_set(v___x_2344_, 1, v_quotContext_2325_);
lean_ctor_set(v___x_2344_, 2, v_currMacroScope_2326_);
lean_ctor_set(v___x_2344_, 3, v___x_2343_);
lean_ctor_set(v___x_2344_, 4, v_maxRecDepth_2328_);
lean_ctor_set(v___x_2344_, 5, v_ref_2330_);
v_sz_2345_ = lean_array_size(v_args_2320_);
v___x_2346_ = ((size_t)0ULL);
v___x_2347_ = lean_unbox(v___x_2321_);
v___x_2348_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_2347_, v_sz_2345_, v___x_2346_, v_args_2320_, v___x_2344_, v_a_2334_);
lean_dec_ref_known(v___x_2344_, 6);
if (lean_obj_tag(v___x_2348_) == 0)
{
lean_object* v_a_2349_; lean_object* v_a_2350_; lean_object* v___x_2352_; uint8_t v_isShared_2353_; uint8_t v_isSharedCheck_2360_; 
v_a_2349_ = lean_ctor_get(v___x_2348_, 0);
v_a_2350_ = lean_ctor_get(v___x_2348_, 1);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2348_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2352_ = v___x_2348_;
v_isShared_2353_ = v_isSharedCheck_2360_;
goto v_resetjp_2351_;
}
else
{
lean_inc(v_a_2350_);
lean_inc(v_a_2349_);
lean_dec(v___x_2348_);
v___x_2352_ = lean_box(0);
v_isShared_2353_ = v_isSharedCheck_2360_;
goto v_resetjp_2351_;
}
v_resetjp_2351_:
{
lean_object* v___x_2355_; 
if (v_isShared_2341_ == 0)
{
lean_ctor_set(v___x_2340_, 2, v_a_2349_);
v___x_2355_ = v___x_2340_;
goto v_reusejp_2354_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v_info_2318_);
lean_ctor_set(v_reuseFailAlloc_2359_, 1, v_kind_2319_);
lean_ctor_set(v_reuseFailAlloc_2359_, 2, v_a_2349_);
v___x_2355_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2354_;
}
v_reusejp_2354_:
{
lean_object* v___x_2357_; 
if (v_isShared_2353_ == 0)
{
lean_ctor_set(v___x_2352_, 0, v___x_2355_);
v___x_2357_ = v___x_2352_;
goto v_reusejp_2356_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v___x_2355_);
lean_ctor_set(v_reuseFailAlloc_2358_, 1, v_a_2350_);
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
else
{
lean_object* v_a_2361_; lean_object* v_a_2362_; lean_object* v___x_2364_; uint8_t v_isShared_2365_; uint8_t v_isSharedCheck_2369_; 
lean_del_object(v___x_2340_);
lean_dec(v_kind_2319_);
lean_dec(v_info_2318_);
v_a_2361_ = lean_ctor_get(v___x_2348_, 0);
v_a_2362_ = lean_ctor_get(v___x_2348_, 1);
v_isSharedCheck_2369_ = !lean_is_exclusive(v___x_2348_);
if (v_isSharedCheck_2369_ == 0)
{
v___x_2364_ = v___x_2348_;
v_isShared_2365_ = v_isSharedCheck_2369_;
goto v_resetjp_2363_;
}
else
{
lean_inc(v_a_2362_);
lean_inc(v_a_2361_);
lean_dec(v___x_2348_);
v___x_2364_ = lean_box(0);
v_isShared_2365_ = v_isSharedCheck_2369_;
goto v_resetjp_2363_;
}
v_resetjp_2363_:
{
lean_object* v___x_2367_; 
if (v_isShared_2365_ == 0)
{
v___x_2367_ = v___x_2364_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v_a_2361_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_a_2362_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
}
}
}
else
{
lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2377_; 
lean_dec(v_ref_2330_);
lean_dec(v_maxRecDepth_2328_);
lean_dec(v_currRecDepth_2327_);
lean_dec(v_currMacroScope_2326_);
lean_dec(v_quotContext_2325_);
lean_dec(v_methods_2324_);
v___x_2374_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_2375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2375_, 0, v_stx_2314_);
lean_ctor_set(v___x_2375_, 1, v___x_2374_);
if (v_isShared_2337_ == 0)
{
lean_ctor_set_tag(v___x_2336_, 1);
lean_ctor_set(v___x_2336_, 0, v___x_2375_);
v___x_2377_ = v___x_2336_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v___x_2375_);
lean_ctor_set(v_reuseFailAlloc_2378_, 1, v_a_2334_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
else
{
lean_object* v_a_2381_; lean_object* v_val_2382_; lean_object* v___f_2383_; 
lean_inc_ref(v_a_2333_);
lean_dec(v_ref_2330_);
lean_dec(v_maxRecDepth_2328_);
lean_dec(v_currRecDepth_2327_);
lean_dec(v_currMacroScope_2326_);
lean_dec(v_quotContext_2325_);
lean_dec(v_methods_2324_);
lean_dec_ref_known(v_stx_2314_, 3);
v_a_2381_ = lean_ctor_get(v___x_2332_, 1);
lean_inc(v_a_2381_);
lean_dec_ref_known(v___x_2332_, 2);
v_val_2382_ = lean_ctor_get(v_a_2333_, 0);
lean_inc(v_val_2382_);
lean_dec_ref_known(v_a_2333_, 1);
v___f_2383_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2383_, 0, v___x_2321_);
v_stx_2314_ = v_val_2382_;
v_p_2315_ = v___f_2383_;
v_a_2316_ = v___x_2331_;
v_a_2317_ = v_a_2381_;
goto _start;
}
}
else
{
lean_object* v_a_2385_; lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2393_; 
lean_dec_ref_known(v___x_2331_, 6);
lean_dec(v_ref_2330_);
lean_dec(v_maxRecDepth_2328_);
lean_dec(v_currRecDepth_2327_);
lean_dec(v_currMacroScope_2326_);
lean_dec(v_quotContext_2325_);
lean_dec(v_methods_2324_);
lean_dec_ref_known(v_stx_2314_, 3);
v_a_2385_ = lean_ctor_get(v___x_2332_, 0);
v_a_2386_ = lean_ctor_get(v___x_2332_, 1);
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2393_ == 0)
{
v___x_2388_ = v___x_2332_;
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_inc(v_a_2385_);
lean_dec(v___x_2332_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
lean_object* v___x_2391_; 
if (v_isShared_2389_ == 0)
{
v___x_2391_ = v___x_2388_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v_a_2385_);
lean_ctor_set(v_reuseFailAlloc_2392_, 1, v_a_2386_);
v___x_2391_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
return v___x_2391_;
}
}
}
}
}
else
{
lean_object* v___x_2394_; 
lean_dec_ref(v_a_2316_);
lean_dec_ref(v_p_2315_);
v___x_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2394_, 0, v_stx_2314_);
lean_ctor_set(v___x_2394_, 1, v_a_2317_);
return v___x_2394_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t v___x_2395_, size_t v_sz_2396_, size_t v_i_2397_, lean_object* v_bs_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_){
_start:
{
uint8_t v___x_2401_; 
v___x_2401_ = lean_usize_dec_lt(v_i_2397_, v_sz_2396_);
if (v___x_2401_ == 0)
{
lean_object* v___x_2402_; 
v___x_2402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2402_, 0, v_bs_2398_);
lean_ctor_set(v___x_2402_, 1, v___y_2400_);
return v___x_2402_;
}
else
{
lean_object* v___x_2403_; lean_object* v___f_2404_; lean_object* v_v_2405_; lean_object* v___x_2406_; 
v___x_2403_ = lean_box(v___x_2395_);
v___f_2404_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2404_, 0, v___x_2403_);
v_v_2405_ = lean_array_uget_borrowed(v_bs_2398_, v_i_2397_);
lean_inc_ref(v___y_2399_);
lean_inc(v_v_2405_);
v___x_2406_ = l_Lean_expandMacros(v_v_2405_, v___f_2404_, v___y_2399_, v___y_2400_);
if (lean_obj_tag(v___x_2406_) == 0)
{
lean_object* v_a_2407_; lean_object* v_a_2408_; lean_object* v___x_2409_; lean_object* v_bs_x27_2410_; size_t v___x_2411_; size_t v___x_2412_; lean_object* v___x_2413_; 
v_a_2407_ = lean_ctor_get(v___x_2406_, 0);
lean_inc(v_a_2407_);
v_a_2408_ = lean_ctor_get(v___x_2406_, 1);
lean_inc(v_a_2408_);
lean_dec_ref_known(v___x_2406_, 2);
v___x_2409_ = lean_unsigned_to_nat(0u);
v_bs_x27_2410_ = lean_array_uset(v_bs_2398_, v_i_2397_, v___x_2409_);
v___x_2411_ = ((size_t)1ULL);
v___x_2412_ = lean_usize_add(v_i_2397_, v___x_2411_);
v___x_2413_ = lean_array_uset(v_bs_x27_2410_, v_i_2397_, v_a_2407_);
v_i_2397_ = v___x_2412_;
v_bs_2398_ = v___x_2413_;
v___y_2400_ = v_a_2408_;
goto _start;
}
else
{
lean_object* v_a_2415_; lean_object* v_a_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2423_; 
lean_dec_ref(v_bs_2398_);
v_a_2415_ = lean_ctor_get(v___x_2406_, 0);
v_a_2416_ = lean_ctor_get(v___x_2406_, 1);
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2406_);
if (v_isSharedCheck_2423_ == 0)
{
v___x_2418_ = v___x_2406_;
v_isShared_2419_ = v_isSharedCheck_2423_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_a_2416_);
lean_inc(v_a_2415_);
lean_dec(v___x_2406_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2423_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v___x_2421_; 
if (v_isShared_2419_ == 0)
{
v___x_2421_ = v___x_2418_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v_a_2415_);
lean_ctor_set(v_reuseFailAlloc_2422_, 1, v_a_2416_);
v___x_2421_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
return v___x_2421_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object* v___x_2424_, lean_object* v_sz_2425_, lean_object* v_i_2426_, lean_object* v_bs_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_){
_start:
{
uint8_t v___x_1802__boxed_2430_; size_t v_sz_boxed_2431_; size_t v_i_boxed_2432_; lean_object* v_res_2433_; 
v___x_1802__boxed_2430_ = lean_unbox(v___x_2424_);
v_sz_boxed_2431_ = lean_unbox_usize(v_sz_2425_);
lean_dec(v_sz_2425_);
v_i_boxed_2432_ = lean_unbox_usize(v_i_2426_);
lean_dec(v_i_2426_);
v_res_2433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_1802__boxed_2430_, v_sz_boxed_2431_, v_i_boxed_2432_, v_bs_2427_, v___y_2428_, v___y_2429_);
lean_dec_ref(v___y_2428_);
return v_res_2433_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object* v_src_2434_, lean_object* v_val_2435_, uint8_t v_canonical_2436_){
_start:
{
lean_object* v___x_2437_; uint8_t v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; 
v___x_2437_ = l_Lean_SourceInfo_fromRef(v_src_2434_, v_canonical_2436_);
v___x_2438_ = 1;
lean_inc(v_val_2435_);
v___x_2439_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2435_, v___x_2438_);
v___x_2440_ = lean_unsigned_to_nat(0u);
v___x_2441_ = lean_string_utf8_byte_size(v___x_2439_);
v___x_2442_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2442_, 0, v___x_2439_);
lean_ctor_set(v___x_2442_, 1, v___x_2440_);
lean_ctor_set(v___x_2442_, 2, v___x_2441_);
v___x_2443_ = lean_box(0);
v___x_2444_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2444_, 0, v___x_2437_);
lean_ctor_set(v___x_2444_, 1, v___x_2442_);
lean_ctor_set(v___x_2444_, 2, v_val_2435_);
lean_ctor_set(v___x_2444_, 3, v___x_2443_);
return v___x_2444_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object* v_src_2445_, lean_object* v_val_2446_, lean_object* v_canonical_2447_){
_start:
{
uint8_t v_canonical_boxed_2448_; lean_object* v_res_2449_; 
v_canonical_boxed_2448_ = lean_unbox(v_canonical_2447_);
v_res_2449_ = l_Lean_mkIdentFrom(v_src_2445_, v_val_2446_, v_canonical_boxed_2448_);
lean_dec(v_src_2445_);
return v_res_2449_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom(lean_object* v_src_2465_, lean_object* v_text_2466_, uint8_t v_canonical_2467_){
_start:
{
lean_object* v_info_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v_body_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; 
v_info_2468_ = l_Lean_SourceInfo_fromRef(v_src_2465_, v_canonical_2467_);
v___x_2469_ = lean_box(2);
v___x_2470_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__2));
lean_inc_n(v_info_2468_, 2);
v___x_2471_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2471_, 0, v_info_2468_);
lean_ctor_set(v___x_2471_, 1, v_text_2466_);
v___x_2472_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__3));
v___x_2473_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2473_, 0, v_info_2468_);
lean_ctor_set(v___x_2473_, 1, v___x_2472_);
v___x_2474_ = lean_unsigned_to_nat(2u);
v___x_2475_ = lean_mk_empty_array_with_capacity(v___x_2474_);
lean_inc_ref(v___x_2475_);
v___x_2476_ = lean_array_push(v___x_2475_, v___x_2471_);
v___x_2477_ = lean_array_push(v___x_2476_, v___x_2473_);
v_body_2478_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_body_2478_, 0, v___x_2469_);
lean_ctor_set(v_body_2478_, 1, v___x_2470_);
lean_ctor_set(v_body_2478_, 2, v___x_2477_);
v___x_2479_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__5));
v___x_2480_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__6));
v___x_2481_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2481_, 0, v_info_2468_);
lean_ctor_set(v___x_2481_, 1, v___x_2480_);
v___x_2482_ = lean_array_push(v___x_2475_, v___x_2481_);
v___x_2483_ = lean_array_push(v___x_2482_, v_body_2478_);
v___x_2484_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2469_);
lean_ctor_set(v___x_2484_, 1, v___x_2479_);
lean_ctor_set(v___x_2484_, 2, v___x_2483_);
return v___x_2484_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom___boxed(lean_object* v_src_2485_, lean_object* v_text_2486_, lean_object* v_canonical_2487_){
_start:
{
uint8_t v_canonical_boxed_2488_; lean_object* v_res_2489_; 
v_canonical_boxed_2488_ = lean_unbox(v_canonical_2487_);
v_res_2489_ = l_Lean_mkMarkdownDocCommentFrom(v_src_2485_, v_text_2486_, v_canonical_boxed_2488_);
lean_dec(v_src_2485_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocComment(lean_object* v_text_2490_){
_start:
{
lean_object* v___x_2491_; uint8_t v___x_2492_; lean_object* v___x_2493_; 
v___x_2491_ = lean_box(0);
v___x_2492_ = 0;
v___x_2493_ = l_Lean_mkMarkdownDocCommentFrom(v___x_2491_, v_text_2490_, v___x_2492_);
return v___x_2493_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object* v_val_2494_, uint8_t v_canonical_2495_, lean_object* v_toPure_2496_, lean_object* v_____do__lift_2497_){
_start:
{
lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___x_2498_ = l_Lean_mkIdentFrom(v_____do__lift_2497_, v_val_2494_, v_canonical_2495_);
v___x_2499_ = lean_apply_2(v_toPure_2496_, lean_box(0), v___x_2498_);
return v___x_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object* v_val_2500_, lean_object* v_canonical_2501_, lean_object* v_toPure_2502_, lean_object* v_____do__lift_2503_){
_start:
{
uint8_t v_canonical_boxed_2504_; lean_object* v_res_2505_; 
v_canonical_boxed_2504_ = lean_unbox(v_canonical_2501_);
v_res_2505_ = l_Lean_mkIdentFromRef___redArg___lam__0(v_val_2500_, v_canonical_boxed_2504_, v_toPure_2502_, v_____do__lift_2503_);
lean_dec(v_____do__lift_2503_);
return v_res_2505_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object* v_inst_2506_, lean_object* v_inst_2507_, lean_object* v_val_2508_, uint8_t v_canonical_2509_){
_start:
{
lean_object* v_toApplicative_2510_; lean_object* v_toBind_2511_; lean_object* v_getRef_2512_; lean_object* v_toPure_2513_; lean_object* v___x_2514_; lean_object* v___f_2515_; lean_object* v___x_2516_; 
v_toApplicative_2510_ = lean_ctor_get(v_inst_2506_, 0);
lean_inc_ref(v_toApplicative_2510_);
v_toBind_2511_ = lean_ctor_get(v_inst_2506_, 1);
lean_inc(v_toBind_2511_);
lean_dec_ref(v_inst_2506_);
v_getRef_2512_ = lean_ctor_get(v_inst_2507_, 0);
lean_inc(v_getRef_2512_);
lean_dec_ref(v_inst_2507_);
v_toPure_2513_ = lean_ctor_get(v_toApplicative_2510_, 1);
lean_inc(v_toPure_2513_);
lean_dec_ref(v_toApplicative_2510_);
v___x_2514_ = lean_box(v_canonical_2509_);
v___f_2515_ = lean_alloc_closure((void*)(l_Lean_mkIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2515_, 0, v_val_2508_);
lean_closure_set(v___f_2515_, 1, v___x_2514_);
lean_closure_set(v___f_2515_, 2, v_toPure_2513_);
v___x_2516_ = lean_apply_4(v_toBind_2511_, lean_box(0), lean_box(0), v_getRef_2512_, v___f_2515_);
return v___x_2516_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object* v_inst_2517_, lean_object* v_inst_2518_, lean_object* v_val_2519_, lean_object* v_canonical_2520_){
_start:
{
uint8_t v_canonical_boxed_2521_; lean_object* v_res_2522_; 
v_canonical_boxed_2521_ = lean_unbox(v_canonical_2520_);
v_res_2522_ = l_Lean_mkIdentFromRef___redArg(v_inst_2517_, v_inst_2518_, v_val_2519_, v_canonical_boxed_2521_);
return v_res_2522_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object* v_m_2523_, lean_object* v_inst_2524_, lean_object* v_inst_2525_, lean_object* v_val_2526_, uint8_t v_canonical_2527_){
_start:
{
lean_object* v___x_2528_; 
v___x_2528_ = l_Lean_mkIdentFromRef___redArg(v_inst_2524_, v_inst_2525_, v_val_2526_, v_canonical_2527_);
return v___x_2528_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object* v_m_2529_, lean_object* v_inst_2530_, lean_object* v_inst_2531_, lean_object* v_val_2532_, lean_object* v_canonical_2533_){
_start:
{
uint8_t v_canonical_boxed_2534_; lean_object* v_res_2535_; 
v_canonical_boxed_2534_ = lean_unbox(v_canonical_2533_);
v_res_2535_ = l_Lean_mkIdentFromRef(v_m_2529_, v_inst_2530_, v_inst_2531_, v_val_2532_, v_canonical_boxed_2534_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object* v_src_2539_, lean_object* v_c_2540_, uint8_t v_canonical_2541_){
_start:
{
lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v_id_2544_; lean_object* v___x_2545_; uint8_t v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; 
v___x_2542_ = ((lean_object*)(l_Lean_mkCIdentFrom___closed__1));
v___x_2543_ = lean_unsigned_to_nat(0u);
lean_inc(v_c_2540_);
v_id_2544_ = l_Lean_addMacroScope(v___x_2542_, v_c_2540_, v___x_2543_);
v___x_2545_ = l_Lean_SourceInfo_fromRef(v_src_2539_, v_canonical_2541_);
v___x_2546_ = 1;
lean_inc(v_id_2544_);
v___x_2547_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_id_2544_, v___x_2546_);
v___x_2548_ = lean_string_utf8_byte_size(v___x_2547_);
v___x_2549_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2549_, 0, v___x_2547_);
lean_ctor_set(v___x_2549_, 1, v___x_2543_);
lean_ctor_set(v___x_2549_, 2, v___x_2548_);
v___x_2550_ = lean_box(0);
v___x_2551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2551_, 0, v_c_2540_);
lean_ctor_set(v___x_2551_, 1, v___x_2550_);
v___x_2552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2552_, 0, v___x_2551_);
lean_ctor_set(v___x_2552_, 1, v___x_2550_);
v___x_2553_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2553_, 0, v___x_2545_);
lean_ctor_set(v___x_2553_, 1, v___x_2549_);
lean_ctor_set(v___x_2553_, 2, v_id_2544_);
lean_ctor_set(v___x_2553_, 3, v___x_2552_);
return v___x_2553_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object* v_src_2554_, lean_object* v_c_2555_, lean_object* v_canonical_2556_){
_start:
{
uint8_t v_canonical_boxed_2557_; lean_object* v_res_2558_; 
v_canonical_boxed_2557_ = lean_unbox(v_canonical_2556_);
v_res_2558_ = l_Lean_mkCIdentFrom(v_src_2554_, v_c_2555_, v_canonical_boxed_2557_);
lean_dec(v_src_2554_);
return v_res_2558_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object* v_c_2559_, uint8_t v_canonical_2560_, lean_object* v_toPure_2561_, lean_object* v_____do__lift_2562_){
_start:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; 
v___x_2563_ = l_Lean_mkCIdentFrom(v_____do__lift_2562_, v_c_2559_, v_canonical_2560_);
v___x_2564_ = lean_apply_2(v_toPure_2561_, lean_box(0), v___x_2563_);
return v___x_2564_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object* v_c_2565_, lean_object* v_canonical_2566_, lean_object* v_toPure_2567_, lean_object* v_____do__lift_2568_){
_start:
{
uint8_t v_canonical_boxed_2569_; lean_object* v_res_2570_; 
v_canonical_boxed_2569_ = lean_unbox(v_canonical_2566_);
v_res_2570_ = l_Lean_mkCIdentFromRef___redArg___lam__0(v_c_2565_, v_canonical_boxed_2569_, v_toPure_2567_, v_____do__lift_2568_);
lean_dec(v_____do__lift_2568_);
return v_res_2570_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object* v_inst_2571_, lean_object* v_inst_2572_, lean_object* v_c_2573_, uint8_t v_canonical_2574_){
_start:
{
lean_object* v_toApplicative_2575_; lean_object* v_toBind_2576_; lean_object* v_getRef_2577_; lean_object* v_toPure_2578_; lean_object* v___x_2579_; lean_object* v___f_2580_; lean_object* v___x_2581_; 
v_toApplicative_2575_ = lean_ctor_get(v_inst_2571_, 0);
lean_inc_ref(v_toApplicative_2575_);
v_toBind_2576_ = lean_ctor_get(v_inst_2571_, 1);
lean_inc(v_toBind_2576_);
lean_dec_ref(v_inst_2571_);
v_getRef_2577_ = lean_ctor_get(v_inst_2572_, 0);
lean_inc(v_getRef_2577_);
lean_dec_ref(v_inst_2572_);
v_toPure_2578_ = lean_ctor_get(v_toApplicative_2575_, 1);
lean_inc(v_toPure_2578_);
lean_dec_ref(v_toApplicative_2575_);
v___x_2579_ = lean_box(v_canonical_2574_);
v___f_2580_ = lean_alloc_closure((void*)(l_Lean_mkCIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2580_, 0, v_c_2573_);
lean_closure_set(v___f_2580_, 1, v___x_2579_);
lean_closure_set(v___f_2580_, 2, v_toPure_2578_);
v___x_2581_ = lean_apply_4(v_toBind_2576_, lean_box(0), lean_box(0), v_getRef_2577_, v___f_2580_);
return v___x_2581_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object* v_inst_2582_, lean_object* v_inst_2583_, lean_object* v_c_2584_, lean_object* v_canonical_2585_){
_start:
{
uint8_t v_canonical_boxed_2586_; lean_object* v_res_2587_; 
v_canonical_boxed_2586_ = lean_unbox(v_canonical_2585_);
v_res_2587_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2582_, v_inst_2583_, v_c_2584_, v_canonical_boxed_2586_);
return v_res_2587_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object* v_m_2588_, lean_object* v_inst_2589_, lean_object* v_inst_2590_, lean_object* v_c_2591_, uint8_t v_canonical_2592_){
_start:
{
lean_object* v___x_2593_; 
v___x_2593_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2589_, v_inst_2590_, v_c_2591_, v_canonical_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object* v_m_2594_, lean_object* v_inst_2595_, lean_object* v_inst_2596_, lean_object* v_c_2597_, lean_object* v_canonical_2598_){
_start:
{
uint8_t v_canonical_boxed_2599_; lean_object* v_res_2600_; 
v_canonical_boxed_2599_ = lean_unbox(v_canonical_2598_);
v_res_2600_ = l_Lean_mkCIdentFromRef(v_m_2594_, v_inst_2595_, v_inst_2596_, v_c_2597_, v_canonical_boxed_2599_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object* v_c_2601_){
_start:
{
lean_object* v___x_2602_; uint8_t v___x_2603_; lean_object* v___x_2604_; 
v___x_2602_ = lean_box(0);
v___x_2603_ = 0;
v___x_2604_ = l_Lean_mkCIdentFrom(v___x_2602_, v_c_2601_, v___x_2603_);
return v___x_2604_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object* v_val_2605_){
_start:
{
lean_object* v___x_2606_; uint8_t v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; 
v___x_2606_ = lean_box(2);
v___x_2607_ = 1;
lean_inc(v_val_2605_);
v___x_2608_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2605_, v___x_2607_);
v___x_2609_ = lean_unsigned_to_nat(0u);
v___x_2610_ = lean_string_utf8_byte_size(v___x_2608_);
v___x_2611_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2611_, 0, v___x_2608_);
lean_ctor_set(v___x_2611_, 1, v___x_2609_);
lean_ctor_set(v___x_2611_, 2, v___x_2610_);
v___x_2612_ = lean_box(0);
v___x_2613_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2613_, 0, v___x_2606_);
lean_ctor_set(v___x_2613_, 1, v___x_2611_);
lean_ctor_set(v___x_2613_, 2, v_val_2605_);
lean_ctor_set(v___x_2613_, 3, v___x_2612_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object* v_args_2617_){
_start:
{
lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; 
v___x_2618_ = ((lean_object*)(l_Lean_mkGroupNode___closed__1));
v___x_2619_ = lean_box(2);
v___x_2620_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2620_, 0, v___x_2619_);
lean_ctor_set(v___x_2620_, 1, v___x_2618_);
lean_ctor_set(v___x_2620_, 2, v_args_2617_);
return v___x_2620_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object* v_sep_2621_, lean_object* v_as_2622_, size_t v_sz_2623_, size_t v_i_2624_, lean_object* v_b_2625_){
_start:
{
uint8_t v___x_2626_; 
v___x_2626_ = lean_usize_dec_lt(v_i_2624_, v_sz_2623_);
if (v___x_2626_ == 0)
{
lean_dec(v_sep_2621_);
return v_b_2625_;
}
else
{
lean_object* v_fst_2627_; lean_object* v_snd_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2648_; 
v_fst_2627_ = lean_ctor_get(v_b_2625_, 0);
v_snd_2628_ = lean_ctor_get(v_b_2625_, 1);
v_isSharedCheck_2648_ = !lean_is_exclusive(v_b_2625_);
if (v_isSharedCheck_2648_ == 0)
{
v___x_2630_ = v_b_2625_;
v_isShared_2631_ = v_isSharedCheck_2648_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_snd_2628_);
lean_inc(v_fst_2627_);
lean_dec(v_b_2625_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2648_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v_r_2633_; lean_object* v_i_2642_; lean_object* v_a_2643_; uint8_t v___x_2644_; 
v_i_2642_ = lean_unsigned_to_nat(0u);
v_a_2643_ = lean_array_uget_borrowed(v_as_2622_, v_i_2624_);
v___x_2644_ = lean_nat_dec_lt(v_i_2642_, v_fst_2627_);
if (v___x_2644_ == 0)
{
lean_object* v___x_2645_; 
lean_inc(v_a_2643_);
v___x_2645_ = lean_array_push(v_snd_2628_, v_a_2643_);
v_r_2633_ = v___x_2645_;
goto v___jp_2632_;
}
else
{
lean_object* v___x_2646_; lean_object* v___x_2647_; 
lean_inc(v_sep_2621_);
v___x_2646_ = lean_array_push(v_snd_2628_, v_sep_2621_);
lean_inc(v_a_2643_);
v___x_2647_ = lean_array_push(v___x_2646_, v_a_2643_);
v_r_2633_ = v___x_2647_;
goto v___jp_2632_;
}
v___jp_2632_:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2637_; 
v___x_2634_ = lean_unsigned_to_nat(1u);
v___x_2635_ = lean_nat_add(v_fst_2627_, v___x_2634_);
lean_dec(v_fst_2627_);
if (v_isShared_2631_ == 0)
{
lean_ctor_set(v___x_2630_, 1, v_r_2633_);
lean_ctor_set(v___x_2630_, 0, v___x_2635_);
v___x_2637_ = v___x_2630_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2641_; 
v_reuseFailAlloc_2641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2641_, 0, v___x_2635_);
lean_ctor_set(v_reuseFailAlloc_2641_, 1, v_r_2633_);
v___x_2637_ = v_reuseFailAlloc_2641_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
size_t v___x_2638_; size_t v___x_2639_; 
v___x_2638_ = ((size_t)1ULL);
v___x_2639_ = lean_usize_add(v_i_2624_, v___x_2638_);
v_i_2624_ = v___x_2639_;
v_b_2625_ = v___x_2637_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object* v_sep_2649_, lean_object* v_as_2650_, lean_object* v_sz_2651_, lean_object* v_i_2652_, lean_object* v_b_2653_){
_start:
{
size_t v_sz_boxed_2654_; size_t v_i_boxed_2655_; lean_object* v_res_2656_; 
v_sz_boxed_2654_ = lean_unbox_usize(v_sz_2651_);
lean_dec(v_sz_2651_);
v_i_boxed_2655_ = lean_unbox_usize(v_i_2652_);
lean_dec(v_i_2652_);
v_res_2656_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(v_sep_2649_, v_as_2650_, v_sz_boxed_2654_, v_i_boxed_2655_, v_b_2653_);
lean_dec_ref(v_as_2650_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object* v_as_2662_, lean_object* v_sep_2663_){
_start:
{
lean_object* v___x_2664_; size_t v_sz_2665_; size_t v___x_2666_; lean_object* v___x_2667_; lean_object* v_snd_2668_; 
v___x_2664_ = ((lean_object*)(l_Lean_mkSepArray___closed__1));
v_sz_2665_ = lean_array_size(v_as_2662_);
v___x_2666_ = ((size_t)0ULL);
v___x_2667_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(v_sep_2663_, v_as_2662_, v_sz_2665_, v___x_2666_, v___x_2664_);
v_snd_2668_ = lean_ctor_get(v___x_2667_, 1);
lean_inc(v_snd_2668_);
lean_dec_ref(v___x_2667_);
return v_snd_2668_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object* v_as_2669_, lean_object* v_sep_2670_){
_start:
{
lean_object* v_res_2671_; 
v_res_2671_ = l_Lean_mkSepArray(v_as_2669_, v_sep_2670_);
lean_dec_ref(v_as_2669_);
return v_res_2671_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object* v_arg_2679_){
_start:
{
if (lean_obj_tag(v_arg_2679_) == 0)
{
lean_object* v___x_2680_; 
v___x_2680_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
return v___x_2680_;
}
else
{
lean_object* v_val_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; 
v_val_2681_ = lean_ctor_get(v_arg_2679_, 0);
lean_inc(v_val_2681_);
lean_dec_ref_known(v_arg_2679_, 1);
v___x_2682_ = lean_unsigned_to_nat(1u);
v___x_2683_ = lean_mk_empty_array_with_capacity(v___x_2682_);
v___x_2684_ = lean_array_push(v___x_2683_, v_val_2681_);
v___x_2685_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2686_ = lean_box(2);
v___x_2687_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2687_, 0, v___x_2686_);
lean_ctor_set(v___x_2687_, 1, v___x_2685_);
lean_ctor_set(v___x_2687_, 2, v___x_2684_);
return v___x_2687_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object* v_ref_2694_, uint8_t v_canonical_2695_){
_start:
{
lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2696_ = ((lean_object*)(l_Lean_mkHole___closed__1));
v___x_2697_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_2698_ = l_Lean_mkAtomFrom(v_ref_2694_, v___x_2697_, v_canonical_2695_);
v___x_2699_ = lean_unsigned_to_nat(1u);
v___x_2700_ = lean_mk_empty_array_with_capacity(v___x_2699_);
v___x_2701_ = lean_array_push(v___x_2700_, v___x_2698_);
v___x_2702_ = lean_box(2);
v___x_2703_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2703_, 0, v___x_2702_);
lean_ctor_set(v___x_2703_, 1, v___x_2696_);
lean_ctor_set(v___x_2703_, 2, v___x_2701_);
return v___x_2703_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object* v_ref_2704_, lean_object* v_canonical_2705_){
_start:
{
uint8_t v_canonical_boxed_2706_; lean_object* v_res_2707_; 
v_canonical_boxed_2706_ = lean_unbox(v_canonical_2705_);
v_res_2707_ = l_Lean_mkHole(v_ref_2704_, v_canonical_boxed_2706_);
lean_dec(v_ref_2704_);
return v_res_2707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object* v_a_2708_, lean_object* v_sep_2709_){
_start:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2710_ = l_Lean_mkSepArray(v_a_2708_, v_sep_2709_);
v___x_2711_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2712_ = lean_box(2);
v___x_2713_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2713_, 0, v___x_2712_);
lean_ctor_set(v___x_2713_, 1, v___x_2711_);
lean_ctor_set(v___x_2713_, 2, v___x_2710_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object* v_a_2714_, lean_object* v_sep_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l_Lean_Syntax_mkSep(v_a_2714_, v_sep_2715_);
lean_dec_ref(v_a_2714_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object* v_sep_2723_, lean_object* v_elems_2724_){
_start:
{
uint8_t v___x_2725_; 
lean_inc_ref(v_sep_2723_);
v___x_2725_ = lean_string_isempty(v_sep_2723_);
if (v___x_2725_ == 0)
{
lean_object* v___x_2726_; lean_object* v___x_2727_; 
v___x_2726_ = l_Lean_mkAtom(v_sep_2723_);
v___x_2727_ = l_Lean_mkSepArray(v_elems_2724_, v___x_2726_);
return v___x_2727_;
}
else
{
lean_object* v___x_2728_; lean_object* v___x_2729_; 
lean_dec_ref(v_sep_2723_);
v___x_2728_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___x_2729_ = l_Lean_mkSepArray(v_elems_2724_, v___x_2728_);
return v___x_2729_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object* v_sep_2730_, lean_object* v_elems_2731_){
_start:
{
lean_object* v_res_2732_; 
v_res_2732_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2730_, v_elems_2731_);
lean_dec_ref(v_elems_2731_);
return v_res_2732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object* v_elems_2733_, lean_object* v_toPure_2734_, lean_object* v_sep_2735_, lean_object* v_ref_2736_){
_start:
{
lean_object* v___y_2738_; uint8_t v___x_2741_; 
lean_inc_ref(v_sep_2735_);
v___x_2741_ = lean_string_isempty(v_sep_2735_);
if (v___x_2741_ == 0)
{
lean_object* v___x_2742_; 
v___x_2742_ = l_Lean_mkAtomFrom(v_ref_2736_, v_sep_2735_, v___x_2741_);
v___y_2738_ = v___x_2742_;
goto v___jp_2737_;
}
else
{
lean_object* v___x_2743_; 
lean_dec_ref(v_sep_2735_);
v___x_2743_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___y_2738_ = v___x_2743_;
goto v___jp_2737_;
}
v___jp_2737_:
{
lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___x_2739_ = l_Lean_mkSepArray(v_elems_2733_, v___y_2738_);
v___x_2740_ = lean_apply_2(v_toPure_2734_, lean_box(0), v___x_2739_);
return v___x_2740_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object* v_elems_2744_, lean_object* v_toPure_2745_, lean_object* v_sep_2746_, lean_object* v_ref_2747_){
_start:
{
lean_object* v_res_2748_; 
v_res_2748_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(v_elems_2744_, v_toPure_2745_, v_sep_2746_, v_ref_2747_);
lean_dec(v_ref_2747_);
lean_dec_ref(v_elems_2744_);
return v_res_2748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object* v_inst_2749_, lean_object* v_inst_2750_, lean_object* v_sep_2751_, lean_object* v_elems_2752_){
_start:
{
lean_object* v_toApplicative_2753_; lean_object* v_toBind_2754_; lean_object* v_getRef_2755_; lean_object* v_toPure_2756_; lean_object* v___f_2757_; lean_object* v___x_2758_; 
v_toApplicative_2753_ = lean_ctor_get(v_inst_2749_, 0);
lean_inc_ref(v_toApplicative_2753_);
v_toBind_2754_ = lean_ctor_get(v_inst_2749_, 1);
lean_inc(v_toBind_2754_);
lean_dec_ref(v_inst_2749_);
v_getRef_2755_ = lean_ctor_get(v_inst_2750_, 0);
lean_inc(v_getRef_2755_);
lean_dec_ref(v_inst_2750_);
v_toPure_2756_ = lean_ctor_get(v_toApplicative_2753_, 1);
lean_inc(v_toPure_2756_);
lean_dec_ref(v_toApplicative_2753_);
v___f_2757_ = lean_alloc_closure((void*)(l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2757_, 0, v_elems_2752_);
lean_closure_set(v___f_2757_, 1, v_toPure_2756_);
lean_closure_set(v___f_2757_, 2, v_sep_2751_);
v___x_2758_ = lean_apply_4(v_toBind_2754_, lean_box(0), lean_box(0), v_getRef_2755_, v___f_2757_);
return v___x_2758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object* v_m_2759_, lean_object* v_inst_2760_, lean_object* v_inst_2761_, lean_object* v_sep_2762_, lean_object* v_elems_2763_){
_start:
{
lean_object* v___x_2764_; 
v___x_2764_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(v_inst_2760_, v_inst_2761_, v_sep_2762_, v_elems_2763_);
return v___x_2764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object* v_sep_2765_, lean_object* v_elems_2766_){
_start:
{
lean_object* v___x_2767_; 
v___x_2767_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2765_, v_elems_2766_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object* v_sep_2768_, lean_object* v_elems_2769_){
_start:
{
lean_object* v_res_2770_; 
v_res_2770_ = l_Lean_Syntax_TSepArray_ofElems___redArg(v_sep_2768_, v_elems_2769_);
lean_dec_ref(v_elems_2769_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object* v_k_2771_, lean_object* v_sep_2772_, lean_object* v_elems_2773_){
_start:
{
lean_object* v___x_2774_; 
v___x_2774_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2772_, v_elems_2773_);
return v___x_2774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object* v_k_2775_, lean_object* v_sep_2776_, lean_object* v_elems_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l_Lean_Syntax_TSepArray_ofElems(v_k_2775_, v_sep_2776_, v_elems_2777_);
lean_dec_ref(v_elems_2777_);
lean_dec(v_k_2775_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object* v_k_2779_, lean_object* v_sep_2780_){
_start:
{
lean_object* v___x_2781_; 
v___x_2781_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_ofElems___boxed), 3, 2);
lean_closure_set(v___x_2781_, 0, v_k_2779_);
lean_closure_set(v___x_2781_, 1, v_sep_2780_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object* v_fn_2788_, lean_object* v_x_2789_){
_start:
{
lean_object* v___x_2790_; lean_object* v___x_2791_; uint8_t v___x_2792_; 
v___x_2790_ = lean_array_get_size(v_x_2789_);
v___x_2791_ = lean_unsigned_to_nat(0u);
v___x_2792_ = lean_nat_dec_eq(v___x_2790_, v___x_2791_);
if (v___x_2792_ == 0)
{
lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2793_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_2794_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2795_ = lean_box(2);
v___x_2796_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2796_, 0, v___x_2795_);
lean_ctor_set(v___x_2796_, 1, v___x_2794_);
lean_ctor_set(v___x_2796_, 2, v_x_2789_);
v___x_2797_ = lean_unsigned_to_nat(2u);
v___x_2798_ = lean_mk_empty_array_with_capacity(v___x_2797_);
v___x_2799_ = lean_array_push(v___x_2798_, v_fn_2788_);
v___x_2800_ = lean_array_push(v___x_2799_, v___x_2796_);
v___x_2801_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2795_);
lean_ctor_set(v___x_2801_, 1, v___x_2793_);
lean_ctor_set(v___x_2801_, 2, v___x_2800_);
return v___x_2801_;
}
else
{
lean_dec_ref(v_x_2789_);
return v_fn_2788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object* v_fn_2802_, lean_object* v_args_2803_){
_start:
{
lean_object* v___x_2804_; lean_object* v___x_2805_; 
v___x_2804_ = l_Lean_mkCIdent(v_fn_2802_);
v___x_2805_ = l_Lean_Syntax_mkApp(v___x_2804_, v_args_2803_);
return v___x_2805_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object* v_kind_2806_, lean_object* v_val_2807_, lean_object* v_info_2808_){
_start:
{
lean_object* v_atom_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; 
v_atom_2809_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_2809_, 0, v_info_2808_);
lean_ctor_set(v_atom_2809_, 1, v_val_2807_);
v___x_2810_ = lean_unsigned_to_nat(1u);
v___x_2811_ = lean_mk_empty_array_with_capacity(v___x_2810_);
v___x_2812_ = lean_array_push(v___x_2811_, v_atom_2809_);
v___x_2813_ = lean_box(2);
v___x_2814_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2814_, 0, v___x_2813_);
lean_ctor_set(v___x_2814_, 1, v_kind_2806_);
lean_ctor_set(v___x_2814_, 2, v___x_2812_);
return v___x_2814_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t v_val_2818_, lean_object* v_info_2819_){
_start:
{
lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2820_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_2821_ = l_Char_quote(v_val_2818_);
v___x_2822_ = l_Lean_Syntax_mkLit(v___x_2820_, v___x_2821_, v_info_2819_);
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object* v_val_2823_, lean_object* v_info_2824_){
_start:
{
uint32_t v_val_boxed_2825_; lean_object* v_res_2826_; 
v_val_boxed_2825_ = lean_unbox_uint32(v_val_2823_);
lean_dec(v_val_2823_);
v_res_2826_ = l_Lean_Syntax_mkCharLit(v_val_boxed_2825_, v_info_2824_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object* v_val_2830_, lean_object* v_info_2831_){
_start:
{
lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; 
v___x_2832_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_2833_ = l_String_quote(v_val_2830_);
v___x_2834_ = l_Lean_Syntax_mkLit(v___x_2832_, v___x_2833_, v_info_2831_);
return v___x_2834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object* v_val_2838_, lean_object* v_info_2839_){
_start:
{
lean_object* v___x_2840_; lean_object* v___x_2841_; 
v___x_2840_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2841_ = l_Lean_Syntax_mkLit(v___x_2840_, v_val_2838_, v_info_2839_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object* v_val_2842_, lean_object* v_info_2843_){
_start:
{
lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; 
v___x_2844_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2845_ = l_Nat_reprFast(v_val_2842_);
v___x_2846_ = l_Lean_Syntax_mkLit(v___x_2844_, v___x_2845_, v_info_2843_);
return v___x_2846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object* v_val_2850_, lean_object* v_info_2851_){
_start:
{
lean_object* v___x_2852_; lean_object* v___x_2853_; 
v___x_2852_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_2853_ = l_Lean_Syntax_mkLit(v___x_2852_, v_val_2850_, v_info_2851_);
return v___x_2853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object* v_val_2857_, lean_object* v_info_2858_){
_start:
{
lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___x_2859_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_2860_ = l_Lean_Syntax_mkLit(v___x_2859_, v_val_2857_, v_info_2858_);
return v___x_2860_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object* v_s_2861_, lean_object* v_i_2862_, lean_object* v_val_2863_){
_start:
{
uint8_t v___x_2864_; 
v___x_2864_ = lean_string_utf8_at_end(v_s_2861_, v_i_2862_);
if (v___x_2864_ == 0)
{
uint32_t v_c_2865_; uint32_t v___x_2866_; uint8_t v___x_2867_; 
v_c_2865_ = lean_string_utf8_get(v_s_2861_, v_i_2862_);
v___x_2866_ = 48;
v___x_2867_ = lean_uint32_dec_eq(v_c_2865_, v___x_2866_);
if (v___x_2867_ == 0)
{
uint32_t v___x_2868_; uint8_t v___x_2869_; 
v___x_2868_ = 49;
v___x_2869_ = lean_uint32_dec_eq(v_c_2865_, v___x_2868_);
if (v___x_2869_ == 0)
{
uint32_t v___x_2870_; uint8_t v___x_2871_; 
v___x_2870_ = 95;
v___x_2871_ = lean_uint32_dec_eq(v_c_2865_, v___x_2870_);
if (v___x_2871_ == 0)
{
lean_object* v___x_2872_; 
lean_dec(v_val_2863_);
lean_dec(v_i_2862_);
v___x_2872_ = lean_box(0);
return v___x_2872_;
}
else
{
lean_object* v___x_2873_; 
v___x_2873_ = lean_string_utf8_next(v_s_2861_, v_i_2862_);
lean_dec(v_i_2862_);
v_i_2862_ = v___x_2873_;
goto _start;
}
}
else
{
lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; 
v___x_2875_ = lean_string_utf8_next(v_s_2861_, v_i_2862_);
lean_dec(v_i_2862_);
v___x_2876_ = lean_unsigned_to_nat(2u);
v___x_2877_ = lean_nat_mul(v___x_2876_, v_val_2863_);
lean_dec(v_val_2863_);
v___x_2878_ = lean_unsigned_to_nat(1u);
v___x_2879_ = lean_nat_add(v___x_2877_, v___x_2878_);
lean_dec(v___x_2877_);
v_i_2862_ = v___x_2875_;
v_val_2863_ = v___x_2879_;
goto _start;
}
}
else
{
lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; 
v___x_2881_ = lean_string_utf8_next(v_s_2861_, v_i_2862_);
lean_dec(v_i_2862_);
v___x_2882_ = lean_unsigned_to_nat(2u);
v___x_2883_ = lean_nat_mul(v___x_2882_, v_val_2863_);
lean_dec(v_val_2863_);
v_i_2862_ = v___x_2881_;
v_val_2863_ = v___x_2883_;
goto _start;
}
}
else
{
lean_object* v___x_2885_; 
lean_dec(v_i_2862_);
v___x_2885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2885_, 0, v_val_2863_);
return v___x_2885_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object* v_s_2886_, lean_object* v_i_2887_, lean_object* v_val_2888_){
_start:
{
lean_object* v_res_2889_; 
v_res_2889_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_2886_, v_i_2887_, v_val_2888_);
lean_dec_ref(v_s_2886_);
return v_res_2889_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object* v_s_2890_, lean_object* v_i_2891_, lean_object* v_val_2892_){
_start:
{
uint8_t v___x_2893_; 
v___x_2893_ = lean_string_utf8_at_end(v_s_2890_, v_i_2891_);
if (v___x_2893_ == 0)
{
uint32_t v_c_2894_; uint32_t v___x_2901_; uint8_t v___x_2902_; 
v_c_2894_ = lean_string_utf8_get(v_s_2890_, v_i_2891_);
v___x_2901_ = 48;
v___x_2902_ = lean_uint32_dec_le(v___x_2901_, v_c_2894_);
if (v___x_2902_ == 0)
{
goto v___jp_2895_;
}
else
{
uint32_t v___x_2903_; uint8_t v___x_2904_; 
v___x_2903_ = 55;
v___x_2904_ = lean_uint32_dec_le(v_c_2894_, v___x_2903_);
if (v___x_2904_ == 0)
{
goto v___jp_2895_;
}
else
{
lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; 
v___x_2905_ = lean_string_utf8_next(v_s_2890_, v_i_2891_);
lean_dec(v_i_2891_);
v___x_2906_ = lean_unsigned_to_nat(8u);
v___x_2907_ = lean_nat_mul(v___x_2906_, v_val_2892_);
lean_dec(v_val_2892_);
v___x_2908_ = lean_uint32_to_nat(v_c_2894_);
v___x_2909_ = lean_nat_add(v___x_2907_, v___x_2908_);
lean_dec(v___x_2908_);
lean_dec(v___x_2907_);
v___x_2910_ = lean_unsigned_to_nat(48u);
v___x_2911_ = lean_nat_sub(v___x_2909_, v___x_2910_);
lean_dec(v___x_2909_);
v_i_2891_ = v___x_2905_;
v_val_2892_ = v___x_2911_;
goto _start;
}
}
v___jp_2895_:
{
uint32_t v___x_2896_; uint8_t v___x_2897_; 
v___x_2896_ = 95;
v___x_2897_ = lean_uint32_dec_eq(v_c_2894_, v___x_2896_);
if (v___x_2897_ == 0)
{
lean_object* v___x_2898_; 
lean_dec(v_val_2892_);
lean_dec(v_i_2891_);
v___x_2898_ = lean_box(0);
return v___x_2898_;
}
else
{
lean_object* v___x_2899_; 
v___x_2899_ = lean_string_utf8_next(v_s_2890_, v_i_2891_);
lean_dec(v_i_2891_);
v_i_2891_ = v___x_2899_;
goto _start;
}
}
}
else
{
lean_object* v___x_2913_; 
lean_dec(v_i_2891_);
v___x_2913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2913_, 0, v_val_2892_);
return v___x_2913_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object* v_s_2914_, lean_object* v_i_2915_, lean_object* v_val_2916_){
_start:
{
lean_object* v_res_2917_; 
v_res_2917_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_2914_, v_i_2915_, v_val_2916_);
lean_dec_ref(v_s_2914_);
return v_res_2917_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object* v_s_2918_, lean_object* v_i_2919_){
_start:
{
uint32_t v_c_2920_; lean_object* v_i_2921_; uint32_t v___x_2948_; uint8_t v___x_2949_; 
v_c_2920_ = lean_string_utf8_get(v_s_2918_, v_i_2919_);
v_i_2921_ = lean_string_utf8_next(v_s_2918_, v_i_2919_);
v___x_2948_ = 48;
v___x_2949_ = lean_uint32_dec_le(v___x_2948_, v_c_2920_);
if (v___x_2949_ == 0)
{
goto v___jp_2936_;
}
else
{
uint32_t v___x_2950_; uint8_t v___x_2951_; 
v___x_2950_ = 57;
v___x_2951_ = lean_uint32_dec_le(v_c_2920_, v___x_2950_);
if (v___x_2951_ == 0)
{
goto v___jp_2936_;
}
else
{
lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; 
v___x_2952_ = lean_uint32_to_nat(v_c_2920_);
v___x_2953_ = lean_unsigned_to_nat(48u);
v___x_2954_ = lean_nat_sub(v___x_2952_, v___x_2953_);
lean_dec(v___x_2952_);
v___x_2955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
lean_ctor_set(v___x_2955_, 1, v_i_2921_);
v___x_2956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2956_, 0, v___x_2955_);
return v___x_2956_;
}
}
v___jp_2922_:
{
uint32_t v___x_2923_; uint8_t v___x_2924_; 
v___x_2923_ = 65;
v___x_2924_ = lean_uint32_dec_le(v___x_2923_, v_c_2920_);
if (v___x_2924_ == 0)
{
lean_object* v___x_2925_; 
lean_dec(v_i_2921_);
v___x_2925_ = lean_box(0);
return v___x_2925_;
}
else
{
uint32_t v___x_2926_; uint8_t v___x_2927_; 
v___x_2926_ = 70;
v___x_2927_ = lean_uint32_dec_le(v_c_2920_, v___x_2926_);
if (v___x_2927_ == 0)
{
lean_object* v___x_2928_; 
lean_dec(v_i_2921_);
v___x_2928_ = lean_box(0);
return v___x_2928_;
}
else
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; 
v___x_2929_ = lean_unsigned_to_nat(10u);
v___x_2930_ = lean_uint32_to_nat(v_c_2920_);
v___x_2931_ = lean_nat_add(v___x_2929_, v___x_2930_);
lean_dec(v___x_2930_);
v___x_2932_ = lean_unsigned_to_nat(65u);
v___x_2933_ = lean_nat_sub(v___x_2931_, v___x_2932_);
lean_dec(v___x_2931_);
v___x_2934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2933_);
lean_ctor_set(v___x_2934_, 1, v_i_2921_);
v___x_2935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2935_, 0, v___x_2934_);
return v___x_2935_;
}
}
}
v___jp_2936_:
{
uint32_t v___x_2937_; uint8_t v___x_2938_; 
v___x_2937_ = 97;
v___x_2938_ = lean_uint32_dec_le(v___x_2937_, v_c_2920_);
if (v___x_2938_ == 0)
{
goto v___jp_2922_;
}
else
{
uint32_t v___x_2939_; uint8_t v___x_2940_; 
v___x_2939_ = 102;
v___x_2940_ = lean_uint32_dec_le(v_c_2920_, v___x_2939_);
if (v___x_2940_ == 0)
{
goto v___jp_2922_;
}
else
{
lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; 
v___x_2941_ = lean_unsigned_to_nat(10u);
v___x_2942_ = lean_uint32_to_nat(v_c_2920_);
v___x_2943_ = lean_nat_add(v___x_2941_, v___x_2942_);
lean_dec(v___x_2942_);
v___x_2944_ = lean_unsigned_to_nat(97u);
v___x_2945_ = lean_nat_sub(v___x_2943_, v___x_2944_);
lean_dec(v___x_2943_);
v___x_2946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2946_, 0, v___x_2945_);
lean_ctor_set(v___x_2946_, 1, v_i_2921_);
v___x_2947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2947_, 0, v___x_2946_);
return v___x_2947_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object* v_s_2957_, lean_object* v_i_2958_){
_start:
{
lean_object* v_res_2959_; 
v_res_2959_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_2957_, v_i_2958_);
lean_dec(v_i_2958_);
lean_dec_ref(v_s_2957_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object* v_s_2960_, lean_object* v_i_2961_, lean_object* v_val_2962_){
_start:
{
uint8_t v___x_2963_; 
v___x_2963_ = lean_string_utf8_at_end(v_s_2960_, v_i_2961_);
if (v___x_2963_ == 0)
{
lean_object* v___x_2964_; 
v___x_2964_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_2960_, v_i_2961_);
if (lean_obj_tag(v___x_2964_) == 0)
{
uint32_t v___x_2965_; uint32_t v___x_2966_; uint8_t v___x_2967_; 
v___x_2965_ = lean_string_utf8_get(v_s_2960_, v_i_2961_);
v___x_2966_ = 95;
v___x_2967_ = lean_uint32_dec_eq(v___x_2965_, v___x_2966_);
if (v___x_2967_ == 0)
{
lean_object* v___x_2968_; 
lean_dec(v_val_2962_);
lean_dec(v_i_2961_);
v___x_2968_ = lean_box(0);
return v___x_2968_;
}
else
{
lean_object* v___x_2969_; 
v___x_2969_ = lean_string_utf8_next(v_s_2960_, v_i_2961_);
lean_dec(v_i_2961_);
v_i_2961_ = v___x_2969_;
goto _start;
}
}
else
{
lean_object* v_val_2971_; lean_object* v_fst_2972_; lean_object* v_snd_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
lean_dec(v_i_2961_);
v_val_2971_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_val_2971_);
lean_dec_ref_known(v___x_2964_, 1);
v_fst_2972_ = lean_ctor_get(v_val_2971_, 0);
lean_inc(v_fst_2972_);
v_snd_2973_ = lean_ctor_get(v_val_2971_, 1);
lean_inc(v_snd_2973_);
lean_dec(v_val_2971_);
v___x_2974_ = lean_unsigned_to_nat(16u);
v___x_2975_ = lean_nat_mul(v___x_2974_, v_val_2962_);
lean_dec(v_val_2962_);
v___x_2976_ = lean_nat_add(v___x_2975_, v_fst_2972_);
lean_dec(v_fst_2972_);
lean_dec(v___x_2975_);
v_i_2961_ = v_snd_2973_;
v_val_2962_ = v___x_2976_;
goto _start;
}
}
else
{
lean_object* v___x_2978_; 
lean_dec(v_i_2961_);
v___x_2978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2978_, 0, v_val_2962_);
return v___x_2978_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object* v_s_2979_, lean_object* v_i_2980_, lean_object* v_val_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_2979_, v_i_2980_, v_val_2981_);
lean_dec_ref(v_s_2979_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object* v_s_2983_, lean_object* v_i_2984_, lean_object* v_val_2985_){
_start:
{
uint8_t v___x_2986_; 
v___x_2986_ = lean_string_utf8_at_end(v_s_2983_, v_i_2984_);
if (v___x_2986_ == 0)
{
uint32_t v_c_2987_; uint32_t v___x_2994_; uint8_t v___x_2995_; 
v_c_2987_ = lean_string_utf8_get(v_s_2983_, v_i_2984_);
v___x_2994_ = 48;
v___x_2995_ = lean_uint32_dec_le(v___x_2994_, v_c_2987_);
if (v___x_2995_ == 0)
{
goto v___jp_2988_;
}
else
{
uint32_t v___x_2996_; uint8_t v___x_2997_; 
v___x_2996_ = 57;
v___x_2997_ = lean_uint32_dec_le(v_c_2987_, v___x_2996_);
if (v___x_2997_ == 0)
{
goto v___jp_2988_;
}
else
{
lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; 
v___x_2998_ = lean_string_utf8_next(v_s_2983_, v_i_2984_);
lean_dec(v_i_2984_);
v___x_2999_ = lean_unsigned_to_nat(10u);
v___x_3000_ = lean_nat_mul(v___x_2999_, v_val_2985_);
lean_dec(v_val_2985_);
v___x_3001_ = lean_uint32_to_nat(v_c_2987_);
v___x_3002_ = lean_nat_add(v___x_3000_, v___x_3001_);
lean_dec(v___x_3001_);
lean_dec(v___x_3000_);
v___x_3003_ = lean_unsigned_to_nat(48u);
v___x_3004_ = lean_nat_sub(v___x_3002_, v___x_3003_);
lean_dec(v___x_3002_);
v_i_2984_ = v___x_2998_;
v_val_2985_ = v___x_3004_;
goto _start;
}
}
v___jp_2988_:
{
uint32_t v___x_2989_; uint8_t v___x_2990_; 
v___x_2989_ = 95;
v___x_2990_ = lean_uint32_dec_eq(v_c_2987_, v___x_2989_);
if (v___x_2990_ == 0)
{
lean_object* v___x_2991_; 
lean_dec(v_val_2985_);
lean_dec(v_i_2984_);
v___x_2991_ = lean_box(0);
return v___x_2991_;
}
else
{
lean_object* v___x_2992_; 
v___x_2992_ = lean_string_utf8_next(v_s_2983_, v_i_2984_);
lean_dec(v_i_2984_);
v_i_2984_ = v___x_2992_;
goto _start;
}
}
}
else
{
lean_object* v___x_3006_; 
lean_dec(v_i_2984_);
v___x_3006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3006_, 0, v_val_2985_);
return v___x_3006_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object* v_s_3007_, lean_object* v_i_3008_, lean_object* v_val_3009_){
_start:
{
lean_object* v_res_3010_; 
v_res_3010_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3007_, v_i_3008_, v_val_3009_);
lean_dec_ref(v_s_3007_);
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object* v_s_3013_){
_start:
{
lean_object* v_len_3014_; lean_object* v___x_3015_; uint8_t v___x_3025_; 
v_len_3014_ = lean_string_length(v_s_3013_);
v___x_3015_ = lean_unsigned_to_nat(0u);
v___x_3025_ = lean_nat_dec_eq(v_len_3014_, v___x_3015_);
if (v___x_3025_ == 0)
{
uint32_t v_c_3026_; uint32_t v___x_3027_; uint8_t v___x_3028_; 
v_c_3026_ = lean_string_utf8_get(v_s_3013_, v___x_3015_);
v___x_3027_ = 48;
v___x_3028_ = lean_uint32_dec_eq(v_c_3026_, v___x_3027_);
if (v___x_3028_ == 0)
{
uint8_t v___x_3029_; 
lean_dec(v_len_3014_);
v___x_3029_ = lean_uint32_dec_le(v___x_3027_, v_c_3026_);
if (v___x_3029_ == 0)
{
lean_object* v___x_3030_; 
v___x_3030_ = lean_box(0);
return v___x_3030_;
}
else
{
uint32_t v___x_3031_; uint8_t v___x_3032_; 
v___x_3031_ = 57;
v___x_3032_ = lean_uint32_dec_le(v_c_3026_, v___x_3031_);
if (v___x_3032_ == 0)
{
lean_object* v___x_3033_; 
v___x_3033_ = lean_box(0);
return v___x_3033_;
}
else
{
lean_object* v___x_3034_; 
v___x_3034_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3013_, v___x_3015_, v___x_3015_);
return v___x_3034_;
}
}
}
else
{
lean_object* v___x_3035_; uint8_t v___x_3036_; 
v___x_3035_ = lean_unsigned_to_nat(1u);
v___x_3036_ = lean_nat_dec_eq(v_len_3014_, v___x_3035_);
lean_dec(v_len_3014_);
if (v___x_3036_ == 0)
{
uint32_t v_c_3037_; uint32_t v___x_3038_; uint8_t v___x_3039_; 
v_c_3037_ = lean_string_utf8_get(v_s_3013_, v___x_3035_);
v___x_3038_ = 120;
v___x_3039_ = lean_uint32_dec_eq(v_c_3037_, v___x_3038_);
if (v___x_3039_ == 0)
{
uint32_t v___x_3040_; uint8_t v___x_3041_; 
v___x_3040_ = 88;
v___x_3041_ = lean_uint32_dec_eq(v_c_3037_, v___x_3040_);
if (v___x_3041_ == 0)
{
uint32_t v___x_3042_; uint8_t v___x_3043_; 
v___x_3042_ = 98;
v___x_3043_ = lean_uint32_dec_eq(v_c_3037_, v___x_3042_);
if (v___x_3043_ == 0)
{
uint32_t v___x_3044_; uint8_t v___x_3045_; 
v___x_3044_ = 66;
v___x_3045_ = lean_uint32_dec_eq(v_c_3037_, v___x_3044_);
if (v___x_3045_ == 0)
{
uint32_t v___x_3046_; uint8_t v___x_3047_; 
v___x_3046_ = 111;
v___x_3047_ = lean_uint32_dec_eq(v_c_3037_, v___x_3046_);
if (v___x_3047_ == 0)
{
uint32_t v___x_3048_; uint8_t v___x_3049_; 
v___x_3048_ = 79;
v___x_3049_ = lean_uint32_dec_eq(v_c_3037_, v___x_3048_);
if (v___x_3049_ == 0)
{
uint8_t v___x_3050_; 
v___x_3050_ = lean_uint32_dec_le(v___x_3027_, v_c_3037_);
if (v___x_3050_ == 0)
{
lean_object* v___x_3051_; 
v___x_3051_ = lean_box(0);
return v___x_3051_;
}
else
{
uint32_t v___x_3052_; uint8_t v___x_3053_; 
v___x_3052_ = 57;
v___x_3053_ = lean_uint32_dec_le(v_c_3037_, v___x_3052_);
if (v___x_3053_ == 0)
{
lean_object* v___x_3054_; 
v___x_3054_ = lean_box(0);
return v___x_3054_;
}
else
{
lean_object* v___x_3055_; 
v___x_3055_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3013_, v___x_3015_, v___x_3015_);
return v___x_3055_;
}
}
}
else
{
goto v___jp_3016_;
}
}
else
{
goto v___jp_3016_;
}
}
else
{
goto v___jp_3019_;
}
}
else
{
goto v___jp_3019_;
}
}
else
{
goto v___jp_3022_;
}
}
else
{
goto v___jp_3022_;
}
}
else
{
lean_object* v___x_3056_; 
v___x_3056_ = ((lean_object*)(l_Lean_Syntax_decodeNatLitVal_x3f___closed__0));
return v___x_3056_;
}
}
}
else
{
lean_object* v___x_3057_; 
lean_dec(v_len_3014_);
v___x_3057_ = lean_box(0);
return v___x_3057_;
}
v___jp_3016_:
{
lean_object* v___x_3017_; lean_object* v___x_3018_; 
v___x_3017_ = lean_unsigned_to_nat(2u);
v___x_3018_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_3013_, v___x_3017_, v___x_3015_);
return v___x_3018_;
}
v___jp_3019_:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3020_ = lean_unsigned_to_nat(2u);
v___x_3021_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_3013_, v___x_3020_, v___x_3015_);
return v___x_3021_;
}
v___jp_3022_:
{
lean_object* v___x_3023_; lean_object* v___x_3024_; 
v___x_3023_ = lean_unsigned_to_nat(2u);
v___x_3024_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_3013_, v___x_3023_, v___x_3015_);
return v___x_3024_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object* v_s_3058_){
_start:
{
lean_object* v_res_3059_; 
v_res_3059_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_s_3058_);
lean_dec_ref(v_s_3058_);
return v_res_3059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object* v_litKind_3060_, lean_object* v_stx_3061_){
_start:
{
if (lean_obj_tag(v_stx_3061_) == 1)
{
lean_object* v_kind_3062_; lean_object* v_args_3063_; uint8_t v___x_3064_; 
v_kind_3062_ = lean_ctor_get(v_stx_3061_, 1);
v_args_3063_ = lean_ctor_get(v_stx_3061_, 2);
v___x_3064_ = lean_name_eq(v_kind_3062_, v_litKind_3060_);
if (v___x_3064_ == 0)
{
lean_object* v___x_3065_; 
v___x_3065_ = lean_box(0);
return v___x_3065_;
}
else
{
lean_object* v___x_3066_; lean_object* v___x_3067_; uint8_t v___x_3068_; 
v___x_3066_ = lean_array_get_size(v_args_3063_);
v___x_3067_ = lean_unsigned_to_nat(1u);
v___x_3068_ = lean_nat_dec_eq(v___x_3066_, v___x_3067_);
if (v___x_3068_ == 0)
{
lean_object* v___x_3069_; 
v___x_3069_ = lean_box(0);
return v___x_3069_;
}
else
{
lean_object* v___x_3070_; lean_object* v___x_3071_; 
v___x_3070_ = lean_unsigned_to_nat(0u);
v___x_3071_ = lean_array_fget_borrowed(v_args_3063_, v___x_3070_);
if (lean_obj_tag(v___x_3071_) == 2)
{
lean_object* v_val_3072_; lean_object* v___x_3073_; 
v_val_3072_ = lean_ctor_get(v___x_3071_, 1);
lean_inc_ref(v_val_3072_);
v___x_3073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3073_, 0, v_val_3072_);
return v___x_3073_;
}
else
{
lean_object* v___x_3074_; 
v___x_3074_ = lean_box(0);
return v___x_3074_;
}
}
}
}
else
{
lean_object* v___x_3075_; 
v___x_3075_ = lean_box(0);
return v___x_3075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object* v_litKind_3076_, lean_object* v_stx_3077_){
_start:
{
lean_object* v_res_3078_; 
v_res_3078_ = l_Lean_Syntax_isLit_x3f(v_litKind_3076_, v_stx_3077_);
lean_dec(v_stx_3077_);
lean_dec(v_litKind_3076_);
return v_res_3078_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object* v_litKind_3079_, lean_object* v_stx_3080_){
_start:
{
lean_object* v___x_3081_; 
v___x_3081_ = l_Lean_Syntax_isLit_x3f(v_litKind_3079_, v_stx_3080_);
if (lean_obj_tag(v___x_3081_) == 1)
{
lean_object* v_val_3082_; lean_object* v___x_3083_; 
v_val_3082_ = lean_ctor_get(v___x_3081_, 0);
lean_inc(v_val_3082_);
lean_dec_ref_known(v___x_3081_, 1);
v___x_3083_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_val_3082_);
lean_dec(v_val_3082_);
return v___x_3083_;
}
else
{
lean_object* v___x_3084_; 
lean_dec(v___x_3081_);
v___x_3084_ = lean_box(0);
return v___x_3084_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object* v_litKind_3085_, lean_object* v_stx_3086_){
_start:
{
lean_object* v_res_3087_; 
v_res_3087_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v_litKind_3085_, v_stx_3086_);
lean_dec(v_stx_3086_);
lean_dec(v_litKind_3085_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object* v_s_3088_){
_start:
{
lean_object* v___x_3089_; lean_object* v___x_3090_; 
v___x_3089_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_3090_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3089_, v_s_3088_);
return v___x_3090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object* v_s_3091_){
_start:
{
lean_object* v_res_3092_; 
v_res_3092_ = l_Lean_Syntax_isNatLit_x3f(v_s_3091_);
lean_dec(v_s_3091_);
return v_res_3092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object* v_s_3096_){
_start:
{
lean_object* v___x_3097_; lean_object* v___x_3098_; 
v___x_3097_ = ((lean_object*)(l_Lean_Syntax_isFieldIdx_x3f___closed__1));
v___x_3098_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3097_, v_s_3096_);
return v___x_3098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object* v_s_3099_){
_start:
{
lean_object* v_res_3100_; 
v_res_3100_ = l_Lean_Syntax_isFieldIdx_x3f(v_s_3099_);
lean_dec(v_s_3099_);
return v_res_3100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object* v_s_3101_, lean_object* v_i_3102_, lean_object* v_val_3103_, lean_object* v_e_3104_, uint8_t v_sign_3105_, lean_object* v_exp_3106_){
_start:
{
uint8_t v___x_3107_; 
v___x_3107_ = lean_string_utf8_at_end(v_s_3101_, v_i_3102_);
if (v___x_3107_ == 0)
{
uint32_t v_c_3108_; uint32_t v___x_3115_; uint8_t v___x_3116_; 
v_c_3108_ = lean_string_utf8_get(v_s_3101_, v_i_3102_);
v___x_3115_ = 48;
v___x_3116_ = lean_uint32_dec_le(v___x_3115_, v_c_3108_);
if (v___x_3116_ == 0)
{
goto v___jp_3109_;
}
else
{
uint32_t v___x_3117_; uint8_t v___x_3118_; 
v___x_3117_ = 57;
v___x_3118_ = lean_uint32_dec_le(v_c_3108_, v___x_3117_);
if (v___x_3118_ == 0)
{
goto v___jp_3109_;
}
else
{
lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
v___x_3119_ = lean_string_utf8_next(v_s_3101_, v_i_3102_);
lean_dec(v_i_3102_);
v___x_3120_ = lean_unsigned_to_nat(10u);
v___x_3121_ = lean_nat_mul(v___x_3120_, v_exp_3106_);
lean_dec(v_exp_3106_);
v___x_3122_ = lean_uint32_to_nat(v_c_3108_);
v___x_3123_ = lean_nat_add(v___x_3121_, v___x_3122_);
lean_dec(v___x_3122_);
lean_dec(v___x_3121_);
v___x_3124_ = lean_unsigned_to_nat(48u);
v___x_3125_ = lean_nat_sub(v___x_3123_, v___x_3124_);
lean_dec(v___x_3123_);
v_i_3102_ = v___x_3119_;
v_exp_3106_ = v___x_3125_;
goto _start;
}
}
v___jp_3109_:
{
uint32_t v___x_3110_; uint8_t v___x_3111_; 
v___x_3110_ = 95;
v___x_3111_ = lean_uint32_dec_eq(v_c_3108_, v___x_3110_);
if (v___x_3111_ == 0)
{
lean_object* v___x_3112_; 
lean_dec(v_exp_3106_);
lean_dec(v_val_3103_);
lean_dec(v_i_3102_);
v___x_3112_ = lean_box(0);
return v___x_3112_;
}
else
{
lean_object* v___x_3113_; 
v___x_3113_ = lean_string_utf8_next(v_s_3101_, v_i_3102_);
lean_dec(v_i_3102_);
v_i_3102_ = v___x_3113_;
goto _start;
}
}
}
else
{
lean_dec(v_i_3102_);
if (v_sign_3105_ == 0)
{
uint8_t v___x_3127_; 
v___x_3127_ = lean_nat_dec_le(v_e_3104_, v_exp_3106_);
if (v___x_3127_ == 0)
{
lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; 
v___x_3128_ = lean_nat_sub(v_e_3104_, v_exp_3106_);
lean_dec(v_exp_3106_);
v___x_3129_ = lean_box(v___x_3107_);
v___x_3130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3130_, 0, v___x_3129_);
lean_ctor_set(v___x_3130_, 1, v___x_3128_);
v___x_3131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3131_, 0, v_val_3103_);
lean_ctor_set(v___x_3131_, 1, v___x_3130_);
v___x_3132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3132_, 0, v___x_3131_);
return v___x_3132_;
}
else
{
lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; 
v___x_3133_ = lean_nat_sub(v_exp_3106_, v_e_3104_);
lean_dec(v_exp_3106_);
v___x_3134_ = lean_box(v_sign_3105_);
v___x_3135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3135_, 0, v___x_3134_);
lean_ctor_set(v___x_3135_, 1, v___x_3133_);
v___x_3136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3136_, 0, v_val_3103_);
lean_ctor_set(v___x_3136_, 1, v___x_3135_);
v___x_3137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3137_, 0, v___x_3136_);
return v___x_3137_;
}
}
else
{
lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3138_ = lean_nat_add(v_exp_3106_, v_e_3104_);
lean_dec(v_exp_3106_);
v___x_3139_ = lean_box(v_sign_3105_);
v___x_3140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3140_, 0, v___x_3139_);
lean_ctor_set(v___x_3140_, 1, v___x_3138_);
v___x_3141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3141_, 0, v_val_3103_);
lean_ctor_set(v___x_3141_, 1, v___x_3140_);
v___x_3142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3142_, 0, v___x_3141_);
return v___x_3142_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object* v_s_3143_, lean_object* v_i_3144_, lean_object* v_val_3145_, lean_object* v_e_3146_, lean_object* v_sign_3147_, lean_object* v_exp_3148_){
_start:
{
uint8_t v_sign_boxed_3149_; lean_object* v_res_3150_; 
v_sign_boxed_3149_ = lean_unbox(v_sign_3147_);
v_res_3150_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3143_, v_i_3144_, v_val_3145_, v_e_3146_, v_sign_boxed_3149_, v_exp_3148_);
lean_dec(v_e_3146_);
lean_dec_ref(v_s_3143_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object* v_s_3151_, lean_object* v_i_3152_, lean_object* v_val_3153_, lean_object* v_e_3154_){
_start:
{
uint8_t v___x_3155_; 
v___x_3155_ = lean_string_utf8_at_end(v_s_3151_, v_i_3152_);
if (v___x_3155_ == 0)
{
uint32_t v_c_3156_; uint32_t v___x_3157_; uint8_t v___x_3158_; 
v_c_3156_ = lean_string_utf8_get(v_s_3151_, v_i_3152_);
v___x_3157_ = 45;
v___x_3158_ = lean_uint32_dec_eq(v_c_3156_, v___x_3157_);
if (v___x_3158_ == 0)
{
uint32_t v___x_3159_; uint8_t v___x_3160_; 
v___x_3159_ = 43;
v___x_3160_ = lean_uint32_dec_eq(v_c_3156_, v___x_3159_);
if (v___x_3160_ == 0)
{
lean_object* v___x_3161_; lean_object* v___x_3162_; 
v___x_3161_ = lean_unsigned_to_nat(0u);
v___x_3162_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3151_, v_i_3152_, v_val_3153_, v_e_3154_, v___x_3160_, v___x_3161_);
return v___x_3162_;
}
else
{
lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; 
v___x_3163_ = lean_string_utf8_next(v_s_3151_, v_i_3152_);
lean_dec(v_i_3152_);
v___x_3164_ = lean_unsigned_to_nat(0u);
v___x_3165_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3151_, v___x_3163_, v_val_3153_, v_e_3154_, v___x_3158_, v___x_3164_);
return v___x_3165_;
}
}
else
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; 
v___x_3166_ = lean_string_utf8_next(v_s_3151_, v_i_3152_);
lean_dec(v_i_3152_);
v___x_3167_ = lean_unsigned_to_nat(0u);
v___x_3168_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3151_, v___x_3166_, v_val_3153_, v_e_3154_, v___x_3158_, v___x_3167_);
return v___x_3168_;
}
}
else
{
lean_object* v___x_3169_; 
lean_dec(v_val_3153_);
lean_dec(v_i_3152_);
v___x_3169_ = lean_box(0);
return v___x_3169_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object* v_s_3170_, lean_object* v_i_3171_, lean_object* v_val_3172_, lean_object* v_e_3173_){
_start:
{
lean_object* v_res_3174_; 
v_res_3174_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3170_, v_i_3171_, v_val_3172_, v_e_3173_);
lean_dec(v_e_3173_);
lean_dec_ref(v_s_3170_);
return v_res_3174_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object* v_s_3175_, lean_object* v_i_3176_, lean_object* v_val_3177_, lean_object* v_e_3178_){
_start:
{
uint8_t v___x_3182_; 
v___x_3182_ = lean_string_utf8_at_end(v_s_3175_, v_i_3176_);
if (v___x_3182_ == 0)
{
uint32_t v_c_3183_; uint32_t v___x_3194_; uint8_t v___x_3195_; 
v_c_3183_ = lean_string_utf8_get(v_s_3175_, v_i_3176_);
v___x_3194_ = 48;
v___x_3195_ = lean_uint32_dec_le(v___x_3194_, v_c_3183_);
if (v___x_3195_ == 0)
{
goto v___jp_3184_;
}
else
{
uint32_t v___x_3196_; uint8_t v___x_3197_; 
v___x_3196_ = 57;
v___x_3197_ = lean_uint32_dec_le(v_c_3183_, v___x_3196_);
if (v___x_3197_ == 0)
{
goto v___jp_3184_;
}
else
{
lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
v___x_3198_ = lean_string_utf8_next(v_s_3175_, v_i_3176_);
lean_dec(v_i_3176_);
v___x_3199_ = lean_unsigned_to_nat(10u);
v___x_3200_ = lean_nat_mul(v___x_3199_, v_val_3177_);
lean_dec(v_val_3177_);
v___x_3201_ = lean_uint32_to_nat(v_c_3183_);
v___x_3202_ = lean_nat_add(v___x_3200_, v___x_3201_);
lean_dec(v___x_3201_);
lean_dec(v___x_3200_);
v___x_3203_ = lean_unsigned_to_nat(48u);
v___x_3204_ = lean_nat_sub(v___x_3202_, v___x_3203_);
lean_dec(v___x_3202_);
v___x_3205_ = lean_unsigned_to_nat(1u);
v___x_3206_ = lean_nat_add(v_e_3178_, v___x_3205_);
lean_dec(v_e_3178_);
v_i_3176_ = v___x_3198_;
v_val_3177_ = v___x_3204_;
v_e_3178_ = v___x_3206_;
goto _start;
}
}
v___jp_3184_:
{
uint32_t v___x_3185_; uint8_t v___x_3186_; 
v___x_3185_ = 95;
v___x_3186_ = lean_uint32_dec_eq(v_c_3183_, v___x_3185_);
if (v___x_3186_ == 0)
{
uint32_t v___x_3187_; uint8_t v___x_3188_; 
v___x_3187_ = 101;
v___x_3188_ = lean_uint32_dec_eq(v_c_3183_, v___x_3187_);
if (v___x_3188_ == 0)
{
uint32_t v___x_3189_; uint8_t v___x_3190_; 
v___x_3189_ = 69;
v___x_3190_ = lean_uint32_dec_eq(v_c_3183_, v___x_3189_);
if (v___x_3190_ == 0)
{
lean_object* v___x_3191_; 
lean_dec(v_e_3178_);
lean_dec(v_val_3177_);
lean_dec(v_i_3176_);
v___x_3191_ = lean_box(0);
return v___x_3191_;
}
else
{
goto v___jp_3179_;
}
}
else
{
goto v___jp_3179_;
}
}
else
{
lean_object* v___x_3192_; 
v___x_3192_ = lean_string_utf8_next(v_s_3175_, v_i_3176_);
lean_dec(v_i_3176_);
v_i_3176_ = v___x_3192_;
goto _start;
}
}
}
else
{
lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; 
lean_dec(v_i_3176_);
v___x_3208_ = lean_box(v___x_3182_);
v___x_3209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3209_, 0, v___x_3208_);
lean_ctor_set(v___x_3209_, 1, v_e_3178_);
v___x_3210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3210_, 0, v_val_3177_);
lean_ctor_set(v___x_3210_, 1, v___x_3209_);
v___x_3211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3210_);
return v___x_3211_;
}
v___jp_3179_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___x_3180_ = lean_string_utf8_next(v_s_3175_, v_i_3176_);
lean_dec(v_i_3176_);
v___x_3181_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3175_, v___x_3180_, v_val_3177_, v_e_3178_);
lean_dec(v_e_3178_);
return v___x_3181_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object* v_s_3212_, lean_object* v_i_3213_, lean_object* v_val_3214_, lean_object* v_e_3215_){
_start:
{
lean_object* v_res_3216_; 
v_res_3216_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3212_, v_i_3213_, v_val_3214_, v_e_3215_);
lean_dec_ref(v_s_3212_);
return v_res_3216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object* v_s_3217_, lean_object* v_i_3218_, lean_object* v_val_3219_){
_start:
{
uint8_t v___x_3224_; 
v___x_3224_ = lean_string_utf8_at_end(v_s_3217_, v_i_3218_);
if (v___x_3224_ == 0)
{
uint32_t v_c_3225_; uint32_t v___x_3241_; uint8_t v___x_3242_; 
v_c_3225_ = lean_string_utf8_get(v_s_3217_, v_i_3218_);
v___x_3241_ = 48;
v___x_3242_ = lean_uint32_dec_le(v___x_3241_, v_c_3225_);
if (v___x_3242_ == 0)
{
goto v___jp_3226_;
}
else
{
uint32_t v___x_3243_; uint8_t v___x_3244_; 
v___x_3243_ = 57;
v___x_3244_ = lean_uint32_dec_le(v_c_3225_, v___x_3243_);
if (v___x_3244_ == 0)
{
goto v___jp_3226_;
}
else
{
lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; 
v___x_3245_ = lean_string_utf8_next(v_s_3217_, v_i_3218_);
lean_dec(v_i_3218_);
v___x_3246_ = lean_unsigned_to_nat(10u);
v___x_3247_ = lean_nat_mul(v___x_3246_, v_val_3219_);
lean_dec(v_val_3219_);
v___x_3248_ = lean_uint32_to_nat(v_c_3225_);
v___x_3249_ = lean_nat_add(v___x_3247_, v___x_3248_);
lean_dec(v___x_3248_);
lean_dec(v___x_3247_);
v___x_3250_ = lean_unsigned_to_nat(48u);
v___x_3251_ = lean_nat_sub(v___x_3249_, v___x_3250_);
lean_dec(v___x_3249_);
v_i_3218_ = v___x_3245_;
v_val_3219_ = v___x_3251_;
goto _start;
}
}
v___jp_3226_:
{
uint32_t v___x_3227_; uint8_t v___x_3228_; 
v___x_3227_ = 95;
v___x_3228_ = lean_uint32_dec_eq(v_c_3225_, v___x_3227_);
if (v___x_3228_ == 0)
{
uint32_t v___x_3229_; uint8_t v___x_3230_; 
v___x_3229_ = 46;
v___x_3230_ = lean_uint32_dec_eq(v_c_3225_, v___x_3229_);
if (v___x_3230_ == 0)
{
uint32_t v___x_3231_; uint8_t v___x_3232_; 
v___x_3231_ = 101;
v___x_3232_ = lean_uint32_dec_eq(v_c_3225_, v___x_3231_);
if (v___x_3232_ == 0)
{
uint32_t v___x_3233_; uint8_t v___x_3234_; 
v___x_3233_ = 69;
v___x_3234_ = lean_uint32_dec_eq(v_c_3225_, v___x_3233_);
if (v___x_3234_ == 0)
{
lean_object* v___x_3235_; 
lean_dec(v_val_3219_);
lean_dec(v_i_3218_);
v___x_3235_ = lean_box(0);
return v___x_3235_;
}
else
{
goto v___jp_3220_;
}
}
else
{
goto v___jp_3220_;
}
}
else
{
lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; 
v___x_3236_ = lean_string_utf8_next(v_s_3217_, v_i_3218_);
lean_dec(v_i_3218_);
v___x_3237_ = lean_unsigned_to_nat(0u);
v___x_3238_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3217_, v___x_3236_, v_val_3219_, v___x_3237_);
return v___x_3238_;
}
}
else
{
lean_object* v___x_3239_; 
v___x_3239_ = lean_string_utf8_next(v_s_3217_, v_i_3218_);
lean_dec(v_i_3218_);
v_i_3218_ = v___x_3239_;
goto _start;
}
}
}
else
{
lean_object* v___x_3253_; 
lean_dec(v_val_3219_);
lean_dec(v_i_3218_);
v___x_3253_ = lean_box(0);
return v___x_3253_;
}
v___jp_3220_:
{
lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; 
v___x_3221_ = lean_string_utf8_next(v_s_3217_, v_i_3218_);
lean_dec(v_i_3218_);
v___x_3222_ = lean_unsigned_to_nat(0u);
v___x_3223_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3217_, v___x_3221_, v_val_3219_, v___x_3222_);
return v___x_3223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object* v_s_3254_, lean_object* v_i_3255_, lean_object* v_val_3256_){
_start:
{
lean_object* v_res_3257_; 
v_res_3257_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3254_, v_i_3255_, v_val_3256_);
lean_dec_ref(v_s_3254_);
return v_res_3257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object* v_s_3258_){
_start:
{
lean_object* v_len_3259_; lean_object* v___x_3260_; uint8_t v___x_3261_; 
v_len_3259_ = lean_string_length(v_s_3258_);
v___x_3260_ = lean_unsigned_to_nat(0u);
v___x_3261_ = lean_nat_dec_eq(v_len_3259_, v___x_3260_);
lean_dec(v_len_3259_);
if (v___x_3261_ == 0)
{
uint32_t v_c_3262_; uint32_t v___x_3263_; uint8_t v___x_3264_; 
v_c_3262_ = lean_string_utf8_get(v_s_3258_, v___x_3260_);
v___x_3263_ = 48;
v___x_3264_ = lean_uint32_dec_le(v___x_3263_, v_c_3262_);
if (v___x_3264_ == 0)
{
lean_object* v___x_3265_; 
v___x_3265_ = lean_box(0);
return v___x_3265_;
}
else
{
uint32_t v___x_3266_; uint8_t v___x_3267_; 
v___x_3266_ = 57;
v___x_3267_ = lean_uint32_dec_le(v_c_3262_, v___x_3266_);
if (v___x_3267_ == 0)
{
lean_object* v___x_3268_; 
v___x_3268_ = lean_box(0);
return v___x_3268_;
}
else
{
lean_object* v___x_3269_; 
v___x_3269_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3258_, v___x_3260_, v___x_3260_);
return v___x_3269_;
}
}
}
else
{
lean_object* v___x_3270_; 
v___x_3270_ = lean_box(0);
return v___x_3270_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object* v_s_3271_){
_start:
{
lean_object* v_res_3272_; 
v_res_3272_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_s_3271_);
lean_dec_ref(v_s_3271_);
return v_res_3272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object* v_stx_3273_){
_start:
{
lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3274_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_3275_ = l_Lean_Syntax_isLit_x3f(v___x_3274_, v_stx_3273_);
if (lean_obj_tag(v___x_3275_) == 1)
{
lean_object* v_val_3276_; lean_object* v___x_3277_; 
v_val_3276_ = lean_ctor_get(v___x_3275_, 0);
lean_inc(v_val_3276_);
lean_dec_ref_known(v___x_3275_, 1);
v___x_3277_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_val_3276_);
lean_dec(v_val_3276_);
return v___x_3277_;
}
else
{
lean_object* v___x_3278_; 
lean_dec(v___x_3275_);
v___x_3278_ = lean_box(0);
return v___x_3278_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object* v_stx_3279_){
_start:
{
lean_object* v_res_3280_; 
v_res_3280_ = l_Lean_Syntax_isScientificLit_x3f(v_stx_3279_);
lean_dec(v_stx_3279_);
return v_res_3280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object* v_x_3281_){
_start:
{
switch(lean_obj_tag(v_x_3281_))
{
case 2:
{
lean_object* v_val_3282_; lean_object* v___x_3283_; 
v_val_3282_ = lean_ctor_get(v_x_3281_, 1);
lean_inc_ref(v_val_3282_);
lean_dec_ref_known(v_x_3281_, 2);
v___x_3283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3283_, 0, v_val_3282_);
return v___x_3283_;
}
case 3:
{
lean_object* v_rawVal_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; 
v_rawVal_3284_ = lean_ctor_get(v_x_3281_, 1);
lean_inc_ref(v_rawVal_3284_);
lean_dec_ref_known(v_x_3281_, 4);
v___x_3285_ = lean_substring_tostring(v_rawVal_3284_);
v___x_3286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3286_, 0, v___x_3285_);
return v___x_3286_;
}
default: 
{
lean_object* v___x_3287_; 
lean_dec(v_x_3281_);
v___x_3287_ = lean_box(0);
return v___x_3287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object* v_stx_3288_){
_start:
{
lean_object* v___x_3289_; 
v___x_3289_ = l_Lean_Syntax_isNatLit_x3f(v_stx_3288_);
if (lean_obj_tag(v___x_3289_) == 0)
{
lean_object* v___x_3290_; 
v___x_3290_ = lean_unsigned_to_nat(0u);
return v___x_3290_;
}
else
{
lean_object* v_val_3291_; 
v_val_3291_ = lean_ctor_get(v___x_3289_, 0);
lean_inc(v_val_3291_);
lean_dec_ref_known(v___x_3289_, 1);
return v_val_3291_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object* v_stx_3292_){
_start:
{
lean_object* v_res_3293_; 
v_res_3293_ = l_Lean_Syntax_toNat(v_stx_3292_);
lean_dec(v_stx_3292_);
return v_res_3293_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_3294_; lean_object* v___x_3295_; 
v___x_3294_ = 9;
v___x_3295_ = lean_box_uint32(v___x_3294_);
return v___x_3295_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2(void){
_start:
{
uint32_t v___x_3296_; lean_object* v___x_3297_; 
v___x_3296_ = 10;
v___x_3297_ = lean_box_uint32(v___x_3296_);
return v___x_3297_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3(void){
_start:
{
uint32_t v___x_3298_; lean_object* v___x_3299_; 
v___x_3298_ = 13;
v___x_3299_ = lean_box_uint32(v___x_3298_);
return v___x_3299_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4(void){
_start:
{
uint32_t v___x_3300_; lean_object* v___x_3301_; 
v___x_3300_ = 39;
v___x_3301_ = lean_box_uint32(v___x_3300_);
return v___x_3301_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5(void){
_start:
{
uint32_t v___x_3302_; lean_object* v___x_3303_; 
v___x_3302_ = 34;
v___x_3303_ = lean_box_uint32(v___x_3302_);
return v___x_3303_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6(void){
_start:
{
uint32_t v___x_3304_; lean_object* v___x_3305_; 
v___x_3304_ = 92;
v___x_3305_ = lean_box_uint32(v___x_3304_);
return v___x_3305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object* v_s_3306_, lean_object* v_i_3307_){
_start:
{
uint32_t v_c_3308_; lean_object* v_i_3309_; uint32_t v___x_3310_; uint8_t v___x_3311_; 
v_c_3308_ = lean_string_utf8_get(v_s_3306_, v_i_3307_);
v_i_3309_ = lean_string_utf8_next(v_s_3306_, v_i_3307_);
v___x_3310_ = 92;
v___x_3311_ = lean_uint32_dec_eq(v_c_3308_, v___x_3310_);
if (v___x_3311_ == 0)
{
uint32_t v___x_3312_; uint8_t v___x_3313_; 
v___x_3312_ = 34;
v___x_3313_ = lean_uint32_dec_eq(v_c_3308_, v___x_3312_);
if (v___x_3313_ == 0)
{
uint32_t v___x_3314_; uint8_t v___x_3315_; 
v___x_3314_ = 39;
v___x_3315_ = lean_uint32_dec_eq(v_c_3308_, v___x_3314_);
if (v___x_3315_ == 0)
{
uint32_t v___x_3316_; uint8_t v___x_3317_; 
v___x_3316_ = 114;
v___x_3317_ = lean_uint32_dec_eq(v_c_3308_, v___x_3316_);
if (v___x_3317_ == 0)
{
uint32_t v___x_3318_; uint8_t v___x_3319_; 
v___x_3318_ = 110;
v___x_3319_ = lean_uint32_dec_eq(v_c_3308_, v___x_3318_);
if (v___x_3319_ == 0)
{
uint32_t v___x_3320_; uint8_t v___x_3321_; 
v___x_3320_ = 116;
v___x_3321_ = lean_uint32_dec_eq(v_c_3308_, v___x_3320_);
if (v___x_3321_ == 0)
{
uint32_t v___x_3322_; uint8_t v___x_3323_; 
v___x_3322_ = 120;
v___x_3323_ = lean_uint32_dec_eq(v_c_3308_, v___x_3322_);
if (v___x_3323_ == 0)
{
uint32_t v___x_3324_; uint8_t v___x_3325_; 
v___x_3324_ = 117;
v___x_3325_ = lean_uint32_dec_eq(v_c_3308_, v___x_3324_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; 
lean_dec(v_i_3309_);
v___x_3326_ = lean_box(0);
return v___x_3326_;
}
else
{
lean_object* v___x_3327_; 
v___x_3327_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_i_3309_);
lean_dec(v_i_3309_);
if (lean_obj_tag(v___x_3327_) == 0)
{
lean_object* v___x_3328_; 
v___x_3328_ = lean_box(0);
return v___x_3328_;
}
else
{
lean_object* v_val_3329_; lean_object* v_fst_3330_; lean_object* v_snd_3331_; lean_object* v___x_3332_; 
v_val_3329_ = lean_ctor_get(v___x_3327_, 0);
lean_inc(v_val_3329_);
lean_dec_ref_known(v___x_3327_, 1);
v_fst_3330_ = lean_ctor_get(v_val_3329_, 0);
lean_inc(v_fst_3330_);
v_snd_3331_ = lean_ctor_get(v_val_3329_, 1);
lean_inc(v_snd_3331_);
lean_dec(v_val_3329_);
v___x_3332_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_snd_3331_);
lean_dec(v_snd_3331_);
if (lean_obj_tag(v___x_3332_) == 0)
{
lean_object* v___x_3333_; 
lean_dec(v_fst_3330_);
v___x_3333_ = lean_box(0);
return v___x_3333_;
}
else
{
lean_object* v_val_3334_; lean_object* v_fst_3335_; lean_object* v_snd_3336_; lean_object* v___x_3337_; 
v_val_3334_ = lean_ctor_get(v___x_3332_, 0);
lean_inc(v_val_3334_);
lean_dec_ref_known(v___x_3332_, 1);
v_fst_3335_ = lean_ctor_get(v_val_3334_, 0);
lean_inc(v_fst_3335_);
v_snd_3336_ = lean_ctor_get(v_val_3334_, 1);
lean_inc(v_snd_3336_);
lean_dec(v_val_3334_);
v___x_3337_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_snd_3336_);
lean_dec(v_snd_3336_);
if (lean_obj_tag(v___x_3337_) == 0)
{
lean_object* v___x_3338_; 
lean_dec(v_fst_3335_);
lean_dec(v_fst_3330_);
v___x_3338_ = lean_box(0);
return v___x_3338_;
}
else
{
lean_object* v_val_3339_; lean_object* v_fst_3340_; lean_object* v_snd_3341_; lean_object* v___x_3342_; 
v_val_3339_ = lean_ctor_get(v___x_3337_, 0);
lean_inc(v_val_3339_);
lean_dec_ref_known(v___x_3337_, 1);
v_fst_3340_ = lean_ctor_get(v_val_3339_, 0);
lean_inc(v_fst_3340_);
v_snd_3341_ = lean_ctor_get(v_val_3339_, 1);
lean_inc(v_snd_3341_);
lean_dec(v_val_3339_);
v___x_3342_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_snd_3341_);
lean_dec(v_snd_3341_);
if (lean_obj_tag(v___x_3342_) == 0)
{
lean_object* v___x_3343_; 
lean_dec(v_fst_3340_);
lean_dec(v_fst_3335_);
lean_dec(v_fst_3330_);
v___x_3343_ = lean_box(0);
return v___x_3343_;
}
else
{
lean_object* v_val_3344_; lean_object* v___x_3346_; uint8_t v_isShared_3347_; uint8_t v_isSharedCheck_3369_; 
v_val_3344_ = lean_ctor_get(v___x_3342_, 0);
v_isSharedCheck_3369_ = !lean_is_exclusive(v___x_3342_);
if (v_isSharedCheck_3369_ == 0)
{
v___x_3346_ = v___x_3342_;
v_isShared_3347_ = v_isSharedCheck_3369_;
goto v_resetjp_3345_;
}
else
{
lean_inc(v_val_3344_);
lean_dec(v___x_3342_);
v___x_3346_ = lean_box(0);
v_isShared_3347_ = v_isSharedCheck_3369_;
goto v_resetjp_3345_;
}
v_resetjp_3345_:
{
lean_object* v_fst_3348_; lean_object* v_snd_3349_; lean_object* v___x_3351_; uint8_t v_isShared_3352_; uint8_t v_isSharedCheck_3368_; 
v_fst_3348_ = lean_ctor_get(v_val_3344_, 0);
v_snd_3349_ = lean_ctor_get(v_val_3344_, 1);
v_isSharedCheck_3368_ = !lean_is_exclusive(v_val_3344_);
if (v_isSharedCheck_3368_ == 0)
{
v___x_3351_ = v_val_3344_;
v_isShared_3352_ = v_isSharedCheck_3368_;
goto v_resetjp_3350_;
}
else
{
lean_inc(v_snd_3349_);
lean_inc(v_fst_3348_);
lean_dec(v_val_3344_);
v___x_3351_ = lean_box(0);
v_isShared_3352_ = v_isSharedCheck_3368_;
goto v_resetjp_3350_;
}
v_resetjp_3350_:
{
lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; uint32_t v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3363_; 
v___x_3353_ = lean_unsigned_to_nat(16u);
v___x_3354_ = lean_nat_mul(v___x_3353_, v_fst_3330_);
lean_dec(v_fst_3330_);
v___x_3355_ = lean_nat_add(v___x_3354_, v_fst_3335_);
lean_dec(v_fst_3335_);
lean_dec(v___x_3354_);
v___x_3356_ = lean_nat_mul(v___x_3353_, v___x_3355_);
lean_dec(v___x_3355_);
v___x_3357_ = lean_nat_add(v___x_3356_, v_fst_3340_);
lean_dec(v_fst_3340_);
lean_dec(v___x_3356_);
v___x_3358_ = lean_nat_mul(v___x_3353_, v___x_3357_);
lean_dec(v___x_3357_);
v___x_3359_ = lean_nat_add(v___x_3358_, v_fst_3348_);
lean_dec(v_fst_3348_);
lean_dec(v___x_3358_);
v___x_3360_ = l_Char_ofNat(v___x_3359_);
lean_dec(v___x_3359_);
v___x_3361_ = lean_box_uint32(v___x_3360_);
if (v_isShared_3352_ == 0)
{
lean_ctor_set(v___x_3351_, 0, v___x_3361_);
v___x_3363_ = v___x_3351_;
goto v_reusejp_3362_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v___x_3361_);
lean_ctor_set(v_reuseFailAlloc_3367_, 1, v_snd_3349_);
v___x_3363_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3362_;
}
v_reusejp_3362_:
{
lean_object* v___x_3365_; 
if (v_isShared_3347_ == 0)
{
lean_ctor_set(v___x_3346_, 0, v___x_3363_);
v___x_3365_ = v___x_3346_;
goto v_reusejp_3364_;
}
else
{
lean_object* v_reuseFailAlloc_3366_; 
v_reuseFailAlloc_3366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3366_, 0, v___x_3363_);
v___x_3365_ = v_reuseFailAlloc_3366_;
goto v_reusejp_3364_;
}
v_reusejp_3364_:
{
return v___x_3365_;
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
lean_object* v___x_3370_; 
v___x_3370_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_i_3309_);
lean_dec(v_i_3309_);
if (lean_obj_tag(v___x_3370_) == 0)
{
lean_object* v___x_3371_; 
v___x_3371_ = lean_box(0);
return v___x_3371_;
}
else
{
lean_object* v_val_3372_; lean_object* v_fst_3373_; lean_object* v_snd_3374_; lean_object* v___x_3375_; 
v_val_3372_ = lean_ctor_get(v___x_3370_, 0);
lean_inc(v_val_3372_);
lean_dec_ref_known(v___x_3370_, 1);
v_fst_3373_ = lean_ctor_get(v_val_3372_, 0);
lean_inc(v_fst_3373_);
v_snd_3374_ = lean_ctor_get(v_val_3372_, 1);
lean_inc(v_snd_3374_);
lean_dec(v_val_3372_);
v___x_3375_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3306_, v_snd_3374_);
lean_dec(v_snd_3374_);
if (lean_obj_tag(v___x_3375_) == 0)
{
lean_object* v___x_3376_; 
lean_dec(v_fst_3373_);
v___x_3376_ = lean_box(0);
return v___x_3376_;
}
else
{
lean_object* v_val_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3398_; 
v_val_3377_ = lean_ctor_get(v___x_3375_, 0);
v_isSharedCheck_3398_ = !lean_is_exclusive(v___x_3375_);
if (v_isSharedCheck_3398_ == 0)
{
v___x_3379_ = v___x_3375_;
v_isShared_3380_ = v_isSharedCheck_3398_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_val_3377_);
lean_dec(v___x_3375_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3398_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v_fst_3381_; lean_object* v_snd_3382_; lean_object* v___x_3384_; uint8_t v_isShared_3385_; uint8_t v_isSharedCheck_3397_; 
v_fst_3381_ = lean_ctor_get(v_val_3377_, 0);
v_snd_3382_ = lean_ctor_get(v_val_3377_, 1);
v_isSharedCheck_3397_ = !lean_is_exclusive(v_val_3377_);
if (v_isSharedCheck_3397_ == 0)
{
v___x_3384_ = v_val_3377_;
v_isShared_3385_ = v_isSharedCheck_3397_;
goto v_resetjp_3383_;
}
else
{
lean_inc(v_snd_3382_);
lean_inc(v_fst_3381_);
lean_dec(v_val_3377_);
v___x_3384_ = lean_box(0);
v_isShared_3385_ = v_isSharedCheck_3397_;
goto v_resetjp_3383_;
}
v_resetjp_3383_:
{
lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; uint32_t v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3392_; 
v___x_3386_ = lean_unsigned_to_nat(16u);
v___x_3387_ = lean_nat_mul(v___x_3386_, v_fst_3373_);
lean_dec(v_fst_3373_);
v___x_3388_ = lean_nat_add(v___x_3387_, v_fst_3381_);
lean_dec(v_fst_3381_);
lean_dec(v___x_3387_);
v___x_3389_ = l_Char_ofNat(v___x_3388_);
lean_dec(v___x_3388_);
v___x_3390_ = lean_box_uint32(v___x_3389_);
if (v_isShared_3385_ == 0)
{
lean_ctor_set(v___x_3384_, 0, v___x_3390_);
v___x_3392_ = v___x_3384_;
goto v_reusejp_3391_;
}
else
{
lean_object* v_reuseFailAlloc_3396_; 
v_reuseFailAlloc_3396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3396_, 0, v___x_3390_);
lean_ctor_set(v_reuseFailAlloc_3396_, 1, v_snd_3382_);
v___x_3392_ = v_reuseFailAlloc_3396_;
goto v_reusejp_3391_;
}
v_reusejp_3391_:
{
lean_object* v___x_3394_; 
if (v_isShared_3380_ == 0)
{
lean_ctor_set(v___x_3379_, 0, v___x_3392_);
v___x_3394_ = v___x_3379_;
goto v_reusejp_3393_;
}
else
{
lean_object* v_reuseFailAlloc_3395_; 
v_reuseFailAlloc_3395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3395_, 0, v___x_3392_);
v___x_3394_ = v_reuseFailAlloc_3395_;
goto v_reusejp_3393_;
}
v_reusejp_3393_:
{
return v___x_3394_;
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
lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; 
v___x_3399_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
v___x_3400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3400_, 0, v___x_3399_);
lean_ctor_set(v___x_3400_, 1, v_i_3309_);
v___x_3401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3401_, 0, v___x_3400_);
return v___x_3401_;
}
}
else
{
lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
v___x_3402_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
v___x_3403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3403_, 0, v___x_3402_);
lean_ctor_set(v___x_3403_, 1, v_i_3309_);
v___x_3404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3404_, 0, v___x_3403_);
return v___x_3404_;
}
}
else
{
lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; 
v___x_3405_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
v___x_3406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3406_, 0, v___x_3405_);
lean_ctor_set(v___x_3406_, 1, v_i_3309_);
v___x_3407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3407_, 0, v___x_3406_);
return v___x_3407_;
}
}
else
{
lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; 
v___x_3408_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
v___x_3409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3409_, 0, v___x_3408_);
lean_ctor_set(v___x_3409_, 1, v_i_3309_);
v___x_3410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3410_, 0, v___x_3409_);
return v___x_3410_;
}
}
else
{
lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
v___x_3411_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
v___x_3412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3412_, 0, v___x_3411_);
lean_ctor_set(v___x_3412_, 1, v_i_3309_);
v___x_3413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3413_, 0, v___x_3412_);
return v___x_3413_;
}
}
else
{
lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3414_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
v___x_3415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3415_, 0, v___x_3414_);
lean_ctor_set(v___x_3415_, 1, v_i_3309_);
v___x_3416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3416_, 0, v___x_3415_);
return v___x_3416_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object* v_s_3417_, lean_object* v_i_3418_){
_start:
{
lean_object* v_res_3419_; 
v_res_3419_ = l_Lean_Syntax_decodeQuotedChar(v_s_3417_, v_i_3418_);
lean_dec(v_i_3418_);
lean_dec_ref(v_s_3417_);
return v_res_3419_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t v___y_3420_){
_start:
{
uint32_t v___x_3421_; uint8_t v___x_3422_; 
v___x_3421_ = 32;
v___x_3422_ = lean_uint32_dec_eq(v___y_3420_, v___x_3421_);
if (v___x_3422_ == 0)
{
uint32_t v___x_3423_; uint8_t v___x_3424_; 
v___x_3423_ = 9;
v___x_3424_ = lean_uint32_dec_eq(v___y_3420_, v___x_3423_);
if (v___x_3424_ == 0)
{
uint32_t v___x_3425_; uint8_t v___x_3426_; 
v___x_3425_ = 13;
v___x_3426_ = lean_uint32_dec_eq(v___y_3420_, v___x_3425_);
if (v___x_3426_ == 0)
{
uint32_t v___x_3427_; uint8_t v___x_3428_; 
v___x_3427_ = 10;
v___x_3428_ = lean_uint32_dec_eq(v___y_3420_, v___x_3427_);
return v___x_3428_;
}
else
{
return v___x_3426_;
}
}
else
{
return v___x_3424_;
}
}
else
{
return v___x_3422_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object* v___y_3429_){
_start:
{
uint32_t v___y_270__boxed_3430_; uint8_t v_res_3431_; lean_object* v_r_3432_; 
v___y_270__boxed_3430_ = lean_unbox_uint32(v___y_3429_);
lean_dec(v___y_3429_);
v_res_3431_ = l_Lean_Syntax_decodeStringGap___lam__0(v___y_270__boxed_3430_);
v_r_3432_ = lean_box(v_res_3431_);
return v_r_3432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object* v_s_3434_, lean_object* v_i_3435_){
_start:
{
lean_object* v___f_3436_; uint32_t v___x_3441_; uint32_t v___x_3442_; uint8_t v___x_3443_; 
v___f_3436_ = ((lean_object*)(l_Lean_Syntax_decodeStringGap___closed__0));
v___x_3441_ = lean_string_utf8_get(v_s_3434_, v_i_3435_);
v___x_3442_ = 32;
v___x_3443_ = lean_uint32_dec_eq(v___x_3441_, v___x_3442_);
if (v___x_3443_ == 0)
{
uint32_t v___x_3444_; uint8_t v___x_3445_; 
v___x_3444_ = 9;
v___x_3445_ = lean_uint32_dec_eq(v___x_3441_, v___x_3444_);
if (v___x_3445_ == 0)
{
uint32_t v___x_3446_; uint8_t v___x_3447_; 
v___x_3446_ = 13;
v___x_3447_ = lean_uint32_dec_eq(v___x_3441_, v___x_3446_);
if (v___x_3447_ == 0)
{
uint32_t v___x_3448_; uint8_t v___x_3449_; 
v___x_3448_ = 10;
v___x_3449_ = lean_uint32_dec_eq(v___x_3441_, v___x_3448_);
if (v___x_3449_ == 0)
{
lean_object* v___x_3450_; 
lean_dec_ref(v_s_3434_);
v___x_3450_ = lean_box(0);
return v___x_3450_;
}
else
{
goto v___jp_3437_;
}
}
else
{
goto v___jp_3437_;
}
}
else
{
goto v___jp_3437_;
}
}
else
{
goto v___jp_3437_;
}
v___jp_3437_:
{
lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; 
v___x_3438_ = lean_string_utf8_next(v_s_3434_, v_i_3435_);
v___x_3439_ = lean_string_nextwhile(v_s_3434_, v___f_3436_, v___x_3438_);
v___x_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3440_, 0, v___x_3439_);
return v___x_3440_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object* v_s_3451_, lean_object* v_i_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l_Lean_Syntax_decodeStringGap(v_s_3451_, v_i_3452_);
lean_dec(v_i_3452_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object* v_s_3454_, lean_object* v_i_3455_, lean_object* v_acc_3456_){
_start:
{
uint32_t v_c_3457_; uint32_t v___x_3458_; uint8_t v___x_3459_; 
v_c_3457_ = lean_string_utf8_get(v_s_3454_, v_i_3455_);
v___x_3458_ = 34;
v___x_3459_ = lean_uint32_dec_eq(v_c_3457_, v___x_3458_);
if (v___x_3459_ == 0)
{
lean_object* v_i_3460_; uint8_t v___x_3461_; 
v_i_3460_ = lean_string_utf8_next(v_s_3454_, v_i_3455_);
lean_dec(v_i_3455_);
v___x_3461_ = lean_string_utf8_at_end(v_s_3454_, v_i_3460_);
if (v___x_3461_ == 0)
{
uint32_t v___x_3462_; uint8_t v___x_3463_; 
v___x_3462_ = 92;
v___x_3463_ = lean_uint32_dec_eq(v_c_3457_, v___x_3462_);
if (v___x_3463_ == 0)
{
lean_object* v___x_3464_; 
v___x_3464_ = lean_string_push(v_acc_3456_, v_c_3457_);
v_i_3455_ = v_i_3460_;
v_acc_3456_ = v___x_3464_;
goto _start;
}
else
{
lean_object* v___x_3466_; 
v___x_3466_ = l_Lean_Syntax_decodeQuotedChar(v_s_3454_, v_i_3460_);
if (lean_obj_tag(v___x_3466_) == 1)
{
lean_object* v_val_3467_; lean_object* v_fst_3468_; lean_object* v_snd_3469_; uint32_t v___x_3470_; lean_object* v___x_3471_; 
lean_dec(v_i_3460_);
v_val_3467_ = lean_ctor_get(v___x_3466_, 0);
lean_inc(v_val_3467_);
lean_dec_ref_known(v___x_3466_, 1);
v_fst_3468_ = lean_ctor_get(v_val_3467_, 0);
lean_inc(v_fst_3468_);
v_snd_3469_ = lean_ctor_get(v_val_3467_, 1);
lean_inc(v_snd_3469_);
lean_dec(v_val_3467_);
v___x_3470_ = lean_unbox_uint32(v_fst_3468_);
lean_dec(v_fst_3468_);
v___x_3471_ = lean_string_push(v_acc_3456_, v___x_3470_);
v_i_3455_ = v_snd_3469_;
v_acc_3456_ = v___x_3471_;
goto _start;
}
else
{
lean_object* v___x_3473_; 
lean_dec(v___x_3466_);
lean_inc_ref(v_s_3454_);
v___x_3473_ = l_Lean_Syntax_decodeStringGap(v_s_3454_, v_i_3460_);
lean_dec(v_i_3460_);
if (lean_obj_tag(v___x_3473_) == 1)
{
lean_object* v_val_3474_; 
v_val_3474_ = lean_ctor_get(v___x_3473_, 0);
lean_inc(v_val_3474_);
lean_dec_ref_known(v___x_3473_, 1);
v_i_3455_ = v_val_3474_;
goto _start;
}
else
{
lean_object* v___x_3476_; 
lean_dec(v___x_3473_);
lean_dec_ref(v_acc_3456_);
lean_dec_ref(v_s_3454_);
v___x_3476_ = lean_box(0);
return v___x_3476_;
}
}
}
}
else
{
lean_object* v___x_3477_; 
lean_dec(v_i_3460_);
lean_dec_ref(v_acc_3456_);
lean_dec_ref(v_s_3454_);
v___x_3477_ = lean_box(0);
return v___x_3477_;
}
}
else
{
lean_object* v___x_3478_; 
lean_dec(v_i_3455_);
lean_dec_ref(v_s_3454_);
v___x_3478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3478_, 0, v_acc_3456_);
return v___x_3478_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object* v_s_3479_, lean_object* v_i_3480_, lean_object* v_num_3481_){
_start:
{
uint32_t v_c_3482_; lean_object* v_i_3483_; uint32_t v___x_3484_; uint8_t v___x_3485_; 
v_c_3482_ = lean_string_utf8_get(v_s_3479_, v_i_3480_);
v_i_3483_ = lean_string_utf8_next(v_s_3479_, v_i_3480_);
lean_dec(v_i_3480_);
v___x_3484_ = 35;
v___x_3485_ = lean_uint32_dec_eq(v_c_3482_, v___x_3484_);
if (v___x_3485_ == 0)
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; 
v___x_3486_ = lean_string_utf8_byte_size(v_s_3479_);
v___x_3487_ = lean_unsigned_to_nat(1u);
v___x_3488_ = lean_nat_add(v_num_3481_, v___x_3487_);
lean_dec(v_num_3481_);
v___x_3489_ = lean_nat_sub(v___x_3486_, v___x_3488_);
lean_dec(v___x_3488_);
v___x_3490_ = lean_string_utf8_extract(v_s_3479_, v_i_3483_, v___x_3489_);
lean_dec(v___x_3489_);
lean_dec(v_i_3483_);
return v___x_3490_;
}
else
{
lean_object* v___x_3491_; lean_object* v___x_3492_; 
v___x_3491_ = lean_unsigned_to_nat(1u);
v___x_3492_ = lean_nat_add(v_num_3481_, v___x_3491_);
lean_dec(v_num_3481_);
v_i_3480_ = v_i_3483_;
v_num_3481_ = v___x_3492_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object* v_s_3494_, lean_object* v_i_3495_, lean_object* v_num_3496_){
_start:
{
lean_object* v_res_3497_; 
v_res_3497_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3494_, v_i_3495_, v_num_3496_);
lean_dec_ref(v_s_3494_);
return v_res_3497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object* v_s_3498_){
_start:
{
lean_object* v___x_3499_; uint32_t v___x_3500_; uint32_t v___x_3501_; uint8_t v___x_3502_; 
v___x_3499_ = lean_unsigned_to_nat(0u);
v___x_3500_ = lean_string_utf8_get(v_s_3498_, v___x_3499_);
v___x_3501_ = 114;
v___x_3502_ = lean_uint32_dec_eq(v___x_3500_, v___x_3501_);
if (v___x_3502_ == 0)
{
lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; 
v___x_3503_ = lean_unsigned_to_nat(1u);
v___x_3504_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
v___x_3505_ = l_Lean_Syntax_decodeStrLitAux(v_s_3498_, v___x_3503_, v___x_3504_);
return v___x_3505_;
}
else
{
lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; 
v___x_3506_ = lean_unsigned_to_nat(1u);
v___x_3507_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3498_, v___x_3506_, v___x_3499_);
lean_dec_ref(v_s_3498_);
v___x_3508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3508_, 0, v___x_3507_);
return v___x_3508_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object* v_stx_3509_){
_start:
{
lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3510_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_3511_ = l_Lean_Syntax_isLit_x3f(v___x_3510_, v_stx_3509_);
if (lean_obj_tag(v___x_3511_) == 1)
{
lean_object* v_val_3512_; lean_object* v___x_3513_; 
v_val_3512_ = lean_ctor_get(v___x_3511_, 0);
lean_inc(v_val_3512_);
lean_dec_ref_known(v___x_3511_, 1);
v___x_3513_ = l_Lean_Syntax_decodeStrLit(v_val_3512_);
return v___x_3513_;
}
else
{
lean_object* v___x_3514_; 
lean_dec(v___x_3511_);
v___x_3514_ = lean_box(0);
return v___x_3514_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object* v_stx_3515_){
_start:
{
lean_object* v_res_3516_; 
v_res_3516_ = l_Lean_Syntax_isStrLit_x3f(v_stx_3515_);
lean_dec(v_stx_3515_);
return v_res_3516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object* v_s_3517_){
_start:
{
lean_object* v___x_3518_; uint32_t v_c_3519_; uint32_t v___x_3520_; uint8_t v___x_3521_; 
v___x_3518_ = lean_unsigned_to_nat(1u);
v_c_3519_ = lean_string_utf8_get(v_s_3517_, v___x_3518_);
v___x_3520_ = 92;
v___x_3521_ = lean_uint32_dec_eq(v_c_3519_, v___x_3520_);
if (v___x_3521_ == 0)
{
lean_object* v___x_3522_; lean_object* v___x_3523_; 
v___x_3522_ = lean_box_uint32(v_c_3519_);
v___x_3523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3523_, 0, v___x_3522_);
return v___x_3523_;
}
else
{
lean_object* v___x_3524_; lean_object* v___x_3525_; 
v___x_3524_ = lean_unsigned_to_nat(2u);
v___x_3525_ = l_Lean_Syntax_decodeQuotedChar(v_s_3517_, v___x_3524_);
if (lean_obj_tag(v___x_3525_) == 0)
{
lean_object* v___x_3526_; 
v___x_3526_ = lean_box(0);
return v___x_3526_;
}
else
{
lean_object* v_val_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3535_; 
v_val_3527_ = lean_ctor_get(v___x_3525_, 0);
v_isSharedCheck_3535_ = !lean_is_exclusive(v___x_3525_);
if (v_isSharedCheck_3535_ == 0)
{
v___x_3529_ = v___x_3525_;
v_isShared_3530_ = v_isSharedCheck_3535_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_val_3527_);
lean_dec(v___x_3525_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3535_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v_fst_3531_; lean_object* v___x_3533_; 
v_fst_3531_ = lean_ctor_get(v_val_3527_, 0);
lean_inc(v_fst_3531_);
lean_dec(v_val_3527_);
if (v_isShared_3530_ == 0)
{
lean_ctor_set(v___x_3529_, 0, v_fst_3531_);
v___x_3533_ = v___x_3529_;
goto v_reusejp_3532_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v_fst_3531_);
v___x_3533_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3532_;
}
v_reusejp_3532_:
{
return v___x_3533_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object* v_s_3536_){
_start:
{
lean_object* v_res_3537_; 
v_res_3537_ = l_Lean_Syntax_decodeCharLit(v_s_3536_);
lean_dec_ref(v_s_3536_);
return v_res_3537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object* v_stx_3538_){
_start:
{
lean_object* v___x_3539_; lean_object* v___x_3540_; 
v___x_3539_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_3540_ = l_Lean_Syntax_isLit_x3f(v___x_3539_, v_stx_3538_);
if (lean_obj_tag(v___x_3540_) == 1)
{
lean_object* v_val_3541_; lean_object* v___x_3542_; 
v_val_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_val_3541_);
lean_dec_ref_known(v___x_3540_, 1);
v___x_3542_ = l_Lean_Syntax_decodeCharLit(v_val_3541_);
lean_dec(v_val_3541_);
return v___x_3542_;
}
else
{
lean_object* v___x_3543_; 
lean_dec(v___x_3540_);
v___x_3543_ = lean_box(0);
return v___x_3543_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object* v_stx_3544_){
_start:
{
lean_object* v_res_3545_; 
v_res_3545_ = l_Lean_Syntax_isCharLit_x3f(v_stx_3544_);
lean_dec(v_stx_3544_);
return v_res_3545_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t v___y_3546_){
_start:
{
uint32_t v___x_3568_; uint8_t v___x_3569_; 
v___x_3568_ = 65;
v___x_3569_ = lean_uint32_dec_le(v___x_3568_, v___y_3546_);
if (v___x_3569_ == 0)
{
goto v___jp_3563_;
}
else
{
uint32_t v___x_3570_; uint8_t v___x_3571_; 
v___x_3570_ = 90;
v___x_3571_ = lean_uint32_dec_le(v___y_3546_, v___x_3570_);
if (v___x_3571_ == 0)
{
goto v___jp_3563_;
}
else
{
return v___x_3571_;
}
}
v___jp_3547_:
{
uint32_t v___x_3548_; uint8_t v___x_3549_; 
v___x_3548_ = 95;
v___x_3549_ = lean_uint32_dec_eq(v___y_3546_, v___x_3548_);
if (v___x_3549_ == 0)
{
uint32_t v___x_3550_; uint8_t v___x_3551_; 
v___x_3550_ = 39;
v___x_3551_ = lean_uint32_dec_eq(v___y_3546_, v___x_3550_);
if (v___x_3551_ == 0)
{
uint32_t v___x_3552_; uint8_t v___x_3553_; 
v___x_3552_ = 33;
v___x_3553_ = lean_uint32_dec_eq(v___y_3546_, v___x_3552_);
if (v___x_3553_ == 0)
{
uint32_t v___x_3554_; uint8_t v___x_3555_; 
v___x_3554_ = 63;
v___x_3555_ = lean_uint32_dec_eq(v___y_3546_, v___x_3554_);
if (v___x_3555_ == 0)
{
uint8_t v___x_3556_; 
v___x_3556_ = l_Lean_isLetterLike(v___y_3546_);
if (v___x_3556_ == 0)
{
uint8_t v___x_3557_; 
v___x_3557_ = l_Lean_isSubScriptAlnum(v___y_3546_);
return v___x_3557_;
}
else
{
return v___x_3556_;
}
}
else
{
return v___x_3555_;
}
}
else
{
return v___x_3553_;
}
}
else
{
return v___x_3551_;
}
}
else
{
return v___x_3549_;
}
}
v___jp_3558_:
{
uint32_t v___x_3559_; uint8_t v___x_3560_; 
v___x_3559_ = 48;
v___x_3560_ = lean_uint32_dec_le(v___x_3559_, v___y_3546_);
if (v___x_3560_ == 0)
{
goto v___jp_3547_;
}
else
{
uint32_t v___x_3561_; uint8_t v___x_3562_; 
v___x_3561_ = 57;
v___x_3562_ = lean_uint32_dec_le(v___y_3546_, v___x_3561_);
if (v___x_3562_ == 0)
{
goto v___jp_3547_;
}
else
{
return v___x_3562_;
}
}
}
v___jp_3563_:
{
uint32_t v___x_3564_; uint8_t v___x_3565_; 
v___x_3564_ = 97;
v___x_3565_ = lean_uint32_dec_le(v___x_3564_, v___y_3546_);
if (v___x_3565_ == 0)
{
goto v___jp_3558_;
}
else
{
uint32_t v___x_3566_; uint8_t v___x_3567_; 
v___x_3566_ = 122;
v___x_3567_ = lean_uint32_dec_le(v___y_3546_, v___x_3566_);
if (v___x_3567_ == 0)
{
goto v___jp_3558_;
}
else
{
return v___x_3567_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object* v___y_3572_){
_start:
{
uint32_t v___y_513__boxed_3573_; uint8_t v_res_3574_; lean_object* v_r_3575_; 
v___y_513__boxed_3573_ = lean_unbox_uint32(v___y_3572_);
lean_dec(v___y_3572_);
v_res_3574_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(v___y_513__boxed_3573_);
v_r_3575_ = lean_box(v_res_3574_);
return v_r_3575_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t v___x_3576_, uint32_t v___x_3577_, uint32_t v___y_3578_){
_start:
{
uint8_t v___x_3579_; 
v___x_3579_ = lean_uint32_dec_le(v___x_3576_, v___y_3578_);
if (v___x_3579_ == 0)
{
return v___x_3579_;
}
else
{
uint8_t v___x_3580_; 
v___x_3580_ = lean_uint32_dec_le(v___y_3578_, v___x_3577_);
return v___x_3580_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object* v___x_3581_, lean_object* v___x_3582_, lean_object* v___y_3583_){
_start:
{
uint32_t v___x_566__boxed_3584_; uint32_t v___x_567__boxed_3585_; uint32_t v___y_568__boxed_3586_; uint8_t v_res_3587_; lean_object* v_r_3588_; 
v___x_566__boxed_3584_ = lean_unbox_uint32(v___x_3581_);
lean_dec(v___x_3581_);
v___x_567__boxed_3585_ = lean_unbox_uint32(v___x_3582_);
lean_dec(v___x_3582_);
v___y_568__boxed_3586_ = lean_unbox_uint32(v___y_3583_);
lean_dec(v___y_3583_);
v_res_3587_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(v___x_566__boxed_3584_, v___x_567__boxed_3585_, v___y_568__boxed_3586_);
v_r_3588_ = lean_box(v_res_3587_);
return v_r_3588_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t v___x_3589_, uint8_t v___x_3590_, uint32_t v_x_3591_){
_start:
{
uint32_t v___x_3592_; uint8_t v___x_3593_; 
v___x_3592_ = 187;
v___x_3593_ = lean_uint32_dec_eq(v_x_3591_, v___x_3592_);
if (v___x_3593_ == 0)
{
return v___x_3589_;
}
else
{
return v___x_3590_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object* v___x_3594_, lean_object* v___x_3595_, lean_object* v_x_3596_){
_start:
{
uint8_t v___x_579__boxed_3597_; uint8_t v___x_580__boxed_3598_; uint32_t v_x_581__boxed_3599_; uint8_t v_res_3600_; lean_object* v_r_3601_; 
v___x_579__boxed_3597_ = lean_unbox(v___x_3594_);
v___x_580__boxed_3598_ = lean_unbox(v___x_3595_);
v_x_581__boxed_3599_ = lean_unbox_uint32(v_x_3596_);
lean_dec(v_x_3596_);
v_res_3600_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(v___x_579__boxed_3597_, v___x_580__boxed_3598_, v_x_581__boxed_3599_);
v_r_3601_ = lean_box(v_res_3600_);
return v_r_3601_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_3603_; lean_object* v___x_3604_; 
v___x_3603_ = 48;
v___x_3604_ = lean_box_uint32(v___x_3603_);
return v___x_3604_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2(void){
_start:
{
uint32_t v___x_3605_; lean_object* v___x_3606_; 
v___x_3605_ = 57;
v___x_3606_ = lean_box_uint32(v___x_3605_);
return v___x_3606_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1(void){
_start:
{
lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___f_3609_; 
v___x_3607_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
v___x_3608_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
v___f_3609_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed), 3, 2);
lean_closure_set(v___f_3609_, 0, v___x_3607_);
lean_closure_set(v___f_3609_, 1, v___x_3608_);
return v___f_3609_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object* v_ss_3610_, lean_object* v_acc_3611_){
_start:
{
lean_object* v_ss_3613_; lean_object* v_acc_3614_; uint8_t v___x_3623_; 
lean_inc_ref(v_ss_3610_);
v___x_3623_ = lean_substring_isempty(v_ss_3610_);
if (v___x_3623_ == 0)
{
uint32_t v_curr_3624_; uint32_t v___x_3625_; uint8_t v___x_3626_; 
lean_inc_ref(v_ss_3610_);
v_curr_3624_ = lean_substring_front(v_ss_3610_);
v___x_3625_ = 171;
v___x_3626_ = lean_uint32_dec_eq(v_curr_3624_, v___x_3625_);
if (v___x_3626_ == 0)
{
lean_object* v___f_3627_; uint32_t v___x_3663_; uint8_t v___x_3664_; 
v___f_3627_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0));
v___x_3663_ = 65;
v___x_3664_ = lean_uint32_dec_le(v___x_3663_, v_curr_3624_);
if (v___x_3664_ == 0)
{
goto v___jp_3658_;
}
else
{
uint32_t v___x_3665_; uint8_t v___x_3666_; 
v___x_3665_ = 90;
v___x_3666_ = lean_uint32_dec_le(v_curr_3624_, v___x_3665_);
if (v___x_3666_ == 0)
{
goto v___jp_3658_;
}
else
{
goto v___jp_3628_;
}
}
v___jp_3628_:
{
lean_object* v_idPart_3629_; lean_object* v_startPos_3630_; lean_object* v_stopPos_3631_; lean_object* v_startPos_3632_; lean_object* v_stopPos_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; 
lean_inc_ref(v_ss_3610_);
v_idPart_3629_ = lean_substring_takewhile(v_ss_3610_, v___f_3627_);
v_startPos_3630_ = lean_ctor_get(v_idPart_3629_, 1);
v_stopPos_3631_ = lean_ctor_get(v_idPart_3629_, 2);
v_startPos_3632_ = lean_ctor_get(v_ss_3610_, 1);
v_stopPos_3633_ = lean_ctor_get(v_ss_3610_, 2);
v___x_3634_ = lean_nat_sub(v_stopPos_3631_, v_startPos_3630_);
v___x_3635_ = lean_nat_sub(v_stopPos_3633_, v_startPos_3632_);
v___x_3636_ = lean_substring_extract(v_ss_3610_, v___x_3634_, v___x_3635_);
v___x_3637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3637_, 0, v_idPart_3629_);
lean_ctor_set(v___x_3637_, 1, v_acc_3611_);
v_ss_3613_ = v___x_3636_;
v_acc_3614_ = v___x_3637_;
goto v___jp_3612_;
}
v___jp_3638_:
{
uint32_t v___x_3639_; uint8_t v___x_3640_; 
v___x_3639_ = 95;
v___x_3640_ = lean_uint32_dec_eq(v_curr_3624_, v___x_3639_);
if (v___x_3640_ == 0)
{
uint8_t v___x_3641_; 
v___x_3641_ = l_Lean_isLetterLike(v_curr_3624_);
if (v___x_3641_ == 0)
{
uint32_t v___x_3642_; uint8_t v___x_3643_; 
v___x_3642_ = 48;
v___x_3643_ = lean_uint32_dec_le(v___x_3642_, v_curr_3624_);
if (v___x_3643_ == 0)
{
lean_object* v___x_3644_; 
lean_dec(v_acc_3611_);
lean_dec_ref(v_ss_3610_);
v___x_3644_ = lean_box(0);
return v___x_3644_;
}
else
{
uint32_t v___x_3645_; uint8_t v___x_3646_; 
v___x_3645_ = 57;
v___x_3646_ = lean_uint32_dec_le(v_curr_3624_, v___x_3645_);
if (v___x_3646_ == 0)
{
lean_object* v___x_3647_; 
lean_dec(v_acc_3611_);
lean_dec_ref(v_ss_3610_);
v___x_3647_ = lean_box(0);
return v___x_3647_;
}
else
{
lean_object* v___f_3648_; lean_object* v_idPart_3649_; lean_object* v_startPos_3650_; lean_object* v_stopPos_3651_; lean_object* v_startPos_3652_; lean_object* v_stopPos_3653_; lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; 
v___f_3648_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1, &l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1);
lean_inc_ref(v_ss_3610_);
v_idPart_3649_ = lean_substring_takewhile(v_ss_3610_, v___f_3648_);
v_startPos_3650_ = lean_ctor_get(v_idPart_3649_, 1);
v_stopPos_3651_ = lean_ctor_get(v_idPart_3649_, 2);
v_startPos_3652_ = lean_ctor_get(v_ss_3610_, 1);
v_stopPos_3653_ = lean_ctor_get(v_ss_3610_, 2);
v___x_3654_ = lean_nat_sub(v_stopPos_3651_, v_startPos_3650_);
v___x_3655_ = lean_nat_sub(v_stopPos_3653_, v_startPos_3652_);
v___x_3656_ = lean_substring_extract(v_ss_3610_, v___x_3654_, v___x_3655_);
v___x_3657_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3657_, 0, v_idPart_3649_);
lean_ctor_set(v___x_3657_, 1, v_acc_3611_);
v_ss_3613_ = v___x_3656_;
v_acc_3614_ = v___x_3657_;
goto v___jp_3612_;
}
}
}
else
{
goto v___jp_3628_;
}
}
else
{
goto v___jp_3628_;
}
}
v___jp_3658_:
{
uint32_t v___x_3659_; uint8_t v___x_3660_; 
v___x_3659_ = 97;
v___x_3660_ = lean_uint32_dec_le(v___x_3659_, v_curr_3624_);
if (v___x_3660_ == 0)
{
goto v___jp_3638_;
}
else
{
uint32_t v___x_3661_; uint8_t v___x_3662_; 
v___x_3661_ = 122;
v___x_3662_ = lean_uint32_dec_le(v_curr_3624_, v___x_3661_);
if (v___x_3662_ == 0)
{
goto v___jp_3638_;
}
else
{
goto v___jp_3628_;
}
}
}
}
else
{
lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___f_3669_; lean_object* v_escapedPart_3670_; lean_object* v_str_3671_; lean_object* v_startPos_3672_; lean_object* v_stopPos_3673_; lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3693_; 
v___x_3667_ = lean_box(v___x_3626_);
v___x_3668_ = lean_box(v___x_3623_);
v___f_3669_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed), 3, 2);
lean_closure_set(v___f_3669_, 0, v___x_3667_);
lean_closure_set(v___f_3669_, 1, v___x_3668_);
lean_inc_ref(v_ss_3610_);
v_escapedPart_3670_ = lean_substring_takewhile(v_ss_3610_, v___f_3669_);
v_str_3671_ = lean_ctor_get(v_escapedPart_3670_, 0);
v_startPos_3672_ = lean_ctor_get(v_escapedPart_3670_, 1);
v_stopPos_3673_ = lean_ctor_get(v_escapedPart_3670_, 2);
v_isSharedCheck_3693_ = !lean_is_exclusive(v_escapedPart_3670_);
if (v_isSharedCheck_3693_ == 0)
{
v___x_3675_ = v_escapedPart_3670_;
v_isShared_3676_ = v_isSharedCheck_3693_;
goto v_resetjp_3674_;
}
else
{
lean_inc(v_stopPos_3673_);
lean_inc(v_startPos_3672_);
lean_inc(v_str_3671_);
lean_dec(v_escapedPart_3670_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3693_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v_startPos_3677_; lean_object* v_stopPos_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v_escapedPart_3682_; 
v_startPos_3677_ = lean_ctor_get(v_ss_3610_, 1);
v_stopPos_3678_ = lean_ctor_get(v_ss_3610_, 2);
v___x_3679_ = lean_string_utf8_next(v_str_3671_, v_stopPos_3673_);
lean_dec(v_stopPos_3673_);
lean_inc(v_stopPos_3678_);
v___x_3680_ = lean_string_pos_min(v_stopPos_3678_, v___x_3679_);
lean_inc(v___x_3680_);
lean_inc(v_startPos_3672_);
if (v_isShared_3676_ == 0)
{
lean_ctor_set(v___x_3675_, 2, v___x_3680_);
v_escapedPart_3682_ = v___x_3675_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3692_; 
v_reuseFailAlloc_3692_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3692_, 0, v_str_3671_);
lean_ctor_set(v_reuseFailAlloc_3692_, 1, v_startPos_3672_);
lean_ctor_set(v_reuseFailAlloc_3692_, 2, v___x_3680_);
v_escapedPart_3682_ = v_reuseFailAlloc_3692_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
lean_object* v___x_3683_; lean_object* v___x_3684_; uint32_t v___x_3685_; uint32_t v___x_3686_; uint8_t v___x_3687_; 
v___x_3683_ = lean_nat_sub(v___x_3680_, v_startPos_3672_);
lean_dec(v_startPos_3672_);
lean_dec(v___x_3680_);
lean_inc(v___x_3683_);
lean_inc_ref_n(v_escapedPart_3682_, 2);
v___x_3684_ = lean_substring_prev(v_escapedPart_3682_, v___x_3683_);
v___x_3685_ = lean_substring_get(v_escapedPart_3682_, v___x_3684_);
v___x_3686_ = 187;
v___x_3687_ = lean_uint32_dec_eq(v___x_3685_, v___x_3686_);
if (v___x_3687_ == 0)
{
lean_object* v___x_3688_; 
lean_dec(v___x_3683_);
lean_dec_ref(v_escapedPart_3682_);
lean_dec(v_acc_3611_);
lean_dec_ref(v_ss_3610_);
v___x_3688_ = lean_box(0);
return v___x_3688_;
}
else
{
lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; 
v___x_3689_ = lean_nat_sub(v_stopPos_3678_, v_startPos_3677_);
v___x_3690_ = lean_substring_extract(v_ss_3610_, v___x_3683_, v___x_3689_);
v___x_3691_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3691_, 0, v_escapedPart_3682_);
lean_ctor_set(v___x_3691_, 1, v_acc_3611_);
v_ss_3613_ = v___x_3690_;
v_acc_3614_ = v___x_3691_;
goto v___jp_3612_;
}
}
}
}
}
else
{
lean_object* v___x_3694_; 
lean_dec(v_acc_3611_);
lean_dec_ref(v_ss_3610_);
v___x_3694_ = lean_box(0);
return v___x_3694_;
}
v___jp_3612_:
{
uint32_t v___x_3615_; uint32_t v___x_3616_; uint8_t v___x_3617_; 
lean_inc_ref(v_ss_3613_);
v___x_3615_ = lean_substring_front(v_ss_3613_);
v___x_3616_ = 46;
v___x_3617_ = lean_uint32_dec_eq(v___x_3615_, v___x_3616_);
if (v___x_3617_ == 0)
{
uint8_t v___x_3618_; 
v___x_3618_ = lean_substring_isempty(v_ss_3613_);
if (v___x_3618_ == 0)
{
lean_object* v___x_3619_; 
lean_dec(v_acc_3614_);
v___x_3619_ = lean_box(0);
return v___x_3619_;
}
else
{
return v_acc_3614_;
}
}
else
{
lean_object* v___x_3620_; lean_object* v___x_3621_; 
v___x_3620_ = lean_unsigned_to_nat(1u);
v___x_3621_ = lean_substring_drop(v_ss_3613_, v___x_3620_);
v_ss_3610_ = v___x_3621_;
v_acc_3611_ = v_acc_3614_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object* v_ss_3695_){
_start:
{
lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; 
v___x_3696_ = lean_box(0);
v___x_3697_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_ss_3695_, v___x_3696_);
v___x_3698_ = l_List_reverse___redArg(v___x_3697_);
return v___x_3698_;
}
}
static lean_object* _init_l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3(void){
_start:
{
lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; 
v___x_3702_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2));
v___x_3703_ = lean_unsigned_to_nat(10u);
v___x_3704_ = lean_unsigned_to_nat(1269u);
v___x_3705_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1));
v___x_3706_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0));
v___x_3707_ = l_mkPanicMessageWithDecl(v___x_3706_, v___x_3705_, v___x_3704_, v___x_3703_, v___x_3702_);
return v___x_3707_;
}
}
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0(lean_object* v_init_3708_, lean_object* v_x_3709_){
_start:
{
if (lean_obj_tag(v_x_3709_) == 0)
{
lean_inc(v_init_3708_);
return v_init_3708_;
}
else
{
lean_object* v_head_3710_; lean_object* v_tail_3711_; lean_object* v___x_3712_; lean_object* v_comp_3713_; uint32_t v___x_3714_; uint32_t v___x_3715_; uint8_t v___x_3716_; 
v_head_3710_ = lean_ctor_get(v_x_3709_, 0);
lean_inc(v_head_3710_);
v_tail_3711_ = lean_ctor_get(v_x_3709_, 1);
lean_inc(v_tail_3711_);
lean_dec_ref_known(v_x_3709_, 2);
v___x_3712_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v_init_3708_, v_tail_3711_);
v_comp_3713_ = lean_substring_tostring(v_head_3710_);
lean_inc_ref(v_comp_3713_);
v___x_3714_ = lean_string_front(v_comp_3713_);
v___x_3715_ = 171;
v___x_3716_ = lean_uint32_dec_eq(v___x_3714_, v___x_3715_);
if (v___x_3716_ == 0)
{
uint32_t v___x_3717_; uint8_t v___x_3718_; 
v___x_3717_ = 48;
v___x_3718_ = lean_uint32_dec_le(v___x_3717_, v___x_3714_);
if (v___x_3718_ == 0)
{
lean_object* v___x_3719_; 
v___x_3719_ = l_Lean_Name_str___override(v___x_3712_, v_comp_3713_);
return v___x_3719_;
}
else
{
uint32_t v___x_3720_; uint8_t v___x_3721_; 
v___x_3720_ = 57;
v___x_3721_ = lean_uint32_dec_le(v___x_3714_, v___x_3720_);
if (v___x_3721_ == 0)
{
lean_object* v___x_3722_; 
v___x_3722_ = l_Lean_Name_str___override(v___x_3712_, v_comp_3713_);
return v___x_3722_;
}
else
{
lean_object* v___x_3723_; 
v___x_3723_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_comp_3713_);
lean_dec_ref(v_comp_3713_);
if (lean_obj_tag(v___x_3723_) == 1)
{
lean_object* v_val_3724_; lean_object* v___x_3725_; 
v_val_3724_ = lean_ctor_get(v___x_3723_, 0);
lean_inc(v_val_3724_);
lean_dec_ref_known(v___x_3723_, 1);
v___x_3725_ = l_Lean_Name_num___override(v___x_3712_, v_val_3724_);
return v___x_3725_;
}
else
{
lean_object* v___x_3726_; lean_object* v___x_3727_; 
lean_dec(v___x_3723_);
lean_dec(v___x_3712_);
v___x_3726_ = lean_obj_once(&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3, &l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3_once, _init_l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3);
v___x_3727_ = l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(v___x_3726_);
return v___x_3727_;
}
}
}
}
else
{
lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; 
v___x_3728_ = lean_unsigned_to_nat(1u);
v___x_3729_ = lean_string_drop(v_comp_3713_, v___x_3728_);
v___x_3730_ = lean_string_dropright(v___x_3729_, v___x_3728_);
v___x_3731_ = l_Lean_Name_str___override(v___x_3712_, v___x_3730_);
return v___x_3731_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___boxed(lean_object* v_init_3732_, lean_object* v_x_3733_){
_start:
{
lean_object* v_res_3734_; 
v_res_3734_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v_init_3732_, v_x_3733_);
lean_dec(v_init_3732_);
return v_res_3734_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object* v_s_3735_){
_start:
{
lean_object* v___x_3736_; lean_object* v___x_3737_; 
v___x_3736_ = lean_box(0);
v___x_3737_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_s_3735_, v___x_3736_);
if (lean_obj_tag(v___x_3737_) == 0)
{
lean_object* v___x_3738_; 
v___x_3738_ = lean_box(0);
return v___x_3738_;
}
else
{
lean_object* v___x_3739_; lean_object* v___x_3740_; 
v___x_3739_ = lean_box(0);
v___x_3740_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v___x_3739_, v___x_3737_);
return v___x_3740_;
}
}
}
LEAN_EXPORT lean_object* l_String_toName(lean_object* v_s_3741_){
_start:
{
lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; 
v___x_3742_ = lean_unsigned_to_nat(0u);
v___x_3743_ = lean_string_utf8_byte_size(v_s_3741_);
v___x_3744_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3744_, 0, v_s_3741_);
lean_ctor_set(v___x_3744_, 1, v___x_3742_);
lean_ctor_set(v___x_3744_, 2, v___x_3743_);
v___x_3745_ = l_Substring_Raw_toName(v___x_3744_);
return v___x_3745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object* v_s_3746_){
_start:
{
lean_object* v___x_3747_; uint32_t v___x_3748_; uint32_t v___x_3749_; uint8_t v___x_3750_; 
v___x_3747_ = lean_unsigned_to_nat(0u);
v___x_3748_ = lean_string_utf8_get(v_s_3746_, v___x_3747_);
v___x_3749_ = 96;
v___x_3750_ = lean_uint32_dec_eq(v___x_3748_, v___x_3749_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; 
lean_dec_ref(v_s_3746_);
v___x_3751_ = lean_box(0);
return v___x_3751_;
}
else
{
lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; 
v___x_3752_ = lean_string_utf8_byte_size(v_s_3746_);
v___x_3753_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3753_, 0, v_s_3746_);
lean_ctor_set(v___x_3753_, 1, v___x_3747_);
lean_ctor_set(v___x_3753_, 2, v___x_3752_);
v___x_3754_ = lean_unsigned_to_nat(1u);
v___x_3755_ = lean_substring_drop(v___x_3753_, v___x_3754_);
v___x_3756_ = l_Substring_Raw_toName(v___x_3755_);
if (lean_obj_tag(v___x_3756_) == 0)
{
lean_object* v___x_3757_; 
v___x_3757_ = lean_box(0);
return v___x_3757_;
}
else
{
lean_object* v___x_3758_; 
v___x_3758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3758_, 0, v___x_3756_);
return v___x_3758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object* v_stx_3759_){
_start:
{
lean_object* v___x_3760_; lean_object* v___x_3761_; 
v___x_3760_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_3761_ = l_Lean_Syntax_isLit_x3f(v___x_3760_, v_stx_3759_);
if (lean_obj_tag(v___x_3761_) == 1)
{
lean_object* v_val_3762_; lean_object* v___x_3763_; 
v_val_3762_ = lean_ctor_get(v___x_3761_, 0);
lean_inc(v_val_3762_);
lean_dec_ref_known(v___x_3761_, 1);
v___x_3763_ = l_Lean_Syntax_decodeNameLit(v_val_3762_);
return v___x_3763_;
}
else
{
lean_object* v___x_3764_; 
lean_dec(v___x_3761_);
v___x_3764_ = lean_box(0);
return v___x_3764_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object* v_stx_3765_){
_start:
{
lean_object* v_res_3766_; 
v_res_3766_ = l_Lean_Syntax_isNameLit_x3f(v_stx_3765_);
lean_dec(v_stx_3765_);
return v_res_3766_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object* v_x_3767_){
_start:
{
if (lean_obj_tag(v_x_3767_) == 1)
{
lean_object* v_args_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; uint8_t v___x_3771_; 
v_args_3768_ = lean_ctor_get(v_x_3767_, 2);
v___x_3769_ = lean_unsigned_to_nat(0u);
v___x_3770_ = lean_array_get_size(v_args_3768_);
v___x_3771_ = lean_nat_dec_lt(v___x_3769_, v___x_3770_);
return v___x_3771_;
}
else
{
uint8_t v___x_3772_; 
v___x_3772_ = 0;
return v___x_3772_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object* v_x_3773_){
_start:
{
uint8_t v_res_3774_; lean_object* v_r_3775_; 
v_res_3774_ = l_Lean_Syntax_hasArgs(v_x_3773_);
lean_dec(v_x_3773_);
v_r_3775_ = lean_box(v_res_3774_);
return v_r_3775_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object* v_x_3776_){
_start:
{
if (lean_obj_tag(v_x_3776_) == 2)
{
uint8_t v___x_3777_; 
v___x_3777_ = 1;
return v___x_3777_;
}
else
{
uint8_t v___x_3778_; 
v___x_3778_ = 0;
return v___x_3778_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object* v_x_3779_){
_start:
{
uint8_t v_res_3780_; lean_object* v_r_3781_; 
v_res_3780_ = l_Lean_Syntax_isAtom(v_x_3779_);
lean_dec(v_x_3779_);
v_r_3781_ = lean_box(v_res_3780_);
return v_r_3781_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object* v_token_3782_, lean_object* v_x_3783_){
_start:
{
if (lean_obj_tag(v_x_3783_) == 2)
{
lean_object* v_val_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; uint8_t v___x_3787_; 
v_val_3784_ = lean_ctor_get(v_x_3783_, 1);
lean_inc_ref(v_val_3784_);
lean_dec_ref_known(v_x_3783_, 2);
v___x_3785_ = lean_string_trim(v_val_3784_);
v___x_3786_ = lean_string_trim(v_token_3782_);
v___x_3787_ = lean_string_dec_eq(v___x_3785_, v___x_3786_);
lean_dec_ref(v___x_3786_);
lean_dec_ref(v___x_3785_);
return v___x_3787_;
}
else
{
uint8_t v___x_3788_; 
lean_dec(v_x_3783_);
lean_dec_ref(v_token_3782_);
v___x_3788_ = 0;
return v___x_3788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object* v_token_3789_, lean_object* v_x_3790_){
_start:
{
uint8_t v_res_3791_; lean_object* v_r_3792_; 
v_res_3791_ = l_Lean_Syntax_isToken(v_token_3789_, v_x_3790_);
v_r_3792_ = lean_box(v_res_3791_);
return v_r_3792_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object* v_stx_3793_){
_start:
{
switch(lean_obj_tag(v_stx_3793_))
{
case 1:
{
lean_object* v_kind_3794_; lean_object* v_args_3795_; lean_object* v___x_3796_; uint8_t v___x_3797_; 
v_kind_3794_ = lean_ctor_get(v_stx_3793_, 1);
v_args_3795_ = lean_ctor_get(v_stx_3793_, 2);
v___x_3796_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_3797_ = lean_name_eq(v_kind_3794_, v___x_3796_);
if (v___x_3797_ == 0)
{
return v___x_3797_;
}
else
{
lean_object* v___x_3798_; lean_object* v___x_3799_; uint8_t v___x_3800_; 
v___x_3798_ = lean_array_get_size(v_args_3795_);
v___x_3799_ = lean_unsigned_to_nat(0u);
v___x_3800_ = lean_nat_dec_eq(v___x_3798_, v___x_3799_);
return v___x_3800_;
}
}
case 0:
{
uint8_t v___x_3801_; 
v___x_3801_ = 1;
return v___x_3801_;
}
default: 
{
uint8_t v___x_3802_; 
v___x_3802_ = 0;
return v___x_3802_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object* v_stx_3803_){
_start:
{
uint8_t v_res_3804_; lean_object* v_r_3805_; 
v_res_3804_ = l_Lean_Syntax_isNone(v_stx_3803_);
lean_dec(v_stx_3803_);
v_r_3805_ = lean_box(v_res_3804_);
return v_r_3805_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object* v_stx_3806_){
_start:
{
lean_object* v___x_3807_; 
v___x_3807_ = l_Lean_Syntax_getOptional_x3f(v_stx_3806_);
if (lean_obj_tag(v___x_3807_) == 0)
{
lean_object* v___x_3808_; 
v___x_3808_ = lean_box(0);
return v___x_3808_;
}
else
{
lean_object* v_val_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3817_; 
v_val_3809_ = lean_ctor_get(v___x_3807_, 0);
v_isSharedCheck_3817_ = !lean_is_exclusive(v___x_3807_);
if (v_isSharedCheck_3817_ == 0)
{
v___x_3811_ = v___x_3807_;
v_isShared_3812_ = v_isSharedCheck_3817_;
goto v_resetjp_3810_;
}
else
{
lean_inc(v_val_3809_);
lean_dec(v___x_3807_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3817_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
lean_object* v___x_3813_; lean_object* v___x_3815_; 
v___x_3813_ = l_Lean_Syntax_getId(v_val_3809_);
lean_dec(v_val_3809_);
if (v_isShared_3812_ == 0)
{
lean_ctor_set(v___x_3811_, 0, v___x_3813_);
v___x_3815_ = v___x_3811_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v___x_3813_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
return v___x_3815_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object* v_stx_3818_){
_start:
{
lean_object* v_res_3819_; 
v_res_3819_ = l_Lean_Syntax_getOptionalIdent_x3f(v_stx_3818_);
lean_dec(v_stx_3818_);
return v_res_3819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object* v_p_3820_, lean_object* v_x_3821_){
_start:
{
if (lean_obj_tag(v_x_3821_) == 1)
{
lean_object* v_args_3822_; lean_object* v___x_3823_; uint8_t v___x_3824_; 
v_args_3822_ = lean_ctor_get(v_x_3821_, 2);
lean_inc_ref(v_p_3820_);
lean_inc_ref(v_x_3821_);
v___x_3823_ = lean_apply_1(v_p_3820_, v_x_3821_);
v___x_3824_ = lean_unbox(v___x_3823_);
if (v___x_3824_ == 0)
{
lean_object* v___x_3825_; lean_object* v___x_3826_; size_t v_sz_3827_; size_t v___x_3828_; lean_object* v___x_3829_; lean_object* v_fst_3830_; 
lean_inc_ref(v_args_3822_);
lean_dec_ref_known(v_x_3821_, 3);
v___x_3825_ = lean_box(0);
v___x_3826_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_3827_ = lean_array_size(v_args_3822_);
v___x_3828_ = ((size_t)0ULL);
v___x_3829_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3820_, v_args_3822_, v_sz_3827_, v___x_3828_, v___x_3826_);
lean_dec_ref(v_args_3822_);
v_fst_3830_ = lean_ctor_get(v___x_3829_, 0);
lean_inc(v_fst_3830_);
lean_dec_ref(v___x_3829_);
if (lean_obj_tag(v_fst_3830_) == 0)
{
return v___x_3825_;
}
else
{
lean_object* v_val_3831_; 
v_val_3831_ = lean_ctor_get(v_fst_3830_, 0);
lean_inc(v_val_3831_);
lean_dec_ref_known(v_fst_3830_, 1);
return v_val_3831_;
}
}
else
{
lean_object* v___x_3832_; 
lean_dec_ref(v_p_3820_);
v___x_3832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3832_, 0, v_x_3821_);
return v___x_3832_;
}
}
else
{
lean_object* v___x_3833_; uint8_t v___x_3834_; 
lean_inc(v_x_3821_);
v___x_3833_ = lean_apply_1(v_p_3820_, v_x_3821_);
v___x_3834_ = lean_unbox(v___x_3833_);
if (v___x_3834_ == 0)
{
lean_object* v___x_3835_; 
lean_dec(v_x_3821_);
v___x_3835_ = lean_box(0);
return v___x_3835_;
}
else
{
lean_object* v___x_3836_; 
v___x_3836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3836_, 0, v_x_3821_);
return v___x_3836_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object* v_p_3837_, lean_object* v_as_3838_, size_t v_sz_3839_, size_t v_i_3840_, lean_object* v_b_3841_){
_start:
{
uint8_t v___x_3842_; 
v___x_3842_ = lean_usize_dec_lt(v_i_3840_, v_sz_3839_);
if (v___x_3842_ == 0)
{
lean_dec_ref(v_p_3837_);
lean_inc_ref(v_b_3841_);
return v_b_3841_;
}
else
{
lean_object* v___x_3843_; lean_object* v_a_3844_; lean_object* v___x_3845_; 
v___x_3843_ = lean_box(0);
v_a_3844_ = lean_array_uget_borrowed(v_as_3838_, v_i_3840_);
lean_inc(v_a_3844_);
lean_inc_ref(v_p_3837_);
v___x_3845_ = l_Lean_Syntax_findAux(v_p_3837_, v_a_3844_);
if (lean_obj_tag(v___x_3845_) == 1)
{
lean_object* v___x_3846_; lean_object* v___x_3847_; 
lean_dec_ref(v_p_3837_);
v___x_3846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3846_, 0, v___x_3845_);
v___x_3847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3847_, 0, v___x_3846_);
lean_ctor_set(v___x_3847_, 1, v___x_3843_);
return v___x_3847_;
}
else
{
lean_object* v___x_3848_; size_t v___x_3849_; size_t v___x_3850_; 
lean_dec(v___x_3845_);
v___x_3848_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_3849_ = ((size_t)1ULL);
v___x_3850_ = lean_usize_add(v_i_3840_, v___x_3849_);
v_i_3840_ = v___x_3850_;
v_b_3841_ = v___x_3848_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object* v_p_3852_, lean_object* v_as_3853_, lean_object* v_sz_3854_, lean_object* v_i_3855_, lean_object* v_b_3856_){
_start:
{
size_t v_sz_boxed_3857_; size_t v_i_boxed_3858_; lean_object* v_res_3859_; 
v_sz_boxed_3857_ = lean_unbox_usize(v_sz_3854_);
lean_dec(v_sz_3854_);
v_i_boxed_3858_ = lean_unbox_usize(v_i_3855_);
lean_dec(v_i_3855_);
v_res_3859_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3852_, v_as_3853_, v_sz_boxed_3857_, v_i_boxed_3858_, v_b_3856_);
lean_dec_ref(v_b_3856_);
lean_dec_ref(v_as_3853_);
return v_res_3859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object* v_stx_3860_, lean_object* v_p_3861_){
_start:
{
lean_object* v___x_3862_; 
v___x_3862_ = l_Lean_Syntax_findAux(v_p_3861_, v_stx_3860_);
return v___x_3862_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object* v_s_3863_){
_start:
{
lean_object* v___x_3864_; 
v___x_3864_ = l_Lean_Syntax_isNatLit_x3f(v_s_3863_);
if (lean_obj_tag(v___x_3864_) == 0)
{
lean_object* v___x_3865_; 
v___x_3865_ = lean_unsigned_to_nat(0u);
return v___x_3865_;
}
else
{
lean_object* v_val_3866_; 
v_val_3866_ = lean_ctor_get(v___x_3864_, 0);
lean_inc(v_val_3866_);
lean_dec_ref_known(v___x_3864_, 1);
return v_val_3866_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object* v_s_3867_){
_start:
{
lean_object* v_res_3868_; 
v_res_3868_ = l_Lean_TSyntax_getNat(v_s_3867_);
lean_dec(v_s_3867_);
return v_res_3868_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object* v_stx_3872_){
_start:
{
lean_object* v___x_3873_; lean_object* v___x_3874_; 
v___x_3873_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_3874_ = l_Lean_Syntax_isLit_x3f(v___x_3873_, v_stx_3872_);
if (lean_obj_tag(v___x_3874_) == 1)
{
lean_object* v_val_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; 
v_val_3875_ = lean_ctor_get(v___x_3874_, 0);
lean_inc(v_val_3875_);
lean_dec_ref_known(v___x_3874_, 1);
v___x_3876_ = lean_unsigned_to_nat(0u);
v___x_3877_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_val_3875_, v___x_3876_, v___x_3876_);
lean_dec(v_val_3875_);
return v___x_3877_;
}
else
{
lean_object* v___x_3878_; 
lean_dec(v___x_3874_);
v___x_3878_ = lean_box(0);
return v___x_3878_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object* v_stx_3879_){
_start:
{
lean_object* v_res_3880_; 
v_res_3880_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_stx_3879_);
lean_dec(v_stx_3879_);
return v_res_3880_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object* v_s_3881_){
_start:
{
lean_object* v___x_3882_; 
v___x_3882_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_s_3881_);
if (lean_obj_tag(v___x_3882_) == 0)
{
lean_object* v___x_3883_; 
v___x_3883_ = lean_unsigned_to_nat(0u);
return v___x_3883_;
}
else
{
lean_object* v_val_3884_; 
v_val_3884_ = lean_ctor_get(v___x_3882_, 0);
lean_inc(v_val_3884_);
lean_dec_ref_known(v___x_3882_, 1);
return v_val_3884_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object* v_s_3885_){
_start:
{
lean_object* v_res_3886_; 
v_res_3886_ = l_Lean_TSyntax_getHexNumVal(v_s_3885_);
lean_dec(v_s_3885_);
return v_res_3886_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object* v_s_3887_, lean_object* v_p_3888_, lean_object* v_n_3889_){
_start:
{
uint8_t v___x_3890_; 
v___x_3890_ = lean_string_utf8_at_end(v_s_3887_, v_p_3888_);
if (v___x_3890_ == 0)
{
lean_object* v___x_3891_; uint32_t v___x_3892_; uint32_t v___x_3893_; uint8_t v___x_3894_; 
v___x_3891_ = lean_string_utf8_next(v_s_3887_, v_p_3888_);
v___x_3892_ = lean_string_utf8_get(v_s_3887_, v_p_3888_);
lean_dec(v_p_3888_);
v___x_3893_ = 95;
v___x_3894_ = lean_uint32_dec_eq(v___x_3892_, v___x_3893_);
if (v___x_3894_ == 0)
{
lean_object* v___x_3895_; lean_object* v___x_3896_; 
v___x_3895_ = lean_unsigned_to_nat(1u);
v___x_3896_ = lean_nat_add(v_n_3889_, v___x_3895_);
lean_dec(v_n_3889_);
v_p_3888_ = v___x_3891_;
v_n_3889_ = v___x_3896_;
goto _start;
}
else
{
v_p_3888_ = v___x_3891_;
goto _start;
}
}
else
{
lean_dec(v_p_3888_);
return v_n_3889_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object* v_s_3899_, lean_object* v_p_3900_, lean_object* v_n_3901_){
_start:
{
lean_object* v_res_3902_; 
v_res_3902_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_s_3899_, v_p_3900_, v_n_3901_);
lean_dec_ref(v_s_3899_);
return v_res_3902_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object* v_s_3903_){
_start:
{
lean_object* v___x_3904_; lean_object* v___x_3905_; 
v___x_3904_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_3905_ = l_Lean_Syntax_isLit_x3f(v___x_3904_, v_s_3903_);
if (lean_obj_tag(v___x_3905_) == 1)
{
lean_object* v_val_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; 
v_val_3906_ = lean_ctor_get(v___x_3905_, 0);
lean_inc(v_val_3906_);
lean_dec_ref_known(v___x_3905_, 1);
v___x_3907_ = lean_unsigned_to_nat(0u);
v___x_3908_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_val_3906_, v___x_3907_, v___x_3907_);
lean_dec(v_val_3906_);
return v___x_3908_;
}
else
{
lean_object* v___x_3909_; 
lean_dec(v___x_3905_);
v___x_3909_ = lean_unsigned_to_nat(0u);
return v___x_3909_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object* v_s_3910_){
_start:
{
lean_object* v_res_3911_; 
v_res_3911_ = l_Lean_TSyntax_getHexNumSize(v_s_3910_);
lean_dec(v_s_3910_);
return v_res_3911_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object* v_s_3912_){
_start:
{
lean_object* v___x_3913_; 
v___x_3913_ = l_Lean_Syntax_getId(v_s_3912_);
return v___x_3913_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object* v_s_3914_){
_start:
{
lean_object* v_res_3915_; 
v_res_3915_ = l_Lean_TSyntax_getId(v_s_3914_);
lean_dec(v_s_3914_);
return v_res_3915_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object* v_s_3923_){
_start:
{
lean_object* v___x_3924_; 
v___x_3924_ = l_Lean_Syntax_isScientificLit_x3f(v_s_3923_);
if (lean_obj_tag(v___x_3924_) == 0)
{
lean_object* v___x_3925_; 
v___x_3925_ = ((lean_object*)(l_Lean_TSyntax_getScientific___closed__1));
return v___x_3925_;
}
else
{
lean_object* v_val_3926_; 
v_val_3926_ = lean_ctor_get(v___x_3924_, 0);
lean_inc(v_val_3926_);
lean_dec_ref_known(v___x_3924_, 1);
return v_val_3926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object* v_s_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_Lean_TSyntax_getScientific(v_s_3927_);
lean_dec(v_s_3927_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object* v_s_3929_){
_start:
{
lean_object* v___x_3930_; 
v___x_3930_ = l_Lean_Syntax_isStrLit_x3f(v_s_3929_);
if (lean_obj_tag(v___x_3930_) == 0)
{
lean_object* v___x_3931_; 
v___x_3931_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_3931_;
}
else
{
lean_object* v_val_3932_; 
v_val_3932_ = lean_ctor_get(v___x_3930_, 0);
lean_inc(v_val_3932_);
lean_dec_ref_known(v___x_3930_, 1);
return v_val_3932_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object* v_s_3933_){
_start:
{
lean_object* v_res_3934_; 
v_res_3934_ = l_Lean_TSyntax_getString(v_s_3933_);
lean_dec(v_s_3933_);
return v_res_3934_;
}
}
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object* v_s_3935_){
_start:
{
lean_object* v___x_3936_; 
v___x_3936_ = l_Lean_Syntax_isCharLit_x3f(v_s_3935_);
if (lean_obj_tag(v___x_3936_) == 0)
{
uint32_t v___x_3937_; 
v___x_3937_ = 65;
return v___x_3937_;
}
else
{
lean_object* v_val_3938_; uint32_t v___x_3939_; 
v_val_3938_ = lean_ctor_get(v___x_3936_, 0);
lean_inc(v_val_3938_);
lean_dec_ref_known(v___x_3936_, 1);
v___x_3939_ = lean_unbox_uint32(v_val_3938_);
lean_dec(v_val_3938_);
return v___x_3939_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object* v_s_3940_){
_start:
{
uint32_t v_res_3941_; lean_object* v_r_3942_; 
v_res_3941_ = l_Lean_TSyntax_getChar(v_s_3940_);
lean_dec(v_s_3940_);
v_r_3942_ = lean_box_uint32(v_res_3941_);
return v_r_3942_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object* v_s_3943_){
_start:
{
lean_object* v___x_3944_; 
v___x_3944_ = l_Lean_Syntax_isNameLit_x3f(v_s_3943_);
if (lean_obj_tag(v___x_3944_) == 0)
{
lean_object* v___x_3945_; 
v___x_3945_ = lean_box(0);
return v___x_3945_;
}
else
{
lean_object* v_val_3946_; 
v_val_3946_ = lean_ctor_get(v___x_3944_, 0);
lean_inc(v_val_3946_);
lean_dec_ref_known(v___x_3944_, 1);
return v_val_3946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object* v_s_3947_){
_start:
{
lean_object* v_res_3948_; 
v_res_3948_ = l_Lean_TSyntax_getName(v_s_3947_);
lean_dec(v_s_3947_);
return v_res_3948_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object* v_s_3949_){
_start:
{
lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; 
v___x_3950_ = lean_unsigned_to_nat(0u);
v___x_3951_ = l_Lean_Syntax_getArg(v_s_3949_, v___x_3950_);
v___x_3952_ = l_Lean_Syntax_getId(v___x_3951_);
lean_dec(v___x_3951_);
return v___x_3952_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object* v_s_3953_){
_start:
{
lean_object* v_res_3954_; 
v_res_3954_ = l_Lean_TSyntax_getHygieneInfo(v_s_3953_);
lean_dec(v_s_3953_);
return v_res_3954_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object* v_sep_3955_, lean_object* v_a_3956_){
_start:
{
lean_object* v___x_3957_; 
v___x_3957_ = l_Lean_Syntax_SepArray_ofElems(v_sep_3955_, v_a_3956_);
return v___x_3957_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object* v_sep_3958_, lean_object* v_a_3959_){
_start:
{
lean_object* v_res_3960_; 
v_res_3960_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(v_sep_3958_, v_a_3959_);
lean_dec_ref(v_a_3959_);
return v_res_3960_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object* v_sep_3961_){
_start:
{
lean_object* v___f_3962_; 
v___f_3962_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3962_, 0, v_sep_3961_);
return v___f_3962_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object* v_k_3963_, lean_object* v_sep_3964_){
_start:
{
lean_object* v___f_3965_; 
v___f_3965_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3965_, 0, v_sep_3964_);
return v___f_3965_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object* v_k_3966_, lean_object* v_sep_3967_){
_start:
{
lean_object* v_res_3968_; 
v_res_3968_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(v_k_3966_, v_sep_3967_);
lean_dec(v_k_3966_);
return v_res_3968_;
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object* v_s_3969_, lean_object* v_val_3970_, uint8_t v_canonical_3971_){
_start:
{
lean_object* v___x_3972_; lean_object* v_src_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v_imported_3976_; lean_object* v_ctx_3977_; lean_object* v_scopes_3978_; lean_object* v___x_3980_; uint8_t v_isShared_3981_; uint8_t v_isSharedCheck_3994_; 
v___x_3972_ = lean_unsigned_to_nat(0u);
v_src_3973_ = l_Lean_Syntax_getArg(v_s_3969_, v___x_3972_);
v___x_3974_ = l_Lean_Syntax_getId(v_src_3973_);
v___x_3975_ = l_Lean_extractMacroScopes(v___x_3974_);
v_imported_3976_ = lean_ctor_get(v___x_3975_, 1);
v_ctx_3977_ = lean_ctor_get(v___x_3975_, 2);
v_scopes_3978_ = lean_ctor_get(v___x_3975_, 3);
v_isSharedCheck_3994_ = !lean_is_exclusive(v___x_3975_);
if (v_isSharedCheck_3994_ == 0)
{
lean_object* v_unused_3995_; 
v_unused_3995_ = lean_ctor_get(v___x_3975_, 0);
lean_dec(v_unused_3995_);
v___x_3980_ = v___x_3975_;
v_isShared_3981_ = v_isSharedCheck_3994_;
goto v_resetjp_3979_;
}
else
{
lean_inc(v_scopes_3978_);
lean_inc(v_ctx_3977_);
lean_inc(v_imported_3976_);
lean_dec(v___x_3975_);
v___x_3980_ = lean_box(0);
v_isShared_3981_ = v_isSharedCheck_3994_;
goto v_resetjp_3979_;
}
v_resetjp_3979_:
{
lean_object* v___x_3982_; lean_object* v___x_3984_; 
v___x_3982_ = l_Lean_Name_eraseMacroScopes(v_val_3970_);
if (v_isShared_3981_ == 0)
{
lean_ctor_set(v___x_3980_, 0, v___x_3982_);
v___x_3984_ = v___x_3980_;
goto v_reusejp_3983_;
}
else
{
lean_object* v_reuseFailAlloc_3993_; 
v_reuseFailAlloc_3993_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3993_, 0, v___x_3982_);
lean_ctor_set(v_reuseFailAlloc_3993_, 1, v_imported_3976_);
lean_ctor_set(v_reuseFailAlloc_3993_, 2, v_ctx_3977_);
lean_ctor_set(v_reuseFailAlloc_3993_, 3, v_scopes_3978_);
v___x_3984_ = v_reuseFailAlloc_3993_;
goto v_reusejp_3983_;
}
v_reusejp_3983_:
{
lean_object* v_id_3985_; lean_object* v___x_3986_; uint8_t v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; 
v_id_3985_ = l_Lean_MacroScopesView_review(v___x_3984_);
v___x_3986_ = l_Lean_SourceInfo_fromRef(v_src_3973_, v_canonical_3971_);
lean_dec(v_src_3973_);
v___x_3987_ = 1;
v___x_3988_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_3970_, v___x_3987_);
v___x_3989_ = lean_string_utf8_byte_size(v___x_3988_);
v___x_3990_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3988_);
lean_ctor_set(v___x_3990_, 1, v___x_3972_);
lean_ctor_set(v___x_3990_, 2, v___x_3989_);
v___x_3991_ = lean_box(0);
v___x_3992_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_3992_, 0, v___x_3986_);
lean_ctor_set(v___x_3992_, 1, v___x_3990_);
lean_ctor_set(v___x_3992_, 2, v_id_3985_);
lean_ctor_set(v___x_3992_, 3, v___x_3991_);
return v___x_3992_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object* v_s_3996_, lean_object* v_val_3997_, lean_object* v_canonical_3998_){
_start:
{
uint8_t v_canonical_boxed_3999_; lean_object* v_res_4000_; 
v_canonical_boxed_3999_ = lean_unbox(v_canonical_3998_);
v_res_4000_ = l_Lean_HygieneInfo_mkIdent(v_s_3996_, v_val_3997_, v_canonical_boxed_3999_);
lean_dec(v_s_3996_);
return v_res_4000_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_inst_4001_, lean_object* v_inst_4002_, lean_object* v_a_4003_){
_start:
{
lean_object* v___x_4004_; lean_object* v___x_4005_; 
v___x_4004_ = lean_apply_1(v_inst_4001_, v_a_4003_);
v___x_4005_ = lean_apply_1(v_inst_4002_, v___x_4004_);
return v___x_4005_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object* v_inst_4006_, lean_object* v_inst_4007_){
_start:
{
lean_object* v___f_4008_; 
v___f_4008_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4008_, 0, v_inst_4006_);
lean_closure_set(v___f_4008_, 1, v_inst_4007_);
return v___f_4008_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object* v_00_u03b1_4009_, lean_object* v_k_4010_, lean_object* v_k_x27_4011_, lean_object* v_inst_4012_, lean_object* v_inst_4013_){
_start:
{
lean_object* v___f_4014_; 
v___f_4014_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4014_, 0, v_inst_4012_);
lean_closure_set(v___f_4014_, 1, v_inst_4013_);
return v___f_4014_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object* v_00_u03b1_4015_, lean_object* v_k_4016_, lean_object* v_k_x27_4017_, lean_object* v_inst_4018_, lean_object* v_inst_4019_){
_start:
{
lean_object* v_res_4020_; 
v_res_4020_ = l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(v_00_u03b1_4015_, v_k_4016_, v_k_x27_4017_, v_inst_4018_, v_inst_4019_);
lean_dec(v_k_x27_4017_);
lean_dec(v_k_4016_);
return v_res_4020_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4028_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__2));
v___x_4029_ = l_Lean_mkCIdent(v___x_4028_);
return v___x_4029_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6(void){
_start:
{
lean_object* v___x_4034_; lean_object* v___x_4035_; 
v___x_4034_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__5));
v___x_4035_ = l_Lean_mkCIdent(v___x_4034_);
return v___x_4035_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t v_x_4036_){
_start:
{
if (v_x_4036_ == 0)
{
lean_object* v___x_4037_; 
v___x_4037_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__3, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3);
return v___x_4037_;
}
else
{
lean_object* v___x_4038_; 
v___x_4038_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__6, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6);
return v___x_4038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object* v_x_4039_){
_start:
{
uint8_t v_x_85__boxed_4040_; lean_object* v_res_4041_; 
v_x_85__boxed_4040_ = lean_unbox(v_x_4039_);
v_res_4041_ = l_Lean_instQuoteBoolMkStr1___lam__0(v_x_85__boxed_4040_);
return v_res_4041_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t v_val_4044_){
_start:
{
lean_object* v___x_4045_; lean_object* v___x_4046_; 
v___x_4045_ = lean_box(2);
v___x_4046_ = l_Lean_Syntax_mkCharLit(v_val_4044_, v___x_4045_);
return v___x_4046_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object* v_val_4047_){
_start:
{
uint32_t v_val_boxed_4048_; lean_object* v_res_4049_; 
v_val_boxed_4048_ = lean_unbox_uint32(v_val_4047_);
lean_dec(v_val_4047_);
v_res_4049_ = l_Lean_instQuoteCharCharLitKind___lam__0(v_val_boxed_4048_);
return v_res_4049_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object* v_val_4052_){
_start:
{
lean_object* v___x_4053_; lean_object* v___x_4054_; 
v___x_4053_ = lean_box(2);
v___x_4054_ = l_Lean_Syntax_mkStrLit(v_val_4052_, v___x_4053_);
return v___x_4054_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object* v_n_4057_){
_start:
{
lean_object* v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; 
v___x_4058_ = l_Nat_reprFast(v_n_4057_);
v___x_4059_ = lean_box(2);
v___x_4060_ = l_Lean_Syntax_mkNumLit(v___x_4058_, v___x_4059_);
return v___x_4060_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object* v_s_4068_){
_start:
{
lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; 
v___x_4069_ = ((lean_object*)(l_Lean_instQuoteRawMkStr1___lam__0___closed__2));
v___x_4070_ = lean_substring_tostring(v_s_4068_);
v___x_4071_ = lean_box(2);
v___x_4072_ = l_Lean_Syntax_mkStrLit(v___x_4070_, v___x_4071_);
v___x_4073_ = lean_unsigned_to_nat(1u);
v___x_4074_ = lean_mk_empty_array_with_capacity(v___x_4073_);
v___x_4075_ = lean_array_push(v___x_4074_, v___x_4072_);
v___x_4076_ = l_Lean_Syntax_mkCApp(v___x_4069_, v___x_4075_);
return v___x_4076_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object* v_acc_4079_, lean_object* v_x_4080_){
_start:
{
switch(lean_obj_tag(v_x_4080_))
{
case 0:
{
uint8_t v___x_4081_; 
v___x_4081_ = l_List_isEmpty___redArg(v_acc_4079_);
if (v___x_4081_ == 0)
{
lean_object* v___x_4082_; 
v___x_4082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4082_, 0, v_acc_4079_);
return v___x_4082_;
}
else
{
lean_object* v___x_4083_; 
lean_dec(v_acc_4079_);
v___x_4083_ = lean_box(0);
return v___x_4083_;
}
}
case 1:
{
lean_object* v_pre_4084_; lean_object* v_str_4085_; lean_object* v_val_4087_; lean_object* v___x_4090_; lean_object* v___x_4091_; uint8_t v___x_4092_; 
v_pre_4084_ = lean_ctor_get(v_x_4080_, 0);
lean_inc(v_pre_4084_);
v_str_4085_ = lean_ctor_get(v_x_4080_, 1);
lean_inc_ref(v_str_4085_);
lean_dec_ref_known(v_x_4080_, 2);
v___x_4090_ = lean_unsigned_to_nat(0u);
v___x_4091_ = lean_string_utf8_byte_size(v_str_4085_);
v___x_4092_ = lean_nat_dec_lt(v___x_4090_, v___x_4091_);
if (v___x_4092_ == 0)
{
lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4093_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_4094_ = lean_string_append(v___x_4093_, v_str_4085_);
lean_dec_ref(v_str_4085_);
v___x_4095_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_4096_ = lean_string_append(v___x_4094_, v___x_4095_);
v_val_4087_ = v___x_4096_;
goto v___jp_4086_;
}
else
{
lean_object* v___f_4097_; lean_object* v___f_4105_; uint32_t v___y_4112_; uint32_t v___y_4117_; uint8_t v_c_4131_; uint8_t v___x_4140_; uint8_t v___x_4141_; 
v___f_4097_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
v___f_4105_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_4131_ = lean_string_get_byte_fast(v_str_4085_, v___x_4090_);
v___x_4140_ = 97;
v___x_4141_ = lean_uint8_dec_le(v___x_4140_, v_c_4131_);
if (v___x_4141_ == 0)
{
goto v___jp_4135_;
}
else
{
uint8_t v___x_4142_; uint8_t v___x_4143_; 
v___x_4142_ = 122;
v___x_4143_ = lean_uint8_dec_le(v_c_4131_, v___x_4142_);
if (v___x_4143_ == 0)
{
goto v___jp_4135_;
}
else
{
goto v___jp_4128_;
}
}
v___jp_4098_:
{
uint8_t v___x_4099_; 
lean_inc_ref(v_str_4085_);
v___x_4099_ = lean_string_any(v_str_4085_, v___f_4097_);
if (v___x_4099_ == 0)
{
lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; 
v___x_4100_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_4101_ = lean_string_append(v___x_4100_, v_str_4085_);
lean_dec_ref(v_str_4085_);
v___x_4102_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_4103_ = lean_string_append(v___x_4101_, v___x_4102_);
v_val_4087_ = v___x_4103_;
goto v___jp_4086_;
}
else
{
lean_object* v___x_4104_; 
lean_dec_ref(v_str_4085_);
lean_dec(v_pre_4084_);
lean_dec(v_acc_4079_);
v___x_4104_ = lean_box(0);
return v___x_4104_;
}
}
v___jp_4106_:
{
lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; uint8_t v___x_4110_; 
lean_inc_ref(v_str_4085_);
v___x_4107_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4107_, 0, v_str_4085_);
lean_ctor_set(v___x_4107_, 1, v___x_4090_);
lean_ctor_set(v___x_4107_, 2, v___x_4091_);
v___x_4108_ = lean_unsigned_to_nat(1u);
v___x_4109_ = lean_substring_drop(v___x_4107_, v___x_4108_);
v___x_4110_ = lean_substring_all(v___x_4109_, v___f_4105_);
if (v___x_4110_ == 0)
{
goto v___jp_4098_;
}
else
{
v_val_4087_ = v_str_4085_;
goto v___jp_4086_;
}
}
v___jp_4111_:
{
uint32_t v___x_4113_; uint8_t v___x_4114_; 
v___x_4113_ = 95;
v___x_4114_ = lean_uint32_dec_eq(v___y_4112_, v___x_4113_);
if (v___x_4114_ == 0)
{
uint8_t v___x_4115_; 
v___x_4115_ = l_Lean_isLetterLike(v___y_4112_);
if (v___x_4115_ == 0)
{
goto v___jp_4098_;
}
else
{
goto v___jp_4106_;
}
}
else
{
goto v___jp_4106_;
}
}
v___jp_4116_:
{
uint32_t v___x_4118_; uint8_t v___x_4119_; 
v___x_4118_ = 97;
v___x_4119_ = lean_uint32_dec_le(v___x_4118_, v___y_4117_);
if (v___x_4119_ == 0)
{
v___y_4112_ = v___y_4117_;
goto v___jp_4111_;
}
else
{
uint32_t v___x_4120_; uint8_t v___x_4121_; 
v___x_4120_ = 122;
v___x_4121_ = lean_uint32_dec_le(v___y_4117_, v___x_4120_);
if (v___x_4121_ == 0)
{
v___y_4112_ = v___y_4117_;
goto v___jp_4111_;
}
else
{
goto v___jp_4106_;
}
}
}
v___jp_4122_:
{
uint32_t v___x_4123_; uint32_t v___x_4124_; uint8_t v___x_4125_; 
v___x_4123_ = lean_string_utf8_get(v_str_4085_, v___x_4090_);
v___x_4124_ = 65;
v___x_4125_ = lean_uint32_dec_le(v___x_4124_, v___x_4123_);
if (v___x_4125_ == 0)
{
v___y_4117_ = v___x_4123_;
goto v___jp_4116_;
}
else
{
uint32_t v___x_4126_; uint8_t v___x_4127_; 
v___x_4126_ = 90;
v___x_4127_ = lean_uint32_dec_le(v___x_4123_, v___x_4126_);
if (v___x_4127_ == 0)
{
v___y_4117_ = v___x_4123_;
goto v___jp_4116_;
}
else
{
goto v___jp_4106_;
}
}
}
v___jp_4128_:
{
lean_object* v___x_4129_; uint8_t v___x_4130_; 
v___x_4129_ = lean_unsigned_to_nat(1u);
v___x_4130_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_str_4085_, v___x_4129_);
if (v___x_4130_ == 0)
{
goto v___jp_4122_;
}
else
{
v_val_4087_ = v_str_4085_;
goto v___jp_4086_;
}
}
v___jp_4132_:
{
uint8_t v___x_4133_; uint8_t v___x_4134_; 
v___x_4133_ = 95;
v___x_4134_ = lean_uint8_dec_eq(v_c_4131_, v___x_4133_);
if (v___x_4134_ == 0)
{
goto v___jp_4122_;
}
else
{
goto v___jp_4128_;
}
}
v___jp_4135_:
{
uint8_t v___x_4136_; uint8_t v___x_4137_; 
v___x_4136_ = 65;
v___x_4137_ = lean_uint8_dec_le(v___x_4136_, v_c_4131_);
if (v___x_4137_ == 0)
{
goto v___jp_4132_;
}
else
{
uint8_t v___x_4138_; uint8_t v___x_4139_; 
v___x_4138_ = 90;
v___x_4139_ = lean_uint8_dec_le(v_c_4131_, v___x_4138_);
if (v___x_4139_ == 0)
{
goto v___jp_4132_;
}
else
{
goto v___jp_4128_;
}
}
}
}
v___jp_4086_:
{
lean_object* v___x_4088_; 
v___x_4088_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4088_, 0, v_val_4087_);
lean_ctor_set(v___x_4088_, 1, v_acc_4079_);
v_acc_4079_ = v___x_4088_;
v_x_4080_ = v_pre_4084_;
goto _start;
}
}
default: 
{
lean_object* v___x_4144_; 
lean_dec_ref_known(v_x_4080_, 2);
lean_dec(v_acc_4079_);
v___x_4144_ = lean_box(0);
return v___x_4144_;
}
}
}
}
static lean_object* _init_l_Lean_quoteNameMk___closed__3(void){
_start:
{
lean_object* v___x_4151_; lean_object* v___x_4152_; 
v___x_4151_ = ((lean_object*)(l_Lean_quoteNameMk___closed__2));
v___x_4152_ = l_Lean_mkCIdent(v___x_4151_);
return v___x_4152_;
}
}
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object* v_x_4163_){
_start:
{
switch(lean_obj_tag(v_x_4163_))
{
case 0:
{
lean_object* v___x_4164_; 
v___x_4164_ = lean_obj_once(&l_Lean_quoteNameMk___closed__3, &l_Lean_quoteNameMk___closed__3_once, _init_l_Lean_quoteNameMk___closed__3);
return v___x_4164_;
}
case 1:
{
lean_object* v_pre_4165_; lean_object* v_str_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; 
v_pre_4165_ = lean_ctor_get(v_x_4163_, 0);
lean_inc(v_pre_4165_);
v_str_4166_ = lean_ctor_get(v_x_4163_, 1);
lean_inc_ref(v_str_4166_);
lean_dec_ref_known(v_x_4163_, 2);
v___x_4167_ = ((lean_object*)(l_Lean_quoteNameMk___closed__5));
v___x_4168_ = l_Lean_quoteNameMk(v_pre_4165_);
v___x_4169_ = lean_box(2);
v___x_4170_ = l_Lean_Syntax_mkStrLit(v_str_4166_, v___x_4169_);
v___x_4171_ = lean_unsigned_to_nat(2u);
v___x_4172_ = lean_mk_empty_array_with_capacity(v___x_4171_);
v___x_4173_ = lean_array_push(v___x_4172_, v___x_4168_);
v___x_4174_ = lean_array_push(v___x_4173_, v___x_4170_);
v___x_4175_ = l_Lean_Syntax_mkCApp(v___x_4167_, v___x_4174_);
return v___x_4175_;
}
default: 
{
lean_object* v_pre_4176_; lean_object* v_i_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; 
v_pre_4176_ = lean_ctor_get(v_x_4163_, 0);
lean_inc(v_pre_4176_);
v_i_4177_ = lean_ctor_get(v_x_4163_, 1);
lean_inc(v_i_4177_);
lean_dec_ref_known(v_x_4163_, 2);
v___x_4178_ = ((lean_object*)(l_Lean_quoteNameMk___closed__7));
v___x_4179_ = l_Lean_quoteNameMk(v_pre_4176_);
v___x_4180_ = l_Nat_reprFast(v_i_4177_);
v___x_4181_ = lean_box(2);
v___x_4182_ = l_Lean_Syntax_mkNumLit(v___x_4180_, v___x_4181_);
v___x_4183_ = lean_unsigned_to_nat(2u);
v___x_4184_ = lean_mk_empty_array_with_capacity(v___x_4183_);
v___x_4185_ = lean_array_push(v___x_4184_, v___x_4179_);
v___x_4186_ = lean_array_push(v___x_4185_, v___x_4182_);
v___x_4187_ = l_Lean_Syntax_mkCApp(v___x_4178_, v___x_4186_);
return v___x_4187_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object* v_n_4194_){
_start:
{
lean_object* v___x_4195_; lean_object* v___x_4196_; 
v___x_4195_ = lean_box(0);
lean_inc(v_n_4194_);
v___x_4196_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4195_, v_n_4194_);
if (lean_obj_tag(v___x_4196_) == 0)
{
lean_object* v___x_4197_; 
v___x_4197_ = l_Lean_quoteNameMk(v_n_4194_);
return v___x_4197_;
}
else
{
lean_object* v_val_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; 
lean_dec(v_n_4194_);
v_val_4198_ = lean_ctor_get(v___x_4196_, 0);
lean_inc(v_val_4198_);
lean_dec_ref_known(v___x_4196_, 1);
v___x_4199_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4200_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__2));
v___x_4201_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4202_ = lean_string_intercalate(v___x_4201_, v_val_4198_);
v___x_4203_ = lean_string_append(v___x_4200_, v___x_4202_);
lean_dec_ref(v___x_4202_);
v___x_4204_ = lean_box(2);
v___x_4205_ = l_Lean_Syntax_mkNameLit(v___x_4203_, v___x_4204_);
v___x_4206_ = lean_unsigned_to_nat(1u);
v___x_4207_ = lean_mk_empty_array_with_capacity(v___x_4206_);
v___x_4208_ = lean_array_push(v___x_4207_, v___x_4205_);
v___x_4209_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4209_, 0, v___x_4204_);
lean_ctor_set(v___x_4209_, 1, v___x_4199_);
lean_ctor_set(v___x_4209_, 2, v___x_4208_);
return v___x_4209_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object* v_n_4210_){
_start:
{
lean_object* v___x_4211_; lean_object* v___x_4212_; 
v___x_4211_ = lean_box(0);
lean_inc(v_n_4210_);
v___x_4212_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4211_, v_n_4210_);
if (lean_obj_tag(v___x_4212_) == 0)
{
lean_object* v___x_4213_; 
v___x_4213_ = l_Lean_quoteNameMk(v_n_4210_);
return v___x_4213_;
}
else
{
lean_object* v_val_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; 
lean_dec(v_n_4210_);
v_val_4214_ = lean_ctor_get(v___x_4212_, 0);
lean_inc(v_val_4214_);
lean_dec_ref_known(v___x_4212_, 1);
v___x_4215_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4216_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__2));
v___x_4217_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4218_ = lean_string_intercalate(v___x_4217_, v_val_4214_);
v___x_4219_ = lean_string_append(v___x_4216_, v___x_4218_);
lean_dec_ref(v___x_4218_);
v___x_4220_ = lean_box(2);
v___x_4221_ = l_Lean_Syntax_mkNameLit(v___x_4219_, v___x_4220_);
v___x_4222_ = lean_unsigned_to_nat(1u);
v___x_4223_ = lean_mk_empty_array_with_capacity(v___x_4222_);
v___x_4224_ = lean_array_push(v___x_4223_, v___x_4221_);
v___x_4225_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4225_, 0, v___x_4220_);
lean_ctor_set(v___x_4225_, 1, v___x_4215_);
lean_ctor_set(v___x_4225_, 2, v___x_4224_);
return v___x_4225_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object* v_inst_4233_, lean_object* v_inst_4234_, lean_object* v_x_4235_){
_start:
{
lean_object* v_fst_4236_; lean_object* v_snd_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; 
v_fst_4236_ = lean_ctor_get(v_x_4235_, 0);
lean_inc(v_fst_4236_);
v_snd_4237_ = lean_ctor_get(v_x_4235_, 1);
lean_inc(v_snd_4237_);
lean_dec_ref(v_x_4235_);
v___x_4238_ = ((lean_object*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2));
v___x_4239_ = lean_apply_1(v_inst_4233_, v_fst_4236_);
v___x_4240_ = lean_apply_1(v_inst_4234_, v_snd_4237_);
v___x_4241_ = lean_unsigned_to_nat(2u);
v___x_4242_ = lean_mk_empty_array_with_capacity(v___x_4241_);
v___x_4243_ = lean_array_push(v___x_4242_, v___x_4239_);
v___x_4244_ = lean_array_push(v___x_4243_, v___x_4240_);
v___x_4245_ = l_Lean_Syntax_mkCApp(v___x_4238_, v___x_4244_);
return v___x_4245_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object* v_inst_4246_, lean_object* v_inst_4247_){
_start:
{
lean_object* v___f_4248_; 
v___f_4248_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4248_, 0, v_inst_4246_);
lean_closure_set(v___f_4248_, 1, v_inst_4247_);
return v___f_4248_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object* v_00_u03b1_4249_, lean_object* v_00_u03b2_4250_, lean_object* v_inst_4251_, lean_object* v_inst_4252_){
_start:
{
lean_object* v___f_4253_; 
v___f_4253_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4253_, 0, v_inst_4251_);
lean_closure_set(v___f_4253_, 1, v_inst_4252_);
return v___f_4253_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3(void){
_start:
{
lean_object* v___x_4259_; lean_object* v___x_4260_; 
v___x_4259_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2));
v___x_4260_ = l_Lean_mkCIdent(v___x_4259_);
return v___x_4260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object* v_inst_4265_, lean_object* v_x_4266_){
_start:
{
if (lean_obj_tag(v_x_4266_) == 0)
{
lean_object* v___x_4267_; 
lean_dec_ref(v_inst_4265_);
v___x_4267_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3, &l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3);
return v___x_4267_;
}
else
{
lean_object* v_head_4268_; lean_object* v_tail_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; 
v_head_4268_ = lean_ctor_get(v_x_4266_, 0);
lean_inc(v_head_4268_);
v_tail_4269_ = lean_ctor_get(v_x_4266_, 1);
lean_inc(v_tail_4269_);
lean_dec_ref_known(v_x_4266_, 2);
v___x_4270_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5));
lean_inc_ref(v_inst_4265_);
v___x_4271_ = lean_apply_1(v_inst_4265_, v_head_4268_);
v___x_4272_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4265_, v_tail_4269_);
v___x_4273_ = lean_unsigned_to_nat(2u);
v___x_4274_ = lean_mk_empty_array_with_capacity(v___x_4273_);
v___x_4275_ = lean_array_push(v___x_4274_, v___x_4271_);
v___x_4276_ = lean_array_push(v___x_4275_, v___x_4272_);
v___x_4277_ = l_Lean_Syntax_mkCApp(v___x_4270_, v___x_4276_);
return v___x_4277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object* v_00_u03b1_4278_, lean_object* v_inst_4279_, lean_object* v_x_4280_){
_start:
{
lean_object* v___x_4281_; 
v___x_4281_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4279_, v_x_4280_);
return v___x_4281_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object* v_inst_4282_, lean_object* v_a_4283_){
_start:
{
lean_object* v___x_4284_; 
v___x_4284_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4282_, v_a_4283_);
return v___x_4284_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object* v_00_u03b1_4285_, lean_object* v_inst_4286_, lean_object* v_a_4287_){
_start:
{
lean_object* v___x_4288_; 
v___x_4288_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4286_, v_a_4287_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object* v_inst_4289_){
_start:
{
lean_object* v___x_4290_; 
v___x_4290_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4290_, 0, lean_box(0));
lean_closure_set(v___x_4290_, 1, v_inst_4289_);
return v___x_4290_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object* v_00_u03b1_4291_, lean_object* v_inst_4292_){
_start:
{
lean_object* v___x_4293_; 
v___x_4293_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4293_, 0, lean_box(0));
lean_closure_set(v___x_4293_, 1, v_inst_4292_);
return v___x_4293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object* v_inst_4296_, lean_object* v_xs_4297_, lean_object* v_i_4298_, lean_object* v_args_4299_){
_start:
{
lean_object* v___x_4300_; uint8_t v___x_4301_; 
v___x_4300_ = lean_array_get_size(v_xs_4297_);
v___x_4301_ = lean_nat_dec_lt(v_i_4298_, v___x_4300_);
if (v___x_4301_ == 0)
{
lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; 
lean_dec(v_i_4298_);
lean_dec_ref(v_inst_4296_);
v___x_4302_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0));
v___x_4303_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1));
v___x_4304_ = l_Nat_reprFast(v___x_4300_);
v___x_4305_ = lean_string_append(v___x_4303_, v___x_4304_);
lean_dec_ref(v___x_4304_);
v___x_4306_ = l_Lean_Name_mkStr2(v___x_4302_, v___x_4305_);
v___x_4307_ = l_Lean_Syntax_mkCApp(v___x_4306_, v_args_4299_);
return v___x_4307_;
}
else
{
lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; 
v___x_4308_ = lean_unsigned_to_nat(1u);
v___x_4309_ = lean_nat_add(v_i_4298_, v___x_4308_);
v___x_4310_ = lean_array_fget_borrowed(v_xs_4297_, v_i_4298_);
lean_dec(v_i_4298_);
lean_inc_ref(v_inst_4296_);
lean_inc(v___x_4310_);
v___x_4311_ = lean_apply_1(v_inst_4296_, v___x_4310_);
v___x_4312_ = lean_array_push(v_args_4299_, v___x_4311_);
v_i_4298_ = v___x_4309_;
v_args_4299_ = v___x_4312_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object* v_inst_4314_, lean_object* v_xs_4315_, lean_object* v_i_4316_, lean_object* v_args_4317_){
_start:
{
lean_object* v_res_4318_; 
v_res_4318_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4314_, v_xs_4315_, v_i_4316_, v_args_4317_);
lean_dec_ref(v_xs_4315_);
return v_res_4318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object* v_00_u03b1_4319_, lean_object* v_inst_4320_, lean_object* v_xs_4321_, lean_object* v_i_4322_, lean_object* v_args_4323_){
_start:
{
lean_object* v___x_4324_; 
v___x_4324_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4320_, v_xs_4321_, v_i_4322_, v_args_4323_);
return v___x_4324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object* v_00_u03b1_4325_, lean_object* v_inst_4326_, lean_object* v_xs_4327_, lean_object* v_i_4328_, lean_object* v_args_4329_){
_start:
{
lean_object* v_res_4330_; 
v_res_4330_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go(v_00_u03b1_4325_, v_inst_4326_, v_xs_4327_, v_i_4328_, v_args_4329_);
lean_dec_ref(v_xs_4327_);
return v_res_4330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object* v_inst_4335_, lean_object* v_xs_4336_){
_start:
{
lean_object* v___x_4337_; lean_object* v___x_4338_; uint8_t v___x_4339_; 
v___x_4337_ = lean_array_get_size(v_xs_4336_);
v___x_4338_ = lean_unsigned_to_nat(8u);
v___x_4339_ = lean_nat_dec_le(v___x_4337_, v___x_4338_);
if (v___x_4339_ == 0)
{
lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; 
v___x_4340_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1));
v___x_4341_ = lean_array_to_list(v_xs_4336_);
v___x_4342_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4335_, v___x_4341_);
v___x_4343_ = lean_unsigned_to_nat(1u);
v___x_4344_ = lean_mk_empty_array_with_capacity(v___x_4343_);
v___x_4345_ = lean_array_push(v___x_4344_, v___x_4342_);
v___x_4346_ = l_Lean_Syntax_mkCApp(v___x_4340_, v___x_4345_);
return v___x_4346_;
}
else
{
lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; 
v___x_4347_ = lean_unsigned_to_nat(0u);
v___x_4348_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4349_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4335_, v_xs_4336_, v___x_4347_, v___x_4348_);
lean_dec_ref(v_xs_4336_);
return v___x_4349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object* v_00_u03b1_4350_, lean_object* v_inst_4351_, lean_object* v_xs_4352_){
_start:
{
lean_object* v___x_4353_; 
v___x_4353_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4351_, v_xs_4352_);
return v___x_4353_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object* v_inst_4354_, lean_object* v_xs_4355_){
_start:
{
lean_object* v___x_4356_; 
v___x_4356_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4354_, v_xs_4355_);
return v___x_4356_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object* v_00_u03b1_4357_, lean_object* v_inst_4358_, lean_object* v_xs_4359_){
_start:
{
lean_object* v___x_4360_; 
v___x_4360_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4358_, v_xs_4359_);
return v___x_4360_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object* v_inst_4361_){
_start:
{
lean_object* v___x_4362_; 
v___x_4362_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4362_, 0, lean_box(0));
lean_closure_set(v___x_4362_, 1, v_inst_4361_);
return v___x_4362_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object* v_00_u03b1_4363_, lean_object* v_inst_4364_){
_start:
{
lean_object* v___x_4365_; 
v___x_4365_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4365_, 0, lean_box(0));
lean_closure_set(v___x_4365_, 1, v_inst_4364_);
return v___x_4365_;
}
}
static lean_object* _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4371_; lean_object* v___x_4372_; 
v___x_4371_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__2));
v___x_4372_ = l_Lean_mkIdent(v___x_4371_);
return v___x_4372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object* v_inst_4377_, lean_object* v_x_4378_){
_start:
{
if (lean_obj_tag(v_x_4378_) == 0)
{
lean_object* v___x_4379_; 
lean_dec_ref(v_inst_4377_);
v___x_4379_ = lean_obj_once(&l_Lean_Option_hasQuote___redArg___lam__0___closed__3, &l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once, _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3);
return v___x_4379_;
}
else
{
lean_object* v_val_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; 
v_val_4380_ = lean_ctor_get(v_x_4378_, 0);
lean_inc(v_val_4380_);
lean_dec_ref_known(v_x_4378_, 1);
v___x_4381_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__5));
v___x_4382_ = lean_apply_1(v_inst_4377_, v_val_4380_);
v___x_4383_ = lean_unsigned_to_nat(1u);
v___x_4384_ = lean_mk_empty_array_with_capacity(v___x_4383_);
v___x_4385_ = lean_array_push(v___x_4384_, v___x_4382_);
v___x_4386_ = l_Lean_Syntax_mkCApp(v___x_4381_, v___x_4385_);
return v___x_4386_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object* v_inst_4387_){
_start:
{
lean_object* v___f_4388_; 
v___f_4388_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4388_, 0, v_inst_4387_);
return v___f_4388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object* v_00_u03b1_4389_, lean_object* v_inst_4390_){
_start:
{
lean_object* v___f_4391_; 
v___f_4391_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4391_, 0, v_inst_4390_);
return v___f_4391_;
}
}
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(uint8_t v___x_4392_, lean_object* v_k_4393_){
_start:
{
lean_object* v___x_4394_; uint8_t v___x_4395_; 
v___x_4394_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_4395_ = lean_name_eq(v_k_4393_, v___x_4394_);
if (v___x_4395_ == 0)
{
uint8_t v___x_4396_; 
v___x_4396_ = 1;
return v___x_4396_;
}
else
{
return v___x_4392_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object* v___x_4397_, lean_object* v_k_4398_){
_start:
{
uint8_t v___x_442__boxed_4399_; uint8_t v_res_4400_; lean_object* v_r_4401_; 
v___x_442__boxed_4399_ = lean_unbox(v___x_4397_);
v_res_4400_ = l_Lean_evalPrec___lam__0(v___x_442__boxed_4399_, v_k_4398_);
lean_dec(v_k_4398_);
v_r_4401_ = lean_box(v_res_4400_);
return v_r_4401_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object* v_stx_4403_, lean_object* v_a_4404_, lean_object* v_a_4405_){
_start:
{
lean_object* v_methods_4406_; lean_object* v_quotContext_4407_; lean_object* v_currMacroScope_4408_; lean_object* v_currRecDepth_4409_; lean_object* v_maxRecDepth_4410_; lean_object* v_ref_4411_; uint8_t v___x_4412_; 
v_methods_4406_ = lean_ctor_get(v_a_4404_, 0);
v_quotContext_4407_ = lean_ctor_get(v_a_4404_, 1);
v_currMacroScope_4408_ = lean_ctor_get(v_a_4404_, 2);
v_currRecDepth_4409_ = lean_ctor_get(v_a_4404_, 3);
v_maxRecDepth_4410_ = lean_ctor_get(v_a_4404_, 4);
v_ref_4411_ = lean_ctor_get(v_a_4404_, 5);
v___x_4412_ = lean_nat_dec_eq(v_currRecDepth_4409_, v_maxRecDepth_4410_);
if (v___x_4412_ == 0)
{
lean_object* v___x_4413_; lean_object* v___f_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; 
v___x_4413_ = lean_box(v___x_4412_);
v___f_4414_ = lean_alloc_closure((void*)(l_Lean_evalPrec___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4414_, 0, v___x_4413_);
v___x_4415_ = lean_unsigned_to_nat(1u);
v___x_4416_ = lean_nat_add(v_currRecDepth_4409_, v___x_4415_);
lean_inc(v_ref_4411_);
lean_inc(v_maxRecDepth_4410_);
lean_inc(v_currMacroScope_4408_);
lean_inc(v_quotContext_4407_);
lean_inc(v_methods_4406_);
v___x_4417_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4417_, 0, v_methods_4406_);
lean_ctor_set(v___x_4417_, 1, v_quotContext_4407_);
lean_ctor_set(v___x_4417_, 2, v_currMacroScope_4408_);
lean_ctor_set(v___x_4417_, 3, v___x_4416_);
lean_ctor_set(v___x_4417_, 4, v_maxRecDepth_4410_);
lean_ctor_set(v___x_4417_, 5, v_ref_4411_);
lean_inc_ref(v___x_4417_);
v___x_4418_ = l_Lean_expandMacros(v_stx_4403_, v___f_4414_, v___x_4417_, v_a_4405_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; lean_object* v_a_4420_; lean_object* v___x_4422_; uint8_t v_isShared_4423_; uint8_t v_isSharedCheck_4432_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
v_a_4420_ = lean_ctor_get(v___x_4418_, 1);
v_isSharedCheck_4432_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4432_ == 0)
{
v___x_4422_ = v___x_4418_;
v_isShared_4423_ = v_isSharedCheck_4432_;
goto v_resetjp_4421_;
}
else
{
lean_inc(v_a_4420_);
lean_inc(v_a_4419_);
lean_dec(v___x_4418_);
v___x_4422_ = lean_box(0);
v_isShared_4423_ = v_isSharedCheck_4432_;
goto v_resetjp_4421_;
}
v_resetjp_4421_:
{
lean_object* v___x_4424_; uint8_t v___x_4425_; 
v___x_4424_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4419_);
v___x_4425_ = l_Lean_Syntax_isOfKind(v_a_4419_, v___x_4424_);
if (v___x_4425_ == 0)
{
lean_object* v___x_4426_; lean_object* v___x_4427_; 
lean_del_object(v___x_4422_);
v___x_4426_ = ((lean_object*)(l_Lean_evalPrec___closed__0));
v___x_4427_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4419_, v___x_4426_, v___x_4417_, v_a_4420_);
lean_dec_ref_known(v___x_4417_, 6);
lean_dec(v_a_4419_);
return v___x_4427_;
}
else
{
lean_object* v___x_4428_; lean_object* v___x_4430_; 
lean_dec_ref_known(v___x_4417_, 6);
v___x_4428_ = l_Lean_TSyntax_getNat(v_a_4419_);
lean_dec(v_a_4419_);
if (v_isShared_4423_ == 0)
{
lean_ctor_set(v___x_4422_, 0, v___x_4428_);
v___x_4430_ = v___x_4422_;
goto v_reusejp_4429_;
}
else
{
lean_object* v_reuseFailAlloc_4431_; 
v_reuseFailAlloc_4431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4431_, 0, v___x_4428_);
lean_ctor_set(v_reuseFailAlloc_4431_, 1, v_a_4420_);
v___x_4430_ = v_reuseFailAlloc_4431_;
goto v_reusejp_4429_;
}
v_reusejp_4429_:
{
return v___x_4430_;
}
}
}
}
else
{
lean_object* v_a_4433_; lean_object* v_a_4434_; lean_object* v___x_4436_; uint8_t v_isShared_4437_; uint8_t v_isSharedCheck_4441_; 
lean_dec_ref_known(v___x_4417_, 6);
v_a_4433_ = lean_ctor_get(v___x_4418_, 0);
v_a_4434_ = lean_ctor_get(v___x_4418_, 1);
v_isSharedCheck_4441_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4441_ == 0)
{
v___x_4436_ = v___x_4418_;
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
else
{
lean_inc(v_a_4434_);
lean_inc(v_a_4433_);
lean_dec(v___x_4418_);
v___x_4436_ = lean_box(0);
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
v_resetjp_4435_:
{
lean_object* v___x_4439_; 
if (v_isShared_4437_ == 0)
{
v___x_4439_ = v___x_4436_;
goto v_reusejp_4438_;
}
else
{
lean_object* v_reuseFailAlloc_4440_; 
v_reuseFailAlloc_4440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4440_, 0, v_a_4433_);
lean_ctor_set(v_reuseFailAlloc_4440_, 1, v_a_4434_);
v___x_4439_ = v_reuseFailAlloc_4440_;
goto v_reusejp_4438_;
}
v_reusejp_4438_:
{
return v___x_4439_;
}
}
}
}
else
{
lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; 
v___x_4442_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4443_, 0, v_stx_4403_);
lean_ctor_set(v___x_4443_, 1, v___x_4442_);
v___x_4444_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4444_, 0, v___x_4443_);
lean_ctor_set(v___x_4444_, 1, v_a_4405_);
return v___x_4444_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object* v_stx_4445_, lean_object* v_a_4446_, lean_object* v_a_4447_){
_start:
{
lean_object* v_res_4448_; 
v_res_4448_ = l_Lean_evalPrec(v_stx_4445_, v_a_4446_, v_a_4447_);
lean_dec_ref(v_a_4446_);
return v_res_4448_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object* v_stx_4450_, lean_object* v_a_4451_, lean_object* v_a_4452_){
_start:
{
lean_object* v_methods_4453_; lean_object* v_quotContext_4454_; lean_object* v_currMacroScope_4455_; lean_object* v_currRecDepth_4456_; lean_object* v_maxRecDepth_4457_; lean_object* v_ref_4458_; uint8_t v___x_4459_; 
v_methods_4453_ = lean_ctor_get(v_a_4451_, 0);
v_quotContext_4454_ = lean_ctor_get(v_a_4451_, 1);
v_currMacroScope_4455_ = lean_ctor_get(v_a_4451_, 2);
v_currRecDepth_4456_ = lean_ctor_get(v_a_4451_, 3);
v_maxRecDepth_4457_ = lean_ctor_get(v_a_4451_, 4);
v_ref_4458_ = lean_ctor_get(v_a_4451_, 5);
v___x_4459_ = lean_nat_dec_eq(v_currRecDepth_4456_, v_maxRecDepth_4457_);
if (v___x_4459_ == 0)
{
lean_object* v___x_4460_; lean_object* v___f_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; 
v___x_4460_ = lean_box(v___x_4459_);
v___f_4461_ = lean_alloc_closure((void*)(l_Lean_evalPrec___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4461_, 0, v___x_4460_);
v___x_4462_ = lean_unsigned_to_nat(1u);
v___x_4463_ = lean_nat_add(v_currRecDepth_4456_, v___x_4462_);
lean_inc(v_ref_4458_);
lean_inc(v_maxRecDepth_4457_);
lean_inc(v_currMacroScope_4455_);
lean_inc(v_quotContext_4454_);
lean_inc(v_methods_4453_);
v___x_4464_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4464_, 0, v_methods_4453_);
lean_ctor_set(v___x_4464_, 1, v_quotContext_4454_);
lean_ctor_set(v___x_4464_, 2, v_currMacroScope_4455_);
lean_ctor_set(v___x_4464_, 3, v___x_4463_);
lean_ctor_set(v___x_4464_, 4, v_maxRecDepth_4457_);
lean_ctor_set(v___x_4464_, 5, v_ref_4458_);
lean_inc_ref(v___x_4464_);
v___x_4465_ = l_Lean_expandMacros(v_stx_4450_, v___f_4461_, v___x_4464_, v_a_4452_);
if (lean_obj_tag(v___x_4465_) == 0)
{
lean_object* v_a_4466_; lean_object* v_a_4467_; lean_object* v___x_4469_; uint8_t v_isShared_4470_; uint8_t v_isSharedCheck_4479_; 
v_a_4466_ = lean_ctor_get(v___x_4465_, 0);
v_a_4467_ = lean_ctor_get(v___x_4465_, 1);
v_isSharedCheck_4479_ = !lean_is_exclusive(v___x_4465_);
if (v_isSharedCheck_4479_ == 0)
{
v___x_4469_ = v___x_4465_;
v_isShared_4470_ = v_isSharedCheck_4479_;
goto v_resetjp_4468_;
}
else
{
lean_inc(v_a_4467_);
lean_inc(v_a_4466_);
lean_dec(v___x_4465_);
v___x_4469_ = lean_box(0);
v_isShared_4470_ = v_isSharedCheck_4479_;
goto v_resetjp_4468_;
}
v_resetjp_4468_:
{
lean_object* v___x_4471_; uint8_t v___x_4472_; 
v___x_4471_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4466_);
v___x_4472_ = l_Lean_Syntax_isOfKind(v_a_4466_, v___x_4471_);
if (v___x_4472_ == 0)
{
lean_object* v___x_4473_; lean_object* v___x_4474_; 
lean_del_object(v___x_4469_);
v___x_4473_ = ((lean_object*)(l_Lean_evalPrio___closed__0));
v___x_4474_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4466_, v___x_4473_, v___x_4464_, v_a_4467_);
lean_dec_ref_known(v___x_4464_, 6);
lean_dec(v_a_4466_);
return v___x_4474_;
}
else
{
lean_object* v___x_4475_; lean_object* v___x_4477_; 
lean_dec_ref_known(v___x_4464_, 6);
v___x_4475_ = l_Lean_TSyntax_getNat(v_a_4466_);
lean_dec(v_a_4466_);
if (v_isShared_4470_ == 0)
{
lean_ctor_set(v___x_4469_, 0, v___x_4475_);
v___x_4477_ = v___x_4469_;
goto v_reusejp_4476_;
}
else
{
lean_object* v_reuseFailAlloc_4478_; 
v_reuseFailAlloc_4478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4478_, 0, v___x_4475_);
lean_ctor_set(v_reuseFailAlloc_4478_, 1, v_a_4467_);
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
else
{
lean_object* v_a_4480_; lean_object* v_a_4481_; lean_object* v___x_4483_; uint8_t v_isShared_4484_; uint8_t v_isSharedCheck_4488_; 
lean_dec_ref_known(v___x_4464_, 6);
v_a_4480_ = lean_ctor_get(v___x_4465_, 0);
v_a_4481_ = lean_ctor_get(v___x_4465_, 1);
v_isSharedCheck_4488_ = !lean_is_exclusive(v___x_4465_);
if (v_isSharedCheck_4488_ == 0)
{
v___x_4483_ = v___x_4465_;
v_isShared_4484_ = v_isSharedCheck_4488_;
goto v_resetjp_4482_;
}
else
{
lean_inc(v_a_4481_);
lean_inc(v_a_4480_);
lean_dec(v___x_4465_);
v___x_4483_ = lean_box(0);
v_isShared_4484_ = v_isSharedCheck_4488_;
goto v_resetjp_4482_;
}
v_resetjp_4482_:
{
lean_object* v___x_4486_; 
if (v_isShared_4484_ == 0)
{
v___x_4486_ = v___x_4483_;
goto v_reusejp_4485_;
}
else
{
lean_object* v_reuseFailAlloc_4487_; 
v_reuseFailAlloc_4487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4487_, 0, v_a_4480_);
lean_ctor_set(v_reuseFailAlloc_4487_, 1, v_a_4481_);
v___x_4486_ = v_reuseFailAlloc_4487_;
goto v_reusejp_4485_;
}
v_reusejp_4485_:
{
return v___x_4486_;
}
}
}
}
else
{
lean_object* v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; 
v___x_4489_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4490_, 0, v_stx_4450_);
lean_ctor_set(v___x_4490_, 1, v___x_4489_);
v___x_4491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4491_, 0, v___x_4490_);
lean_ctor_set(v___x_4491_, 1, v_a_4452_);
return v___x_4491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object* v_stx_4492_, lean_object* v_a_4493_, lean_object* v_a_4494_){
_start:
{
lean_object* v_res_4495_; 
v_res_4495_ = l_Lean_evalPrio(v_stx_4492_, v_a_4493_, v_a_4494_);
lean_dec_ref(v_a_4493_);
return v_res_4495_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object* v_x_4496_, lean_object* v_a_4497_, lean_object* v_a_4498_){
_start:
{
if (lean_obj_tag(v_x_4496_) == 0)
{
lean_object* v___x_4499_; lean_object* v___x_4500_; 
v___x_4499_ = lean_unsigned_to_nat(1000u);
v___x_4500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4500_, 0, v___x_4499_);
lean_ctor_set(v___x_4500_, 1, v_a_4498_);
return v___x_4500_;
}
else
{
lean_object* v_val_4501_; lean_object* v___x_4502_; 
v_val_4501_ = lean_ctor_get(v_x_4496_, 0);
lean_inc(v_val_4501_);
lean_dec_ref_known(v_x_4496_, 1);
v___x_4502_ = l_Lean_evalPrio(v_val_4501_, v_a_4497_, v_a_4498_);
return v___x_4502_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object* v_x_4503_, lean_object* v_a_4504_, lean_object* v_a_4505_){
_start:
{
lean_object* v_res_4506_; 
v_res_4506_ = l_Lean_evalOptPrio(v_x_4503_, v_a_4504_, v_a_4505_);
lean_dec_ref(v_a_4504_);
return v_res_4506_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t v___x_4507_, lean_object* v_x1_4508_, lean_object* v_x2_4509_){
_start:
{
lean_object* v_fst_4510_; uint8_t v___x_4511_; 
v_fst_4510_ = lean_ctor_get(v_x1_4508_, 0);
v___x_4511_ = lean_unbox(v_fst_4510_);
if (v___x_4511_ == 0)
{
lean_object* v_snd_4512_; lean_object* v___x_4514_; uint8_t v_isShared_4515_; uint8_t v_isSharedCheck_4520_; 
lean_dec(v_x2_4509_);
v_snd_4512_ = lean_ctor_get(v_x1_4508_, 1);
v_isSharedCheck_4520_ = !lean_is_exclusive(v_x1_4508_);
if (v_isSharedCheck_4520_ == 0)
{
lean_object* v_unused_4521_; 
v_unused_4521_ = lean_ctor_get(v_x1_4508_, 0);
lean_dec(v_unused_4521_);
v___x_4514_ = v_x1_4508_;
v_isShared_4515_ = v_isSharedCheck_4520_;
goto v_resetjp_4513_;
}
else
{
lean_inc(v_snd_4512_);
lean_dec(v_x1_4508_);
v___x_4514_ = lean_box(0);
v_isShared_4515_ = v_isSharedCheck_4520_;
goto v_resetjp_4513_;
}
v_resetjp_4513_:
{
lean_object* v___x_4516_; lean_object* v___x_4518_; 
v___x_4516_ = lean_box(v___x_4507_);
if (v_isShared_4515_ == 0)
{
lean_ctor_set(v___x_4514_, 0, v___x_4516_);
v___x_4518_ = v___x_4514_;
goto v_reusejp_4517_;
}
else
{
lean_object* v_reuseFailAlloc_4519_; 
v_reuseFailAlloc_4519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4519_, 0, v___x_4516_);
lean_ctor_set(v_reuseFailAlloc_4519_, 1, v_snd_4512_);
v___x_4518_ = v_reuseFailAlloc_4519_;
goto v_reusejp_4517_;
}
v_reusejp_4517_:
{
return v___x_4518_;
}
}
}
else
{
lean_object* v_snd_4522_; lean_object* v___x_4524_; uint8_t v_isShared_4525_; uint8_t v_isSharedCheck_4532_; 
v_snd_4522_ = lean_ctor_get(v_x1_4508_, 1);
v_isSharedCheck_4532_ = !lean_is_exclusive(v_x1_4508_);
if (v_isSharedCheck_4532_ == 0)
{
lean_object* v_unused_4533_; 
v_unused_4533_ = lean_ctor_get(v_x1_4508_, 0);
lean_dec(v_unused_4533_);
v___x_4524_ = v_x1_4508_;
v_isShared_4525_ = v_isSharedCheck_4532_;
goto v_resetjp_4523_;
}
else
{
lean_inc(v_snd_4522_);
lean_dec(v_x1_4508_);
v___x_4524_ = lean_box(0);
v_isShared_4525_ = v_isSharedCheck_4532_;
goto v_resetjp_4523_;
}
v_resetjp_4523_:
{
uint8_t v___x_4526_; lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4530_; 
v___x_4526_ = 0;
v___x_4527_ = lean_array_push(v_snd_4522_, v_x2_4509_);
v___x_4528_ = lean_box(v___x_4526_);
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 1, v___x_4527_);
lean_ctor_set(v___x_4524_, 0, v___x_4528_);
v___x_4530_ = v___x_4524_;
goto v_reusejp_4529_;
}
else
{
lean_object* v_reuseFailAlloc_4531_; 
v_reuseFailAlloc_4531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4531_, 0, v___x_4528_);
lean_ctor_set(v_reuseFailAlloc_4531_, 1, v___x_4527_);
v___x_4530_ = v_reuseFailAlloc_4531_;
goto v_reusejp_4529_;
}
v_reusejp_4529_:
{
return v___x_4530_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object* v___x_4534_, lean_object* v_x1_4535_, lean_object* v_x2_4536_){
_start:
{
uint8_t v___x_87__boxed_4537_; lean_object* v_res_4538_; 
v___x_87__boxed_4537_ = lean_unbox(v___x_4534_);
v_res_4538_ = l_Array_getSepElems___redArg___lam__0(v___x_87__boxed_4537_, v_x1_4535_, v_x2_4536_);
return v_res_4538_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object* v_as_4560_){
_start:
{
lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; lean_object* v___x_4564_; uint8_t v___x_4565_; 
v___x_4561_ = lean_unsigned_to_nat(0u);
v___x_4562_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4563_ = lean_array_get_size(v_as_4560_);
v___x_4564_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4565_ = lean_nat_dec_lt(v___x_4561_, v___x_4563_);
if (v___x_4565_ == 0)
{
lean_dec_ref(v_as_4560_);
return v___x_4562_;
}
else
{
lean_object* v___x_4566_; lean_object* v___f_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; size_t v___x_4570_; size_t v___x_4571_; lean_object* v___x_4572_; lean_object* v_snd_4573_; 
v___x_4566_ = lean_box(v___x_4565_);
v___f_4567_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4567_, 0, v___x_4566_);
v___x_4568_ = lean_box(v___x_4565_);
v___x_4569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4569_, 0, v___x_4568_);
lean_ctor_set(v___x_4569_, 1, v___x_4562_);
v___x_4570_ = ((size_t)0ULL);
v___x_4571_ = lean_usize_of_nat(v___x_4563_);
v___x_4572_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4564_, v___f_4567_, v_as_4560_, v___x_4570_, v___x_4571_, v___x_4569_);
v_snd_4573_ = lean_ctor_get(v___x_4572_, 1);
lean_inc(v_snd_4573_);
lean_dec(v___x_4572_);
return v_snd_4573_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object* v_00_u03b1_4574_, lean_object* v_as_4575_){
_start:
{
lean_object* v___x_4576_; lean_object* v___x_4577_; lean_object* v___x_4578_; lean_object* v___x_4579_; uint8_t v___x_4580_; 
v___x_4576_ = lean_unsigned_to_nat(0u);
v___x_4577_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4578_ = lean_array_get_size(v_as_4575_);
v___x_4579_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4580_ = lean_nat_dec_lt(v___x_4576_, v___x_4578_);
if (v___x_4580_ == 0)
{
lean_dec_ref(v_as_4575_);
return v___x_4577_;
}
else
{
lean_object* v___x_4581_; lean_object* v___f_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; size_t v___x_4585_; size_t v___x_4586_; lean_object* v___x_4587_; lean_object* v_snd_4588_; 
v___x_4581_ = lean_box(v___x_4580_);
v___f_4582_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4582_, 0, v___x_4581_);
v___x_4583_ = lean_box(v___x_4580_);
v___x_4584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4584_, 0, v___x_4583_);
lean_ctor_set(v___x_4584_, 1, v___x_4577_);
v___x_4585_ = ((size_t)0ULL);
v___x_4586_ = lean_usize_of_nat(v___x_4578_);
v___x_4587_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4579_, v___f_4582_, v_as_4575_, v___x_4585_, v___x_4586_, v___x_4584_);
v_snd_4588_ = lean_ctor_get(v___x_4587_, 1);
lean_inc(v_snd_4588_);
lean_dec(v___x_4587_);
return v_snd_4588_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(lean_object* v_i_4589_, lean_object* v_inst_4590_, lean_object* v_a_4591_, lean_object* v_p_4592_, lean_object* v_acc_4593_, lean_object* v_stx_4594_, uint8_t v_____do__lift_4595_){
_start:
{
if (v_____do__lift_4595_ == 0)
{
lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; 
lean_dec(v_stx_4594_);
v___x_4596_ = lean_unsigned_to_nat(2u);
v___x_4597_ = lean_nat_add(v_i_4589_, v___x_4596_);
v___x_4598_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4590_, v_a_4591_, v_p_4592_, v___x_4597_, v_acc_4593_);
return v___x_4598_;
}
else
{
lean_object* v___x_4599_; lean_object* v___x_4600_; uint8_t v___x_4601_; 
v___x_4599_ = lean_array_get_size(v_acc_4593_);
v___x_4600_ = lean_unsigned_to_nat(0u);
v___x_4601_ = lean_nat_dec_eq(v___x_4599_, v___x_4600_);
if (v___x_4601_ == 0)
{
uint8_t v___x_4602_; 
v___x_4602_ = lean_nat_dec_eq(v_i_4589_, v___x_4600_);
if (v___x_4602_ == 0)
{
lean_object* v___x_4603_; lean_object* v_sepStx_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; 
v___x_4603_ = lean_nat_pred(v_i_4589_);
v_sepStx_4604_ = lean_array_fget_borrowed(v_a_4591_, v___x_4603_);
lean_dec(v___x_4603_);
v___x_4605_ = lean_unsigned_to_nat(2u);
v___x_4606_ = lean_nat_add(v_i_4589_, v___x_4605_);
lean_inc(v_sepStx_4604_);
v___x_4607_ = lean_array_push(v_acc_4593_, v_sepStx_4604_);
v___x_4608_ = lean_array_push(v___x_4607_, v_stx_4594_);
v___x_4609_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4590_, v_a_4591_, v_p_4592_, v___x_4606_, v___x_4608_);
return v___x_4609_;
}
else
{
lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; 
v___x_4610_ = lean_unsigned_to_nat(2u);
v___x_4611_ = lean_nat_add(v_i_4589_, v___x_4610_);
v___x_4612_ = lean_array_push(v_acc_4593_, v_stx_4594_);
v___x_4613_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4590_, v_a_4591_, v_p_4592_, v___x_4611_, v___x_4612_);
return v___x_4613_;
}
}
else
{
lean_object* v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4617_; 
v___x_4614_ = lean_unsigned_to_nat(2u);
v___x_4615_ = lean_nat_add(v_i_4589_, v___x_4614_);
v___x_4616_ = lean_array_push(v_acc_4593_, v_stx_4594_);
v___x_4617_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4590_, v_a_4591_, v_p_4592_, v___x_4615_, v___x_4616_);
return v___x_4617_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed(lean_object* v_i_4618_, lean_object* v_inst_4619_, lean_object* v_a_4620_, lean_object* v_p_4621_, lean_object* v_acc_4622_, lean_object* v_stx_4623_, lean_object* v_____do__lift_4624_){
_start:
{
uint8_t v_____do__lift_218__boxed_4625_; lean_object* v_res_4626_; 
v_____do__lift_218__boxed_4625_ = lean_unbox(v_____do__lift_4624_);
v_res_4626_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(v_i_4618_, v_inst_4619_, v_a_4620_, v_p_4621_, v_acc_4622_, v_stx_4623_, v_____do__lift_218__boxed_4625_);
lean_dec(v_i_4618_);
return v_res_4626_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(lean_object* v_inst_4627_, lean_object* v_a_4628_, lean_object* v_p_4629_, lean_object* v_i_4630_, lean_object* v_acc_4631_){
_start:
{
lean_object* v_toApplicative_4632_; lean_object* v_toBind_4633_; lean_object* v_toPure_4634_; lean_object* v___x_4635_; uint8_t v___x_4636_; 
v_toApplicative_4632_ = lean_ctor_get(v_inst_4627_, 0);
v_toBind_4633_ = lean_ctor_get(v_inst_4627_, 1);
lean_inc(v_toBind_4633_);
v_toPure_4634_ = lean_ctor_get(v_toApplicative_4632_, 1);
v___x_4635_ = lean_array_get_size(v_a_4628_);
v___x_4636_ = lean_nat_dec_lt(v_i_4630_, v___x_4635_);
if (v___x_4636_ == 0)
{
lean_object* v___x_4637_; 
lean_inc(v_toPure_4634_);
lean_dec(v_toBind_4633_);
lean_dec(v_i_4630_);
lean_dec(v_p_4629_);
lean_dec_ref(v_a_4628_);
lean_dec_ref(v_inst_4627_);
v___x_4637_ = lean_apply_2(v_toPure_4634_, lean_box(0), v_acc_4631_);
return v___x_4637_;
}
else
{
lean_object* v_stx_4638_; lean_object* v___f_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; 
v_stx_4638_ = lean_array_fget(v_a_4628_, v_i_4630_);
lean_inc(v_stx_4638_);
lean_inc(v_p_4629_);
v___f_4639_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_4639_, 0, v_i_4630_);
lean_closure_set(v___f_4639_, 1, v_inst_4627_);
lean_closure_set(v___f_4639_, 2, v_a_4628_);
lean_closure_set(v___f_4639_, 3, v_p_4629_);
lean_closure_set(v___f_4639_, 4, v_acc_4631_);
lean_closure_set(v___f_4639_, 5, v_stx_4638_);
v___x_4640_ = lean_apply_1(v_p_4629_, v_stx_4638_);
v___x_4641_ = lean_apply_4(v_toBind_4633_, lean_box(0), lean_box(0), v___x_4640_, v___f_4639_);
return v___x_4641_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object* v_m_4642_, lean_object* v_inst_4643_, lean_object* v_a_4644_, lean_object* v_p_4645_, lean_object* v_i_4646_, lean_object* v_acc_4647_){
_start:
{
lean_object* v___x_4648_; 
v___x_4648_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4643_, v_a_4644_, v_p_4645_, v_i_4646_, v_acc_4647_);
return v___x_4648_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object* v_inst_4649_, lean_object* v_a_4650_, lean_object* v_p_4651_){
_start:
{
lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; 
v___x_4652_ = lean_unsigned_to_nat(0u);
v___x_4653_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4654_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4649_, v_a_4650_, v_p_4651_, v___x_4652_, v___x_4653_);
return v___x_4654_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object* v_m_4655_, lean_object* v_inst_4656_, lean_object* v_a_4657_, lean_object* v_p_4658_){
_start:
{
lean_object* v___x_4659_; 
v___x_4659_ = l_Array_filterSepElemsM___redArg(v_inst_4656_, v_a_4657_, v_p_4658_);
return v___x_4659_;
}
}
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object* v_p_4660_, lean_object* v_x_4661_){
_start:
{
lean_object* v___x_4662_; uint8_t v___x_4663_; 
v___x_4662_ = lean_apply_1(v_p_4660_, v_x_4661_);
v___x_4663_ = lean_unbox(v___x_4662_);
return v___x_4663_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object* v_p_4664_, lean_object* v_x_4665_){
_start:
{
uint8_t v_res_4666_; lean_object* v_r_4667_; 
v_res_4666_ = l_Array_filterSepElems___lam__0(v_p_4664_, v_x_4665_);
v_r_4667_ = lean_box(v_res_4666_);
return v_r_4667_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object* v_a_4668_, lean_object* v_p_4669_, lean_object* v_i_4670_, lean_object* v_acc_4671_){
_start:
{
lean_object* v___x_4672_; uint8_t v___x_4673_; 
v___x_4672_ = lean_array_get_size(v_a_4668_);
v___x_4673_ = lean_nat_dec_lt(v_i_4670_, v___x_4672_);
if (v___x_4673_ == 0)
{
lean_dec(v_i_4670_);
lean_dec_ref(v_p_4669_);
return v_acc_4671_;
}
else
{
lean_object* v_stx_4674_; lean_object* v___x_4675_; uint8_t v___x_4676_; 
v_stx_4674_ = lean_array_fget_borrowed(v_a_4668_, v_i_4670_);
lean_inc_ref(v_p_4669_);
lean_inc(v_stx_4674_);
v___x_4675_ = lean_apply_1(v_p_4669_, v_stx_4674_);
v___x_4676_ = lean_unbox(v___x_4675_);
if (v___x_4676_ == 0)
{
lean_object* v___x_4677_; lean_object* v___x_4678_; 
v___x_4677_ = lean_unsigned_to_nat(2u);
v___x_4678_ = lean_nat_add(v_i_4670_, v___x_4677_);
lean_dec(v_i_4670_);
v_i_4670_ = v___x_4678_;
goto _start;
}
else
{
lean_object* v___x_4680_; lean_object* v___x_4681_; uint8_t v___x_4682_; 
v___x_4680_ = lean_array_get_size(v_acc_4671_);
v___x_4681_ = lean_unsigned_to_nat(0u);
v___x_4682_ = lean_nat_dec_eq(v___x_4680_, v___x_4681_);
if (v___x_4682_ == 0)
{
uint8_t v___x_4683_; 
v___x_4683_ = lean_nat_dec_eq(v_i_4670_, v___x_4681_);
if (v___x_4683_ == 0)
{
lean_object* v___x_4684_; lean_object* v_sepStx_4685_; lean_object* v___x_4686_; lean_object* v___x_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; 
v___x_4684_ = lean_nat_pred(v_i_4670_);
v_sepStx_4685_ = lean_array_fget_borrowed(v_a_4668_, v___x_4684_);
lean_dec(v___x_4684_);
v___x_4686_ = lean_unsigned_to_nat(2u);
v___x_4687_ = lean_nat_add(v_i_4670_, v___x_4686_);
lean_dec(v_i_4670_);
lean_inc(v_sepStx_4685_);
v___x_4688_ = lean_array_push(v_acc_4671_, v_sepStx_4685_);
lean_inc(v_stx_4674_);
v___x_4689_ = lean_array_push(v___x_4688_, v_stx_4674_);
v_i_4670_ = v___x_4687_;
v_acc_4671_ = v___x_4689_;
goto _start;
}
else
{
lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4693_; 
v___x_4691_ = lean_unsigned_to_nat(2u);
v___x_4692_ = lean_nat_add(v_i_4670_, v___x_4691_);
lean_dec(v_i_4670_);
lean_inc(v_stx_4674_);
v___x_4693_ = lean_array_push(v_acc_4671_, v_stx_4674_);
v_i_4670_ = v___x_4692_;
v_acc_4671_ = v___x_4693_;
goto _start;
}
}
else
{
lean_object* v___x_4695_; lean_object* v___x_4696_; lean_object* v___x_4697_; 
v___x_4695_ = lean_unsigned_to_nat(2u);
v___x_4696_ = lean_nat_add(v_i_4670_, v___x_4695_);
lean_dec(v_i_4670_);
lean_inc(v_stx_4674_);
v___x_4697_ = lean_array_push(v_acc_4671_, v_stx_4674_);
v_i_4670_ = v___x_4696_;
v_acc_4671_ = v___x_4697_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object* v_a_4699_, lean_object* v_p_4700_, lean_object* v_i_4701_, lean_object* v_acc_4702_){
_start:
{
lean_object* v_res_4703_; 
v_res_4703_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4699_, v_p_4700_, v_i_4701_, v_acc_4702_);
lean_dec_ref(v_a_4699_);
return v_res_4703_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object* v_a_4704_, lean_object* v_p_4705_){
_start:
{
lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; 
v___x_4706_ = lean_unsigned_to_nat(0u);
v___x_4707_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4708_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4704_, v_p_4705_, v___x_4706_, v___x_4707_);
return v___x_4708_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object* v_a_4709_, lean_object* v_p_4710_){
_start:
{
lean_object* v_res_4711_; 
v_res_4711_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4709_, v_p_4710_);
lean_dec_ref(v_a_4709_);
return v_res_4711_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object* v_a_4712_, lean_object* v_p_4713_){
_start:
{
lean_object* v___f_4714_; lean_object* v___x_4715_; 
v___f_4714_ = lean_alloc_closure((void*)(l_Array_filterSepElems___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4714_, 0, v_p_4713_);
v___x_4715_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4712_, v___f_4714_);
return v___x_4715_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object* v_a_4716_, lean_object* v_p_4717_){
_start:
{
lean_object* v_res_4718_; 
v_res_4718_ = l_Array_filterSepElems(v_a_4716_, v_p_4717_);
lean_dec_ref(v_a_4716_);
return v_res_4718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed(lean_object* v_i_4719_, lean_object* v_acc_4720_, lean_object* v_inst_4721_, lean_object* v_a_4722_, lean_object* v_f_4723_, lean_object* v_stx_4724_){
_start:
{
lean_object* v_res_4725_; 
v_res_4725_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(v_i_4719_, v_acc_4720_, v_inst_4721_, v_a_4722_, v_f_4723_, v_stx_4724_);
lean_dec(v_i_4719_);
return v_res_4725_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(lean_object* v_inst_4726_, lean_object* v_a_4727_, lean_object* v_f_4728_, lean_object* v_i_4729_, lean_object* v_acc_4730_){
_start:
{
lean_object* v_toApplicative_4731_; lean_object* v_toBind_4732_; lean_object* v_toPure_4733_; lean_object* v___x_4734_; uint8_t v___x_4735_; 
v_toApplicative_4731_ = lean_ctor_get(v_inst_4726_, 0);
v_toBind_4732_ = lean_ctor_get(v_inst_4726_, 1);
v_toPure_4733_ = lean_ctor_get(v_toApplicative_4731_, 1);
v___x_4734_ = lean_array_get_size(v_a_4727_);
v___x_4735_ = lean_nat_dec_lt(v_i_4729_, v___x_4734_);
if (v___x_4735_ == 0)
{
lean_object* v___x_4736_; 
lean_inc(v_toPure_4733_);
lean_dec(v_i_4729_);
lean_dec(v_f_4728_);
lean_dec_ref(v_a_4727_);
lean_dec_ref(v_inst_4726_);
v___x_4736_ = lean_apply_2(v_toPure_4733_, lean_box(0), v_acc_4730_);
return v___x_4736_;
}
else
{
lean_object* v_stx_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; uint8_t v___x_4741_; 
v_stx_4737_ = lean_array_fget_borrowed(v_a_4727_, v_i_4729_);
v___x_4738_ = lean_unsigned_to_nat(2u);
v___x_4739_ = lean_nat_mod(v_i_4729_, v___x_4738_);
v___x_4740_ = lean_unsigned_to_nat(0u);
v___x_4741_ = lean_nat_dec_eq(v___x_4739_, v___x_4740_);
lean_dec(v___x_4739_);
if (v___x_4741_ == 0)
{
lean_object* v___x_4742_; lean_object* v___x_4743_; lean_object* v___x_4744_; 
v___x_4742_ = lean_unsigned_to_nat(1u);
v___x_4743_ = lean_nat_add(v_i_4729_, v___x_4742_);
lean_dec(v_i_4729_);
lean_inc(v_stx_4737_);
v___x_4744_ = lean_array_push(v_acc_4730_, v_stx_4737_);
v_i_4729_ = v___x_4743_;
v_acc_4730_ = v___x_4744_;
goto _start;
}
else
{
lean_object* v___f_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; 
lean_inc(v_stx_4737_);
lean_inc(v_toBind_4732_);
lean_inc(v_f_4728_);
v___f_4746_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_4746_, 0, v_i_4729_);
lean_closure_set(v___f_4746_, 1, v_acc_4730_);
lean_closure_set(v___f_4746_, 2, v_inst_4726_);
lean_closure_set(v___f_4746_, 3, v_a_4727_);
lean_closure_set(v___f_4746_, 4, v_f_4728_);
v___x_4747_ = lean_apply_1(v_f_4728_, v_stx_4737_);
v___x_4748_ = lean_apply_4(v_toBind_4732_, lean_box(0), lean_box(0), v___x_4747_, v___f_4746_);
return v___x_4748_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(lean_object* v_i_4749_, lean_object* v_acc_4750_, lean_object* v_inst_4751_, lean_object* v_a_4752_, lean_object* v_f_4753_, lean_object* v_stx_4754_){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; 
v___x_4755_ = lean_unsigned_to_nat(1u);
v___x_4756_ = lean_nat_add(v_i_4749_, v___x_4755_);
v___x_4757_ = lean_array_push(v_acc_4750_, v_stx_4754_);
v___x_4758_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4751_, v_a_4752_, v_f_4753_, v___x_4756_, v___x_4757_);
return v___x_4758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object* v_m_4759_, lean_object* v_inst_4760_, lean_object* v_a_4761_, lean_object* v_f_4762_, lean_object* v_i_4763_, lean_object* v_acc_4764_){
_start:
{
lean_object* v___x_4765_; 
v___x_4765_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4760_, v_a_4761_, v_f_4762_, v_i_4763_, v_acc_4764_);
return v___x_4765_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object* v_inst_4766_, lean_object* v_a_4767_, lean_object* v_f_4768_){
_start:
{
lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; 
v___x_4769_ = lean_unsigned_to_nat(0u);
v___x_4770_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4771_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4766_, v_a_4767_, v_f_4768_, v___x_4769_, v___x_4770_);
return v___x_4771_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object* v_m_4772_, lean_object* v_inst_4773_, lean_object* v_a_4774_, lean_object* v_f_4775_){
_start:
{
lean_object* v___x_4776_; 
v___x_4776_ = l_Array_mapSepElemsM___redArg(v_inst_4773_, v_a_4774_, v_f_4775_);
return v___x_4776_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object* v_f_4777_, lean_object* v_x_4778_){
_start:
{
lean_object* v___x_4779_; 
v___x_4779_ = lean_apply_1(v_f_4777_, v_x_4778_);
return v___x_4779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object* v_a_4780_, lean_object* v_f_4781_, lean_object* v_i_4782_, lean_object* v_acc_4783_){
_start:
{
lean_object* v___x_4784_; uint8_t v___x_4785_; 
v___x_4784_ = lean_array_get_size(v_a_4780_);
v___x_4785_ = lean_nat_dec_lt(v_i_4782_, v___x_4784_);
if (v___x_4785_ == 0)
{
lean_dec(v_i_4782_);
lean_dec_ref(v_f_4781_);
return v_acc_4783_;
}
else
{
lean_object* v_stx_4786_; lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4789_; uint8_t v___x_4790_; 
v_stx_4786_ = lean_array_fget_borrowed(v_a_4780_, v_i_4782_);
v___x_4787_ = lean_unsigned_to_nat(2u);
v___x_4788_ = lean_nat_mod(v_i_4782_, v___x_4787_);
v___x_4789_ = lean_unsigned_to_nat(0u);
v___x_4790_ = lean_nat_dec_eq(v___x_4788_, v___x_4789_);
lean_dec(v___x_4788_);
if (v___x_4790_ == 0)
{
lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; 
v___x_4791_ = lean_unsigned_to_nat(1u);
v___x_4792_ = lean_nat_add(v_i_4782_, v___x_4791_);
lean_dec(v_i_4782_);
lean_inc(v_stx_4786_);
v___x_4793_ = lean_array_push(v_acc_4783_, v_stx_4786_);
v_i_4782_ = v___x_4792_;
v_acc_4783_ = v___x_4793_;
goto _start;
}
else
{
lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; 
lean_inc_ref(v_f_4781_);
lean_inc(v_stx_4786_);
v___x_4795_ = lean_apply_1(v_f_4781_, v_stx_4786_);
v___x_4796_ = lean_unsigned_to_nat(1u);
v___x_4797_ = lean_nat_add(v_i_4782_, v___x_4796_);
lean_dec(v_i_4782_);
v___x_4798_ = lean_array_push(v_acc_4783_, v___x_4795_);
v_i_4782_ = v___x_4797_;
v_acc_4783_ = v___x_4798_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object* v_a_4800_, lean_object* v_f_4801_, lean_object* v_i_4802_, lean_object* v_acc_4803_){
_start:
{
lean_object* v_res_4804_; 
v_res_4804_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_4800_, v_f_4801_, v_i_4802_, v_acc_4803_);
lean_dec_ref(v_a_4800_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object* v_a_4805_, lean_object* v_f_4806_){
_start:
{
lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; 
v___x_4807_ = lean_unsigned_to_nat(0u);
v___x_4808_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4809_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_4805_, v_f_4806_, v___x_4807_, v___x_4808_);
return v___x_4809_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object* v_a_4810_, lean_object* v_f_4811_){
_start:
{
lean_object* v_res_4812_; 
v_res_4812_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_4810_, v_f_4811_);
lean_dec_ref(v_a_4810_);
return v_res_4812_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object* v_a_4813_, lean_object* v_f_4814_){
_start:
{
lean_object* v___f_4815_; lean_object* v___x_4816_; 
v___f_4815_ = lean_alloc_closure((void*)(l_Array_mapSepElems___lam__0), 2, 1);
lean_closure_set(v___f_4815_, 0, v_f_4814_);
v___x_4816_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_4813_, v___f_4815_);
return v___x_4816_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object* v_a_4817_, lean_object* v_f_4818_){
_start:
{
lean_object* v_res_4819_; 
v_res_4819_ = l_Array_mapSepElems(v_a_4817_, v_f_4818_);
lean_dec_ref(v_a_4817_);
return v_res_4819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object* v_as_4820_, size_t v_i_4821_, size_t v_stop_4822_, lean_object* v_b_4823_){
_start:
{
lean_object* v___y_4825_; uint8_t v___x_4829_; 
v___x_4829_ = lean_usize_dec_eq(v_i_4821_, v_stop_4822_);
if (v___x_4829_ == 0)
{
lean_object* v_fst_4830_; uint8_t v___x_4831_; 
v_fst_4830_ = lean_ctor_get(v_b_4823_, 0);
v___x_4831_ = lean_unbox(v_fst_4830_);
if (v___x_4831_ == 0)
{
lean_object* v_snd_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4841_; 
v_snd_4832_ = lean_ctor_get(v_b_4823_, 1);
v_isSharedCheck_4841_ = !lean_is_exclusive(v_b_4823_);
if (v_isSharedCheck_4841_ == 0)
{
lean_object* v_unused_4842_; 
v_unused_4842_ = lean_ctor_get(v_b_4823_, 0);
lean_dec(v_unused_4842_);
v___x_4834_ = v_b_4823_;
v_isShared_4835_ = v_isSharedCheck_4841_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_snd_4832_);
lean_dec(v_b_4823_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4841_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
uint8_t v___x_4836_; lean_object* v___x_4837_; lean_object* v___x_4839_; 
v___x_4836_ = 1;
v___x_4837_ = lean_box(v___x_4836_);
if (v_isShared_4835_ == 0)
{
lean_ctor_set(v___x_4834_, 0, v___x_4837_);
v___x_4839_ = v___x_4834_;
goto v_reusejp_4838_;
}
else
{
lean_object* v_reuseFailAlloc_4840_; 
v_reuseFailAlloc_4840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4840_, 0, v___x_4837_);
lean_ctor_set(v_reuseFailAlloc_4840_, 1, v_snd_4832_);
v___x_4839_ = v_reuseFailAlloc_4840_;
goto v_reusejp_4838_;
}
v_reusejp_4838_:
{
v___y_4825_ = v___x_4839_;
goto v___jp_4824_;
}
}
}
else
{
lean_object* v_snd_4843_; lean_object* v___x_4845_; uint8_t v_isShared_4846_; uint8_t v_isSharedCheck_4853_; 
v_snd_4843_ = lean_ctor_get(v_b_4823_, 1);
v_isSharedCheck_4853_ = !lean_is_exclusive(v_b_4823_);
if (v_isSharedCheck_4853_ == 0)
{
lean_object* v_unused_4854_; 
v_unused_4854_ = lean_ctor_get(v_b_4823_, 0);
lean_dec(v_unused_4854_);
v___x_4845_ = v_b_4823_;
v_isShared_4846_ = v_isSharedCheck_4853_;
goto v_resetjp_4844_;
}
else
{
lean_inc(v_snd_4843_);
lean_dec(v_b_4823_);
v___x_4845_ = lean_box(0);
v_isShared_4846_ = v_isSharedCheck_4853_;
goto v_resetjp_4844_;
}
v_resetjp_4844_:
{
lean_object* v___x_4847_; lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4851_; 
v___x_4847_ = lean_array_uget_borrowed(v_as_4820_, v_i_4821_);
lean_inc(v___x_4847_);
v___x_4848_ = lean_array_push(v_snd_4843_, v___x_4847_);
v___x_4849_ = lean_box(v___x_4829_);
if (v_isShared_4846_ == 0)
{
lean_ctor_set(v___x_4845_, 1, v___x_4848_);
lean_ctor_set(v___x_4845_, 0, v___x_4849_);
v___x_4851_ = v___x_4845_;
goto v_reusejp_4850_;
}
else
{
lean_object* v_reuseFailAlloc_4852_; 
v_reuseFailAlloc_4852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4852_, 0, v___x_4849_);
lean_ctor_set(v_reuseFailAlloc_4852_, 1, v___x_4848_);
v___x_4851_ = v_reuseFailAlloc_4852_;
goto v_reusejp_4850_;
}
v_reusejp_4850_:
{
v___y_4825_ = v___x_4851_;
goto v___jp_4824_;
}
}
}
}
else
{
return v_b_4823_;
}
v___jp_4824_:
{
size_t v___x_4826_; size_t v___x_4827_; 
v___x_4826_ = ((size_t)1ULL);
v___x_4827_ = lean_usize_add(v_i_4821_, v___x_4826_);
v_i_4821_ = v___x_4827_;
v_b_4823_ = v___y_4825_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object* v_as_4855_, lean_object* v_i_4856_, lean_object* v_stop_4857_, lean_object* v_b_4858_){
_start:
{
size_t v_i_boxed_4859_; size_t v_stop_boxed_4860_; lean_object* v_res_4861_; 
v_i_boxed_4859_ = lean_unbox_usize(v_i_4856_);
lean_dec(v_i_4856_);
v_stop_boxed_4860_ = lean_unbox_usize(v_stop_4857_);
lean_dec(v_stop_4857_);
v_res_4861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_as_4855_, v_i_boxed_4859_, v_stop_boxed_4860_, v_b_4858_);
lean_dec_ref(v_as_4855_);
return v_res_4861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object* v_sa_4862_){
_start:
{
lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; uint8_t v___x_4866_; 
v___x_4863_ = lean_unsigned_to_nat(0u);
v___x_4864_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_4865_ = lean_array_get_size(v_sa_4862_);
v___x_4866_ = lean_nat_dec_lt(v___x_4863_, v___x_4865_);
if (v___x_4866_ == 0)
{
return v___x_4864_;
}
else
{
lean_object* v___x_4867_; lean_object* v___x_4868_; size_t v___x_4869_; size_t v___x_4870_; lean_object* v___x_4871_; lean_object* v_snd_4872_; 
v___x_4867_ = lean_box(v___x_4866_);
v___x_4868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4868_, 0, v___x_4867_);
lean_ctor_set(v___x_4868_, 1, v___x_4864_);
v___x_4869_ = ((size_t)0ULL);
v___x_4870_ = lean_usize_of_nat(v___x_4865_);
v___x_4871_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_sa_4862_, v___x_4869_, v___x_4870_, v___x_4868_);
v_snd_4872_ = lean_ctor_get(v___x_4871_, 1);
lean_inc(v_snd_4872_);
lean_dec_ref(v___x_4871_);
return v_snd_4872_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object* v_sa_4873_){
_start:
{
lean_object* v_res_4874_; 
v_res_4874_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_4873_);
lean_dec_ref(v_sa_4873_);
return v_res_4874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object* v_sep_4875_, lean_object* v_sa_4876_){
_start:
{
lean_object* v___x_4877_; 
v___x_4877_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_4876_);
return v___x_4877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object* v_sep_4878_, lean_object* v_sa_4879_){
_start:
{
lean_object* v_res_4880_; 
v_res_4880_ = l_Lean_Syntax_SepArray_getElems(v_sep_4878_, v_sa_4879_);
lean_dec_ref(v_sa_4879_);
lean_dec_ref(v_sep_4878_);
return v_res_4880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object* v_sa_4881_){
_start:
{
lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; uint8_t v___x_4885_; 
v___x_4882_ = lean_unsigned_to_nat(0u);
v___x_4883_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_4884_ = lean_array_get_size(v_sa_4881_);
v___x_4885_ = lean_nat_dec_lt(v___x_4882_, v___x_4884_);
if (v___x_4885_ == 0)
{
return v___x_4883_;
}
else
{
lean_object* v___x_4886_; lean_object* v___x_4887_; size_t v___x_4888_; size_t v___x_4889_; lean_object* v___x_4890_; lean_object* v_snd_4891_; 
v___x_4886_ = lean_box(v___x_4885_);
v___x_4887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4887_, 0, v___x_4886_);
lean_ctor_set(v___x_4887_, 1, v___x_4883_);
v___x_4888_ = ((size_t)0ULL);
v___x_4889_ = lean_usize_of_nat(v___x_4884_);
v___x_4890_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_sa_4881_, v___x_4888_, v___x_4889_, v___x_4887_);
v_snd_4891_ = lean_ctor_get(v___x_4890_, 1);
lean_inc(v_snd_4891_);
lean_dec_ref(v___x_4890_);
return v_snd_4891_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object* v_sa_4892_){
_start:
{
lean_object* v_res_4893_; 
v_res_4893_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_4892_);
lean_dec_ref(v_sa_4892_);
return v_res_4893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object* v_k_4894_, lean_object* v_sep_4895_, lean_object* v_sa_4896_){
_start:
{
lean_object* v___x_4897_; 
v___x_4897_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_4896_);
return v___x_4897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object* v_k_4898_, lean_object* v_sep_4899_, lean_object* v_sa_4900_){
_start:
{
lean_object* v_res_4901_; 
v_res_4901_ = l_Lean_Syntax_TSepArray_getElems(v_k_4898_, v_sep_4899_, v_sa_4900_);
lean_dec_ref(v_sa_4900_);
lean_dec_ref(v_sep_4899_);
lean_dec(v_k_4898_);
return v_res_4901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object* v_sep_4902_, lean_object* v_sa_4903_, lean_object* v_e_4904_){
_start:
{
lean_object* v___x_4905_; lean_object* v___x_4906_; uint8_t v___x_4907_; 
v___x_4905_ = lean_array_get_size(v_sa_4903_);
v___x_4906_ = lean_unsigned_to_nat(0u);
v___x_4907_ = lean_nat_dec_eq(v___x_4905_, v___x_4906_);
if (v___x_4907_ == 0)
{
lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; 
v___x_4908_ = l_Lean_mkAtom(v_sep_4902_);
v___x_4909_ = lean_array_push(v_sa_4903_, v___x_4908_);
v___x_4910_ = lean_array_push(v___x_4909_, v_e_4904_);
return v___x_4910_;
}
else
{
lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; 
lean_dec_ref(v_sa_4903_);
lean_dec_ref(v_sep_4902_);
v___x_4911_ = lean_unsigned_to_nat(1u);
v___x_4912_ = lean_mk_empty_array_with_capacity(v___x_4911_);
v___x_4913_ = lean_array_push(v___x_4912_, v_e_4904_);
return v___x_4913_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object* v_k_4914_, lean_object* v_sep_4915_, lean_object* v_sa_4916_, lean_object* v_e_4917_){
_start:
{
lean_object* v___x_4918_; 
v___x_4918_ = l_Lean_Syntax_TSepArray_push___redArg(v_sep_4915_, v_sa_4916_, v_e_4917_);
return v___x_4918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object* v_k_4919_, lean_object* v_sep_4920_, lean_object* v_sa_4921_, lean_object* v_e_4922_){
_start:
{
lean_object* v_res_4923_; 
v_res_4923_ = l_Lean_Syntax_TSepArray_push(v_k_4919_, v_sep_4920_, v_sa_4921_, v_e_4922_);
lean_dec(v_k_4919_);
return v_res_4923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg(){
_start:
{
lean_object* v___x_4925_; 
v___x_4925_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_4925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object* v___dummy_4926_){
_start:
{
lean_object* v_res_4927_; 
v_res_4927_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v_res_4927_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0(void){
_start:
{
lean_object* v___x_4928_; 
v___x_4928_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v___x_4928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object* v_sep_4929_){
_start:
{
lean_object* v___x_4930_; 
v___x_4930_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0);
return v___x_4930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object* v_sep_4931_){
_start:
{
lean_object* v_res_4932_; 
v_res_4932_ = l_Lean_Syntax_instEmptyCollectionSepArray(v_sep_4931_);
lean_dec_ref(v_sep_4931_);
return v_res_4932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg(){
_start:
{
lean_object* v___x_4934_; 
v___x_4934_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_4934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object* v___dummy_4935_){
_start:
{
lean_object* v_res_4936_; 
v_res_4936_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v_res_4936_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0(void){
_start:
{
lean_object* v___x_4937_; 
v___x_4937_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v___x_4937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object* v_sep_4938_, lean_object* v_k_4939_){
_start:
{
lean_object* v___x_4940_; 
v___x_4940_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0);
return v___x_4940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object* v_sep_4941_, lean_object* v_k_4942_){
_start:
{
lean_object* v_res_4943_; 
v_res_4943_ = l_Lean_Syntax_instEmptyCollectionTSepArray(v_sep_4941_, v_k_4942_);
lean_dec_ref(v_k_4942_);
lean_dec(v_sep_4941_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object* v_v_4944_){
_start:
{
lean_inc_ref(v_v_4944_);
return v_v_4944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object* v_v_4945_){
_start:
{
lean_object* v_res_4946_; 
v_res_4946_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(v_v_4945_);
lean_dec_ref(v_v_4945_);
return v_res_4946_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg(){
_start:
{
lean_object* v___f_4949_; 
v___f_4949_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_4949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object* v___dummy_4950_){
_start:
{
lean_object* v_res_4951_; 
v_res_4951_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
return v_res_4951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object* v_k_4952_, lean_object* v_sep_4953_){
_start:
{
lean_object* v___f_4954_; 
v___f_4954_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_4954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object* v_k_4955_, lean_object* v_sep_4956_){
_start:
{
lean_object* v_res_4957_; 
v_res_4957_ = l_Lean_Syntax_instCoeOutTSepArraySepArray(v_k_4955_, v_sep_4956_);
lean_dec_ref(v_sep_4956_);
lean_dec(v_k_4955_);
return v_res_4957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object* v_k_4958_, lean_object* v_sep_4959_){
_start:
{
lean_object* v___x_4960_; 
v___x_4960_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_getElems___boxed), 3, 2);
lean_closure_set(v___x_4960_, 0, v_k_4958_);
lean_closure_set(v___x_4960_, 1, v_sep_4959_);
return v___x_4960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object* v_inst_4961_, lean_object* v_x_4962_){
_start:
{
lean_object* v___x_4963_; 
v___x_4963_ = lean_apply_1(v_inst_4961_, v_x_4962_);
return v___x_4963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object* v___f_4964_, lean_object* v_a_4965_){
_start:
{
lean_object* v___x_4966_; size_t v_sz_4967_; size_t v___x_4968_; lean_object* v___x_4969_; 
v___x_4966_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v_sz_4967_ = lean_array_size(v_a_4965_);
v___x_4968_ = ((size_t)0ULL);
v___x_4969_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_4966_, v___f_4964_, v_sz_4967_, v___x_4968_, v_a_4965_);
return v___x_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object* v_inst_4970_){
_start:
{
lean_object* v___f_4971_; lean_object* v___f_4972_; 
v___f_4971_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4971_, 0, v_inst_4970_);
v___f_4972_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4972_, 0, v___f_4971_);
return v___f_4972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object* v_k_4973_, lean_object* v_k_x27_4974_, lean_object* v_inst_4975_){
_start:
{
lean_object* v___x_4976_; 
v___x_4976_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(v_inst_4975_);
return v___x_4976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object* v_k_4977_, lean_object* v_k_x27_4978_, lean_object* v_inst_4979_){
_start:
{
lean_object* v_res_4980_; 
v_res_4980_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(v_k_4977_, v_k_x27_4978_, v_inst_4979_);
lean_dec(v_k_x27_4978_);
lean_dec(v_k_4977_);
return v_res_4980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object* v_a_4981_){
_start:
{
lean_inc_ref(v_a_4981_);
return v_a_4981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object* v_a_4982_){
_start:
{
lean_object* v_res_4983_; 
v_res_4983_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(v_a_4982_);
lean_dec_ref(v_a_4982_);
return v_res_4983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg(){
_start:
{
lean_object* v___f_4986_; 
v___f_4986_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_4986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object* v___dummy_4987_){
_start:
{
lean_object* v_res_4988_; 
v_res_4988_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
return v_res_4988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object* v_k_4989_){
_start:
{
lean_object* v___f_4990_; 
v___f_4990_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_4990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object* v_k_4991_){
_start:
{
lean_object* v_res_4992_; 
v_res_4992_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray(v_k_4991_);
lean_dec(v_k_4991_);
return v_res_4992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object* v_id_4999_){
_start:
{
lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; 
v___x_5000_ = ((lean_object*)(l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1));
v___x_5001_ = lean_box(2);
v___x_5002_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
v___x_5003_ = lean_unsigned_to_nat(2u);
v___x_5004_ = lean_mk_empty_array_with_capacity(v___x_5003_);
v___x_5005_ = lean_array_push(v___x_5004_, v_id_4999_);
v___x_5006_ = lean_array_push(v___x_5005_, v___x_5002_);
v___x_5007_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5007_, 0, v___x_5001_);
lean_ctor_set(v___x_5007_, 1, v___x_5000_);
lean_ctor_set(v___x_5007_, 2, v___x_5006_);
return v___x_5007_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_5011_; lean_object* v___x_5012_; 
v___x_5011_ = 123;
v___x_5012_ = lean_box_uint32(v___x_5011_);
return v___x_5012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object* v_s_5013_, lean_object* v_i_5014_){
_start:
{
lean_object* v___x_5015_; 
v___x_5015_ = l_Lean_Syntax_decodeQuotedChar(v_s_5013_, v_i_5014_);
if (lean_obj_tag(v___x_5015_) == 0)
{
uint32_t v_c_5016_; uint32_t v___x_5017_; uint8_t v___x_5018_; 
v_c_5016_ = lean_string_utf8_get(v_s_5013_, v_i_5014_);
v___x_5017_ = 123;
v___x_5018_ = lean_uint32_dec_eq(v_c_5016_, v___x_5017_);
if (v___x_5018_ == 0)
{
return v___x_5015_;
}
else
{
lean_object* v_i_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; 
v_i_5019_ = lean_string_utf8_next(v_s_5013_, v_i_5014_);
v___x_5020_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
v___x_5021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5021_, 0, v___x_5020_);
lean_ctor_set(v___x_5021_, 1, v_i_5019_);
v___x_5022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5022_, 0, v___x_5021_);
return v___x_5022_;
}
}
else
{
return v___x_5015_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object* v_s_5023_, lean_object* v_i_5024_){
_start:
{
lean_object* v_res_5025_; 
v_res_5025_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5023_, v_i_5024_);
lean_dec(v_i_5024_);
lean_dec_ref(v_s_5023_);
return v_res_5025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object* v_s_5026_, lean_object* v_i_5027_, lean_object* v_acc_5028_){
_start:
{
uint32_t v_c_5029_; uint32_t v___x_5030_; uint8_t v___x_5031_; 
v_c_5029_ = lean_string_utf8_get(v_s_5026_, v_i_5027_);
v___x_5030_ = 34;
v___x_5031_ = lean_uint32_dec_eq(v_c_5029_, v___x_5030_);
if (v___x_5031_ == 0)
{
uint32_t v___x_5032_; uint8_t v___x_5033_; 
v___x_5032_ = 123;
v___x_5033_ = lean_uint32_dec_eq(v_c_5029_, v___x_5032_);
if (v___x_5033_ == 0)
{
lean_object* v_i_5034_; uint8_t v___x_5035_; 
v_i_5034_ = lean_string_utf8_next(v_s_5026_, v_i_5027_);
lean_dec(v_i_5027_);
v___x_5035_ = lean_string_utf8_at_end(v_s_5026_, v_i_5034_);
if (v___x_5035_ == 0)
{
uint32_t v___x_5036_; uint8_t v___x_5037_; 
v___x_5036_ = 92;
v___x_5037_ = lean_uint32_dec_eq(v_c_5029_, v___x_5036_);
if (v___x_5037_ == 0)
{
lean_object* v___x_5038_; 
v___x_5038_ = lean_string_push(v_acc_5028_, v_c_5029_);
v_i_5027_ = v_i_5034_;
v_acc_5028_ = v___x_5038_;
goto _start;
}
else
{
lean_object* v___x_5040_; 
v___x_5040_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5026_, v_i_5034_);
if (lean_obj_tag(v___x_5040_) == 1)
{
lean_object* v_val_5041_; lean_object* v_fst_5042_; lean_object* v_snd_5043_; uint32_t v___x_5044_; lean_object* v___x_5045_; 
lean_dec(v_i_5034_);
v_val_5041_ = lean_ctor_get(v___x_5040_, 0);
lean_inc(v_val_5041_);
lean_dec_ref_known(v___x_5040_, 1);
v_fst_5042_ = lean_ctor_get(v_val_5041_, 0);
lean_inc(v_fst_5042_);
v_snd_5043_ = lean_ctor_get(v_val_5041_, 1);
lean_inc(v_snd_5043_);
lean_dec(v_val_5041_);
v___x_5044_ = lean_unbox_uint32(v_fst_5042_);
lean_dec(v_fst_5042_);
v___x_5045_ = lean_string_push(v_acc_5028_, v___x_5044_);
v_i_5027_ = v_snd_5043_;
v_acc_5028_ = v___x_5045_;
goto _start;
}
else
{
lean_object* v___x_5047_; 
lean_dec(v___x_5040_);
lean_inc_ref(v_s_5026_);
v___x_5047_ = l_Lean_Syntax_decodeStringGap(v_s_5026_, v_i_5034_);
lean_dec(v_i_5034_);
if (lean_obj_tag(v___x_5047_) == 1)
{
lean_object* v_val_5048_; 
v_val_5048_ = lean_ctor_get(v___x_5047_, 0);
lean_inc(v_val_5048_);
lean_dec_ref_known(v___x_5047_, 1);
v_i_5027_ = v_val_5048_;
goto _start;
}
else
{
lean_object* v___x_5050_; 
lean_dec(v___x_5047_);
lean_dec_ref(v_acc_5028_);
lean_dec_ref(v_s_5026_);
v___x_5050_ = lean_box(0);
return v___x_5050_;
}
}
}
}
else
{
lean_object* v___x_5051_; 
lean_dec(v_i_5034_);
lean_dec_ref(v_acc_5028_);
lean_dec_ref(v_s_5026_);
v___x_5051_ = lean_box(0);
return v___x_5051_;
}
}
else
{
lean_object* v___x_5052_; 
lean_dec(v_i_5027_);
lean_dec_ref(v_s_5026_);
v___x_5052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5052_, 0, v_acc_5028_);
return v___x_5052_;
}
}
else
{
lean_object* v___x_5053_; 
lean_dec(v_i_5027_);
lean_dec_ref(v_s_5026_);
v___x_5053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5053_, 0, v_acc_5028_);
return v___x_5053_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object* v_s_5054_){
_start:
{
lean_object* v___x_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; 
v___x_5055_ = lean_unsigned_to_nat(1u);
v___x_5056_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
v___x_5057_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(v_s_5054_, v___x_5055_, v___x_5056_);
return v___x_5057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object* v_stx_5061_){
_start:
{
lean_object* v___x_5062_; lean_object* v___x_5063_; 
v___x_5062_ = ((lean_object*)(l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1));
v___x_5063_ = l_Lean_Syntax_isLit_x3f(v___x_5062_, v_stx_5061_);
if (lean_obj_tag(v___x_5063_) == 0)
{
return v___x_5063_;
}
else
{
lean_object* v_val_5064_; lean_object* v___x_5065_; 
v_val_5064_ = lean_ctor_get(v___x_5063_, 0);
lean_inc(v_val_5064_);
lean_dec_ref_known(v___x_5063_, 1);
v___x_5065_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(v_val_5064_);
return v___x_5065_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object* v_stx_5066_){
_start:
{
lean_object* v_res_5067_; 
v_res_5067_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_stx_5066_);
lean_dec(v_stx_5066_);
return v_res_5067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object* v_stx_5068_){
_start:
{
lean_object* v___x_5069_; lean_object* v___x_5070_; lean_object* v___x_5071_; lean_object* v___x_5072_; uint8_t v___x_5073_; 
v___x_5069_ = l_Lean_Syntax_getArgs(v_stx_5068_);
v___x_5070_ = lean_unsigned_to_nat(0u);
v___x_5071_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_5072_ = lean_array_get_size(v___x_5069_);
v___x_5073_ = lean_nat_dec_lt(v___x_5070_, v___x_5072_);
if (v___x_5073_ == 0)
{
lean_dec_ref(v___x_5069_);
return v___x_5071_;
}
else
{
lean_object* v___x_5074_; lean_object* v___x_5075_; size_t v___x_5076_; size_t v___x_5077_; lean_object* v___x_5078_; lean_object* v_snd_5079_; 
v___x_5074_ = lean_box(v___x_5073_);
v___x_5075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5075_, 0, v___x_5074_);
lean_ctor_set(v___x_5075_, 1, v___x_5071_);
v___x_5076_ = ((size_t)0ULL);
v___x_5077_ = lean_usize_of_nat(v___x_5072_);
v___x_5078_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v___x_5069_, v___x_5076_, v___x_5077_, v___x_5075_);
lean_dec_ref(v___x_5069_);
v_snd_5079_ = lean_ctor_get(v___x_5078_, 1);
lean_inc(v_snd_5079_);
lean_dec_ref(v___x_5078_);
return v_snd_5079_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object* v_stx_5080_){
_start:
{
lean_object* v_res_5081_; 
v_res_5081_ = l_Lean_Syntax_getSepArgs(v_stx_5080_);
lean_dec(v_stx_5080_);
return v_res_5081_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object* v_mkAppend_5082_, lean_object* v_mkElem_5083_, lean_object* v_mkLit_5084_, lean_object* v_as_5085_, size_t v_sz_5086_, size_t v_i_5087_, lean_object* v_b_5088_, lean_object* v___y_5089_, lean_object* v___y_5090_){
_start:
{
lean_object* v_a_5092_; lean_object* v_a_5093_; lean_object* v_elem_5098_; lean_object* v___y_5099_; lean_object* v___y_5100_; uint8_t v___x_5105_; 
v___x_5105_ = lean_usize_dec_lt(v_i_5087_, v_sz_5086_);
if (v___x_5105_ == 0)
{
lean_object* v___x_5106_; 
lean_dec_ref(v_mkLit_5084_);
lean_dec_ref(v_mkElem_5083_);
lean_dec_ref(v_mkAppend_5082_);
v___x_5106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5106_, 0, v_b_5088_);
lean_ctor_set(v___x_5106_, 1, v___y_5090_);
return v___x_5106_;
}
else
{
lean_object* v_a_5107_; lean_object* v___x_5108_; 
v_a_5107_ = lean_array_uget_borrowed(v_as_5085_, v_i_5087_);
v___x_5108_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_a_5107_);
if (lean_obj_tag(v___x_5108_) == 0)
{
lean_object* v_methods_5109_; lean_object* v_quotContext_5110_; lean_object* v_currMacroScope_5111_; lean_object* v_currRecDepth_5112_; lean_object* v_maxRecDepth_5113_; lean_object* v_ref_5114_; lean_object* v_ref_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; 
v_methods_5109_ = lean_ctor_get(v___y_5089_, 0);
v_quotContext_5110_ = lean_ctor_get(v___y_5089_, 1);
v_currMacroScope_5111_ = lean_ctor_get(v___y_5089_, 2);
v_currRecDepth_5112_ = lean_ctor_get(v___y_5089_, 3);
v_maxRecDepth_5113_ = lean_ctor_get(v___y_5089_, 4);
v_ref_5114_ = lean_ctor_get(v___y_5089_, 5);
v_ref_5115_ = l_Lean_replaceRef(v_a_5107_, v_ref_5114_);
lean_inc(v_maxRecDepth_5113_);
lean_inc(v_currRecDepth_5112_);
lean_inc(v_currMacroScope_5111_);
lean_inc(v_quotContext_5110_);
lean_inc(v_methods_5109_);
v___x_5116_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5116_, 0, v_methods_5109_);
lean_ctor_set(v___x_5116_, 1, v_quotContext_5110_);
lean_ctor_set(v___x_5116_, 2, v_currMacroScope_5111_);
lean_ctor_set(v___x_5116_, 3, v_currRecDepth_5112_);
lean_ctor_set(v___x_5116_, 4, v_maxRecDepth_5113_);
lean_ctor_set(v___x_5116_, 5, v_ref_5115_);
lean_inc_ref(v_mkElem_5083_);
lean_inc(v_a_5107_);
v___x_5117_ = lean_apply_3(v_mkElem_5083_, v_a_5107_, v___x_5116_, v___y_5090_);
if (lean_obj_tag(v___x_5117_) == 0)
{
lean_object* v_a_5118_; lean_object* v_a_5119_; 
v_a_5118_ = lean_ctor_get(v___x_5117_, 0);
lean_inc(v_a_5118_);
v_a_5119_ = lean_ctor_get(v___x_5117_, 1);
lean_inc(v_a_5119_);
lean_dec_ref_known(v___x_5117_, 2);
v_elem_5098_ = v_a_5118_;
v___y_5099_ = v___y_5089_;
v___y_5100_ = v_a_5119_;
goto v___jp_5097_;
}
else
{
lean_dec(v_b_5088_);
lean_dec_ref(v_mkLit_5084_);
lean_dec_ref(v_mkElem_5083_);
lean_dec_ref(v_mkAppend_5082_);
return v___x_5117_;
}
}
else
{
lean_object* v_val_5120_; uint8_t v___x_5121_; 
v_val_5120_ = lean_ctor_get(v___x_5108_, 0);
lean_inc_n(v_val_5120_, 2);
lean_dec_ref_known(v___x_5108_, 1);
v___x_5121_ = lean_string_isempty(v_val_5120_);
if (v___x_5121_ == 0)
{
lean_object* v_methods_5122_; lean_object* v_quotContext_5123_; lean_object* v_currMacroScope_5124_; lean_object* v_currRecDepth_5125_; lean_object* v_maxRecDepth_5126_; lean_object* v_ref_5127_; lean_object* v_ref_5128_; lean_object* v___x_5129_; lean_object* v___x_5130_; 
v_methods_5122_ = lean_ctor_get(v___y_5089_, 0);
v_quotContext_5123_ = lean_ctor_get(v___y_5089_, 1);
v_currMacroScope_5124_ = lean_ctor_get(v___y_5089_, 2);
v_currRecDepth_5125_ = lean_ctor_get(v___y_5089_, 3);
v_maxRecDepth_5126_ = lean_ctor_get(v___y_5089_, 4);
v_ref_5127_ = lean_ctor_get(v___y_5089_, 5);
v_ref_5128_ = l_Lean_replaceRef(v_a_5107_, v_ref_5127_);
lean_inc(v_maxRecDepth_5126_);
lean_inc(v_currRecDepth_5125_);
lean_inc(v_currMacroScope_5124_);
lean_inc(v_quotContext_5123_);
lean_inc(v_methods_5122_);
v___x_5129_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5129_, 0, v_methods_5122_);
lean_ctor_set(v___x_5129_, 1, v_quotContext_5123_);
lean_ctor_set(v___x_5129_, 2, v_currMacroScope_5124_);
lean_ctor_set(v___x_5129_, 3, v_currRecDepth_5125_);
lean_ctor_set(v___x_5129_, 4, v_maxRecDepth_5126_);
lean_ctor_set(v___x_5129_, 5, v_ref_5128_);
lean_inc_ref(v_mkLit_5084_);
v___x_5130_ = lean_apply_3(v_mkLit_5084_, v_val_5120_, v___x_5129_, v___y_5090_);
if (lean_obj_tag(v___x_5130_) == 0)
{
lean_object* v_a_5131_; lean_object* v_a_5132_; 
v_a_5131_ = lean_ctor_get(v___x_5130_, 0);
lean_inc(v_a_5131_);
v_a_5132_ = lean_ctor_get(v___x_5130_, 1);
lean_inc(v_a_5132_);
lean_dec_ref_known(v___x_5130_, 2);
v_elem_5098_ = v_a_5131_;
v___y_5099_ = v___y_5089_;
v___y_5100_ = v_a_5132_;
goto v___jp_5097_;
}
else
{
lean_dec(v_b_5088_);
lean_dec_ref(v_mkLit_5084_);
lean_dec_ref(v_mkElem_5083_);
lean_dec_ref(v_mkAppend_5082_);
return v___x_5130_;
}
}
else
{
lean_dec(v_val_5120_);
v_a_5092_ = v_b_5088_;
v_a_5093_ = v___y_5090_;
goto v___jp_5091_;
}
}
}
v___jp_5091_:
{
size_t v___x_5094_; size_t v___x_5095_; 
v___x_5094_ = ((size_t)1ULL);
v___x_5095_ = lean_usize_add(v_i_5087_, v___x_5094_);
v_i_5087_ = v___x_5095_;
v_b_5088_ = v_a_5092_;
v___y_5090_ = v_a_5093_;
goto _start;
}
v___jp_5097_:
{
uint8_t v___x_5101_; 
v___x_5101_ = l_Lean_Syntax_isMissing(v_b_5088_);
if (v___x_5101_ == 0)
{
lean_object* v___x_5102_; 
lean_inc_ref(v_mkAppend_5082_);
lean_inc_ref(v___y_5099_);
v___x_5102_ = lean_apply_4(v_mkAppend_5082_, v_b_5088_, v_elem_5098_, v___y_5099_, v___y_5100_);
if (lean_obj_tag(v___x_5102_) == 0)
{
lean_object* v_a_5103_; lean_object* v_a_5104_; 
v_a_5103_ = lean_ctor_get(v___x_5102_, 0);
lean_inc(v_a_5103_);
v_a_5104_ = lean_ctor_get(v___x_5102_, 1);
lean_inc(v_a_5104_);
lean_dec_ref_known(v___x_5102_, 2);
v_a_5092_ = v_a_5103_;
v_a_5093_ = v_a_5104_;
goto v___jp_5091_;
}
else
{
lean_dec_ref(v_mkLit_5084_);
lean_dec_ref(v_mkElem_5083_);
lean_dec_ref(v_mkAppend_5082_);
return v___x_5102_;
}
}
else
{
lean_dec(v_b_5088_);
v_a_5092_ = v_elem_5098_;
v_a_5093_ = v___y_5100_;
goto v___jp_5091_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object* v_mkAppend_5133_, lean_object* v_mkElem_5134_, lean_object* v_mkLit_5135_, lean_object* v_as_5136_, lean_object* v_sz_5137_, lean_object* v_i_5138_, lean_object* v_b_5139_, lean_object* v___y_5140_, lean_object* v___y_5141_){
_start:
{
size_t v_sz_boxed_5142_; size_t v_i_boxed_5143_; lean_object* v_res_5144_; 
v_sz_boxed_5142_ = lean_unbox_usize(v_sz_5137_);
lean_dec(v_sz_5137_);
v_i_boxed_5143_ = lean_unbox_usize(v_i_5138_);
lean_dec(v_i_5138_);
v_res_5144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5133_, v_mkElem_5134_, v_mkLit_5135_, v_as_5136_, v_sz_boxed_5142_, v_i_boxed_5143_, v_b_5139_, v___y_5140_, v___y_5141_);
lean_dec_ref(v___y_5140_);
lean_dec_ref(v_as_5136_);
return v_res_5144_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object* v_chunks_5145_, lean_object* v_mkAppend_5146_, lean_object* v_mkElem_5147_, lean_object* v_mkLit_5148_, lean_object* v_a_5149_, lean_object* v_a_5150_){
_start:
{
lean_object* v_result_5151_; size_t v_sz_5152_; size_t v___x_5153_; lean_object* v___x_5154_; 
v_result_5151_ = lean_box(0);
v_sz_5152_ = lean_array_size(v_chunks_5145_);
v___x_5153_ = ((size_t)0ULL);
lean_inc_ref(v_mkLit_5148_);
v___x_5154_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5146_, v_mkElem_5147_, v_mkLit_5148_, v_chunks_5145_, v_sz_5152_, v___x_5153_, v_result_5151_, v_a_5149_, v_a_5150_);
if (lean_obj_tag(v___x_5154_) == 0)
{
lean_object* v_a_5155_; lean_object* v_a_5156_; uint8_t v___x_5157_; 
v_a_5155_ = lean_ctor_get(v___x_5154_, 0);
v_a_5156_ = lean_ctor_get(v___x_5154_, 1);
v___x_5157_ = l_Lean_Syntax_isMissing(v_a_5155_);
if (v___x_5157_ == 0)
{
lean_dec_ref(v_mkLit_5148_);
return v___x_5154_;
}
else
{
lean_object* v___x_5158_; lean_object* v___x_5159_; 
lean_inc(v_a_5156_);
lean_dec_ref_known(v___x_5154_, 2);
v___x_5158_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
lean_inc_ref(v_a_5149_);
v___x_5159_ = lean_apply_3(v_mkLit_5148_, v___x_5158_, v_a_5149_, v_a_5156_);
return v___x_5159_;
}
}
else
{
lean_dec_ref(v_mkLit_5148_);
return v___x_5154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object* v_chunks_5160_, lean_object* v_mkAppend_5161_, lean_object* v_mkElem_5162_, lean_object* v_mkLit_5163_, lean_object* v_a_5164_, lean_object* v_a_5165_){
_start:
{
lean_object* v_res_5166_; 
v_res_5166_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v_chunks_5160_, v_mkAppend_5161_, v_mkElem_5162_, v_mkLit_5163_, v_a_5164_, v_a_5165_);
lean_dec_ref(v_a_5164_);
lean_dec_ref(v_chunks_5160_);
return v_res_5166_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object* v_a_5171_, lean_object* v_b_5172_, lean_object* v___y_5173_, lean_object* v___y_5174_){
_start:
{
lean_object* v_ref_5175_; uint8_t v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; 
v_ref_5175_ = lean_ctor_get(v___y_5173_, 5);
v___x_5176_ = 0;
v___x_5177_ = l_Lean_SourceInfo_fromRef(v_ref_5175_, v___x_5176_);
v___x_5178_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1));
v___x_5179_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2));
lean_inc(v___x_5177_);
v___x_5180_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5180_, 0, v___x_5177_);
lean_ctor_set(v___x_5180_, 1, v___x_5179_);
v___x_5181_ = l_Lean_Syntax_node3(v___x_5177_, v___x_5178_, v_a_5171_, v___x_5180_, v_b_5172_);
v___x_5182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5182_, 0, v___x_5181_);
lean_ctor_set(v___x_5182_, 1, v___y_5174_);
return v___x_5182_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object* v_a_5183_, lean_object* v_b_5184_, lean_object* v___y_5185_, lean_object* v___y_5186_){
_start:
{
lean_object* v_res_5187_; 
v_res_5187_ = l_Lean_TSyntax_expandInterpolatedStr___lam__0(v_a_5183_, v_b_5184_, v___y_5185_, v___y_5186_);
lean_dec_ref(v___y_5185_);
return v_res_5187_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object* v_ofInterpFn_5188_, lean_object* v_a_5189_, lean_object* v___y_5190_, lean_object* v___y_5191_){
_start:
{
lean_object* v_ref_5192_; uint8_t v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5195_; lean_object* v___x_5196_; lean_object* v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5199_; 
v_ref_5192_ = lean_ctor_get(v___y_5190_, 5);
v___x_5193_ = 0;
v___x_5194_ = l_Lean_SourceInfo_fromRef(v_ref_5192_, v___x_5193_);
v___x_5195_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5196_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v___x_5194_);
v___x_5197_ = l_Lean_Syntax_node1(v___x_5194_, v___x_5196_, v_a_5189_);
v___x_5198_ = l_Lean_Syntax_node2(v___x_5194_, v___x_5195_, v_ofInterpFn_5188_, v___x_5197_);
v___x_5199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5199_, 0, v___x_5198_);
lean_ctor_set(v___x_5199_, 1, v___y_5191_);
return v___x_5199_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object* v_ofInterpFn_5200_, lean_object* v_a_5201_, lean_object* v___y_5202_, lean_object* v___y_5203_){
_start:
{
lean_object* v_res_5204_; 
v_res_5204_ = l_Lean_TSyntax_expandInterpolatedStr___lam__1(v_ofInterpFn_5200_, v_a_5201_, v___y_5202_, v___y_5203_);
lean_dec_ref(v___y_5202_);
return v_res_5204_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object* v_ofLitFn_5205_, lean_object* v_s_5206_, lean_object* v___y_5207_, lean_object* v___y_5208_){
_start:
{
lean_object* v_ref_5209_; uint8_t v___x_5210_; lean_object* v___x_5211_; lean_object* v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; lean_object* v___x_5215_; lean_object* v___x_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; 
v_ref_5209_ = lean_ctor_get(v___y_5207_, 5);
v___x_5210_ = 0;
v___x_5211_ = l_Lean_SourceInfo_fromRef(v_ref_5209_, v___x_5210_);
v___x_5212_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5213_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5214_ = lean_box(2);
v___x_5215_ = l_Lean_Syntax_mkStrLit(v_s_5206_, v___x_5214_);
lean_inc(v___x_5211_);
v___x_5216_ = l_Lean_Syntax_node1(v___x_5211_, v___x_5213_, v___x_5215_);
v___x_5217_ = l_Lean_Syntax_node2(v___x_5211_, v___x_5212_, v_ofLitFn_5205_, v___x_5216_);
v___x_5218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5218_, 0, v___x_5217_);
lean_ctor_set(v___x_5218_, 1, v___y_5208_);
return v___x_5218_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object* v_ofLitFn_5219_, lean_object* v_s_5220_, lean_object* v___y_5221_, lean_object* v___y_5222_){
_start:
{
lean_object* v_res_5223_; 
v_res_5223_ = l_Lean_TSyntax_expandInterpolatedStr___lam__2(v_ofLitFn_5219_, v_s_5220_, v___y_5221_, v___y_5222_);
lean_dec_ref(v___y_5221_);
return v_res_5223_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object* v_interpStr_5261_, lean_object* v_type_5262_, lean_object* v_ofInterpFn_5263_, lean_object* v_ofLitFn_5264_, lean_object* v_a_5265_, lean_object* v_a_5266_){
_start:
{
lean_object* v___f_5267_; lean_object* v___f_5268_; lean_object* v___f_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; 
v___f_5267_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__0));
v___f_5268_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed), 4, 1);
lean_closure_set(v___f_5268_, 0, v_ofInterpFn_5263_);
v___f_5269_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed), 4, 1);
lean_closure_set(v___f_5269_, 0, v_ofLitFn_5264_);
v___x_5270_ = l_Lean_Syntax_getArgs(v_interpStr_5261_);
v___x_5271_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v___x_5270_, v___f_5267_, v___f_5268_, v___f_5269_, v_a_5265_, v_a_5266_);
lean_dec_ref(v___x_5270_);
if (lean_obj_tag(v___x_5271_) == 0)
{
lean_object* v_a_5272_; lean_object* v_a_5273_; lean_object* v___x_5275_; uint8_t v_isShared_5276_; uint8_t v_isSharedCheck_5305_; 
v_a_5272_ = lean_ctor_get(v___x_5271_, 0);
v_a_5273_ = lean_ctor_get(v___x_5271_, 1);
v_isSharedCheck_5305_ = !lean_is_exclusive(v___x_5271_);
if (v_isSharedCheck_5305_ == 0)
{
v___x_5275_ = v___x_5271_;
v_isShared_5276_ = v_isSharedCheck_5305_;
goto v_resetjp_5274_;
}
else
{
lean_inc(v_a_5273_);
lean_inc(v_a_5272_);
lean_dec(v___x_5271_);
v___x_5275_ = lean_box(0);
v_isShared_5276_ = v_isSharedCheck_5305_;
goto v_resetjp_5274_;
}
v_resetjp_5274_:
{
lean_object* v_quotContext_5277_; lean_object* v_currMacroScope_5278_; lean_object* v_ref_5279_; uint8_t v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5297_; lean_object* v___x_5298_; lean_object* v___x_5299_; lean_object* v___x_5300_; lean_object* v___x_5301_; lean_object* v___x_5303_; 
v_quotContext_5277_ = lean_ctor_get(v_a_5265_, 1);
v_currMacroScope_5278_ = lean_ctor_get(v_a_5265_, 2);
v_ref_5279_ = lean_ctor_get(v_a_5265_, 5);
v___x_5280_ = 0;
v___x_5281_ = l_Lean_SourceInfo_fromRef(v_ref_5279_, v___x_5280_);
v___x_5282_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__2));
v___x_5283_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__4));
v___x_5284_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__5));
lean_inc_n(v___x_5281_, 7);
v___x_5285_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5285_, 0, v___x_5281_);
lean_ctor_set(v___x_5285_, 1, v___x_5284_);
v___x_5286_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__7));
v___x_5287_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
v___x_5288_ = l_String_toRawSubstring_x27(v___x_5287_);
v___x_5289_ = lean_box(0);
lean_inc(v_currMacroScope_5278_);
lean_inc(v_quotContext_5277_);
v___x_5290_ = l_Lean_addMacroScope(v_quotContext_5277_, v___x_5289_, v_currMacroScope_5278_);
v___x_5291_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__15));
v___x_5292_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5292_, 0, v___x_5281_);
lean_ctor_set(v___x_5292_, 1, v___x_5288_);
lean_ctor_set(v___x_5292_, 2, v___x_5290_);
lean_ctor_set(v___x_5292_, 3, v___x_5291_);
v___x_5293_ = l_Lean_Syntax_node1(v___x_5281_, v___x_5286_, v___x_5292_);
v___x_5294_ = l_Lean_Syntax_node2(v___x_5281_, v___x_5283_, v___x_5285_, v___x_5293_);
v___x_5295_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_5296_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5296_, 0, v___x_5281_);
lean_ctor_set(v___x_5296_, 1, v___x_5295_);
v___x_5297_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5298_ = l_Lean_Syntax_node1(v___x_5281_, v___x_5297_, v_type_5262_);
v___x_5299_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__16));
v___x_5300_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5300_, 0, v___x_5281_);
lean_ctor_set(v___x_5300_, 1, v___x_5299_);
v___x_5301_ = l_Lean_Syntax_node5(v___x_5281_, v___x_5282_, v___x_5294_, v_a_5272_, v___x_5296_, v___x_5298_, v___x_5300_);
if (v_isShared_5276_ == 0)
{
lean_ctor_set(v___x_5275_, 0, v___x_5301_);
v___x_5303_ = v___x_5275_;
goto v_reusejp_5302_;
}
else
{
lean_object* v_reuseFailAlloc_5304_; 
v_reuseFailAlloc_5304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5304_, 0, v___x_5301_);
lean_ctor_set(v_reuseFailAlloc_5304_, 1, v_a_5273_);
v___x_5303_ = v_reuseFailAlloc_5304_;
goto v_reusejp_5302_;
}
v_reusejp_5302_:
{
return v___x_5303_;
}
}
}
else
{
lean_object* v_a_5306_; lean_object* v_a_5307_; lean_object* v___x_5309_; uint8_t v_isShared_5310_; uint8_t v_isSharedCheck_5314_; 
lean_dec(v_type_5262_);
v_a_5306_ = lean_ctor_get(v___x_5271_, 0);
v_a_5307_ = lean_ctor_get(v___x_5271_, 1);
v_isSharedCheck_5314_ = !lean_is_exclusive(v___x_5271_);
if (v_isSharedCheck_5314_ == 0)
{
v___x_5309_ = v___x_5271_;
v_isShared_5310_ = v_isSharedCheck_5314_;
goto v_resetjp_5308_;
}
else
{
lean_inc(v_a_5307_);
lean_inc(v_a_5306_);
lean_dec(v___x_5271_);
v___x_5309_ = lean_box(0);
v_isShared_5310_ = v_isSharedCheck_5314_;
goto v_resetjp_5308_;
}
v_resetjp_5308_:
{
lean_object* v___x_5312_; 
if (v_isShared_5310_ == 0)
{
v___x_5312_ = v___x_5309_;
goto v_reusejp_5311_;
}
else
{
lean_object* v_reuseFailAlloc_5313_; 
v_reuseFailAlloc_5313_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5313_, 0, v_a_5306_);
lean_ctor_set(v_reuseFailAlloc_5313_, 1, v_a_5307_);
v___x_5312_ = v_reuseFailAlloc_5313_;
goto v_reusejp_5311_;
}
v_reusejp_5311_:
{
return v___x_5312_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object* v_interpStr_5315_, lean_object* v_type_5316_, lean_object* v_ofInterpFn_5317_, lean_object* v_ofLitFn_5318_, lean_object* v_a_5319_, lean_object* v_a_5320_){
_start:
{
lean_object* v_res_5321_; 
v_res_5321_ = l_Lean_TSyntax_expandInterpolatedStr(v_interpStr_5315_, v_type_5316_, v_ofInterpFn_5317_, v_ofLitFn_5318_, v_a_5319_, v_a_5320_);
lean_dec_ref(v_a_5319_);
lean_dec(v_interpStr_5315_);
return v_res_5321_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object* v_stx_5322_){
_start:
{
lean_object* v___x_5323_; lean_object* v___x_5324_; 
v___x_5323_ = lean_unsigned_to_nat(1u);
v___x_5324_ = l_Lean_Syntax_getArg(v_stx_5322_, v___x_5323_);
if (lean_obj_tag(v___x_5324_) == 1)
{
lean_object* v_kind_5325_; 
v_kind_5325_ = lean_ctor_get(v___x_5324_, 1);
lean_inc(v_kind_5325_);
if (lean_obj_tag(v_kind_5325_) == 1)
{
lean_object* v_pre_5326_; 
v_pre_5326_ = lean_ctor_get(v_kind_5325_, 0);
lean_inc(v_pre_5326_);
if (lean_obj_tag(v_pre_5326_) == 1)
{
lean_object* v_pre_5327_; 
v_pre_5327_ = lean_ctor_get(v_pre_5326_, 0);
lean_inc(v_pre_5327_);
if (lean_obj_tag(v_pre_5327_) == 1)
{
lean_object* v_pre_5328_; 
v_pre_5328_ = lean_ctor_get(v_pre_5327_, 0);
lean_inc(v_pre_5328_);
if (lean_obj_tag(v_pre_5328_) == 1)
{
lean_object* v_pre_5329_; 
v_pre_5329_ = lean_ctor_get(v_pre_5328_, 0);
if (lean_obj_tag(v_pre_5329_) == 0)
{
lean_object* v_args_5330_; lean_object* v_str_5331_; lean_object* v_str_5332_; lean_object* v_str_5333_; lean_object* v_str_5334_; lean_object* v___x_5335_; uint8_t v___x_5336_; 
v_args_5330_ = lean_ctor_get(v___x_5324_, 2);
lean_inc_ref(v_args_5330_);
lean_dec_ref_known(v___x_5324_, 3);
v_str_5331_ = lean_ctor_get(v_kind_5325_, 1);
lean_inc_ref(v_str_5331_);
lean_dec_ref_known(v_kind_5325_, 2);
v_str_5332_ = lean_ctor_get(v_pre_5326_, 1);
lean_inc_ref(v_str_5332_);
lean_dec_ref_known(v_pre_5326_, 2);
v_str_5333_ = lean_ctor_get(v_pre_5327_, 1);
lean_inc_ref(v_str_5333_);
lean_dec_ref_known(v_pre_5327_, 2);
v_str_5334_ = lean_ctor_get(v_pre_5328_, 1);
lean_inc_ref(v_str_5334_);
lean_dec_ref_known(v_pre_5328_, 2);
v___x_5335_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__0));
v___x_5336_ = lean_string_dec_eq(v_str_5334_, v___x_5335_);
lean_dec_ref(v_str_5334_);
if (v___x_5336_ == 0)
{
lean_object* v___x_5337_; 
lean_dec_ref(v_str_5333_);
lean_dec_ref(v_str_5332_);
lean_dec_ref(v_str_5331_);
lean_dec_ref(v_args_5330_);
v___x_5337_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5337_;
}
else
{
lean_object* v___x_5338_; uint8_t v___x_5339_; 
v___x_5338_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__1));
v___x_5339_ = lean_string_dec_eq(v_str_5333_, v___x_5338_);
lean_dec_ref(v_str_5333_);
if (v___x_5339_ == 0)
{
lean_object* v___x_5340_; 
lean_dec_ref(v_str_5332_);
lean_dec_ref(v_str_5331_);
lean_dec_ref(v_args_5330_);
v___x_5340_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5340_;
}
else
{
lean_object* v___x_5341_; uint8_t v___x_5342_; 
v___x_5341_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__0));
v___x_5342_ = lean_string_dec_eq(v_str_5332_, v___x_5341_);
lean_dec_ref(v_str_5332_);
if (v___x_5342_ == 0)
{
lean_object* v___x_5343_; 
lean_dec_ref(v_str_5331_);
lean_dec_ref(v_args_5330_);
v___x_5343_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5343_;
}
else
{
lean_object* v___x_5344_; uint8_t v___x_5345_; 
v___x_5344_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__1));
v___x_5345_ = lean_string_dec_eq(v_str_5331_, v___x_5344_);
lean_dec_ref(v_str_5331_);
if (v___x_5345_ == 0)
{
lean_object* v___x_5346_; 
lean_dec_ref(v_args_5330_);
v___x_5346_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5346_;
}
else
{
lean_object* v___x_5347_; lean_object* v___x_5348_; uint8_t v___x_5349_; 
v___x_5347_ = lean_array_get_size(v_args_5330_);
v___x_5348_ = lean_unsigned_to_nat(2u);
v___x_5349_ = lean_nat_dec_eq(v___x_5347_, v___x_5348_);
if (v___x_5349_ == 0)
{
lean_object* v___x_5350_; 
lean_dec_ref(v_args_5330_);
v___x_5350_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5350_;
}
else
{
lean_object* v___x_5351_; lean_object* v___x_5352_; 
v___x_5351_ = lean_unsigned_to_nat(0u);
v___x_5352_ = lean_array_fget(v_args_5330_, v___x_5351_);
lean_dec_ref(v_args_5330_);
if (lean_obj_tag(v___x_5352_) == 2)
{
lean_object* v_val_5353_; 
v_val_5353_ = lean_ctor_get(v___x_5352_, 1);
lean_inc_ref(v_val_5353_);
lean_dec_ref_known(v___x_5352_, 2);
return v_val_5353_;
}
else
{
lean_object* v___x_5354_; 
lean_dec(v___x_5352_);
v___x_5354_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5354_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5355_; 
lean_dec_ref_known(v_pre_5328_, 2);
lean_dec_ref_known(v_pre_5327_, 2);
lean_dec_ref_known(v_pre_5326_, 2);
lean_dec_ref_known(v_kind_5325_, 2);
lean_dec_ref_known(v___x_5324_, 3);
v___x_5355_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5355_;
}
}
else
{
lean_object* v___x_5356_; 
lean_dec_ref_known(v_pre_5327_, 2);
lean_dec(v_pre_5328_);
lean_dec_ref_known(v_pre_5326_, 2);
lean_dec_ref_known(v_kind_5325_, 2);
lean_dec_ref_known(v___x_5324_, 3);
v___x_5356_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5356_;
}
}
else
{
lean_object* v___x_5357_; 
lean_dec(v_pre_5327_);
lean_dec_ref_known(v_pre_5326_, 2);
lean_dec_ref_known(v_kind_5325_, 2);
lean_dec_ref_known(v___x_5324_, 3);
v___x_5357_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5357_;
}
}
else
{
lean_object* v___x_5358_; 
lean_dec(v_pre_5326_);
lean_dec_ref_known(v_kind_5325_, 2);
lean_dec_ref_known(v___x_5324_, 3);
v___x_5358_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5358_;
}
}
else
{
lean_object* v___x_5359_; 
lean_dec_ref_known(v___x_5324_, 3);
lean_dec(v_kind_5325_);
v___x_5359_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5359_;
}
}
else
{
lean_object* v___x_5360_; 
lean_dec(v___x_5324_);
v___x_5360_ = ((lean_object*)(l_Lean_versionString___redArg___closed__0));
return v___x_5360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object* v_stx_5361_){
_start:
{
lean_object* v_res_5362_; 
v_res_5362_ = l_Lean_TSyntax_getDocString(v_stx_5361_);
lean_dec(v_stx_5361_);
return v_res_5362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t v_x_5381_, lean_object* v_prec_5382_){
_start:
{
lean_object* v___y_5384_; lean_object* v___y_5391_; lean_object* v___y_5398_; lean_object* v___y_5405_; lean_object* v___y_5412_; lean_object* v___y_5419_; 
switch(v_x_5381_)
{
case 0:
{
lean_object* v___x_5425_; uint8_t v___x_5426_; 
v___x_5425_ = lean_unsigned_to_nat(1024u);
v___x_5426_ = lean_nat_dec_le(v___x_5425_, v_prec_5382_);
if (v___x_5426_ == 0)
{
lean_object* v___x_5427_; 
v___x_5427_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5384_ = v___x_5427_;
goto v___jp_5383_;
}
else
{
lean_object* v___x_5428_; 
v___x_5428_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5384_ = v___x_5428_;
goto v___jp_5383_;
}
}
case 1:
{
lean_object* v___x_5429_; uint8_t v___x_5430_; 
v___x_5429_ = lean_unsigned_to_nat(1024u);
v___x_5430_ = lean_nat_dec_le(v___x_5429_, v_prec_5382_);
if (v___x_5430_ == 0)
{
lean_object* v___x_5431_; 
v___x_5431_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5391_ = v___x_5431_;
goto v___jp_5390_;
}
else
{
lean_object* v___x_5432_; 
v___x_5432_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5391_ = v___x_5432_;
goto v___jp_5390_;
}
}
case 2:
{
lean_object* v___x_5433_; uint8_t v___x_5434_; 
v___x_5433_ = lean_unsigned_to_nat(1024u);
v___x_5434_ = lean_nat_dec_le(v___x_5433_, v_prec_5382_);
if (v___x_5434_ == 0)
{
lean_object* v___x_5435_; 
v___x_5435_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5398_ = v___x_5435_;
goto v___jp_5397_;
}
else
{
lean_object* v___x_5436_; 
v___x_5436_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5398_ = v___x_5436_;
goto v___jp_5397_;
}
}
case 3:
{
lean_object* v___x_5437_; uint8_t v___x_5438_; 
v___x_5437_ = lean_unsigned_to_nat(1024u);
v___x_5438_ = lean_nat_dec_le(v___x_5437_, v_prec_5382_);
if (v___x_5438_ == 0)
{
lean_object* v___x_5439_; 
v___x_5439_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5405_ = v___x_5439_;
goto v___jp_5404_;
}
else
{
lean_object* v___x_5440_; 
v___x_5440_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5405_ = v___x_5440_;
goto v___jp_5404_;
}
}
case 4:
{
lean_object* v___x_5441_; uint8_t v___x_5442_; 
v___x_5441_ = lean_unsigned_to_nat(1024u);
v___x_5442_ = lean_nat_dec_le(v___x_5441_, v_prec_5382_);
if (v___x_5442_ == 0)
{
lean_object* v___x_5443_; 
v___x_5443_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5412_ = v___x_5443_;
goto v___jp_5411_;
}
else
{
lean_object* v___x_5444_; 
v___x_5444_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5412_ = v___x_5444_;
goto v___jp_5411_;
}
}
default: 
{
lean_object* v___x_5445_; uint8_t v___x_5446_; 
v___x_5445_ = lean_unsigned_to_nat(1024u);
v___x_5446_ = lean_nat_dec_le(v___x_5445_, v_prec_5382_);
if (v___x_5446_ == 0)
{
lean_object* v___x_5447_; 
v___x_5447_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5419_ = v___x_5447_;
goto v___jp_5418_;
}
else
{
lean_object* v___x_5448_; 
v___x_5448_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5419_ = v___x_5448_;
goto v___jp_5418_;
}
}
}
v___jp_5383_:
{
lean_object* v___x_5385_; lean_object* v___x_5386_; uint8_t v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; 
v___x_5385_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__1));
lean_inc(v___y_5384_);
v___x_5386_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5386_, 0, v___y_5384_);
lean_ctor_set(v___x_5386_, 1, v___x_5385_);
v___x_5387_ = 0;
v___x_5388_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5388_, 0, v___x_5386_);
lean_ctor_set_uint8(v___x_5388_, sizeof(void*)*1, v___x_5387_);
v___x_5389_ = l_Repr_addAppParen(v___x_5388_, v_prec_5382_);
return v___x_5389_;
}
v___jp_5390_:
{
lean_object* v___x_5392_; lean_object* v___x_5393_; uint8_t v___x_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; 
v___x_5392_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__3));
lean_inc(v___y_5391_);
v___x_5393_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5393_, 0, v___y_5391_);
lean_ctor_set(v___x_5393_, 1, v___x_5392_);
v___x_5394_ = 0;
v___x_5395_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5395_, 0, v___x_5393_);
lean_ctor_set_uint8(v___x_5395_, sizeof(void*)*1, v___x_5394_);
v___x_5396_ = l_Repr_addAppParen(v___x_5395_, v_prec_5382_);
return v___x_5396_;
}
v___jp_5397_:
{
lean_object* v___x_5399_; lean_object* v___x_5400_; uint8_t v___x_5401_; lean_object* v___x_5402_; lean_object* v___x_5403_; 
v___x_5399_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__5));
lean_inc(v___y_5398_);
v___x_5400_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5400_, 0, v___y_5398_);
lean_ctor_set(v___x_5400_, 1, v___x_5399_);
v___x_5401_ = 0;
v___x_5402_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5402_, 0, v___x_5400_);
lean_ctor_set_uint8(v___x_5402_, sizeof(void*)*1, v___x_5401_);
v___x_5403_ = l_Repr_addAppParen(v___x_5402_, v_prec_5382_);
return v___x_5403_;
}
v___jp_5404_:
{
lean_object* v___x_5406_; lean_object* v___x_5407_; uint8_t v___x_5408_; lean_object* v___x_5409_; lean_object* v___x_5410_; 
v___x_5406_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__7));
lean_inc(v___y_5405_);
v___x_5407_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5407_, 0, v___y_5405_);
lean_ctor_set(v___x_5407_, 1, v___x_5406_);
v___x_5408_ = 0;
v___x_5409_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5409_, 0, v___x_5407_);
lean_ctor_set_uint8(v___x_5409_, sizeof(void*)*1, v___x_5408_);
v___x_5410_ = l_Repr_addAppParen(v___x_5409_, v_prec_5382_);
return v___x_5410_;
}
v___jp_5411_:
{
lean_object* v___x_5413_; lean_object* v___x_5414_; uint8_t v___x_5415_; lean_object* v___x_5416_; lean_object* v___x_5417_; 
v___x_5413_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__9));
lean_inc(v___y_5412_);
v___x_5414_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5414_, 0, v___y_5412_);
lean_ctor_set(v___x_5414_, 1, v___x_5413_);
v___x_5415_ = 0;
v___x_5416_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5416_, 0, v___x_5414_);
lean_ctor_set_uint8(v___x_5416_, sizeof(void*)*1, v___x_5415_);
v___x_5417_ = l_Repr_addAppParen(v___x_5416_, v_prec_5382_);
return v___x_5417_;
}
v___jp_5418_:
{
lean_object* v___x_5420_; lean_object* v___x_5421_; uint8_t v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; 
v___x_5420_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__11));
lean_inc(v___y_5419_);
v___x_5421_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5421_, 0, v___y_5419_);
lean_ctor_set(v___x_5421_, 1, v___x_5420_);
v___x_5422_ = 0;
v___x_5423_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5423_, 0, v___x_5421_);
lean_ctor_set_uint8(v___x_5423_, sizeof(void*)*1, v___x_5422_);
v___x_5424_ = l_Repr_addAppParen(v___x_5423_, v_prec_5382_);
return v___x_5424_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object* v_x_5449_, lean_object* v_prec_5450_){
_start:
{
uint8_t v_x_329__boxed_5451_; lean_object* v_res_5452_; 
v_x_329__boxed_5451_ = lean_unbox(v_x_5449_);
v_res_5452_ = l_Lean_Meta_instReprTransparencyMode_repr(v_x_329__boxed_5451_, v_prec_5450_);
lean_dec(v_prec_5450_);
return v_res_5452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t v_x_5464_, lean_object* v_prec_5465_){
_start:
{
lean_object* v___y_5467_; lean_object* v___y_5474_; lean_object* v___y_5481_; 
switch(v_x_5464_)
{
case 0:
{
lean_object* v___x_5487_; uint8_t v___x_5488_; 
v___x_5487_ = lean_unsigned_to_nat(1024u);
v___x_5488_ = lean_nat_dec_le(v___x_5487_, v_prec_5465_);
if (v___x_5488_ == 0)
{
lean_object* v___x_5489_; 
v___x_5489_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5467_ = v___x_5489_;
goto v___jp_5466_;
}
else
{
lean_object* v___x_5490_; 
v___x_5490_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5467_ = v___x_5490_;
goto v___jp_5466_;
}
}
case 1:
{
lean_object* v___x_5491_; uint8_t v___x_5492_; 
v___x_5491_ = lean_unsigned_to_nat(1024u);
v___x_5492_ = lean_nat_dec_le(v___x_5491_, v_prec_5465_);
if (v___x_5492_ == 0)
{
lean_object* v___x_5493_; 
v___x_5493_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5474_ = v___x_5493_;
goto v___jp_5473_;
}
else
{
lean_object* v___x_5494_; 
v___x_5494_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5474_ = v___x_5494_;
goto v___jp_5473_;
}
}
default: 
{
lean_object* v___x_5495_; uint8_t v___x_5496_; 
v___x_5495_ = lean_unsigned_to_nat(1024u);
v___x_5496_ = lean_nat_dec_le(v___x_5495_, v_prec_5465_);
if (v___x_5496_ == 0)
{
lean_object* v___x_5497_; 
v___x_5497_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5481_ = v___x_5497_;
goto v___jp_5480_;
}
else
{
lean_object* v___x_5498_; 
v___x_5498_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5481_ = v___x_5498_;
goto v___jp_5480_;
}
}
}
v___jp_5466_:
{
lean_object* v___x_5468_; lean_object* v___x_5469_; uint8_t v___x_5470_; lean_object* v___x_5471_; lean_object* v___x_5472_; 
v___x_5468_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__1));
lean_inc(v___y_5467_);
v___x_5469_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5469_, 0, v___y_5467_);
lean_ctor_set(v___x_5469_, 1, v___x_5468_);
v___x_5470_ = 0;
v___x_5471_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5471_, 0, v___x_5469_);
lean_ctor_set_uint8(v___x_5471_, sizeof(void*)*1, v___x_5470_);
v___x_5472_ = l_Repr_addAppParen(v___x_5471_, v_prec_5465_);
return v___x_5472_;
}
v___jp_5473_:
{
lean_object* v___x_5475_; lean_object* v___x_5476_; uint8_t v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; 
v___x_5475_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__3));
lean_inc(v___y_5474_);
v___x_5476_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5476_, 0, v___y_5474_);
lean_ctor_set(v___x_5476_, 1, v___x_5475_);
v___x_5477_ = 0;
v___x_5478_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5478_, 0, v___x_5476_);
lean_ctor_set_uint8(v___x_5478_, sizeof(void*)*1, v___x_5477_);
v___x_5479_ = l_Repr_addAppParen(v___x_5478_, v_prec_5465_);
return v___x_5479_;
}
v___jp_5480_:
{
lean_object* v___x_5482_; lean_object* v___x_5483_; uint8_t v___x_5484_; lean_object* v___x_5485_; lean_object* v___x_5486_; 
v___x_5482_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__5));
lean_inc(v___y_5481_);
v___x_5483_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5483_, 0, v___y_5481_);
lean_ctor_set(v___x_5483_, 1, v___x_5482_);
v___x_5484_ = 0;
v___x_5485_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5485_, 0, v___x_5483_);
lean_ctor_set_uint8(v___x_5485_, sizeof(void*)*1, v___x_5484_);
v___x_5486_ = l_Repr_addAppParen(v___x_5485_, v_prec_5465_);
return v___x_5486_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object* v_x_5499_, lean_object* v_prec_5500_){
_start:
{
uint8_t v_x_167__boxed_5501_; lean_object* v_res_5502_; 
v_x_167__boxed_5501_ = lean_unbox(v_x_5499_);
v_res_5502_ = l_Lean_Meta_instReprEtaStructMode_repr(v_x_167__boxed_5501_, v_prec_5500_);
lean_dec(v_prec_5500_);
return v_res_5502_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_5514_; lean_object* v___x_5515_; 
v___x_5514_ = lean_unsigned_to_nat(8u);
v___x_5515_ = lean_nat_to_int(v___x_5514_);
return v___x_5515_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_5525_; lean_object* v___x_5526_; 
v___x_5525_ = lean_unsigned_to_nat(13u);
v___x_5526_ = lean_nat_to_int(v___x_5525_);
return v___x_5526_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_5536_; lean_object* v___x_5537_; 
v___x_5536_ = lean_unsigned_to_nat(10u);
v___x_5537_ = lean_nat_to_int(v___x_5536_);
return v___x_5537_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_5541_; lean_object* v___x_5542_; 
v___x_5541_ = lean_unsigned_to_nat(14u);
v___x_5542_ = lean_nat_to_int(v___x_5541_);
return v___x_5542_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_5546_; lean_object* v___x_5547_; 
v___x_5546_ = lean_unsigned_to_nat(19u);
v___x_5547_ = lean_nat_to_int(v___x_5546_);
return v___x_5547_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_5551_; lean_object* v___x_5552_; 
v___x_5551_ = lean_unsigned_to_nat(20u);
v___x_5552_ = lean_nat_to_int(v___x_5551_);
return v___x_5552_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32(void){
_start:
{
lean_object* v___x_5559_; lean_object* v___x_5560_; 
v___x_5559_ = lean_unsigned_to_nat(9u);
v___x_5560_ = lean_nat_to_int(v___x_5559_);
return v___x_5560_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37(void){
_start:
{
lean_object* v___x_5567_; lean_object* v___x_5568_; 
v___x_5567_ = lean_unsigned_to_nat(12u);
v___x_5568_ = lean_nat_to_int(v___x_5567_);
return v___x_5568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object* v_x_5575_){
_start:
{
uint8_t v_zeta_5576_; uint8_t v_beta_5577_; uint8_t v_eta_5578_; uint8_t v_etaStruct_5579_; uint8_t v_iota_5580_; uint8_t v_proj_5581_; uint8_t v_decide_5582_; uint8_t v_autoUnfold_5583_; uint8_t v_failIfUnchanged_5584_; uint8_t v_unfoldPartialApp_5585_; uint8_t v_zetaDelta_5586_; uint8_t v_index_5587_; uint8_t v_zetaUnused_5588_; uint8_t v_zetaHave_5589_; uint8_t v_locals_5590_; uint8_t v_instances_5591_; lean_object* v___x_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5597_; uint8_t v___x_5598_; lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; lean_object* v___x_5615_; lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; lean_object* v___x_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___x_5648_; lean_object* v___x_5649_; lean_object* v___x_5650_; lean_object* v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; lean_object* v___x_5655_; lean_object* v___x_5656_; lean_object* v___x_5657_; lean_object* v___x_5658_; lean_object* v___x_5659_; lean_object* v___x_5660_; lean_object* v___x_5661_; lean_object* v___x_5662_; lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5665_; lean_object* v___x_5666_; lean_object* v___x_5667_; lean_object* v___x_5668_; lean_object* v___x_5669_; lean_object* v___x_5670_; lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; lean_object* v___x_5674_; lean_object* v___x_5675_; lean_object* v___x_5676_; lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v___x_5699_; lean_object* v___x_5700_; lean_object* v___x_5701_; lean_object* v___x_5702_; lean_object* v___x_5703_; lean_object* v___x_5704_; lean_object* v___x_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5714_; lean_object* v___x_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; lean_object* v___x_5718_; lean_object* v___x_5719_; lean_object* v___x_5720_; lean_object* v___x_5721_; lean_object* v___x_5722_; lean_object* v___x_5723_; lean_object* v___x_5724_; lean_object* v___x_5725_; lean_object* v___x_5726_; lean_object* v___x_5727_; lean_object* v___x_5728_; lean_object* v___x_5729_; lean_object* v___x_5730_; lean_object* v___x_5731_; lean_object* v___x_5732_; lean_object* v___x_5733_; lean_object* v___x_5734_; lean_object* v___x_5735_; lean_object* v___x_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; lean_object* v___x_5739_; lean_object* v___x_5740_; lean_object* v___x_5741_; lean_object* v___x_5742_; lean_object* v___x_5743_; lean_object* v___x_5744_; lean_object* v___x_5745_; lean_object* v___x_5746_; lean_object* v___x_5747_; lean_object* v___x_5748_; lean_object* v___x_5749_; lean_object* v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5752_; 
v_zeta_5576_ = lean_ctor_get_uint8(v_x_5575_, 0);
v_beta_5577_ = lean_ctor_get_uint8(v_x_5575_, 1);
v_eta_5578_ = lean_ctor_get_uint8(v_x_5575_, 2);
v_etaStruct_5579_ = lean_ctor_get_uint8(v_x_5575_, 3);
v_iota_5580_ = lean_ctor_get_uint8(v_x_5575_, 4);
v_proj_5581_ = lean_ctor_get_uint8(v_x_5575_, 5);
v_decide_5582_ = lean_ctor_get_uint8(v_x_5575_, 6);
v_autoUnfold_5583_ = lean_ctor_get_uint8(v_x_5575_, 7);
v_failIfUnchanged_5584_ = lean_ctor_get_uint8(v_x_5575_, 8);
v_unfoldPartialApp_5585_ = lean_ctor_get_uint8(v_x_5575_, 9);
v_zetaDelta_5586_ = lean_ctor_get_uint8(v_x_5575_, 10);
v_index_5587_ = lean_ctor_get_uint8(v_x_5575_, 11);
v_zetaUnused_5588_ = lean_ctor_get_uint8(v_x_5575_, 12);
v_zetaHave_5589_ = lean_ctor_get_uint8(v_x_5575_, 13);
v_locals_5590_ = lean_ctor_get_uint8(v_x_5575_, 14);
v_instances_5591_ = lean_ctor_get_uint8(v_x_5575_, 15);
v___x_5592_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_5593_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__3));
v___x_5594_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_5595_ = lean_unsigned_to_nat(0u);
v___x_5596_ = l_Bool_repr___redArg(v_zeta_5576_);
v___x_5597_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5597_, 0, v___x_5594_);
lean_ctor_set(v___x_5597_, 1, v___x_5596_);
v___x_5598_ = 0;
v___x_5599_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5599_, 0, v___x_5597_);
lean_ctor_set_uint8(v___x_5599_, sizeof(void*)*1, v___x_5598_);
v___x_5600_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5600_, 0, v___x_5593_);
lean_ctor_set(v___x_5600_, 1, v___x_5599_);
v___x_5601_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_5602_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5602_, 0, v___x_5600_);
lean_ctor_set(v___x_5602_, 1, v___x_5601_);
v___x_5603_ = lean_box(1);
v___x_5604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5604_, 0, v___x_5602_);
lean_ctor_set(v___x_5604_, 1, v___x_5603_);
v___x_5605_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_5606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5606_, 0, v___x_5604_);
lean_ctor_set(v___x_5606_, 1, v___x_5605_);
v___x_5607_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5607_, 0, v___x_5606_);
lean_ctor_set(v___x_5607_, 1, v___x_5592_);
v___x_5608_ = l_Bool_repr___redArg(v_beta_5577_);
v___x_5609_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5609_, 0, v___x_5594_);
lean_ctor_set(v___x_5609_, 1, v___x_5608_);
v___x_5610_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5610_, 0, v___x_5609_);
lean_ctor_set_uint8(v___x_5610_, sizeof(void*)*1, v___x_5598_);
v___x_5611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5611_, 0, v___x_5607_);
lean_ctor_set(v___x_5611_, 1, v___x_5610_);
v___x_5612_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5612_, 0, v___x_5611_);
lean_ctor_set(v___x_5612_, 1, v___x_5601_);
v___x_5613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5613_, 0, v___x_5612_);
lean_ctor_set(v___x_5613_, 1, v___x_5603_);
v___x_5614_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_5615_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5615_, 0, v___x_5613_);
lean_ctor_set(v___x_5615_, 1, v___x_5614_);
v___x_5616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5616_, 0, v___x_5615_);
lean_ctor_set(v___x_5616_, 1, v___x_5592_);
v___x_5617_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_5618_ = l_Bool_repr___redArg(v_eta_5578_);
v___x_5619_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5619_, 0, v___x_5617_);
lean_ctor_set(v___x_5619_, 1, v___x_5618_);
v___x_5620_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5620_, 0, v___x_5619_);
lean_ctor_set_uint8(v___x_5620_, sizeof(void*)*1, v___x_5598_);
v___x_5621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5621_, 0, v___x_5616_);
lean_ctor_set(v___x_5621_, 1, v___x_5620_);
v___x_5622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5622_, 0, v___x_5621_);
lean_ctor_set(v___x_5622_, 1, v___x_5601_);
v___x_5623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5623_, 0, v___x_5622_);
lean_ctor_set(v___x_5623_, 1, v___x_5603_);
v___x_5624_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_5625_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5625_, 0, v___x_5623_);
lean_ctor_set(v___x_5625_, 1, v___x_5624_);
v___x_5626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5626_, 0, v___x_5625_);
lean_ctor_set(v___x_5626_, 1, v___x_5592_);
v___x_5627_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_5628_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_5579_, v___x_5595_);
v___x_5629_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5629_, 0, v___x_5627_);
lean_ctor_set(v___x_5629_, 1, v___x_5628_);
v___x_5630_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5630_, 0, v___x_5629_);
lean_ctor_set_uint8(v___x_5630_, sizeof(void*)*1, v___x_5598_);
v___x_5631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5631_, 0, v___x_5626_);
lean_ctor_set(v___x_5631_, 1, v___x_5630_);
v___x_5632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5632_, 0, v___x_5631_);
lean_ctor_set(v___x_5632_, 1, v___x_5601_);
v___x_5633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5633_, 0, v___x_5632_);
lean_ctor_set(v___x_5633_, 1, v___x_5603_);
v___x_5634_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_5635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5635_, 0, v___x_5633_);
lean_ctor_set(v___x_5635_, 1, v___x_5634_);
v___x_5636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5636_, 0, v___x_5635_);
lean_ctor_set(v___x_5636_, 1, v___x_5592_);
v___x_5637_ = l_Bool_repr___redArg(v_iota_5580_);
v___x_5638_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5638_, 0, v___x_5594_);
lean_ctor_set(v___x_5638_, 1, v___x_5637_);
v___x_5639_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5639_, 0, v___x_5638_);
lean_ctor_set_uint8(v___x_5639_, sizeof(void*)*1, v___x_5598_);
v___x_5640_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5640_, 0, v___x_5636_);
lean_ctor_set(v___x_5640_, 1, v___x_5639_);
v___x_5641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5641_, 0, v___x_5640_);
lean_ctor_set(v___x_5641_, 1, v___x_5601_);
v___x_5642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5642_, 0, v___x_5641_);
lean_ctor_set(v___x_5642_, 1, v___x_5603_);
v___x_5643_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_5644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5644_, 0, v___x_5642_);
lean_ctor_set(v___x_5644_, 1, v___x_5643_);
v___x_5645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5645_, 0, v___x_5644_);
lean_ctor_set(v___x_5645_, 1, v___x_5592_);
v___x_5646_ = l_Bool_repr___redArg(v_proj_5581_);
v___x_5647_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5647_, 0, v___x_5594_);
lean_ctor_set(v___x_5647_, 1, v___x_5646_);
v___x_5648_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5648_, 0, v___x_5647_);
lean_ctor_set_uint8(v___x_5648_, sizeof(void*)*1, v___x_5598_);
v___x_5649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5649_, 0, v___x_5645_);
lean_ctor_set(v___x_5649_, 1, v___x_5648_);
v___x_5650_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5650_, 0, v___x_5649_);
lean_ctor_set(v___x_5650_, 1, v___x_5601_);
v___x_5651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5651_, 0, v___x_5650_);
lean_ctor_set(v___x_5651_, 1, v___x_5603_);
v___x_5652_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_5653_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5653_, 0, v___x_5651_);
lean_ctor_set(v___x_5653_, 1, v___x_5652_);
v___x_5654_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5654_, 0, v___x_5653_);
lean_ctor_set(v___x_5654_, 1, v___x_5592_);
v___x_5655_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_5656_ = l_Bool_repr___redArg(v_decide_5582_);
v___x_5657_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5657_, 0, v___x_5655_);
lean_ctor_set(v___x_5657_, 1, v___x_5656_);
v___x_5658_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5658_, 0, v___x_5657_);
lean_ctor_set_uint8(v___x_5658_, sizeof(void*)*1, v___x_5598_);
v___x_5659_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5659_, 0, v___x_5654_);
lean_ctor_set(v___x_5659_, 1, v___x_5658_);
v___x_5660_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5660_, 0, v___x_5659_);
lean_ctor_set(v___x_5660_, 1, v___x_5601_);
v___x_5661_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5661_, 0, v___x_5660_);
lean_ctor_set(v___x_5661_, 1, v___x_5603_);
v___x_5662_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_5663_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5663_, 0, v___x_5661_);
lean_ctor_set(v___x_5663_, 1, v___x_5662_);
v___x_5664_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5664_, 0, v___x_5663_);
lean_ctor_set(v___x_5664_, 1, v___x_5592_);
v___x_5665_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_5666_ = l_Bool_repr___redArg(v_autoUnfold_5583_);
v___x_5667_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5667_, 0, v___x_5665_);
lean_ctor_set(v___x_5667_, 1, v___x_5666_);
v___x_5668_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5668_, 0, v___x_5667_);
lean_ctor_set_uint8(v___x_5668_, sizeof(void*)*1, v___x_5598_);
v___x_5669_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5669_, 0, v___x_5664_);
lean_ctor_set(v___x_5669_, 1, v___x_5668_);
v___x_5670_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5670_, 0, v___x_5669_);
lean_ctor_set(v___x_5670_, 1, v___x_5601_);
v___x_5671_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5671_, 0, v___x_5670_);
lean_ctor_set(v___x_5671_, 1, v___x_5603_);
v___x_5672_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_5673_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5673_, 0, v___x_5671_);
lean_ctor_set(v___x_5673_, 1, v___x_5672_);
v___x_5674_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5674_, 0, v___x_5673_);
lean_ctor_set(v___x_5674_, 1, v___x_5592_);
v___x_5675_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_5676_ = l_Bool_repr___redArg(v_failIfUnchanged_5584_);
v___x_5677_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5677_, 0, v___x_5675_);
lean_ctor_set(v___x_5677_, 1, v___x_5676_);
v___x_5678_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5678_, 0, v___x_5677_);
lean_ctor_set_uint8(v___x_5678_, sizeof(void*)*1, v___x_5598_);
v___x_5679_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5679_, 0, v___x_5674_);
lean_ctor_set(v___x_5679_, 1, v___x_5678_);
v___x_5680_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5680_, 0, v___x_5679_);
lean_ctor_set(v___x_5680_, 1, v___x_5601_);
v___x_5681_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5681_, 0, v___x_5680_);
lean_ctor_set(v___x_5681_, 1, v___x_5603_);
v___x_5682_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_5683_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5683_, 0, v___x_5681_);
lean_ctor_set(v___x_5683_, 1, v___x_5682_);
v___x_5684_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5684_, 0, v___x_5683_);
lean_ctor_set(v___x_5684_, 1, v___x_5592_);
v___x_5685_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_5686_ = l_Bool_repr___redArg(v_unfoldPartialApp_5585_);
v___x_5687_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5687_, 0, v___x_5685_);
lean_ctor_set(v___x_5687_, 1, v___x_5686_);
v___x_5688_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5688_, 0, v___x_5687_);
lean_ctor_set_uint8(v___x_5688_, sizeof(void*)*1, v___x_5598_);
v___x_5689_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5689_, 0, v___x_5684_);
lean_ctor_set(v___x_5689_, 1, v___x_5688_);
v___x_5690_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5690_, 0, v___x_5689_);
lean_ctor_set(v___x_5690_, 1, v___x_5601_);
v___x_5691_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5691_, 0, v___x_5690_);
lean_ctor_set(v___x_5691_, 1, v___x_5603_);
v___x_5692_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_5693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5693_, 0, v___x_5691_);
lean_ctor_set(v___x_5693_, 1, v___x_5692_);
v___x_5694_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5694_, 0, v___x_5693_);
lean_ctor_set(v___x_5694_, 1, v___x_5592_);
v___x_5695_ = l_Bool_repr___redArg(v_zetaDelta_5586_);
v___x_5696_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5696_, 0, v___x_5627_);
lean_ctor_set(v___x_5696_, 1, v___x_5695_);
v___x_5697_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5697_, 0, v___x_5696_);
lean_ctor_set_uint8(v___x_5697_, sizeof(void*)*1, v___x_5598_);
v___x_5698_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5698_, 0, v___x_5694_);
lean_ctor_set(v___x_5698_, 1, v___x_5697_);
v___x_5699_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5699_, 0, v___x_5698_);
lean_ctor_set(v___x_5699_, 1, v___x_5601_);
v___x_5700_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5700_, 0, v___x_5699_);
lean_ctor_set(v___x_5700_, 1, v___x_5603_);
v___x_5701_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_5702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5702_, 0, v___x_5700_);
lean_ctor_set(v___x_5702_, 1, v___x_5701_);
v___x_5703_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5703_, 0, v___x_5702_);
lean_ctor_set(v___x_5703_, 1, v___x_5592_);
v___x_5704_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_5705_ = l_Bool_repr___redArg(v_index_5587_);
v___x_5706_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5706_, 0, v___x_5704_);
lean_ctor_set(v___x_5706_, 1, v___x_5705_);
v___x_5707_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5707_, 0, v___x_5706_);
lean_ctor_set_uint8(v___x_5707_, sizeof(void*)*1, v___x_5598_);
v___x_5708_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5708_, 0, v___x_5703_);
lean_ctor_set(v___x_5708_, 1, v___x_5707_);
v___x_5709_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5709_, 0, v___x_5708_);
lean_ctor_set(v___x_5709_, 1, v___x_5601_);
v___x_5710_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5710_, 0, v___x_5709_);
lean_ctor_set(v___x_5710_, 1, v___x_5603_);
v___x_5711_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_5712_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5712_, 0, v___x_5710_);
lean_ctor_set(v___x_5712_, 1, v___x_5711_);
v___x_5713_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5713_, 0, v___x_5712_);
lean_ctor_set(v___x_5713_, 1, v___x_5592_);
v___x_5714_ = l_Bool_repr___redArg(v_zetaUnused_5588_);
v___x_5715_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5715_, 0, v___x_5665_);
lean_ctor_set(v___x_5715_, 1, v___x_5714_);
v___x_5716_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5716_, 0, v___x_5715_);
lean_ctor_set_uint8(v___x_5716_, sizeof(void*)*1, v___x_5598_);
v___x_5717_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5717_, 0, v___x_5713_);
lean_ctor_set(v___x_5717_, 1, v___x_5716_);
v___x_5718_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5718_, 0, v___x_5717_);
lean_ctor_set(v___x_5718_, 1, v___x_5601_);
v___x_5719_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5719_, 0, v___x_5718_);
lean_ctor_set(v___x_5719_, 1, v___x_5603_);
v___x_5720_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_5721_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5721_, 0, v___x_5719_);
lean_ctor_set(v___x_5721_, 1, v___x_5720_);
v___x_5722_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5722_, 0, v___x_5721_);
lean_ctor_set(v___x_5722_, 1, v___x_5592_);
v___x_5723_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_5724_ = l_Bool_repr___redArg(v_zetaHave_5589_);
v___x_5725_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5725_, 0, v___x_5723_);
lean_ctor_set(v___x_5725_, 1, v___x_5724_);
v___x_5726_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5726_, 0, v___x_5725_);
lean_ctor_set_uint8(v___x_5726_, sizeof(void*)*1, v___x_5598_);
v___x_5727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5727_, 0, v___x_5722_);
lean_ctor_set(v___x_5727_, 1, v___x_5726_);
v___x_5728_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5728_, 0, v___x_5727_);
lean_ctor_set(v___x_5728_, 1, v___x_5601_);
v___x_5729_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5729_, 0, v___x_5728_);
lean_ctor_set(v___x_5729_, 1, v___x_5603_);
v___x_5730_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_5731_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5731_, 0, v___x_5729_);
lean_ctor_set(v___x_5731_, 1, v___x_5730_);
v___x_5732_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5732_, 0, v___x_5731_);
lean_ctor_set(v___x_5732_, 1, v___x_5592_);
v___x_5733_ = l_Bool_repr___redArg(v_locals_5590_);
v___x_5734_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5734_, 0, v___x_5655_);
lean_ctor_set(v___x_5734_, 1, v___x_5733_);
v___x_5735_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5735_, 0, v___x_5734_);
lean_ctor_set_uint8(v___x_5735_, sizeof(void*)*1, v___x_5598_);
v___x_5736_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5736_, 0, v___x_5732_);
lean_ctor_set(v___x_5736_, 1, v___x_5735_);
v___x_5737_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5737_, 0, v___x_5736_);
lean_ctor_set(v___x_5737_, 1, v___x_5601_);
v___x_5738_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5738_, 0, v___x_5737_);
lean_ctor_set(v___x_5738_, 1, v___x_5603_);
v___x_5739_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_5740_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5740_, 0, v___x_5738_);
lean_ctor_set(v___x_5740_, 1, v___x_5739_);
v___x_5741_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5741_, 0, v___x_5740_);
lean_ctor_set(v___x_5741_, 1, v___x_5592_);
v___x_5742_ = l_Bool_repr___redArg(v_instances_5591_);
v___x_5743_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5743_, 0, v___x_5627_);
lean_ctor_set(v___x_5743_, 1, v___x_5742_);
v___x_5744_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5744_, 0, v___x_5743_);
lean_ctor_set_uint8(v___x_5744_, sizeof(void*)*1, v___x_5598_);
v___x_5745_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5745_, 0, v___x_5741_);
lean_ctor_set(v___x_5745_, 1, v___x_5744_);
v___x_5746_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_5747_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_5748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5748_, 0, v___x_5747_);
lean_ctor_set(v___x_5748_, 1, v___x_5745_);
v___x_5749_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_5750_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5750_, 0, v___x_5748_);
lean_ctor_set(v___x_5750_, 1, v___x_5749_);
v___x_5751_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5751_, 0, v___x_5746_);
lean_ctor_set(v___x_5751_, 1, v___x_5750_);
v___x_5752_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5752_, 0, v___x_5751_);
lean_ctor_set_uint8(v___x_5752_, sizeof(void*)*1, v___x_5598_);
return v___x_5752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object* v_x_5753_){
_start:
{
lean_object* v_res_5754_; 
v_res_5754_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_5753_);
lean_dec_ref(v_x_5753_);
return v_res_5754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object* v_x_5755_, lean_object* v_prec_5756_){
_start:
{
lean_object* v___x_5757_; 
v___x_5757_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_5755_);
return v___x_5757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object* v_x_5758_, lean_object* v_prec_5759_){
_start:
{
lean_object* v_res_5760_; 
v_res_5760_ = l_Lean_Meta_instReprConfig_repr(v_x_5758_, v_prec_5759_);
lean_dec(v_prec_5759_);
lean_dec_ref(v_x_5758_);
return v_res_5760_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object* v_x_5768_, lean_object* v_x_5769_){
_start:
{
if (lean_obj_tag(v_x_5768_) == 0)
{
lean_object* v___x_5770_; 
v___x_5770_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0));
return v___x_5770_;
}
else
{
lean_object* v_val_5771_; lean_object* v___x_5773_; uint8_t v_isShared_5774_; uint8_t v_isSharedCheck_5782_; 
v_val_5771_ = lean_ctor_get(v_x_5768_, 0);
v_isSharedCheck_5782_ = !lean_is_exclusive(v_x_5768_);
if (v_isSharedCheck_5782_ == 0)
{
v___x_5773_ = v_x_5768_;
v_isShared_5774_ = v_isSharedCheck_5782_;
goto v_resetjp_5772_;
}
else
{
lean_inc(v_val_5771_);
lean_dec(v_x_5768_);
v___x_5773_ = lean_box(0);
v_isShared_5774_ = v_isSharedCheck_5782_;
goto v_resetjp_5772_;
}
v_resetjp_5772_:
{
lean_object* v___x_5775_; lean_object* v___x_5776_; lean_object* v___x_5778_; 
v___x_5775_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2));
v___x_5776_ = l_Nat_reprFast(v_val_5771_);
if (v_isShared_5774_ == 0)
{
lean_ctor_set_tag(v___x_5773_, 3);
lean_ctor_set(v___x_5773_, 0, v___x_5776_);
v___x_5778_ = v___x_5773_;
goto v_reusejp_5777_;
}
else
{
lean_object* v_reuseFailAlloc_5781_; 
v_reuseFailAlloc_5781_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5781_, 0, v___x_5776_);
v___x_5778_ = v_reuseFailAlloc_5781_;
goto v_reusejp_5777_;
}
v_reusejp_5777_:
{
lean_object* v___x_5779_; lean_object* v___x_5780_; 
v___x_5779_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5779_, 0, v___x_5775_);
lean_ctor_set(v___x_5779_, 1, v___x_5778_);
v___x_5780_ = l_Repr_addAppParen(v___x_5779_, v_x_5769_);
return v___x_5780_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object* v_x_5783_, lean_object* v_x_5784_){
_start:
{
lean_object* v_res_5785_; 
v_res_5785_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_x_5783_, v_x_5784_);
lean_dec(v_x_5784_);
return v_res_5785_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_5798_; lean_object* v___x_5799_; 
v___x_5798_ = lean_unsigned_to_nat(21u);
v___x_5799_ = lean_nat_to_int(v___x_5798_);
return v___x_5799_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_5806_; lean_object* v___x_5807_; 
v___x_5806_ = lean_unsigned_to_nat(11u);
v___x_5807_ = lean_nat_to_int(v___x_5806_);
return v___x_5807_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_5823_; lean_object* v___x_5824_; 
v___x_5823_ = lean_unsigned_to_nat(23u);
v___x_5824_ = lean_nat_to_int(v___x_5823_);
return v___x_5824_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25(void){
_start:
{
lean_object* v___x_5828_; lean_object* v___x_5829_; 
v___x_5828_ = lean_unsigned_to_nat(16u);
v___x_5829_ = lean_nat_to_int(v___x_5828_);
return v___x_5829_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30(void){
_start:
{
lean_object* v___x_5836_; lean_object* v___x_5837_; 
v___x_5836_ = lean_unsigned_to_nat(15u);
v___x_5837_ = lean_nat_to_int(v___x_5836_);
return v___x_5837_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35(void){
_start:
{
lean_object* v___x_5844_; lean_object* v___x_5845_; 
v___x_5844_ = lean_unsigned_to_nat(17u);
v___x_5845_ = lean_nat_to_int(v___x_5844_);
return v___x_5845_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40(void){
_start:
{
lean_object* v___x_5852_; lean_object* v___x_5853_; 
v___x_5852_ = lean_unsigned_to_nat(18u);
v___x_5853_ = lean_nat_to_int(v___x_5852_);
return v___x_5853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object* v_x_5854_){
_start:
{
lean_object* v_maxSteps_5855_; lean_object* v_maxDischargeDepth_5856_; uint8_t v_contextual_5857_; uint8_t v_memoize_5858_; uint8_t v_singlePass_5859_; uint8_t v_zeta_5860_; uint8_t v_beta_5861_; uint8_t v_eta_5862_; uint8_t v_etaStruct_5863_; uint8_t v_iota_5864_; uint8_t v_proj_5865_; uint8_t v_decide_5866_; uint8_t v_arith_5867_; uint8_t v_autoUnfold_5868_; uint8_t v_dsimp_5869_; uint8_t v_failIfUnchanged_5870_; uint8_t v_ground_5871_; uint8_t v_unfoldPartialApp_5872_; uint8_t v_zetaDelta_5873_; uint8_t v_index_5874_; uint8_t v_implicitDefEqProofs_5875_; uint8_t v_zetaUnused_5876_; uint8_t v_catchRuntime_5877_; uint8_t v_zetaHave_5878_; uint8_t v_letToHave_5879_; uint8_t v_congrConsts_5880_; uint8_t v_bitVecOfNat_5881_; uint8_t v_warnExponents_5882_; uint8_t v_suggestions_5883_; lean_object* v_maxSuggestions_5884_; uint8_t v_locals_5885_; uint8_t v_instances_5886_; lean_object* v___x_5887_; lean_object* v___x_5888_; lean_object* v___x_5889_; lean_object* v___x_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; uint8_t v___x_5893_; lean_object* v___x_5894_; lean_object* v___x_5895_; lean_object* v___x_5896_; lean_object* v___x_5897_; lean_object* v___x_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; lean_object* v___x_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; lean_object* v___x_5913_; lean_object* v___x_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; lean_object* v___x_5920_; lean_object* v___x_5921_; lean_object* v___x_5922_; lean_object* v___x_5923_; lean_object* v___x_5924_; lean_object* v___x_5925_; lean_object* v___x_5926_; lean_object* v___x_5927_; lean_object* v___x_5928_; lean_object* v___x_5929_; lean_object* v___x_5930_; lean_object* v___x_5931_; lean_object* v___x_5932_; lean_object* v___x_5933_; lean_object* v___x_5934_; lean_object* v___x_5935_; lean_object* v___x_5936_; lean_object* v___x_5937_; lean_object* v___x_5938_; lean_object* v___x_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; lean_object* v___x_5950_; lean_object* v___x_5951_; lean_object* v___x_5952_; lean_object* v___x_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; lean_object* v___x_5959_; lean_object* v___x_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; lean_object* v___x_5981_; lean_object* v___x_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; lean_object* v___x_5989_; lean_object* v___x_5990_; lean_object* v___x_5991_; lean_object* v___x_5992_; lean_object* v___x_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; lean_object* v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; lean_object* v___x_6013_; lean_object* v___x_6014_; lean_object* v___x_6015_; lean_object* v___x_6016_; lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6019_; lean_object* v___x_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; lean_object* v___x_6023_; lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; lean_object* v___x_6035_; lean_object* v___x_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6063_; lean_object* v___x_6064_; lean_object* v___x_6065_; lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; lean_object* v___x_6074_; lean_object* v___x_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; lean_object* v___x_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; lean_object* v___x_6100_; lean_object* v___x_6101_; lean_object* v___x_6102_; lean_object* v___x_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6108_; lean_object* v___x_6109_; lean_object* v___x_6110_; lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; lean_object* v___x_6115_; lean_object* v___x_6116_; lean_object* v___x_6117_; lean_object* v___x_6118_; lean_object* v___x_6119_; lean_object* v___x_6120_; lean_object* v___x_6121_; lean_object* v___x_6122_; lean_object* v___x_6123_; lean_object* v___x_6124_; lean_object* v___x_6125_; lean_object* v___x_6126_; lean_object* v___x_6127_; lean_object* v___x_6128_; lean_object* v___x_6129_; lean_object* v___x_6130_; lean_object* v___x_6131_; lean_object* v___x_6132_; lean_object* v___x_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; lean_object* v___x_6136_; lean_object* v___x_6137_; lean_object* v___x_6138_; lean_object* v___x_6139_; lean_object* v___x_6140_; lean_object* v___x_6141_; lean_object* v___x_6142_; lean_object* v___x_6143_; lean_object* v___x_6144_; lean_object* v___x_6145_; lean_object* v___x_6146_; lean_object* v___x_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6153_; lean_object* v___x_6154_; lean_object* v___x_6155_; lean_object* v___x_6156_; lean_object* v___x_6157_; lean_object* v___x_6158_; lean_object* v___x_6159_; lean_object* v___x_6160_; lean_object* v___x_6161_; lean_object* v___x_6162_; lean_object* v___x_6163_; lean_object* v___x_6164_; lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; lean_object* v___x_6172_; lean_object* v___x_6173_; lean_object* v___x_6174_; lean_object* v___x_6175_; lean_object* v___x_6176_; lean_object* v___x_6177_; lean_object* v___x_6178_; lean_object* v___x_6179_; lean_object* v___x_6180_; lean_object* v___x_6181_; lean_object* v___x_6182_; lean_object* v___x_6183_; lean_object* v___x_6184_; lean_object* v___x_6185_; lean_object* v___x_6186_; lean_object* v___x_6187_; lean_object* v___x_6188_; lean_object* v___x_6189_; lean_object* v___x_6190_; lean_object* v___x_6191_; lean_object* v___x_6192_; lean_object* v___x_6193_; lean_object* v___x_6194_; lean_object* v___x_6195_; lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; lean_object* v___x_6199_; lean_object* v___x_6200_; 
v_maxSteps_5855_ = lean_ctor_get(v_x_5854_, 0);
lean_inc(v_maxSteps_5855_);
v_maxDischargeDepth_5856_ = lean_ctor_get(v_x_5854_, 1);
lean_inc(v_maxDischargeDepth_5856_);
v_contextual_5857_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3);
v_memoize_5858_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 1);
v_singlePass_5859_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 2);
v_zeta_5860_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 3);
v_beta_5861_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 4);
v_eta_5862_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 5);
v_etaStruct_5863_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 6);
v_iota_5864_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 7);
v_proj_5865_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 8);
v_decide_5866_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 9);
v_arith_5867_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 10);
v_autoUnfold_5868_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 11);
v_dsimp_5869_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 12);
v_failIfUnchanged_5870_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 13);
v_ground_5871_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 14);
v_unfoldPartialApp_5872_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 15);
v_zetaDelta_5873_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 16);
v_index_5874_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 17);
v_implicitDefEqProofs_5875_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 18);
v_zetaUnused_5876_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 19);
v_catchRuntime_5877_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 20);
v_zetaHave_5878_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 21);
v_letToHave_5879_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 22);
v_congrConsts_5880_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 23);
v_bitVecOfNat_5881_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 24);
v_warnExponents_5882_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 25);
v_suggestions_5883_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 26);
v_maxSuggestions_5884_ = lean_ctor_get(v_x_5854_, 2);
lean_inc(v_maxSuggestions_5884_);
v_locals_5885_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 27);
v_instances_5886_ = lean_ctor_get_uint8(v_x_5854_, sizeof(void*)*3 + 28);
lean_dec_ref(v_x_5854_);
v___x_5887_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_5888_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3));
v___x_5889_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_5890_ = l_Nat_reprFast(v_maxSteps_5855_);
v___x_5891_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5891_, 0, v___x_5890_);
v___x_5892_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5892_, 0, v___x_5889_);
lean_ctor_set(v___x_5892_, 1, v___x_5891_);
v___x_5893_ = 0;
v___x_5894_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5894_, 0, v___x_5892_);
lean_ctor_set_uint8(v___x_5894_, sizeof(void*)*1, v___x_5893_);
v___x_5895_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5895_, 0, v___x_5888_);
lean_ctor_set(v___x_5895_, 1, v___x_5894_);
v___x_5896_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_5897_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5897_, 0, v___x_5895_);
lean_ctor_set(v___x_5897_, 1, v___x_5896_);
v___x_5898_ = lean_box(1);
v___x_5899_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5899_, 0, v___x_5897_);
lean_ctor_set(v___x_5899_, 1, v___x_5898_);
v___x_5900_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5));
v___x_5901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5901_, 0, v___x_5899_);
lean_ctor_set(v___x_5901_, 1, v___x_5900_);
v___x_5902_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5902_, 0, v___x_5901_);
lean_ctor_set(v___x_5902_, 1, v___x_5887_);
v___x_5903_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6);
v___x_5904_ = l_Nat_reprFast(v_maxDischargeDepth_5856_);
v___x_5905_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5905_, 0, v___x_5904_);
v___x_5906_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5906_, 0, v___x_5903_);
lean_ctor_set(v___x_5906_, 1, v___x_5905_);
v___x_5907_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5907_, 0, v___x_5906_);
lean_ctor_set_uint8(v___x_5907_, sizeof(void*)*1, v___x_5893_);
v___x_5908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5908_, 0, v___x_5902_);
lean_ctor_set(v___x_5908_, 1, v___x_5907_);
v___x_5909_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5909_, 0, v___x_5908_);
lean_ctor_set(v___x_5909_, 1, v___x_5896_);
v___x_5910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5910_, 0, v___x_5909_);
lean_ctor_set(v___x_5910_, 1, v___x_5898_);
v___x_5911_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8));
v___x_5912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5912_, 0, v___x_5910_);
lean_ctor_set(v___x_5912_, 1, v___x_5911_);
v___x_5913_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5913_, 0, v___x_5912_);
lean_ctor_set(v___x_5913_, 1, v___x_5887_);
v___x_5914_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_5915_ = lean_unsigned_to_nat(0u);
v___x_5916_ = l_Bool_repr___redArg(v_contextual_5857_);
v___x_5917_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5917_, 0, v___x_5914_);
lean_ctor_set(v___x_5917_, 1, v___x_5916_);
v___x_5918_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5918_, 0, v___x_5917_);
lean_ctor_set_uint8(v___x_5918_, sizeof(void*)*1, v___x_5893_);
v___x_5919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5919_, 0, v___x_5913_);
lean_ctor_set(v___x_5919_, 1, v___x_5918_);
v___x_5920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5920_, 0, v___x_5919_);
lean_ctor_set(v___x_5920_, 1, v___x_5896_);
v___x_5921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5921_, 0, v___x_5920_);
lean_ctor_set(v___x_5921_, 1, v___x_5898_);
v___x_5922_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10));
v___x_5923_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5923_, 0, v___x_5921_);
lean_ctor_set(v___x_5923_, 1, v___x_5922_);
v___x_5924_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5924_, 0, v___x_5923_);
lean_ctor_set(v___x_5924_, 1, v___x_5887_);
v___x_5925_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11);
v___x_5926_ = l_Bool_repr___redArg(v_memoize_5858_);
v___x_5927_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5927_, 0, v___x_5925_);
lean_ctor_set(v___x_5927_, 1, v___x_5926_);
v___x_5928_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5928_, 0, v___x_5927_);
lean_ctor_set_uint8(v___x_5928_, sizeof(void*)*1, v___x_5893_);
v___x_5929_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5929_, 0, v___x_5924_);
lean_ctor_set(v___x_5929_, 1, v___x_5928_);
v___x_5930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5930_, 0, v___x_5929_);
lean_ctor_set(v___x_5930_, 1, v___x_5896_);
v___x_5931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5931_, 0, v___x_5930_);
lean_ctor_set(v___x_5931_, 1, v___x_5898_);
v___x_5932_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13));
v___x_5933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5933_, 0, v___x_5931_);
lean_ctor_set(v___x_5933_, 1, v___x_5932_);
v___x_5934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5934_, 0, v___x_5933_);
lean_ctor_set(v___x_5934_, 1, v___x_5887_);
v___x_5935_ = l_Bool_repr___redArg(v_singlePass_5859_);
v___x_5936_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5936_, 0, v___x_5914_);
lean_ctor_set(v___x_5936_, 1, v___x_5935_);
v___x_5937_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5937_, 0, v___x_5936_);
lean_ctor_set_uint8(v___x_5937_, sizeof(void*)*1, v___x_5893_);
v___x_5938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5938_, 0, v___x_5934_);
lean_ctor_set(v___x_5938_, 1, v___x_5937_);
v___x_5939_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5939_, 0, v___x_5938_);
lean_ctor_set(v___x_5939_, 1, v___x_5896_);
v___x_5940_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5940_, 0, v___x_5939_);
lean_ctor_set(v___x_5940_, 1, v___x_5898_);
v___x_5941_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__1));
v___x_5942_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5942_, 0, v___x_5940_);
lean_ctor_set(v___x_5942_, 1, v___x_5941_);
v___x_5943_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5943_, 0, v___x_5942_);
lean_ctor_set(v___x_5943_, 1, v___x_5887_);
v___x_5944_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_5945_ = l_Bool_repr___redArg(v_zeta_5860_);
v___x_5946_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5946_, 0, v___x_5944_);
lean_ctor_set(v___x_5946_, 1, v___x_5945_);
v___x_5947_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5947_, 0, v___x_5946_);
lean_ctor_set_uint8(v___x_5947_, sizeof(void*)*1, v___x_5893_);
v___x_5948_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5948_, 0, v___x_5943_);
lean_ctor_set(v___x_5948_, 1, v___x_5947_);
v___x_5949_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5949_, 0, v___x_5948_);
lean_ctor_set(v___x_5949_, 1, v___x_5896_);
v___x_5950_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5950_, 0, v___x_5949_);
lean_ctor_set(v___x_5950_, 1, v___x_5898_);
v___x_5951_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_5952_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5952_, 0, v___x_5950_);
lean_ctor_set(v___x_5952_, 1, v___x_5951_);
v___x_5953_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5953_, 0, v___x_5952_);
lean_ctor_set(v___x_5953_, 1, v___x_5887_);
v___x_5954_ = l_Bool_repr___redArg(v_beta_5861_);
v___x_5955_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5955_, 0, v___x_5944_);
lean_ctor_set(v___x_5955_, 1, v___x_5954_);
v___x_5956_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5956_, 0, v___x_5955_);
lean_ctor_set_uint8(v___x_5956_, sizeof(void*)*1, v___x_5893_);
v___x_5957_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5957_, 0, v___x_5953_);
lean_ctor_set(v___x_5957_, 1, v___x_5956_);
v___x_5958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5958_, 0, v___x_5957_);
lean_ctor_set(v___x_5958_, 1, v___x_5896_);
v___x_5959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5959_, 0, v___x_5958_);
lean_ctor_set(v___x_5959_, 1, v___x_5898_);
v___x_5960_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_5961_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5961_, 0, v___x_5959_);
lean_ctor_set(v___x_5961_, 1, v___x_5960_);
v___x_5962_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5962_, 0, v___x_5961_);
lean_ctor_set(v___x_5962_, 1, v___x_5887_);
v___x_5963_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_5964_ = l_Bool_repr___redArg(v_eta_5862_);
v___x_5965_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5965_, 0, v___x_5963_);
lean_ctor_set(v___x_5965_, 1, v___x_5964_);
v___x_5966_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5966_, 0, v___x_5965_);
lean_ctor_set_uint8(v___x_5966_, sizeof(void*)*1, v___x_5893_);
v___x_5967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5967_, 0, v___x_5962_);
lean_ctor_set(v___x_5967_, 1, v___x_5966_);
v___x_5968_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5968_, 0, v___x_5967_);
lean_ctor_set(v___x_5968_, 1, v___x_5896_);
v___x_5969_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5969_, 0, v___x_5968_);
lean_ctor_set(v___x_5969_, 1, v___x_5898_);
v___x_5970_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_5971_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5971_, 0, v___x_5969_);
lean_ctor_set(v___x_5971_, 1, v___x_5970_);
v___x_5972_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5972_, 0, v___x_5971_);
lean_ctor_set(v___x_5972_, 1, v___x_5887_);
v___x_5973_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_5974_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_5863_, v___x_5915_);
v___x_5975_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5975_, 0, v___x_5973_);
lean_ctor_set(v___x_5975_, 1, v___x_5974_);
v___x_5976_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5976_, 0, v___x_5975_);
lean_ctor_set_uint8(v___x_5976_, sizeof(void*)*1, v___x_5893_);
v___x_5977_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5977_, 0, v___x_5972_);
lean_ctor_set(v___x_5977_, 1, v___x_5976_);
v___x_5978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5978_, 0, v___x_5977_);
lean_ctor_set(v___x_5978_, 1, v___x_5896_);
v___x_5979_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5979_, 0, v___x_5978_);
lean_ctor_set(v___x_5979_, 1, v___x_5898_);
v___x_5980_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_5981_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5981_, 0, v___x_5979_);
lean_ctor_set(v___x_5981_, 1, v___x_5980_);
v___x_5982_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5982_, 0, v___x_5981_);
lean_ctor_set(v___x_5982_, 1, v___x_5887_);
v___x_5983_ = l_Bool_repr___redArg(v_iota_5864_);
v___x_5984_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5984_, 0, v___x_5944_);
lean_ctor_set(v___x_5984_, 1, v___x_5983_);
v___x_5985_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5985_, 0, v___x_5984_);
lean_ctor_set_uint8(v___x_5985_, sizeof(void*)*1, v___x_5893_);
v___x_5986_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5986_, 0, v___x_5982_);
lean_ctor_set(v___x_5986_, 1, v___x_5985_);
v___x_5987_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5987_, 0, v___x_5986_);
lean_ctor_set(v___x_5987_, 1, v___x_5896_);
v___x_5988_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5988_, 0, v___x_5987_);
lean_ctor_set(v___x_5988_, 1, v___x_5898_);
v___x_5989_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_5990_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5990_, 0, v___x_5988_);
lean_ctor_set(v___x_5990_, 1, v___x_5989_);
v___x_5991_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5991_, 0, v___x_5990_);
lean_ctor_set(v___x_5991_, 1, v___x_5887_);
v___x_5992_ = l_Bool_repr___redArg(v_proj_5865_);
v___x_5993_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5993_, 0, v___x_5944_);
lean_ctor_set(v___x_5993_, 1, v___x_5992_);
v___x_5994_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5994_, 0, v___x_5993_);
lean_ctor_set_uint8(v___x_5994_, sizeof(void*)*1, v___x_5893_);
v___x_5995_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5995_, 0, v___x_5991_);
lean_ctor_set(v___x_5995_, 1, v___x_5994_);
v___x_5996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5996_, 0, v___x_5995_);
lean_ctor_set(v___x_5996_, 1, v___x_5896_);
v___x_5997_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5997_, 0, v___x_5996_);
lean_ctor_set(v___x_5997_, 1, v___x_5898_);
v___x_5998_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_5999_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5999_, 0, v___x_5997_);
lean_ctor_set(v___x_5999_, 1, v___x_5998_);
v___x_6000_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6000_, 0, v___x_5999_);
lean_ctor_set(v___x_6000_, 1, v___x_5887_);
v___x_6001_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_6002_ = l_Bool_repr___redArg(v_decide_5866_);
v___x_6003_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6003_, 0, v___x_6001_);
lean_ctor_set(v___x_6003_, 1, v___x_6002_);
v___x_6004_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6004_, 0, v___x_6003_);
lean_ctor_set_uint8(v___x_6004_, sizeof(void*)*1, v___x_5893_);
v___x_6005_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6005_, 0, v___x_6000_);
lean_ctor_set(v___x_6005_, 1, v___x_6004_);
v___x_6006_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6006_, 0, v___x_6005_);
lean_ctor_set(v___x_6006_, 1, v___x_5896_);
v___x_6007_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6007_, 0, v___x_6006_);
lean_ctor_set(v___x_6007_, 1, v___x_5898_);
v___x_6008_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15));
v___x_6009_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6009_, 0, v___x_6007_);
lean_ctor_set(v___x_6009_, 1, v___x_6008_);
v___x_6010_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6010_, 0, v___x_6009_);
lean_ctor_set(v___x_6010_, 1, v___x_5887_);
v___x_6011_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_6012_ = l_Bool_repr___redArg(v_arith_5867_);
v___x_6013_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6013_, 0, v___x_6011_);
lean_ctor_set(v___x_6013_, 1, v___x_6012_);
v___x_6014_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6014_, 0, v___x_6013_);
lean_ctor_set_uint8(v___x_6014_, sizeof(void*)*1, v___x_5893_);
v___x_6015_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6015_, 0, v___x_6010_);
lean_ctor_set(v___x_6015_, 1, v___x_6014_);
v___x_6016_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6016_, 0, v___x_6015_);
lean_ctor_set(v___x_6016_, 1, v___x_5896_);
v___x_6017_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6017_, 0, v___x_6016_);
lean_ctor_set(v___x_6017_, 1, v___x_5898_);
v___x_6018_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_6019_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6019_, 0, v___x_6017_);
lean_ctor_set(v___x_6019_, 1, v___x_6018_);
v___x_6020_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6020_, 0, v___x_6019_);
lean_ctor_set(v___x_6020_, 1, v___x_5887_);
v___x_6021_ = l_Bool_repr___redArg(v_autoUnfold_5868_);
v___x_6022_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6022_, 0, v___x_5914_);
lean_ctor_set(v___x_6022_, 1, v___x_6021_);
v___x_6023_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6023_, 0, v___x_6022_);
lean_ctor_set_uint8(v___x_6023_, sizeof(void*)*1, v___x_5893_);
v___x_6024_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6024_, 0, v___x_6020_);
lean_ctor_set(v___x_6024_, 1, v___x_6023_);
v___x_6025_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6025_, 0, v___x_6024_);
lean_ctor_set(v___x_6025_, 1, v___x_5896_);
v___x_6026_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6026_, 0, v___x_6025_);
lean_ctor_set(v___x_6026_, 1, v___x_5898_);
v___x_6027_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17));
v___x_6028_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6028_, 0, v___x_6026_);
lean_ctor_set(v___x_6028_, 1, v___x_6027_);
v___x_6029_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6029_, 0, v___x_6028_);
lean_ctor_set(v___x_6029_, 1, v___x_5887_);
v___x_6030_ = l_Bool_repr___redArg(v_dsimp_5869_);
v___x_6031_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6031_, 0, v___x_6011_);
lean_ctor_set(v___x_6031_, 1, v___x_6030_);
v___x_6032_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6032_, 0, v___x_6031_);
lean_ctor_set_uint8(v___x_6032_, sizeof(void*)*1, v___x_5893_);
v___x_6033_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6033_, 0, v___x_6029_);
lean_ctor_set(v___x_6033_, 1, v___x_6032_);
v___x_6034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6034_, 0, v___x_6033_);
lean_ctor_set(v___x_6034_, 1, v___x_5896_);
v___x_6035_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6035_, 0, v___x_6034_);
lean_ctor_set(v___x_6035_, 1, v___x_5898_);
v___x_6036_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_6037_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6037_, 0, v___x_6035_);
lean_ctor_set(v___x_6037_, 1, v___x_6036_);
v___x_6038_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6038_, 0, v___x_6037_);
lean_ctor_set(v___x_6038_, 1, v___x_5887_);
v___x_6039_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_6040_ = l_Bool_repr___redArg(v_failIfUnchanged_5870_);
v___x_6041_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6041_, 0, v___x_6039_);
lean_ctor_set(v___x_6041_, 1, v___x_6040_);
v___x_6042_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6042_, 0, v___x_6041_);
lean_ctor_set_uint8(v___x_6042_, sizeof(void*)*1, v___x_5893_);
v___x_6043_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6043_, 0, v___x_6038_);
lean_ctor_set(v___x_6043_, 1, v___x_6042_);
v___x_6044_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6044_, 0, v___x_6043_);
lean_ctor_set(v___x_6044_, 1, v___x_5896_);
v___x_6045_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6045_, 0, v___x_6044_);
lean_ctor_set(v___x_6045_, 1, v___x_5898_);
v___x_6046_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19));
v___x_6047_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6047_, 0, v___x_6045_);
lean_ctor_set(v___x_6047_, 1, v___x_6046_);
v___x_6048_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6048_, 0, v___x_6047_);
lean_ctor_set(v___x_6048_, 1, v___x_5887_);
v___x_6049_ = l_Bool_repr___redArg(v_ground_5871_);
v___x_6050_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6050_, 0, v___x_6001_);
lean_ctor_set(v___x_6050_, 1, v___x_6049_);
v___x_6051_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6051_, 0, v___x_6050_);
lean_ctor_set_uint8(v___x_6051_, sizeof(void*)*1, v___x_5893_);
v___x_6052_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6052_, 0, v___x_6048_);
lean_ctor_set(v___x_6052_, 1, v___x_6051_);
v___x_6053_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6053_, 0, v___x_6052_);
lean_ctor_set(v___x_6053_, 1, v___x_5896_);
v___x_6054_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6054_, 0, v___x_6053_);
lean_ctor_set(v___x_6054_, 1, v___x_5898_);
v___x_6055_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_6056_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6056_, 0, v___x_6054_);
lean_ctor_set(v___x_6056_, 1, v___x_6055_);
v___x_6057_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6057_, 0, v___x_6056_);
lean_ctor_set(v___x_6057_, 1, v___x_5887_);
v___x_6058_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_6059_ = l_Bool_repr___redArg(v_unfoldPartialApp_5872_);
v___x_6060_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6060_, 0, v___x_6058_);
lean_ctor_set(v___x_6060_, 1, v___x_6059_);
v___x_6061_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6061_, 0, v___x_6060_);
lean_ctor_set_uint8(v___x_6061_, sizeof(void*)*1, v___x_5893_);
v___x_6062_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6062_, 0, v___x_6057_);
lean_ctor_set(v___x_6062_, 1, v___x_6061_);
v___x_6063_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6063_, 0, v___x_6062_);
lean_ctor_set(v___x_6063_, 1, v___x_5896_);
v___x_6064_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6064_, 0, v___x_6063_);
lean_ctor_set(v___x_6064_, 1, v___x_5898_);
v___x_6065_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_6066_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6066_, 0, v___x_6064_);
lean_ctor_set(v___x_6066_, 1, v___x_6065_);
v___x_6067_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6067_, 0, v___x_6066_);
lean_ctor_set(v___x_6067_, 1, v___x_5887_);
v___x_6068_ = l_Bool_repr___redArg(v_zetaDelta_5873_);
v___x_6069_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6069_, 0, v___x_5973_);
lean_ctor_set(v___x_6069_, 1, v___x_6068_);
v___x_6070_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6070_, 0, v___x_6069_);
lean_ctor_set_uint8(v___x_6070_, sizeof(void*)*1, v___x_5893_);
v___x_6071_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6071_, 0, v___x_6067_);
lean_ctor_set(v___x_6071_, 1, v___x_6070_);
v___x_6072_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6072_, 0, v___x_6071_);
lean_ctor_set(v___x_6072_, 1, v___x_5896_);
v___x_6073_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6073_, 0, v___x_6072_);
lean_ctor_set(v___x_6073_, 1, v___x_5898_);
v___x_6074_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_6075_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6075_, 0, v___x_6073_);
lean_ctor_set(v___x_6075_, 1, v___x_6074_);
v___x_6076_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6076_, 0, v___x_6075_);
lean_ctor_set(v___x_6076_, 1, v___x_5887_);
v___x_6077_ = l_Bool_repr___redArg(v_index_5874_);
v___x_6078_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6078_, 0, v___x_6011_);
lean_ctor_set(v___x_6078_, 1, v___x_6077_);
v___x_6079_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6079_, 0, v___x_6078_);
lean_ctor_set_uint8(v___x_6079_, sizeof(void*)*1, v___x_5893_);
v___x_6080_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6080_, 0, v___x_6076_);
lean_ctor_set(v___x_6080_, 1, v___x_6079_);
v___x_6081_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6081_, 0, v___x_6080_);
lean_ctor_set(v___x_6081_, 1, v___x_5896_);
v___x_6082_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6082_, 0, v___x_6081_);
lean_ctor_set(v___x_6082_, 1, v___x_5898_);
v___x_6083_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21));
v___x_6084_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6084_, 0, v___x_6082_);
lean_ctor_set(v___x_6084_, 1, v___x_6083_);
v___x_6085_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6085_, 0, v___x_6084_);
lean_ctor_set(v___x_6085_, 1, v___x_5887_);
v___x_6086_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22);
v___x_6087_ = l_Bool_repr___redArg(v_implicitDefEqProofs_5875_);
v___x_6088_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6088_, 0, v___x_6086_);
lean_ctor_set(v___x_6088_, 1, v___x_6087_);
v___x_6089_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6089_, 0, v___x_6088_);
lean_ctor_set_uint8(v___x_6089_, sizeof(void*)*1, v___x_5893_);
v___x_6090_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6090_, 0, v___x_6085_);
lean_ctor_set(v___x_6090_, 1, v___x_6089_);
v___x_6091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6091_, 0, v___x_6090_);
lean_ctor_set(v___x_6091_, 1, v___x_5896_);
v___x_6092_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6092_, 0, v___x_6091_);
lean_ctor_set(v___x_6092_, 1, v___x_5898_);
v___x_6093_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_6094_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6094_, 0, v___x_6092_);
lean_ctor_set(v___x_6094_, 1, v___x_6093_);
v___x_6095_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6095_, 0, v___x_6094_);
lean_ctor_set(v___x_6095_, 1, v___x_5887_);
v___x_6096_ = l_Bool_repr___redArg(v_zetaUnused_5876_);
v___x_6097_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6097_, 0, v___x_5914_);
lean_ctor_set(v___x_6097_, 1, v___x_6096_);
v___x_6098_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6098_, 0, v___x_6097_);
lean_ctor_set_uint8(v___x_6098_, sizeof(void*)*1, v___x_5893_);
v___x_6099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6099_, 0, v___x_6095_);
lean_ctor_set(v___x_6099_, 1, v___x_6098_);
v___x_6100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6100_, 0, v___x_6099_);
lean_ctor_set(v___x_6100_, 1, v___x_5896_);
v___x_6101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6101_, 0, v___x_6100_);
lean_ctor_set(v___x_6101_, 1, v___x_5898_);
v___x_6102_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24));
v___x_6103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6103_, 0, v___x_6101_);
lean_ctor_set(v___x_6103_, 1, v___x_6102_);
v___x_6104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6104_, 0, v___x_6103_);
lean_ctor_set(v___x_6104_, 1, v___x_5887_);
v___x_6105_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25);
v___x_6106_ = l_Bool_repr___redArg(v_catchRuntime_5877_);
v___x_6107_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6107_, 0, v___x_6105_);
lean_ctor_set(v___x_6107_, 1, v___x_6106_);
v___x_6108_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6108_, 0, v___x_6107_);
lean_ctor_set_uint8(v___x_6108_, sizeof(void*)*1, v___x_5893_);
v___x_6109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6109_, 0, v___x_6104_);
lean_ctor_set(v___x_6109_, 1, v___x_6108_);
v___x_6110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6110_, 0, v___x_6109_);
lean_ctor_set(v___x_6110_, 1, v___x_5896_);
v___x_6111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6111_, 0, v___x_6110_);
lean_ctor_set(v___x_6111_, 1, v___x_5898_);
v___x_6112_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_6113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6113_, 0, v___x_6111_);
lean_ctor_set(v___x_6113_, 1, v___x_6112_);
v___x_6114_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6114_, 0, v___x_6113_);
lean_ctor_set(v___x_6114_, 1, v___x_5887_);
v___x_6115_ = l_Bool_repr___redArg(v_zetaHave_5878_);
v___x_6116_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6116_, 0, v___x_5889_);
lean_ctor_set(v___x_6116_, 1, v___x_6115_);
v___x_6117_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6117_, 0, v___x_6116_);
lean_ctor_set_uint8(v___x_6117_, sizeof(void*)*1, v___x_5893_);
v___x_6118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6118_, 0, v___x_6114_);
lean_ctor_set(v___x_6118_, 1, v___x_6117_);
v___x_6119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6119_, 0, v___x_6118_);
lean_ctor_set(v___x_6119_, 1, v___x_5896_);
v___x_6120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6120_, 0, v___x_6119_);
lean_ctor_set(v___x_6120_, 1, v___x_5898_);
v___x_6121_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27));
v___x_6122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6122_, 0, v___x_6120_);
lean_ctor_set(v___x_6122_, 1, v___x_6121_);
v___x_6123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6123_, 0, v___x_6122_);
lean_ctor_set(v___x_6123_, 1, v___x_5887_);
v___x_6124_ = l_Bool_repr___redArg(v_letToHave_5879_);
v___x_6125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6125_, 0, v___x_5973_);
lean_ctor_set(v___x_6125_, 1, v___x_6124_);
v___x_6126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6126_, 0, v___x_6125_);
lean_ctor_set_uint8(v___x_6126_, sizeof(void*)*1, v___x_5893_);
v___x_6127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6127_, 0, v___x_6123_);
lean_ctor_set(v___x_6127_, 1, v___x_6126_);
v___x_6128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6128_, 0, v___x_6127_);
lean_ctor_set(v___x_6128_, 1, v___x_5896_);
v___x_6129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6129_, 0, v___x_6128_);
lean_ctor_set(v___x_6129_, 1, v___x_5898_);
v___x_6130_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29));
v___x_6131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6131_, 0, v___x_6129_);
lean_ctor_set(v___x_6131_, 1, v___x_6130_);
v___x_6132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6132_, 0, v___x_6131_);
lean_ctor_set(v___x_6132_, 1, v___x_5887_);
v___x_6133_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30);
v___x_6134_ = l_Bool_repr___redArg(v_congrConsts_5880_);
v___x_6135_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6135_, 0, v___x_6133_);
lean_ctor_set(v___x_6135_, 1, v___x_6134_);
v___x_6136_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6136_, 0, v___x_6135_);
lean_ctor_set_uint8(v___x_6136_, sizeof(void*)*1, v___x_5893_);
v___x_6137_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6137_, 0, v___x_6132_);
lean_ctor_set(v___x_6137_, 1, v___x_6136_);
v___x_6138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6138_, 0, v___x_6137_);
lean_ctor_set(v___x_6138_, 1, v___x_5896_);
v___x_6139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6139_, 0, v___x_6138_);
lean_ctor_set(v___x_6139_, 1, v___x_5898_);
v___x_6140_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32));
v___x_6141_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6141_, 0, v___x_6139_);
lean_ctor_set(v___x_6141_, 1, v___x_6140_);
v___x_6142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6142_, 0, v___x_6141_);
lean_ctor_set(v___x_6142_, 1, v___x_5887_);
v___x_6143_ = l_Bool_repr___redArg(v_bitVecOfNat_5881_);
v___x_6144_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6144_, 0, v___x_6133_);
lean_ctor_set(v___x_6144_, 1, v___x_6143_);
v___x_6145_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6145_, 0, v___x_6144_);
lean_ctor_set_uint8(v___x_6145_, sizeof(void*)*1, v___x_5893_);
v___x_6146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6146_, 0, v___x_6142_);
lean_ctor_set(v___x_6146_, 1, v___x_6145_);
v___x_6147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6147_, 0, v___x_6146_);
lean_ctor_set(v___x_6147_, 1, v___x_5896_);
v___x_6148_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6148_, 0, v___x_6147_);
lean_ctor_set(v___x_6148_, 1, v___x_5898_);
v___x_6149_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34));
v___x_6150_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6150_, 0, v___x_6148_);
lean_ctor_set(v___x_6150_, 1, v___x_6149_);
v___x_6151_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6151_, 0, v___x_6150_);
lean_ctor_set(v___x_6151_, 1, v___x_5887_);
v___x_6152_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35);
v___x_6153_ = l_Bool_repr___redArg(v_warnExponents_5882_);
v___x_6154_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6154_, 0, v___x_6152_);
lean_ctor_set(v___x_6154_, 1, v___x_6153_);
v___x_6155_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6155_, 0, v___x_6154_);
lean_ctor_set_uint8(v___x_6155_, sizeof(void*)*1, v___x_5893_);
v___x_6156_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6156_, 0, v___x_6151_);
lean_ctor_set(v___x_6156_, 1, v___x_6155_);
v___x_6157_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6157_, 0, v___x_6156_);
lean_ctor_set(v___x_6157_, 1, v___x_5896_);
v___x_6158_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6158_, 0, v___x_6157_);
lean_ctor_set(v___x_6158_, 1, v___x_5898_);
v___x_6159_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37));
v___x_6160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6160_, 0, v___x_6158_);
lean_ctor_set(v___x_6160_, 1, v___x_6159_);
v___x_6161_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6161_, 0, v___x_6160_);
lean_ctor_set(v___x_6161_, 1, v___x_5887_);
v___x_6162_ = l_Bool_repr___redArg(v_suggestions_5883_);
v___x_6163_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6163_, 0, v___x_6133_);
lean_ctor_set(v___x_6163_, 1, v___x_6162_);
v___x_6164_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6164_, 0, v___x_6163_);
lean_ctor_set_uint8(v___x_6164_, sizeof(void*)*1, v___x_5893_);
v___x_6165_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6165_, 0, v___x_6161_);
lean_ctor_set(v___x_6165_, 1, v___x_6164_);
v___x_6166_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6166_, 0, v___x_6165_);
lean_ctor_set(v___x_6166_, 1, v___x_5896_);
v___x_6167_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6167_, 0, v___x_6166_);
lean_ctor_set(v___x_6167_, 1, v___x_5898_);
v___x_6168_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39));
v___x_6169_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6169_, 0, v___x_6167_);
lean_ctor_set(v___x_6169_, 1, v___x_6168_);
v___x_6170_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6170_, 0, v___x_6169_);
lean_ctor_set(v___x_6170_, 1, v___x_5887_);
v___x_6171_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40);
v___x_6172_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_maxSuggestions_5884_, v___x_5915_);
v___x_6173_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6173_, 0, v___x_6171_);
lean_ctor_set(v___x_6173_, 1, v___x_6172_);
v___x_6174_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6174_, 0, v___x_6173_);
lean_ctor_set_uint8(v___x_6174_, sizeof(void*)*1, v___x_5893_);
v___x_6175_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6175_, 0, v___x_6170_);
lean_ctor_set(v___x_6175_, 1, v___x_6174_);
v___x_6176_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6176_, 0, v___x_6175_);
lean_ctor_set(v___x_6176_, 1, v___x_5896_);
v___x_6177_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6177_, 0, v___x_6176_);
lean_ctor_set(v___x_6177_, 1, v___x_5898_);
v___x_6178_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_6179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6179_, 0, v___x_6177_);
lean_ctor_set(v___x_6179_, 1, v___x_6178_);
v___x_6180_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6180_, 0, v___x_6179_);
lean_ctor_set(v___x_6180_, 1, v___x_5887_);
v___x_6181_ = l_Bool_repr___redArg(v_locals_5885_);
v___x_6182_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6182_, 0, v___x_6001_);
lean_ctor_set(v___x_6182_, 1, v___x_6181_);
v___x_6183_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6183_, 0, v___x_6182_);
lean_ctor_set_uint8(v___x_6183_, sizeof(void*)*1, v___x_5893_);
v___x_6184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6184_, 0, v___x_6180_);
lean_ctor_set(v___x_6184_, 1, v___x_6183_);
v___x_6185_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6185_, 0, v___x_6184_);
lean_ctor_set(v___x_6185_, 1, v___x_5896_);
v___x_6186_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6186_, 0, v___x_6185_);
lean_ctor_set(v___x_6186_, 1, v___x_5898_);
v___x_6187_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_6188_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6188_, 0, v___x_6186_);
lean_ctor_set(v___x_6188_, 1, v___x_6187_);
v___x_6189_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6189_, 0, v___x_6188_);
lean_ctor_set(v___x_6189_, 1, v___x_5887_);
v___x_6190_ = l_Bool_repr___redArg(v_instances_5886_);
v___x_6191_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6191_, 0, v___x_5973_);
lean_ctor_set(v___x_6191_, 1, v___x_6190_);
v___x_6192_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6192_, 0, v___x_6191_);
lean_ctor_set_uint8(v___x_6192_, sizeof(void*)*1, v___x_5893_);
v___x_6193_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6193_, 0, v___x_6189_);
lean_ctor_set(v___x_6193_, 1, v___x_6192_);
v___x_6194_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_6195_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_6196_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6196_, 0, v___x_6195_);
lean_ctor_set(v___x_6196_, 1, v___x_6193_);
v___x_6197_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_6198_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6198_, 0, v___x_6196_);
lean_ctor_set(v___x_6198_, 1, v___x_6197_);
v___x_6199_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6199_, 0, v___x_6194_);
lean_ctor_set(v___x_6199_, 1, v___x_6198_);
v___x_6200_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6200_, 0, v___x_6199_);
lean_ctor_set_uint8(v___x_6200_, sizeof(void*)*1, v___x_5893_);
return v___x_6200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object* v_x_6201_, lean_object* v_prec_6202_){
_start:
{
lean_object* v___x_6203_; 
v___x_6203_ = l_Lean_Meta_instReprConfig__1_repr___redArg(v_x_6201_);
return v___x_6203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object* v_x_6204_, lean_object* v_prec_6205_){
_start:
{
lean_object* v_res_6206_; 
v_res_6206_ = l_Lean_Meta_instReprConfig__1_repr(v_x_6204_, v_prec_6205_);
lean_dec(v_prec_6205_);
return v_res_6206_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object* v_a_6209_, lean_object* v_x_6210_){
_start:
{
if (lean_obj_tag(v_x_6210_) == 0)
{
uint8_t v___x_6211_; 
v___x_6211_ = 0;
return v___x_6211_;
}
else
{
lean_object* v_head_6212_; lean_object* v_tail_6213_; uint8_t v___x_6214_; 
v_head_6212_ = lean_ctor_get(v_x_6210_, 0);
v_tail_6213_ = lean_ctor_get(v_x_6210_, 1);
v___x_6214_ = lean_nat_dec_eq(v_a_6209_, v_head_6212_);
if (v___x_6214_ == 0)
{
v_x_6210_ = v_tail_6213_;
goto _start;
}
else
{
return v___x_6214_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object* v_a_6216_, lean_object* v_x_6217_){
_start:
{
uint8_t v_res_6218_; lean_object* v_r_6219_; 
v_res_6218_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_a_6216_, v_x_6217_);
lean_dec(v_x_6217_);
lean_dec(v_a_6216_);
v_r_6219_ = lean_box(v_res_6218_);
return v_r_6219_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object* v_x_6220_, lean_object* v_x_6221_){
_start:
{
switch(lean_obj_tag(v_x_6220_))
{
case 0:
{
uint8_t v___x_6222_; 
v___x_6222_ = 1;
return v___x_6222_;
}
case 1:
{
lean_object* v_idxs_6223_; uint8_t v___x_6224_; 
v_idxs_6223_ = lean_ctor_get(v_x_6220_, 0);
v___x_6224_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6221_, v_idxs_6223_);
return v___x_6224_;
}
default: 
{
lean_object* v_idxs_6225_; uint8_t v___x_6226_; 
v_idxs_6225_ = lean_ctor_get(v_x_6220_, 0);
v___x_6226_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6221_, v_idxs_6225_);
if (v___x_6226_ == 0)
{
uint8_t v___x_6227_; 
v___x_6227_ = 1;
return v___x_6227_;
}
else
{
uint8_t v___x_6228_; 
v___x_6228_ = 0;
return v___x_6228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object* v_x_6229_, lean_object* v_x_6230_){
_start:
{
uint8_t v_res_6231_; lean_object* v_r_6232_; 
v_res_6231_ = l_Lean_Meta_Occurrences_contains(v_x_6229_, v_x_6230_);
lean_dec(v_x_6230_);
lean_dec(v_x_6229_);
v_r_6232_ = lean_box(v_res_6231_);
return v_r_6232_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object* v_x_6233_){
_start:
{
if (lean_obj_tag(v_x_6233_) == 0)
{
uint8_t v___x_6234_; 
v___x_6234_ = 1;
return v___x_6234_;
}
else
{
uint8_t v___x_6235_; 
v___x_6235_ = 0;
return v___x_6235_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object* v_x_6236_){
_start:
{
uint8_t v_res_6237_; lean_object* v_r_6238_; 
v_res_6237_ = l_Lean_Meta_Occurrences_isAll(v_x_6236_);
lean_dec(v_x_6236_);
v_r_6238_ = lean_box(v_res_6237_);
return v_r_6238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(uint8_t v_x_6239_){
_start:
{
lean_object* v___x_6240_; lean_object* v___x_6241_; 
v___x_6240_ = lean_box(v_x_6239_);
v___x_6241_ = lean_obj_tag_nat(v___x_6240_);
lean_dec(v___x_6240_);
return v___x_6241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl___boxed(lean_object* v_x_6242_){
_start:
{
uint8_t v_x_4__boxed_6243_; lean_object* v_res_6244_; 
v_x_4__boxed_6243_ = lean_unbox(v_x_6242_);
v_res_6244_ = l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(v_x_4__boxed_6243_);
return v_res_6244_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object* v_k_6245_){
_start:
{
lean_inc(v_k_6245_);
return v_k_6245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object* v_k_6246_){
_start:
{
lean_object* v_res_6247_; 
v_res_6247_ = l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(v_k_6246_);
lean_dec(v_k_6246_);
return v_res_6247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object* v_motive_6248_, lean_object* v_ctorIdx_6249_, uint8_t v_t_6250_, lean_object* v_h_6251_, lean_object* v_k_6252_){
_start:
{
lean_inc(v_k_6252_);
return v_k_6252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object* v_motive_6253_, lean_object* v_ctorIdx_6254_, lean_object* v_t_6255_, lean_object* v_h_6256_, lean_object* v_k_6257_){
_start:
{
uint8_t v_t_boxed_6258_; lean_object* v_res_6259_; 
v_t_boxed_6258_ = lean_unbox(v_t_6255_);
v_res_6259_ = l_Lean_Meta_ApplyNewGoals_ctorElim(v_motive_6253_, v_ctorIdx_6254_, v_t_boxed_6258_, v_h_6256_, v_k_6257_);
lean_dec(v_k_6257_);
lean_dec(v_ctorIdx_6254_);
return v_res_6259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object* v_nonDependentFirst_6260_){
_start:
{
lean_inc(v_nonDependentFirst_6260_);
return v_nonDependentFirst_6260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object* v_nonDependentFirst_6261_){
_start:
{
lean_object* v_res_6262_; 
v_res_6262_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(v_nonDependentFirst_6261_);
lean_dec(v_nonDependentFirst_6261_);
return v_res_6262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object* v_motive_6263_, uint8_t v_t_6264_, lean_object* v_h_6265_, lean_object* v_nonDependentFirst_6266_){
_start:
{
lean_inc(v_nonDependentFirst_6266_);
return v_nonDependentFirst_6266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object* v_motive_6267_, lean_object* v_t_6268_, lean_object* v_h_6269_, lean_object* v_nonDependentFirst_6270_){
_start:
{
uint8_t v_t_boxed_6271_; lean_object* v_res_6272_; 
v_t_boxed_6271_ = lean_unbox(v_t_6268_);
v_res_6272_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(v_motive_6267_, v_t_boxed_6271_, v_h_6269_, v_nonDependentFirst_6270_);
lean_dec(v_nonDependentFirst_6270_);
return v_res_6272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object* v_nonDependentOnly_6273_){
_start:
{
lean_inc(v_nonDependentOnly_6273_);
return v_nonDependentOnly_6273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object* v_nonDependentOnly_6274_){
_start:
{
lean_object* v_res_6275_; 
v_res_6275_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(v_nonDependentOnly_6274_);
lean_dec(v_nonDependentOnly_6274_);
return v_res_6275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object* v_motive_6276_, uint8_t v_t_6277_, lean_object* v_h_6278_, lean_object* v_nonDependentOnly_6279_){
_start:
{
lean_inc(v_nonDependentOnly_6279_);
return v_nonDependentOnly_6279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object* v_motive_6280_, lean_object* v_t_6281_, lean_object* v_h_6282_, lean_object* v_nonDependentOnly_6283_){
_start:
{
uint8_t v_t_boxed_6284_; lean_object* v_res_6285_; 
v_t_boxed_6284_ = lean_unbox(v_t_6281_);
v_res_6285_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(v_motive_6280_, v_t_boxed_6284_, v_h_6282_, v_nonDependentOnly_6283_);
lean_dec(v_nonDependentOnly_6283_);
return v_res_6285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object* v_all_6286_){
_start:
{
lean_inc(v_all_6286_);
return v_all_6286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object* v_all_6287_){
_start:
{
lean_object* v_res_6288_; 
v_res_6288_ = l_Lean_Meta_ApplyNewGoals_all_elim___redArg(v_all_6287_);
lean_dec(v_all_6287_);
return v_res_6288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object* v_motive_6289_, uint8_t v_t_6290_, lean_object* v_h_6291_, lean_object* v_all_6292_){
_start:
{
lean_inc(v_all_6292_);
return v_all_6292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object* v_motive_6293_, lean_object* v_t_6294_, lean_object* v_h_6295_, lean_object* v_all_6296_){
_start:
{
uint8_t v_t_boxed_6297_; lean_object* v_res_6298_; 
v_t_boxed_6297_ = lean_unbox(v_t_6294_);
v_res_6298_ = l_Lean_Meta_ApplyNewGoals_all_elim(v_motive_6293_, v_t_boxed_6297_, v_h_6295_, v_all_6296_);
lean_dec(v_all_6296_);
return v_res_6298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object* v_c_6312_){
_start:
{
lean_object* v___x_6313_; uint8_t v___x_6314_; 
v___x_6313_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v_c_6312_);
v___x_6314_ = l_Lean_Syntax_isOfKind(v_c_6312_, v___x_6313_);
if (v___x_6314_ == 0)
{
lean_object* v___x_6315_; uint8_t v___x_6316_; 
v___x_6315_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
lean_inc(v_c_6312_);
v___x_6316_ = l_Lean_Syntax_isOfKind(v_c_6312_, v___x_6315_);
if (v___x_6316_ == 0)
{
lean_object* v___x_6317_; uint8_t v___x_6318_; 
v___x_6317_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__4));
lean_inc(v_c_6312_);
v___x_6318_ = l_Lean_Syntax_isOfKind(v_c_6312_, v___x_6317_);
if (v___x_6318_ == 0)
{
lean_object* v___x_6319_; 
lean_dec(v_c_6312_);
v___x_6319_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
return v___x_6319_;
}
else
{
lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6322_; 
v___x_6320_ = lean_unsigned_to_nat(1u);
v___x_6321_ = lean_mk_empty_array_with_capacity(v___x_6320_);
v___x_6322_ = lean_array_push(v___x_6321_, v_c_6312_);
return v___x_6322_;
}
}
else
{
lean_object* v___x_6323_; lean_object* v___x_6324_; lean_object* v___x_6325_; 
v___x_6323_ = lean_unsigned_to_nat(0u);
v___x_6324_ = l_Lean_Syntax_getArg(v_c_6312_, v___x_6323_);
lean_dec(v_c_6312_);
v___x_6325_ = l_Lean_Syntax_getArgs(v___x_6324_);
lean_dec(v___x_6324_);
return v___x_6325_;
}
}
else
{
lean_object* v___x_6326_; lean_object* v___x_6327_; lean_object* v___x_6328_; lean_object* v___x_6329_; uint8_t v___x_6330_; 
v___x_6326_ = l_Lean_Syntax_getArgs(v_c_6312_);
lean_dec(v_c_6312_);
v___x_6327_ = lean_unsigned_to_nat(0u);
v___x_6328_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_6329_ = lean_array_get_size(v___x_6326_);
v___x_6330_ = lean_nat_dec_lt(v___x_6327_, v___x_6329_);
if (v___x_6330_ == 0)
{
lean_dec_ref(v___x_6326_);
return v___x_6328_;
}
else
{
size_t v___x_6331_; size_t v___x_6332_; lean_object* v___x_6333_; 
v___x_6331_ = ((size_t)0ULL);
v___x_6332_ = lean_usize_of_nat(v___x_6329_);
v___x_6333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v___x_6326_, v___x_6331_, v___x_6332_, v___x_6328_);
lean_dec_ref(v___x_6326_);
return v___x_6333_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object* v_as_6334_, size_t v_i_6335_, size_t v_stop_6336_, lean_object* v_b_6337_){
_start:
{
uint8_t v___x_6338_; 
v___x_6338_ = lean_usize_dec_eq(v_i_6335_, v_stop_6336_);
if (v___x_6338_ == 0)
{
lean_object* v___x_6339_; lean_object* v___x_6340_; lean_object* v___x_6341_; size_t v___x_6342_; size_t v___x_6343_; 
v___x_6339_ = lean_array_uget_borrowed(v_as_6334_, v_i_6335_);
lean_inc(v___x_6339_);
v___x_6340_ = l_Lean_Parser_Tactic_getConfigItems(v___x_6339_);
v___x_6341_ = l_Array_append___redArg(v_b_6337_, v___x_6340_);
lean_dec_ref(v___x_6340_);
v___x_6342_ = ((size_t)1ULL);
v___x_6343_ = lean_usize_add(v_i_6335_, v___x_6342_);
v_i_6335_ = v___x_6343_;
v_b_6337_ = v___x_6341_;
goto _start;
}
else
{
return v_b_6337_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object* v_as_6345_, lean_object* v_i_6346_, lean_object* v_stop_6347_, lean_object* v_b_6348_){
_start:
{
size_t v_i_boxed_6349_; size_t v_stop_boxed_6350_; lean_object* v_res_6351_; 
v_i_boxed_6349_ = lean_unbox_usize(v_i_6346_);
lean_dec(v_i_6346_);
v_stop_boxed_6350_ = lean_unbox_usize(v_stop_6347_);
lean_dec(v_stop_6347_);
v_res_6351_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v_as_6345_, v_i_boxed_6349_, v_stop_boxed_6350_, v_b_6348_);
lean_dec_ref(v_as_6345_);
return v_res_6351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object* v_items_6352_){
_start:
{
lean_object* v___x_6353_; lean_object* v___x_6354_; lean_object* v___x_6355_; lean_object* v___x_6356_; lean_object* v___x_6357_; 
v___x_6353_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
v___x_6354_ = lean_box(2);
v___x_6355_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_6356_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_6356_, 0, v___x_6354_);
lean_ctor_set(v___x_6356_, 1, v___x_6355_);
lean_ctor_set(v___x_6356_, 2, v_items_6352_);
v___x_6357_ = l_Lean_Syntax_node1(v___x_6354_, v___x_6353_, v___x_6356_);
return v___x_6357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object* v_cfg_6358_, lean_object* v_cfg_x27_6359_){
_start:
{
lean_object* v___x_6360_; lean_object* v___x_6361_; lean_object* v___x_6362_; lean_object* v___x_6363_; 
v___x_6360_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_6358_);
v___x_6361_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_x27_6359_);
v___x_6362_ = l_Array_append___redArg(v___x_6360_, v___x_6361_);
lean_dec_ref(v___x_6361_);
v___x_6363_ = l_Lean_Parser_Tactic_mkOptConfig(v___x_6362_);
return v___x_6363_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_version_major = _init_l_Lean_version_major();
lean_mark_persistent(l_Lean_version_major);
l_Lean_version_minor = _init_l_Lean_version_minor();
lean_mark_persistent(l_Lean_version_minor);
l_Lean_version_patch = _init_l_Lean_version_patch();
lean_mark_persistent(l_Lean_version_patch);
l_Lean_version_isRelease = _init_l_Lean_version_isRelease();
l_Lean_version_specialDesc = _init_l_Lean_version_specialDesc();
lean_mark_persistent(l_Lean_version_specialDesc);
l_Lean_versionStringCore = _init_l_Lean_versionStringCore();
lean_mark_persistent(l_Lean_versionStringCore);
l_Lean_toolchain = _init_l_Lean_toolchain();
lean_mark_persistent(l_Lean_toolchain);
l_Lean_idBeginEscape = _init_l_Lean_idBeginEscape();
l_Lean_idEndEscape = _init_l_Lean_idEndEscape();
l_Lean_Syntax_decodeQuotedChar___boxed__const__1 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__1);
l_Lean_Syntax_decodeQuotedChar___boxed__const__2 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__2);
l_Lean_Syntax_decodeQuotedChar___boxed__const__3 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__3);
l_Lean_Syntax_decodeQuotedChar___boxed__const__4 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__4);
l_Lean_Syntax_decodeQuotedChar___boxed__const__5 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__5);
l_Lean_Syntax_decodeQuotedChar___boxed__const__6 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__6);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2);
l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Meta_Defs(builtin);
}
#ifdef __cplusplus
}
#endif
