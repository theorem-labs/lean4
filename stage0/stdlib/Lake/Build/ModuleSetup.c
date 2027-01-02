// Lean compiler output
// Module: Lake.Build.ModuleSetup
// Imports: public import Lean.Setup public import Lean.Data.NameMap public import Init.System.IO public import Lake.Util.OrdHashSet public import Std.Data.TreeSet.Basic public import Init.Data.Array.QSort public import Std.Data.HashSet.Basic import Init.Data.Array.Basic import Init.Data.Option.Basic import Init.While import Init.Data.String.TakeDrop import Init.Data.String.Search import Init.Data.String.Legacy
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_revPositions(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_strict_or(uint8_t, uint8_t);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lake_OrdHashSet_appendArray___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_OrdHashSet_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_self_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_self_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_none_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_none_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_some_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_some_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_directProvider___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_directProvider___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_directProvider(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_directProvider___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_providersAgree___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_providersAgree___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_providersAgree___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__0 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__0_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__1 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__1_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__2 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__2_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__3 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__3_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__4 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__4_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__5 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__5_value;
static const lean_closure_object l_Lake_providersAgree___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_providersAgree___redArg___closed__6 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__6_value;
static const lean_ctor_object l_Lake_providersAgree___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_providersAgree___redArg___closed__0_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__1_value)}};
static const lean_object* l_Lake_providersAgree___redArg___closed__7 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__7_value;
static const lean_ctor_object l_Lake_providersAgree___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_providersAgree___redArg___closed__7_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__2_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__3_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__4_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__5_value)}};
static const lean_object* l_Lake_providersAgree___redArg___closed__8 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__8_value;
static const lean_ctor_object l_Lake_providersAgree___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_providersAgree___redArg___closed__8_value),((lean_object*)&l_Lake_providersAgree___redArg___closed__6_value)}};
static const lean_object* l_Lake_providersAgree___redArg___closed__9 = (const lean_object*)&l_Lake_providersAgree___redArg___closed__9_value;
LEAN_EXPORT uint8_t l_Lake_providersAgree___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_providersAgree___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_providersAgree(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_providersAgree___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedImporterLevel_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedImporterLevel;
LEAN_EXPORT uint8_t l_Lake_instBEqImporterLevel_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instBEqImporterLevel_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqImporterLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqImporterLevel_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqImporterLevel___closed__0 = (const lean_object*)&l_Lake_instBEqImporterLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqImporterLevel = (const lean_object*)&l_Lake_instBEqImporterLevel___closed__0_value;
static const lean_string_object l_Lake_instReprImporterLevel_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ImporterLevel.legacy"};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__0 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprImporterLevel_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImporterLevel_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__1 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__1_value;
static const lean_string_object l_Lake_instReprImporterLevel_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ImporterLevel.module"};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__2 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprImporterLevel_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImporterLevel_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__3 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__3_value;
static const lean_string_object l_Lake_instReprImporterLevel_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lake.ImporterLevel.moduleAtServer"};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__4 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprImporterLevel_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImporterLevel_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprImporterLevel_repr___closed__5 = (const lean_object*)&l_Lake_instReprImporterLevel_repr___closed__5_value;
static lean_once_cell_t l_Lake_instReprImporterLevel_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprImporterLevel_repr___closed__6;
static lean_once_cell_t l_Lake_instReprImporterLevel_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprImporterLevel_repr___closed__7;
LEAN_EXPORT lean_object* l_Lake_instReprImporterLevel_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImporterLevel_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprImporterLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprImporterLevel_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprImporterLevel___closed__0 = (const lean_object*)&l_Lake_instReprImporterLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprImporterLevel = (const lean_object*)&l_Lake_instReprImporterLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_ImporterLevel_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqImporterLevel(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqImporterLevel___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ImporterLevel_isModule(uint8_t);
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_isModule___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__1;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__2;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__3;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__4;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__5;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__6;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__7;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__8;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__9;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__10;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__11;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__12;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__13;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__14;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__15;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__16;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1;
static lean_once_cell_t l_Lake_leanShortOptsWithArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_leanShortOptsWithArg___closed__17;
LEAN_EXPORT lean_object* l_Lake_leanShortOptsWithArg;
static const lean_string_object l_Lake_leanLongOpts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "print-libdir"};
static const lean_object* l_Lake_leanLongOpts___closed__0 = (const lean_object*)&l_Lake_leanLongOpts___closed__0_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__1 = (const lean_object*)&l_Lake_leanLongOpts___closed__1_value;
static const lean_string_object l_Lake_leanLongOpts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "incr-save"};
static const lean_object* l_Lake_leanLongOpts___closed__2 = (const lean_object*)&l_Lake_leanLongOpts___closed__2_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__3 = (const lean_object*)&l_Lake_leanLongOpts___closed__3_value;
static const lean_string_object l_Lake_leanLongOpts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "incr-load"};
static const lean_object* l_Lake_leanLongOpts___closed__4 = (const lean_object*)&l_Lake_leanLongOpts___closed__4_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__5 = (const lean_object*)&l_Lake_leanLongOpts___closed__5_value;
static const lean_string_object l_Lake_leanLongOpts___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "incr-header-save"};
static const lean_object* l_Lake_leanLongOpts___closed__6 = (const lean_object*)&l_Lake_leanLongOpts___closed__6_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__7 = (const lean_object*)&l_Lake_leanLongOpts___closed__7_value;
static const lean_string_object l_Lake_leanLongOpts___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l_Lake_leanLongOpts___closed__8 = (const lean_object*)&l_Lake_leanLongOpts___closed__8_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__9 = (const lean_object*)&l_Lake_leanLongOpts___closed__9_value;
static const lean_string_object l_Lake_leanLongOpts___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "load-dynlib"};
static const lean_object* l_Lake_leanLongOpts___closed__10 = (const lean_object*)&l_Lake_leanLongOpts___closed__10_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__11 = (const lean_object*)&l_Lake_leanLongOpts___closed__11_value;
static const lean_string_object l_Lake_leanLongOpts___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "setup"};
static const lean_object* l_Lake_leanLongOpts___closed__12 = (const lean_object*)&l_Lake_leanLongOpts___closed__12_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__13 = (const lean_object*)&l_Lake_leanLongOpts___closed__13_value;
static const lean_string_object l_Lake_leanLongOpts___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lake_leanLongOpts___closed__14 = (const lean_object*)&l_Lake_leanLongOpts___closed__14_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__15 = (const lean_object*)&l_Lake_leanLongOpts___closed__15_value;
static const lean_string_object l_Lake_leanLongOpts___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "json"};
static const lean_object* l_Lake_leanLongOpts___closed__16 = (const lean_object*)&l_Lake_leanLongOpts___closed__16_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__17 = (const lean_object*)&l_Lake_leanLongOpts___closed__17_value;
static const lean_string_object l_Lake_leanLongOpts___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "print-prefix"};
static const lean_object* l_Lake_leanLongOpts___closed__18 = (const lean_object*)&l_Lake_leanLongOpts___closed__18_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__19 = (const lean_object*)&l_Lake_leanLongOpts___closed__19_value;
static const lean_string_object l_Lake_leanLongOpts___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "threads"};
static const lean_object* l_Lake_leanLongOpts___closed__20 = (const lean_object*)&l_Lake_leanLongOpts___closed__20_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__20_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__21 = (const lean_object*)&l_Lake_leanLongOpts___closed__21_value;
static const lean_string_object l_Lake_leanLongOpts___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tstack"};
static const lean_object* l_Lake_leanLongOpts___closed__22 = (const lean_object*)&l_Lake_leanLongOpts___closed__22_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__23 = (const lean_object*)&l_Lake_leanLongOpts___closed__23_value;
static const lean_string_object l_Lake_leanLongOpts___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "server"};
static const lean_object* l_Lake_leanLongOpts___closed__24 = (const lean_object*)&l_Lake_leanLongOpts___closed__24_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__24_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__25 = (const lean_object*)&l_Lake_leanLongOpts___closed__25_value;
static const lean_string_object l_Lake_leanLongOpts___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "worker"};
static const lean_object* l_Lake_leanLongOpts___closed__26 = (const lean_object*)&l_Lake_leanLongOpts___closed__26_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__26_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__27 = (const lean_object*)&l_Lake_leanLongOpts___closed__27_value;
static const lean_string_object l_Lake_leanLongOpts___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "plugin"};
static const lean_object* l_Lake_leanLongOpts___closed__28 = (const lean_object*)&l_Lake_leanLongOpts___closed__28_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__28_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__29 = (const lean_object*)&l_Lake_leanLongOpts___closed__29_value;
static const lean_string_object l_Lake_leanLongOpts___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_leanLongOpts___closed__30 = (const lean_object*)&l_Lake_leanLongOpts___closed__30_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__30_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__31 = (const lean_object*)&l_Lake_leanLongOpts___closed__31_value;
static const lean_string_object l_Lake_leanLongOpts___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lake_leanLongOpts___closed__32 = (const lean_object*)&l_Lake_leanLongOpts___closed__32_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__33 = (const lean_object*)&l_Lake_leanLongOpts___closed__33_value;
static const lean_string_object l_Lake_leanLongOpts___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "features"};
static const lean_object* l_Lake_leanLongOpts___closed__34 = (const lean_object*)&l_Lake_leanLongOpts___closed__34_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__34_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__35 = (const lean_object*)&l_Lake_leanLongOpts___closed__35_value;
static const lean_string_object l_Lake_leanLongOpts___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "exitOnPanic"};
static const lean_object* l_Lake_leanLongOpts___closed__36 = (const lean_object*)&l_Lake_leanLongOpts___closed__36_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__36_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__37 = (const lean_object*)&l_Lake_leanLongOpts___closed__37_value;
static const lean_string_object l_Lake_leanLongOpts___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "quiet"};
static const lean_object* l_Lake_leanLongOpts___closed__38 = (const lean_object*)&l_Lake_leanLongOpts___closed__38_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__38_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__39 = (const lean_object*)&l_Lake_leanLongOpts___closed__39_value;
static const lean_string_object l_Lake_leanLongOpts___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deps"};
static const lean_object* l_Lake_leanLongOpts___closed__40 = (const lean_object*)&l_Lake_leanLongOpts___closed__40_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__40_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__41 = (const lean_object*)&l_Lake_leanLongOpts___closed__41_value;
static const lean_string_object l_Lake_leanLongOpts___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "src-deps"};
static const lean_object* l_Lake_leanLongOpts___closed__42 = (const lean_object*)&l_Lake_leanLongOpts___closed__42_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__42_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__43 = (const lean_object*)&l_Lake_leanLongOpts___closed__43_value;
static const lean_string_object l_Lake_leanLongOpts___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "deps-json"};
static const lean_object* l_Lake_leanLongOpts___closed__44 = (const lean_object*)&l_Lake_leanLongOpts___closed__44_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__44_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__45 = (const lean_object*)&l_Lake_leanLongOpts___closed__45_value;
static const lean_string_object l_Lake_leanLongOpts___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l_Lake_leanLongOpts___closed__46 = (const lean_object*)&l_Lake_leanLongOpts___closed__46_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__46_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__47 = (const lean_object*)&l_Lake_leanLongOpts___closed__47_value;
static const lean_string_object l_Lake_leanLongOpts___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "root"};
static const lean_object* l_Lake_leanLongOpts___closed__48 = (const lean_object*)&l_Lake_leanLongOpts___closed__48_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__48_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__49 = (const lean_object*)&l_Lake_leanLongOpts___closed__49_value;
static const lean_string_object l_Lake_leanLongOpts___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "memory"};
static const lean_object* l_Lake_leanLongOpts___closed__50 = (const lean_object*)&l_Lake_leanLongOpts___closed__50_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__50_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__51 = (const lean_object*)&l_Lake_leanLongOpts___closed__51_value;
static const lean_string_object l_Lake_leanLongOpts___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trust"};
static const lean_object* l_Lake_leanLongOpts___closed__52 = (const lean_object*)&l_Lake_leanLongOpts___closed__52_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__52_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__53 = (const lean_object*)&l_Lake_leanLongOpts___closed__53_value;
static const lean_string_object l_Lake_leanLongOpts___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "profile"};
static const lean_object* l_Lake_leanLongOpts___closed__54 = (const lean_object*)&l_Lake_leanLongOpts___closed__54_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__54_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__55 = (const lean_object*)&l_Lake_leanLongOpts___closed__55_value;
static const lean_string_object l_Lake_leanLongOpts___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stats"};
static const lean_object* l_Lake_leanLongOpts___closed__56 = (const lean_object*)&l_Lake_leanLongOpts___closed__56_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__56_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__57 = (const lean_object*)&l_Lake_leanLongOpts___closed__57_value;
static const lean_string_object l_Lake_leanLongOpts___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "run"};
static const lean_object* l_Lake_leanLongOpts___closed__58 = (const lean_object*)&l_Lake_leanLongOpts___closed__58_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__58_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__59 = (const lean_object*)&l_Lake_leanLongOpts___closed__59_value;
static const lean_string_object l_Lake_leanLongOpts___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l_Lake_leanLongOpts___closed__60 = (const lean_object*)&l_Lake_leanLongOpts___closed__60_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__60_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__61 = (const lean_object*)&l_Lake_leanLongOpts___closed__61_value;
static const lean_string_object l_Lake_leanLongOpts___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l_Lake_leanLongOpts___closed__62 = (const lean_object*)&l_Lake_leanLongOpts___closed__62_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__62_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__63 = (const lean_object*)&l_Lake_leanLongOpts___closed__63_value;
static const lean_string_object l_Lake_leanLongOpts___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l_Lake_leanLongOpts___closed__64 = (const lean_object*)&l_Lake_leanLongOpts___closed__64_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__64_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__65 = (const lean_object*)&l_Lake_leanLongOpts___closed__65_value;
static const lean_string_object l_Lake_leanLongOpts___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stdin"};
static const lean_object* l_Lake_leanLongOpts___closed__66 = (const lean_object*)&l_Lake_leanLongOpts___closed__66_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__66_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__67 = (const lean_object*)&l_Lake_leanLongOpts___closed__67_value;
static const lean_string_object l_Lake_leanLongOpts___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Lake_leanLongOpts___closed__68 = (const lean_object*)&l_Lake_leanLongOpts___closed__68_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__68_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__69 = (const lean_object*)&l_Lake_leanLongOpts___closed__69_value;
static const lean_string_object l_Lake_leanLongOpts___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "help"};
static const lean_object* l_Lake_leanLongOpts___closed__70 = (const lean_object*)&l_Lake_leanLongOpts___closed__70_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__70_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__71 = (const lean_object*)&l_Lake_leanLongOpts___closed__71_value;
static const lean_string_object l_Lake_leanLongOpts___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l_Lake_leanLongOpts___closed__72 = (const lean_object*)&l_Lake_leanLongOpts___closed__72_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__72_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__73 = (const lean_object*)&l_Lake_leanLongOpts___closed__73_value;
static const lean_string_object l_Lake_leanLongOpts___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "short-version"};
static const lean_object* l_Lake_leanLongOpts___closed__74 = (const lean_object*)&l_Lake_leanLongOpts___closed__74_value;
static const lean_ctor_object l_Lake_leanLongOpts___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanLongOpts___closed__74_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanLongOpts___closed__75 = (const lean_object*)&l_Lake_leanLongOpts___closed__75_value;
static const lean_array_object l_Lake_leanLongOpts___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*38, .m_other = 0, .m_tag = 246}, .m_size = 38, .m_capacity = 38, .m_data = {((lean_object*)&l_Lake_leanLongOpts___closed__69_value),((lean_object*)&l_Lake_leanLongOpts___closed__71_value),((lean_object*)&l_Lake_leanLongOpts___closed__73_value),((lean_object*)&l_Lake_leanLongOpts___closed__75_value),((lean_object*)&l_Lake_leanLongOpts___closed__59_value),((lean_object*)&l_Lake_leanLongOpts___closed__61_value),((lean_object*)&l_Lake_leanLongOpts___closed__63_value),((lean_object*)&l_Lake_leanLongOpts___closed__65_value),((lean_object*)&l_Lake_leanLongOpts___closed__67_value),((lean_object*)&l_Lake_leanLongOpts___closed__49_value),((lean_object*)&l_Lake_leanLongOpts___closed__51_value),((lean_object*)&l_Lake_leanLongOpts___closed__53_value),((lean_object*)&l_Lake_leanLongOpts___closed__55_value),((lean_object*)&l_Lake_leanLongOpts___closed__57_value),((lean_object*)&l_Lake_leanLongOpts___closed__39_value),((lean_object*)&l_Lake_leanLongOpts___closed__41_value),((lean_object*)&l_Lake_leanLongOpts___closed__43_value),((lean_object*)&l_Lake_leanLongOpts___closed__45_value),((lean_object*)&l_Lake_leanLongOpts___closed__47_value),((lean_object*)&l_Lake_leanLongOpts___closed__31_value),((lean_object*)&l_Lake_leanLongOpts___closed__33_value),((lean_object*)&l_Lake_leanLongOpts___closed__35_value),((lean_object*)&l_Lake_leanLongOpts___closed__37_value),((lean_object*)&l_Lake_leanLongOpts___closed__21_value),((lean_object*)&l_Lake_leanLongOpts___closed__23_value),((lean_object*)&l_Lake_leanLongOpts___closed__25_value),((lean_object*)&l_Lake_leanLongOpts___closed__27_value),((lean_object*)&l_Lake_leanLongOpts___closed__29_value),((lean_object*)&l_Lake_leanLongOpts___closed__11_value),((lean_object*)&l_Lake_leanLongOpts___closed__13_value),((lean_object*)&l_Lake_leanLongOpts___closed__15_value),((lean_object*)&l_Lake_leanLongOpts___closed__17_value),((lean_object*)&l_Lake_leanLongOpts___closed__19_value),((lean_object*)&l_Lake_leanLongOpts___closed__1_value),((lean_object*)&l_Lake_leanLongOpts___closed__3_value),((lean_object*)&l_Lake_leanLongOpts___closed__5_value),((lean_object*)&l_Lake_leanLongOpts___closed__7_value),((lean_object*)&l_Lake_leanLongOpts___closed__9_value)}};
static const lean_object* l_Lake_leanLongOpts___closed__76 = (const lean_object*)&l_Lake_leanLongOpts___closed__76_value;
LEAN_EXPORT const lean_object* l_Lake_leanLongOpts = (const lean_object*)&l_Lake_leanLongOpts___closed__76_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_leanShortGroup_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_leanShortGroup_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_leanShortGroup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanShortGroup___closed__0 = (const lean_object*)&l_Lake_leanShortGroup___closed__0_value;
static const lean_ctor_object l_Lake_leanShortGroup___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_leanShortGroup___closed__0_value)}};
static const lean_object* l_Lake_leanShortGroup___closed__1 = (const lean_object*)&l_Lake_leanShortGroup___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_leanShortGroup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__0_value;
static const lean_array_object l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__1_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_leanDefines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_leanDefines___closed__0 = (const lean_object*)&l_Lake_leanDefines___closed__0_value;
static const lean_ctor_object l_Lake_leanDefines___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_leanDefines___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_leanDefines___closed__1 = (const lean_object*)&l_Lake_leanDefines___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_leanDefines(lean_object*);
LEAN_EXPORT lean_object* l_Lake_leanDefines___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Elab.inServer=true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Elab.inServer=false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__1_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0(uint8_t, lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_importsAtServerLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lake_importsAtServerLevel___closed__0 = (const lean_object*)&l_Lake_importsAtServerLevel___closed__0_value;
static const lean_string_object l_Lake_importsAtServerLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "inServer"};
static const lean_object* l_Lake_importsAtServerLevel___closed__1 = (const lean_object*)&l_Lake_importsAtServerLevel___closed__1_value;
static const lean_ctor_object l_Lake_importsAtServerLevel___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_importsAtServerLevel___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l_Lake_importsAtServerLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_importsAtServerLevel___closed__2_value_aux_0),((lean_object*)&l_Lake_importsAtServerLevel___closed__1_value),LEAN_SCALAR_PTR_LITERAL(68, 240, 154, 175, 204, 241, 45, 132)}};
static const lean_object* l_Lake_importsAtServerLevel___closed__2 = (const lean_object*)&l_Lake_importsAtServerLevel___closed__2_value;
LEAN_EXPORT uint8_t l_Lake_importsAtServerLevel(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importsAtServerLevel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_importerLevel(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_importerLevel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedSlotKind_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedSlotKind;
LEAN_EXPORT uint8_t l_Lake_instBEqSlotKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instBEqSlotKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqSlotKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqSlotKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqSlotKind___closed__0 = (const lean_object*)&l_Lake_instBEqSlotKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqSlotKind = (const lean_object*)&l_Lake_instBEqSlotKind___closed__0_value;
static const lean_string_object l_Lake_instReprSlotKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.SlotKind.legacy"};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__0 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprSlotKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSlotKind_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__1 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__1_value;
static const lean_string_object l_Lake_instReprSlotKind_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.SlotKind.module"};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__2 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprSlotKind_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSlotKind_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__3 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__3_value;
static const lean_string_object l_Lake_instReprSlotKind_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lake.SlotKind.all"};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__4 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprSlotKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSlotKind_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprSlotKind_repr___closed__5 = (const lean_object*)&l_Lake_instReprSlotKind_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_instReprSlotKind_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprSlotKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprSlotKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprSlotKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprSlotKind___closed__0 = (const lean_object*)&l_Lake_instReprSlotKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprSlotKind = (const lean_object*)&l_Lake_instReprSlotKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_SlotKind_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotKind_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSlotKind(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSlotKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_legacy_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_legacy_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_module_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_module_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_slotKind___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_slotKind___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_slotKind(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_slotKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_directSlotAll(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_directSlotAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlot(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedImportArtsFor_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedImportArtsFor;
LEAN_EXPORT uint8_t l_Lake_instBEqImportArtsFor_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instBEqImportArtsFor_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqImportArtsFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqImportArtsFor_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqImportArtsFor___closed__0 = (const lean_object*)&l_Lake_instBEqImportArtsFor___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqImportArtsFor = (const lean_object*)&l_Lake_instBEqImportArtsFor___closed__0_value;
static const lean_string_object l_Lake_instReprImportArtsFor_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lake.ImportArtsFor.build"};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__0 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprImportArtsFor_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__1 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__1_value;
static const lean_string_object l_Lake_instReprImportArtsFor_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ImportArtsFor.leanir"};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__2 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprImportArtsFor_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__3 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__3_value;
static const lean_string_object l_Lake_instReprImportArtsFor_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ImportArtsFor.server"};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__4 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprImportArtsFor_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprImportArtsFor_repr___closed__5 = (const lean_object*)&l_Lake_instReprImportArtsFor_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_instReprImportArtsFor_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportArtsFor_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprImportArtsFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprImportArtsFor_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprImportArtsFor___closed__0 = (const lean_object*)&l_Lake_instReprImportArtsFor___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprImportArtsFor = (const lean_object*)&l_Lake_instReprImportArtsFor___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_ImportArtsFor_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqImportArtsFor(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqImportArtsFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedHandedSlot_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedHandedSlot;
LEAN_EXPORT uint8_t l_Lake_instBEqHandedSlot_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instBEqHandedSlot_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqHandedSlot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqHandedSlot_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqHandedSlot___closed__0 = (const lean_object*)&l_Lake_instBEqHandedSlot___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqHandedSlot = (const lean_object*)&l_Lake_instBEqHandedSlot___closed__0_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.HandedSlot.whole"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__0 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__1 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__1_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.HandedSlot.olean"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__2 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__3 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__3_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lake.HandedSlot.oleanIr"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__4 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__5 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__5_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.HandedSlot.oleanIrSig"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__6 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__7 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__7_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.HandedSlot.serverData"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__8 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__9 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__9_value;
static const lean_string_object l_Lake_instReprHandedSlot_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.HandedSlot.irOnly"};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__10 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__10_value;
static const lean_ctor_object l_Lake_instReprHandedSlot_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHandedSlot_repr___closed__10_value)}};
static const lean_object* l_Lake_instReprHandedSlot_repr___closed__11 = (const lean_object*)&l_Lake_instReprHandedSlot_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_instReprHandedSlot_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprHandedSlot_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprHandedSlot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprHandedSlot_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprHandedSlot___closed__0 = (const lean_object*)&l_Lake_instReprHandedSlot___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprHandedSlot = (const lean_object*)&l_Lake_instReprHandedSlot___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_HandedSlot_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHandedSlot(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHandedSlot___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_handedSlot(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_handedSlot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_HandedSlot_rows_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_HandedSlot_rows_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_HandedSlot_rows_x3f___redArg___closed__0_value;
static lean_once_cell_t l_Lake_HandedSlot_rows_x3f___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HandedSlot_rows_x3f___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___lam__0(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkDirect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dataWalk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__3(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__6(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__5(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_walkSlots___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_walkSlots___redArg___closed__0 = (const lean_object*)&l_Lake_walkSlots___redArg___closed__0_value;
static const lean_closure_object l_Lake_walkSlots___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_walkSlots___redArg___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_walkSlots___redArg___closed__1 = (const lean_object*)&l_Lake_walkSlots___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_walkSlots___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importClosureStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importClosureStep___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importClosureStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importClosureStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_module_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_module_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_library_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ImportLib_library_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instBEqImportLib_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instBEqImportLib_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprImportLib_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.ImportLib.module"};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprImportLib_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprImportLib_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__2_value;
static const lean_string_object l_Lake_instReprImportLib_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.ImportLib.library"};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__3_value;
static const lean_ctor_object l_Lake_instReprImportLib_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__3_value)}};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprImportLib_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprImportLib_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprImportLib_repr___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportLib___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprImportLib(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_importLibs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_importLibs___redArg___closed__0 = (const lean_object*)&l_Lake_importLibs___redArg___closed__0_value;
static const lean_closure_object l_Lake_importLibs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_importLibs___redArg___closed__1 = (const lean_object*)&l_Lake_importLibs___redArg___closed__1_value;
static lean_once_cell_t l_Lake_importLibs___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_importLibs___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importLibs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_importLibs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_loadOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_HandedSlot_rows_x3f___redArg___closed__0_value)}};
static const lean_object* l_Lake_loadOrder___redArg___closed__0 = (const lean_object*)&l_Lake_loadOrder___redArg___closed__0_value;
static const lean_ctor_object l_Lake_loadOrder___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Lake_HandedSlot_rows_x3f___redArg___closed__0_value)}};
static const lean_object* l_Lake_loadOrder___redArg___closed__1 = (const lean_object*)&l_Lake_loadOrder___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_loadOrder___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_loadOrder___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_loadOrder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_loadOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StaticSetup_toSetup(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StaticSetup_toSetup___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_DirectProvider_ctorIdx___impl___redArg(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lake_DirectProvider_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
if (lean_obj_tag(v_t_11_) == 2)
{
lean_object* v_providers_13_; lean_object* v___x_14_; 
v_providers_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_providers_13_);
lean_dec_ref_known(v_t_11_, 1);
v___x_14_ = lean_apply_2(v_k_12_, v_providers_13_, lean_box(0));
return v___x_14_;
}
else
{
lean_dec(v_t_11_);
return v_k_12_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim(lean_object* v_00_u03b1_15_, lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_18_, v_k_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_ctorElim___boxed(lean_object* v_00_u03b1_22_, lean_object* v_motive_23_, lean_object* v_ctorIdx_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_k_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lake_DirectProvider_ctorElim(v_00_u03b1_22_, v_motive_23_, v_ctorIdx_24_, v_t_25_, v_h_26_, v_k_27_);
lean_dec(v_ctorIdx_24_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_self_elim___redArg(lean_object* v_t_29_, lean_object* v_self_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_29_, v_self_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_self_elim(lean_object* v_00_u03b1_32_, lean_object* v_motive_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_self_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_34_, v_self_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_none_elim___redArg(lean_object* v_t_38_, lean_object* v_none_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_38_, v_none_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_none_elim(lean_object* v_00_u03b1_41_, lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_none_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_43_, v_none_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_some_elim___redArg(lean_object* v_t_47_, lean_object* v_some_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_47_, v_some_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectProvider_some_elim(lean_object* v_00_u03b1_50_, lean_object* v_motive_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_some_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lake_DirectProvider_ctorElim___redArg(v_t_52_, v_some_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lake_directProvider___redArg(lean_object* v_self_56_, lean_object* v_imp_57_, lean_object* v_providers_58_){
_start:
{
lean_object* v_module_59_; uint8_t v___x_60_; 
v_module_59_ = lean_ctor_get(v_imp_57_, 0);
v___x_60_ = lean_name_eq(v_module_59_, v_self_56_);
if (v___x_60_ == 0)
{
lean_object* v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_61_ = lean_unsigned_to_nat(0u);
v___x_62_ = lean_array_get_size(v_providers_58_);
v___x_63_ = lean_nat_dec_lt(v___x_61_, v___x_62_);
if (v___x_63_ == 0)
{
lean_object* v___x_64_; 
lean_dec_ref(v_providers_58_);
v___x_64_ = lean_box(1);
return v___x_64_;
}
else
{
lean_object* v___x_65_; 
v___x_65_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_65_, 0, v_providers_58_);
return v___x_65_;
}
}
else
{
lean_object* v___x_66_; 
lean_dec_ref(v_providers_58_);
v___x_66_ = lean_box(0);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_directProvider___redArg___boxed(lean_object* v_self_67_, lean_object* v_imp_68_, lean_object* v_providers_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lake_directProvider___redArg(v_self_67_, v_imp_68_, v_providers_69_);
lean_dec_ref(v_imp_68_);
lean_dec(v_self_67_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lake_directProvider(lean_object* v_00_u03b1_71_, lean_object* v_self_72_, lean_object* v_imp_73_, lean_object* v_providers_74_){
_start:
{
lean_object* v_module_75_; uint8_t v___x_76_; 
v_module_75_ = lean_ctor_get(v_imp_73_, 0);
v___x_76_ = lean_name_eq(v_module_75_, v_self_72_);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_array_get_size(v_providers_74_);
v___x_79_ = lean_nat_dec_lt(v___x_77_, v___x_78_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; 
lean_dec_ref(v_providers_74_);
v___x_80_ = lean_box(1);
return v___x_80_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_81_, 0, v_providers_74_);
return v___x_81_;
}
}
else
{
lean_object* v___x_82_; 
lean_dec_ref(v_providers_74_);
v___x_82_ = lean_box(0);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_directProvider___boxed(lean_object* v_00_u03b1_83_, lean_object* v_self_84_, lean_object* v_imp_85_, lean_object* v_providers_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Lake_directProvider(v_00_u03b1_83_, v_self_84_, v_imp_85_, v_providers_86_);
lean_dec_ref(v_imp_85_);
lean_dec(v_self_84_);
return v_res_87_;
}
}
LEAN_EXPORT uint8_t l_Lake_providersAgree___redArg___lam__0(lean_object* v_inst_88_, lean_object* v___x_89_, uint8_t v___x_90_, lean_object* v_v_91_){
_start:
{
lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_92_ = lean_apply_2(v_inst_88_, v_v_91_, v___x_89_);
v___x_93_ = lean_unbox(v___x_92_);
if (v___x_93_ == 0)
{
return v___x_90_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = 0;
return v___x_94_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_providersAgree___redArg___lam__0___boxed(lean_object* v_inst_95_, lean_object* v___x_96_, lean_object* v___x_97_, lean_object* v_v_98_){
_start:
{
uint8_t v___x_185__boxed_99_; uint8_t v_res_100_; lean_object* v_r_101_; 
v___x_185__boxed_99_ = lean_unbox(v___x_97_);
v_res_100_ = l_Lake_providersAgree___redArg___lam__0(v_inst_95_, v___x_96_, v___x_185__boxed_99_, v_v_98_);
v_r_101_ = lean_box(v_res_100_);
return v_r_101_;
}
}
LEAN_EXPORT uint8_t l_Lake_providersAgree___redArg(lean_object* v_inst_121_, lean_object* v_hashes_122_){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_array_get_size(v_hashes_122_);
v___x_125_ = lean_nat_dec_lt(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
uint8_t v___x_126_; 
lean_dec_ref(v_hashes_122_);
lean_dec_ref(v_inst_121_);
v___x_126_ = 1;
return v___x_126_;
}
else
{
lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_127_ = lean_unsigned_to_nat(1u);
v___x_128_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_129_ = lean_nat_dec_lt(v___x_127_, v___x_124_);
if (v___x_129_ == 0)
{
lean_dec_ref(v_hashes_122_);
lean_dec_ref(v_inst_121_);
return v___x_125_;
}
else
{
if (v___x_129_ == 0)
{
lean_dec_ref(v_hashes_122_);
lean_dec_ref(v_inst_121_);
return v___x_125_;
}
else
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___f_132_; size_t v___x_133_; size_t v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_130_ = lean_array_fget_borrowed(v_hashes_122_, v___x_123_);
v___x_131_ = lean_box(v___x_125_);
lean_inc(v___x_130_);
v___f_132_ = lean_alloc_closure((void*)(l_Lake_providersAgree___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_132_, 0, v_inst_121_);
lean_closure_set(v___f_132_, 1, v___x_130_);
lean_closure_set(v___f_132_, 2, v___x_131_);
v___x_133_ = ((size_t)1ULL);
v___x_134_ = lean_usize_of_nat(v___x_124_);
v___x_135_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_128_, v___f_132_, v_hashes_122_, v___x_133_, v___x_134_);
v___x_136_ = lean_unbox(v___x_135_);
lean_dec(v___x_135_);
if (v___x_136_ == 0)
{
return v___x_129_;
}
else
{
uint8_t v___x_137_; 
v___x_137_ = 0;
return v___x_137_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_providersAgree___redArg___boxed(lean_object* v_inst_138_, lean_object* v_hashes_139_){
_start:
{
uint8_t v_res_140_; lean_object* v_r_141_; 
v_res_140_ = l_Lake_providersAgree___redArg(v_inst_138_, v_hashes_139_);
v_r_141_ = lean_box(v_res_140_);
return v_r_141_;
}
}
LEAN_EXPORT uint8_t l_Lake_providersAgree(lean_object* v_00_u03b7_142_, lean_object* v_inst_143_, lean_object* v_hashes_144_){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = lean_array_get_size(v_hashes_144_);
v___x_147_ = lean_nat_dec_lt(v___x_145_, v___x_146_);
if (v___x_147_ == 0)
{
uint8_t v___x_148_; 
lean_dec_ref(v_hashes_144_);
lean_dec_ref(v_inst_143_);
v___x_148_ = 1;
return v___x_148_;
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_149_ = lean_unsigned_to_nat(1u);
v___x_150_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_151_ = lean_nat_dec_lt(v___x_149_, v___x_146_);
if (v___x_151_ == 0)
{
lean_dec_ref(v_hashes_144_);
lean_dec_ref(v_inst_143_);
return v___x_147_;
}
else
{
if (v___x_151_ == 0)
{
lean_dec_ref(v_hashes_144_);
lean_dec_ref(v_inst_143_);
return v___x_147_;
}
else
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___f_154_; size_t v___x_155_; size_t v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_152_ = lean_array_fget_borrowed(v_hashes_144_, v___x_145_);
v___x_153_ = lean_box(v___x_147_);
lean_inc(v___x_152_);
v___f_154_ = lean_alloc_closure((void*)(l_Lake_providersAgree___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_154_, 0, v_inst_143_);
lean_closure_set(v___f_154_, 1, v___x_152_);
lean_closure_set(v___f_154_, 2, v___x_153_);
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_of_nat(v___x_146_);
v___x_157_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_150_, v___f_154_, v_hashes_144_, v___x_155_, v___x_156_);
v___x_158_ = lean_unbox(v___x_157_);
lean_dec(v___x_157_);
if (v___x_158_ == 0)
{
return v___x_151_;
}
else
{
uint8_t v___x_159_; 
v___x_159_ = 0;
return v___x_159_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_providersAgree___boxed(lean_object* v_00_u03b7_160_, lean_object* v_inst_161_, lean_object* v_hashes_162_){
_start:
{
uint8_t v_res_163_; lean_object* v_r_164_; 
v_res_163_ = l_Lake_providersAgree(v_00_u03b7_160_, v_inst_161_, v_hashes_162_);
v_r_164_ = lean_box(v_res_163_);
return v_r_164_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorIdx___impl(uint8_t v_x_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = lean_box(v_x_165_);
v___x_167_ = lean_obj_tag_nat(v___x_166_);
lean_dec(v___x_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorIdx___impl___boxed(lean_object* v_x_168_){
_start:
{
uint8_t v_x_4__boxed_169_; lean_object* v_res_170_; 
v_x_4__boxed_169_ = lean_unbox(v_x_168_);
v_res_170_ = l_Lake_ImporterLevel_ctorIdx___impl(v_x_4__boxed_169_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___redArg(lean_object* v_k_171_){
_start:
{
lean_inc(v_k_171_);
return v_k_171_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___redArg___boxed(lean_object* v_k_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lake_ImporterLevel_ctorElim___redArg(v_k_172_);
lean_dec(v_k_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim(lean_object* v_motive_174_, lean_object* v_ctorIdx_175_, uint8_t v_t_176_, lean_object* v_h_177_, lean_object* v_k_178_){
_start:
{
lean_inc(v_k_178_);
return v_k_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ctorElim___boxed(lean_object* v_motive_179_, lean_object* v_ctorIdx_180_, lean_object* v_t_181_, lean_object* v_h_182_, lean_object* v_k_183_){
_start:
{
uint8_t v_t_boxed_184_; lean_object* v_res_185_; 
v_t_boxed_184_ = lean_unbox(v_t_181_);
v_res_185_ = l_Lake_ImporterLevel_ctorElim(v_motive_179_, v_ctorIdx_180_, v_t_boxed_184_, v_h_182_, v_k_183_);
lean_dec(v_k_183_);
lean_dec(v_ctorIdx_180_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___redArg(lean_object* v_legacy_186_){
_start:
{
lean_inc(v_legacy_186_);
return v_legacy_186_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___redArg___boxed(lean_object* v_legacy_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Lake_ImporterLevel_legacy_elim___redArg(v_legacy_187_);
lean_dec(v_legacy_187_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim(lean_object* v_motive_189_, uint8_t v_t_190_, lean_object* v_h_191_, lean_object* v_legacy_192_){
_start:
{
lean_inc(v_legacy_192_);
return v_legacy_192_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_legacy_elim___boxed(lean_object* v_motive_193_, lean_object* v_t_194_, lean_object* v_h_195_, lean_object* v_legacy_196_){
_start:
{
uint8_t v_t_boxed_197_; lean_object* v_res_198_; 
v_t_boxed_197_ = lean_unbox(v_t_194_);
v_res_198_ = l_Lake_ImporterLevel_legacy_elim(v_motive_193_, v_t_boxed_197_, v_h_195_, v_legacy_196_);
lean_dec(v_legacy_196_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___redArg(lean_object* v_module_199_){
_start:
{
lean_inc(v_module_199_);
return v_module_199_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___redArg___boxed(lean_object* v_module_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_Lake_ImporterLevel_module_elim___redArg(v_module_200_);
lean_dec(v_module_200_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim(lean_object* v_motive_202_, uint8_t v_t_203_, lean_object* v_h_204_, lean_object* v_module_205_){
_start:
{
lean_inc(v_module_205_);
return v_module_205_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_module_elim___boxed(lean_object* v_motive_206_, lean_object* v_t_207_, lean_object* v_h_208_, lean_object* v_module_209_){
_start:
{
uint8_t v_t_boxed_210_; lean_object* v_res_211_; 
v_t_boxed_210_ = lean_unbox(v_t_207_);
v_res_211_ = l_Lake_ImporterLevel_module_elim(v_motive_206_, v_t_boxed_210_, v_h_208_, v_module_209_);
lean_dec(v_module_209_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___redArg(lean_object* v_moduleAtServer_212_){
_start:
{
lean_inc(v_moduleAtServer_212_);
return v_moduleAtServer_212_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___redArg___boxed(lean_object* v_moduleAtServer_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Lake_ImporterLevel_moduleAtServer_elim___redArg(v_moduleAtServer_213_);
lean_dec(v_moduleAtServer_213_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim(lean_object* v_motive_215_, uint8_t v_t_216_, lean_object* v_h_217_, lean_object* v_moduleAtServer_218_){
_start:
{
lean_inc(v_moduleAtServer_218_);
return v_moduleAtServer_218_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_moduleAtServer_elim___boxed(lean_object* v_motive_219_, lean_object* v_t_220_, lean_object* v_h_221_, lean_object* v_moduleAtServer_222_){
_start:
{
uint8_t v_t_boxed_223_; lean_object* v_res_224_; 
v_t_boxed_223_ = lean_unbox(v_t_220_);
v_res_224_ = l_Lake_ImporterLevel_moduleAtServer_elim(v_motive_219_, v_t_boxed_223_, v_h_221_, v_moduleAtServer_222_);
lean_dec(v_moduleAtServer_222_);
return v_res_224_;
}
}
static uint8_t _init_l_Lake_instInhabitedImporterLevel_default(void){
_start:
{
uint8_t v___x_225_; 
v___x_225_ = 0;
return v___x_225_;
}
}
static uint8_t _init_l_Lake_instInhabitedImporterLevel(void){
_start:
{
uint8_t v___x_226_; 
v___x_226_ = 0;
return v___x_226_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqImporterLevel_beq(uint8_t v_x_227_, uint8_t v_y_228_){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_229_ = lean_box(v_x_227_);
v___x_230_ = lean_obj_tag_nat(v___x_229_);
lean_dec(v___x_229_);
v___x_231_ = lean_box(v_y_228_);
v___x_232_ = lean_obj_tag_nat(v___x_231_);
lean_dec(v___x_231_);
v___x_233_ = lean_nat_dec_eq(v___x_230_, v___x_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImporterLevel_beq___boxed(lean_object* v_x_234_, lean_object* v_y_235_){
_start:
{
uint8_t v_x_24__boxed_236_; uint8_t v_y_25__boxed_237_; uint8_t v_res_238_; lean_object* v_r_239_; 
v_x_24__boxed_236_ = lean_unbox(v_x_234_);
v_y_25__boxed_237_ = lean_unbox(v_y_235_);
v_res_238_ = l_Lake_instBEqImporterLevel_beq(v_x_24__boxed_236_, v_y_25__boxed_237_);
v_r_239_ = lean_box(v_res_238_);
return v_r_239_;
}
}
static lean_object* _init_l_Lake_instReprImporterLevel_repr___closed__6(void){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_251_ = lean_unsigned_to_nat(2u);
v___x_252_ = lean_nat_to_int(v___x_251_);
return v___x_252_;
}
}
static lean_object* _init_l_Lake_instReprImporterLevel_repr___closed__7(void){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_unsigned_to_nat(1u);
v___x_254_ = lean_nat_to_int(v___x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImporterLevel_repr(uint8_t v_x_255_, lean_object* v_prec_256_){
_start:
{
lean_object* v___y_258_; lean_object* v___y_265_; lean_object* v___y_272_; 
switch(v_x_255_)
{
case 0:
{
lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_278_ = lean_unsigned_to_nat(1024u);
v___x_279_ = lean_nat_dec_le(v___x_278_, v_prec_256_);
if (v___x_279_ == 0)
{
lean_object* v___x_280_; 
v___x_280_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_258_ = v___x_280_;
goto v___jp_257_;
}
else
{
lean_object* v___x_281_; 
v___x_281_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_258_ = v___x_281_;
goto v___jp_257_;
}
}
case 1:
{
lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_282_ = lean_unsigned_to_nat(1024u);
v___x_283_ = lean_nat_dec_le(v___x_282_, v_prec_256_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; 
v___x_284_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_265_ = v___x_284_;
goto v___jp_264_;
}
else
{
lean_object* v___x_285_; 
v___x_285_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_265_ = v___x_285_;
goto v___jp_264_;
}
}
default: 
{
lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_unsigned_to_nat(1024u);
v___x_287_ = lean_nat_dec_le(v___x_286_, v_prec_256_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_272_ = v___x_288_;
goto v___jp_271_;
}
else
{
lean_object* v___x_289_; 
v___x_289_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_272_ = v___x_289_;
goto v___jp_271_;
}
}
}
v___jp_257_:
{
lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_259_ = ((lean_object*)(l_Lake_instReprImporterLevel_repr___closed__1));
lean_inc(v___y_258_);
v___x_260_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_260_, 0, v___y_258_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = 0;
v___x_262_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_262_, 0, v___x_260_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*1, v___x_261_);
v___x_263_ = l_Repr_addAppParen(v___x_262_, v_prec_256_);
return v___x_263_;
}
v___jp_264_:
{
lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_266_ = ((lean_object*)(l_Lake_instReprImporterLevel_repr___closed__3));
lean_inc(v___y_265_);
v___x_267_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_267_, 0, v___y_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
v___x_268_ = 0;
v___x_269_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_269_, 0, v___x_267_);
lean_ctor_set_uint8(v___x_269_, sizeof(void*)*1, v___x_268_);
v___x_270_ = l_Repr_addAppParen(v___x_269_, v_prec_256_);
return v___x_270_;
}
v___jp_271_:
{
lean_object* v___x_273_; lean_object* v___x_274_; uint8_t v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_273_ = ((lean_object*)(l_Lake_instReprImporterLevel_repr___closed__5));
lean_inc(v___y_272_);
v___x_274_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_274_, 0, v___y_272_);
lean_ctor_set(v___x_274_, 1, v___x_273_);
v___x_275_ = 0;
v___x_276_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_276_, 0, v___x_274_);
lean_ctor_set_uint8(v___x_276_, sizeof(void*)*1, v___x_275_);
v___x_277_ = l_Repr_addAppParen(v___x_276_, v_prec_256_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImporterLevel_repr___boxed(lean_object* v_x_290_, lean_object* v_prec_291_){
_start:
{
uint8_t v_x_171__boxed_292_; lean_object* v_res_293_; 
v_x_171__boxed_292_ = lean_unbox(v_x_290_);
v_res_293_ = l_Lake_instReprImporterLevel_repr(v_x_171__boxed_292_, v_prec_291_);
lean_dec(v_prec_291_);
return v_res_293_;
}
}
LEAN_EXPORT uint8_t l_Lake_ImporterLevel_ofNat(lean_object* v_n_296_){
_start:
{
lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_297_ = lean_unsigned_to_nat(0u);
v___x_298_ = lean_nat_dec_le(v_n_296_, v___x_297_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_299_ = lean_unsigned_to_nat(1u);
v___x_300_ = lean_nat_dec_le(v_n_296_, v___x_299_);
if (v___x_300_ == 0)
{
uint8_t v___x_301_; 
v___x_301_ = 2;
return v___x_301_;
}
else
{
uint8_t v___x_302_; 
v___x_302_ = 1;
return v___x_302_;
}
}
else
{
uint8_t v___x_303_; 
v___x_303_ = 0;
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_ofNat___boxed(lean_object* v_n_304_){
_start:
{
uint8_t v_res_305_; lean_object* v_r_306_; 
v_res_305_ = l_Lake_ImporterLevel_ofNat(v_n_304_);
lean_dec(v_n_304_);
v_r_306_ = lean_box(v_res_305_);
return v_r_306_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqImporterLevel(uint8_t v_x_307_, uint8_t v_y_308_){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_309_ = lean_box(v_x_307_);
v___x_310_ = lean_obj_tag_nat(v___x_309_);
lean_dec(v___x_309_);
v___x_311_ = lean_box(v_y_308_);
v___x_312_ = lean_obj_tag_nat(v___x_311_);
lean_dec(v___x_311_);
v___x_313_ = lean_nat_dec_eq(v___x_310_, v___x_312_);
return v___x_313_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqImporterLevel___boxed(lean_object* v_x_314_, lean_object* v_y_315_){
_start:
{
uint8_t v_x_23__boxed_316_; uint8_t v_y_24__boxed_317_; uint8_t v_res_318_; lean_object* v_r_319_; 
v_x_23__boxed_316_ = lean_unbox(v_x_314_);
v_y_24__boxed_317_ = lean_unbox(v_y_315_);
v_res_318_ = l_Lake_instDecidableEqImporterLevel(v_x_23__boxed_316_, v_y_24__boxed_317_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
LEAN_EXPORT uint8_t l_Lake_ImporterLevel_isModule(uint8_t v_x_320_){
_start:
{
if (v_x_320_ == 0)
{
uint8_t v___x_321_; 
v___x_321_ = 0;
return v___x_321_;
}
else
{
uint8_t v___x_322_; 
v___x_322_ = 1;
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ImporterLevel_isModule___boxed(lean_object* v_x_323_){
_start:
{
uint8_t v_x_17__boxed_324_; uint8_t v_res_325_; lean_object* v_r_326_; 
v_x_17__boxed_324_ = lean_unbox(v_x_323_);
v_res_325_ = l_Lake_ImporterLevel_isModule(v_x_17__boxed_324_);
v_r_326_ = lean_box(v_res_325_);
return v_r_326_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_327_; lean_object* v___x_328_; 
v___x_327_ = 115;
v___x_328_ = lean_box_uint32(v___x_327_);
return v___x_328_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__0(void){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = lean_box(0);
v___x_330_ = l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1;
v___x_331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
lean_ctor_set(v___x_331_, 1, v___x_329_);
return v___x_331_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_332_; lean_object* v___x_333_; 
v___x_332_ = 72;
v___x_333_ = lean_box_uint32(v___x_332_);
return v___x_333_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__1(void){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_334_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__0, &l_Lake_leanShortOptsWithArg___closed__0_once, _init_l_Lake_leanShortOptsWithArg___closed__0);
v___x_335_ = l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1;
v___x_336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_334_);
return v___x_336_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1(void){
_start:
{
uint32_t v___x_337_; lean_object* v___x_338_; 
v___x_337_ = 90;
v___x_338_ = lean_box_uint32(v___x_337_);
return v___x_338_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__2(void){
_start:
{
lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_339_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__1, &l_Lake_leanShortOptsWithArg___closed__1_once, _init_l_Lake_leanShortOptsWithArg___closed__1);
v___x_340_ = l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1;
v___x_341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_341_, 0, v___x_340_);
lean_ctor_set(v___x_341_, 1, v___x_339_);
return v___x_341_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1(void){
_start:
{
uint32_t v___x_342_; lean_object* v___x_343_; 
v___x_342_ = 89;
v___x_343_ = lean_box_uint32(v___x_342_);
return v___x_343_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__3(void){
_start:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_344_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__2, &l_Lake_leanShortOptsWithArg___closed__2_once, _init_l_Lake_leanShortOptsWithArg___closed__2);
v___x_345_ = l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1;
v___x_346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
lean_ctor_set(v___x_346_, 1, v___x_344_);
return v___x_346_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1(void){
_start:
{
uint32_t v___x_347_; lean_object* v___x_348_; 
v___x_347_ = 69;
v___x_348_ = lean_box_uint32(v___x_347_);
return v___x_348_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__4(void){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__3, &l_Lake_leanShortOptsWithArg___closed__3_once, _init_l_Lake_leanShortOptsWithArg___closed__3);
v___x_350_ = l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1;
v___x_351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set(v___x_351_, 1, v___x_349_);
return v___x_351_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1(void){
_start:
{
uint32_t v___x_352_; lean_object* v___x_353_; 
v___x_352_ = 112;
v___x_353_ = lean_box_uint32(v___x_352_);
return v___x_353_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__5(void){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_354_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__4, &l_Lake_leanShortOptsWithArg___closed__4_once, _init_l_Lake_leanShortOptsWithArg___closed__4);
v___x_355_ = l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1;
v___x_356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
lean_ctor_set(v___x_356_, 1, v___x_354_);
return v___x_356_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1(void){
_start:
{
uint32_t v___x_357_; lean_object* v___x_358_; 
v___x_357_ = 84;
v___x_358_ = lean_box_uint32(v___x_357_);
return v___x_358_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__6(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_359_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__5, &l_Lake_leanShortOptsWithArg___closed__5_once, _init_l_Lake_leanShortOptsWithArg___closed__5);
v___x_360_ = l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1;
v___x_361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_360_);
lean_ctor_set(v___x_361_, 1, v___x_359_);
return v___x_361_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1(void){
_start:
{
uint32_t v___x_362_; lean_object* v___x_363_; 
v___x_362_ = 77;
v___x_363_ = lean_box_uint32(v___x_362_);
return v___x_363_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__7(void){
_start:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_364_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__6, &l_Lake_leanShortOptsWithArg___closed__6_once, _init_l_Lake_leanShortOptsWithArg___closed__6);
v___x_365_ = l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1;
v___x_366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
lean_ctor_set(v___x_366_, 1, v___x_364_);
return v___x_366_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1(void){
_start:
{
uint32_t v___x_367_; lean_object* v___x_368_; 
v___x_367_ = 82;
v___x_368_ = lean_box_uint32(v___x_367_);
return v___x_368_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__8(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_369_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__7, &l_Lake_leanShortOptsWithArg___closed__7_once, _init_l_Lake_leanShortOptsWithArg___closed__7);
v___x_370_ = l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1;
v___x_371_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_371_, 0, v___x_370_);
lean_ctor_set(v___x_371_, 1, v___x_369_);
return v___x_371_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1(void){
_start:
{
uint32_t v___x_372_; lean_object* v___x_373_; 
v___x_372_ = 106;
v___x_373_ = lean_box_uint32(v___x_372_);
return v___x_373_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__9(void){
_start:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_374_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__8, &l_Lake_leanShortOptsWithArg___closed__8_once, _init_l_Lake_leanShortOptsWithArg___closed__8);
v___x_375_ = l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1;
v___x_376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
lean_ctor_set(v___x_376_, 1, v___x_374_);
return v___x_376_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1(void){
_start:
{
uint32_t v___x_377_; lean_object* v___x_378_; 
v___x_377_ = 116;
v___x_378_ = lean_box_uint32(v___x_377_);
return v___x_378_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__10(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__9, &l_Lake_leanShortOptsWithArg___closed__9_once, _init_l_Lake_leanShortOptsWithArg___closed__9);
v___x_380_ = l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1;
v___x_381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1(void){
_start:
{
uint32_t v___x_382_; lean_object* v___x_383_; 
v___x_382_ = 67;
v___x_383_ = lean_box_uint32(v___x_382_);
return v___x_383_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__11(void){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_384_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__10, &l_Lake_leanShortOptsWithArg___closed__10_once, _init_l_Lake_leanShortOptsWithArg___closed__10);
v___x_385_ = l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1;
v___x_386_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
lean_ctor_set(v___x_386_, 1, v___x_384_);
return v___x_386_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1(void){
_start:
{
uint32_t v___x_387_; lean_object* v___x_388_; 
v___x_387_ = 99;
v___x_388_ = lean_box_uint32(v___x_387_);
return v___x_388_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__12(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_389_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__11, &l_Lake_leanShortOptsWithArg___closed__11_once, _init_l_Lake_leanShortOptsWithArg___closed__11);
v___x_390_ = l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1;
v___x_391_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_390_);
lean_ctor_set(v___x_391_, 1, v___x_389_);
return v___x_391_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1(void){
_start:
{
uint32_t v___x_392_; lean_object* v___x_393_; 
v___x_392_ = 98;
v___x_393_ = lean_box_uint32(v___x_392_);
return v___x_393_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__13(void){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_394_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__12, &l_Lake_leanShortOptsWithArg___closed__12_once, _init_l_Lake_leanShortOptsWithArg___closed__12);
v___x_395_ = l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1;
v___x_396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
lean_ctor_set(v___x_396_, 1, v___x_394_);
return v___x_396_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1(void){
_start:
{
uint32_t v___x_397_; lean_object* v___x_398_; 
v___x_397_ = 85;
v___x_398_ = lean_box_uint32(v___x_397_);
return v___x_398_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__14(void){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_399_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__13, &l_Lake_leanShortOptsWithArg___closed__13_once, _init_l_Lake_leanShortOptsWithArg___closed__13);
v___x_400_ = l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1;
v___x_401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_401_, 0, v___x_400_);
lean_ctor_set(v___x_401_, 1, v___x_399_);
return v___x_401_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1(void){
_start:
{
uint32_t v___x_402_; lean_object* v___x_403_; 
v___x_402_ = 105;
v___x_403_ = lean_box_uint32(v___x_402_);
return v___x_403_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__15(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_404_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__14, &l_Lake_leanShortOptsWithArg___closed__14_once, _init_l_Lake_leanShortOptsWithArg___closed__14);
v___x_405_ = l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1;
v___x_406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_404_);
return v___x_406_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1(void){
_start:
{
uint32_t v___x_407_; lean_object* v___x_408_; 
v___x_407_ = 111;
v___x_408_ = lean_box_uint32(v___x_407_);
return v___x_408_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__16(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_409_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__15, &l_Lake_leanShortOptsWithArg___closed__15_once, _init_l_Lake_leanShortOptsWithArg___closed__15);
v___x_410_ = l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1;
v___x_411_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_410_);
lean_ctor_set(v___x_411_, 1, v___x_409_);
return v___x_411_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1(void){
_start:
{
uint32_t v___x_412_; lean_object* v___x_413_; 
v___x_412_ = 68;
v___x_413_ = lean_box_uint32(v___x_412_);
return v___x_413_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg___closed__17(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_414_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__16, &l_Lake_leanShortOptsWithArg___closed__16_once, _init_l_Lake_leanShortOptsWithArg___closed__16);
v___x_415_ = l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1;
v___x_416_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
lean_ctor_set(v___x_416_, 1, v___x_414_);
return v___x_416_;
}
}
static lean_object* _init_l_Lake_leanShortOptsWithArg(void){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = lean_obj_once(&l_Lake_leanShortOptsWithArg___closed__17, &l_Lake_leanShortOptsWithArg___closed__17_once, _init_l_Lake_leanShortOptsWithArg___closed__17);
return v___x_417_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_leanShortGroup_spec__0(uint32_t v_a_687_, lean_object* v_x_688_){
_start:
{
if (lean_obj_tag(v_x_688_) == 0)
{
uint8_t v___x_689_; 
v___x_689_ = 0;
return v___x_689_;
}
else
{
lean_object* v_head_690_; lean_object* v_tail_691_; uint32_t v___x_692_; uint8_t v___x_693_; 
v_head_690_ = lean_ctor_get(v_x_688_, 0);
v_tail_691_ = lean_ctor_get(v_x_688_, 1);
v___x_692_ = lean_unbox_uint32(v_head_690_);
v___x_693_ = lean_uint32_dec_eq(v_a_687_, v___x_692_);
if (v___x_693_ == 0)
{
v_x_688_ = v_tail_691_;
goto _start;
}
else
{
return v___x_693_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_leanShortGroup_spec__0___boxed(lean_object* v_a_695_, lean_object* v_x_696_){
_start:
{
uint32_t v_a_boxed_697_; uint8_t v_res_698_; lean_object* v_r_699_; 
v_a_boxed_697_ = lean_unbox_uint32(v_a_695_);
lean_dec(v_a_695_);
v_res_698_ = l_List_elem___at___00Lake_leanShortGroup_spec__0(v_a_boxed_697_, v_x_696_);
lean_dec(v_x_696_);
v_r_699_ = lean_box(v_res_698_);
return v_r_699_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanShortGroup(lean_object* v_next_x3f_707_, lean_object* v_x_708_){
_start:
{
if (lean_obj_tag(v_x_708_) == 0)
{
lean_object* v___x_709_; 
lean_dec(v_next_x3f_707_);
v___x_709_ = ((lean_object*)(l_Lake_leanShortGroup___closed__1));
return v___x_709_;
}
else
{
lean_object* v_head_710_; lean_object* v_tail_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_747_; 
v_head_710_ = lean_ctor_get(v_x_708_, 0);
v_tail_711_ = lean_ctor_get(v_x_708_, 1);
v_isSharedCheck_747_ = !lean_is_exclusive(v_x_708_);
if (v_isSharedCheck_747_ == 0)
{
v___x_713_ = v_x_708_;
v_isShared_714_ = v_isSharedCheck_747_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_tail_711_);
lean_inc(v_head_710_);
lean_dec(v_x_708_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_747_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
uint32_t v___x_715_; uint32_t v___x_716_; uint8_t v___x_717_; 
v___x_715_ = 114;
v___x_716_ = lean_unbox_uint32(v_head_710_);
v___x_717_ = lean_uint32_dec_eq(v___x_716_, v___x_715_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; uint32_t v___x_719_; uint8_t v___x_720_; 
v___x_718_ = l_Lake_leanShortOptsWithArg;
v___x_719_ = lean_unbox_uint32(v_head_710_);
v___x_720_ = l_List_elem___at___00Lake_leanShortGroup_spec__0(v___x_719_, v___x_718_);
if (v___x_720_ == 0)
{
lean_del_object(v___x_713_);
lean_dec(v_head_710_);
v_x_708_ = v_tail_711_;
goto _start;
}
else
{
uint8_t v___x_722_; lean_object* v___y_724_; lean_object* v___y_732_; 
v___x_722_ = l_List_isEmpty___redArg(v_tail_711_);
if (v___x_722_ == 0)
{
lean_object* v___x_737_; lean_object* v___x_738_; 
lean_dec(v_next_x3f_707_);
v___x_737_ = lean_string_mk(v_tail_711_);
v___x_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_738_, 0, v___x_737_);
v___y_732_ = v___x_738_;
goto v___jp_731_;
}
else
{
lean_dec(v_tail_711_);
v___y_732_ = v_next_x3f_707_;
goto v___jp_731_;
}
v___jp_723_:
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_728_; 
v___x_725_ = lean_box(v___x_722_);
v___x_726_ = lean_box(v___x_717_);
if (v_isShared_714_ == 0)
{
lean_ctor_set_tag(v___x_713_, 0);
lean_ctor_set(v___x_713_, 1, v___x_726_);
lean_ctor_set(v___x_713_, 0, v___x_725_);
v___x_728_ = v___x_713_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_725_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v___x_726_);
v___x_728_ = v_reuseFailAlloc_730_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
lean_object* v___x_729_; 
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v___y_724_);
lean_ctor_set(v___x_729_, 1, v___x_728_);
return v___x_729_;
}
}
v___jp_731_:
{
uint32_t v___x_733_; uint32_t v___x_734_; uint8_t v___x_735_; 
v___x_733_ = 68;
v___x_734_ = lean_unbox_uint32(v_head_710_);
lean_dec(v_head_710_);
v___x_735_ = lean_uint32_dec_eq(v___x_734_, v___x_733_);
if (v___x_735_ == 0)
{
lean_object* v___x_736_; 
lean_dec(v___y_732_);
v___x_736_ = lean_box(0);
v___y_724_ = v___x_736_;
goto v___jp_723_;
}
else
{
v___y_724_ = v___y_732_;
goto v___jp_723_;
}
}
}
}
else
{
lean_object* v___x_739_; uint8_t v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_744_; 
lean_dec(v_tail_711_);
lean_dec(v_head_710_);
lean_dec(v_next_x3f_707_);
v___x_739_ = lean_box(0);
v___x_740_ = 0;
v___x_741_ = lean_box(v___x_740_);
v___x_742_ = lean_box(v___x_717_);
if (v_isShared_714_ == 0)
{
lean_ctor_set_tag(v___x_713_, 0);
lean_ctor_set(v___x_713_, 1, v___x_742_);
lean_ctor_set(v___x_713_, 0, v___x_741_);
v___x_744_ = v___x_713_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v___x_741_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v___x_742_);
v___x_744_ = v_reuseFailAlloc_746_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
lean_object* v___x_745_; 
v___x_745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_745_, 0, v___x_739_);
lean_ctor_set(v___x_745_, 1, v___x_744_);
return v___x_745_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1(uint8_t v_snd_748_, uint8_t v_fst_749_, lean_object* v___x_750_, lean_object* v___x_751_, lean_object* v_____r_752_, lean_object* v_defines_753_){
_start:
{
if (v_snd_748_ == 0)
{
if (v_fst_749_ == 0)
{
lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_754_, 0, v_defines_753_);
lean_ctor_set(v___x_754_, 1, v___x_750_);
v___x_755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
return v___x_755_;
}
else
{
lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_756_ = lean_nat_add(v___x_750_, v___x_751_);
lean_dec(v___x_750_);
v___x_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_757_, 0, v_defines_753_);
lean_ctor_set(v___x_757_, 1, v___x_756_);
v___x_758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_758_, 0, v___x_757_);
return v___x_758_;
}
}
else
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_759_, 0, v_defines_753_);
lean_ctor_set(v___x_759_, 1, v___x_750_);
v___x_760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_760_, 0, v___x_759_);
return v___x_760_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1___boxed(lean_object* v_snd_761_, lean_object* v_fst_762_, lean_object* v___x_763_, lean_object* v___x_764_, lean_object* v_____r_765_, lean_object* v_defines_766_){
_start:
{
uint8_t v_snd_3072__boxed_767_; uint8_t v_fst_3073__boxed_768_; lean_object* v_res_769_; 
v_snd_3072__boxed_767_ = lean_unbox(v_snd_761_);
v_fst_3073__boxed_768_ = lean_unbox(v_fst_762_);
v_res_769_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1(v_snd_3072__boxed_767_, v_fst_3073__boxed_768_, v___x_763_, v___x_764_, v_____r_765_, v_defines_766_);
lean_dec(v___x_764_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg(lean_object* v___x_770_, lean_object* v___x_771_, lean_object* v_a_772_, lean_object* v_b_773_){
_start:
{
lean_object* v___x_774_; uint8_t v_decide_775_; 
v___x_774_ = lean_unsigned_to_nat(0u);
v_decide_775_ = lean_nat_dec_eq(v_a_772_, v___x_774_);
if (v_decide_775_ == 0)
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v_prevPos_778_; uint32_t v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_776_ = lean_unsigned_to_nat(1u);
v___x_777_ = lean_nat_sub(v_a_772_, v___x_776_);
lean_dec(v_a_772_);
v_prevPos_778_ = l_String_Slice_posLE(v___x_770_, v___x_777_);
v___x_779_ = lean_string_utf8_get_fast(v___x_771_, v_prevPos_778_);
v___x_780_ = lean_box_uint32(v___x_779_);
v___x_781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_780_);
lean_ctor_set(v___x_781_, 1, v_b_773_);
v_a_772_ = v_prevPos_778_;
v_b_773_ = v___x_781_;
goto _start;
}
else
{
lean_dec(v_a_772_);
return v_b_773_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg___boxed(lean_object* v___x_783_, lean_object* v___x_784_, lean_object* v_a_785_, lean_object* v_b_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg(v___x_783_, v___x_784_, v_a_785_, v_b_786_);
lean_dec_ref(v___x_784_);
lean_dec_ref(v___x_783_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(lean_object* v_fst_788_, lean_object* v___x_789_, lean_object* v_x_790_){
_start:
{
lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_791_, 0, v_fst_788_);
lean_ctor_set(v___x_791_, 1, v___x_789_);
v___x_792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_792_, 0, v___x_791_);
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0___boxed(lean_object* v_fst_793_, lean_object* v___x_794_, lean_object* v_x_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(v_fst_793_, v___x_794_, v_x_795_);
lean_dec(v_x_795_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2(lean_object* v___x_800_, lean_object* v_as_801_, size_t v_sz_802_, size_t v_i_803_, lean_object* v_b_804_){
_start:
{
uint8_t v___x_805_; 
v___x_805_ = lean_usize_dec_lt(v_i_803_, v_sz_802_);
if (v___x_805_ == 0)
{
lean_inc_ref(v_b_804_);
return v_b_804_;
}
else
{
lean_object* v_a_806_; lean_object* v_fst_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v_a_806_ = lean_array_uget_borrowed(v_as_801_, v_i_803_);
v_fst_807_ = lean_ctor_get(v_a_806_, 0);
v___x_808_ = lean_box(0);
v___x_809_ = lean_string_dec_eq(v_fst_807_, v___x_800_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; size_t v___x_811_; size_t v___x_812_; 
v___x_810_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___closed__0));
v___x_811_ = ((size_t)1ULL);
v___x_812_ = lean_usize_add(v_i_803_, v___x_811_);
v_i_803_ = v___x_812_;
v_b_804_ = v___x_810_;
goto _start;
}
else
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
lean_inc(v_a_806_);
v___x_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_814_, 0, v_a_806_);
v___x_815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_815_, 0, v___x_814_);
v___x_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_816_, 0, v___x_815_);
lean_ctor_set(v___x_816_, 1, v___x_808_);
return v___x_816_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___boxed(lean_object* v___x_817_, lean_object* v_as_818_, lean_object* v_sz_819_, lean_object* v_i_820_, lean_object* v_b_821_){
_start:
{
size_t v_sz_boxed_822_; size_t v_i_boxed_823_; lean_object* v_res_824_; 
v_sz_boxed_822_ = lean_unbox_usize(v_sz_819_);
lean_dec(v_sz_819_);
v_i_boxed_823_ = lean_unbox_usize(v_i_820_);
lean_dec(v_i_820_);
v_res_824_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2(v___x_817_, v_as_818_, v_sz_boxed_822_, v_i_boxed_823_, v_b_821_);
lean_dec_ref(v_b_821_);
lean_dec_ref(v_as_818_);
lean_dec_ref(v___x_817_);
return v_res_824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3(lean_object* v___x_825_, lean_object* v_as_826_, size_t v_i_827_, size_t v_stop_828_, lean_object* v_b_829_){
_start:
{
lean_object* v___y_831_; uint8_t v___x_835_; 
v___x_835_ = lean_usize_dec_eq(v_i_827_, v_stop_828_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; lean_object* v_fst_837_; lean_object* v___x_838_; lean_object* v___x_839_; uint8_t v___x_840_; 
v___x_836_ = lean_array_uget_borrowed(v_as_826_, v_i_827_);
v_fst_837_ = lean_ctor_get(v___x_836_, 0);
v___x_838_ = lean_string_utf8_byte_size(v_fst_837_);
v___x_839_ = lean_string_utf8_byte_size(v___x_825_);
v___x_840_ = lean_nat_dec_le(v___x_839_, v___x_838_);
if (v___x_840_ == 0)
{
v___y_831_ = v_b_829_;
goto v___jp_830_;
}
else
{
lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_841_ = lean_unsigned_to_nat(0u);
v___x_842_ = lean_string_memcmp(v_fst_837_, v___x_825_, v___x_841_, v___x_841_, v___x_839_);
if (v___x_842_ == 0)
{
v___y_831_ = v_b_829_;
goto v___jp_830_;
}
else
{
lean_object* v___x_843_; 
lean_inc(v___x_836_);
v___x_843_ = lean_array_push(v_b_829_, v___x_836_);
v___y_831_ = v___x_843_;
goto v___jp_830_;
}
}
}
else
{
return v_b_829_;
}
v___jp_830_:
{
size_t v___x_832_; size_t v___x_833_; 
v___x_832_ = ((size_t)1ULL);
v___x_833_ = lean_usize_add(v_i_827_, v___x_832_);
v_i_827_ = v___x_833_;
v_b_829_ = v___y_831_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3___boxed(lean_object* v___x_844_, lean_object* v_as_845_, lean_object* v_i_846_, lean_object* v_stop_847_, lean_object* v_b_848_){
_start:
{
size_t v_i_boxed_849_; size_t v_stop_boxed_850_; lean_object* v_res_851_; 
v_i_boxed_849_ = lean_unbox_usize(v_i_846_);
lean_dec(v_i_846_);
v_stop_boxed_850_ = lean_unbox_usize(v_stop_847_);
lean_dec(v_stop_847_);
v_res_851_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3(v___x_844_, v_as_845_, v_i_boxed_849_, v_stop_boxed_850_, v_b_848_);
lean_dec_ref(v_as_845_);
lean_dec_ref(v___x_844_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1(lean_object* v___x_852_, lean_object* v___x_853_, lean_object* v_l_854_, lean_object* v_a_855_, lean_object* v_a_856_){
_start:
{
if (lean_obj_tag(v_a_855_) == 0)
{
lean_dec_ref(v_a_856_);
lean_inc(v_l_854_);
return v_l_854_;
}
else
{
lean_object* v_head_857_; lean_object* v_tail_858_; uint32_t v___x_859_; uint32_t v___x_860_; uint8_t v___x_861_; 
v_head_857_ = lean_ctor_get(v_a_855_, 0);
lean_inc(v_head_857_);
v_tail_858_ = lean_ctor_get(v_a_855_, 1);
lean_inc(v_tail_858_);
lean_dec_ref_known(v_a_855_, 2);
v___x_859_ = 61;
v___x_860_ = lean_unbox_uint32(v_head_857_);
v___x_861_ = lean_uint32_dec_eq(v___x_860_, v___x_859_);
if (v___x_861_ == 0)
{
uint8_t v___x_862_; 
v___x_862_ = lean_nat_dec_lt(v___x_852_, v___x_853_);
if (v___x_862_ == 0)
{
lean_object* v___x_863_; 
lean_dec(v_tail_858_);
lean_dec(v_head_857_);
v___x_863_ = lean_array_to_list(v_a_856_);
return v___x_863_;
}
else
{
lean_object* v___x_864_; 
v___x_864_ = lean_array_push(v_a_856_, v_head_857_);
v_a_855_ = v_tail_858_;
v_a_856_ = v___x_864_;
goto _start;
}
}
else
{
lean_object* v___x_866_; 
lean_dec(v_tail_858_);
lean_dec(v_head_857_);
v___x_866_ = lean_array_to_list(v_a_856_);
return v___x_866_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1___boxed(lean_object* v___x_867_, lean_object* v___x_868_, lean_object* v_l_869_, lean_object* v_a_870_, lean_object* v_a_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1(v___x_867_, v___x_868_, v_l_869_, v_a_870_, v_a_871_);
lean_dec(v_l_869_);
lean_dec(v___x_868_);
lean_dec(v___x_867_);
return v_res_872_;
}
}
static size_t _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2(void){
_start:
{
lean_object* v___x_876_; size_t v_sz_877_; 
v___x_876_ = ((lean_object*)(l_Lake_leanLongOpts));
v_sz_877_ = lean_array_size(v___x_876_);
return v_sz_877_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = ((lean_object*)(l_Lake_leanLongOpts));
v___x_879_ = lean_array_get_size(v___x_878_);
return v___x_879_;
}
}
static uint8_t _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4(void){
_start:
{
lean_object* v___x_880_; lean_object* v_i_881_; uint8_t v___x_882_; 
v___x_880_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3, &l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3);
v_i_881_ = lean_unsigned_to_nat(0u);
v___x_882_ = lean_nat_dec_lt(v_i_881_, v___x_880_);
return v___x_882_;
}
}
static size_t _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5(void){
_start:
{
lean_object* v___x_883_; size_t v___x_884_; 
v___x_883_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3, &l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__3);
v___x_884_ = lean_usize_of_nat(v___x_883_);
return v___x_884_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1(void){
_start:
{
uint32_t v___x_885_; lean_object* v___x_886_; 
v___x_885_ = 45;
v___x_886_ = lean_box_uint32(v___x_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg(lean_object* v_args_887_, lean_object* v_a_888_){
_start:
{
lean_object* v___y_890_; lean_object* v_fst_894_; lean_object* v_snd_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_1020_; 
v_fst_894_ = lean_ctor_get(v_a_888_, 0);
v_snd_895_ = lean_ctor_get(v_a_888_, 1);
v_isSharedCheck_1020_ = !lean_is_exclusive(v_a_888_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_897_ = v_a_888_;
v_isShared_898_ = v_isSharedCheck_1020_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_snd_895_);
lean_inc(v_fst_894_);
lean_dec(v_a_888_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_1020_;
goto v_resetjp_896_;
}
v___jp_889_:
{
if (lean_obj_tag(v___y_890_) == 0)
{
lean_object* v_a_891_; 
v_a_891_ = lean_ctor_get(v___y_890_, 0);
lean_inc(v_a_891_);
lean_dec_ref_known(v___y_890_, 1);
return v_a_891_;
}
else
{
lean_object* v_a_892_; 
v_a_892_ = lean_ctor_get(v___y_890_, 0);
lean_inc(v_a_892_);
lean_dec_ref_known(v___y_890_, 1);
v_a_888_ = v_a_892_;
goto _start;
}
}
v_resetjp_896_:
{
lean_object* v___x_899_; uint8_t v___x_900_; 
v___x_899_ = lean_array_get_size(v_args_887_);
v___x_900_ = lean_nat_dec_lt(v_snd_895_, v___x_899_);
if (v___x_900_ == 0)
{
lean_object* v___x_902_; 
if (v_isShared_898_ == 0)
{
v___x_902_ = v___x_897_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_fst_894_);
lean_ctor_set(v_reuseFailAlloc_903_, 1, v_snd_895_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
else
{
lean_object* v___x_904_; lean_object* v_i_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_904_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__0));
v_i_905_ = lean_unsigned_to_nat(0u);
v___x_906_ = lean_array_get_borrowed(v___x_904_, v_args_887_, v_snd_895_);
v___x_907_ = lean_unsigned_to_nat(1u);
v___x_908_ = lean_nat_add(v_snd_895_, v___x_907_);
v___x_917_ = lean_box(0);
v___x_918_ = lean_string_utf8_byte_size(v___x_906_);
lean_inc(v___x_906_);
v___x_919_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_919_, 0, v___x_906_);
lean_ctor_set(v___x_919_, 1, v_i_905_);
lean_ctor_set(v___x_919_, 2, v___x_918_);
v___x_920_ = l_String_Slice_revPositions(v___x_919_);
v___x_921_ = l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg(v___x_919_, v___x_906_, v___x_920_, v___x_917_);
lean_dec_ref_known(v___x_919_, 3);
if (lean_obj_tag(v___x_921_) == 1)
{
lean_object* v_head_922_; lean_object* v_tail_923_; lean_object* v___y_925_; uint32_t v___x_943_; uint32_t v___x_944_; uint8_t v___x_945_; 
v_head_922_ = lean_ctor_get(v___x_921_, 0);
v_tail_923_ = lean_ctor_get(v___x_921_, 1);
lean_inc(v_tail_923_);
v___x_943_ = 45;
v___x_944_ = lean_unbox_uint32(v_head_922_);
v___x_945_ = lean_uint32_dec_eq(v___x_944_, v___x_943_);
if (v___x_945_ == 0)
{
lean_object* v___x_946_; 
lean_dec(v_tail_923_);
lean_del_object(v___x_897_);
lean_dec(v_snd_895_);
v___x_946_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(v_fst_894_, v___x_908_, v___x_921_);
lean_dec_ref_known(v___x_921_, 2);
v___y_890_ = v___x_946_;
goto v___jp_889_;
}
else
{
lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_1016_; 
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_921_);
if (v_isSharedCheck_1016_ == 0)
{
lean_object* v_unused_1017_; lean_object* v_unused_1018_; 
v_unused_1017_ = lean_ctor_get(v___x_921_, 1);
lean_dec(v_unused_1017_);
v_unused_1018_ = lean_ctor_get(v___x_921_, 0);
lean_dec(v_unused_1018_);
v___x_948_ = v___x_921_;
v_isShared_949_ = v_isSharedCheck_1016_;
goto v_resetjp_947_;
}
else
{
lean_dec(v___x_921_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_1016_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
if (lean_obj_tag(v_tail_923_) == 1)
{
lean_object* v_head_950_; lean_object* v_tail_951_; lean_object* v_val_953_; lean_object* v___y_974_; uint32_t v___x_979_; uint8_t v___x_980_; 
lean_del_object(v___x_948_);
v_head_950_ = lean_ctor_get(v_tail_923_, 0);
v_tail_951_ = lean_ctor_get(v_tail_923_, 1);
v___x_979_ = lean_unbox_uint32(v_head_950_);
v___x_980_ = lean_uint32_dec_eq(v___x_979_, v___x_943_);
if (v___x_980_ == 0)
{
uint8_t v___x_981_; 
lean_del_object(v___x_897_);
lean_dec(v_snd_895_);
v___x_981_ = lean_nat_dec_lt(v___x_908_, v___x_899_);
if (v___x_981_ == 0)
{
lean_object* v___x_982_; 
v___x_982_ = lean_box(0);
v___y_925_ = v___x_982_;
goto v___jp_924_;
}
else
{
lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_983_ = lean_array_fget_borrowed(v_args_887_, v___x_908_);
lean_inc(v___x_983_);
v___x_984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
v___y_925_ = v___x_984_;
goto v___jp_924_;
}
}
else
{
lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_1008_; 
lean_inc(v_tail_951_);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_tail_923_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; lean_object* v_unused_1010_; 
v_unused_1009_ = lean_ctor_get(v_tail_923_, 1);
lean_dec(v_unused_1009_);
v_unused_1010_ = lean_ctor_get(v_tail_923_, 0);
lean_dec(v_unused_1010_);
v___x_986_ = v_tail_923_;
v_isShared_987_ = v_isSharedCheck_1008_;
goto v_resetjp_985_;
}
else
{
lean_dec(v_tail_923_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_1008_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
if (lean_obj_tag(v_tail_951_) == 0)
{
lean_object* v___x_989_; 
lean_del_object(v___x_897_);
lean_dec(v_snd_895_);
if (v_isShared_987_ == 0)
{
lean_ctor_set_tag(v___x_986_, 0);
lean_ctor_set(v___x_986_, 1, v___x_908_);
lean_ctor_set(v___x_986_, 0, v_fst_894_);
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_fst_894_);
lean_ctor_set(v_reuseFailAlloc_990_, 1, v___x_908_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
else
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___y_996_; uint8_t v___x_1004_; 
lean_del_object(v___x_986_);
v___x_991_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__1));
lean_inc(v_tail_951_);
v___x_992_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lake_leanDefines_spec__1(v_snd_895_, v___x_899_, v_tail_951_, v_tail_951_, v___x_991_);
lean_dec(v_snd_895_);
v___x_993_ = lean_string_mk(v___x_992_);
v___x_994_ = ((lean_object*)(l_Lake_leanLongOpts));
v___x_1004_ = lean_uint8_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4, &l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__4);
if (v___x_1004_ == 0)
{
v___y_996_ = v___x_991_;
goto v___jp_995_;
}
else
{
size_t v___x_1005_; size_t v___x_1006_; lean_object* v___x_1007_; 
v___x_1005_ = ((size_t)0ULL);
v___x_1006_ = lean_usize_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5, &l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__5);
v___x_1007_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_leanDefines_spec__3(v___x_993_, v___x_994_, v___x_1005_, v___x_1006_, v___x_991_);
v___y_996_ = v___x_1007_;
goto v___jp_995_;
}
v___jp_995_:
{
lean_object* v___x_997_; size_t v_sz_998_; size_t v___x_999_; lean_object* v___x_1000_; lean_object* v_fst_1001_; 
v___x_997_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2___closed__0));
v_sz_998_ = lean_usize_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___closed__2);
v___x_999_ = ((size_t)0ULL);
v___x_1000_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_leanDefines_spec__2(v___x_993_, v___x_994_, v_sz_998_, v___x_999_, v___x_997_);
lean_dec_ref(v___x_993_);
v_fst_1001_ = lean_ctor_get(v___x_1000_, 0);
lean_inc(v_fst_1001_);
lean_dec_ref(v___x_1000_);
if (lean_obj_tag(v_fst_1001_) == 0)
{
v___y_974_ = v___y_996_;
goto v___jp_973_;
}
else
{
lean_object* v_val_1002_; 
v_val_1002_ = lean_ctor_get(v_fst_1001_, 0);
lean_inc(v_val_1002_);
lean_dec_ref_known(v_fst_1001_, 1);
if (lean_obj_tag(v_val_1002_) == 0)
{
v___y_974_ = v___y_996_;
goto v___jp_973_;
}
else
{
lean_object* v_val_1003_; 
lean_dec_ref(v___y_996_);
v_val_1003_ = lean_ctor_get(v_val_1002_, 0);
lean_inc(v_val_1003_);
lean_dec_ref_known(v_val_1002_, 1);
v_val_953_ = v_val_1003_;
goto v___jp_952_;
}
}
}
}
}
}
v___jp_952_:
{
lean_object* v_fst_954_; lean_object* v_snd_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_972_; 
v_fst_954_ = lean_ctor_get(v_val_953_, 0);
v_snd_955_ = lean_ctor_get(v_val_953_, 1);
v_isSharedCheck_972_ = !lean_is_exclusive(v_val_953_);
if (v_isSharedCheck_972_ == 0)
{
v___x_957_ = v_val_953_;
v_isShared_958_ = v_isSharedCheck_972_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_snd_955_);
lean_inc(v_fst_954_);
lean_dec(v_val_953_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_972_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
lean_object* v___x_959_; uint8_t v___x_960_; 
v___x_959_ = ((lean_object*)(l_Lake_leanLongOpts___closed__58));
v___x_960_ = lean_string_dec_eq(v_fst_954_, v___x_959_);
lean_dec(v_fst_954_);
if (v___x_960_ == 0)
{
uint8_t v___x_961_; 
v___x_961_ = lean_unbox(v_snd_955_);
lean_dec(v_snd_955_);
if (v___x_961_ == 0)
{
lean_del_object(v___x_957_);
lean_dec(v_tail_951_);
goto v___jp_909_;
}
else
{
uint32_t v___x_962_; uint8_t v___x_963_; 
v___x_962_ = 61;
v___x_963_ = l_List_elem___at___00Lake_leanShortGroup_spec__0(v___x_962_, v_tail_951_);
lean_dec(v_tail_951_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; lean_object* v___x_966_; 
lean_del_object(v___x_897_);
v___x_964_ = lean_nat_add(v___x_908_, v___x_907_);
lean_dec(v___x_908_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 1, v___x_964_);
lean_ctor_set(v___x_957_, 0, v_fst_894_);
v___x_966_ = v___x_957_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_968_; 
v_reuseFailAlloc_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_968_, 0, v_fst_894_);
lean_ctor_set(v_reuseFailAlloc_968_, 1, v___x_964_);
v___x_966_ = v_reuseFailAlloc_968_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
v_a_888_ = v___x_966_;
goto _start;
}
}
else
{
lean_del_object(v___x_957_);
goto v___jp_909_;
}
}
}
else
{
lean_object* v___x_970_; 
lean_dec(v_snd_955_);
lean_dec(v_tail_951_);
lean_del_object(v___x_897_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 1, v___x_908_);
lean_ctor_set(v___x_957_, 0, v_fst_894_);
v___x_970_ = v___x_957_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_971_; 
v_reuseFailAlloc_971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_971_, 0, v_fst_894_);
lean_ctor_set(v_reuseFailAlloc_971_, 1, v___x_908_);
v___x_970_ = v_reuseFailAlloc_971_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
return v___x_970_;
}
}
}
}
v___jp_973_:
{
lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_975_ = lean_array_get_size(v___y_974_);
v___x_976_ = lean_nat_dec_eq(v___x_975_, v___x_907_);
if (v___x_976_ == 0)
{
lean_dec_ref(v___y_974_);
lean_dec(v_tail_951_);
lean_del_object(v___x_897_);
goto v___jp_914_;
}
else
{
uint8_t v___x_977_; 
v___x_977_ = lean_nat_dec_lt(v_i_905_, v___x_975_);
if (v___x_977_ == 0)
{
lean_dec_ref(v___y_974_);
lean_dec(v_tail_951_);
lean_del_object(v___x_897_);
goto v___jp_914_;
}
else
{
lean_object* v___x_978_; 
v___x_978_ = lean_array_fget(v___y_974_, v_i_905_);
lean_dec_ref(v___y_974_);
v_val_953_ = v___x_978_;
goto v___jp_952_;
}
}
}
}
else
{
lean_object* v___x_1011_; lean_object* v___x_1013_; 
lean_del_object(v___x_897_);
lean_dec(v_snd_895_);
v___x_1011_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1;
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 0, v___x_1011_);
v___x_1013_ = v___x_948_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1011_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v_tail_923_);
v___x_1013_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
lean_object* v___x_1014_; 
v___x_1014_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(v_fst_894_, v___x_908_, v___x_1013_);
lean_dec_ref(v___x_1013_);
v___y_890_ = v___x_1014_;
goto v___jp_889_;
}
}
}
}
v___jp_924_:
{
lean_object* v___x_926_; lean_object* v_snd_927_; lean_object* v_fst_928_; 
v___x_926_ = l_Lake_leanShortGroup(v___y_925_, v_tail_923_);
v_snd_927_ = lean_ctor_get(v___x_926_, 1);
lean_inc(v_snd_927_);
v_fst_928_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_fst_928_);
lean_dec_ref(v___x_926_);
if (lean_obj_tag(v_fst_928_) == 1)
{
lean_object* v_fst_929_; lean_object* v_snd_930_; lean_object* v_val_931_; lean_object* v___x_932_; lean_object* v___x_933_; uint8_t v___x_934_; uint8_t v___x_935_; lean_object* v___x_936_; 
v_fst_929_ = lean_ctor_get(v_snd_927_, 0);
lean_inc(v_fst_929_);
v_snd_930_ = lean_ctor_get(v_snd_927_, 1);
lean_inc(v_snd_930_);
lean_dec(v_snd_927_);
v_val_931_ = lean_ctor_get(v_fst_928_, 0);
lean_inc(v_val_931_);
lean_dec_ref_known(v_fst_928_, 1);
v___x_932_ = lean_array_push(v_fst_894_, v_val_931_);
v___x_933_ = lean_box(0);
v___x_934_ = lean_unbox(v_snd_930_);
lean_dec(v_snd_930_);
v___x_935_ = lean_unbox(v_fst_929_);
lean_dec(v_fst_929_);
v___x_936_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1(v___x_934_, v___x_935_, v___x_908_, v___x_907_, v___x_933_, v___x_932_);
v___y_890_ = v___x_936_;
goto v___jp_889_;
}
else
{
lean_object* v_fst_937_; lean_object* v_snd_938_; lean_object* v___x_939_; uint8_t v___x_940_; uint8_t v___x_941_; lean_object* v___x_942_; 
lean_dec(v_fst_928_);
v_fst_937_ = lean_ctor_get(v_snd_927_, 0);
lean_inc(v_fst_937_);
v_snd_938_ = lean_ctor_get(v_snd_927_, 1);
lean_inc(v_snd_938_);
lean_dec(v_snd_927_);
v___x_939_ = lean_box(0);
v___x_940_ = lean_unbox(v_snd_938_);
lean_dec(v_snd_938_);
v___x_941_ = lean_unbox(v_fst_937_);
lean_dec(v_fst_937_);
v___x_942_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__1(v___x_940_, v___x_941_, v___x_908_, v___x_907_, v___x_939_, v_fst_894_);
v___y_890_ = v___x_942_;
goto v___jp_889_;
}
}
}
else
{
lean_object* v___x_1019_; 
lean_del_object(v___x_897_);
lean_dec(v_snd_895_);
v___x_1019_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___lam__0(v_fst_894_, v___x_908_, v___x_921_);
lean_dec(v___x_921_);
v___y_890_ = v___x_1019_;
goto v___jp_889_;
}
v___jp_909_:
{
lean_object* v___x_911_; 
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 1, v___x_908_);
v___x_911_ = v___x_897_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_fst_894_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v___x_908_);
v___x_911_ = v_reuseFailAlloc_913_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
v_a_888_ = v___x_911_;
goto _start;
}
}
v___jp_914_:
{
lean_object* v___x_915_; 
v___x_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_915_, 0, v_fst_894_);
lean_ctor_set(v___x_915_, 1, v___x_908_);
v_a_888_ = v___x_915_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed(lean_object* v_args_1021_, lean_object* v_a_1022_){
_start:
{
lean_object* v_res_1023_; 
v_res_1023_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg(v_args_1021_, v_a_1022_);
lean_dec_ref(v_args_1021_);
return v_res_1023_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanDefines(lean_object* v_args_1029_){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v_fst_1032_; 
v___x_1030_ = ((lean_object*)(l_Lake_leanDefines___closed__1));
v___x_1031_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg(v_args_1029_, v___x_1030_);
v_fst_1032_ = lean_ctor_get(v___x_1031_, 0);
lean_inc(v_fst_1032_);
lean_dec_ref(v___x_1031_);
return v_fst_1032_;
}
}
LEAN_EXPORT lean_object* l_Lake_leanDefines___boxed(lean_object* v_args_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l_Lake_leanDefines(v_args_1033_);
lean_dec_ref(v_args_1033_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0(lean_object* v___x_1035_, lean_object* v___x_1036_, lean_object* v_inst_1037_, lean_object* v_R_1038_, lean_object* v_a_1039_, lean_object* v_b_1040_, lean_object* v_c_1041_){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___redArg(v___x_1035_, v___x_1036_, v_a_1039_, v_b_1040_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0___boxed(lean_object* v___x_1043_, lean_object* v___x_1044_, lean_object* v_inst_1045_, lean_object* v_R_1046_, lean_object* v_a_1047_, lean_object* v_b_1048_, lean_object* v_c_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_WellFounded_opaqueFix_u2083___at___00Lake_leanDefines_spec__0(v___x_1043_, v___x_1044_, v_inst_1045_, v_R_1046_, v_a_1047_, v_b_1048_, v_c_1049_);
lean_dec_ref(v___x_1044_);
lean_dec_ref(v___x_1043_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4(lean_object* v_args_1051_, lean_object* v_inst_1052_, lean_object* v_a_1053_){
_start:
{
lean_object* v___x_1054_; 
v___x_1054_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg(v_args_1051_, v_a_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___boxed(lean_object* v_args_1055_, lean_object* v_inst_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4(v_args_1055_, v_inst_1056_, v_a_1057_);
lean_dec_ref(v_args_1055_);
return v_res_1058_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0(uint8_t v_isModule_1061_, lean_object* v_as_1062_, size_t v_sz_1063_, size_t v_i_1064_, uint8_t v_b_1065_){
_start:
{
uint8_t v_a_1067_; uint8_t v___x_1071_; 
v___x_1071_ = lean_usize_dec_lt(v_i_1064_, v_sz_1063_);
if (v___x_1071_ == 0)
{
return v_b_1065_;
}
else
{
lean_object* v_a_1072_; lean_object* v___x_1073_; uint8_t v_inServer_1074_; 
v_a_1072_ = lean_array_uget_borrowed(v_as_1062_, v_i_1064_);
v___x_1073_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__0));
v_inServer_1074_ = lean_string_dec_eq(v_a_1072_, v___x_1073_);
if (v_inServer_1074_ == 0)
{
lean_object* v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___closed__1));
v___x_1076_ = lean_string_dec_eq(v_a_1072_, v___x_1075_);
if (v___x_1076_ == 0)
{
v_a_1067_ = v_b_1065_;
goto v___jp_1066_;
}
else
{
v_a_1067_ = v_inServer_1074_;
goto v___jp_1066_;
}
}
else
{
v_a_1067_ = v_isModule_1061_;
goto v___jp_1066_;
}
}
v___jp_1066_:
{
size_t v___x_1068_; size_t v___x_1069_; 
v___x_1068_ = ((size_t)1ULL);
v___x_1069_ = lean_usize_add(v_i_1064_, v___x_1068_);
v_i_1064_ = v___x_1069_;
v_b_1065_ = v_a_1067_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0___boxed(lean_object* v_isModule_1077_, lean_object* v_as_1078_, lean_object* v_sz_1079_, lean_object* v_i_1080_, lean_object* v_b_1081_){
_start:
{
uint8_t v_isModule_boxed_1082_; size_t v_sz_boxed_1083_; size_t v_i_boxed_1084_; uint8_t v_b_boxed_1085_; uint8_t v_res_1086_; lean_object* v_r_1087_; 
v_isModule_boxed_1082_ = lean_unbox(v_isModule_1077_);
v_sz_boxed_1083_ = lean_unbox_usize(v_sz_1079_);
lean_dec(v_sz_1079_);
v_i_boxed_1084_ = lean_unbox_usize(v_i_1080_);
lean_dec(v_i_1080_);
v_b_boxed_1085_ = lean_unbox(v_b_1081_);
v_res_1086_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0(v_isModule_boxed_1082_, v_as_1078_, v_sz_boxed_1083_, v_i_boxed_1084_, v_b_boxed_1085_);
lean_dec_ref(v_as_1078_);
v_r_1087_ = lean_box(v_res_1086_);
return v_r_1087_;
}
}
LEAN_EXPORT uint8_t l_Lake_importsAtServerLevel(uint8_t v_isModule_1093_, lean_object* v_opts_1094_, lean_object* v_args_1095_){
_start:
{
if (v_isModule_1093_ == 0)
{
return v_isModule_1093_;
}
else
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lake_importsAtServerLevel___closed__2));
v___x_1097_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_opts_1094_, v___x_1096_);
if (lean_obj_tag(v___x_1097_) == 1)
{
lean_object* v_val_1098_; 
v_val_1098_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_val_1098_);
lean_dec_ref_known(v___x_1097_, 1);
if (lean_obj_tag(v_val_1098_) == 1)
{
uint8_t v_b_1099_; 
v_b_1099_ = lean_ctor_get_uint8(v_val_1098_, 0);
lean_dec_ref_known(v_val_1098_, 0);
if (v_b_1099_ == 1)
{
return v_isModule_1093_;
}
else
{
uint8_t v___x_1100_; 
v___x_1100_ = 0;
return v___x_1100_;
}
}
else
{
uint8_t v___x_1101_; 
lean_dec(v_val_1098_);
v___x_1101_ = 0;
return v___x_1101_;
}
}
else
{
uint8_t v_inServer_1102_; lean_object* v___x_1103_; size_t v_sz_1104_; size_t v___x_1105_; uint8_t v___x_1106_; 
lean_dec(v___x_1097_);
v_inServer_1102_ = 0;
v___x_1103_ = l_Lake_leanDefines(v_args_1095_);
v_sz_1104_ = lean_array_size(v___x_1103_);
v___x_1105_ = ((size_t)0ULL);
v___x_1106_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_importsAtServerLevel_spec__0(v_isModule_1093_, v___x_1103_, v_sz_1104_, v___x_1105_, v_inServer_1102_);
lean_dec_ref(v___x_1103_);
return v___x_1106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importsAtServerLevel___boxed(lean_object* v_isModule_1107_, lean_object* v_opts_1108_, lean_object* v_args_1109_){
_start:
{
uint8_t v_isModule_boxed_1110_; uint8_t v_res_1111_; lean_object* v_r_1112_; 
v_isModule_boxed_1110_ = lean_unbox(v_isModule_1107_);
v_res_1111_ = l_Lake_importsAtServerLevel(v_isModule_boxed_1110_, v_opts_1108_, v_args_1109_);
lean_dec_ref(v_args_1109_);
lean_dec(v_opts_1108_);
v_r_1112_ = lean_box(v_res_1111_);
return v_r_1112_;
}
}
LEAN_EXPORT uint8_t l_Lake_importerLevel(uint8_t v_isModule_1113_, uint8_t v_atServer_1114_){
_start:
{
if (v_isModule_1113_ == 0)
{
uint8_t v___x_1115_; 
v___x_1115_ = 0;
return v___x_1115_;
}
else
{
if (v_atServer_1114_ == 0)
{
uint8_t v___x_1116_; 
v___x_1116_ = 1;
return v___x_1116_;
}
else
{
uint8_t v___x_1117_; 
v___x_1117_ = 2;
return v___x_1117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importerLevel___boxed(lean_object* v_isModule_1118_, lean_object* v_atServer_1119_){
_start:
{
uint8_t v_isModule_boxed_1120_; uint8_t v_atServer_boxed_1121_; uint8_t v_res_1122_; lean_object* v_r_1123_; 
v_isModule_boxed_1120_ = lean_unbox(v_isModule_1118_);
v_atServer_boxed_1121_ = lean_unbox(v_atServer_1119_);
v_res_1122_ = l_Lake_importerLevel(v_isModule_boxed_1120_, v_atServer_boxed_1121_);
v_r_1123_ = lean_box(v_res_1122_);
return v_r_1123_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorIdx___impl(uint8_t v_x_1124_){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_box(v_x_1124_);
v___x_1126_ = lean_obj_tag_nat(v___x_1125_);
lean_dec(v___x_1125_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorIdx___impl___boxed(lean_object* v_x_1127_){
_start:
{
uint8_t v_x_4__boxed_1128_; lean_object* v_res_1129_; 
v_x_4__boxed_1128_ = lean_unbox(v_x_1127_);
v_res_1129_ = l_Lake_SlotKind_ctorIdx___impl(v_x_4__boxed_1128_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___redArg(lean_object* v_k_1130_){
_start:
{
lean_inc(v_k_1130_);
return v_k_1130_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___redArg___boxed(lean_object* v_k_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lake_SlotKind_ctorElim___redArg(v_k_1131_);
lean_dec(v_k_1131_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim(lean_object* v_motive_1133_, lean_object* v_ctorIdx_1134_, uint8_t v_t_1135_, lean_object* v_h_1136_, lean_object* v_k_1137_){
_start:
{
lean_inc(v_k_1137_);
return v_k_1137_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ctorElim___boxed(lean_object* v_motive_1138_, lean_object* v_ctorIdx_1139_, lean_object* v_t_1140_, lean_object* v_h_1141_, lean_object* v_k_1142_){
_start:
{
uint8_t v_t_boxed_1143_; lean_object* v_res_1144_; 
v_t_boxed_1143_ = lean_unbox(v_t_1140_);
v_res_1144_ = l_Lake_SlotKind_ctorElim(v_motive_1138_, v_ctorIdx_1139_, v_t_boxed_1143_, v_h_1141_, v_k_1142_);
lean_dec(v_k_1142_);
lean_dec(v_ctorIdx_1139_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___redArg(lean_object* v_legacy_1145_){
_start:
{
lean_inc(v_legacy_1145_);
return v_legacy_1145_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___redArg___boxed(lean_object* v_legacy_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Lake_SlotKind_legacy_elim___redArg(v_legacy_1146_);
lean_dec(v_legacy_1146_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim(lean_object* v_motive_1148_, uint8_t v_t_1149_, lean_object* v_h_1150_, lean_object* v_legacy_1151_){
_start:
{
lean_inc(v_legacy_1151_);
return v_legacy_1151_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_legacy_elim___boxed(lean_object* v_motive_1152_, lean_object* v_t_1153_, lean_object* v_h_1154_, lean_object* v_legacy_1155_){
_start:
{
uint8_t v_t_boxed_1156_; lean_object* v_res_1157_; 
v_t_boxed_1156_ = lean_unbox(v_t_1153_);
v_res_1157_ = l_Lake_SlotKind_legacy_elim(v_motive_1152_, v_t_boxed_1156_, v_h_1154_, v_legacy_1155_);
lean_dec(v_legacy_1155_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___redArg(lean_object* v_module_1158_){
_start:
{
lean_inc(v_module_1158_);
return v_module_1158_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___redArg___boxed(lean_object* v_module_1159_){
_start:
{
lean_object* v_res_1160_; 
v_res_1160_ = l_Lake_SlotKind_module_elim___redArg(v_module_1159_);
lean_dec(v_module_1159_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim(lean_object* v_motive_1161_, uint8_t v_t_1162_, lean_object* v_h_1163_, lean_object* v_module_1164_){
_start:
{
lean_inc(v_module_1164_);
return v_module_1164_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_module_elim___boxed(lean_object* v_motive_1165_, lean_object* v_t_1166_, lean_object* v_h_1167_, lean_object* v_module_1168_){
_start:
{
uint8_t v_t_boxed_1169_; lean_object* v_res_1170_; 
v_t_boxed_1169_ = lean_unbox(v_t_1166_);
v_res_1170_ = l_Lake_SlotKind_module_elim(v_motive_1165_, v_t_boxed_1169_, v_h_1167_, v_module_1168_);
lean_dec(v_module_1168_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___redArg(lean_object* v_all_1171_){
_start:
{
lean_inc(v_all_1171_);
return v_all_1171_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___redArg___boxed(lean_object* v_all_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l_Lake_SlotKind_all_elim___redArg(v_all_1172_);
lean_dec(v_all_1172_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim(lean_object* v_motive_1174_, uint8_t v_t_1175_, lean_object* v_h_1176_, lean_object* v_all_1177_){
_start:
{
lean_inc(v_all_1177_);
return v_all_1177_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_all_elim___boxed(lean_object* v_motive_1178_, lean_object* v_t_1179_, lean_object* v_h_1180_, lean_object* v_all_1181_){
_start:
{
uint8_t v_t_boxed_1182_; lean_object* v_res_1183_; 
v_t_boxed_1182_ = lean_unbox(v_t_1179_);
v_res_1183_ = l_Lake_SlotKind_all_elim(v_motive_1178_, v_t_boxed_1182_, v_h_1180_, v_all_1181_);
lean_dec(v_all_1181_);
return v_res_1183_;
}
}
static uint8_t _init_l_Lake_instInhabitedSlotKind_default(void){
_start:
{
uint8_t v___x_1184_; 
v___x_1184_ = 0;
return v___x_1184_;
}
}
static uint8_t _init_l_Lake_instInhabitedSlotKind(void){
_start:
{
uint8_t v___x_1185_; 
v___x_1185_ = 0;
return v___x_1185_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqSlotKind_beq(uint8_t v_x_1186_, uint8_t v_y_1187_){
_start:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; uint8_t v___x_1192_; 
v___x_1188_ = lean_box(v_x_1186_);
v___x_1189_ = lean_obj_tag_nat(v___x_1188_);
lean_dec(v___x_1188_);
v___x_1190_ = lean_box(v_y_1187_);
v___x_1191_ = lean_obj_tag_nat(v___x_1190_);
lean_dec(v___x_1190_);
v___x_1192_ = lean_nat_dec_eq(v___x_1189_, v___x_1191_);
return v___x_1192_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqSlotKind_beq___boxed(lean_object* v_x_1193_, lean_object* v_y_1194_){
_start:
{
uint8_t v_x_24__boxed_1195_; uint8_t v_y_25__boxed_1196_; uint8_t v_res_1197_; lean_object* v_r_1198_; 
v_x_24__boxed_1195_ = lean_unbox(v_x_1193_);
v_y_25__boxed_1196_ = lean_unbox(v_y_1194_);
v_res_1197_ = l_Lake_instBEqSlotKind_beq(v_x_24__boxed_1195_, v_y_25__boxed_1196_);
v_r_1198_ = lean_box(v_res_1197_);
return v_r_1198_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprSlotKind_repr(uint8_t v_x_1210_, lean_object* v_prec_1211_){
_start:
{
lean_object* v___y_1213_; lean_object* v___y_1220_; lean_object* v___y_1227_; 
switch(v_x_1210_)
{
case 0:
{
lean_object* v___x_1233_; uint8_t v___x_1234_; 
v___x_1233_ = lean_unsigned_to_nat(1024u);
v___x_1234_ = lean_nat_dec_le(v___x_1233_, v_prec_1211_);
if (v___x_1234_ == 0)
{
lean_object* v___x_1235_; 
v___x_1235_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1213_ = v___x_1235_;
goto v___jp_1212_;
}
else
{
lean_object* v___x_1236_; 
v___x_1236_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1213_ = v___x_1236_;
goto v___jp_1212_;
}
}
case 1:
{
lean_object* v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = lean_unsigned_to_nat(1024u);
v___x_1238_ = lean_nat_dec_le(v___x_1237_, v_prec_1211_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; 
v___x_1239_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1220_ = v___x_1239_;
goto v___jp_1219_;
}
else
{
lean_object* v___x_1240_; 
v___x_1240_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1220_ = v___x_1240_;
goto v___jp_1219_;
}
}
default: 
{
lean_object* v___x_1241_; uint8_t v___x_1242_; 
v___x_1241_ = lean_unsigned_to_nat(1024u);
v___x_1242_ = lean_nat_dec_le(v___x_1241_, v_prec_1211_);
if (v___x_1242_ == 0)
{
lean_object* v___x_1243_; 
v___x_1243_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1227_ = v___x_1243_;
goto v___jp_1226_;
}
else
{
lean_object* v___x_1244_; 
v___x_1244_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1227_ = v___x_1244_;
goto v___jp_1226_;
}
}
}
v___jp_1212_:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; uint8_t v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v___x_1214_ = ((lean_object*)(l_Lake_instReprSlotKind_repr___closed__1));
lean_inc(v___y_1213_);
v___x_1215_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1215_, 0, v___y_1213_);
lean_ctor_set(v___x_1215_, 1, v___x_1214_);
v___x_1216_ = 0;
v___x_1217_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1217_, 0, v___x_1215_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*1, v___x_1216_);
v___x_1218_ = l_Repr_addAppParen(v___x_1217_, v_prec_1211_);
return v___x_1218_;
}
v___jp_1219_:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; uint8_t v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1221_ = ((lean_object*)(l_Lake_instReprSlotKind_repr___closed__3));
lean_inc(v___y_1220_);
v___x_1222_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1222_, 0, v___y_1220_);
lean_ctor_set(v___x_1222_, 1, v___x_1221_);
v___x_1223_ = 0;
v___x_1224_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1224_, 0, v___x_1222_);
lean_ctor_set_uint8(v___x_1224_, sizeof(void*)*1, v___x_1223_);
v___x_1225_ = l_Repr_addAppParen(v___x_1224_, v_prec_1211_);
return v___x_1225_;
}
v___jp_1226_:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1228_ = ((lean_object*)(l_Lake_instReprSlotKind_repr___closed__5));
lean_inc(v___y_1227_);
v___x_1229_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1229_, 0, v___y_1227_);
lean_ctor_set(v___x_1229_, 1, v___x_1228_);
v___x_1230_ = 0;
v___x_1231_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1231_, 0, v___x_1229_);
lean_ctor_set_uint8(v___x_1231_, sizeof(void*)*1, v___x_1230_);
v___x_1232_ = l_Repr_addAppParen(v___x_1231_, v_prec_1211_);
return v___x_1232_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprSlotKind_repr___boxed(lean_object* v_x_1245_, lean_object* v_prec_1246_){
_start:
{
uint8_t v_x_167__boxed_1247_; lean_object* v_res_1248_; 
v_x_167__boxed_1247_ = lean_unbox(v_x_1245_);
v_res_1248_ = l_Lake_instReprSlotKind_repr(v_x_167__boxed_1247_, v_prec_1246_);
lean_dec(v_prec_1246_);
return v_res_1248_;
}
}
LEAN_EXPORT uint8_t l_Lake_SlotKind_ofNat(lean_object* v_n_1251_){
_start:
{
lean_object* v___x_1252_; uint8_t v___x_1253_; 
v___x_1252_ = lean_unsigned_to_nat(0u);
v___x_1253_ = lean_nat_dec_le(v_n_1251_, v___x_1252_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; uint8_t v___x_1255_; 
v___x_1254_ = lean_unsigned_to_nat(1u);
v___x_1255_ = lean_nat_dec_le(v_n_1251_, v___x_1254_);
if (v___x_1255_ == 0)
{
uint8_t v___x_1256_; 
v___x_1256_ = 2;
return v___x_1256_;
}
else
{
uint8_t v___x_1257_; 
v___x_1257_ = 1;
return v___x_1257_;
}
}
else
{
uint8_t v___x_1258_; 
v___x_1258_ = 0;
return v___x_1258_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_SlotKind_ofNat___boxed(lean_object* v_n_1259_){
_start:
{
uint8_t v_res_1260_; lean_object* v_r_1261_; 
v_res_1260_ = l_Lake_SlotKind_ofNat(v_n_1259_);
lean_dec(v_n_1259_);
v_r_1261_ = lean_box(v_res_1260_);
return v_r_1261_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSlotKind(uint8_t v_x_1262_, uint8_t v_y_1263_){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; uint8_t v___x_1268_; 
v___x_1264_ = lean_box(v_x_1262_);
v___x_1265_ = lean_obj_tag_nat(v___x_1264_);
lean_dec(v___x_1264_);
v___x_1266_ = lean_box(v_y_1263_);
v___x_1267_ = lean_obj_tag_nat(v___x_1266_);
lean_dec(v___x_1266_);
v___x_1268_ = lean_nat_dec_eq(v___x_1265_, v___x_1267_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSlotKind___boxed(lean_object* v_x_1269_, lean_object* v_y_1270_){
_start:
{
uint8_t v_x_23__boxed_1271_; uint8_t v_y_24__boxed_1272_; uint8_t v_res_1273_; lean_object* v_r_1274_; 
v_x_23__boxed_1271_ = lean_unbox(v_x_1269_);
v_y_24__boxed_1272_ = lean_unbox(v_y_1270_);
v_res_1273_ = l_Lake_instDecidableEqSlotKind(v_x_23__boxed_1271_, v_y_24__boxed_1272_);
v_r_1274_ = lean_box(v_res_1273_);
return v_r_1274_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___redArg(lean_object* v_x_1275_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = lean_obj_tag_nat(v_x_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___redArg___boxed(lean_object* v_x_1277_){
_start:
{
lean_object* v_res_1278_; 
v_res_1278_ = l_Lake_SlotFiles_ctorIdx___impl___redArg(v_x_1277_);
lean_dec_ref(v_x_1277_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl(lean_object* v_00_u03c0_1279_, lean_object* v_x_1280_){
_start:
{
lean_object* v___x_1281_; 
v___x_1281_ = lean_obj_tag_nat(v_x_1280_);
return v___x_1281_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorIdx___impl___boxed(lean_object* v_00_u03c0_1282_, lean_object* v_x_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l_Lake_SlotFiles_ctorIdx___impl(v_00_u03c0_1282_, v_x_1283_);
lean_dec_ref(v_x_1283_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim___redArg(lean_object* v_t_1285_, lean_object* v_k_1286_){
_start:
{
if (lean_obj_tag(v_t_1285_) == 0)
{
lean_object* v_olean_1287_; lean_object* v___x_1288_; 
v_olean_1287_ = lean_ctor_get(v_t_1285_, 0);
lean_inc(v_olean_1287_);
lean_dec_ref_known(v_t_1285_, 1);
v___x_1288_ = lean_apply_1(v_k_1286_, v_olean_1287_);
return v___x_1288_;
}
else
{
lean_object* v_olean_1289_; lean_object* v_oleanServer_1290_; lean_object* v_oleanPrivate_1291_; lean_object* v_irSig_1292_; lean_object* v_ir_1293_; lean_object* v___x_1294_; 
v_olean_1289_ = lean_ctor_get(v_t_1285_, 0);
lean_inc(v_olean_1289_);
v_oleanServer_1290_ = lean_ctor_get(v_t_1285_, 1);
lean_inc(v_oleanServer_1290_);
v_oleanPrivate_1291_ = lean_ctor_get(v_t_1285_, 2);
lean_inc(v_oleanPrivate_1291_);
v_irSig_1292_ = lean_ctor_get(v_t_1285_, 3);
lean_inc(v_irSig_1292_);
v_ir_1293_ = lean_ctor_get(v_t_1285_, 4);
lean_inc(v_ir_1293_);
lean_dec_ref_known(v_t_1285_, 5);
v___x_1294_ = lean_apply_5(v_k_1286_, v_olean_1289_, v_oleanServer_1290_, v_oleanPrivate_1291_, v_irSig_1292_, v_ir_1293_);
return v___x_1294_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim(lean_object* v_00_u03c0_1295_, lean_object* v_motive_1296_, lean_object* v_ctorIdx_1297_, lean_object* v_t_1298_, lean_object* v_h_1299_, lean_object* v_k_1300_){
_start:
{
lean_object* v___x_1301_; 
v___x_1301_ = l_Lake_SlotFiles_ctorElim___redArg(v_t_1298_, v_k_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_ctorElim___boxed(lean_object* v_00_u03c0_1302_, lean_object* v_motive_1303_, lean_object* v_ctorIdx_1304_, lean_object* v_t_1305_, lean_object* v_h_1306_, lean_object* v_k_1307_){
_start:
{
lean_object* v_res_1308_; 
v_res_1308_ = l_Lake_SlotFiles_ctorElim(v_00_u03c0_1302_, v_motive_1303_, v_ctorIdx_1304_, v_t_1305_, v_h_1306_, v_k_1307_);
lean_dec(v_ctorIdx_1304_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_legacy_elim___redArg(lean_object* v_t_1309_, lean_object* v_legacy_1310_){
_start:
{
lean_object* v___x_1311_; 
v___x_1311_ = l_Lake_SlotFiles_ctorElim___redArg(v_t_1309_, v_legacy_1310_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_legacy_elim(lean_object* v_00_u03c0_1312_, lean_object* v_motive_1313_, lean_object* v_t_1314_, lean_object* v_h_1315_, lean_object* v_legacy_1316_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = l_Lake_SlotFiles_ctorElim___redArg(v_t_1314_, v_legacy_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_module_elim___redArg(lean_object* v_t_1318_, lean_object* v_module_1319_){
_start:
{
lean_object* v___x_1320_; 
v___x_1320_ = l_Lake_SlotFiles_ctorElim___redArg(v_t_1318_, v_module_1319_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_module_elim(lean_object* v_00_u03c0_1321_, lean_object* v_motive_1322_, lean_object* v_t_1323_, lean_object* v_h_1324_, lean_object* v_module_1325_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l_Lake_SlotFiles_ctorElim___redArg(v_t_1323_, v_module_1325_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___redArg(lean_object* v_files_1327_, uint8_t v_all_1328_){
_start:
{
if (lean_obj_tag(v_files_1327_) == 0)
{
lean_object* v_olean_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; 
v_olean_1329_ = lean_ctor_get(v_files_1327_, 0);
lean_inc(v_olean_1329_);
lean_dec_ref_known(v_files_1327_, 1);
v___x_1330_ = lean_unsigned_to_nat(1u);
v___x_1331_ = lean_mk_empty_array_with_capacity(v___x_1330_);
lean_inc_ref(v___x_1331_);
v___x_1332_ = lean_array_push(v___x_1331_, v_olean_1329_);
v___x_1333_ = lean_array_push(v___x_1331_, v___x_1332_);
return v___x_1333_;
}
else
{
if (v_all_1328_ == 0)
{
lean_object* v_olean_1334_; lean_object* v_oleanServer_1335_; lean_object* v_irSig_1336_; lean_object* v_ir_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
v_olean_1334_ = lean_ctor_get(v_files_1327_, 0);
lean_inc(v_olean_1334_);
v_oleanServer_1335_ = lean_ctor_get(v_files_1327_, 1);
lean_inc(v_oleanServer_1335_);
v_irSig_1336_ = lean_ctor_get(v_files_1327_, 3);
lean_inc(v_irSig_1336_);
v_ir_1337_ = lean_ctor_get(v_files_1327_, 4);
lean_inc(v_ir_1337_);
lean_dec_ref_known(v_files_1327_, 5);
v___x_1338_ = lean_unsigned_to_nat(2u);
v___x_1339_ = lean_mk_empty_array_with_capacity(v___x_1338_);
lean_inc_ref_n(v___x_1339_, 2);
v___x_1340_ = lean_array_push(v___x_1339_, v_olean_1334_);
v___x_1341_ = lean_array_push(v___x_1340_, v_oleanServer_1335_);
v___x_1342_ = lean_array_push(v___x_1339_, v_irSig_1336_);
v___x_1343_ = lean_array_push(v___x_1342_, v_ir_1337_);
v___x_1344_ = lean_array_push(v___x_1339_, v___x_1341_);
v___x_1345_ = lean_array_push(v___x_1344_, v___x_1343_);
return v___x_1345_;
}
else
{
lean_object* v_olean_1346_; lean_object* v_oleanServer_1347_; lean_object* v_oleanPrivate_1348_; lean_object* v_irSig_1349_; lean_object* v_ir_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v_olean_1346_ = lean_ctor_get(v_files_1327_, 0);
lean_inc(v_olean_1346_);
v_oleanServer_1347_ = lean_ctor_get(v_files_1327_, 1);
lean_inc(v_oleanServer_1347_);
v_oleanPrivate_1348_ = lean_ctor_get(v_files_1327_, 2);
lean_inc(v_oleanPrivate_1348_);
v_irSig_1349_ = lean_ctor_get(v_files_1327_, 3);
lean_inc(v_irSig_1349_);
v_ir_1350_ = lean_ctor_get(v_files_1327_, 4);
lean_inc(v_ir_1350_);
lean_dec_ref_known(v_files_1327_, 5);
v___x_1351_ = lean_unsigned_to_nat(3u);
v___x_1352_ = lean_mk_empty_array_with_capacity(v___x_1351_);
v___x_1353_ = lean_array_push(v___x_1352_, v_olean_1346_);
v___x_1354_ = lean_array_push(v___x_1353_, v_oleanServer_1347_);
v___x_1355_ = lean_array_push(v___x_1354_, v_oleanPrivate_1348_);
v___x_1356_ = lean_unsigned_to_nat(2u);
v___x_1357_ = lean_mk_empty_array_with_capacity(v___x_1356_);
lean_inc_ref(v___x_1357_);
v___x_1358_ = lean_array_push(v___x_1357_, v_irSig_1349_);
v___x_1359_ = lean_array_push(v___x_1358_, v_ir_1350_);
v___x_1360_ = lean_array_push(v___x_1357_, v___x_1355_);
v___x_1361_ = lean_array_push(v___x_1360_, v___x_1359_);
return v___x_1361_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___redArg___boxed(lean_object* v_files_1362_, lean_object* v_all_1363_){
_start:
{
uint8_t v_all_boxed_1364_; lean_object* v_res_1365_; 
v_all_boxed_1364_ = lean_unbox(v_all_1363_);
v_res_1365_ = l_Lake_SlotFiles_slot___redArg(v_files_1362_, v_all_boxed_1364_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot(lean_object* v_00_u03c0_1366_, lean_object* v_files_1367_, uint8_t v_all_1368_){
_start:
{
if (lean_obj_tag(v_files_1367_) == 0)
{
lean_object* v_olean_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; 
v_olean_1369_ = lean_ctor_get(v_files_1367_, 0);
lean_inc(v_olean_1369_);
lean_dec_ref_known(v_files_1367_, 1);
v___x_1370_ = lean_unsigned_to_nat(1u);
v___x_1371_ = lean_mk_empty_array_with_capacity(v___x_1370_);
lean_inc_ref(v___x_1371_);
v___x_1372_ = lean_array_push(v___x_1371_, v_olean_1369_);
v___x_1373_ = lean_array_push(v___x_1371_, v___x_1372_);
return v___x_1373_;
}
else
{
if (v_all_1368_ == 0)
{
lean_object* v_olean_1374_; lean_object* v_oleanServer_1375_; lean_object* v_irSig_1376_; lean_object* v_ir_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v_olean_1374_ = lean_ctor_get(v_files_1367_, 0);
lean_inc(v_olean_1374_);
v_oleanServer_1375_ = lean_ctor_get(v_files_1367_, 1);
lean_inc(v_oleanServer_1375_);
v_irSig_1376_ = lean_ctor_get(v_files_1367_, 3);
lean_inc(v_irSig_1376_);
v_ir_1377_ = lean_ctor_get(v_files_1367_, 4);
lean_inc(v_ir_1377_);
lean_dec_ref_known(v_files_1367_, 5);
v___x_1378_ = lean_unsigned_to_nat(2u);
v___x_1379_ = lean_mk_empty_array_with_capacity(v___x_1378_);
lean_inc_ref_n(v___x_1379_, 2);
v___x_1380_ = lean_array_push(v___x_1379_, v_olean_1374_);
v___x_1381_ = lean_array_push(v___x_1380_, v_oleanServer_1375_);
v___x_1382_ = lean_array_push(v___x_1379_, v_irSig_1376_);
v___x_1383_ = lean_array_push(v___x_1382_, v_ir_1377_);
v___x_1384_ = lean_array_push(v___x_1379_, v___x_1381_);
v___x_1385_ = lean_array_push(v___x_1384_, v___x_1383_);
return v___x_1385_;
}
else
{
lean_object* v_olean_1386_; lean_object* v_oleanServer_1387_; lean_object* v_oleanPrivate_1388_; lean_object* v_irSig_1389_; lean_object* v_ir_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; 
v_olean_1386_ = lean_ctor_get(v_files_1367_, 0);
lean_inc(v_olean_1386_);
v_oleanServer_1387_ = lean_ctor_get(v_files_1367_, 1);
lean_inc(v_oleanServer_1387_);
v_oleanPrivate_1388_ = lean_ctor_get(v_files_1367_, 2);
lean_inc(v_oleanPrivate_1388_);
v_irSig_1389_ = lean_ctor_get(v_files_1367_, 3);
lean_inc(v_irSig_1389_);
v_ir_1390_ = lean_ctor_get(v_files_1367_, 4);
lean_inc(v_ir_1390_);
lean_dec_ref_known(v_files_1367_, 5);
v___x_1391_ = lean_unsigned_to_nat(3u);
v___x_1392_ = lean_mk_empty_array_with_capacity(v___x_1391_);
v___x_1393_ = lean_array_push(v___x_1392_, v_olean_1386_);
v___x_1394_ = lean_array_push(v___x_1393_, v_oleanServer_1387_);
v___x_1395_ = lean_array_push(v___x_1394_, v_oleanPrivate_1388_);
v___x_1396_ = lean_unsigned_to_nat(2u);
v___x_1397_ = lean_mk_empty_array_with_capacity(v___x_1396_);
lean_inc_ref(v___x_1397_);
v___x_1398_ = lean_array_push(v___x_1397_, v_irSig_1389_);
v___x_1399_ = lean_array_push(v___x_1398_, v_ir_1390_);
v___x_1400_ = lean_array_push(v___x_1397_, v___x_1395_);
v___x_1401_ = lean_array_push(v___x_1400_, v___x_1399_);
return v___x_1401_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_SlotFiles_slot___boxed(lean_object* v_00_u03c0_1402_, lean_object* v_files_1403_, lean_object* v_all_1404_){
_start:
{
uint8_t v_all_boxed_1405_; lean_object* v_res_1406_; 
v_all_boxed_1405_ = lean_unbox(v_all_1404_);
v_res_1406_ = l_Lake_SlotFiles_slot(v_00_u03c0_1402_, v_files_1403_, v_all_boxed_1405_);
return v_res_1406_;
}
}
LEAN_EXPORT uint8_t l_Lake_slotKind___redArg(lean_object* v_slot_1407_){
_start:
{
lean_object* v___x_1408_; lean_object* v___x_1409_; uint8_t v___x_1410_; 
v___x_1408_ = lean_unsigned_to_nat(0u);
v___x_1409_ = lean_array_get_size(v_slot_1407_);
v___x_1410_ = lean_nat_dec_lt(v___x_1408_, v___x_1409_);
if (v___x_1410_ == 0)
{
uint8_t v___x_1411_; 
v___x_1411_ = 0;
return v___x_1411_;
}
else
{
lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v___x_1412_ = lean_array_fget_borrowed(v_slot_1407_, v___x_1408_);
v___x_1413_ = lean_unsigned_to_nat(3u);
v___x_1414_ = lean_array_get_size(v___x_1412_);
v___x_1415_ = lean_nat_dec_le(v___x_1413_, v___x_1414_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; uint8_t v___x_1417_; 
v___x_1416_ = lean_unsigned_to_nat(2u);
v___x_1417_ = lean_nat_dec_le(v___x_1416_, v___x_1414_);
if (v___x_1417_ == 0)
{
uint8_t v___x_1418_; 
v___x_1418_ = 0;
return v___x_1418_;
}
else
{
uint8_t v___x_1419_; 
v___x_1419_ = 1;
return v___x_1419_;
}
}
else
{
uint8_t v___x_1420_; 
v___x_1420_ = 2;
return v___x_1420_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_slotKind___redArg___boxed(lean_object* v_slot_1421_){
_start:
{
uint8_t v_res_1422_; lean_object* v_r_1423_; 
v_res_1422_ = l_Lake_slotKind___redArg(v_slot_1421_);
lean_dec_ref(v_slot_1421_);
v_r_1423_ = lean_box(v_res_1422_);
return v_r_1423_;
}
}
LEAN_EXPORT uint8_t l_Lake_slotKind(lean_object* v_00_u03c0_1424_, lean_object* v_slot_1425_){
_start:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; uint8_t v___x_1428_; 
v___x_1426_ = lean_unsigned_to_nat(0u);
v___x_1427_ = lean_array_get_size(v_slot_1425_);
v___x_1428_ = lean_nat_dec_lt(v___x_1426_, v___x_1427_);
if (v___x_1428_ == 0)
{
uint8_t v___x_1429_; 
v___x_1429_ = 0;
return v___x_1429_;
}
else
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; uint8_t v___x_1433_; 
v___x_1430_ = lean_array_fget_borrowed(v_slot_1425_, v___x_1426_);
v___x_1431_ = lean_unsigned_to_nat(3u);
v___x_1432_ = lean_array_get_size(v___x_1430_);
v___x_1433_ = lean_nat_dec_le(v___x_1431_, v___x_1432_);
if (v___x_1433_ == 0)
{
lean_object* v___x_1434_; uint8_t v___x_1435_; 
v___x_1434_ = lean_unsigned_to_nat(2u);
v___x_1435_ = lean_nat_dec_le(v___x_1434_, v___x_1432_);
if (v___x_1435_ == 0)
{
uint8_t v___x_1436_; 
v___x_1436_ = 0;
return v___x_1436_;
}
else
{
uint8_t v___x_1437_; 
v___x_1437_ = 1;
return v___x_1437_;
}
}
else
{
uint8_t v___x_1438_; 
v___x_1438_ = 2;
return v___x_1438_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_slotKind___boxed(lean_object* v_00_u03c0_1439_, lean_object* v_slot_1440_){
_start:
{
uint8_t v_res_1441_; lean_object* v_r_1442_; 
v_res_1441_ = l_Lake_slotKind(v_00_u03c0_1439_, v_slot_1440_);
lean_dec_ref(v_slot_1440_);
v_r_1442_ = lean_box(v_res_1441_);
return v_r_1442_;
}
}
LEAN_EXPORT uint8_t l_Lake_directSlotAll(uint8_t v_level_1443_, lean_object* v_imp_1444_){
_start:
{
if (v_level_1443_ == 0)
{
uint8_t v___x_1445_; 
v___x_1445_ = 1;
return v___x_1445_;
}
else
{
uint8_t v_importAll_1446_; 
v_importAll_1446_ = lean_ctor_get_uint8(v_imp_1444_, sizeof(void*)*1);
return v_importAll_1446_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_directSlotAll___boxed(lean_object* v_level_1447_, lean_object* v_imp_1448_){
_start:
{
uint8_t v_level_boxed_1449_; uint8_t v_res_1450_; lean_object* v_r_1451_; 
v_level_boxed_1449_ = lean_unbox(v_level_1447_);
v_res_1450_ = l_Lake_directSlotAll(v_level_boxed_1449_, v_imp_1448_);
lean_dec_ref(v_imp_1448_);
v_r_1451_ = lean_box(v_res_1450_);
return v_r_1451_;
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg___lam__0(lean_object* v_key_1452_, lean_object* v_slots_1453_, lean_object* v_toPure_1454_, lean_object* v_____do__lift_1455_){
_start:
{
lean_object* v___x_1456_; lean_object* v___x_1457_; 
v___x_1456_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_key_1452_, v_____do__lift_1455_, v_slots_1453_);
v___x_1457_ = lean_apply_2(v_toPure_1454_, lean_box(0), v___x_1456_);
return v___x_1457_;
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg(lean_object* v_inst_1458_, uint8_t v_level_1459_, lean_object* v_imp_1460_, lean_object* v_key_1461_, lean_object* v_slots_1462_, lean_object* v_slot_1463_){
_start:
{
uint8_t v___y_1465_; 
if (v_level_1459_ == 0)
{
uint8_t v___x_1481_; 
v___x_1481_ = 1;
v___y_1465_ = v___x_1481_;
goto v___jp_1464_;
}
else
{
uint8_t v_importAll_1482_; 
v_importAll_1482_ = lean_ctor_get_uint8(v_imp_1460_, sizeof(void*)*1);
v___y_1465_ = v_importAll_1482_;
goto v___jp_1464_;
}
v___jp_1464_:
{
lean_object* v_toApplicative_1466_; 
v_toApplicative_1466_ = lean_ctor_get(v_inst_1458_, 0);
lean_inc_ref(v_toApplicative_1466_);
if (v___y_1465_ == 0)
{
lean_object* v_toBind_1467_; lean_object* v_toPure_1468_; uint8_t v___x_1469_; 
v_toBind_1467_ = lean_ctor_get(v_inst_1458_, 1);
lean_inc(v_toBind_1467_);
lean_dec_ref(v_inst_1458_);
v_toPure_1468_ = lean_ctor_get(v_toApplicative_1466_, 1);
lean_inc(v_toPure_1468_);
lean_dec_ref(v_toApplicative_1466_);
v___x_1469_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_key_1461_, v_slots_1462_);
if (v___x_1469_ == 0)
{
lean_object* v___f_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
v___f_1470_ = lean_alloc_closure((void*)(l_Lake_addDirectSlotM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1470_, 0, v_key_1461_);
lean_closure_set(v___f_1470_, 1, v_slots_1462_);
lean_closure_set(v___f_1470_, 2, v_toPure_1468_);
v___x_1471_ = lean_box(v___x_1469_);
v___x_1472_ = lean_apply_1(v_slot_1463_, v___x_1471_);
v___x_1473_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1472_, v___f_1470_);
return v___x_1473_;
}
else
{
lean_object* v___x_1474_; 
lean_dec(v_toBind_1467_);
lean_dec(v_slot_1463_);
lean_dec(v_key_1461_);
v___x_1474_ = lean_apply_2(v_toPure_1468_, lean_box(0), v_slots_1462_);
return v___x_1474_;
}
}
else
{
lean_object* v_toBind_1475_; lean_object* v_toPure_1476_; lean_object* v___f_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v_toBind_1475_ = lean_ctor_get(v_inst_1458_, 1);
lean_inc(v_toBind_1475_);
lean_dec_ref(v_inst_1458_);
v_toPure_1476_ = lean_ctor_get(v_toApplicative_1466_, 1);
lean_inc(v_toPure_1476_);
lean_dec_ref(v_toApplicative_1466_);
v___f_1477_ = lean_alloc_closure((void*)(l_Lake_addDirectSlotM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1477_, 0, v_key_1461_);
lean_closure_set(v___f_1477_, 1, v_slots_1462_);
lean_closure_set(v___f_1477_, 2, v_toPure_1476_);
v___x_1478_ = lean_box(v___y_1465_);
v___x_1479_ = lean_apply_1(v_slot_1463_, v___x_1478_);
v___x_1480_ = lean_apply_4(v_toBind_1475_, lean_box(0), lean_box(0), v___x_1479_, v___f_1477_);
return v___x_1480_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___redArg___boxed(lean_object* v_inst_1483_, lean_object* v_level_1484_, lean_object* v_imp_1485_, lean_object* v_key_1486_, lean_object* v_slots_1487_, lean_object* v_slot_1488_){
_start:
{
uint8_t v_level_boxed_1489_; lean_object* v_res_1490_; 
v_level_boxed_1489_ = lean_unbox(v_level_1484_);
v_res_1490_ = l_Lake_addDirectSlotM___redArg(v_inst_1483_, v_level_boxed_1489_, v_imp_1485_, v_key_1486_, v_slots_1487_, v_slot_1488_);
lean_dec_ref(v_imp_1485_);
return v_res_1490_;
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM(lean_object* v_m_1491_, lean_object* v_00_u03b2_1492_, lean_object* v_inst_1493_, uint8_t v_level_1494_, lean_object* v_imp_1495_, lean_object* v_key_1496_, lean_object* v_slots_1497_, lean_object* v_slot_1498_){
_start:
{
uint8_t v___y_1500_; 
if (v_level_1494_ == 0)
{
uint8_t v___x_1516_; 
v___x_1516_ = 1;
v___y_1500_ = v___x_1516_;
goto v___jp_1499_;
}
else
{
uint8_t v_importAll_1517_; 
v_importAll_1517_ = lean_ctor_get_uint8(v_imp_1495_, sizeof(void*)*1);
v___y_1500_ = v_importAll_1517_;
goto v___jp_1499_;
}
v___jp_1499_:
{
lean_object* v_toApplicative_1501_; 
v_toApplicative_1501_ = lean_ctor_get(v_inst_1493_, 0);
lean_inc_ref(v_toApplicative_1501_);
if (v___y_1500_ == 0)
{
lean_object* v_toBind_1502_; lean_object* v_toPure_1503_; uint8_t v___x_1504_; 
v_toBind_1502_ = lean_ctor_get(v_inst_1493_, 1);
lean_inc(v_toBind_1502_);
lean_dec_ref(v_inst_1493_);
v_toPure_1503_ = lean_ctor_get(v_toApplicative_1501_, 1);
lean_inc(v_toPure_1503_);
lean_dec_ref(v_toApplicative_1501_);
v___x_1504_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_key_1496_, v_slots_1497_);
if (v___x_1504_ == 0)
{
lean_object* v___f_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___f_1505_ = lean_alloc_closure((void*)(l_Lake_addDirectSlotM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1505_, 0, v_key_1496_);
lean_closure_set(v___f_1505_, 1, v_slots_1497_);
lean_closure_set(v___f_1505_, 2, v_toPure_1503_);
v___x_1506_ = lean_box(v___x_1504_);
v___x_1507_ = lean_apply_1(v_slot_1498_, v___x_1506_);
v___x_1508_ = lean_apply_4(v_toBind_1502_, lean_box(0), lean_box(0), v___x_1507_, v___f_1505_);
return v___x_1508_;
}
else
{
lean_object* v___x_1509_; 
lean_dec(v_toBind_1502_);
lean_dec(v_slot_1498_);
lean_dec(v_key_1496_);
v___x_1509_ = lean_apply_2(v_toPure_1503_, lean_box(0), v_slots_1497_);
return v___x_1509_;
}
}
else
{
lean_object* v_toBind_1510_; lean_object* v_toPure_1511_; lean_object* v___f_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; 
v_toBind_1510_ = lean_ctor_get(v_inst_1493_, 1);
lean_inc(v_toBind_1510_);
lean_dec_ref(v_inst_1493_);
v_toPure_1511_ = lean_ctor_get(v_toApplicative_1501_, 1);
lean_inc(v_toPure_1511_);
lean_dec_ref(v_toApplicative_1501_);
v___f_1512_ = lean_alloc_closure((void*)(l_Lake_addDirectSlotM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1512_, 0, v_key_1496_);
lean_closure_set(v___f_1512_, 1, v_slots_1497_);
lean_closure_set(v___f_1512_, 2, v_toPure_1511_);
v___x_1513_ = lean_box(v___y_1500_);
v___x_1514_ = lean_apply_1(v_slot_1498_, v___x_1513_);
v___x_1515_ = lean_apply_4(v_toBind_1510_, lean_box(0), lean_box(0), v___x_1514_, v___f_1512_);
return v___x_1515_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlotM___boxed(lean_object* v_m_1518_, lean_object* v_00_u03b2_1519_, lean_object* v_inst_1520_, lean_object* v_level_1521_, lean_object* v_imp_1522_, lean_object* v_key_1523_, lean_object* v_slots_1524_, lean_object* v_slot_1525_){
_start:
{
uint8_t v_level_boxed_1526_; lean_object* v_res_1527_; 
v_level_boxed_1526_ = lean_unbox(v_level_1521_);
v_res_1527_ = l_Lake_addDirectSlotM(v_m_1518_, v_00_u03b2_1519_, v_inst_1520_, v_level_boxed_1526_, v_imp_1522_, v_key_1523_, v_slots_1524_, v_slot_1525_);
lean_dec_ref(v_imp_1522_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___redArg(uint8_t v_level_1528_, lean_object* v_imp_1529_, lean_object* v_slots_1530_, lean_object* v_slot_1531_){
_start:
{
lean_object* v_module_1532_; uint8_t v_importAll_1533_; uint8_t v___y_1535_; 
v_module_1532_ = lean_ctor_get(v_imp_1529_, 0);
lean_inc(v_module_1532_);
v_importAll_1533_ = lean_ctor_get_uint8(v_imp_1529_, sizeof(void*)*1);
lean_dec_ref(v_imp_1529_);
if (v_level_1528_ == 0)
{
uint8_t v___x_1539_; 
v___x_1539_ = 1;
v___y_1535_ = v___x_1539_;
goto v___jp_1534_;
}
else
{
if (v_importAll_1533_ == 0)
{
uint8_t v___x_1540_; 
v___x_1540_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_module_1532_, v_slots_1530_);
if (v___x_1540_ == 0)
{
lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1541_ = lean_box(v___x_1540_);
v___x_1542_ = lean_apply_1(v_slot_1531_, v___x_1541_);
v___x_1543_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_module_1532_, v___x_1542_, v_slots_1530_);
return v___x_1543_;
}
else
{
lean_dec(v_module_1532_);
lean_dec(v_slot_1531_);
return v_slots_1530_;
}
}
else
{
v___y_1535_ = v_importAll_1533_;
goto v___jp_1534_;
}
}
v___jp_1534_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1536_ = lean_box(v___y_1535_);
v___x_1537_ = lean_apply_1(v_slot_1531_, v___x_1536_);
v___x_1538_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_module_1532_, v___x_1537_, v_slots_1530_);
return v___x_1538_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___redArg___boxed(lean_object* v_level_1544_, lean_object* v_imp_1545_, lean_object* v_slots_1546_, lean_object* v_slot_1547_){
_start:
{
uint8_t v_level_boxed_1548_; lean_object* v_res_1549_; 
v_level_boxed_1548_ = lean_unbox(v_level_1544_);
v_res_1549_ = l_Lake_addDirectSlot___redArg(v_level_boxed_1548_, v_imp_1545_, v_slots_1546_, v_slot_1547_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlot(lean_object* v_00_u03b2_1550_, uint8_t v_level_1551_, lean_object* v_imp_1552_, lean_object* v_slots_1553_, lean_object* v_slot_1554_){
_start:
{
lean_object* v_module_1555_; uint8_t v_importAll_1556_; uint8_t v___y_1558_; 
v_module_1555_ = lean_ctor_get(v_imp_1552_, 0);
lean_inc(v_module_1555_);
v_importAll_1556_ = lean_ctor_get_uint8(v_imp_1552_, sizeof(void*)*1);
lean_dec_ref(v_imp_1552_);
if (v_level_1551_ == 0)
{
uint8_t v___x_1562_; 
v___x_1562_ = 1;
v___y_1558_ = v___x_1562_;
goto v___jp_1557_;
}
else
{
if (v_importAll_1556_ == 0)
{
uint8_t v___x_1563_; 
v___x_1563_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_module_1555_, v_slots_1553_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; 
v___x_1564_ = lean_box(v___x_1563_);
v___x_1565_ = lean_apply_1(v_slot_1554_, v___x_1564_);
v___x_1566_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_module_1555_, v___x_1565_, v_slots_1553_);
return v___x_1566_;
}
else
{
lean_dec(v_module_1555_);
lean_dec(v_slot_1554_);
return v_slots_1553_;
}
}
else
{
v___y_1558_ = v_importAll_1556_;
goto v___jp_1557_;
}
}
v___jp_1557_:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1559_ = lean_box(v___y_1558_);
v___x_1560_ = lean_apply_1(v_slot_1554_, v___x_1559_);
v___x_1561_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_module_1555_, v___x_1560_, v_slots_1553_);
return v___x_1561_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addDirectSlot___boxed(lean_object* v_00_u03b2_1567_, lean_object* v_level_1568_, lean_object* v_imp_1569_, lean_object* v_slots_1570_, lean_object* v_slot_1571_){
_start:
{
uint8_t v_level_boxed_1572_; lean_object* v_res_1573_; 
v_level_boxed_1572_ = lean_unbox(v_level_1568_);
v_res_1573_ = l_Lake_addDirectSlot(v_00_u03b2_1567_, v_level_boxed_1572_, v_imp_1569_, v_slots_1570_, v_slot_1571_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___redArg(lean_object* v_self_1574_, lean_object* v_imp_1575_, lean_object* v_provider_x3f_1576_){
_start:
{
lean_object* v_module_1577_; uint8_t v___x_1578_; 
v_module_1577_ = lean_ctor_get(v_imp_1575_, 0);
v___x_1578_ = lean_name_eq(v_module_1577_, v_self_1574_);
if (v___x_1578_ == 0)
{
if (lean_obj_tag(v_provider_x3f_1576_) == 0)
{
lean_object* v___x_1579_; 
lean_dec_ref(v_imp_1575_);
v___x_1579_ = lean_box(0);
return v___x_1579_;
}
else
{
lean_object* v_val_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1588_; 
v_val_1580_ = lean_ctor_get(v_provider_x3f_1576_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_provider_x3f_1576_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1582_ = v_provider_x3f_1576_;
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_val_1580_);
lean_dec(v_provider_x3f_1576_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1584_; lean_object* v___x_1586_; 
v___x_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1584_, 0, v_imp_1575_);
lean_ctor_set(v___x_1584_, 1, v_val_1580_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 0, v___x_1584_);
v___x_1586_ = v___x_1582_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v___x_1584_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
else
{
lean_object* v___x_1589_; 
lean_dec(v_provider_x3f_1576_);
lean_dec_ref(v_imp_1575_);
v___x_1589_ = lean_box(0);
return v___x_1589_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___redArg___boxed(lean_object* v_self_1590_, lean_object* v_imp_1591_, lean_object* v_provider_x3f_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Lake_DirectImport_ofMention_x3f___redArg(v_self_1590_, v_imp_1591_, v_provider_x3f_1592_);
lean_dec(v_self_1590_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f(lean_object* v_00_u03b1_1594_, lean_object* v_self_1595_, lean_object* v_imp_1596_, lean_object* v_provider_x3f_1597_){
_start:
{
lean_object* v___x_1598_; 
v___x_1598_ = l_Lake_DirectImport_ofMention_x3f___redArg(v_self_1595_, v_imp_1596_, v_provider_x3f_1597_);
return v___x_1598_;
}
}
LEAN_EXPORT lean_object* l_Lake_DirectImport_ofMention_x3f___boxed(lean_object* v_00_u03b1_1599_, lean_object* v_self_1600_, lean_object* v_imp_1601_, lean_object* v_provider_x3f_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lake_DirectImport_ofMention_x3f(v_00_u03b1_1599_, v_self_1600_, v_imp_1601_, v_provider_x3f_1602_);
lean_dec(v_self_1600_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorIdx___impl(uint8_t v_x_1604_){
_start:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1605_ = lean_box(v_x_1604_);
v___x_1606_ = lean_obj_tag_nat(v___x_1605_);
lean_dec(v___x_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorIdx___impl___boxed(lean_object* v_x_1607_){
_start:
{
uint8_t v_x_4__boxed_1608_; lean_object* v_res_1609_; 
v_x_4__boxed_1608_ = lean_unbox(v_x_1607_);
v_res_1609_ = l_Lake_ImportArtsFor_ctorIdx___impl(v_x_4__boxed_1608_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___redArg(lean_object* v_k_1610_){
_start:
{
lean_inc(v_k_1610_);
return v_k_1610_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___redArg___boxed(lean_object* v_k_1611_){
_start:
{
lean_object* v_res_1612_; 
v_res_1612_ = l_Lake_ImportArtsFor_ctorElim___redArg(v_k_1611_);
lean_dec(v_k_1611_);
return v_res_1612_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim(lean_object* v_motive_1613_, lean_object* v_ctorIdx_1614_, uint8_t v_t_1615_, lean_object* v_h_1616_, lean_object* v_k_1617_){
_start:
{
lean_inc(v_k_1617_);
return v_k_1617_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ctorElim___boxed(lean_object* v_motive_1618_, lean_object* v_ctorIdx_1619_, lean_object* v_t_1620_, lean_object* v_h_1621_, lean_object* v_k_1622_){
_start:
{
uint8_t v_t_boxed_1623_; lean_object* v_res_1624_; 
v_t_boxed_1623_ = lean_unbox(v_t_1620_);
v_res_1624_ = l_Lake_ImportArtsFor_ctorElim(v_motive_1618_, v_ctorIdx_1619_, v_t_boxed_1623_, v_h_1621_, v_k_1622_);
lean_dec(v_k_1622_);
lean_dec(v_ctorIdx_1619_);
return v_res_1624_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___redArg(lean_object* v_build_1625_){
_start:
{
lean_inc(v_build_1625_);
return v_build_1625_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___redArg___boxed(lean_object* v_build_1626_){
_start:
{
lean_object* v_res_1627_; 
v_res_1627_ = l_Lake_ImportArtsFor_build_elim___redArg(v_build_1626_);
lean_dec(v_build_1626_);
return v_res_1627_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim(lean_object* v_motive_1628_, uint8_t v_t_1629_, lean_object* v_h_1630_, lean_object* v_build_1631_){
_start:
{
lean_inc(v_build_1631_);
return v_build_1631_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_build_elim___boxed(lean_object* v_motive_1632_, lean_object* v_t_1633_, lean_object* v_h_1634_, lean_object* v_build_1635_){
_start:
{
uint8_t v_t_boxed_1636_; lean_object* v_res_1637_; 
v_t_boxed_1636_ = lean_unbox(v_t_1633_);
v_res_1637_ = l_Lake_ImportArtsFor_build_elim(v_motive_1632_, v_t_boxed_1636_, v_h_1634_, v_build_1635_);
lean_dec(v_build_1635_);
return v_res_1637_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___redArg(lean_object* v_leanir_1638_){
_start:
{
lean_inc(v_leanir_1638_);
return v_leanir_1638_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___redArg___boxed(lean_object* v_leanir_1639_){
_start:
{
lean_object* v_res_1640_; 
v_res_1640_ = l_Lake_ImportArtsFor_leanir_elim___redArg(v_leanir_1639_);
lean_dec(v_leanir_1639_);
return v_res_1640_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim(lean_object* v_motive_1641_, uint8_t v_t_1642_, lean_object* v_h_1643_, lean_object* v_leanir_1644_){
_start:
{
lean_inc(v_leanir_1644_);
return v_leanir_1644_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_leanir_elim___boxed(lean_object* v_motive_1645_, lean_object* v_t_1646_, lean_object* v_h_1647_, lean_object* v_leanir_1648_){
_start:
{
uint8_t v_t_boxed_1649_; lean_object* v_res_1650_; 
v_t_boxed_1649_ = lean_unbox(v_t_1646_);
v_res_1650_ = l_Lake_ImportArtsFor_leanir_elim(v_motive_1645_, v_t_boxed_1649_, v_h_1647_, v_leanir_1648_);
lean_dec(v_leanir_1648_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___redArg(lean_object* v_server_1651_){
_start:
{
lean_inc(v_server_1651_);
return v_server_1651_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___redArg___boxed(lean_object* v_server_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l_Lake_ImportArtsFor_server_elim___redArg(v_server_1652_);
lean_dec(v_server_1652_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim(lean_object* v_motive_1654_, uint8_t v_t_1655_, lean_object* v_h_1656_, lean_object* v_server_1657_){
_start:
{
lean_inc(v_server_1657_);
return v_server_1657_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_server_elim___boxed(lean_object* v_motive_1658_, lean_object* v_t_1659_, lean_object* v_h_1660_, lean_object* v_server_1661_){
_start:
{
uint8_t v_t_boxed_1662_; lean_object* v_res_1663_; 
v_t_boxed_1662_ = lean_unbox(v_t_1659_);
v_res_1663_ = l_Lake_ImportArtsFor_server_elim(v_motive_1658_, v_t_boxed_1662_, v_h_1660_, v_server_1661_);
lean_dec(v_server_1661_);
return v_res_1663_;
}
}
static uint8_t _init_l_Lake_instInhabitedImportArtsFor_default(void){
_start:
{
uint8_t v___x_1664_; 
v___x_1664_ = 0;
return v___x_1664_;
}
}
static uint8_t _init_l_Lake_instInhabitedImportArtsFor(void){
_start:
{
uint8_t v___x_1665_; 
v___x_1665_ = 0;
return v___x_1665_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqImportArtsFor_beq(uint8_t v_x_1666_, uint8_t v_y_1667_){
_start:
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; 
v___x_1668_ = lean_box(v_x_1666_);
v___x_1669_ = lean_obj_tag_nat(v___x_1668_);
lean_dec(v___x_1668_);
v___x_1670_ = lean_box(v_y_1667_);
v___x_1671_ = lean_obj_tag_nat(v___x_1670_);
lean_dec(v___x_1670_);
v___x_1672_ = lean_nat_dec_eq(v___x_1669_, v___x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImportArtsFor_beq___boxed(lean_object* v_x_1673_, lean_object* v_y_1674_){
_start:
{
uint8_t v_x_24__boxed_1675_; uint8_t v_y_25__boxed_1676_; uint8_t v_res_1677_; lean_object* v_r_1678_; 
v_x_24__boxed_1675_ = lean_unbox(v_x_1673_);
v_y_25__boxed_1676_ = lean_unbox(v_y_1674_);
v_res_1677_ = l_Lake_instBEqImportArtsFor_beq(v_x_24__boxed_1675_, v_y_25__boxed_1676_);
v_r_1678_ = lean_box(v_res_1677_);
return v_r_1678_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportArtsFor_repr(uint8_t v_x_1690_, lean_object* v_prec_1691_){
_start:
{
lean_object* v___y_1693_; lean_object* v___y_1700_; lean_object* v___y_1707_; 
switch(v_x_1690_)
{
case 0:
{
lean_object* v___x_1713_; uint8_t v___x_1714_; 
v___x_1713_ = lean_unsigned_to_nat(1024u);
v___x_1714_ = lean_nat_dec_le(v___x_1713_, v_prec_1691_);
if (v___x_1714_ == 0)
{
lean_object* v___x_1715_; 
v___x_1715_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1693_ = v___x_1715_;
goto v___jp_1692_;
}
else
{
lean_object* v___x_1716_; 
v___x_1716_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1693_ = v___x_1716_;
goto v___jp_1692_;
}
}
case 1:
{
lean_object* v___x_1717_; uint8_t v___x_1718_; 
v___x_1717_ = lean_unsigned_to_nat(1024u);
v___x_1718_ = lean_nat_dec_le(v___x_1717_, v_prec_1691_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; 
v___x_1719_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1700_ = v___x_1719_;
goto v___jp_1699_;
}
else
{
lean_object* v___x_1720_; 
v___x_1720_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1700_ = v___x_1720_;
goto v___jp_1699_;
}
}
default: 
{
lean_object* v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = lean_unsigned_to_nat(1024u);
v___x_1722_ = lean_nat_dec_le(v___x_1721_, v_prec_1691_);
if (v___x_1722_ == 0)
{
lean_object* v___x_1723_; 
v___x_1723_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1707_ = v___x_1723_;
goto v___jp_1706_;
}
else
{
lean_object* v___x_1724_; 
v___x_1724_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1707_ = v___x_1724_;
goto v___jp_1706_;
}
}
}
v___jp_1692_:
{
lean_object* v___x_1694_; lean_object* v___x_1695_; uint8_t v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1694_ = ((lean_object*)(l_Lake_instReprImportArtsFor_repr___closed__1));
lean_inc(v___y_1693_);
v___x_1695_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___y_1693_);
lean_ctor_set(v___x_1695_, 1, v___x_1694_);
v___x_1696_ = 0;
v___x_1697_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1697_, 0, v___x_1695_);
lean_ctor_set_uint8(v___x_1697_, sizeof(void*)*1, v___x_1696_);
v___x_1698_ = l_Repr_addAppParen(v___x_1697_, v_prec_1691_);
return v___x_1698_;
}
v___jp_1699_:
{
lean_object* v___x_1701_; lean_object* v___x_1702_; uint8_t v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1701_ = ((lean_object*)(l_Lake_instReprImportArtsFor_repr___closed__3));
lean_inc(v___y_1700_);
v___x_1702_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1702_, 0, v___y_1700_);
lean_ctor_set(v___x_1702_, 1, v___x_1701_);
v___x_1703_ = 0;
v___x_1704_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1704_, 0, v___x_1702_);
lean_ctor_set_uint8(v___x_1704_, sizeof(void*)*1, v___x_1703_);
v___x_1705_ = l_Repr_addAppParen(v___x_1704_, v_prec_1691_);
return v___x_1705_;
}
v___jp_1706_:
{
lean_object* v___x_1708_; lean_object* v___x_1709_; uint8_t v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
v___x_1708_ = ((lean_object*)(l_Lake_instReprImportArtsFor_repr___closed__5));
lean_inc(v___y_1707_);
v___x_1709_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1709_, 0, v___y_1707_);
lean_ctor_set(v___x_1709_, 1, v___x_1708_);
v___x_1710_ = 0;
v___x_1711_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1711_, 0, v___x_1709_);
lean_ctor_set_uint8(v___x_1711_, sizeof(void*)*1, v___x_1710_);
v___x_1712_ = l_Repr_addAppParen(v___x_1711_, v_prec_1691_);
return v___x_1712_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportArtsFor_repr___boxed(lean_object* v_x_1725_, lean_object* v_prec_1726_){
_start:
{
uint8_t v_x_167__boxed_1727_; lean_object* v_res_1728_; 
v_x_167__boxed_1727_ = lean_unbox(v_x_1725_);
v_res_1728_ = l_Lake_instReprImportArtsFor_repr(v_x_167__boxed_1727_, v_prec_1726_);
lean_dec(v_prec_1726_);
return v_res_1728_;
}
}
LEAN_EXPORT uint8_t l_Lake_ImportArtsFor_ofNat(lean_object* v_n_1731_){
_start:
{
lean_object* v___x_1732_; uint8_t v___x_1733_; 
v___x_1732_ = lean_unsigned_to_nat(0u);
v___x_1733_ = lean_nat_dec_le(v_n_1731_, v___x_1732_);
if (v___x_1733_ == 0)
{
lean_object* v___x_1734_; uint8_t v___x_1735_; 
v___x_1734_ = lean_unsigned_to_nat(1u);
v___x_1735_ = lean_nat_dec_le(v_n_1731_, v___x_1734_);
if (v___x_1735_ == 0)
{
uint8_t v___x_1736_; 
v___x_1736_ = 2;
return v___x_1736_;
}
else
{
uint8_t v___x_1737_; 
v___x_1737_ = 1;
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
LEAN_EXPORT lean_object* l_Lake_ImportArtsFor_ofNat___boxed(lean_object* v_n_1739_){
_start:
{
uint8_t v_res_1740_; lean_object* v_r_1741_; 
v_res_1740_ = l_Lake_ImportArtsFor_ofNat(v_n_1739_);
lean_dec(v_n_1739_);
v_r_1741_ = lean_box(v_res_1740_);
return v_r_1741_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqImportArtsFor(uint8_t v_x_1742_, uint8_t v_y_1743_){
_start:
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; uint8_t v___x_1748_; 
v___x_1744_ = lean_box(v_x_1742_);
v___x_1745_ = lean_obj_tag_nat(v___x_1744_);
lean_dec(v___x_1744_);
v___x_1746_ = lean_box(v_y_1743_);
v___x_1747_ = lean_obj_tag_nat(v___x_1746_);
lean_dec(v___x_1746_);
v___x_1748_ = lean_nat_dec_eq(v___x_1745_, v___x_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqImportArtsFor___boxed(lean_object* v_x_1749_, lean_object* v_y_1750_){
_start:
{
uint8_t v_x_23__boxed_1751_; uint8_t v_y_24__boxed_1752_; uint8_t v_res_1753_; lean_object* v_r_1754_; 
v_x_23__boxed_1751_ = lean_unbox(v_x_1749_);
v_y_24__boxed_1752_ = lean_unbox(v_y_1750_);
v_res_1753_ = l_Lake_instDecidableEqImportArtsFor(v_x_23__boxed_1751_, v_y_24__boxed_1752_);
v_r_1754_ = lean_box(v_res_1753_);
return v_r_1754_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorIdx___impl(uint8_t v_x_1755_){
_start:
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
v___x_1756_ = lean_box(v_x_1755_);
v___x_1757_ = lean_obj_tag_nat(v___x_1756_);
lean_dec(v___x_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorIdx___impl___boxed(lean_object* v_x_1758_){
_start:
{
uint8_t v_x_4__boxed_1759_; lean_object* v_res_1760_; 
v_x_4__boxed_1759_ = lean_unbox(v_x_1758_);
v_res_1760_ = l_Lake_HandedSlot_ctorIdx___impl(v_x_4__boxed_1759_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___redArg(lean_object* v_k_1761_){
_start:
{
lean_inc(v_k_1761_);
return v_k_1761_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___redArg___boxed(lean_object* v_k_1762_){
_start:
{
lean_object* v_res_1763_; 
v_res_1763_ = l_Lake_HandedSlot_ctorElim___redArg(v_k_1762_);
lean_dec(v_k_1762_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim(lean_object* v_motive_1764_, lean_object* v_ctorIdx_1765_, uint8_t v_t_1766_, lean_object* v_h_1767_, lean_object* v_k_1768_){
_start:
{
lean_inc(v_k_1768_);
return v_k_1768_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ctorElim___boxed(lean_object* v_motive_1769_, lean_object* v_ctorIdx_1770_, lean_object* v_t_1771_, lean_object* v_h_1772_, lean_object* v_k_1773_){
_start:
{
uint8_t v_t_boxed_1774_; lean_object* v_res_1775_; 
v_t_boxed_1774_ = lean_unbox(v_t_1771_);
v_res_1775_ = l_Lake_HandedSlot_ctorElim(v_motive_1769_, v_ctorIdx_1770_, v_t_boxed_1774_, v_h_1772_, v_k_1773_);
lean_dec(v_k_1773_);
lean_dec(v_ctorIdx_1770_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___redArg(lean_object* v_whole_1776_){
_start:
{
lean_inc(v_whole_1776_);
return v_whole_1776_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___redArg___boxed(lean_object* v_whole_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l_Lake_HandedSlot_whole_elim___redArg(v_whole_1777_);
lean_dec(v_whole_1777_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim(lean_object* v_motive_1779_, uint8_t v_t_1780_, lean_object* v_h_1781_, lean_object* v_whole_1782_){
_start:
{
lean_inc(v_whole_1782_);
return v_whole_1782_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_whole_elim___boxed(lean_object* v_motive_1783_, lean_object* v_t_1784_, lean_object* v_h_1785_, lean_object* v_whole_1786_){
_start:
{
uint8_t v_t_boxed_1787_; lean_object* v_res_1788_; 
v_t_boxed_1787_ = lean_unbox(v_t_1784_);
v_res_1788_ = l_Lake_HandedSlot_whole_elim(v_motive_1783_, v_t_boxed_1787_, v_h_1785_, v_whole_1786_);
lean_dec(v_whole_1786_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___redArg(lean_object* v_olean_1789_){
_start:
{
lean_inc(v_olean_1789_);
return v_olean_1789_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___redArg___boxed(lean_object* v_olean_1790_){
_start:
{
lean_object* v_res_1791_; 
v_res_1791_ = l_Lake_HandedSlot_olean_elim___redArg(v_olean_1790_);
lean_dec(v_olean_1790_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim(lean_object* v_motive_1792_, uint8_t v_t_1793_, lean_object* v_h_1794_, lean_object* v_olean_1795_){
_start:
{
lean_inc(v_olean_1795_);
return v_olean_1795_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_olean_elim___boxed(lean_object* v_motive_1796_, lean_object* v_t_1797_, lean_object* v_h_1798_, lean_object* v_olean_1799_){
_start:
{
uint8_t v_t_boxed_1800_; lean_object* v_res_1801_; 
v_t_boxed_1800_ = lean_unbox(v_t_1797_);
v_res_1801_ = l_Lake_HandedSlot_olean_elim(v_motive_1796_, v_t_boxed_1800_, v_h_1798_, v_olean_1799_);
lean_dec(v_olean_1799_);
return v_res_1801_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___redArg(lean_object* v_oleanIr_1802_){
_start:
{
lean_inc(v_oleanIr_1802_);
return v_oleanIr_1802_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___redArg___boxed(lean_object* v_oleanIr_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l_Lake_HandedSlot_oleanIr_elim___redArg(v_oleanIr_1803_);
lean_dec(v_oleanIr_1803_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim(lean_object* v_motive_1805_, uint8_t v_t_1806_, lean_object* v_h_1807_, lean_object* v_oleanIr_1808_){
_start:
{
lean_inc(v_oleanIr_1808_);
return v_oleanIr_1808_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIr_elim___boxed(lean_object* v_motive_1809_, lean_object* v_t_1810_, lean_object* v_h_1811_, lean_object* v_oleanIr_1812_){
_start:
{
uint8_t v_t_boxed_1813_; lean_object* v_res_1814_; 
v_t_boxed_1813_ = lean_unbox(v_t_1810_);
v_res_1814_ = l_Lake_HandedSlot_oleanIr_elim(v_motive_1809_, v_t_boxed_1813_, v_h_1811_, v_oleanIr_1812_);
lean_dec(v_oleanIr_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___redArg(lean_object* v_oleanIrSig_1815_){
_start:
{
lean_inc(v_oleanIrSig_1815_);
return v_oleanIrSig_1815_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___redArg___boxed(lean_object* v_oleanIrSig_1816_){
_start:
{
lean_object* v_res_1817_; 
v_res_1817_ = l_Lake_HandedSlot_oleanIrSig_elim___redArg(v_oleanIrSig_1816_);
lean_dec(v_oleanIrSig_1816_);
return v_res_1817_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim(lean_object* v_motive_1818_, uint8_t v_t_1819_, lean_object* v_h_1820_, lean_object* v_oleanIrSig_1821_){
_start:
{
lean_inc(v_oleanIrSig_1821_);
return v_oleanIrSig_1821_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_oleanIrSig_elim___boxed(lean_object* v_motive_1822_, lean_object* v_t_1823_, lean_object* v_h_1824_, lean_object* v_oleanIrSig_1825_){
_start:
{
uint8_t v_t_boxed_1826_; lean_object* v_res_1827_; 
v_t_boxed_1826_ = lean_unbox(v_t_1823_);
v_res_1827_ = l_Lake_HandedSlot_oleanIrSig_elim(v_motive_1822_, v_t_boxed_1826_, v_h_1824_, v_oleanIrSig_1825_);
lean_dec(v_oleanIrSig_1825_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___redArg(lean_object* v_serverData_1828_){
_start:
{
lean_inc(v_serverData_1828_);
return v_serverData_1828_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___redArg___boxed(lean_object* v_serverData_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Lake_HandedSlot_serverData_elim___redArg(v_serverData_1829_);
lean_dec(v_serverData_1829_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim(lean_object* v_motive_1831_, uint8_t v_t_1832_, lean_object* v_h_1833_, lean_object* v_serverData_1834_){
_start:
{
lean_inc(v_serverData_1834_);
return v_serverData_1834_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_serverData_elim___boxed(lean_object* v_motive_1835_, lean_object* v_t_1836_, lean_object* v_h_1837_, lean_object* v_serverData_1838_){
_start:
{
uint8_t v_t_boxed_1839_; lean_object* v_res_1840_; 
v_t_boxed_1839_ = lean_unbox(v_t_1836_);
v_res_1840_ = l_Lake_HandedSlot_serverData_elim(v_motive_1835_, v_t_boxed_1839_, v_h_1837_, v_serverData_1838_);
lean_dec(v_serverData_1838_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___redArg(lean_object* v_irOnly_1841_){
_start:
{
lean_inc(v_irOnly_1841_);
return v_irOnly_1841_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___redArg___boxed(lean_object* v_irOnly_1842_){
_start:
{
lean_object* v_res_1843_; 
v_res_1843_ = l_Lake_HandedSlot_irOnly_elim___redArg(v_irOnly_1842_);
lean_dec(v_irOnly_1842_);
return v_res_1843_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim(lean_object* v_motive_1844_, uint8_t v_t_1845_, lean_object* v_h_1846_, lean_object* v_irOnly_1847_){
_start:
{
lean_inc(v_irOnly_1847_);
return v_irOnly_1847_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_irOnly_elim___boxed(lean_object* v_motive_1848_, lean_object* v_t_1849_, lean_object* v_h_1850_, lean_object* v_irOnly_1851_){
_start:
{
uint8_t v_t_boxed_1852_; lean_object* v_res_1853_; 
v_t_boxed_1852_ = lean_unbox(v_t_1849_);
v_res_1853_ = l_Lake_HandedSlot_irOnly_elim(v_motive_1848_, v_t_boxed_1852_, v_h_1850_, v_irOnly_1851_);
lean_dec(v_irOnly_1851_);
return v_res_1853_;
}
}
static uint8_t _init_l_Lake_instInhabitedHandedSlot_default(void){
_start:
{
uint8_t v___x_1854_; 
v___x_1854_ = 0;
return v___x_1854_;
}
}
static uint8_t _init_l_Lake_instInhabitedHandedSlot(void){
_start:
{
uint8_t v___x_1855_; 
v___x_1855_ = 0;
return v___x_1855_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqHandedSlot_beq(uint8_t v_x_1856_, uint8_t v_y_1857_){
_start:
{
lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; uint8_t v___x_1862_; 
v___x_1858_ = lean_box(v_x_1856_);
v___x_1859_ = lean_obj_tag_nat(v___x_1858_);
lean_dec(v___x_1858_);
v___x_1860_ = lean_box(v_y_1857_);
v___x_1861_ = lean_obj_tag_nat(v___x_1860_);
lean_dec(v___x_1860_);
v___x_1862_ = lean_nat_dec_eq(v___x_1859_, v___x_1861_);
return v___x_1862_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqHandedSlot_beq___boxed(lean_object* v_x_1863_, lean_object* v_y_1864_){
_start:
{
uint8_t v_x_24__boxed_1865_; uint8_t v_y_25__boxed_1866_; uint8_t v_res_1867_; lean_object* v_r_1868_; 
v_x_24__boxed_1865_ = lean_unbox(v_x_1863_);
v_y_25__boxed_1866_ = lean_unbox(v_y_1864_);
v_res_1867_ = l_Lake_instBEqHandedSlot_beq(v_x_24__boxed_1865_, v_y_25__boxed_1866_);
v_r_1868_ = lean_box(v_res_1867_);
return v_r_1868_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHandedSlot_repr(uint8_t v_x_1889_, lean_object* v_prec_1890_){
_start:
{
lean_object* v___y_1892_; lean_object* v___y_1899_; lean_object* v___y_1906_; lean_object* v___y_1913_; lean_object* v___y_1920_; lean_object* v___y_1927_; 
switch(v_x_1889_)
{
case 0:
{
lean_object* v___x_1933_; uint8_t v___x_1934_; 
v___x_1933_ = lean_unsigned_to_nat(1024u);
v___x_1934_ = lean_nat_dec_le(v___x_1933_, v_prec_1890_);
if (v___x_1934_ == 0)
{
lean_object* v___x_1935_; 
v___x_1935_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1892_ = v___x_1935_;
goto v___jp_1891_;
}
else
{
lean_object* v___x_1936_; 
v___x_1936_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1892_ = v___x_1936_;
goto v___jp_1891_;
}
}
case 1:
{
lean_object* v___x_1937_; uint8_t v___x_1938_; 
v___x_1937_ = lean_unsigned_to_nat(1024u);
v___x_1938_ = lean_nat_dec_le(v___x_1937_, v_prec_1890_);
if (v___x_1938_ == 0)
{
lean_object* v___x_1939_; 
v___x_1939_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1899_ = v___x_1939_;
goto v___jp_1898_;
}
else
{
lean_object* v___x_1940_; 
v___x_1940_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1899_ = v___x_1940_;
goto v___jp_1898_;
}
}
case 2:
{
lean_object* v___x_1941_; uint8_t v___x_1942_; 
v___x_1941_ = lean_unsigned_to_nat(1024u);
v___x_1942_ = lean_nat_dec_le(v___x_1941_, v_prec_1890_);
if (v___x_1942_ == 0)
{
lean_object* v___x_1943_; 
v___x_1943_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1906_ = v___x_1943_;
goto v___jp_1905_;
}
else
{
lean_object* v___x_1944_; 
v___x_1944_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1906_ = v___x_1944_;
goto v___jp_1905_;
}
}
case 3:
{
lean_object* v___x_1945_; uint8_t v___x_1946_; 
v___x_1945_ = lean_unsigned_to_nat(1024u);
v___x_1946_ = lean_nat_dec_le(v___x_1945_, v_prec_1890_);
if (v___x_1946_ == 0)
{
lean_object* v___x_1947_; 
v___x_1947_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1913_ = v___x_1947_;
goto v___jp_1912_;
}
else
{
lean_object* v___x_1948_; 
v___x_1948_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1913_ = v___x_1948_;
goto v___jp_1912_;
}
}
case 4:
{
lean_object* v___x_1949_; uint8_t v___x_1950_; 
v___x_1949_ = lean_unsigned_to_nat(1024u);
v___x_1950_ = lean_nat_dec_le(v___x_1949_, v_prec_1890_);
if (v___x_1950_ == 0)
{
lean_object* v___x_1951_; 
v___x_1951_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1920_ = v___x_1951_;
goto v___jp_1919_;
}
else
{
lean_object* v___x_1952_; 
v___x_1952_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1920_ = v___x_1952_;
goto v___jp_1919_;
}
}
default: 
{
lean_object* v___x_1953_; uint8_t v___x_1954_; 
v___x_1953_ = lean_unsigned_to_nat(1024u);
v___x_1954_ = lean_nat_dec_le(v___x_1953_, v_prec_1890_);
if (v___x_1954_ == 0)
{
lean_object* v___x_1955_; 
v___x_1955_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_1927_ = v___x_1955_;
goto v___jp_1926_;
}
else
{
lean_object* v___x_1956_; 
v___x_1956_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_1927_ = v___x_1956_;
goto v___jp_1926_;
}
}
}
v___jp_1891_:
{
lean_object* v___x_1893_; lean_object* v___x_1894_; uint8_t v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1893_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__1));
lean_inc(v___y_1892_);
v___x_1894_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1894_, 0, v___y_1892_);
lean_ctor_set(v___x_1894_, 1, v___x_1893_);
v___x_1895_ = 0;
v___x_1896_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1896_, 0, v___x_1894_);
lean_ctor_set_uint8(v___x_1896_, sizeof(void*)*1, v___x_1895_);
v___x_1897_ = l_Repr_addAppParen(v___x_1896_, v_prec_1890_);
return v___x_1897_;
}
v___jp_1898_:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; uint8_t v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1900_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__3));
lean_inc(v___y_1899_);
v___x_1901_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___y_1899_);
lean_ctor_set(v___x_1901_, 1, v___x_1900_);
v___x_1902_ = 0;
v___x_1903_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1903_, 0, v___x_1901_);
lean_ctor_set_uint8(v___x_1903_, sizeof(void*)*1, v___x_1902_);
v___x_1904_ = l_Repr_addAppParen(v___x_1903_, v_prec_1890_);
return v___x_1904_;
}
v___jp_1905_:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; uint8_t v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
v___x_1907_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__5));
lean_inc(v___y_1906_);
v___x_1908_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___y_1906_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
v___x_1909_ = 0;
v___x_1910_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1910_, 0, v___x_1908_);
lean_ctor_set_uint8(v___x_1910_, sizeof(void*)*1, v___x_1909_);
v___x_1911_ = l_Repr_addAppParen(v___x_1910_, v_prec_1890_);
return v___x_1911_;
}
v___jp_1912_:
{
lean_object* v___x_1914_; lean_object* v___x_1915_; uint8_t v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1914_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__7));
lean_inc(v___y_1913_);
v___x_1915_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1915_, 0, v___y_1913_);
lean_ctor_set(v___x_1915_, 1, v___x_1914_);
v___x_1916_ = 0;
v___x_1917_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1917_, 0, v___x_1915_);
lean_ctor_set_uint8(v___x_1917_, sizeof(void*)*1, v___x_1916_);
v___x_1918_ = l_Repr_addAppParen(v___x_1917_, v_prec_1890_);
return v___x_1918_;
}
v___jp_1919_:
{
lean_object* v___x_1921_; lean_object* v___x_1922_; uint8_t v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
v___x_1921_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__9));
lean_inc(v___y_1920_);
v___x_1922_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1922_, 0, v___y_1920_);
lean_ctor_set(v___x_1922_, 1, v___x_1921_);
v___x_1923_ = 0;
v___x_1924_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1924_, 0, v___x_1922_);
lean_ctor_set_uint8(v___x_1924_, sizeof(void*)*1, v___x_1923_);
v___x_1925_ = l_Repr_addAppParen(v___x_1924_, v_prec_1890_);
return v___x_1925_;
}
v___jp_1926_:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; uint8_t v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; 
v___x_1928_ = ((lean_object*)(l_Lake_instReprHandedSlot_repr___closed__11));
lean_inc(v___y_1927_);
v___x_1929_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1929_, 0, v___y_1927_);
lean_ctor_set(v___x_1929_, 1, v___x_1928_);
v___x_1930_ = 0;
v___x_1931_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1931_, 0, v___x_1929_);
lean_ctor_set_uint8(v___x_1931_, sizeof(void*)*1, v___x_1930_);
v___x_1932_ = l_Repr_addAppParen(v___x_1931_, v_prec_1890_);
return v___x_1932_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHandedSlot_repr___boxed(lean_object* v_x_1957_, lean_object* v_prec_1958_){
_start:
{
uint8_t v_x_329__boxed_1959_; lean_object* v_res_1960_; 
v_x_329__boxed_1959_ = lean_unbox(v_x_1957_);
v_res_1960_ = l_Lake_instReprHandedSlot_repr(v_x_329__boxed_1959_, v_prec_1958_);
lean_dec(v_prec_1958_);
return v_res_1960_;
}
}
LEAN_EXPORT uint8_t l_Lake_HandedSlot_ofNat(lean_object* v_n_1963_){
_start:
{
lean_object* v___x_1964_; uint8_t v___x_1965_; 
v___x_1964_ = lean_unsigned_to_nat(2u);
v___x_1965_ = lean_nat_dec_le(v_n_1963_, v___x_1964_);
if (v___x_1965_ == 0)
{
lean_object* v___x_1966_; uint8_t v___x_1967_; 
v___x_1966_ = lean_unsigned_to_nat(3u);
v___x_1967_ = lean_nat_dec_le(v_n_1963_, v___x_1966_);
if (v___x_1967_ == 0)
{
lean_object* v___x_1968_; uint8_t v___x_1969_; 
v___x_1968_ = lean_unsigned_to_nat(4u);
v___x_1969_ = lean_nat_dec_le(v_n_1963_, v___x_1968_);
if (v___x_1969_ == 0)
{
uint8_t v___x_1970_; 
v___x_1970_ = 5;
return v___x_1970_;
}
else
{
uint8_t v___x_1971_; 
v___x_1971_ = 4;
return v___x_1971_;
}
}
else
{
uint8_t v___x_1972_; 
v___x_1972_ = 3;
return v___x_1972_;
}
}
else
{
lean_object* v___x_1973_; uint8_t v___x_1974_; 
v___x_1973_ = lean_unsigned_to_nat(0u);
v___x_1974_ = lean_nat_dec_le(v_n_1963_, v___x_1973_);
if (v___x_1974_ == 0)
{
lean_object* v___x_1975_; uint8_t v___x_1976_; 
v___x_1975_ = lean_unsigned_to_nat(1u);
v___x_1976_ = lean_nat_dec_le(v_n_1963_, v___x_1975_);
if (v___x_1976_ == 0)
{
uint8_t v___x_1977_; 
v___x_1977_ = 2;
return v___x_1977_;
}
else
{
uint8_t v___x_1978_; 
v___x_1978_ = 1;
return v___x_1978_;
}
}
else
{
uint8_t v___x_1979_; 
v___x_1979_ = 0;
return v___x_1979_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_ofNat___boxed(lean_object* v_n_1980_){
_start:
{
uint8_t v_res_1981_; lean_object* v_r_1982_; 
v_res_1981_ = l_Lake_HandedSlot_ofNat(v_n_1980_);
lean_dec(v_n_1980_);
v_r_1982_ = lean_box(v_res_1981_);
return v_r_1982_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHandedSlot(uint8_t v_x_1983_, uint8_t v_y_1984_){
_start:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; uint8_t v___x_1989_; 
v___x_1985_ = lean_box(v_x_1983_);
v___x_1986_ = lean_obj_tag_nat(v___x_1985_);
lean_dec(v___x_1985_);
v___x_1987_ = lean_box(v_y_1984_);
v___x_1988_ = lean_obj_tag_nat(v___x_1987_);
lean_dec(v___x_1987_);
v___x_1989_ = lean_nat_dec_eq(v___x_1986_, v___x_1988_);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHandedSlot___boxed(lean_object* v_x_1990_, lean_object* v_y_1991_){
_start:
{
uint8_t v_x_23__boxed_1992_; uint8_t v_y_24__boxed_1993_; uint8_t v_res_1994_; lean_object* v_r_1995_; 
v_x_23__boxed_1992_ = lean_unbox(v_x_1990_);
v_y_24__boxed_1993_ = lean_unbox(v_y_1991_);
v_res_1994_ = l_Lake_instDecidableEqHandedSlot(v_x_23__boxed_1992_, v_y_24__boxed_1993_);
v_r_1995_ = lean_box(v_res_1994_);
return v_r_1995_;
}
}
LEAN_EXPORT uint8_t l_Lake_handedSlot(uint8_t v_hand_1996_, uint8_t v_level_1997_, uint8_t v_kind_1998_, uint8_t v_metaReached_1999_, uint8_t v_dataReached_2000_){
_start:
{
if (v_level_1997_ == 0)
{
uint8_t v___x_2001_; 
v___x_2001_ = 0;
return v___x_2001_;
}
else
{
uint8_t v___x_2002_; uint8_t v___x_2003_; 
v___x_2002_ = 2;
v___x_2003_ = l_Lake_instBEqImportArtsFor_beq(v_hand_1996_, v___x_2002_);
if (v___x_2003_ == 0)
{
uint8_t v___x_2004_; uint8_t v___x_2005_; 
v___x_2004_ = 1;
v___x_2005_ = l_Lake_instBEqSlotKind_beq(v_kind_1998_, v___x_2004_);
if (v___x_2005_ == 0)
{
uint8_t v___x_2006_; 
v___x_2006_ = 0;
return v___x_2006_;
}
else
{
if (v_hand_1996_ == 1)
{
uint8_t v___x_2007_; 
v___x_2007_ = 3;
return v___x_2007_;
}
else
{
uint8_t v___x_2008_; uint8_t v___x_2009_; 
v___x_2008_ = 2;
v___x_2009_ = l_Lake_instBEqImporterLevel_beq(v_level_1997_, v___x_2008_);
if (v___x_2009_ == 0)
{
if (v_metaReached_1999_ == 0)
{
uint8_t v___x_2010_; 
v___x_2010_ = 1;
return v___x_2010_;
}
else
{
uint8_t v___x_2011_; 
v___x_2011_ = 2;
return v___x_2011_;
}
}
else
{
if (v_dataReached_2000_ == 0)
{
uint8_t v___x_2012_; 
v___x_2012_ = 5;
return v___x_2012_;
}
else
{
uint8_t v___x_2013_; 
v___x_2013_ = 4;
return v___x_2013_;
}
}
}
}
}
else
{
uint8_t v___x_2014_; 
v___x_2014_ = 0;
return v___x_2014_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_handedSlot___boxed(lean_object* v_hand_2015_, lean_object* v_level_2016_, lean_object* v_kind_2017_, lean_object* v_metaReached_2018_, lean_object* v_dataReached_2019_){
_start:
{
uint8_t v_hand_boxed_2020_; uint8_t v_level_boxed_2021_; uint8_t v_kind_boxed_2022_; uint8_t v_metaReached_boxed_2023_; uint8_t v_dataReached_boxed_2024_; uint8_t v_res_2025_; lean_object* v_r_2026_; 
v_hand_boxed_2020_ = lean_unbox(v_hand_2015_);
v_level_boxed_2021_ = lean_unbox(v_level_2016_);
v_kind_boxed_2022_ = lean_unbox(v_kind_2017_);
v_metaReached_boxed_2023_ = lean_unbox(v_metaReached_2018_);
v_dataReached_boxed_2024_ = lean_unbox(v_dataReached_2019_);
v_res_2025_ = l_Lake_handedSlot(v_hand_boxed_2020_, v_level_boxed_2021_, v_kind_boxed_2022_, v_metaReached_boxed_2023_, v_dataReached_boxed_2024_);
v_r_2026_ = lean_box(v_res_2025_);
return v_r_2026_;
}
}
static lean_object* _init_l_Lake_HandedSlot_rows_x3f___redArg___closed__1(void){
_start:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
v___x_2029_ = ((lean_object*)(l_Lake_HandedSlot_rows_x3f___redArg___closed__0));
v___x_2030_ = lean_unsigned_to_nat(2u);
v___x_2031_ = lean_mk_empty_array_with_capacity(v___x_2030_);
v___x_2032_ = lean_array_push(v___x_2031_, v___x_2029_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___redArg(uint8_t v_h_2033_, lean_object* v_olean_2034_, lean_object* v_oleanServer_2035_, lean_object* v_irSig_2036_, lean_object* v_irParts_2037_){
_start:
{
switch(v_h_2033_)
{
case 0:
{
lean_object* v___x_2038_; 
lean_dec_ref(v_irParts_2037_);
lean_dec_ref(v_irSig_2036_);
lean_dec_ref(v_olean_2034_);
v___x_2038_ = lean_box(0);
return v___x_2038_;
}
case 1:
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; 
lean_dec_ref(v_irParts_2037_);
lean_dec_ref(v_irSig_2036_);
v___x_2039_ = ((lean_object*)(l_Lake_HandedSlot_rows_x3f___redArg___closed__0));
v___x_2040_ = lean_unsigned_to_nat(2u);
v___x_2041_ = lean_mk_empty_array_with_capacity(v___x_2040_);
v___x_2042_ = lean_array_push(v___x_2041_, v_olean_2034_);
v___x_2043_ = lean_array_push(v___x_2042_, v___x_2039_);
v___x_2044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2044_, 0, v___x_2043_);
return v___x_2044_;
}
case 2:
{
lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
lean_dec_ref(v_irSig_2036_);
v___x_2045_ = lean_unsigned_to_nat(2u);
v___x_2046_ = lean_mk_empty_array_with_capacity(v___x_2045_);
v___x_2047_ = lean_array_push(v___x_2046_, v_olean_2034_);
v___x_2048_ = lean_array_push(v___x_2047_, v_irParts_2037_);
v___x_2049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
return v___x_2049_;
}
case 3:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
lean_dec_ref(v_irParts_2037_);
v___x_2050_ = lean_unsigned_to_nat(2u);
v___x_2051_ = lean_mk_empty_array_with_capacity(v___x_2050_);
v___x_2052_ = lean_array_push(v___x_2051_, v_olean_2034_);
v___x_2053_ = lean_array_push(v___x_2052_, v_irSig_2036_);
v___x_2054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2054_, 0, v___x_2053_);
return v___x_2054_;
}
case 4:
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; 
lean_dec_ref(v_irSig_2036_);
v___x_2055_ = l_Array_append___redArg(v_olean_2034_, v_oleanServer_2035_);
v___x_2056_ = lean_unsigned_to_nat(2u);
v___x_2057_ = lean_mk_empty_array_with_capacity(v___x_2056_);
v___x_2058_ = lean_array_push(v___x_2057_, v___x_2055_);
v___x_2059_ = lean_array_push(v___x_2058_, v_irParts_2037_);
v___x_2060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2060_, 0, v___x_2059_);
return v___x_2060_;
}
default: 
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; 
lean_dec_ref(v_irSig_2036_);
lean_dec_ref(v_olean_2034_);
v___x_2061_ = lean_obj_once(&l_Lake_HandedSlot_rows_x3f___redArg___closed__1, &l_Lake_HandedSlot_rows_x3f___redArg___closed__1_once, _init_l_Lake_HandedSlot_rows_x3f___redArg___closed__1);
v___x_2062_ = lean_array_push(v___x_2061_, v_irParts_2037_);
v___x_2063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2063_, 0, v___x_2062_);
return v___x_2063_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___redArg___boxed(lean_object* v_h_2064_, lean_object* v_olean_2065_, lean_object* v_oleanServer_2066_, lean_object* v_irSig_2067_, lean_object* v_irParts_2068_){
_start:
{
uint8_t v_h_boxed_2069_; lean_object* v_res_2070_; 
v_h_boxed_2069_ = lean_unbox(v_h_2064_);
v_res_2070_ = l_Lake_HandedSlot_rows_x3f___redArg(v_h_boxed_2069_, v_olean_2065_, v_oleanServer_2066_, v_irSig_2067_, v_irParts_2068_);
lean_dec_ref(v_oleanServer_2066_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f(lean_object* v_00_u03c0_2071_, uint8_t v_h_2072_, lean_object* v_olean_2073_, lean_object* v_oleanServer_2074_, lean_object* v_irSig_2075_, lean_object* v_irParts_2076_){
_start:
{
lean_object* v___x_2077_; 
v___x_2077_ = l_Lake_HandedSlot_rows_x3f___redArg(v_h_2072_, v_olean_2073_, v_oleanServer_2074_, v_irSig_2075_, v_irParts_2076_);
return v___x_2077_;
}
}
LEAN_EXPORT lean_object* l_Lake_HandedSlot_rows_x3f___boxed(lean_object* v_00_u03c0_2078_, lean_object* v_h_2079_, lean_object* v_olean_2080_, lean_object* v_oleanServer_2081_, lean_object* v_irSig_2082_, lean_object* v_irParts_2083_){
_start:
{
uint8_t v_h_boxed_2084_; lean_object* v_res_2085_; 
v_h_boxed_2084_ = lean_unbox(v_h_2079_);
v_res_2085_ = l_Lake_HandedSlot_rows_x3f(v_00_u03c0_2078_, v_h_boxed_2084_, v_olean_2080_, v_oleanServer_2081_, v_irSig_2082_, v_irParts_2083_);
lean_dec_ref(v_oleanServer_2081_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___lam__0(lean_object* v_w_2086_, uint8_t v_hand_2087_, uint8_t v_needsMeta_2088_, uint8_t v_nonModule_2089_, uint8_t v_importAll_2090_, lean_object* v_x1_2091_, lean_object* v_x2_2092_){
_start:
{
lean_object* v_target_2093_; lean_object* v_importAll_2094_; lean_object* v_isExported_2095_; lean_object* v_isMeta_2096_; lean_object* v___x_2097_; 
v_target_2093_ = lean_ctor_get(v_w_2086_, 2);
lean_inc_ref(v_target_2093_);
v_importAll_2094_ = lean_ctor_get(v_w_2086_, 3);
lean_inc_ref(v_importAll_2094_);
v_isExported_2095_ = lean_ctor_get(v_w_2086_, 4);
lean_inc_ref(v_isExported_2095_);
v_isMeta_2096_ = lean_ctor_get(v_w_2086_, 5);
lean_inc_ref(v_isMeta_2096_);
lean_dec_ref(v_w_2086_);
lean_inc(v_x2_2092_);
v___x_2097_ = lean_apply_1(v_target_2093_, v_x2_2092_);
if (lean_obj_tag(v___x_2097_) == 1)
{
lean_object* v_val_2098_; uint8_t v___y_2100_; uint8_t v___y_2101_; uint8_t v___y_2105_; uint8_t v___y_2106_; uint8_t v___y_2107_; uint8_t v___y_2109_; uint8_t v___y_2110_; uint8_t v___y_2117_; 
v_val_2098_ = lean_ctor_get(v___x_2097_, 0);
lean_inc(v_val_2098_);
lean_dec_ref_known(v___x_2097_, 1);
if (v_importAll_2090_ == 0)
{
lean_object* v___x_2120_; uint8_t v___x_2121_; 
lean_inc(v_x2_2092_);
v___x_2120_ = lean_apply_1(v_isExported_2095_, v_x2_2092_);
v___x_2121_ = lean_unbox(v___x_2120_);
v___y_2117_ = v___x_2121_;
goto v___jp_2116_;
}
else
{
lean_dec_ref(v_isExported_2095_);
v___y_2117_ = v_importAll_2090_;
goto v___jp_2116_;
}
v___jp_2099_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; 
v___x_2102_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2102_, 0, v_val_2098_);
lean_ctor_set_uint8(v___x_2102_, sizeof(void*)*1, v___y_2101_);
lean_ctor_set_uint8(v___x_2102_, sizeof(void*)*1 + 1, v___y_2100_);
v___x_2103_ = lean_array_push(v_x1_2091_, v___x_2102_);
return v___x_2103_;
}
v___jp_2104_:
{
if (v___y_2105_ == 0)
{
if (v___y_2107_ == 0)
{
lean_dec(v_val_2098_);
return v_x1_2091_;
}
else
{
v___y_2100_ = v___y_2107_;
v___y_2101_ = v___y_2106_;
goto v___jp_2099_;
}
}
else
{
v___y_2100_ = v___y_2107_;
v___y_2101_ = v___y_2106_;
goto v___jp_2099_;
}
}
v___jp_2108_:
{
uint8_t v___x_2111_; uint8_t v___x_2112_; 
v___x_2111_ = 1;
v___x_2112_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2087_, v___x_2111_);
if (v___x_2112_ == 0)
{
if (v_needsMeta_2088_ == 0)
{
if (v___y_2109_ == 0)
{
lean_dec(v_val_2098_);
lean_dec_ref(v_isMeta_2096_);
lean_dec(v_x2_2092_);
return v_x1_2091_;
}
else
{
lean_object* v___x_2113_; uint8_t v___x_2114_; 
v___x_2113_ = lean_apply_1(v_isMeta_2096_, v_x2_2092_);
v___x_2114_ = lean_unbox(v___x_2113_);
v___y_2100_ = v___x_2114_;
v___y_2101_ = v___y_2110_;
goto v___jp_2099_;
}
}
else
{
lean_dec_ref(v_isMeta_2096_);
lean_dec(v_x2_2092_);
v___y_2105_ = v___y_2109_;
v___y_2106_ = v___y_2110_;
v___y_2107_ = v_needsMeta_2088_;
goto v___jp_2104_;
}
}
else
{
uint8_t v___x_2115_; 
lean_dec_ref(v_isMeta_2096_);
lean_dec(v_x2_2092_);
v___x_2115_ = 0;
v___y_2105_ = v___y_2109_;
v___y_2106_ = v___y_2110_;
v___y_2107_ = v___x_2115_;
goto v___jp_2104_;
}
}
v___jp_2116_:
{
if (v_nonModule_2089_ == 0)
{
if (v_importAll_2090_ == 0)
{
lean_dec_ref(v_importAll_2094_);
v___y_2109_ = v___y_2117_;
v___y_2110_ = v_importAll_2090_;
goto v___jp_2108_;
}
else
{
lean_object* v___x_2118_; uint8_t v___x_2119_; 
lean_inc(v_x2_2092_);
v___x_2118_ = lean_apply_1(v_importAll_2094_, v_x2_2092_);
v___x_2119_ = lean_unbox(v___x_2118_);
v___y_2109_ = v___y_2117_;
v___y_2110_ = v___x_2119_;
goto v___jp_2108_;
}
}
else
{
lean_dec_ref(v_importAll_2094_);
v___y_2109_ = v___y_2117_;
v___y_2110_ = v_nonModule_2089_;
goto v___jp_2108_;
}
}
}
else
{
lean_dec(v___x_2097_);
lean_dec_ref(v_isMeta_2096_);
lean_dec_ref(v_isExported_2095_);
lean_dec_ref(v_importAll_2094_);
lean_dec(v_x2_2092_);
return v_x1_2091_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___lam__0___boxed(lean_object* v_w_2122_, lean_object* v_hand_2123_, lean_object* v_needsMeta_2124_, lean_object* v_nonModule_2125_, lean_object* v_importAll_2126_, lean_object* v_x1_2127_, lean_object* v_x2_2128_){
_start:
{
uint8_t v_hand_boxed_2129_; uint8_t v_needsMeta_boxed_2130_; uint8_t v_nonModule_boxed_2131_; uint8_t v_importAll_boxed_2132_; lean_object* v_res_2133_; 
v_hand_boxed_2129_ = lean_unbox(v_hand_2123_);
v_needsMeta_boxed_2130_ = lean_unbox(v_needsMeta_2124_);
v_nonModule_boxed_2131_ = lean_unbox(v_nonModule_2125_);
v_importAll_boxed_2132_ = lean_unbox(v_importAll_2126_);
v_res_2133_ = l_Lake_enqueueSlots___redArg___lam__0(v_w_2122_, v_hand_boxed_2129_, v_needsMeta_boxed_2130_, v_nonModule_boxed_2131_, v_importAll_boxed_2132_, v_x1_2127_, v_x2_2128_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg(lean_object* v_w_2134_, uint8_t v_hand_2135_, uint8_t v_nonModule_2136_, uint8_t v_importAll_2137_, uint8_t v_needsMeta_2138_, lean_object* v_imps_2139_, lean_object* v_q_2140_){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; uint8_t v___x_2144_; 
v___x_2141_ = lean_unsigned_to_nat(0u);
v___x_2142_ = lean_array_get_size(v_imps_2139_);
v___x_2143_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2144_ = lean_nat_dec_lt(v___x_2141_, v___x_2142_);
if (v___x_2144_ == 0)
{
lean_dec_ref(v_imps_2139_);
lean_dec_ref(v_w_2134_);
return v_q_2140_;
}
else
{
lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___f_2149_; size_t v___x_2150_; size_t v___x_2151_; lean_object* v___x_2152_; 
v___x_2145_ = lean_box(v_hand_2135_);
v___x_2146_ = lean_box(v_needsMeta_2138_);
v___x_2147_ = lean_box(v_nonModule_2136_);
v___x_2148_ = lean_box(v_importAll_2137_);
v___f_2149_ = lean_alloc_closure((void*)(l_Lake_enqueueSlots___redArg___lam__0___boxed), 7, 5);
lean_closure_set(v___f_2149_, 0, v_w_2134_);
lean_closure_set(v___f_2149_, 1, v___x_2145_);
lean_closure_set(v___f_2149_, 2, v___x_2146_);
lean_closure_set(v___f_2149_, 3, v___x_2147_);
lean_closure_set(v___f_2149_, 4, v___x_2148_);
v___x_2150_ = ((size_t)0ULL);
v___x_2151_ = lean_usize_of_nat(v___x_2142_);
v___x_2152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2143_, v___f_2149_, v_imps_2139_, v___x_2150_, v___x_2151_, v_q_2140_);
return v___x_2152_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___redArg___boxed(lean_object* v_w_2153_, lean_object* v_hand_2154_, lean_object* v_nonModule_2155_, lean_object* v_importAll_2156_, lean_object* v_needsMeta_2157_, lean_object* v_imps_2158_, lean_object* v_q_2159_){
_start:
{
uint8_t v_hand_boxed_2160_; uint8_t v_nonModule_boxed_2161_; uint8_t v_importAll_boxed_2162_; uint8_t v_needsMeta_boxed_2163_; lean_object* v_res_2164_; 
v_hand_boxed_2160_ = lean_unbox(v_hand_2154_);
v_nonModule_boxed_2161_ = lean_unbox(v_nonModule_2155_);
v_importAll_boxed_2162_ = lean_unbox(v_importAll_2156_);
v_needsMeta_boxed_2163_ = lean_unbox(v_needsMeta_2157_);
v_res_2164_ = l_Lake_enqueueSlots___redArg(v_w_2153_, v_hand_boxed_2160_, v_nonModule_boxed_2161_, v_importAll_boxed_2162_, v_needsMeta_boxed_2163_, v_imps_2158_, v_q_2159_);
return v_res_2164_;
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots(lean_object* v_m_2165_, lean_object* v_00_u03b1_2166_, lean_object* v_00_u03b5_2167_, lean_object* v_00_u03b2_2168_, lean_object* v_w_2169_, uint8_t v_hand_2170_, uint8_t v_nonModule_2171_, uint8_t v_importAll_2172_, uint8_t v_needsMeta_2173_, lean_object* v_imps_2174_, lean_object* v_q_2175_){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; uint8_t v___x_2179_; 
v___x_2176_ = lean_unsigned_to_nat(0u);
v___x_2177_ = lean_array_get_size(v_imps_2174_);
v___x_2178_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2179_ = lean_nat_dec_lt(v___x_2176_, v___x_2177_);
if (v___x_2179_ == 0)
{
lean_dec_ref(v_imps_2174_);
lean_dec_ref(v_w_2169_);
return v_q_2175_;
}
else
{
lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___f_2184_; size_t v___x_2185_; size_t v___x_2186_; lean_object* v___x_2187_; 
v___x_2180_ = lean_box(v_hand_2170_);
v___x_2181_ = lean_box(v_needsMeta_2173_);
v___x_2182_ = lean_box(v_nonModule_2171_);
v___x_2183_ = lean_box(v_importAll_2172_);
v___f_2184_ = lean_alloc_closure((void*)(l_Lake_enqueueSlots___redArg___lam__0___boxed), 7, 5);
lean_closure_set(v___f_2184_, 0, v_w_2169_);
lean_closure_set(v___f_2184_, 1, v___x_2180_);
lean_closure_set(v___f_2184_, 2, v___x_2181_);
lean_closure_set(v___f_2184_, 3, v___x_2182_);
lean_closure_set(v___f_2184_, 4, v___x_2183_);
v___x_2185_ = ((size_t)0ULL);
v___x_2186_ = lean_usize_of_nat(v___x_2177_);
v___x_2187_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2178_, v___f_2184_, v_imps_2174_, v___x_2185_, v___x_2186_, v_q_2175_);
return v___x_2187_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_enqueueSlots___boxed(lean_object* v_m_2188_, lean_object* v_00_u03b1_2189_, lean_object* v_00_u03b5_2190_, lean_object* v_00_u03b2_2191_, lean_object* v_w_2192_, lean_object* v_hand_2193_, lean_object* v_nonModule_2194_, lean_object* v_importAll_2195_, lean_object* v_needsMeta_2196_, lean_object* v_imps_2197_, lean_object* v_q_2198_){
_start:
{
uint8_t v_hand_boxed_2199_; uint8_t v_nonModule_boxed_2200_; uint8_t v_importAll_boxed_2201_; uint8_t v_needsMeta_boxed_2202_; lean_object* v_res_2203_; 
v_hand_boxed_2199_ = lean_unbox(v_hand_2193_);
v_nonModule_boxed_2200_ = lean_unbox(v_nonModule_2194_);
v_importAll_boxed_2201_ = lean_unbox(v_importAll_2195_);
v_needsMeta_boxed_2202_ = lean_unbox(v_needsMeta_2196_);
v_res_2203_ = l_Lake_enqueueSlots(v_m_2188_, v_00_u03b1_2189_, v_00_u03b5_2190_, v_00_u03b2_2191_, v_w_2192_, v_hand_boxed_2199_, v_nonModule_boxed_2200_, v_importAll_boxed_2201_, v_needsMeta_boxed_2202_, v_imps_2197_, v_q_2198_);
return v_res_2203_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__0(lean_object* v_target_2204_, uint8_t v_hand_2205_, uint8_t v_needsMeta_2206_, lean_object* v_isMeta_2207_, uint8_t v_nonModule_2208_, uint8_t v_importAll_2209_, lean_object* v_importAll_2210_, lean_object* v_isExported_2211_, lean_object* v_x1_2212_, lean_object* v_x2_2213_){
_start:
{
lean_object* v___x_2214_; 
lean_inc(v_x2_2213_);
v___x_2214_ = lean_apply_1(v_target_2204_, v_x2_2213_);
if (lean_obj_tag(v___x_2214_) == 1)
{
lean_object* v_val_2215_; uint8_t v___y_2217_; uint8_t v___y_2218_; uint8_t v___y_2222_; uint8_t v___y_2223_; uint8_t v___y_2224_; uint8_t v___y_2226_; uint8_t v___y_2227_; uint8_t v___y_2234_; 
v_val_2215_ = lean_ctor_get(v___x_2214_, 0);
lean_inc(v_val_2215_);
lean_dec_ref_known(v___x_2214_, 1);
if (v_importAll_2209_ == 0)
{
lean_object* v___x_2237_; uint8_t v___x_2238_; 
lean_inc(v_x2_2213_);
v___x_2237_ = lean_apply_1(v_isExported_2211_, v_x2_2213_);
v___x_2238_ = lean_unbox(v___x_2237_);
v___y_2234_ = v___x_2238_;
goto v___jp_2233_;
}
else
{
lean_dec_ref(v_isExported_2211_);
v___y_2234_ = v_importAll_2209_;
goto v___jp_2233_;
}
v___jp_2216_:
{
lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2219_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2219_, 0, v_val_2215_);
lean_ctor_set_uint8(v___x_2219_, sizeof(void*)*1, v___y_2218_);
lean_ctor_set_uint8(v___x_2219_, sizeof(void*)*1 + 1, v___y_2217_);
v___x_2220_ = lean_array_push(v_x1_2212_, v___x_2219_);
return v___x_2220_;
}
v___jp_2221_:
{
if (v___y_2223_ == 0)
{
if (v___y_2224_ == 0)
{
lean_dec(v_val_2215_);
return v_x1_2212_;
}
else
{
v___y_2217_ = v___y_2224_;
v___y_2218_ = v___y_2222_;
goto v___jp_2216_;
}
}
else
{
v___y_2217_ = v___y_2224_;
v___y_2218_ = v___y_2222_;
goto v___jp_2216_;
}
}
v___jp_2225_:
{
uint8_t v___x_2228_; uint8_t v___x_2229_; 
v___x_2228_ = 1;
v___x_2229_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2205_, v___x_2228_);
if (v___x_2229_ == 0)
{
if (v_needsMeta_2206_ == 0)
{
if (v___y_2226_ == 0)
{
lean_dec(v_val_2215_);
lean_dec(v_x2_2213_);
lean_dec_ref(v_isMeta_2207_);
return v_x1_2212_;
}
else
{
lean_object* v___x_2230_; uint8_t v___x_2231_; 
v___x_2230_ = lean_apply_1(v_isMeta_2207_, v_x2_2213_);
v___x_2231_ = lean_unbox(v___x_2230_);
v___y_2217_ = v___x_2231_;
v___y_2218_ = v___y_2227_;
goto v___jp_2216_;
}
}
else
{
lean_dec(v_x2_2213_);
lean_dec_ref(v_isMeta_2207_);
v___y_2222_ = v___y_2227_;
v___y_2223_ = v___y_2226_;
v___y_2224_ = v_needsMeta_2206_;
goto v___jp_2221_;
}
}
else
{
uint8_t v___x_2232_; 
lean_dec(v_x2_2213_);
lean_dec_ref(v_isMeta_2207_);
v___x_2232_ = 0;
v___y_2222_ = v___y_2227_;
v___y_2223_ = v___y_2226_;
v___y_2224_ = v___x_2232_;
goto v___jp_2221_;
}
}
v___jp_2233_:
{
if (v_nonModule_2208_ == 0)
{
if (v_importAll_2209_ == 0)
{
lean_dec_ref(v_importAll_2210_);
v___y_2226_ = v___y_2234_;
v___y_2227_ = v_importAll_2209_;
goto v___jp_2225_;
}
else
{
lean_object* v___x_2235_; uint8_t v___x_2236_; 
lean_inc(v_x2_2213_);
v___x_2235_ = lean_apply_1(v_importAll_2210_, v_x2_2213_);
v___x_2236_ = lean_unbox(v___x_2235_);
v___y_2226_ = v___y_2234_;
v___y_2227_ = v___x_2236_;
goto v___jp_2225_;
}
}
else
{
lean_dec_ref(v_importAll_2210_);
v___y_2226_ = v___y_2234_;
v___y_2227_ = v_nonModule_2208_;
goto v___jp_2225_;
}
}
}
else
{
lean_dec(v___x_2214_);
lean_dec(v_x2_2213_);
lean_dec_ref(v_isExported_2211_);
lean_dec_ref(v_importAll_2210_);
lean_dec_ref(v_isMeta_2207_);
return v_x1_2212_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__0___boxed(lean_object* v_target_2239_, lean_object* v_hand_2240_, lean_object* v_needsMeta_2241_, lean_object* v_isMeta_2242_, lean_object* v_nonModule_2243_, lean_object* v_importAll_2244_, lean_object* v_importAll_2245_, lean_object* v_isExported_2246_, lean_object* v_x1_2247_, lean_object* v_x2_2248_){
_start:
{
uint8_t v_hand_boxed_2249_; uint8_t v_needsMeta_633__boxed_2250_; uint8_t v_nonModule_boxed_2251_; uint8_t v_importAll_634__boxed_2252_; lean_object* v_res_2253_; 
v_hand_boxed_2249_ = lean_unbox(v_hand_2240_);
v_needsMeta_633__boxed_2250_ = lean_unbox(v_needsMeta_2241_);
v_nonModule_boxed_2251_ = lean_unbox(v_nonModule_2243_);
v_importAll_634__boxed_2252_ = lean_unbox(v_importAll_2244_);
v_res_2253_ = l_Lake_walkLoop___redArg___lam__0(v_target_2239_, v_hand_boxed_2249_, v_needsMeta_633__boxed_2250_, v_isMeta_2242_, v_nonModule_boxed_2251_, v_importAll_634__boxed_2252_, v_importAll_2245_, v_isExported_2246_, v_x1_2247_, v_x2_2248_);
return v_res_2253_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__2___boxed(lean_object* v_name_2254_, lean_object* v_slots_2255_, lean_object* v___x_2256_, lean_object* v_inst_2257_, lean_object* v_w_2258_, lean_object* v_hand_2259_, lean_object* v_nonModule_2260_, lean_object* v_q_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___f_2264_, lean_object* v_imports_2265_, lean_object* v_mod_2266_, lean_object* v_toBind_2267_, lean_object* v_____do__lift_2268_){
_start:
{
uint8_t v_hand_boxed_2269_; uint8_t v_nonModule_boxed_2270_; lean_object* v_res_2271_; 
v_hand_boxed_2269_ = lean_unbox(v_hand_2259_);
v_nonModule_boxed_2270_ = lean_unbox(v_nonModule_2260_);
v_res_2271_ = l_Lake_walkLoop___redArg___lam__2(v_name_2254_, v_slots_2255_, v___x_2256_, v_inst_2257_, v_w_2258_, v_hand_boxed_2269_, v_nonModule_boxed_2270_, v_q_2261_, v___y_2262_, v___y_2263_, v___f_2264_, v_imports_2265_, v_mod_2266_, v_toBind_2267_, v_____do__lift_2268_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg(lean_object* v_inst_2272_, lean_object* v_w_2273_, uint8_t v_hand_2274_, uint8_t v_nonModule_2275_, lean_object* v_q_2276_, lean_object* v_slots_2277_, lean_object* v_allVisited_2278_, lean_object* v_metaVisited_2279_){
_start:
{
lean_object* v_toApplicative_2280_; lean_object* v_toBind_2281_; lean_object* v_toPure_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; uint8_t v___x_2285_; 
v_toApplicative_2280_ = lean_ctor_get(v_inst_2272_, 0);
v_toBind_2281_ = lean_ctor_get(v_inst_2272_, 1);
v_toPure_2282_ = lean_ctor_get(v_toApplicative_2280_, 1);
v___x_2283_ = lean_unsigned_to_nat(0u);
v___x_2284_ = lean_array_get_size(v_q_2276_);
v___x_2285_ = lean_nat_dec_lt(v___x_2283_, v___x_2284_);
if (v___x_2285_ == 0)
{
lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2293_; 
lean_inc(v_toPure_2282_);
lean_dec(v_allVisited_2278_);
lean_dec_ref(v_q_2276_);
lean_dec_ref(v_w_2273_);
v_isSharedCheck_2293_ = !lean_is_exclusive(v_inst_2272_);
if (v_isSharedCheck_2293_ == 0)
{
lean_object* v_unused_2294_; lean_object* v_unused_2295_; 
v_unused_2294_ = lean_ctor_get(v_inst_2272_, 1);
lean_dec(v_unused_2294_);
v_unused_2295_ = lean_ctor_get(v_inst_2272_, 0);
lean_dec(v_unused_2295_);
v___x_2287_ = v_inst_2272_;
v_isShared_2288_ = v_isSharedCheck_2293_;
goto v_resetjp_2286_;
}
else
{
lean_dec(v_inst_2272_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2293_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2290_; 
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 1, v_metaVisited_2279_);
lean_ctor_set(v___x_2287_, 0, v_slots_2277_);
v___x_2290_ = v___x_2287_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_slots_2277_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v_metaVisited_2279_);
v___x_2290_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
lean_object* v___x_2291_; 
v___x_2291_ = lean_apply_2(v_toPure_2282_, lean_box(0), v___x_2290_);
return v___x_2291_;
}
}
}
else
{
lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v_mod_2299_; uint8_t v_importAll_2300_; uint8_t v_needsMeta_2301_; lean_object* v_name_2302_; lean_object* v_imports_2303_; lean_object* v_target_2304_; lean_object* v_importAll_2305_; lean_object* v_isExported_2306_; lean_object* v_isMeta_2307_; lean_object* v_slot_2308_; lean_object* v_kind_2309_; lean_object* v___y_2311_; uint8_t v___y_2312_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___f_2320_; lean_object* v_q_2321_; lean_object* v_name_2322_; lean_object* v_existing_x3f_2323_; lean_object* v___y_2325_; lean_object* v___y_2326_; lean_object* v___y_2337_; 
v___x_2296_ = lean_unsigned_to_nat(1u);
v___x_2297_ = lean_nat_sub(v___x_2284_, v___x_2296_);
v___x_2298_ = lean_array_fget_borrowed(v_q_2276_, v___x_2297_);
lean_dec(v___x_2297_);
v_mod_2299_ = lean_ctor_get(v___x_2298_, 0);
lean_inc_n(v_mod_2299_, 2);
v_importAll_2300_ = lean_ctor_get_uint8(v___x_2298_, sizeof(void*)*1);
v_needsMeta_2301_ = lean_ctor_get_uint8(v___x_2298_, sizeof(void*)*1 + 1);
v_name_2302_ = lean_ctor_get(v_w_2273_, 0);
v_imports_2303_ = lean_ctor_get(v_w_2273_, 1);
v_target_2304_ = lean_ctor_get(v_w_2273_, 2);
v_importAll_2305_ = lean_ctor_get(v_w_2273_, 3);
v_isExported_2306_ = lean_ctor_get(v_w_2273_, 4);
v_isMeta_2307_ = lean_ctor_get(v_w_2273_, 5);
v_slot_2308_ = lean_ctor_get(v_w_2273_, 6);
v_kind_2309_ = lean_ctor_get(v_w_2273_, 7);
v___x_2316_ = lean_box(v_hand_2274_);
v___x_2317_ = lean_box(v_needsMeta_2301_);
v___x_2318_ = lean_box(v_nonModule_2275_);
v___x_2319_ = lean_box(v_importAll_2300_);
lean_inc_ref(v_isExported_2306_);
lean_inc_ref(v_importAll_2305_);
lean_inc_ref(v_isMeta_2307_);
lean_inc_ref(v_target_2304_);
v___f_2320_ = lean_alloc_closure((void*)(l_Lake_walkLoop___redArg___lam__0___boxed), 10, 8);
lean_closure_set(v___f_2320_, 0, v_target_2304_);
lean_closure_set(v___f_2320_, 1, v___x_2316_);
lean_closure_set(v___f_2320_, 2, v___x_2317_);
lean_closure_set(v___f_2320_, 3, v_isMeta_2307_);
lean_closure_set(v___f_2320_, 4, v___x_2318_);
lean_closure_set(v___f_2320_, 5, v___x_2319_);
lean_closure_set(v___f_2320_, 6, v_importAll_2305_);
lean_closure_set(v___f_2320_, 7, v_isExported_2306_);
v_q_2321_ = lean_array_pop(v_q_2276_);
lean_inc_ref(v_name_2302_);
v_name_2322_ = lean_apply_1(v_name_2302_, v_mod_2299_);
v_existing_x3f_2323_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_slots_2277_, v_name_2322_);
if (lean_obj_tag(v_existing_x3f_2323_) == 0)
{
lean_inc_ref(v_kind_2309_);
lean_inc(v_slot_2308_);
lean_inc(v_imports_2303_);
lean_inc(v_toBind_2281_);
goto v___jp_2339_;
}
else
{
lean_object* v_val_2345_; lean_object* v___x_2346_; uint8_t v___x_2347_; uint8_t v___x_2348_; uint8_t v___x_2349_; 
v_val_2345_ = lean_ctor_get(v_existing_x3f_2323_, 0);
lean_inc_ref(v_kind_2309_);
lean_inc(v_val_2345_);
v___x_2346_ = lean_apply_1(v_kind_2309_, v_val_2345_);
v___x_2347_ = 0;
v___x_2348_ = lean_unbox(v___x_2346_);
v___x_2349_ = l_Lake_instBEqSlotKind_beq(v___x_2348_, v___x_2347_);
if (v___x_2349_ == 0)
{
if (v_importAll_2300_ == 0)
{
goto v___jp_2341_;
}
else
{
uint8_t v___x_2350_; 
v___x_2350_ = l_Lean_NameSet_contains(v_allVisited_2278_, v_name_2322_);
if (v___x_2350_ == 0)
{
lean_inc_ref(v_kind_2309_);
lean_inc(v_slot_2308_);
lean_inc(v_imports_2303_);
lean_inc(v_toBind_2281_);
goto v___jp_2339_;
}
else
{
goto v___jp_2341_;
}
}
}
else
{
lean_dec_ref_known(v_existing_x3f_2323_, 1);
lean_dec(v_name_2322_);
lean_dec_ref(v___f_2320_);
lean_dec(v_mod_2299_);
v_q_2276_ = v_q_2321_;
goto _start;
}
}
v___jp_2310_:
{
lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
v___x_2313_ = lean_box(v___y_2312_);
v___x_2314_ = lean_apply_2(v_slot_2308_, v_mod_2299_, v___x_2313_);
v___x_2315_ = lean_apply_4(v_toBind_2281_, lean_box(0), lean_box(0), v___x_2314_, v___y_2311_);
return v___x_2315_;
}
v___jp_2324_:
{
lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___f_2329_; uint8_t v___x_2330_; 
v___x_2327_ = lean_box(v_hand_2274_);
v___x_2328_ = lean_box(v_nonModule_2275_);
lean_inc(v_toBind_2281_);
lean_inc(v_mod_2299_);
lean_inc(v___y_2325_);
lean_inc(v_name_2322_);
v___f_2329_ = lean_alloc_closure((void*)(l_Lake_walkLoop___redArg___lam__2___boxed), 15, 14);
lean_closure_set(v___f_2329_, 0, v_name_2322_);
lean_closure_set(v___f_2329_, 1, v_slots_2277_);
lean_closure_set(v___f_2329_, 2, v___x_2283_);
lean_closure_set(v___f_2329_, 3, v_inst_2272_);
lean_closure_set(v___f_2329_, 4, v_w_2273_);
lean_closure_set(v___f_2329_, 5, v___x_2327_);
lean_closure_set(v___f_2329_, 6, v___x_2328_);
lean_closure_set(v___f_2329_, 7, v_q_2321_);
lean_closure_set(v___f_2329_, 8, v___y_2325_);
lean_closure_set(v___f_2329_, 9, v___y_2326_);
lean_closure_set(v___f_2329_, 10, v___f_2320_);
lean_closure_set(v___f_2329_, 11, v_imports_2303_);
lean_closure_set(v___f_2329_, 12, v_mod_2299_);
lean_closure_set(v___f_2329_, 13, v_toBind_2281_);
v___x_2330_ = l_Lean_NameSet_contains(v___y_2325_, v_name_2322_);
lean_dec(v_name_2322_);
lean_dec(v___y_2325_);
if (v___x_2330_ == 0)
{
if (lean_obj_tag(v_existing_x3f_2323_) == 0)
{
lean_dec_ref(v_kind_2309_);
v___y_2311_ = v___f_2329_;
v___y_2312_ = v___x_2330_;
goto v___jp_2310_;
}
else
{
lean_object* v_val_2331_; lean_object* v___x_2332_; uint8_t v___x_2333_; uint8_t v___x_2334_; uint8_t v___x_2335_; 
v_val_2331_ = lean_ctor_get(v_existing_x3f_2323_, 0);
lean_inc(v_val_2331_);
lean_dec_ref_known(v_existing_x3f_2323_, 1);
v___x_2332_ = lean_apply_1(v_kind_2309_, v_val_2331_);
v___x_2333_ = 2;
v___x_2334_ = lean_unbox(v___x_2332_);
v___x_2335_ = l_Lake_instBEqSlotKind_beq(v___x_2334_, v___x_2333_);
v___y_2311_ = v___f_2329_;
v___y_2312_ = v___x_2335_;
goto v___jp_2310_;
}
}
else
{
lean_dec(v_existing_x3f_2323_);
lean_dec_ref(v_kind_2309_);
v___y_2311_ = v___f_2329_;
v___y_2312_ = v___x_2285_;
goto v___jp_2310_;
}
}
v___jp_2336_:
{
if (v_needsMeta_2301_ == 0)
{
v___y_2325_ = v___y_2337_;
v___y_2326_ = v_metaVisited_2279_;
goto v___jp_2324_;
}
else
{
lean_object* v___x_2338_; 
lean_inc(v_name_2322_);
v___x_2338_ = l_Lean_NameSet_insert(v_metaVisited_2279_, v_name_2322_);
v___y_2325_ = v___y_2337_;
v___y_2326_ = v___x_2338_;
goto v___jp_2324_;
}
}
v___jp_2339_:
{
if (v_importAll_2300_ == 0)
{
v___y_2337_ = v_allVisited_2278_;
goto v___jp_2336_;
}
else
{
lean_object* v___x_2340_; 
lean_inc(v_name_2322_);
v___x_2340_ = l_Lean_NameSet_insert(v_allVisited_2278_, v_name_2322_);
v___y_2337_ = v___x_2340_;
goto v___jp_2336_;
}
}
v___jp_2341_:
{
if (v_needsMeta_2301_ == 0)
{
lean_dec(v_existing_x3f_2323_);
lean_dec(v_name_2322_);
lean_dec_ref(v___f_2320_);
lean_dec(v_mod_2299_);
v_q_2276_ = v_q_2321_;
goto _start;
}
else
{
uint8_t v___x_2343_; 
v___x_2343_ = l_Lean_NameSet_contains(v_metaVisited_2279_, v_name_2322_);
if (v___x_2343_ == 0)
{
lean_inc_ref(v_kind_2309_);
lean_inc(v_slot_2308_);
lean_inc(v_imports_2303_);
lean_inc(v_toBind_2281_);
goto v___jp_2339_;
}
else
{
lean_dec(v_existing_x3f_2323_);
lean_dec(v_name_2322_);
lean_dec_ref(v___f_2320_);
lean_dec(v_mod_2299_);
v_q_2276_ = v_q_2321_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__1(lean_object* v___x_2352_, lean_object* v_inst_2353_, lean_object* v_w_2354_, uint8_t v_hand_2355_, uint8_t v_nonModule_2356_, lean_object* v_q_2357_, lean_object* v_slots_2358_, lean_object* v___y_2359_, lean_object* v___y_2360_, lean_object* v___f_2361_, lean_object* v_____do__lift_2362_){
_start:
{
lean_object* v___x_2363_; lean_object* v___x_2364_; uint8_t v___x_2365_; 
v___x_2363_ = lean_array_get_size(v_____do__lift_2362_);
v___x_2364_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2365_ = lean_nat_dec_lt(v___x_2352_, v___x_2363_);
if (v___x_2365_ == 0)
{
lean_object* v___x_2366_; 
lean_dec_ref(v_____do__lift_2362_);
lean_dec_ref(v___f_2361_);
v___x_2366_ = l_Lake_walkLoop___redArg(v_inst_2353_, v_w_2354_, v_hand_2355_, v_nonModule_2356_, v_q_2357_, v_slots_2358_, v___y_2359_, v___y_2360_);
return v___x_2366_;
}
else
{
size_t v___x_2367_; size_t v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; 
v___x_2367_ = ((size_t)0ULL);
v___x_2368_ = lean_usize_of_nat(v___x_2363_);
v___x_2369_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2364_, v___f_2361_, v_____do__lift_2362_, v___x_2367_, v___x_2368_, v_q_2357_);
v___x_2370_ = l_Lake_walkLoop___redArg(v_inst_2353_, v_w_2354_, v_hand_2355_, v_nonModule_2356_, v___x_2369_, v_slots_2358_, v___y_2359_, v___y_2360_);
return v___x_2370_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__1___boxed(lean_object* v___x_2371_, lean_object* v_inst_2372_, lean_object* v_w_2373_, lean_object* v_hand_2374_, lean_object* v_nonModule_2375_, lean_object* v_q_2376_, lean_object* v_slots_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___f_2380_, lean_object* v_____do__lift_2381_){
_start:
{
uint8_t v_hand_boxed_2382_; uint8_t v_nonModule_boxed_2383_; lean_object* v_res_2384_; 
v_hand_boxed_2382_ = lean_unbox(v_hand_2374_);
v_nonModule_boxed_2383_ = lean_unbox(v_nonModule_2375_);
v_res_2384_ = l_Lake_walkLoop___redArg___lam__1(v___x_2371_, v_inst_2372_, v_w_2373_, v_hand_boxed_2382_, v_nonModule_boxed_2383_, v_q_2376_, v_slots_2377_, v___y_2378_, v___y_2379_, v___f_2380_, v_____do__lift_2381_);
lean_dec(v___x_2371_);
return v_res_2384_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___lam__2(lean_object* v_name_2385_, lean_object* v_slots_2386_, lean_object* v___x_2387_, lean_object* v_inst_2388_, lean_object* v_w_2389_, uint8_t v_hand_2390_, uint8_t v_nonModule_2391_, lean_object* v_q_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_, lean_object* v___f_2395_, lean_object* v_imports_2396_, lean_object* v_mod_2397_, lean_object* v_toBind_2398_, lean_object* v_____do__lift_2399_){
_start:
{
lean_object* v_slots_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___f_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v_slots_2400_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_2385_, v_____do__lift_2399_, v_slots_2386_);
v___x_2401_ = lean_box(v_hand_2390_);
v___x_2402_ = lean_box(v_nonModule_2391_);
v___f_2403_ = lean_alloc_closure((void*)(l_Lake_walkLoop___redArg___lam__1___boxed), 11, 10);
lean_closure_set(v___f_2403_, 0, v___x_2387_);
lean_closure_set(v___f_2403_, 1, v_inst_2388_);
lean_closure_set(v___f_2403_, 2, v_w_2389_);
lean_closure_set(v___f_2403_, 3, v___x_2401_);
lean_closure_set(v___f_2403_, 4, v___x_2402_);
lean_closure_set(v___f_2403_, 5, v_q_2392_);
lean_closure_set(v___f_2403_, 6, v_slots_2400_);
lean_closure_set(v___f_2403_, 7, v___y_2393_);
lean_closure_set(v___f_2403_, 8, v___y_2394_);
lean_closure_set(v___f_2403_, 9, v___f_2395_);
v___x_2404_ = lean_apply_1(v_imports_2396_, v_mod_2397_);
v___x_2405_ = lean_apply_4(v_toBind_2398_, lean_box(0), lean_box(0), v___x_2404_, v___f_2403_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___redArg___boxed(lean_object* v_inst_2406_, lean_object* v_w_2407_, lean_object* v_hand_2408_, lean_object* v_nonModule_2409_, lean_object* v_q_2410_, lean_object* v_slots_2411_, lean_object* v_allVisited_2412_, lean_object* v_metaVisited_2413_){
_start:
{
uint8_t v_hand_boxed_2414_; uint8_t v_nonModule_boxed_2415_; lean_object* v_res_2416_; 
v_hand_boxed_2414_ = lean_unbox(v_hand_2408_);
v_nonModule_boxed_2415_ = lean_unbox(v_nonModule_2409_);
v_res_2416_ = l_Lake_walkLoop___redArg(v_inst_2406_, v_w_2407_, v_hand_boxed_2414_, v_nonModule_boxed_2415_, v_q_2410_, v_slots_2411_, v_allVisited_2412_, v_metaVisited_2413_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop(lean_object* v_m_2417_, lean_object* v_00_u03b1_2418_, lean_object* v_00_u03b5_2419_, lean_object* v_00_u03b2_2420_, lean_object* v_inst_2421_, lean_object* v_w_2422_, uint8_t v_hand_2423_, uint8_t v_nonModule_2424_, lean_object* v_q_2425_, lean_object* v_slots_2426_, lean_object* v_allVisited_2427_, lean_object* v_metaVisited_2428_){
_start:
{
lean_object* v___x_2429_; 
v___x_2429_ = l_Lake_walkLoop___redArg(v_inst_2421_, v_w_2422_, v_hand_2423_, v_nonModule_2424_, v_q_2425_, v_slots_2426_, v_allVisited_2427_, v_metaVisited_2428_);
return v___x_2429_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkLoop___boxed(lean_object* v_m_2430_, lean_object* v_00_u03b1_2431_, lean_object* v_00_u03b5_2432_, lean_object* v_00_u03b2_2433_, lean_object* v_inst_2434_, lean_object* v_w_2435_, lean_object* v_hand_2436_, lean_object* v_nonModule_2437_, lean_object* v_q_2438_, lean_object* v_slots_2439_, lean_object* v_allVisited_2440_, lean_object* v_metaVisited_2441_){
_start:
{
uint8_t v_hand_boxed_2442_; uint8_t v_nonModule_boxed_2443_; lean_object* v_res_2444_; 
v_hand_boxed_2442_ = lean_unbox(v_hand_2436_);
v_nonModule_boxed_2443_ = lean_unbox(v_nonModule_2437_);
v_res_2444_ = l_Lake_walkLoop(v_m_2430_, v_00_u03b1_2431_, v_00_u03b5_2432_, v_00_u03b2_2433_, v_inst_2434_, v_w_2435_, v_hand_boxed_2442_, v_nonModule_boxed_2443_, v_q_2438_, v_slots_2439_, v_allVisited_2440_, v_metaVisited_2441_);
return v_res_2444_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__0(lean_object* v_target_2445_, uint8_t v_hand_2446_, uint8_t v___y_2447_, lean_object* v_isMeta_2448_, uint8_t v___y_2449_, uint8_t v___x_2450_, lean_object* v_importAll_2451_, lean_object* v_isExported_2452_, lean_object* v_x1_2453_, lean_object* v_x2_2454_){
_start:
{
lean_object* v___x_2455_; 
lean_inc(v_x2_2454_);
v___x_2455_ = lean_apply_1(v_target_2445_, v_x2_2454_);
if (lean_obj_tag(v___x_2455_) == 1)
{
lean_object* v_val_2456_; uint8_t v___y_2458_; uint8_t v___y_2459_; uint8_t v___y_2463_; uint8_t v___y_2464_; uint8_t v___y_2465_; uint8_t v___y_2467_; uint8_t v___y_2468_; uint8_t v___y_2475_; 
v_val_2456_ = lean_ctor_get(v___x_2455_, 0);
lean_inc(v_val_2456_);
lean_dec_ref_known(v___x_2455_, 1);
if (v___x_2450_ == 0)
{
lean_object* v___x_2478_; uint8_t v___x_2479_; 
lean_inc(v_x2_2454_);
v___x_2478_ = lean_apply_1(v_isExported_2452_, v_x2_2454_);
v___x_2479_ = lean_unbox(v___x_2478_);
v___y_2475_ = v___x_2479_;
goto v___jp_2474_;
}
else
{
lean_dec_ref(v_isExported_2452_);
v___y_2475_ = v___x_2450_;
goto v___jp_2474_;
}
v___jp_2457_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; 
v___x_2460_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2460_, 0, v_val_2456_);
lean_ctor_set_uint8(v___x_2460_, sizeof(void*)*1, v___y_2459_);
lean_ctor_set_uint8(v___x_2460_, sizeof(void*)*1 + 1, v___y_2458_);
v___x_2461_ = lean_array_push(v_x1_2453_, v___x_2460_);
return v___x_2461_;
}
v___jp_2462_:
{
if (v___y_2463_ == 0)
{
if (v___y_2465_ == 0)
{
lean_dec(v_val_2456_);
return v_x1_2453_;
}
else
{
v___y_2458_ = v___y_2465_;
v___y_2459_ = v___y_2464_;
goto v___jp_2457_;
}
}
else
{
v___y_2458_ = v___y_2465_;
v___y_2459_ = v___y_2464_;
goto v___jp_2457_;
}
}
v___jp_2466_:
{
uint8_t v___x_2469_; uint8_t v___x_2470_; 
v___x_2469_ = 1;
v___x_2470_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2446_, v___x_2469_);
if (v___x_2470_ == 0)
{
if (v___y_2447_ == 0)
{
if (v___y_2467_ == 0)
{
lean_dec(v_val_2456_);
lean_dec(v_x2_2454_);
lean_dec_ref(v_isMeta_2448_);
return v_x1_2453_;
}
else
{
lean_object* v___x_2471_; uint8_t v___x_2472_; 
v___x_2471_ = lean_apply_1(v_isMeta_2448_, v_x2_2454_);
v___x_2472_ = lean_unbox(v___x_2471_);
v___y_2458_ = v___x_2472_;
v___y_2459_ = v___y_2468_;
goto v___jp_2457_;
}
}
else
{
lean_dec(v_x2_2454_);
lean_dec_ref(v_isMeta_2448_);
v___y_2463_ = v___y_2467_;
v___y_2464_ = v___y_2468_;
v___y_2465_ = v___y_2447_;
goto v___jp_2462_;
}
}
else
{
uint8_t v___x_2473_; 
lean_dec(v_x2_2454_);
lean_dec_ref(v_isMeta_2448_);
v___x_2473_ = 0;
v___y_2463_ = v___y_2467_;
v___y_2464_ = v___y_2468_;
v___y_2465_ = v___x_2473_;
goto v___jp_2462_;
}
}
v___jp_2474_:
{
if (v___y_2449_ == 0)
{
if (v___x_2450_ == 0)
{
lean_dec_ref(v_importAll_2451_);
v___y_2467_ = v___y_2475_;
v___y_2468_ = v___x_2450_;
goto v___jp_2466_;
}
else
{
lean_object* v___x_2476_; uint8_t v___x_2477_; 
lean_inc(v_x2_2454_);
v___x_2476_ = lean_apply_1(v_importAll_2451_, v_x2_2454_);
v___x_2477_ = lean_unbox(v___x_2476_);
v___y_2467_ = v___y_2475_;
v___y_2468_ = v___x_2477_;
goto v___jp_2466_;
}
}
else
{
lean_dec_ref(v_importAll_2451_);
v___y_2467_ = v___y_2475_;
v___y_2468_ = v___y_2449_;
goto v___jp_2466_;
}
}
}
else
{
lean_dec(v___x_2455_);
lean_dec(v_x2_2454_);
lean_dec_ref(v_isExported_2452_);
lean_dec_ref(v_importAll_2451_);
lean_dec_ref(v_isMeta_2448_);
return v_x1_2453_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__0___boxed(lean_object* v_target_2480_, lean_object* v_hand_2481_, lean_object* v___y_2482_, lean_object* v_isMeta_2483_, lean_object* v___y_2484_, lean_object* v___x_2485_, lean_object* v_importAll_2486_, lean_object* v_isExported_2487_, lean_object* v_x1_2488_, lean_object* v_x2_2489_){
_start:
{
uint8_t v_hand_boxed_2490_; uint8_t v___y_356__boxed_2491_; uint8_t v___y_357__boxed_2492_; uint8_t v___x_358__boxed_2493_; lean_object* v_res_2494_; 
v_hand_boxed_2490_ = lean_unbox(v_hand_2481_);
v___y_356__boxed_2491_ = lean_unbox(v___y_2482_);
v___y_357__boxed_2492_ = lean_unbox(v___y_2484_);
v___x_358__boxed_2493_ = lean_unbox(v___x_2485_);
v_res_2494_ = l_Lake_walkDirect___redArg___lam__0(v_target_2480_, v_hand_boxed_2490_, v___y_356__boxed_2491_, v_isMeta_2483_, v___y_357__boxed_2492_, v___x_358__boxed_2493_, v_importAll_2486_, v_isExported_2487_, v_x1_2488_, v_x2_2489_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__3(lean_object* v___x_2495_, lean_object* v_slots_2496_, lean_object* v_toPure_2497_, lean_object* v_____do__lift_2498_){
_start:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; 
v___x_2499_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_2495_, v_____do__lift_2498_, v_slots_2496_);
v___x_2500_ = lean_apply_2(v_toPure_2497_, lean_box(0), v___x_2499_);
return v___x_2500_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__2___boxed(lean_object** _args){
lean_object* v_mention_2501_ = _args[0];
lean_object* v_i_2502_ = _args[1];
lean_object* v_inst_2503_ = _args[2];
lean_object* v_w_2504_ = _args[3];
lean_object* v_level_2505_ = _args[4];
lean_object* v_hand_2506_ = _args[5];
lean_object* v_direct_2507_ = _args[6];
lean_object* v_q_2508_ = _args[7];
lean_object* v_target_2509_ = _args[8];
lean_object* v_isMeta_2510_ = _args[9];
lean_object* v_importAll_2511_ = _args[10];
lean_object* v_isExported_2512_ = _args[11];
lean_object* v___x_2513_ = _args[12];
lean_object* v_imports_2514_ = _args[13];
lean_object* v_provider_2515_ = _args[14];
lean_object* v_toBind_2516_ = _args[15];
lean_object* v_slots_2517_ = _args[16];
_start:
{
uint8_t v_level_boxed_2518_; uint8_t v_hand_boxed_2519_; uint8_t v___x_449__boxed_2520_; lean_object* v_res_2521_; 
v_level_boxed_2518_ = lean_unbox(v_level_2505_);
v_hand_boxed_2519_ = lean_unbox(v_hand_2506_);
v___x_449__boxed_2520_ = lean_unbox(v___x_2513_);
v_res_2521_ = l_Lake_walkDirect___redArg___lam__2(v_mention_2501_, v_i_2502_, v_inst_2503_, v_w_2504_, v_level_boxed_2518_, v_hand_boxed_2519_, v_direct_2507_, v_q_2508_, v_target_2509_, v_isMeta_2510_, v_importAll_2511_, v_isExported_2512_, v___x_449__boxed_2520_, v_imports_2514_, v_provider_2515_, v_toBind_2516_, v_slots_2517_);
return v_res_2521_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg(lean_object* v_inst_2522_, lean_object* v_w_2523_, uint8_t v_level_2524_, uint8_t v_hand_2525_, lean_object* v_direct_2526_, lean_object* v_i_2527_, lean_object* v_slots_2528_, lean_object* v_q_2529_){
_start:
{
lean_object* v_toApplicative_2530_; lean_object* v_toBind_2531_; lean_object* v_toPure_2532_; lean_object* v___x_2533_; uint8_t v___x_2534_; 
v_toApplicative_2530_ = lean_ctor_get(v_inst_2522_, 0);
v_toBind_2531_ = lean_ctor_get(v_inst_2522_, 1);
v_toPure_2532_ = lean_ctor_get(v_toApplicative_2530_, 1);
lean_inc(v_toPure_2532_);
v___x_2533_ = lean_array_get_size(v_direct_2526_);
v___x_2534_ = lean_nat_dec_lt(v_i_2527_, v___x_2533_);
if (v___x_2534_ == 0)
{
lean_object* v___x_2536_; uint8_t v_isShared_2537_; uint8_t v_isSharedCheck_2542_; 
lean_dec(v_i_2527_);
lean_dec_ref(v_direct_2526_);
lean_dec_ref(v_w_2523_);
v_isSharedCheck_2542_ = !lean_is_exclusive(v_inst_2522_);
if (v_isSharedCheck_2542_ == 0)
{
lean_object* v_unused_2543_; lean_object* v_unused_2544_; 
v_unused_2543_ = lean_ctor_get(v_inst_2522_, 1);
lean_dec(v_unused_2543_);
v_unused_2544_ = lean_ctor_get(v_inst_2522_, 0);
lean_dec(v_unused_2544_);
v___x_2536_ = v_inst_2522_;
v_isShared_2537_ = v_isSharedCheck_2542_;
goto v_resetjp_2535_;
}
else
{
lean_dec(v_inst_2522_);
v___x_2536_ = lean_box(0);
v_isShared_2537_ = v_isSharedCheck_2542_;
goto v_resetjp_2535_;
}
v_resetjp_2535_:
{
lean_object* v___x_2539_; 
if (v_isShared_2537_ == 0)
{
lean_ctor_set(v___x_2536_, 1, v_q_2529_);
lean_ctor_set(v___x_2536_, 0, v_slots_2528_);
v___x_2539_ = v___x_2536_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v_slots_2528_);
lean_ctor_set(v_reuseFailAlloc_2541_, 1, v_q_2529_);
v___x_2539_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
lean_object* v___x_2540_; 
v___x_2540_ = lean_apply_2(v_toPure_2532_, lean_box(0), v___x_2539_);
return v___x_2540_;
}
}
}
else
{
lean_object* v_d_2545_; lean_object* v_mention_2546_; lean_object* v_provider_2547_; lean_object* v_name_2548_; lean_object* v_imports_2549_; lean_object* v_target_2550_; lean_object* v_importAll_2551_; lean_object* v_isExported_2552_; lean_object* v_isMeta_2553_; lean_object* v_slot_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___f_2558_; lean_object* v___x_2559_; lean_object* v___f_2560_; uint8_t v___y_2562_; 
lean_inc_n(v_toBind_2531_, 2);
v_d_2545_ = lean_array_fget_borrowed(v_direct_2526_, v_i_2527_);
v_mention_2546_ = lean_ctor_get(v_d_2545_, 0);
lean_inc_ref_n(v_mention_2546_, 2);
v_provider_2547_ = lean_ctor_get(v_d_2545_, 1);
lean_inc_n(v_provider_2547_, 3);
v_name_2548_ = lean_ctor_get(v_w_2523_, 0);
lean_inc_ref(v_name_2548_);
v_imports_2549_ = lean_ctor_get(v_w_2523_, 1);
lean_inc(v_imports_2549_);
v_target_2550_ = lean_ctor_get(v_w_2523_, 2);
lean_inc_ref(v_target_2550_);
v_importAll_2551_ = lean_ctor_get(v_w_2523_, 3);
lean_inc_ref(v_importAll_2551_);
v_isExported_2552_ = lean_ctor_get(v_w_2523_, 4);
lean_inc_ref(v_isExported_2552_);
v_isMeta_2553_ = lean_ctor_get(v_w_2523_, 5);
lean_inc_ref(v_isMeta_2553_);
v_slot_2554_ = lean_ctor_get(v_w_2523_, 6);
lean_inc(v_slot_2554_);
v___x_2555_ = lean_box(v_level_2524_);
v___x_2556_ = lean_box(v_hand_2525_);
v___x_2557_ = lean_box(v___x_2534_);
v___f_2558_ = lean_alloc_closure((void*)(l_Lake_walkDirect___redArg___lam__2___boxed), 17, 16);
lean_closure_set(v___f_2558_, 0, v_mention_2546_);
lean_closure_set(v___f_2558_, 1, v_i_2527_);
lean_closure_set(v___f_2558_, 2, v_inst_2522_);
lean_closure_set(v___f_2558_, 3, v_w_2523_);
lean_closure_set(v___f_2558_, 4, v___x_2555_);
lean_closure_set(v___f_2558_, 5, v___x_2556_);
lean_closure_set(v___f_2558_, 6, v_direct_2526_);
lean_closure_set(v___f_2558_, 7, v_q_2529_);
lean_closure_set(v___f_2558_, 8, v_target_2550_);
lean_closure_set(v___f_2558_, 9, v_isMeta_2553_);
lean_closure_set(v___f_2558_, 10, v_importAll_2551_);
lean_closure_set(v___f_2558_, 11, v_isExported_2552_);
lean_closure_set(v___f_2558_, 12, v___x_2557_);
lean_closure_set(v___f_2558_, 13, v_imports_2549_);
lean_closure_set(v___f_2558_, 14, v_provider_2547_);
lean_closure_set(v___f_2558_, 15, v_toBind_2531_);
v___x_2559_ = lean_apply_1(v_name_2548_, v_provider_2547_);
lean_inc(v_toPure_2532_);
lean_inc(v_slots_2528_);
lean_inc(v___x_2559_);
v___f_2560_ = lean_alloc_closure((void*)(l_Lake_walkDirect___redArg___lam__3), 4, 3);
lean_closure_set(v___f_2560_, 0, v___x_2559_);
lean_closure_set(v___f_2560_, 1, v_slots_2528_);
lean_closure_set(v___f_2560_, 2, v_toPure_2532_);
if (v_level_2524_ == 0)
{
lean_dec(v___x_2559_);
lean_dec_ref(v_mention_2546_);
lean_dec(v_toPure_2532_);
lean_dec(v_slots_2528_);
v___y_2562_ = v___x_2534_;
goto v___jp_2561_;
}
else
{
uint8_t v_importAll_2567_; 
v_importAll_2567_ = lean_ctor_get_uint8(v_mention_2546_, sizeof(void*)*1);
lean_dec_ref(v_mention_2546_);
if (v_importAll_2567_ == 0)
{
uint8_t v___x_2568_; 
v___x_2568_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v___x_2559_, v_slots_2528_);
lean_dec(v___x_2559_);
if (v___x_2568_ == 0)
{
lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; 
lean_dec(v_toPure_2532_);
lean_dec(v_slots_2528_);
v___x_2569_ = lean_box(v___x_2568_);
v___x_2570_ = lean_apply_2(v_slot_2554_, v_provider_2547_, v___x_2569_);
lean_inc(v_toBind_2531_);
v___x_2571_ = lean_apply_4(v_toBind_2531_, lean_box(0), lean_box(0), v___x_2570_, v___f_2560_);
v___x_2572_ = lean_apply_4(v_toBind_2531_, lean_box(0), lean_box(0), v___x_2571_, v___f_2558_);
return v___x_2572_;
}
else
{
lean_object* v___x_2573_; lean_object* v___x_2574_; 
lean_dec_ref(v___f_2560_);
lean_dec(v_slot_2554_);
lean_dec(v_provider_2547_);
v___x_2573_ = lean_apply_2(v_toPure_2532_, lean_box(0), v_slots_2528_);
v___x_2574_ = lean_apply_4(v_toBind_2531_, lean_box(0), lean_box(0), v___x_2573_, v___f_2558_);
return v___x_2574_;
}
}
else
{
lean_dec(v___x_2559_);
lean_dec(v_toPure_2532_);
lean_dec(v_slots_2528_);
v___y_2562_ = v_importAll_2567_;
goto v___jp_2561_;
}
}
v___jp_2561_:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; 
v___x_2563_ = lean_box(v___y_2562_);
v___x_2564_ = lean_apply_2(v_slot_2554_, v_provider_2547_, v___x_2563_);
lean_inc(v_toBind_2531_);
v___x_2565_ = lean_apply_4(v_toBind_2531_, lean_box(0), lean_box(0), v___x_2564_, v___f_2560_);
v___x_2566_ = lean_apply_4(v_toBind_2531_, lean_box(0), lean_box(0), v___x_2565_, v___f_2558_);
return v___x_2566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__1(lean_object* v_mention_2575_, lean_object* v_i_2576_, lean_object* v_inst_2577_, lean_object* v_w_2578_, uint8_t v_level_2579_, uint8_t v_hand_2580_, lean_object* v_direct_2581_, lean_object* v_slots_2582_, uint8_t v___y_2583_, lean_object* v_q_2584_, lean_object* v_target_2585_, lean_object* v_isMeta_2586_, lean_object* v_importAll_2587_, lean_object* v_isExported_2588_, uint8_t v___x_2589_, lean_object* v_____do__lift_2590_){
_start:
{
lean_object* v___y_2592_; uint8_t v_importAll_2596_; uint8_t v_isMeta_2597_; uint8_t v___x_2598_; uint8_t v___y_2600_; uint8_t v___y_2614_; uint8_t v___x_2617_; uint8_t v___x_2618_; 
v_importAll_2596_ = lean_ctor_get_uint8(v_mention_2575_, sizeof(void*)*1);
v_isMeta_2597_ = lean_ctor_get_uint8(v_mention_2575_, sizeof(void*)*1 + 2);
v___x_2598_ = lean_strict_or(v___y_2583_, v_importAll_2596_);
v___x_2617_ = 2;
v___x_2618_ = l_Lake_instBEqImporterLevel_beq(v_level_2579_, v___x_2617_);
if (v___x_2618_ == 0)
{
v___y_2614_ = v___x_2618_;
goto v___jp_2613_;
}
else
{
uint8_t v___x_2619_; uint8_t v___x_2620_; 
v___x_2619_ = 0;
v___x_2620_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2580_, v___x_2619_);
if (v___x_2620_ == 0)
{
v___y_2614_ = v___x_2620_;
goto v___jp_2613_;
}
else
{
v___y_2600_ = v___x_2589_;
goto v___jp_2599_;
}
}
v___jp_2591_:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; 
v___x_2593_ = lean_unsigned_to_nat(1u);
v___x_2594_ = lean_nat_add(v_i_2576_, v___x_2593_);
v___x_2595_ = l_Lake_walkDirect___redArg(v_inst_2577_, v_w_2578_, v_level_2579_, v_hand_2580_, v_direct_2581_, v___x_2594_, v_slots_2582_, v___y_2592_);
return v___x_2595_;
}
v___jp_2599_:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; uint8_t v___x_2604_; 
v___x_2601_ = lean_unsigned_to_nat(0u);
v___x_2602_ = lean_array_get_size(v_____do__lift_2590_);
v___x_2603_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2604_ = lean_nat_dec_lt(v___x_2601_, v___x_2602_);
if (v___x_2604_ == 0)
{
lean_dec_ref(v_____do__lift_2590_);
lean_dec_ref(v_isExported_2588_);
lean_dec_ref(v_importAll_2587_);
lean_dec_ref(v_isMeta_2586_);
lean_dec_ref(v_target_2585_);
v___y_2592_ = v_q_2584_;
goto v___jp_2591_;
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___f_2609_; size_t v___x_2610_; size_t v___x_2611_; lean_object* v___x_2612_; 
v___x_2605_ = lean_box(v_hand_2580_);
v___x_2606_ = lean_box(v___y_2600_);
v___x_2607_ = lean_box(v___y_2583_);
v___x_2608_ = lean_box(v___x_2598_);
v___f_2609_ = lean_alloc_closure((void*)(l_Lake_walkDirect___redArg___lam__0___boxed), 10, 8);
lean_closure_set(v___f_2609_, 0, v_target_2585_);
lean_closure_set(v___f_2609_, 1, v___x_2605_);
lean_closure_set(v___f_2609_, 2, v___x_2606_);
lean_closure_set(v___f_2609_, 3, v_isMeta_2586_);
lean_closure_set(v___f_2609_, 4, v___x_2607_);
lean_closure_set(v___f_2609_, 5, v___x_2608_);
lean_closure_set(v___f_2609_, 6, v_importAll_2587_);
lean_closure_set(v___f_2609_, 7, v_isExported_2588_);
v___x_2610_ = ((size_t)0ULL);
v___x_2611_ = lean_usize_of_nat(v___x_2602_);
v___x_2612_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2603_, v___f_2609_, v_____do__lift_2590_, v___x_2610_, v___x_2611_, v_q_2584_);
v___y_2592_ = v___x_2612_;
goto v___jp_2591_;
}
}
v___jp_2613_:
{
if (v_isMeta_2597_ == 0)
{
v___y_2600_ = v_isMeta_2597_;
goto v___jp_2599_;
}
else
{
uint8_t v___x_2615_; uint8_t v___x_2616_; 
v___x_2615_ = 1;
v___x_2616_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2580_, v___x_2615_);
if (v___x_2616_ == 0)
{
v___y_2600_ = v___x_2589_;
goto v___jp_2599_;
}
else
{
v___y_2600_ = v___y_2614_;
goto v___jp_2599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__1___boxed(lean_object* v_mention_2621_, lean_object* v_i_2622_, lean_object* v_inst_2623_, lean_object* v_w_2624_, lean_object* v_level_2625_, lean_object* v_hand_2626_, lean_object* v_direct_2627_, lean_object* v_slots_2628_, lean_object* v___y_2629_, lean_object* v_q_2630_, lean_object* v_target_2631_, lean_object* v_isMeta_2632_, lean_object* v_importAll_2633_, lean_object* v_isExported_2634_, lean_object* v___x_2635_, lean_object* v_____do__lift_2636_){
_start:
{
uint8_t v_level_boxed_2637_; uint8_t v_hand_boxed_2638_; uint8_t v___y_476__boxed_2639_; uint8_t v___x_477__boxed_2640_; lean_object* v_res_2641_; 
v_level_boxed_2637_ = lean_unbox(v_level_2625_);
v_hand_boxed_2638_ = lean_unbox(v_hand_2626_);
v___y_476__boxed_2639_ = lean_unbox(v___y_2629_);
v___x_477__boxed_2640_ = lean_unbox(v___x_2635_);
v_res_2641_ = l_Lake_walkDirect___redArg___lam__1(v_mention_2621_, v_i_2622_, v_inst_2623_, v_w_2624_, v_level_boxed_2637_, v_hand_boxed_2638_, v_direct_2627_, v_slots_2628_, v___y_476__boxed_2639_, v_q_2630_, v_target_2631_, v_isMeta_2632_, v_importAll_2633_, v_isExported_2634_, v___x_477__boxed_2640_, v_____do__lift_2636_);
lean_dec(v_i_2622_);
lean_dec_ref(v_mention_2621_);
return v_res_2641_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___lam__2(lean_object* v_mention_2642_, lean_object* v_i_2643_, lean_object* v_inst_2644_, lean_object* v_w_2645_, uint8_t v_level_2646_, uint8_t v_hand_2647_, lean_object* v_direct_2648_, lean_object* v_q_2649_, lean_object* v_target_2650_, lean_object* v_isMeta_2651_, lean_object* v_importAll_2652_, lean_object* v_isExported_2653_, uint8_t v___x_2654_, lean_object* v_imports_2655_, lean_object* v_provider_2656_, lean_object* v_toBind_2657_, lean_object* v_slots_2658_){
_start:
{
uint8_t v___y_2660_; 
if (v_level_2646_ == 0)
{
v___y_2660_ = v___x_2654_;
goto v___jp_2659_;
}
else
{
uint8_t v___x_2668_; 
v___x_2668_ = 0;
v___y_2660_ = v___x_2668_;
goto v___jp_2659_;
}
v___jp_2659_:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___f_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2661_ = lean_box(v_level_2646_);
v___x_2662_ = lean_box(v_hand_2647_);
v___x_2663_ = lean_box(v___y_2660_);
v___x_2664_ = lean_box(v___x_2654_);
v___f_2665_ = lean_alloc_closure((void*)(l_Lake_walkDirect___redArg___lam__1___boxed), 16, 15);
lean_closure_set(v___f_2665_, 0, v_mention_2642_);
lean_closure_set(v___f_2665_, 1, v_i_2643_);
lean_closure_set(v___f_2665_, 2, v_inst_2644_);
lean_closure_set(v___f_2665_, 3, v_w_2645_);
lean_closure_set(v___f_2665_, 4, v___x_2661_);
lean_closure_set(v___f_2665_, 5, v___x_2662_);
lean_closure_set(v___f_2665_, 6, v_direct_2648_);
lean_closure_set(v___f_2665_, 7, v_slots_2658_);
lean_closure_set(v___f_2665_, 8, v___x_2663_);
lean_closure_set(v___f_2665_, 9, v_q_2649_);
lean_closure_set(v___f_2665_, 10, v_target_2650_);
lean_closure_set(v___f_2665_, 11, v_isMeta_2651_);
lean_closure_set(v___f_2665_, 12, v_importAll_2652_);
lean_closure_set(v___f_2665_, 13, v_isExported_2653_);
lean_closure_set(v___f_2665_, 14, v___x_2664_);
v___x_2666_ = lean_apply_1(v_imports_2655_, v_provider_2656_);
v___x_2667_ = lean_apply_4(v_toBind_2657_, lean_box(0), lean_box(0), v___x_2666_, v___f_2665_);
return v___x_2667_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___redArg___boxed(lean_object* v_inst_2669_, lean_object* v_w_2670_, lean_object* v_level_2671_, lean_object* v_hand_2672_, lean_object* v_direct_2673_, lean_object* v_i_2674_, lean_object* v_slots_2675_, lean_object* v_q_2676_){
_start:
{
uint8_t v_level_boxed_2677_; uint8_t v_hand_boxed_2678_; lean_object* v_res_2679_; 
v_level_boxed_2677_ = lean_unbox(v_level_2671_);
v_hand_boxed_2678_ = lean_unbox(v_hand_2672_);
v_res_2679_ = l_Lake_walkDirect___redArg(v_inst_2669_, v_w_2670_, v_level_boxed_2677_, v_hand_boxed_2678_, v_direct_2673_, v_i_2674_, v_slots_2675_, v_q_2676_);
return v_res_2679_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect(lean_object* v_m_2680_, lean_object* v_00_u03b1_2681_, lean_object* v_00_u03b5_2682_, lean_object* v_00_u03b2_2683_, lean_object* v_inst_2684_, lean_object* v_w_2685_, uint8_t v_level_2686_, uint8_t v_hand_2687_, lean_object* v_direct_2688_, lean_object* v_i_2689_, lean_object* v_slots_2690_, lean_object* v_q_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = l_Lake_walkDirect___redArg(v_inst_2684_, v_w_2685_, v_level_2686_, v_hand_2687_, v_direct_2688_, v_i_2689_, v_slots_2690_, v_q_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkDirect___boxed(lean_object* v_m_2693_, lean_object* v_00_u03b1_2694_, lean_object* v_00_u03b5_2695_, lean_object* v_00_u03b2_2696_, lean_object* v_inst_2697_, lean_object* v_w_2698_, lean_object* v_level_2699_, lean_object* v_hand_2700_, lean_object* v_direct_2701_, lean_object* v_i_2702_, lean_object* v_slots_2703_, lean_object* v_q_2704_){
_start:
{
uint8_t v_level_boxed_2705_; uint8_t v_hand_boxed_2706_; lean_object* v_res_2707_; 
v_level_boxed_2705_ = lean_unbox(v_level_2699_);
v_hand_boxed_2706_ = lean_unbox(v_hand_2700_);
v_res_2707_ = l_Lake_walkDirect(v_m_2693_, v_00_u03b1_2694_, v_00_u03b5_2695_, v_00_u03b2_2696_, v_inst_2697_, v_w_2698_, v_level_boxed_2705_, v_hand_boxed_2706_, v_direct_2701_, v_i_2702_, v_slots_2703_, v_q_2704_);
return v_res_2707_;
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__0(lean_object* v_target_2708_, uint8_t v_snd_2709_, uint8_t v___x_2710_, lean_object* v_importAll_2711_, lean_object* v_isExported_2712_, lean_object* v_x1_2713_, lean_object* v_x2_2714_){
_start:
{
lean_object* v___x_2715_; 
lean_inc(v_x2_2714_);
v___x_2715_ = lean_apply_1(v_target_2708_, v_x2_2714_);
if (lean_obj_tag(v___x_2715_) == 0)
{
lean_dec(v_x2_2714_);
lean_dec_ref(v_isExported_2712_);
lean_dec_ref(v_importAll_2711_);
return v_x1_2713_;
}
else
{
lean_object* v_val_2716_; uint8_t v___y_2718_; lean_object* v___x_2725_; uint8_t v___x_2726_; 
v_val_2716_ = lean_ctor_get(v___x_2715_, 0);
lean_inc(v_val_2716_);
lean_dec_ref_known(v___x_2715_, 1);
lean_inc(v_x2_2714_);
v___x_2725_ = lean_apply_1(v_isExported_2712_, v_x2_2714_);
v___x_2726_ = lean_unbox(v___x_2725_);
if (v___x_2726_ == 0)
{
if (v_snd_2709_ == 0)
{
lean_dec(v_val_2716_);
lean_dec(v_x2_2714_);
lean_dec_ref(v_importAll_2711_);
return v_x1_2713_;
}
else
{
goto v___jp_2722_;
}
}
else
{
goto v___jp_2722_;
}
v___jp_2717_:
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
v___x_2719_ = lean_box(v___y_2718_);
v___x_2720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2720_, 0, v_val_2716_);
lean_ctor_set(v___x_2720_, 1, v___x_2719_);
v___x_2721_ = lean_array_push(v_x1_2713_, v___x_2720_);
return v___x_2721_;
}
v___jp_2722_:
{
if (v_snd_2709_ == 0)
{
lean_dec(v_x2_2714_);
lean_dec_ref(v_importAll_2711_);
v___y_2718_ = v___x_2710_;
goto v___jp_2717_;
}
else
{
lean_object* v___x_2723_; uint8_t v___x_2724_; 
v___x_2723_ = lean_apply_1(v_importAll_2711_, v_x2_2714_);
v___x_2724_ = lean_unbox(v___x_2723_);
v___y_2718_ = v___x_2724_;
goto v___jp_2717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__0___boxed(lean_object* v_target_2727_, lean_object* v_snd_2728_, lean_object* v___x_2729_, lean_object* v_importAll_2730_, lean_object* v_isExported_2731_, lean_object* v_x1_2732_, lean_object* v_x2_2733_){
_start:
{
uint8_t v_snd_327__boxed_2734_; uint8_t v___x_328__boxed_2735_; lean_object* v_res_2736_; 
v_snd_327__boxed_2734_ = lean_unbox(v_snd_2728_);
v___x_328__boxed_2735_ = lean_unbox(v___x_2729_);
v_res_2736_ = l_Lake_dataWalk___redArg___lam__0(v_target_2727_, v_snd_327__boxed_2734_, v___x_328__boxed_2735_, v_importAll_2730_, v_isExported_2731_, v_x1_2732_, v_x2_2733_);
return v_res_2736_;
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__1___boxed(lean_object* v___x_2737_, lean_object* v_inst_2738_, lean_object* v_w_2739_, lean_object* v_q_2740_, lean_object* v_seen_2741_, lean_object* v___y_2742_, lean_object* v___f_2743_, lean_object* v_____do__lift_2744_){
_start:
{
lean_object* v_res_2745_; 
v_res_2745_ = l_Lake_dataWalk___redArg___lam__1(v___x_2737_, v_inst_2738_, v_w_2739_, v_q_2740_, v_seen_2741_, v___y_2742_, v___f_2743_, v_____do__lift_2744_);
lean_dec(v___x_2737_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg(lean_object* v_inst_2746_, lean_object* v_w_2747_, lean_object* v_q_2748_, lean_object* v_seen_2749_, lean_object* v_seenAll_2750_){
_start:
{
lean_object* v_toApplicative_2751_; lean_object* v_toBind_2752_; lean_object* v_toPure_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; uint8_t v___x_2756_; 
v_toApplicative_2751_ = lean_ctor_get(v_inst_2746_, 0);
v_toBind_2752_ = lean_ctor_get(v_inst_2746_, 1);
v_toPure_2753_ = lean_ctor_get(v_toApplicative_2751_, 1);
v___x_2754_ = lean_unsigned_to_nat(0u);
v___x_2755_ = lean_array_get_size(v_q_2748_);
v___x_2756_ = lean_nat_dec_lt(v___x_2754_, v___x_2755_);
if (v___x_2756_ == 0)
{
lean_object* v___x_2757_; 
lean_inc(v_toPure_2753_);
lean_dec(v_seenAll_2750_);
lean_dec_ref(v_q_2748_);
lean_dec_ref(v_w_2747_);
lean_dec_ref(v_inst_2746_);
v___x_2757_ = lean_apply_2(v_toPure_2753_, lean_box(0), v_seen_2749_);
return v___x_2757_;
}
else
{
lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v_fst_2761_; lean_object* v_snd_2762_; lean_object* v_name_2763_; lean_object* v_imports_2764_; lean_object* v_target_2765_; lean_object* v_importAll_2766_; lean_object* v_isExported_2767_; lean_object* v_q_2768_; lean_object* v___y_2770_; lean_object* v___y_2771_; lean_object* v___y_2772_; lean_object* v_name_2776_; lean_object* v___y_2778_; uint8_t v___x_2786_; 
v___x_2758_ = lean_unsigned_to_nat(1u);
v___x_2759_ = lean_nat_sub(v___x_2755_, v___x_2758_);
v___x_2760_ = lean_array_fget_borrowed(v_q_2748_, v___x_2759_);
lean_dec(v___x_2759_);
v_fst_2761_ = lean_ctor_get(v___x_2760_, 0);
lean_inc_n(v_fst_2761_, 2);
v_snd_2762_ = lean_ctor_get(v___x_2760_, 1);
lean_inc(v_snd_2762_);
v_name_2763_ = lean_ctor_get(v_w_2747_, 0);
v_imports_2764_ = lean_ctor_get(v_w_2747_, 1);
v_target_2765_ = lean_ctor_get(v_w_2747_, 2);
v_importAll_2766_ = lean_ctor_get(v_w_2747_, 3);
v_isExported_2767_ = lean_ctor_get(v_w_2747_, 4);
v_q_2768_ = lean_array_pop(v_q_2748_);
lean_inc_ref(v_name_2763_);
v_name_2776_ = lean_apply_1(v_name_2763_, v_fst_2761_);
v___x_2786_ = lean_unbox(v_snd_2762_);
if (v___x_2786_ == 0)
{
lean_inc(v_seen_2749_);
v___y_2778_ = v_seen_2749_;
goto v___jp_2777_;
}
else
{
lean_inc(v_seenAll_2750_);
v___y_2778_ = v_seenAll_2750_;
goto v___jp_2777_;
}
v___jp_2769_:
{
lean_object* v___f_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; 
v___f_2773_ = lean_alloc_closure((void*)(l_Lake_dataWalk___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_2773_, 0, v___x_2754_);
lean_closure_set(v___f_2773_, 1, v_inst_2746_);
lean_closure_set(v___f_2773_, 2, v_w_2747_);
lean_closure_set(v___f_2773_, 3, v_q_2768_);
lean_closure_set(v___f_2773_, 4, v___y_2771_);
lean_closure_set(v___f_2773_, 5, v___y_2772_);
lean_closure_set(v___f_2773_, 6, v___y_2770_);
v___x_2774_ = lean_apply_1(v_imports_2764_, v_fst_2761_);
v___x_2775_ = lean_apply_4(v_toBind_2752_, lean_box(0), lean_box(0), v___x_2774_, v___f_2773_);
return v___x_2775_;
}
v___jp_2777_:
{
uint8_t v___x_2779_; 
v___x_2779_ = l_Lean_NameSet_contains(v___y_2778_, v_name_2776_);
lean_dec(v___y_2778_);
if (v___x_2779_ == 0)
{
lean_object* v___x_2780_; lean_object* v___f_2781_; lean_object* v_seen_2782_; uint8_t v___x_2783_; 
lean_inc(v_imports_2764_);
lean_inc(v_toBind_2752_);
v___x_2780_ = lean_box(v___x_2779_);
lean_inc_ref(v_isExported_2767_);
lean_inc_ref(v_importAll_2766_);
lean_inc(v_snd_2762_);
lean_inc_ref(v_target_2765_);
v___f_2781_ = lean_alloc_closure((void*)(l_Lake_dataWalk___redArg___lam__0___boxed), 7, 5);
lean_closure_set(v___f_2781_, 0, v_target_2765_);
lean_closure_set(v___f_2781_, 1, v_snd_2762_);
lean_closure_set(v___f_2781_, 2, v___x_2780_);
lean_closure_set(v___f_2781_, 3, v_importAll_2766_);
lean_closure_set(v___f_2781_, 4, v_isExported_2767_);
lean_inc(v_name_2776_);
v_seen_2782_ = l_Lean_NameSet_insert(v_seen_2749_, v_name_2776_);
v___x_2783_ = lean_unbox(v_snd_2762_);
lean_dec(v_snd_2762_);
if (v___x_2783_ == 0)
{
lean_dec(v_name_2776_);
v___y_2770_ = v___f_2781_;
v___y_2771_ = v_seen_2782_;
v___y_2772_ = v_seenAll_2750_;
goto v___jp_2769_;
}
else
{
lean_object* v___x_2784_; 
v___x_2784_ = l_Lean_NameSet_insert(v_seenAll_2750_, v_name_2776_);
v___y_2770_ = v___f_2781_;
v___y_2771_ = v_seen_2782_;
v___y_2772_ = v___x_2784_;
goto v___jp_2769_;
}
}
else
{
lean_dec(v_name_2776_);
lean_dec(v_snd_2762_);
lean_dec(v_fst_2761_);
v_q_2748_ = v_q_2768_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk___redArg___lam__1(lean_object* v___x_2787_, lean_object* v_inst_2788_, lean_object* v_w_2789_, lean_object* v_q_2790_, lean_object* v_seen_2791_, lean_object* v___y_2792_, lean_object* v___f_2793_, lean_object* v_____do__lift_2794_){
_start:
{
lean_object* v___x_2795_; lean_object* v___x_2796_; uint8_t v___x_2797_; 
v___x_2795_ = lean_array_get_size(v_____do__lift_2794_);
v___x_2796_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2797_ = lean_nat_dec_lt(v___x_2787_, v___x_2795_);
if (v___x_2797_ == 0)
{
lean_object* v___x_2798_; 
lean_dec_ref(v_____do__lift_2794_);
lean_dec_ref(v___f_2793_);
v___x_2798_ = l_Lake_dataWalk___redArg(v_inst_2788_, v_w_2789_, v_q_2790_, v_seen_2791_, v___y_2792_);
return v___x_2798_;
}
else
{
size_t v___x_2799_; size_t v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; 
v___x_2799_ = ((size_t)0ULL);
v___x_2800_ = lean_usize_of_nat(v___x_2795_);
v___x_2801_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2796_, v___f_2793_, v_____do__lift_2794_, v___x_2799_, v___x_2800_, v_q_2790_);
v___x_2802_ = l_Lake_dataWalk___redArg(v_inst_2788_, v_w_2789_, v___x_2801_, v_seen_2791_, v___y_2792_);
return v___x_2802_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_dataWalk(lean_object* v_m_2803_, lean_object* v_00_u03b1_2804_, lean_object* v_00_u03b5_2805_, lean_object* v_00_u03b2_2806_, lean_object* v_inst_2807_, lean_object* v_w_2808_, lean_object* v_q_2809_, lean_object* v_seen_2810_, lean_object* v_seenAll_2811_){
_start:
{
lean_object* v___x_2812_; 
v___x_2812_ = l_Lake_dataWalk___redArg(v_inst_2807_, v_w_2808_, v_q_2809_, v_seen_2810_, v_seenAll_2811_);
return v___x_2812_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__0(lean_object* v_w_2813_, lean_object* v_x1_2814_, lean_object* v_x2_2815_){
_start:
{
lean_object* v_mention_2816_; uint8_t v_isMeta_2817_; 
v_mention_2816_ = lean_ctor_get(v_x2_2815_, 0);
v_isMeta_2817_ = lean_ctor_get_uint8(v_mention_2816_, sizeof(void*)*1 + 2);
if (v_isMeta_2817_ == 0)
{
lean_dec_ref(v_x2_2815_);
lean_dec_ref(v_w_2813_);
return v_x1_2814_;
}
else
{
lean_object* v_provider_2818_; lean_object* v_name_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
v_provider_2818_ = lean_ctor_get(v_x2_2815_, 1);
lean_inc(v_provider_2818_);
lean_dec_ref(v_x2_2815_);
v_name_2819_ = lean_ctor_get(v_w_2813_, 0);
lean_inc_ref(v_name_2819_);
lean_dec_ref(v_w_2813_);
v___x_2820_ = lean_apply_1(v_name_2819_, v_provider_2818_);
v___x_2821_ = l_Lean_NameSet_insert(v_x1_2814_, v___x_2820_);
return v___x_2821_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__1(lean_object* v_x_2822_){
_start:
{
lean_object* v_mention_2823_; lean_object* v_provider_2824_; lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2833_; 
v_mention_2823_ = lean_ctor_get(v_x_2822_, 0);
v_provider_2824_ = lean_ctor_get(v_x_2822_, 1);
v_isSharedCheck_2833_ = !lean_is_exclusive(v_x_2822_);
if (v_isSharedCheck_2833_ == 0)
{
v___x_2826_ = v_x_2822_;
v_isShared_2827_ = v_isSharedCheck_2833_;
goto v_resetjp_2825_;
}
else
{
lean_inc(v_provider_2824_);
lean_inc(v_mention_2823_);
lean_dec(v_x_2822_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2833_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
uint8_t v_importAll_2828_; lean_object* v___x_2829_; lean_object* v___x_2831_; 
v_importAll_2828_ = lean_ctor_get_uint8(v_mention_2823_, sizeof(void*)*1);
lean_dec_ref(v_mention_2823_);
v___x_2829_ = lean_box(v_importAll_2828_);
if (v_isShared_2827_ == 0)
{
lean_ctor_set(v___x_2826_, 1, v___x_2829_);
lean_ctor_set(v___x_2826_, 0, v_provider_2824_);
v___x_2831_ = v___x_2826_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_provider_2824_);
lean_ctor_set(v_reuseFailAlloc_2832_, 1, v___x_2829_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__2(lean_object* v_w_2834_, lean_object* v___y_2835_, lean_object* v_dataReached_2836_, uint8_t v_hand_2837_, uint8_t v_level_2838_, lean_object* v_r_2839_, lean_object* v_m_2840_, lean_object* v_slot_2841_){
_start:
{
lean_object* v_kind_2842_; lean_object* v_hand_2843_; lean_object* v___x_2844_; uint8_t v___x_2845_; uint8_t v___x_2846_; uint8_t v___x_2847_; uint8_t v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; 
v_kind_2842_ = lean_ctor_get(v_w_2834_, 7);
lean_inc_ref(v_kind_2842_);
v_hand_2843_ = lean_ctor_get(v_w_2834_, 8);
lean_inc(v_hand_2843_);
lean_dec_ref(v_w_2834_);
lean_inc(v_slot_2841_);
v___x_2844_ = lean_apply_1(v_kind_2842_, v_slot_2841_);
v___x_2845_ = l_Lean_NameSet_contains(v___y_2835_, v_m_2840_);
v___x_2846_ = l_Lean_NameSet_contains(v_dataReached_2836_, v_m_2840_);
v___x_2847_ = lean_unbox(v___x_2844_);
v___x_2848_ = l_Lake_handedSlot(v_hand_2837_, v_level_2838_, v___x_2847_, v___x_2845_, v___x_2846_);
v___x_2849_ = lean_box(v___x_2848_);
v___x_2850_ = lean_apply_2(v_hand_2843_, v___x_2849_, v_slot_2841_);
v___x_2851_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_m_2840_, v___x_2850_, v_r_2839_);
return v___x_2851_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__2___boxed(lean_object* v_w_2852_, lean_object* v___y_2853_, lean_object* v_dataReached_2854_, lean_object* v_hand_2855_, lean_object* v_level_2856_, lean_object* v_r_2857_, lean_object* v_m_2858_, lean_object* v_slot_2859_){
_start:
{
uint8_t v_hand_boxed_2860_; uint8_t v_level_boxed_2861_; lean_object* v_res_2862_; 
v_hand_boxed_2860_ = lean_unbox(v_hand_2855_);
v_level_boxed_2861_ = lean_unbox(v_level_2856_);
v_res_2862_ = l_Lake_walkSlots___redArg___lam__2(v_w_2852_, v___y_2853_, v_dataReached_2854_, v_hand_boxed_2860_, v_level_boxed_2861_, v_r_2857_, v_m_2858_, v_slot_2859_);
lean_dec(v_dataReached_2854_);
lean_dec(v___y_2853_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__3(lean_object* v_w_2863_, lean_object* v___y_2864_, uint8_t v_hand_2865_, uint8_t v_level_2866_, lean_object* v___x_2867_, lean_object* v_fst_2868_, lean_object* v_toPure_2869_, lean_object* v_dataReached_2870_){
_start:
{
lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___f_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; 
v___x_2871_ = lean_box(v_hand_2865_);
v___x_2872_ = lean_box(v_level_2866_);
v___f_2873_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__2___boxed), 8, 5);
lean_closure_set(v___f_2873_, 0, v_w_2863_);
lean_closure_set(v___f_2873_, 1, v___y_2864_);
lean_closure_set(v___f_2873_, 2, v_dataReached_2870_);
lean_closure_set(v___f_2873_, 3, v___x_2871_);
lean_closure_set(v___f_2873_, 4, v___x_2872_);
v___x_2874_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2873_, v___x_2867_, v_fst_2868_);
v___x_2875_ = lean_apply_2(v_toPure_2869_, lean_box(0), v___x_2874_);
return v___x_2875_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__3___boxed(lean_object* v_w_2876_, lean_object* v___y_2877_, lean_object* v_hand_2878_, lean_object* v_level_2879_, lean_object* v___x_2880_, lean_object* v_fst_2881_, lean_object* v_toPure_2882_, lean_object* v_dataReached_2883_){
_start:
{
uint8_t v_hand_boxed_2884_; uint8_t v_level_boxed_2885_; lean_object* v_res_2886_; 
v_hand_boxed_2884_ = lean_unbox(v_hand_2878_);
v_level_boxed_2885_ = lean_unbox(v_level_2879_);
v_res_2886_ = l_Lake_walkSlots___redArg___lam__3(v_w_2876_, v___y_2877_, v_hand_boxed_2884_, v_level_boxed_2885_, v___x_2880_, v_fst_2881_, v_toPure_2882_, v_dataReached_2883_);
return v_res_2886_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__4(lean_object* v___f_2887_, lean_object* v_dataReached_2888_){
_start:
{
lean_object* v___x_2889_; 
v___x_2889_ = lean_apply_1(v___f_2887_, v_dataReached_2888_);
return v___x_2889_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__6(uint8_t v___y_2890_, uint8_t v_hand_2891_, lean_object* v_toPure_2892_, lean_object* v___x_2893_, lean_object* v_toBind_2894_, lean_object* v_w_2895_, uint8_t v_level_2896_, lean_object* v___x_2897_, lean_object* v_direct_2898_, lean_object* v___f_2899_, lean_object* v_inst_2900_, lean_object* v___x_2901_, lean_object* v___f_2902_, lean_object* v_____x_2903_){
_start:
{
lean_object* v___y_2905_; lean_object* v_fst_2908_; lean_object* v_snd_2909_; lean_object* v___y_2911_; 
v_fst_2908_ = lean_ctor_get(v_____x_2903_, 0);
lean_inc(v_fst_2908_);
v_snd_2909_ = lean_ctor_get(v_____x_2903_, 1);
lean_inc(v_snd_2909_);
lean_dec_ref(v_____x_2903_);
if (v___y_2890_ == 0)
{
uint8_t v___x_2926_; uint8_t v___x_2927_; 
v___x_2926_ = 2;
v___x_2927_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2891_, v___x_2926_);
if (v___x_2927_ == 0)
{
lean_object* v___x_2928_; lean_object* v___x_2929_; uint8_t v___x_2930_; 
v___x_2928_ = lean_array_get_size(v_direct_2898_);
v___x_2929_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_2930_ = lean_nat_dec_lt(v___x_2901_, v___x_2928_);
if (v___x_2930_ == 0)
{
lean_dec_ref(v___f_2902_);
v___y_2911_ = v_snd_2909_;
goto v___jp_2910_;
}
else
{
size_t v___x_2931_; size_t v___x_2932_; lean_object* v___x_2933_; 
v___x_2931_ = ((size_t)0ULL);
v___x_2932_ = lean_usize_of_nat(v___x_2928_);
lean_inc_ref(v_direct_2898_);
v___x_2933_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2929_, v___f_2902_, v_direct_2898_, v___x_2931_, v___x_2932_, v_snd_2909_);
v___y_2911_ = v___x_2933_;
goto v___jp_2910_;
}
}
else
{
lean_object* v___x_2934_; 
lean_dec(v_snd_2909_);
lean_dec_ref(v___f_2902_);
lean_dec_ref(v_inst_2900_);
lean_dec_ref(v___f_2899_);
lean_dec_ref(v_direct_2898_);
lean_dec(v___x_2897_);
lean_dec_ref(v_w_2895_);
lean_dec(v_toBind_2894_);
lean_dec(v___x_2893_);
v___x_2934_ = lean_apply_2(v_toPure_2892_, lean_box(0), v_fst_2908_);
return v___x_2934_;
}
}
else
{
lean_object* v___x_2935_; 
lean_dec(v_snd_2909_);
lean_dec_ref(v___f_2902_);
lean_dec_ref(v_inst_2900_);
lean_dec_ref(v___f_2899_);
lean_dec_ref(v_direct_2898_);
lean_dec(v___x_2897_);
lean_dec_ref(v_w_2895_);
lean_dec(v_toBind_2894_);
lean_dec(v___x_2893_);
v___x_2935_ = lean_apply_2(v_toPure_2892_, lean_box(0), v_fst_2908_);
return v___x_2935_;
}
v___jp_2904_:
{
lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2906_ = lean_apply_2(v_toPure_2892_, lean_box(0), v___x_2893_);
v___x_2907_ = lean_apply_4(v_toBind_2894_, lean_box(0), lean_box(0), v___x_2906_, v___y_2905_);
return v___x_2907_;
}
v___jp_2910_:
{
lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___f_2914_; lean_object* v___f_2915_; uint8_t v___x_2916_; uint8_t v___x_2917_; 
v___x_2912_ = lean_box(v_hand_2891_);
v___x_2913_ = lean_box(v_level_2896_);
lean_inc(v_toPure_2892_);
lean_inc_ref(v_w_2895_);
v___f_2914_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_2914_, 0, v_w_2895_);
lean_closure_set(v___f_2914_, 1, v___y_2911_);
lean_closure_set(v___f_2914_, 2, v___x_2912_);
lean_closure_set(v___f_2914_, 3, v___x_2913_);
lean_closure_set(v___f_2914_, 4, v___x_2897_);
lean_closure_set(v___f_2914_, 5, v_fst_2908_);
lean_closure_set(v___f_2914_, 6, v_toPure_2892_);
v___f_2915_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__4), 2, 1);
lean_closure_set(v___f_2915_, 0, v___f_2914_);
v___x_2916_ = 2;
v___x_2917_ = l_Lake_instBEqImporterLevel_beq(v_level_2896_, v___x_2916_);
if (v___x_2917_ == 0)
{
lean_dec_ref(v_inst_2900_);
lean_dec_ref(v___f_2899_);
lean_dec_ref(v_direct_2898_);
lean_dec_ref(v_w_2895_);
v___y_2905_ = v___f_2915_;
goto v___jp_2904_;
}
else
{
uint8_t v___x_2918_; uint8_t v___x_2919_; 
v___x_2918_ = 0;
v___x_2919_ = l_Lake_instBEqImportArtsFor_beq(v_hand_2891_, v___x_2918_);
if (v___x_2919_ == 0)
{
lean_dec_ref(v_inst_2900_);
lean_dec_ref(v___f_2899_);
lean_dec_ref(v_direct_2898_);
lean_dec_ref(v_w_2895_);
v___y_2905_ = v___f_2915_;
goto v___jp_2904_;
}
else
{
lean_object* v___x_2920_; size_t v_sz_2921_; size_t v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; 
lean_dec(v_toPure_2892_);
v___x_2920_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v_sz_2921_ = lean_array_size(v_direct_2898_);
v___x_2922_ = ((size_t)0ULL);
v___x_2923_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2920_, v___f_2899_, v_sz_2921_, v___x_2922_, v_direct_2898_);
lean_inc(v___x_2893_);
v___x_2924_ = l_Lake_dataWalk___redArg(v_inst_2900_, v_w_2895_, v___x_2923_, v___x_2893_, v___x_2893_);
v___x_2925_ = lean_apply_4(v_toBind_2894_, lean_box(0), lean_box(0), v___x_2924_, v___f_2915_);
return v___x_2925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__6___boxed(lean_object* v___y_2936_, lean_object* v_hand_2937_, lean_object* v_toPure_2938_, lean_object* v___x_2939_, lean_object* v_toBind_2940_, lean_object* v_w_2941_, lean_object* v_level_2942_, lean_object* v___x_2943_, lean_object* v_direct_2944_, lean_object* v___f_2945_, lean_object* v_inst_2946_, lean_object* v___x_2947_, lean_object* v___f_2948_, lean_object* v_____x_2949_){
_start:
{
uint8_t v___y_954__boxed_2950_; uint8_t v_hand_boxed_2951_; uint8_t v_level_boxed_2952_; lean_object* v_res_2953_; 
v___y_954__boxed_2950_ = lean_unbox(v___y_2936_);
v_hand_boxed_2951_ = lean_unbox(v_hand_2937_);
v_level_boxed_2952_ = lean_unbox(v_level_2942_);
v_res_2953_ = l_Lake_walkSlots___redArg___lam__6(v___y_954__boxed_2950_, v_hand_boxed_2951_, v_toPure_2938_, v___x_2939_, v_toBind_2940_, v_w_2941_, v_level_boxed_2952_, v___x_2943_, v_direct_2944_, v___f_2945_, v_inst_2946_, v___x_2947_, v___f_2948_, v_____x_2949_);
lean_dec(v___x_2947_);
return v_res_2953_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__5(uint8_t v_hand_2954_, lean_object* v_toPure_2955_, lean_object* v_toBind_2956_, lean_object* v_w_2957_, uint8_t v_level_2958_, lean_object* v___x_2959_, lean_object* v_direct_2960_, lean_object* v___f_2961_, lean_object* v_inst_2962_, lean_object* v___x_2963_, lean_object* v___f_2964_, lean_object* v_____x_2965_){
_start:
{
lean_object* v_fst_2966_; lean_object* v_snd_2967_; uint8_t v___y_2969_; 
v_fst_2966_ = lean_ctor_get(v_____x_2965_, 0);
lean_inc(v_fst_2966_);
v_snd_2967_ = lean_ctor_get(v_____x_2965_, 1);
lean_inc(v_snd_2967_);
lean_dec_ref(v_____x_2965_);
if (v_level_2958_ == 0)
{
uint8_t v___x_2977_; 
v___x_2977_ = 1;
v___y_2969_ = v___x_2977_;
goto v___jp_2968_;
}
else
{
uint8_t v___x_2978_; 
v___x_2978_ = 0;
v___y_2969_ = v___x_2978_;
goto v___jp_2968_;
}
v___jp_2968_:
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___f_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2970_ = l_Lean_NameSet_empty;
v___x_2971_ = lean_box(v___y_2969_);
v___x_2972_ = lean_box(v_hand_2954_);
v___x_2973_ = lean_box(v_level_2958_);
lean_inc_ref(v_inst_2962_);
lean_inc_ref(v_w_2957_);
lean_inc(v_toBind_2956_);
v___f_2974_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__6___boxed), 14, 13);
lean_closure_set(v___f_2974_, 0, v___x_2971_);
lean_closure_set(v___f_2974_, 1, v___x_2972_);
lean_closure_set(v___f_2974_, 2, v_toPure_2955_);
lean_closure_set(v___f_2974_, 3, v___x_2970_);
lean_closure_set(v___f_2974_, 4, v_toBind_2956_);
lean_closure_set(v___f_2974_, 5, v_w_2957_);
lean_closure_set(v___f_2974_, 6, v___x_2973_);
lean_closure_set(v___f_2974_, 7, v___x_2959_);
lean_closure_set(v___f_2974_, 8, v_direct_2960_);
lean_closure_set(v___f_2974_, 9, v___f_2961_);
lean_closure_set(v___f_2974_, 10, v_inst_2962_);
lean_closure_set(v___f_2974_, 11, v___x_2963_);
lean_closure_set(v___f_2974_, 12, v___f_2964_);
v___x_2975_ = l_Lake_walkLoop___redArg(v_inst_2962_, v_w_2957_, v_hand_2954_, v___y_2969_, v_snd_2967_, v_fst_2966_, v___x_2970_, v___x_2970_);
v___x_2976_ = lean_apply_4(v_toBind_2956_, lean_box(0), lean_box(0), v___x_2975_, v___f_2974_);
return v___x_2976_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___lam__5___boxed(lean_object* v_hand_2979_, lean_object* v_toPure_2980_, lean_object* v_toBind_2981_, lean_object* v_w_2982_, lean_object* v_level_2983_, lean_object* v___x_2984_, lean_object* v_direct_2985_, lean_object* v___f_2986_, lean_object* v_inst_2987_, lean_object* v___x_2988_, lean_object* v___f_2989_, lean_object* v_____x_2990_){
_start:
{
uint8_t v_hand_boxed_2991_; uint8_t v_level_boxed_2992_; lean_object* v_res_2993_; 
v_hand_boxed_2991_ = lean_unbox(v_hand_2979_);
v_level_boxed_2992_ = lean_unbox(v_level_2983_);
v_res_2993_ = l_Lake_walkSlots___redArg___lam__5(v_hand_boxed_2991_, v_toPure_2980_, v_toBind_2981_, v_w_2982_, v_level_boxed_2992_, v___x_2984_, v_direct_2985_, v___f_2986_, v_inst_2987_, v___x_2988_, v___f_2989_, v_____x_2990_);
return v_res_2993_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg(lean_object* v_inst_2997_, lean_object* v_w_2998_, uint8_t v_level_2999_, uint8_t v_hand_3000_, lean_object* v_direct_3001_){
_start:
{
lean_object* v_toApplicative_3002_; lean_object* v_toBind_3003_; lean_object* v_toPure_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___f_3007_; lean_object* v___f_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___f_3013_; lean_object* v___x_3014_; 
v_toApplicative_3002_ = lean_ctor_get(v_inst_2997_, 0);
v_toBind_3003_ = lean_ctor_get(v_inst_2997_, 1);
lean_inc_n(v_toBind_3003_, 2);
v_toPure_3004_ = lean_ctor_get(v_toApplicative_3002_, 1);
lean_inc(v_toPure_3004_);
v___x_3005_ = lean_unsigned_to_nat(0u);
v___x_3006_ = ((lean_object*)(l_Lake_walkSlots___redArg___closed__0));
lean_inc_ref_n(v_w_2998_, 2);
v___f_3007_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3007_, 0, v_w_2998_);
v___f_3008_ = ((lean_object*)(l_Lake_walkSlots___redArg___closed__1));
v___x_3009_ = lean_box(1);
lean_inc_ref(v_direct_3001_);
lean_inc_ref(v_inst_2997_);
v___x_3010_ = l_Lake_walkDirect___redArg(v_inst_2997_, v_w_2998_, v_level_2999_, v_hand_3000_, v_direct_3001_, v___x_3005_, v___x_3009_, v___x_3006_);
v___x_3011_ = lean_box(v_hand_3000_);
v___x_3012_ = lean_box(v_level_2999_);
v___f_3013_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__5___boxed), 12, 11);
lean_closure_set(v___f_3013_, 0, v___x_3011_);
lean_closure_set(v___f_3013_, 1, v_toPure_3004_);
lean_closure_set(v___f_3013_, 2, v_toBind_3003_);
lean_closure_set(v___f_3013_, 3, v_w_2998_);
lean_closure_set(v___f_3013_, 4, v___x_3012_);
lean_closure_set(v___f_3013_, 5, v___x_3009_);
lean_closure_set(v___f_3013_, 6, v_direct_3001_);
lean_closure_set(v___f_3013_, 7, v___f_3008_);
lean_closure_set(v___f_3013_, 8, v_inst_2997_);
lean_closure_set(v___f_3013_, 9, v___x_3005_);
lean_closure_set(v___f_3013_, 10, v___f_3007_);
v___x_3014_ = lean_apply_4(v_toBind_3003_, lean_box(0), lean_box(0), v___x_3010_, v___f_3013_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___redArg___boxed(lean_object* v_inst_3015_, lean_object* v_w_3016_, lean_object* v_level_3017_, lean_object* v_hand_3018_, lean_object* v_direct_3019_){
_start:
{
uint8_t v_level_boxed_3020_; uint8_t v_hand_boxed_3021_; lean_object* v_res_3022_; 
v_level_boxed_3020_ = lean_unbox(v_level_3017_);
v_hand_boxed_3021_ = lean_unbox(v_hand_3018_);
v_res_3022_ = l_Lake_walkSlots___redArg(v_inst_3015_, v_w_3016_, v_level_boxed_3020_, v_hand_boxed_3021_, v_direct_3019_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots(lean_object* v_m_3023_, lean_object* v_00_u03b1_3024_, lean_object* v_00_u03b5_3025_, lean_object* v_00_u03b2_3026_, lean_object* v_inst_3027_, lean_object* v_w_3028_, uint8_t v_level_3029_, uint8_t v_hand_3030_, lean_object* v_direct_3031_){
_start:
{
lean_object* v_toApplicative_3032_; lean_object* v_toBind_3033_; lean_object* v_toPure_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___f_3037_; lean_object* v___f_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___f_3043_; lean_object* v___x_3044_; 
v_toApplicative_3032_ = lean_ctor_get(v_inst_3027_, 0);
v_toBind_3033_ = lean_ctor_get(v_inst_3027_, 1);
lean_inc_n(v_toBind_3033_, 2);
v_toPure_3034_ = lean_ctor_get(v_toApplicative_3032_, 1);
lean_inc(v_toPure_3034_);
v___x_3035_ = lean_unsigned_to_nat(0u);
v___x_3036_ = ((lean_object*)(l_Lake_walkSlots___redArg___closed__0));
lean_inc_ref_n(v_w_3028_, 2);
v___f_3037_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3037_, 0, v_w_3028_);
v___f_3038_ = ((lean_object*)(l_Lake_walkSlots___redArg___closed__1));
v___x_3039_ = lean_box(1);
lean_inc_ref(v_direct_3031_);
lean_inc_ref(v_inst_3027_);
v___x_3040_ = l_Lake_walkDirect___redArg(v_inst_3027_, v_w_3028_, v_level_3029_, v_hand_3030_, v_direct_3031_, v___x_3035_, v___x_3039_, v___x_3036_);
v___x_3041_ = lean_box(v_hand_3030_);
v___x_3042_ = lean_box(v_level_3029_);
v___f_3043_ = lean_alloc_closure((void*)(l_Lake_walkSlots___redArg___lam__5___boxed), 12, 11);
lean_closure_set(v___f_3043_, 0, v___x_3041_);
lean_closure_set(v___f_3043_, 1, v_toPure_3034_);
lean_closure_set(v___f_3043_, 2, v_toBind_3033_);
lean_closure_set(v___f_3043_, 3, v_w_3028_);
lean_closure_set(v___f_3043_, 4, v___x_3042_);
lean_closure_set(v___f_3043_, 5, v___x_3039_);
lean_closure_set(v___f_3043_, 6, v_direct_3031_);
lean_closure_set(v___f_3043_, 7, v___f_3038_);
lean_closure_set(v___f_3043_, 8, v_inst_3027_);
lean_closure_set(v___f_3043_, 9, v___x_3035_);
lean_closure_set(v___f_3043_, 10, v___f_3037_);
v___x_3044_ = lean_apply_4(v_toBind_3033_, lean_box(0), lean_box(0), v___x_3040_, v___f_3043_);
return v___x_3044_;
}
}
LEAN_EXPORT lean_object* l_Lake_walkSlots___boxed(lean_object* v_m_3045_, lean_object* v_00_u03b1_3046_, lean_object* v_00_u03b5_3047_, lean_object* v_00_u03b2_3048_, lean_object* v_inst_3049_, lean_object* v_w_3050_, lean_object* v_level_3051_, lean_object* v_hand_3052_, lean_object* v_direct_3053_){
_start:
{
uint8_t v_level_boxed_3054_; uint8_t v_hand_boxed_3055_; lean_object* v_res_3056_; 
v_level_boxed_3054_ = lean_unbox(v_level_3051_);
v_hand_boxed_3055_ = lean_unbox(v_hand_3052_);
v_res_3056_ = l_Lake_walkSlots(v_m_3045_, v_00_u03b1_3046_, v_00_u03b5_3047_, v_00_u03b2_3048_, v_inst_3049_, v_w_3050_, v_level_boxed_3054_, v_hand_boxed_3055_, v_direct_3053_);
return v_res_3056_;
}
}
LEAN_EXPORT lean_object* l_Lake_importClosureStep___redArg(lean_object* v_inst_3057_, lean_object* v_inst_3058_, lean_object* v_s_3059_, lean_object* v_imp_3060_, uint8_t v_includeSelf_3061_, lean_object* v_trans_3062_){
_start:
{
lean_object* v_s_3063_; 
lean_inc_ref(v_inst_3057_);
lean_inc_ref(v_inst_3058_);
v_s_3063_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_3058_, v_inst_3057_, v_s_3059_, v_trans_3062_);
if (v_includeSelf_3061_ == 0)
{
lean_dec(v_imp_3060_);
lean_dec_ref(v_inst_3058_);
lean_dec_ref(v_inst_3057_);
return v_s_3063_;
}
else
{
lean_object* v___x_3064_; 
v___x_3064_ = l_Lake_OrdHashSet_insert___redArg(v_inst_3058_, v_inst_3057_, v_s_3063_, v_imp_3060_);
return v___x_3064_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importClosureStep___redArg___boxed(lean_object* v_inst_3065_, lean_object* v_inst_3066_, lean_object* v_s_3067_, lean_object* v_imp_3068_, lean_object* v_includeSelf_3069_, lean_object* v_trans_3070_){
_start:
{
uint8_t v_includeSelf_boxed_3071_; lean_object* v_res_3072_; 
v_includeSelf_boxed_3071_ = lean_unbox(v_includeSelf_3069_);
v_res_3072_ = l_Lake_importClosureStep___redArg(v_inst_3065_, v_inst_3066_, v_s_3067_, v_imp_3068_, v_includeSelf_boxed_3071_, v_trans_3070_);
return v_res_3072_;
}
}
LEAN_EXPORT lean_object* l_Lake_importClosureStep(lean_object* v_00_u03b1_3073_, lean_object* v_inst_3074_, lean_object* v_inst_3075_, lean_object* v_s_3076_, lean_object* v_imp_3077_, uint8_t v_includeSelf_3078_, lean_object* v_trans_3079_){
_start:
{
lean_object* v_s_3080_; 
lean_inc_ref(v_inst_3074_);
lean_inc_ref(v_inst_3075_);
v_s_3080_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_3075_, v_inst_3074_, v_s_3076_, v_trans_3079_);
if (v_includeSelf_3078_ == 0)
{
lean_dec(v_imp_3077_);
lean_dec_ref(v_inst_3075_);
lean_dec_ref(v_inst_3074_);
return v_s_3080_;
}
else
{
lean_object* v___x_3081_; 
v___x_3081_ = l_Lake_OrdHashSet_insert___redArg(v_inst_3075_, v_inst_3074_, v_s_3080_, v_imp_3077_);
return v___x_3081_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importClosureStep___boxed(lean_object* v_00_u03b1_3082_, lean_object* v_inst_3083_, lean_object* v_inst_3084_, lean_object* v_s_3085_, lean_object* v_imp_3086_, lean_object* v_includeSelf_3087_, lean_object* v_trans_3088_){
_start:
{
uint8_t v_includeSelf_boxed_3089_; lean_object* v_res_3090_; 
v_includeSelf_boxed_3089_ = lean_unbox(v_includeSelf_3087_);
v_res_3090_ = l_Lake_importClosureStep(v_00_u03b1_3082_, v_inst_3083_, v_inst_3084_, v_s_3085_, v_imp_3086_, v_includeSelf_boxed_3089_, v_trans_3088_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___redArg(lean_object* v_x_3091_){
_start:
{
lean_object* v___x_3092_; 
v___x_3092_ = lean_obj_tag_nat(v_x_3091_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___redArg___boxed(lean_object* v_x_3093_){
_start:
{
lean_object* v_res_3094_; 
v_res_3094_ = l_Lake_ImportLib_ctorIdx___impl___redArg(v_x_3093_);
lean_dec_ref(v_x_3093_);
return v_res_3094_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl(lean_object* v_00_u03b1_3095_, lean_object* v_x_3096_){
_start:
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_obj_tag_nat(v_x_3096_);
return v___x_3097_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorIdx___impl___boxed(lean_object* v_00_u03b1_3098_, lean_object* v_x_3099_){
_start:
{
lean_object* v_res_3100_; 
v_res_3100_ = l_Lake_ImportLib_ctorIdx___impl(v_00_u03b1_3098_, v_x_3099_);
lean_dec_ref(v_x_3099_);
return v_res_3100_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim___redArg(lean_object* v_t_3101_, lean_object* v_k_3102_){
_start:
{
lean_object* v_imp_3103_; lean_object* v___x_3104_; 
v_imp_3103_ = lean_ctor_get(v_t_3101_, 0);
lean_inc(v_imp_3103_);
lean_dec_ref(v_t_3101_);
v___x_3104_ = lean_apply_1(v_k_3102_, v_imp_3103_);
return v___x_3104_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim(lean_object* v_00_u03b1_3105_, lean_object* v_motive_3106_, lean_object* v_ctorIdx_3107_, lean_object* v_t_3108_, lean_object* v_h_3109_, lean_object* v_k_3110_){
_start:
{
lean_object* v___x_3111_; 
v___x_3111_ = l_Lake_ImportLib_ctorElim___redArg(v_t_3108_, v_k_3110_);
return v___x_3111_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_ctorElim___boxed(lean_object* v_00_u03b1_3112_, lean_object* v_motive_3113_, lean_object* v_ctorIdx_3114_, lean_object* v_t_3115_, lean_object* v_h_3116_, lean_object* v_k_3117_){
_start:
{
lean_object* v_res_3118_; 
v_res_3118_ = l_Lake_ImportLib_ctorElim(v_00_u03b1_3112_, v_motive_3113_, v_ctorIdx_3114_, v_t_3115_, v_h_3116_, v_k_3117_);
lean_dec(v_ctorIdx_3114_);
return v_res_3118_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_module_elim___redArg(lean_object* v_t_3119_, lean_object* v_module_3120_){
_start:
{
lean_object* v___x_3121_; 
v___x_3121_ = l_Lake_ImportLib_ctorElim___redArg(v_t_3119_, v_module_3120_);
return v___x_3121_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_module_elim(lean_object* v_00_u03b1_3122_, lean_object* v_motive_3123_, lean_object* v_t_3124_, lean_object* v_h_3125_, lean_object* v_module_3126_){
_start:
{
lean_object* v___x_3127_; 
v___x_3127_ = l_Lake_ImportLib_ctorElim___redArg(v_t_3124_, v_module_3126_);
return v___x_3127_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_library_elim___redArg(lean_object* v_t_3128_, lean_object* v_library_3129_){
_start:
{
lean_object* v___x_3130_; 
v___x_3130_ = l_Lake_ImportLib_ctorElim___redArg(v_t_3128_, v_library_3129_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* l_Lake_ImportLib_library_elim(lean_object* v_00_u03b1_3131_, lean_object* v_motive_3132_, lean_object* v_t_3133_, lean_object* v_h_3134_, lean_object* v_library_3135_){
_start:
{
lean_object* v___x_3136_; 
v___x_3136_ = l_Lake_ImportLib_ctorElim___redArg(v_t_3133_, v_library_3135_);
return v___x_3136_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib_default___redArg(lean_object* v_inst_3137_){
_start:
{
lean_object* v___x_3138_; 
v___x_3138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3138_, 0, v_inst_3137_);
return v___x_3138_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib_default(lean_object* v_00_u03b1_3139_, lean_object* v_inst_3140_){
_start:
{
lean_object* v___x_3141_; 
v___x_3141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3141_, 0, v_inst_3140_);
return v___x_3141_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib___redArg(lean_object* v_inst_3142_){
_start:
{
lean_object* v___x_3143_; 
v___x_3143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3143_, 0, v_inst_3142_);
return v___x_3143_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedImportLib(lean_object* v_a_3144_, lean_object* v_inst_3145_){
_start:
{
lean_object* v___x_3146_; 
v___x_3146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3146_, 0, v_inst_3145_);
return v___x_3146_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqImportLib_beq___redArg(lean_object* v_inst_3147_, lean_object* v_x_3148_, lean_object* v_x_3149_){
_start:
{
if (lean_obj_tag(v_x_3148_) == 0)
{
if (lean_obj_tag(v_x_3149_) == 0)
{
lean_object* v_imp_3150_; lean_object* v_imp_3151_; lean_object* v___x_3152_; uint8_t v___x_3153_; 
v_imp_3150_ = lean_ctor_get(v_x_3148_, 0);
lean_inc(v_imp_3150_);
lean_dec_ref_known(v_x_3148_, 1);
v_imp_3151_ = lean_ctor_get(v_x_3149_, 0);
lean_inc(v_imp_3151_);
lean_dec_ref_known(v_x_3149_, 1);
v___x_3152_ = lean_apply_2(v_inst_3147_, v_imp_3150_, v_imp_3151_);
v___x_3153_ = lean_unbox(v___x_3152_);
return v___x_3153_;
}
else
{
uint8_t v___x_3154_; 
lean_dec_ref_known(v_x_3148_, 1);
lean_dec_ref(v_x_3149_);
lean_dec_ref(v_inst_3147_);
v___x_3154_ = 0;
return v___x_3154_;
}
}
else
{
if (lean_obj_tag(v_x_3149_) == 1)
{
lean_object* v_imp_3155_; lean_object* v_imp_3156_; lean_object* v___x_3157_; uint8_t v___x_3158_; 
v_imp_3155_ = lean_ctor_get(v_x_3148_, 0);
lean_inc(v_imp_3155_);
lean_dec_ref_known(v_x_3148_, 1);
v_imp_3156_ = lean_ctor_get(v_x_3149_, 0);
lean_inc(v_imp_3156_);
lean_dec_ref_known(v_x_3149_, 1);
v___x_3157_ = lean_apply_2(v_inst_3147_, v_imp_3155_, v_imp_3156_);
v___x_3158_ = lean_unbox(v___x_3157_);
return v___x_3158_;
}
else
{
uint8_t v___x_3159_; 
lean_dec_ref_known(v_x_3148_, 1);
lean_dec_ref(v_x_3149_);
lean_dec_ref(v_inst_3147_);
v___x_3159_ = 0;
return v___x_3159_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib_beq___redArg___boxed(lean_object* v_inst_3160_, lean_object* v_x_3161_, lean_object* v_x_3162_){
_start:
{
uint8_t v_res_3163_; lean_object* v_r_3164_; 
v_res_3163_ = l_Lake_instBEqImportLib_beq___redArg(v_inst_3160_, v_x_3161_, v_x_3162_);
v_r_3164_ = lean_box(v_res_3163_);
return v_r_3164_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqImportLib_beq(lean_object* v_00_u03b1_3165_, lean_object* v_inst_3166_, lean_object* v_x_3167_, lean_object* v_x_3168_){
_start:
{
uint8_t v___x_3169_; 
v___x_3169_ = l_Lake_instBEqImportLib_beq___redArg(v_inst_3166_, v_x_3167_, v_x_3168_);
return v___x_3169_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib_beq___boxed(lean_object* v_00_u03b1_3170_, lean_object* v_inst_3171_, lean_object* v_x_3172_, lean_object* v_x_3173_){
_start:
{
uint8_t v_res_3174_; lean_object* v_r_3175_; 
v_res_3174_ = l_Lake_instBEqImportLib_beq(v_00_u03b1_3170_, v_inst_3171_, v_x_3172_, v_x_3173_);
v_r_3175_ = lean_box(v_res_3174_);
return v_r_3175_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib___redArg(lean_object* v_inst_3176_){
_start:
{
lean_object* v___x_3177_; 
v___x_3177_ = lean_alloc_closure((void*)(l_Lake_instBEqImportLib_beq___boxed), 4, 2);
lean_closure_set(v___x_3177_, 0, lean_box(0));
lean_closure_set(v___x_3177_, 1, v_inst_3176_);
return v___x_3177_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqImportLib(lean_object* v_00_u03b1_3178_, lean_object* v_inst_3179_){
_start:
{
lean_object* v___x_3180_; 
v___x_3180_ = lean_alloc_closure((void*)(l_Lake_instBEqImportLib_beq___boxed), 4, 2);
lean_closure_set(v___x_3180_, 0, lean_box(0));
lean_closure_set(v___x_3180_, 1, v_inst_3179_);
return v___x_3180_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___redArg(lean_object* v_inst_3193_, lean_object* v_x_3194_, lean_object* v_prec_3195_){
_start:
{
if (lean_obj_tag(v_x_3194_) == 0)
{
lean_object* v_imp_3196_; lean_object* v___y_3198_; lean_object* v___x_3207_; uint8_t v___x_3208_; 
v_imp_3196_ = lean_ctor_get(v_x_3194_, 0);
lean_inc(v_imp_3196_);
lean_dec_ref_known(v_x_3194_, 1);
v___x_3207_ = lean_unsigned_to_nat(1024u);
v___x_3208_ = lean_nat_dec_le(v___x_3207_, v_prec_3195_);
if (v___x_3208_ == 0)
{
lean_object* v___x_3209_; 
v___x_3209_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_3198_ = v___x_3209_;
goto v___jp_3197_;
}
else
{
lean_object* v___x_3210_; 
v___x_3210_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_3198_ = v___x_3210_;
goto v___jp_3197_;
}
v___jp_3197_:
{
lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; uint8_t v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
v___x_3199_ = ((lean_object*)(l_Lake_instReprImportLib_repr___redArg___closed__2));
v___x_3200_ = lean_unsigned_to_nat(1024u);
v___x_3201_ = lean_apply_2(v_inst_3193_, v_imp_3196_, v___x_3200_);
v___x_3202_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3202_, 0, v___x_3199_);
lean_ctor_set(v___x_3202_, 1, v___x_3201_);
lean_inc(v___y_3198_);
v___x_3203_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3203_, 0, v___y_3198_);
lean_ctor_set(v___x_3203_, 1, v___x_3202_);
v___x_3204_ = 0;
v___x_3205_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3205_, 0, v___x_3203_);
lean_ctor_set_uint8(v___x_3205_, sizeof(void*)*1, v___x_3204_);
v___x_3206_ = l_Repr_addAppParen(v___x_3205_, v_prec_3195_);
return v___x_3206_;
}
}
else
{
lean_object* v_imp_3211_; lean_object* v___y_3213_; lean_object* v___x_3222_; uint8_t v___x_3223_; 
v_imp_3211_ = lean_ctor_get(v_x_3194_, 0);
lean_inc(v_imp_3211_);
lean_dec_ref_known(v_x_3194_, 1);
v___x_3222_ = lean_unsigned_to_nat(1024u);
v___x_3223_ = lean_nat_dec_le(v___x_3222_, v_prec_3195_);
if (v___x_3223_ == 0)
{
lean_object* v___x_3224_; 
v___x_3224_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__6, &l_Lake_instReprImporterLevel_repr___closed__6_once, _init_l_Lake_instReprImporterLevel_repr___closed__6);
v___y_3213_ = v___x_3224_;
goto v___jp_3212_;
}
else
{
lean_object* v___x_3225_; 
v___x_3225_ = lean_obj_once(&l_Lake_instReprImporterLevel_repr___closed__7, &l_Lake_instReprImporterLevel_repr___closed__7_once, _init_l_Lake_instReprImporterLevel_repr___closed__7);
v___y_3213_ = v___x_3225_;
goto v___jp_3212_;
}
v___jp_3212_:
{
lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; uint8_t v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; 
v___x_3214_ = ((lean_object*)(l_Lake_instReprImportLib_repr___redArg___closed__5));
v___x_3215_ = lean_unsigned_to_nat(1024u);
v___x_3216_ = lean_apply_2(v_inst_3193_, v_imp_3211_, v___x_3215_);
v___x_3217_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3217_, 0, v___x_3214_);
lean_ctor_set(v___x_3217_, 1, v___x_3216_);
lean_inc(v___y_3213_);
v___x_3218_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3218_, 0, v___y_3213_);
lean_ctor_set(v___x_3218_, 1, v___x_3217_);
v___x_3219_ = 0;
v___x_3220_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3220_, 0, v___x_3218_);
lean_ctor_set_uint8(v___x_3220_, sizeof(void*)*1, v___x_3219_);
v___x_3221_ = l_Repr_addAppParen(v___x_3220_, v_prec_3195_);
return v___x_3221_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___redArg___boxed(lean_object* v_inst_3226_, lean_object* v_x_3227_, lean_object* v_prec_3228_){
_start:
{
lean_object* v_res_3229_; 
v_res_3229_ = l_Lake_instReprImportLib_repr___redArg(v_inst_3226_, v_x_3227_, v_prec_3228_);
lean_dec(v_prec_3228_);
return v_res_3229_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr(lean_object* v_00_u03b1_3230_, lean_object* v_inst_3231_, lean_object* v_x_3232_, lean_object* v_prec_3233_){
_start:
{
lean_object* v___x_3234_; 
v___x_3234_ = l_Lake_instReprImportLib_repr___redArg(v_inst_3231_, v_x_3232_, v_prec_3233_);
return v___x_3234_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib_repr___boxed(lean_object* v_00_u03b1_3235_, lean_object* v_inst_3236_, lean_object* v_x_3237_, lean_object* v_prec_3238_){
_start:
{
lean_object* v_res_3239_; 
v_res_3239_ = l_Lake_instReprImportLib_repr(v_00_u03b1_3235_, v_inst_3236_, v_x_3237_, v_prec_3238_);
lean_dec(v_prec_3238_);
return v_res_3239_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib___redArg(lean_object* v_inst_3240_){
_start:
{
lean_object* v___x_3241_; 
v___x_3241_ = lean_alloc_closure((void*)(l_Lake_instReprImportLib_repr___boxed), 4, 2);
lean_closure_set(v___x_3241_, 0, lean_box(0));
lean_closure_set(v___x_3241_, 1, v_inst_3240_);
return v___x_3241_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprImportLib(lean_object* v_00_u03b1_3242_, lean_object* v_inst_3243_){
_start:
{
lean_object* v___x_3244_; 
v___x_3244_ = lean_alloc_closure((void*)(l_Lake_instReprImportLib_repr___boxed), 4, 2);
lean_closure_set(v___x_3244_, 0, lean_box(0));
lean_closure_set(v___x_3244_, 1, v_inst_3243_);
return v___x_3244_;
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___lam__0(lean_object* v_libOf_3245_, lean_object* v___x_3246_, lean_object* v_selfLib_x3f_3247_, uint8_t v_precompileImports_3248_, lean_object* v_libShouldPrecompile_3249_, uint8_t v_precompileModules_3250_, lean_object* v_x1_3251_, lean_object* v_x2_3252_){
_start:
{
lean_object* v_fst_3253_; lean_object* v_snd_3254_; lean_object* v_lib_3255_; uint8_t v___x_3261_; 
v_fst_3253_ = lean_ctor_get(v_x1_3251_, 0);
v_snd_3254_ = lean_ctor_get(v_x1_3251_, 1);
lean_inc(v_x2_3252_);
v_lib_3255_ = lean_apply_1(v_libOf_3245_, v_x2_3252_);
v___x_3261_ = l_Lean_NameSet_contains(v_fst_3253_, v_lib_3255_);
if (v___x_3261_ == 0)
{
lean_object* v___x_3262_; uint8_t v___x_3263_; 
lean_inc(v_lib_3255_);
v___x_3262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3262_, 0, v_lib_3255_);
v___x_3263_ = l_instBEqOption_beq___redArg(v___x_3246_, v_selfLib_x3f_3247_, v___x_3262_);
if (v___x_3263_ == 0)
{
if (v_precompileImports_3248_ == 0)
{
lean_object* v___x_3264_; uint8_t v___x_3265_; 
lean_inc(v_x2_3252_);
v___x_3264_ = lean_apply_1(v_libShouldPrecompile_3249_, v_x2_3252_);
v___x_3265_ = lean_unbox(v___x_3264_);
if (v___x_3265_ == 0)
{
lean_dec(v_lib_3255_);
lean_dec(v_x2_3252_);
return v_x1_3251_;
}
else
{
lean_inc(v_snd_3254_);
lean_inc(v_fst_3253_);
lean_dec_ref(v_x1_3251_);
goto v___jp_3256_;
}
}
else
{
lean_inc(v_snd_3254_);
lean_inc(v_fst_3253_);
lean_dec_ref(v_x1_3251_);
lean_dec_ref(v_libShouldPrecompile_3249_);
goto v___jp_3256_;
}
}
else
{
lean_dec(v_lib_3255_);
lean_dec_ref(v_libShouldPrecompile_3249_);
if (v_precompileModules_3250_ == 0)
{
lean_dec(v_x2_3252_);
return v_x1_3251_;
}
else
{
lean_object* v___x_3267_; uint8_t v_isShared_3268_; uint8_t v_isSharedCheck_3274_; 
lean_inc(v_snd_3254_);
lean_inc(v_fst_3253_);
v_isSharedCheck_3274_ = !lean_is_exclusive(v_x1_3251_);
if (v_isSharedCheck_3274_ == 0)
{
lean_object* v_unused_3275_; lean_object* v_unused_3276_; 
v_unused_3275_ = lean_ctor_get(v_x1_3251_, 1);
lean_dec(v_unused_3275_);
v_unused_3276_ = lean_ctor_get(v_x1_3251_, 0);
lean_dec(v_unused_3276_);
v___x_3267_ = v_x1_3251_;
v_isShared_3268_ = v_isSharedCheck_3274_;
goto v_resetjp_3266_;
}
else
{
lean_dec(v_x1_3251_);
v___x_3267_ = lean_box(0);
v_isShared_3268_ = v_isSharedCheck_3274_;
goto v_resetjp_3266_;
}
v_resetjp_3266_:
{
lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3272_; 
v___x_3269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3269_, 0, v_x2_3252_);
v___x_3270_ = lean_array_push(v_snd_3254_, v___x_3269_);
if (v_isShared_3268_ == 0)
{
lean_ctor_set(v___x_3267_, 1, v___x_3270_);
v___x_3272_ = v___x_3267_;
goto v_reusejp_3271_;
}
else
{
lean_object* v_reuseFailAlloc_3273_; 
v_reuseFailAlloc_3273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3273_, 0, v_fst_3253_);
lean_ctor_set(v_reuseFailAlloc_3273_, 1, v___x_3270_);
v___x_3272_ = v_reuseFailAlloc_3273_;
goto v_reusejp_3271_;
}
v_reusejp_3271_:
{
return v___x_3272_;
}
}
}
}
}
else
{
lean_dec(v_lib_3255_);
lean_dec(v_x2_3252_);
lean_dec_ref(v_libShouldPrecompile_3249_);
lean_dec(v_selfLib_x3f_3247_);
lean_dec_ref(v___x_3246_);
return v_x1_3251_;
}
v___jp_3256_:
{
lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; 
v___x_3257_ = l_Lean_NameSet_insert(v_fst_3253_, v_lib_3255_);
v___x_3258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3258_, 0, v_x2_3252_);
v___x_3259_ = lean_array_push(v_snd_3254_, v___x_3258_);
v___x_3260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3260_, 0, v___x_3257_);
lean_ctor_set(v___x_3260_, 1, v___x_3259_);
return v___x_3260_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___lam__0___boxed(lean_object* v_libOf_3277_, lean_object* v___x_3278_, lean_object* v_selfLib_x3f_3279_, lean_object* v_precompileImports_3280_, lean_object* v_libShouldPrecompile_3281_, lean_object* v_precompileModules_3282_, lean_object* v_x1_3283_, lean_object* v_x2_3284_){
_start:
{
uint8_t v_precompileImports_boxed_3285_; uint8_t v_precompileModules_boxed_3286_; lean_object* v_res_3287_; 
v_precompileImports_boxed_3285_ = lean_unbox(v_precompileImports_3280_);
v_precompileModules_boxed_3286_ = lean_unbox(v_precompileModules_3282_);
v_res_3287_ = l_Lake_importLibs___redArg___lam__0(v_libOf_3277_, v___x_3278_, v_selfLib_x3f_3279_, v_precompileImports_boxed_3285_, v_libShouldPrecompile_3281_, v_precompileModules_boxed_3286_, v_x1_3283_, v_x2_3284_);
return v_res_3287_;
}
}
static lean_object* _init_l_Lake_importLibs___redArg___closed__2(void){
_start:
{
lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; 
v___x_3291_ = ((lean_object*)(l_Lake_importLibs___redArg___closed__0));
v___x_3292_ = l_Lean_NameSet_empty;
v___x_3293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3293_, 0, v___x_3292_);
lean_ctor_set(v___x_3293_, 1, v___x_3291_);
return v___x_3293_;
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg(lean_object* v_selfLib_x3f_3294_, lean_object* v_imps_3295_, lean_object* v_libOf_3296_, lean_object* v_libShouldPrecompile_3297_, uint8_t v_precompileModules_3298_, uint8_t v_precompileImports_3299_){
_start:
{
lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; uint8_t v___x_3304_; 
v___x_3300_ = lean_unsigned_to_nat(0u);
v___x_3301_ = ((lean_object*)(l_Lake_importLibs___redArg___closed__0));
v___x_3302_ = lean_array_get_size(v_imps_3295_);
v___x_3303_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_3304_ = lean_nat_dec_lt(v___x_3300_, v___x_3302_);
if (v___x_3304_ == 0)
{
lean_dec_ref(v_libShouldPrecompile_3297_);
lean_dec_ref(v_libOf_3296_);
lean_dec_ref(v_imps_3295_);
lean_dec(v_selfLib_x3f_3294_);
return v___x_3301_;
}
else
{
lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___f_3308_; lean_object* v___x_3309_; size_t v___x_3310_; size_t v___x_3311_; lean_object* v___x_3312_; lean_object* v_snd_3313_; 
v___x_3305_ = ((lean_object*)(l_Lake_importLibs___redArg___closed__1));
v___x_3306_ = lean_box(v_precompileImports_3299_);
v___x_3307_ = lean_box(v_precompileModules_3298_);
v___f_3308_ = lean_alloc_closure((void*)(l_Lake_importLibs___redArg___lam__0___boxed), 8, 6);
lean_closure_set(v___f_3308_, 0, v_libOf_3296_);
lean_closure_set(v___f_3308_, 1, v___x_3305_);
lean_closure_set(v___f_3308_, 2, v_selfLib_x3f_3294_);
lean_closure_set(v___f_3308_, 3, v___x_3306_);
lean_closure_set(v___f_3308_, 4, v_libShouldPrecompile_3297_);
lean_closure_set(v___f_3308_, 5, v___x_3307_);
v___x_3309_ = lean_obj_once(&l_Lake_importLibs___redArg___closed__2, &l_Lake_importLibs___redArg___closed__2_once, _init_l_Lake_importLibs___redArg___closed__2);
v___x_3310_ = ((size_t)0ULL);
v___x_3311_ = lean_usize_of_nat(v___x_3302_);
v___x_3312_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3303_, v___f_3308_, v_imps_3295_, v___x_3310_, v___x_3311_, v___x_3309_);
v_snd_3313_ = lean_ctor_get(v___x_3312_, 1);
lean_inc(v_snd_3313_);
lean_dec(v___x_3312_);
return v_snd_3313_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs___redArg___boxed(lean_object* v_selfLib_x3f_3314_, lean_object* v_imps_3315_, lean_object* v_libOf_3316_, lean_object* v_libShouldPrecompile_3317_, lean_object* v_precompileModules_3318_, lean_object* v_precompileImports_3319_){
_start:
{
uint8_t v_precompileModules_boxed_3320_; uint8_t v_precompileImports_boxed_3321_; lean_object* v_res_3322_; 
v_precompileModules_boxed_3320_ = lean_unbox(v_precompileModules_3318_);
v_precompileImports_boxed_3321_ = lean_unbox(v_precompileImports_3319_);
v_res_3322_ = l_Lake_importLibs___redArg(v_selfLib_x3f_3314_, v_imps_3315_, v_libOf_3316_, v_libShouldPrecompile_3317_, v_precompileModules_boxed_3320_, v_precompileImports_boxed_3321_);
return v_res_3322_;
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs(lean_object* v_00_u03b1_3323_, lean_object* v_selfLib_x3f_3324_, lean_object* v_imps_3325_, lean_object* v_libOf_3326_, lean_object* v_libShouldPrecompile_3327_, uint8_t v_precompileModules_3328_, uint8_t v_precompileImports_3329_){
_start:
{
lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; uint8_t v___x_3334_; 
v___x_3330_ = lean_unsigned_to_nat(0u);
v___x_3331_ = ((lean_object*)(l_Lake_importLibs___redArg___closed__0));
v___x_3332_ = lean_array_get_size(v_imps_3325_);
v___x_3333_ = ((lean_object*)(l_Lake_providersAgree___redArg___closed__9));
v___x_3334_ = lean_nat_dec_lt(v___x_3330_, v___x_3332_);
if (v___x_3334_ == 0)
{
lean_dec_ref(v_libShouldPrecompile_3327_);
lean_dec_ref(v_libOf_3326_);
lean_dec_ref(v_imps_3325_);
lean_dec(v_selfLib_x3f_3324_);
return v___x_3331_;
}
else
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___f_3338_; lean_object* v___x_3339_; size_t v___x_3340_; size_t v___x_3341_; lean_object* v___x_3342_; lean_object* v_snd_3343_; 
v___x_3335_ = ((lean_object*)(l_Lake_importLibs___redArg___closed__1));
v___x_3336_ = lean_box(v_precompileImports_3329_);
v___x_3337_ = lean_box(v_precompileModules_3328_);
v___f_3338_ = lean_alloc_closure((void*)(l_Lake_importLibs___redArg___lam__0___boxed), 8, 6);
lean_closure_set(v___f_3338_, 0, v_libOf_3326_);
lean_closure_set(v___f_3338_, 1, v___x_3335_);
lean_closure_set(v___f_3338_, 2, v_selfLib_x3f_3324_);
lean_closure_set(v___f_3338_, 3, v___x_3336_);
lean_closure_set(v___f_3338_, 4, v_libShouldPrecompile_3327_);
lean_closure_set(v___f_3338_, 5, v___x_3337_);
v___x_3339_ = lean_obj_once(&l_Lake_importLibs___redArg___closed__2, &l_Lake_importLibs___redArg___closed__2_once, _init_l_Lake_importLibs___redArg___closed__2);
v___x_3340_ = ((size_t)0ULL);
v___x_3341_ = lean_usize_of_nat(v___x_3332_);
v___x_3342_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3333_, v___f_3338_, v_imps_3325_, v___x_3340_, v___x_3341_, v___x_3339_);
v_snd_3343_ = lean_ctor_get(v___x_3342_, 1);
lean_inc(v_snd_3343_);
lean_dec(v___x_3342_);
return v_snd_3343_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importLibs___boxed(lean_object* v_00_u03b1_3344_, lean_object* v_selfLib_x3f_3345_, lean_object* v_imps_3346_, lean_object* v_libOf_3347_, lean_object* v_libShouldPrecompile_3348_, lean_object* v_precompileModules_3349_, lean_object* v_precompileImports_3350_){
_start:
{
uint8_t v_precompileModules_boxed_3351_; uint8_t v_precompileImports_boxed_3352_; lean_object* v_res_3353_; 
v_precompileModules_boxed_3351_ = lean_unbox(v_precompileModules_3349_);
v_precompileImports_boxed_3352_ = lean_unbox(v_precompileImports_3350_);
v_res_3353_ = l_Lake_importLibs(v_00_u03b1_3344_, v_selfLib_x3f_3345_, v_imps_3346_, v_libOf_3347_, v_libShouldPrecompile_3348_, v_precompileModules_boxed_3351_, v_precompileImports_boxed_3352_);
return v_res_3353_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg(lean_object* v_k_3354_, lean_object* v_t_3355_){
_start:
{
if (lean_obj_tag(v_t_3355_) == 0)
{
lean_object* v_k_3356_; lean_object* v_l_3357_; lean_object* v_r_3358_; uint8_t v___x_3359_; 
v_k_3356_ = lean_ctor_get(v_t_3355_, 1);
v_l_3357_ = lean_ctor_get(v_t_3355_, 3);
v_r_3358_ = lean_ctor_get(v_t_3355_, 4);
v___x_3359_ = lean_string_compare(v_k_3354_, v_k_3356_);
switch(v___x_3359_)
{
case 0:
{
v_t_3355_ = v_l_3357_;
goto _start;
}
case 1:
{
uint8_t v___x_3361_; 
v___x_3361_ = 1;
return v___x_3361_;
}
default: 
{
v_t_3355_ = v_r_3358_;
goto _start;
}
}
}
else
{
uint8_t v___x_3363_; 
v___x_3363_ = 0;
return v___x_3363_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg___boxed(lean_object* v_k_3364_, lean_object* v_t_3365_){
_start:
{
uint8_t v_res_3366_; lean_object* v_r_3367_; 
v_res_3366_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg(v_k_3364_, v_t_3365_);
lean_dec(v_t_3365_);
lean_dec_ref(v_k_3364_);
v_r_3367_ = lean_box(v_res_3366_);
return v_r_3367_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(lean_object* v_k_3368_, lean_object* v_v_3369_, lean_object* v_t_3370_){
_start:
{
if (lean_obj_tag(v_t_3370_) == 0)
{
lean_object* v_size_3371_; lean_object* v_k_3372_; lean_object* v_v_3373_; lean_object* v_l_3374_; lean_object* v_r_3375_; lean_object* v___x_3377_; uint8_t v_isShared_3378_; uint8_t v_isSharedCheck_3655_; 
v_size_3371_ = lean_ctor_get(v_t_3370_, 0);
v_k_3372_ = lean_ctor_get(v_t_3370_, 1);
v_v_3373_ = lean_ctor_get(v_t_3370_, 2);
v_l_3374_ = lean_ctor_get(v_t_3370_, 3);
v_r_3375_ = lean_ctor_get(v_t_3370_, 4);
v_isSharedCheck_3655_ = !lean_is_exclusive(v_t_3370_);
if (v_isSharedCheck_3655_ == 0)
{
v___x_3377_ = v_t_3370_;
v_isShared_3378_ = v_isSharedCheck_3655_;
goto v_resetjp_3376_;
}
else
{
lean_inc(v_r_3375_);
lean_inc(v_l_3374_);
lean_inc(v_v_3373_);
lean_inc(v_k_3372_);
lean_inc(v_size_3371_);
lean_dec(v_t_3370_);
v___x_3377_ = lean_box(0);
v_isShared_3378_ = v_isSharedCheck_3655_;
goto v_resetjp_3376_;
}
v_resetjp_3376_:
{
uint8_t v___x_3379_; 
v___x_3379_ = lean_string_compare(v_k_3368_, v_k_3372_);
switch(v___x_3379_)
{
case 0:
{
lean_object* v_impl_3380_; lean_object* v___x_3381_; 
lean_dec(v_size_3371_);
v_impl_3380_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(v_k_3368_, v_v_3369_, v_l_3374_);
v___x_3381_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3375_) == 0)
{
lean_object* v_size_3382_; lean_object* v_size_3383_; lean_object* v_k_3384_; lean_object* v_v_3385_; lean_object* v_l_3386_; lean_object* v_r_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; uint8_t v___x_3390_; 
v_size_3382_ = lean_ctor_get(v_r_3375_, 0);
v_size_3383_ = lean_ctor_get(v_impl_3380_, 0);
v_k_3384_ = lean_ctor_get(v_impl_3380_, 1);
v_v_3385_ = lean_ctor_get(v_impl_3380_, 2);
v_l_3386_ = lean_ctor_get(v_impl_3380_, 3);
v_r_3387_ = lean_ctor_get(v_impl_3380_, 4);
lean_inc(v_r_3387_);
v___x_3388_ = lean_unsigned_to_nat(3u);
v___x_3389_ = lean_nat_mul(v___x_3388_, v_size_3382_);
v___x_3390_ = lean_nat_dec_lt(v___x_3389_, v_size_3383_);
lean_dec(v___x_3389_);
if (v___x_3390_ == 0)
{
lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3394_; 
lean_dec(v_r_3387_);
v___x_3391_ = lean_nat_add(v___x_3381_, v_size_3383_);
v___x_3392_ = lean_nat_add(v___x_3391_, v_size_3382_);
lean_dec(v___x_3391_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 3, v_impl_3380_);
lean_ctor_set(v___x_3377_, 0, v___x_3392_);
v___x_3394_ = v___x_3377_;
goto v_reusejp_3393_;
}
else
{
lean_object* v_reuseFailAlloc_3395_; 
v_reuseFailAlloc_3395_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3395_, 0, v___x_3392_);
lean_ctor_set(v_reuseFailAlloc_3395_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3395_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3395_, 3, v_impl_3380_);
lean_ctor_set(v_reuseFailAlloc_3395_, 4, v_r_3375_);
v___x_3394_ = v_reuseFailAlloc_3395_;
goto v_reusejp_3393_;
}
v_reusejp_3393_:
{
return v___x_3394_;
}
}
else
{
lean_object* v___x_3397_; uint8_t v_isShared_3398_; uint8_t v_isSharedCheck_3461_; 
lean_inc(v_l_3386_);
lean_inc(v_v_3385_);
lean_inc(v_k_3384_);
lean_inc(v_size_3383_);
v_isSharedCheck_3461_ = !lean_is_exclusive(v_impl_3380_);
if (v_isSharedCheck_3461_ == 0)
{
lean_object* v_unused_3462_; lean_object* v_unused_3463_; lean_object* v_unused_3464_; lean_object* v_unused_3465_; lean_object* v_unused_3466_; 
v_unused_3462_ = lean_ctor_get(v_impl_3380_, 4);
lean_dec(v_unused_3462_);
v_unused_3463_ = lean_ctor_get(v_impl_3380_, 3);
lean_dec(v_unused_3463_);
v_unused_3464_ = lean_ctor_get(v_impl_3380_, 2);
lean_dec(v_unused_3464_);
v_unused_3465_ = lean_ctor_get(v_impl_3380_, 1);
lean_dec(v_unused_3465_);
v_unused_3466_ = lean_ctor_get(v_impl_3380_, 0);
lean_dec(v_unused_3466_);
v___x_3397_ = v_impl_3380_;
v_isShared_3398_ = v_isSharedCheck_3461_;
goto v_resetjp_3396_;
}
else
{
lean_dec(v_impl_3380_);
v___x_3397_ = lean_box(0);
v_isShared_3398_ = v_isSharedCheck_3461_;
goto v_resetjp_3396_;
}
v_resetjp_3396_:
{
lean_object* v_size_3399_; lean_object* v_size_3400_; lean_object* v_k_3401_; lean_object* v_v_3402_; lean_object* v_l_3403_; lean_object* v_r_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; uint8_t v___x_3407_; 
v_size_3399_ = lean_ctor_get(v_l_3386_, 0);
v_size_3400_ = lean_ctor_get(v_r_3387_, 0);
v_k_3401_ = lean_ctor_get(v_r_3387_, 1);
v_v_3402_ = lean_ctor_get(v_r_3387_, 2);
v_l_3403_ = lean_ctor_get(v_r_3387_, 3);
v_r_3404_ = lean_ctor_get(v_r_3387_, 4);
v___x_3405_ = lean_unsigned_to_nat(2u);
v___x_3406_ = lean_nat_mul(v___x_3405_, v_size_3399_);
v___x_3407_ = lean_nat_dec_lt(v_size_3400_, v___x_3406_);
lean_dec(v___x_3406_);
if (v___x_3407_ == 0)
{
lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3436_; 
lean_inc(v_r_3404_);
lean_inc(v_l_3403_);
lean_inc(v_v_3402_);
lean_inc(v_k_3401_);
v_isSharedCheck_3436_ = !lean_is_exclusive(v_r_3387_);
if (v_isSharedCheck_3436_ == 0)
{
lean_object* v_unused_3437_; lean_object* v_unused_3438_; lean_object* v_unused_3439_; lean_object* v_unused_3440_; lean_object* v_unused_3441_; 
v_unused_3437_ = lean_ctor_get(v_r_3387_, 4);
lean_dec(v_unused_3437_);
v_unused_3438_ = lean_ctor_get(v_r_3387_, 3);
lean_dec(v_unused_3438_);
v_unused_3439_ = lean_ctor_get(v_r_3387_, 2);
lean_dec(v_unused_3439_);
v_unused_3440_ = lean_ctor_get(v_r_3387_, 1);
lean_dec(v_unused_3440_);
v_unused_3441_ = lean_ctor_get(v_r_3387_, 0);
lean_dec(v_unused_3441_);
v___x_3409_ = v_r_3387_;
v_isShared_3410_ = v_isSharedCheck_3436_;
goto v_resetjp_3408_;
}
else
{
lean_dec(v_r_3387_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3436_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___y_3414_; lean_object* v___y_3415_; lean_object* v___y_3416_; lean_object* v___x_3424_; lean_object* v___y_3426_; 
v___x_3411_ = lean_nat_add(v___x_3381_, v_size_3383_);
lean_dec(v_size_3383_);
v___x_3412_ = lean_nat_add(v___x_3411_, v_size_3382_);
lean_dec(v___x_3411_);
v___x_3424_ = lean_nat_add(v___x_3381_, v_size_3399_);
if (lean_obj_tag(v_l_3403_) == 0)
{
lean_object* v_size_3434_; 
v_size_3434_ = lean_ctor_get(v_l_3403_, 0);
lean_inc(v_size_3434_);
v___y_3426_ = v_size_3434_;
goto v___jp_3425_;
}
else
{
lean_object* v___x_3435_; 
v___x_3435_ = lean_unsigned_to_nat(0u);
v___y_3426_ = v___x_3435_;
goto v___jp_3425_;
}
v___jp_3413_:
{
lean_object* v___x_3417_; lean_object* v___x_3419_; 
v___x_3417_ = lean_nat_add(v___y_3415_, v___y_3416_);
lean_dec(v___y_3416_);
lean_dec(v___y_3415_);
if (v_isShared_3410_ == 0)
{
lean_ctor_set(v___x_3409_, 4, v_r_3375_);
lean_ctor_set(v___x_3409_, 3, v_r_3404_);
lean_ctor_set(v___x_3409_, 2, v_v_3373_);
lean_ctor_set(v___x_3409_, 1, v_k_3372_);
lean_ctor_set(v___x_3409_, 0, v___x_3417_);
v___x_3419_ = v___x_3409_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3423_; 
v_reuseFailAlloc_3423_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3423_, 0, v___x_3417_);
lean_ctor_set(v_reuseFailAlloc_3423_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3423_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3423_, 3, v_r_3404_);
lean_ctor_set(v_reuseFailAlloc_3423_, 4, v_r_3375_);
v___x_3419_ = v_reuseFailAlloc_3423_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
lean_object* v___x_3421_; 
if (v_isShared_3398_ == 0)
{
lean_ctor_set(v___x_3397_, 4, v___x_3419_);
lean_ctor_set(v___x_3397_, 3, v___y_3414_);
lean_ctor_set(v___x_3397_, 2, v_v_3402_);
lean_ctor_set(v___x_3397_, 1, v_k_3401_);
lean_ctor_set(v___x_3397_, 0, v___x_3412_);
v___x_3421_ = v___x_3397_;
goto v_reusejp_3420_;
}
else
{
lean_object* v_reuseFailAlloc_3422_; 
v_reuseFailAlloc_3422_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3422_, 0, v___x_3412_);
lean_ctor_set(v_reuseFailAlloc_3422_, 1, v_k_3401_);
lean_ctor_set(v_reuseFailAlloc_3422_, 2, v_v_3402_);
lean_ctor_set(v_reuseFailAlloc_3422_, 3, v___y_3414_);
lean_ctor_set(v_reuseFailAlloc_3422_, 4, v___x_3419_);
v___x_3421_ = v_reuseFailAlloc_3422_;
goto v_reusejp_3420_;
}
v_reusejp_3420_:
{
return v___x_3421_;
}
}
}
v___jp_3425_:
{
lean_object* v___x_3427_; lean_object* v___x_3429_; 
v___x_3427_ = lean_nat_add(v___x_3424_, v___y_3426_);
lean_dec(v___y_3426_);
lean_dec(v___x_3424_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_l_3403_);
lean_ctor_set(v___x_3377_, 3, v_l_3386_);
lean_ctor_set(v___x_3377_, 2, v_v_3385_);
lean_ctor_set(v___x_3377_, 1, v_k_3384_);
lean_ctor_set(v___x_3377_, 0, v___x_3427_);
v___x_3429_ = v___x_3377_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v___x_3427_);
lean_ctor_set(v_reuseFailAlloc_3433_, 1, v_k_3384_);
lean_ctor_set(v_reuseFailAlloc_3433_, 2, v_v_3385_);
lean_ctor_set(v_reuseFailAlloc_3433_, 3, v_l_3386_);
lean_ctor_set(v_reuseFailAlloc_3433_, 4, v_l_3403_);
v___x_3429_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
lean_object* v___x_3430_; 
v___x_3430_ = lean_nat_add(v___x_3381_, v_size_3382_);
if (lean_obj_tag(v_r_3404_) == 0)
{
lean_object* v_size_3431_; 
v_size_3431_ = lean_ctor_get(v_r_3404_, 0);
lean_inc(v_size_3431_);
v___y_3414_ = v___x_3429_;
v___y_3415_ = v___x_3430_;
v___y_3416_ = v_size_3431_;
goto v___jp_3413_;
}
else
{
lean_object* v___x_3432_; 
v___x_3432_ = lean_unsigned_to_nat(0u);
v___y_3414_ = v___x_3429_;
v___y_3415_ = v___x_3430_;
v___y_3416_ = v___x_3432_;
goto v___jp_3413_;
}
}
}
}
}
else
{
lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3447_; 
lean_del_object(v___x_3377_);
v___x_3442_ = lean_nat_add(v___x_3381_, v_size_3383_);
lean_dec(v_size_3383_);
v___x_3443_ = lean_nat_add(v___x_3442_, v_size_3382_);
lean_dec(v___x_3442_);
v___x_3444_ = lean_nat_add(v___x_3381_, v_size_3382_);
v___x_3445_ = lean_nat_add(v___x_3444_, v_size_3400_);
lean_dec(v___x_3444_);
lean_inc_ref(v_r_3375_);
if (v_isShared_3398_ == 0)
{
lean_ctor_set(v___x_3397_, 4, v_r_3375_);
lean_ctor_set(v___x_3397_, 3, v_r_3387_);
lean_ctor_set(v___x_3397_, 2, v_v_3373_);
lean_ctor_set(v___x_3397_, 1, v_k_3372_);
lean_ctor_set(v___x_3397_, 0, v___x_3445_);
v___x_3447_ = v___x_3397_;
goto v_reusejp_3446_;
}
else
{
lean_object* v_reuseFailAlloc_3460_; 
v_reuseFailAlloc_3460_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3460_, 0, v___x_3445_);
lean_ctor_set(v_reuseFailAlloc_3460_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3460_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3460_, 3, v_r_3387_);
lean_ctor_set(v_reuseFailAlloc_3460_, 4, v_r_3375_);
v___x_3447_ = v_reuseFailAlloc_3460_;
goto v_reusejp_3446_;
}
v_reusejp_3446_:
{
lean_object* v___x_3449_; uint8_t v_isShared_3450_; uint8_t v_isSharedCheck_3454_; 
v_isSharedCheck_3454_ = !lean_is_exclusive(v_r_3375_);
if (v_isSharedCheck_3454_ == 0)
{
lean_object* v_unused_3455_; lean_object* v_unused_3456_; lean_object* v_unused_3457_; lean_object* v_unused_3458_; lean_object* v_unused_3459_; 
v_unused_3455_ = lean_ctor_get(v_r_3375_, 4);
lean_dec(v_unused_3455_);
v_unused_3456_ = lean_ctor_get(v_r_3375_, 3);
lean_dec(v_unused_3456_);
v_unused_3457_ = lean_ctor_get(v_r_3375_, 2);
lean_dec(v_unused_3457_);
v_unused_3458_ = lean_ctor_get(v_r_3375_, 1);
lean_dec(v_unused_3458_);
v_unused_3459_ = lean_ctor_get(v_r_3375_, 0);
lean_dec(v_unused_3459_);
v___x_3449_ = v_r_3375_;
v_isShared_3450_ = v_isSharedCheck_3454_;
goto v_resetjp_3448_;
}
else
{
lean_dec(v_r_3375_);
v___x_3449_ = lean_box(0);
v_isShared_3450_ = v_isSharedCheck_3454_;
goto v_resetjp_3448_;
}
v_resetjp_3448_:
{
lean_object* v___x_3452_; 
if (v_isShared_3450_ == 0)
{
lean_ctor_set(v___x_3449_, 4, v___x_3447_);
lean_ctor_set(v___x_3449_, 3, v_l_3386_);
lean_ctor_set(v___x_3449_, 2, v_v_3385_);
lean_ctor_set(v___x_3449_, 1, v_k_3384_);
lean_ctor_set(v___x_3449_, 0, v___x_3443_);
v___x_3452_ = v___x_3449_;
goto v_reusejp_3451_;
}
else
{
lean_object* v_reuseFailAlloc_3453_; 
v_reuseFailAlloc_3453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3453_, 0, v___x_3443_);
lean_ctor_set(v_reuseFailAlloc_3453_, 1, v_k_3384_);
lean_ctor_set(v_reuseFailAlloc_3453_, 2, v_v_3385_);
lean_ctor_set(v_reuseFailAlloc_3453_, 3, v_l_3386_);
lean_ctor_set(v_reuseFailAlloc_3453_, 4, v___x_3447_);
v___x_3452_ = v_reuseFailAlloc_3453_;
goto v_reusejp_3451_;
}
v_reusejp_3451_:
{
return v___x_3452_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3467_; 
v_l_3467_ = lean_ctor_get(v_impl_3380_, 3);
if (lean_obj_tag(v_l_3467_) == 0)
{
lean_object* v_r_3468_; lean_object* v_k_3469_; lean_object* v_v_3470_; lean_object* v___x_3472_; uint8_t v_isShared_3473_; uint8_t v_isSharedCheck_3481_; 
lean_inc_ref(v_l_3467_);
v_r_3468_ = lean_ctor_get(v_impl_3380_, 4);
v_k_3469_ = lean_ctor_get(v_impl_3380_, 1);
v_v_3470_ = lean_ctor_get(v_impl_3380_, 2);
v_isSharedCheck_3481_ = !lean_is_exclusive(v_impl_3380_);
if (v_isSharedCheck_3481_ == 0)
{
lean_object* v_unused_3482_; lean_object* v_unused_3483_; 
v_unused_3482_ = lean_ctor_get(v_impl_3380_, 3);
lean_dec(v_unused_3482_);
v_unused_3483_ = lean_ctor_get(v_impl_3380_, 0);
lean_dec(v_unused_3483_);
v___x_3472_ = v_impl_3380_;
v_isShared_3473_ = v_isSharedCheck_3481_;
goto v_resetjp_3471_;
}
else
{
lean_inc(v_r_3468_);
lean_inc(v_v_3470_);
lean_inc(v_k_3469_);
lean_dec(v_impl_3380_);
v___x_3472_ = lean_box(0);
v_isShared_3473_ = v_isSharedCheck_3481_;
goto v_resetjp_3471_;
}
v_resetjp_3471_:
{
lean_object* v___x_3474_; lean_object* v___x_3476_; 
v___x_3474_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3468_);
if (v_isShared_3473_ == 0)
{
lean_ctor_set(v___x_3472_, 3, v_r_3468_);
lean_ctor_set(v___x_3472_, 2, v_v_3373_);
lean_ctor_set(v___x_3472_, 1, v_k_3372_);
lean_ctor_set(v___x_3472_, 0, v___x_3381_);
v___x_3476_ = v___x_3472_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3480_; 
v_reuseFailAlloc_3480_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3480_, 0, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3480_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3480_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3480_, 3, v_r_3468_);
lean_ctor_set(v_reuseFailAlloc_3480_, 4, v_r_3468_);
v___x_3476_ = v_reuseFailAlloc_3480_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
lean_object* v___x_3478_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v___x_3476_);
lean_ctor_set(v___x_3377_, 3, v_l_3467_);
lean_ctor_set(v___x_3377_, 2, v_v_3470_);
lean_ctor_set(v___x_3377_, 1, v_k_3469_);
lean_ctor_set(v___x_3377_, 0, v___x_3474_);
v___x_3478_ = v___x_3377_;
goto v_reusejp_3477_;
}
else
{
lean_object* v_reuseFailAlloc_3479_; 
v_reuseFailAlloc_3479_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3479_, 0, v___x_3474_);
lean_ctor_set(v_reuseFailAlloc_3479_, 1, v_k_3469_);
lean_ctor_set(v_reuseFailAlloc_3479_, 2, v_v_3470_);
lean_ctor_set(v_reuseFailAlloc_3479_, 3, v_l_3467_);
lean_ctor_set(v_reuseFailAlloc_3479_, 4, v___x_3476_);
v___x_3478_ = v_reuseFailAlloc_3479_;
goto v_reusejp_3477_;
}
v_reusejp_3477_:
{
return v___x_3478_;
}
}
}
}
else
{
lean_object* v_r_3484_; 
v_r_3484_ = lean_ctor_get(v_impl_3380_, 4);
lean_inc(v_r_3484_);
if (lean_obj_tag(v_r_3484_) == 0)
{
lean_object* v_k_3485_; lean_object* v_v_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3509_; 
lean_inc(v_l_3467_);
v_k_3485_ = lean_ctor_get(v_impl_3380_, 1);
v_v_3486_ = lean_ctor_get(v_impl_3380_, 2);
v_isSharedCheck_3509_ = !lean_is_exclusive(v_impl_3380_);
if (v_isSharedCheck_3509_ == 0)
{
lean_object* v_unused_3510_; lean_object* v_unused_3511_; lean_object* v_unused_3512_; 
v_unused_3510_ = lean_ctor_get(v_impl_3380_, 4);
lean_dec(v_unused_3510_);
v_unused_3511_ = lean_ctor_get(v_impl_3380_, 3);
lean_dec(v_unused_3511_);
v_unused_3512_ = lean_ctor_get(v_impl_3380_, 0);
lean_dec(v_unused_3512_);
v___x_3488_ = v_impl_3380_;
v_isShared_3489_ = v_isSharedCheck_3509_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_v_3486_);
lean_inc(v_k_3485_);
lean_dec(v_impl_3380_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3509_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v_k_3490_; lean_object* v_v_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3505_; 
v_k_3490_ = lean_ctor_get(v_r_3484_, 1);
v_v_3491_ = lean_ctor_get(v_r_3484_, 2);
v_isSharedCheck_3505_ = !lean_is_exclusive(v_r_3484_);
if (v_isSharedCheck_3505_ == 0)
{
lean_object* v_unused_3506_; lean_object* v_unused_3507_; lean_object* v_unused_3508_; 
v_unused_3506_ = lean_ctor_get(v_r_3484_, 4);
lean_dec(v_unused_3506_);
v_unused_3507_ = lean_ctor_get(v_r_3484_, 3);
lean_dec(v_unused_3507_);
v_unused_3508_ = lean_ctor_get(v_r_3484_, 0);
lean_dec(v_unused_3508_);
v___x_3493_ = v_r_3484_;
v_isShared_3494_ = v_isSharedCheck_3505_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_v_3491_);
lean_inc(v_k_3490_);
lean_dec(v_r_3484_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3505_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v___x_3495_; lean_object* v___x_3497_; 
v___x_3495_ = lean_unsigned_to_nat(3u);
if (v_isShared_3494_ == 0)
{
lean_ctor_set(v___x_3493_, 4, v_l_3467_);
lean_ctor_set(v___x_3493_, 3, v_l_3467_);
lean_ctor_set(v___x_3493_, 2, v_v_3486_);
lean_ctor_set(v___x_3493_, 1, v_k_3485_);
lean_ctor_set(v___x_3493_, 0, v___x_3381_);
v___x_3497_ = v___x_3493_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_k_3485_);
lean_ctor_set(v_reuseFailAlloc_3504_, 2, v_v_3486_);
lean_ctor_set(v_reuseFailAlloc_3504_, 3, v_l_3467_);
lean_ctor_set(v_reuseFailAlloc_3504_, 4, v_l_3467_);
v___x_3497_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3499_; 
if (v_isShared_3489_ == 0)
{
lean_ctor_set(v___x_3488_, 4, v_l_3467_);
lean_ctor_set(v___x_3488_, 2, v_v_3373_);
lean_ctor_set(v___x_3488_, 1, v_k_3372_);
lean_ctor_set(v___x_3488_, 0, v___x_3381_);
v___x_3499_ = v___x_3488_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3503_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3503_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3503_, 3, v_l_3467_);
lean_ctor_set(v_reuseFailAlloc_3503_, 4, v_l_3467_);
v___x_3499_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
lean_object* v___x_3501_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v___x_3499_);
lean_ctor_set(v___x_3377_, 3, v___x_3497_);
lean_ctor_set(v___x_3377_, 2, v_v_3491_);
lean_ctor_set(v___x_3377_, 1, v_k_3490_);
lean_ctor_set(v___x_3377_, 0, v___x_3495_);
v___x_3501_ = v___x_3377_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v___x_3495_);
lean_ctor_set(v_reuseFailAlloc_3502_, 1, v_k_3490_);
lean_ctor_set(v_reuseFailAlloc_3502_, 2, v_v_3491_);
lean_ctor_set(v_reuseFailAlloc_3502_, 3, v___x_3497_);
lean_ctor_set(v_reuseFailAlloc_3502_, 4, v___x_3499_);
v___x_3501_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
return v___x_3501_;
}
}
}
}
}
}
else
{
lean_object* v___x_3513_; lean_object* v___x_3515_; 
v___x_3513_ = lean_unsigned_to_nat(2u);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_r_3484_);
lean_ctor_set(v___x_3377_, 3, v_impl_3380_);
lean_ctor_set(v___x_3377_, 0, v___x_3513_);
v___x_3515_ = v___x_3377_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v___x_3513_);
lean_ctor_set(v_reuseFailAlloc_3516_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3516_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3516_, 3, v_impl_3380_);
lean_ctor_set(v_reuseFailAlloc_3516_, 4, v_r_3484_);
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
}
case 1:
{
lean_object* v___x_3518_; 
lean_dec(v_v_3373_);
lean_dec(v_k_3372_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 2, v_v_3369_);
lean_ctor_set(v___x_3377_, 1, v_k_3368_);
v___x_3518_ = v___x_3377_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v_size_3371_);
lean_ctor_set(v_reuseFailAlloc_3519_, 1, v_k_3368_);
lean_ctor_set(v_reuseFailAlloc_3519_, 2, v_v_3369_);
lean_ctor_set(v_reuseFailAlloc_3519_, 3, v_l_3374_);
lean_ctor_set(v_reuseFailAlloc_3519_, 4, v_r_3375_);
v___x_3518_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
return v___x_3518_;
}
}
default: 
{
lean_object* v_impl_3520_; lean_object* v___x_3521_; 
lean_dec(v_size_3371_);
v_impl_3520_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(v_k_3368_, v_v_3369_, v_r_3375_);
v___x_3521_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3374_) == 0)
{
lean_object* v_size_3522_; lean_object* v_size_3523_; lean_object* v_k_3524_; lean_object* v_v_3525_; lean_object* v_l_3526_; lean_object* v_r_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; uint8_t v___x_3530_; 
v_size_3522_ = lean_ctor_get(v_l_3374_, 0);
v_size_3523_ = lean_ctor_get(v_impl_3520_, 0);
v_k_3524_ = lean_ctor_get(v_impl_3520_, 1);
v_v_3525_ = lean_ctor_get(v_impl_3520_, 2);
v_l_3526_ = lean_ctor_get(v_impl_3520_, 3);
lean_inc(v_l_3526_);
v_r_3527_ = lean_ctor_get(v_impl_3520_, 4);
v___x_3528_ = lean_unsigned_to_nat(3u);
v___x_3529_ = lean_nat_mul(v___x_3528_, v_size_3522_);
v___x_3530_ = lean_nat_dec_lt(v___x_3529_, v_size_3523_);
lean_dec(v___x_3529_);
if (v___x_3530_ == 0)
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3534_; 
lean_dec(v_l_3526_);
v___x_3531_ = lean_nat_add(v___x_3521_, v_size_3522_);
v___x_3532_ = lean_nat_add(v___x_3531_, v_size_3523_);
lean_dec(v___x_3531_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_impl_3520_);
lean_ctor_set(v___x_3377_, 0, v___x_3532_);
v___x_3534_ = v___x_3377_;
goto v_reusejp_3533_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v___x_3532_);
lean_ctor_set(v_reuseFailAlloc_3535_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3535_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3535_, 3, v_l_3374_);
lean_ctor_set(v_reuseFailAlloc_3535_, 4, v_impl_3520_);
v___x_3534_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3533_;
}
v_reusejp_3533_:
{
return v___x_3534_;
}
}
else
{
lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3599_; 
lean_inc(v_r_3527_);
lean_inc(v_v_3525_);
lean_inc(v_k_3524_);
lean_inc(v_size_3523_);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_impl_3520_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; lean_object* v_unused_3601_; lean_object* v_unused_3602_; lean_object* v_unused_3603_; lean_object* v_unused_3604_; 
v_unused_3600_ = lean_ctor_get(v_impl_3520_, 4);
lean_dec(v_unused_3600_);
v_unused_3601_ = lean_ctor_get(v_impl_3520_, 3);
lean_dec(v_unused_3601_);
v_unused_3602_ = lean_ctor_get(v_impl_3520_, 2);
lean_dec(v_unused_3602_);
v_unused_3603_ = lean_ctor_get(v_impl_3520_, 1);
lean_dec(v_unused_3603_);
v_unused_3604_ = lean_ctor_get(v_impl_3520_, 0);
lean_dec(v_unused_3604_);
v___x_3537_ = v_impl_3520_;
v_isShared_3538_ = v_isSharedCheck_3599_;
goto v_resetjp_3536_;
}
else
{
lean_dec(v_impl_3520_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3599_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v_size_3539_; lean_object* v_k_3540_; lean_object* v_v_3541_; lean_object* v_l_3542_; lean_object* v_r_3543_; lean_object* v_size_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; uint8_t v___x_3547_; 
v_size_3539_ = lean_ctor_get(v_l_3526_, 0);
v_k_3540_ = lean_ctor_get(v_l_3526_, 1);
v_v_3541_ = lean_ctor_get(v_l_3526_, 2);
v_l_3542_ = lean_ctor_get(v_l_3526_, 3);
v_r_3543_ = lean_ctor_get(v_l_3526_, 4);
v_size_3544_ = lean_ctor_get(v_r_3527_, 0);
v___x_3545_ = lean_unsigned_to_nat(2u);
v___x_3546_ = lean_nat_mul(v___x_3545_, v_size_3544_);
v___x_3547_ = lean_nat_dec_lt(v_size_3539_, v___x_3546_);
lean_dec(v___x_3546_);
if (v___x_3547_ == 0)
{
lean_object* v___x_3549_; uint8_t v_isShared_3550_; uint8_t v_isSharedCheck_3575_; 
lean_inc(v_r_3543_);
lean_inc(v_l_3542_);
lean_inc(v_v_3541_);
lean_inc(v_k_3540_);
v_isSharedCheck_3575_ = !lean_is_exclusive(v_l_3526_);
if (v_isSharedCheck_3575_ == 0)
{
lean_object* v_unused_3576_; lean_object* v_unused_3577_; lean_object* v_unused_3578_; lean_object* v_unused_3579_; lean_object* v_unused_3580_; 
v_unused_3576_ = lean_ctor_get(v_l_3526_, 4);
lean_dec(v_unused_3576_);
v_unused_3577_ = lean_ctor_get(v_l_3526_, 3);
lean_dec(v_unused_3577_);
v_unused_3578_ = lean_ctor_get(v_l_3526_, 2);
lean_dec(v_unused_3578_);
v_unused_3579_ = lean_ctor_get(v_l_3526_, 1);
lean_dec(v_unused_3579_);
v_unused_3580_ = lean_ctor_get(v_l_3526_, 0);
lean_dec(v_unused_3580_);
v___x_3549_ = v_l_3526_;
v_isShared_3550_ = v_isSharedCheck_3575_;
goto v_resetjp_3548_;
}
else
{
lean_dec(v_l_3526_);
v___x_3549_ = lean_box(0);
v_isShared_3550_ = v_isSharedCheck_3575_;
goto v_resetjp_3548_;
}
v_resetjp_3548_:
{
lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___y_3554_; lean_object* v___y_3555_; lean_object* v___y_3556_; lean_object* v___y_3565_; 
v___x_3551_ = lean_nat_add(v___x_3521_, v_size_3522_);
v___x_3552_ = lean_nat_add(v___x_3551_, v_size_3523_);
lean_dec(v_size_3523_);
if (lean_obj_tag(v_l_3542_) == 0)
{
lean_object* v_size_3573_; 
v_size_3573_ = lean_ctor_get(v_l_3542_, 0);
lean_inc(v_size_3573_);
v___y_3565_ = v_size_3573_;
goto v___jp_3564_;
}
else
{
lean_object* v___x_3574_; 
v___x_3574_ = lean_unsigned_to_nat(0u);
v___y_3565_ = v___x_3574_;
goto v___jp_3564_;
}
v___jp_3553_:
{
lean_object* v___x_3557_; lean_object* v___x_3559_; 
v___x_3557_ = lean_nat_add(v___y_3554_, v___y_3556_);
lean_dec(v___y_3556_);
lean_dec(v___y_3554_);
if (v_isShared_3550_ == 0)
{
lean_ctor_set(v___x_3549_, 4, v_r_3527_);
lean_ctor_set(v___x_3549_, 3, v_r_3543_);
lean_ctor_set(v___x_3549_, 2, v_v_3525_);
lean_ctor_set(v___x_3549_, 1, v_k_3524_);
lean_ctor_set(v___x_3549_, 0, v___x_3557_);
v___x_3559_ = v___x_3549_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3563_; 
v_reuseFailAlloc_3563_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3563_, 0, v___x_3557_);
lean_ctor_set(v_reuseFailAlloc_3563_, 1, v_k_3524_);
lean_ctor_set(v_reuseFailAlloc_3563_, 2, v_v_3525_);
lean_ctor_set(v_reuseFailAlloc_3563_, 3, v_r_3543_);
lean_ctor_set(v_reuseFailAlloc_3563_, 4, v_r_3527_);
v___x_3559_ = v_reuseFailAlloc_3563_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
lean_object* v___x_3561_; 
if (v_isShared_3538_ == 0)
{
lean_ctor_set(v___x_3537_, 4, v___x_3559_);
lean_ctor_set(v___x_3537_, 3, v___y_3555_);
lean_ctor_set(v___x_3537_, 2, v_v_3541_);
lean_ctor_set(v___x_3537_, 1, v_k_3540_);
lean_ctor_set(v___x_3537_, 0, v___x_3552_);
v___x_3561_ = v___x_3537_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v___x_3552_);
lean_ctor_set(v_reuseFailAlloc_3562_, 1, v_k_3540_);
lean_ctor_set(v_reuseFailAlloc_3562_, 2, v_v_3541_);
lean_ctor_set(v_reuseFailAlloc_3562_, 3, v___y_3555_);
lean_ctor_set(v_reuseFailAlloc_3562_, 4, v___x_3559_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
return v___x_3561_;
}
}
}
v___jp_3564_:
{
lean_object* v___x_3566_; lean_object* v___x_3568_; 
v___x_3566_ = lean_nat_add(v___x_3551_, v___y_3565_);
lean_dec(v___y_3565_);
lean_dec(v___x_3551_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_l_3542_);
lean_ctor_set(v___x_3377_, 0, v___x_3566_);
v___x_3568_ = v___x_3377_;
goto v_reusejp_3567_;
}
else
{
lean_object* v_reuseFailAlloc_3572_; 
v_reuseFailAlloc_3572_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3572_, 0, v___x_3566_);
lean_ctor_set(v_reuseFailAlloc_3572_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3572_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3572_, 3, v_l_3374_);
lean_ctor_set(v_reuseFailAlloc_3572_, 4, v_l_3542_);
v___x_3568_ = v_reuseFailAlloc_3572_;
goto v_reusejp_3567_;
}
v_reusejp_3567_:
{
lean_object* v___x_3569_; 
v___x_3569_ = lean_nat_add(v___x_3521_, v_size_3544_);
if (lean_obj_tag(v_r_3543_) == 0)
{
lean_object* v_size_3570_; 
v_size_3570_ = lean_ctor_get(v_r_3543_, 0);
lean_inc(v_size_3570_);
v___y_3554_ = v___x_3569_;
v___y_3555_ = v___x_3568_;
v___y_3556_ = v_size_3570_;
goto v___jp_3553_;
}
else
{
lean_object* v___x_3571_; 
v___x_3571_ = lean_unsigned_to_nat(0u);
v___y_3554_ = v___x_3569_;
v___y_3555_ = v___x_3568_;
v___y_3556_ = v___x_3571_;
goto v___jp_3553_;
}
}
}
}
}
else
{
lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3585_; 
lean_del_object(v___x_3377_);
v___x_3581_ = lean_nat_add(v___x_3521_, v_size_3522_);
v___x_3582_ = lean_nat_add(v___x_3581_, v_size_3523_);
lean_dec(v_size_3523_);
v___x_3583_ = lean_nat_add(v___x_3581_, v_size_3539_);
lean_dec(v___x_3581_);
lean_inc_ref(v_l_3374_);
if (v_isShared_3538_ == 0)
{
lean_ctor_set(v___x_3537_, 4, v_l_3526_);
lean_ctor_set(v___x_3537_, 3, v_l_3374_);
lean_ctor_set(v___x_3537_, 2, v_v_3373_);
lean_ctor_set(v___x_3537_, 1, v_k_3372_);
lean_ctor_set(v___x_3537_, 0, v___x_3583_);
v___x_3585_ = v___x_3537_;
goto v_reusejp_3584_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3583_);
lean_ctor_set(v_reuseFailAlloc_3598_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3598_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3598_, 3, v_l_3374_);
lean_ctor_set(v_reuseFailAlloc_3598_, 4, v_l_3526_);
v___x_3585_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3584_;
}
v_reusejp_3584_:
{
lean_object* v___x_3587_; uint8_t v_isShared_3588_; uint8_t v_isSharedCheck_3592_; 
v_isSharedCheck_3592_ = !lean_is_exclusive(v_l_3374_);
if (v_isSharedCheck_3592_ == 0)
{
lean_object* v_unused_3593_; lean_object* v_unused_3594_; lean_object* v_unused_3595_; lean_object* v_unused_3596_; lean_object* v_unused_3597_; 
v_unused_3593_ = lean_ctor_get(v_l_3374_, 4);
lean_dec(v_unused_3593_);
v_unused_3594_ = lean_ctor_get(v_l_3374_, 3);
lean_dec(v_unused_3594_);
v_unused_3595_ = lean_ctor_get(v_l_3374_, 2);
lean_dec(v_unused_3595_);
v_unused_3596_ = lean_ctor_get(v_l_3374_, 1);
lean_dec(v_unused_3596_);
v_unused_3597_ = lean_ctor_get(v_l_3374_, 0);
lean_dec(v_unused_3597_);
v___x_3587_ = v_l_3374_;
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
else
{
lean_dec(v_l_3374_);
v___x_3587_ = lean_box(0);
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
v_resetjp_3586_:
{
lean_object* v___x_3590_; 
if (v_isShared_3588_ == 0)
{
lean_ctor_set(v___x_3587_, 4, v_r_3527_);
lean_ctor_set(v___x_3587_, 3, v___x_3585_);
lean_ctor_set(v___x_3587_, 2, v_v_3525_);
lean_ctor_set(v___x_3587_, 1, v_k_3524_);
lean_ctor_set(v___x_3587_, 0, v___x_3582_);
v___x_3590_ = v___x_3587_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v___x_3582_);
lean_ctor_set(v_reuseFailAlloc_3591_, 1, v_k_3524_);
lean_ctor_set(v_reuseFailAlloc_3591_, 2, v_v_3525_);
lean_ctor_set(v_reuseFailAlloc_3591_, 3, v___x_3585_);
lean_ctor_set(v_reuseFailAlloc_3591_, 4, v_r_3527_);
v___x_3590_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
return v___x_3590_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3605_; 
v_l_3605_ = lean_ctor_get(v_impl_3520_, 3);
lean_inc(v_l_3605_);
if (lean_obj_tag(v_l_3605_) == 0)
{
lean_object* v_r_3606_; lean_object* v_k_3607_; lean_object* v_v_3608_; lean_object* v___x_3610_; uint8_t v_isShared_3611_; uint8_t v_isSharedCheck_3631_; 
v_r_3606_ = lean_ctor_get(v_impl_3520_, 4);
v_k_3607_ = lean_ctor_get(v_impl_3520_, 1);
v_v_3608_ = lean_ctor_get(v_impl_3520_, 2);
v_isSharedCheck_3631_ = !lean_is_exclusive(v_impl_3520_);
if (v_isSharedCheck_3631_ == 0)
{
lean_object* v_unused_3632_; lean_object* v_unused_3633_; 
v_unused_3632_ = lean_ctor_get(v_impl_3520_, 3);
lean_dec(v_unused_3632_);
v_unused_3633_ = lean_ctor_get(v_impl_3520_, 0);
lean_dec(v_unused_3633_);
v___x_3610_ = v_impl_3520_;
v_isShared_3611_ = v_isSharedCheck_3631_;
goto v_resetjp_3609_;
}
else
{
lean_inc(v_r_3606_);
lean_inc(v_v_3608_);
lean_inc(v_k_3607_);
lean_dec(v_impl_3520_);
v___x_3610_ = lean_box(0);
v_isShared_3611_ = v_isSharedCheck_3631_;
goto v_resetjp_3609_;
}
v_resetjp_3609_:
{
lean_object* v_k_3612_; lean_object* v_v_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3627_; 
v_k_3612_ = lean_ctor_get(v_l_3605_, 1);
v_v_3613_ = lean_ctor_get(v_l_3605_, 2);
v_isSharedCheck_3627_ = !lean_is_exclusive(v_l_3605_);
if (v_isSharedCheck_3627_ == 0)
{
lean_object* v_unused_3628_; lean_object* v_unused_3629_; lean_object* v_unused_3630_; 
v_unused_3628_ = lean_ctor_get(v_l_3605_, 4);
lean_dec(v_unused_3628_);
v_unused_3629_ = lean_ctor_get(v_l_3605_, 3);
lean_dec(v_unused_3629_);
v_unused_3630_ = lean_ctor_get(v_l_3605_, 0);
lean_dec(v_unused_3630_);
v___x_3615_ = v_l_3605_;
v_isShared_3616_ = v_isSharedCheck_3627_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_v_3613_);
lean_inc(v_k_3612_);
lean_dec(v_l_3605_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3627_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3617_; lean_object* v___x_3619_; 
v___x_3617_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3606_, 2);
if (v_isShared_3616_ == 0)
{
lean_ctor_set(v___x_3615_, 4, v_r_3606_);
lean_ctor_set(v___x_3615_, 3, v_r_3606_);
lean_ctor_set(v___x_3615_, 2, v_v_3373_);
lean_ctor_set(v___x_3615_, 1, v_k_3372_);
lean_ctor_set(v___x_3615_, 0, v___x_3521_);
v___x_3619_ = v___x_3615_;
goto v_reusejp_3618_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v___x_3521_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3626_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3626_, 3, v_r_3606_);
lean_ctor_set(v_reuseFailAlloc_3626_, 4, v_r_3606_);
v___x_3619_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3618_;
}
v_reusejp_3618_:
{
lean_object* v___x_3621_; 
lean_inc(v_r_3606_);
if (v_isShared_3611_ == 0)
{
lean_ctor_set(v___x_3610_, 3, v_r_3606_);
lean_ctor_set(v___x_3610_, 0, v___x_3521_);
v___x_3621_ = v___x_3610_;
goto v_reusejp_3620_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v___x_3521_);
lean_ctor_set(v_reuseFailAlloc_3625_, 1, v_k_3607_);
lean_ctor_set(v_reuseFailAlloc_3625_, 2, v_v_3608_);
lean_ctor_set(v_reuseFailAlloc_3625_, 3, v_r_3606_);
lean_ctor_set(v_reuseFailAlloc_3625_, 4, v_r_3606_);
v___x_3621_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3620_;
}
v_reusejp_3620_:
{
lean_object* v___x_3623_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v___x_3621_);
lean_ctor_set(v___x_3377_, 3, v___x_3619_);
lean_ctor_set(v___x_3377_, 2, v_v_3613_);
lean_ctor_set(v___x_3377_, 1, v_k_3612_);
lean_ctor_set(v___x_3377_, 0, v___x_3617_);
v___x_3623_ = v___x_3377_;
goto v_reusejp_3622_;
}
else
{
lean_object* v_reuseFailAlloc_3624_; 
v_reuseFailAlloc_3624_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3624_, 0, v___x_3617_);
lean_ctor_set(v_reuseFailAlloc_3624_, 1, v_k_3612_);
lean_ctor_set(v_reuseFailAlloc_3624_, 2, v_v_3613_);
lean_ctor_set(v_reuseFailAlloc_3624_, 3, v___x_3619_);
lean_ctor_set(v_reuseFailAlloc_3624_, 4, v___x_3621_);
v___x_3623_ = v_reuseFailAlloc_3624_;
goto v_reusejp_3622_;
}
v_reusejp_3622_:
{
return v___x_3623_;
}
}
}
}
}
}
else
{
lean_object* v_r_3634_; 
v_r_3634_ = lean_ctor_get(v_impl_3520_, 4);
lean_inc(v_r_3634_);
if (lean_obj_tag(v_r_3634_) == 0)
{
lean_object* v_k_3635_; lean_object* v_v_3636_; lean_object* v___x_3638_; uint8_t v_isShared_3639_; uint8_t v_isSharedCheck_3647_; 
v_k_3635_ = lean_ctor_get(v_impl_3520_, 1);
v_v_3636_ = lean_ctor_get(v_impl_3520_, 2);
v_isSharedCheck_3647_ = !lean_is_exclusive(v_impl_3520_);
if (v_isSharedCheck_3647_ == 0)
{
lean_object* v_unused_3648_; lean_object* v_unused_3649_; lean_object* v_unused_3650_; 
v_unused_3648_ = lean_ctor_get(v_impl_3520_, 4);
lean_dec(v_unused_3648_);
v_unused_3649_ = lean_ctor_get(v_impl_3520_, 3);
lean_dec(v_unused_3649_);
v_unused_3650_ = lean_ctor_get(v_impl_3520_, 0);
lean_dec(v_unused_3650_);
v___x_3638_ = v_impl_3520_;
v_isShared_3639_ = v_isSharedCheck_3647_;
goto v_resetjp_3637_;
}
else
{
lean_inc(v_v_3636_);
lean_inc(v_k_3635_);
lean_dec(v_impl_3520_);
v___x_3638_ = lean_box(0);
v_isShared_3639_ = v_isSharedCheck_3647_;
goto v_resetjp_3637_;
}
v_resetjp_3637_:
{
lean_object* v___x_3640_; lean_object* v___x_3642_; 
v___x_3640_ = lean_unsigned_to_nat(3u);
if (v_isShared_3639_ == 0)
{
lean_ctor_set(v___x_3638_, 4, v_l_3605_);
lean_ctor_set(v___x_3638_, 2, v_v_3373_);
lean_ctor_set(v___x_3638_, 1, v_k_3372_);
lean_ctor_set(v___x_3638_, 0, v___x_3521_);
v___x_3642_ = v___x_3638_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v___x_3521_);
lean_ctor_set(v_reuseFailAlloc_3646_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3646_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3646_, 3, v_l_3605_);
lean_ctor_set(v_reuseFailAlloc_3646_, 4, v_l_3605_);
v___x_3642_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
lean_object* v___x_3644_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_r_3634_);
lean_ctor_set(v___x_3377_, 3, v___x_3642_);
lean_ctor_set(v___x_3377_, 2, v_v_3636_);
lean_ctor_set(v___x_3377_, 1, v_k_3635_);
lean_ctor_set(v___x_3377_, 0, v___x_3640_);
v___x_3644_ = v___x_3377_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v___x_3640_);
lean_ctor_set(v_reuseFailAlloc_3645_, 1, v_k_3635_);
lean_ctor_set(v_reuseFailAlloc_3645_, 2, v_v_3636_);
lean_ctor_set(v_reuseFailAlloc_3645_, 3, v___x_3642_);
lean_ctor_set(v_reuseFailAlloc_3645_, 4, v_r_3634_);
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
lean_object* v___x_3651_; lean_object* v___x_3653_; 
v___x_3651_ = lean_unsigned_to_nat(2u);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 4, v_impl_3520_);
lean_ctor_set(v___x_3377_, 3, v_r_3634_);
lean_ctor_set(v___x_3377_, 0, v___x_3651_);
v___x_3653_ = v___x_3377_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v___x_3651_);
lean_ctor_set(v_reuseFailAlloc_3654_, 1, v_k_3372_);
lean_ctor_set(v_reuseFailAlloc_3654_, 2, v_v_3373_);
lean_ctor_set(v_reuseFailAlloc_3654_, 3, v_r_3634_);
lean_ctor_set(v_reuseFailAlloc_3654_, 4, v_impl_3520_);
v___x_3653_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
return v___x_3653_;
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
lean_object* v___x_3656_; lean_object* v___x_3657_; 
v___x_3656_ = lean_unsigned_to_nat(1u);
v___x_3657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3657_, 0, v___x_3656_);
lean_ctor_set(v___x_3657_, 1, v_k_3368_);
lean_ctor_set(v___x_3657_, 2, v_v_3369_);
lean_ctor_set(v___x_3657_, 3, v_t_3370_);
lean_ctor_set(v___x_3657_, 4, v_t_3370_);
return v___x_3657_;
}
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1(lean_object* v_a_3658_, lean_object* v_x_3659_){
_start:
{
if (lean_obj_tag(v_x_3659_) == 0)
{
uint8_t v___x_3660_; 
v___x_3660_ = 0;
return v___x_3660_;
}
else
{
lean_object* v_head_3661_; lean_object* v_tail_3662_; uint8_t v___x_3663_; 
v_head_3661_ = lean_ctor_get(v_x_3659_, 0);
v_tail_3662_ = lean_ctor_get(v_x_3659_, 1);
v___x_3663_ = lean_string_dec_eq(v_a_3658_, v_head_3661_);
if (v___x_3663_ == 0)
{
v_x_3659_ = v_tail_3662_;
goto _start;
}
else
{
return v___x_3663_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1___boxed(lean_object* v_a_3665_, lean_object* v_x_3666_){
_start:
{
uint8_t v_res_3667_; lean_object* v_r_3668_; 
v_res_3667_ = l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1(v_a_3665_, v_x_3666_);
lean_dec(v_x_3666_);
lean_dec_ref(v_a_3665_);
v_r_3668_ = lean_box(v_res_3667_);
return v_r_3668_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go___redArg(lean_object* v_name_3669_, lean_object* v_deps_3670_, lean_object* v_runtimeOnlyDeps_3671_, lean_object* v_lib_3672_, lean_object* v_ps_3673_, lean_object* v_v_3674_, lean_object* v_o_3675_){
_start:
{
lean_object* v_a_3677_; lean_object* v___x_3689_; uint8_t v___x_3690_; 
lean_inc_ref(v_name_3669_);
lean_inc(v_lib_3672_);
v___x_3689_ = lean_apply_1(v_name_3669_, v_lib_3672_);
v___x_3690_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg(v___x_3689_, v_v_3674_);
if (v___x_3690_ == 0)
{
uint8_t v___x_3691_; 
v___x_3691_ = l_List_elem___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__1(v___x_3689_, v_ps_3673_);
if (v___x_3691_ == 0)
{
lean_object* v_ps_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v_a_3699_; lean_object* v___x_3707_; uint8_t v___x_3708_; 
lean_inc_ref(v___x_3689_);
v_ps_3692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_ps_3692_, 0, v___x_3689_);
lean_ctor_set(v_ps_3692_, 1, v_ps_3673_);
v___x_3693_ = lean_box(0);
v___x_3694_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(v___x_3689_, v___x_3693_, v_v_3674_);
v___x_3695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3695_, 0, v___x_3694_);
lean_ctor_set(v___x_3695_, 1, v_o_3675_);
lean_inc_ref(v_deps_3670_);
lean_inc(v_lib_3672_);
v___x_3696_ = lean_apply_1(v_deps_3670_, v_lib_3672_);
v___x_3697_ = lean_unsigned_to_nat(0u);
v___x_3707_ = lean_array_get_size(v___x_3696_);
v___x_3708_ = lean_nat_dec_lt(v___x_3697_, v___x_3707_);
if (v___x_3708_ == 0)
{
lean_dec_ref(v___x_3696_);
v_a_3699_ = v___x_3695_;
goto v___jp_3698_;
}
else
{
size_t v___x_3709_; size_t v___x_3710_; lean_object* v___x_3711_; 
v___x_3709_ = ((size_t)0ULL);
v___x_3710_ = lean_usize_of_nat(v___x_3707_);
lean_inc_ref(v_ps_3692_);
lean_inc_ref(v_runtimeOnlyDeps_3671_);
lean_inc_ref(v_deps_3670_);
lean_inc_ref(v_name_3669_);
v___x_3711_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(v_name_3669_, v_deps_3670_, v_runtimeOnlyDeps_3671_, v_ps_3692_, v___x_3696_, v___x_3709_, v___x_3710_, v___x_3695_);
lean_dec_ref(v___x_3696_);
if (lean_obj_tag(v___x_3711_) == 0)
{
lean_dec_ref_known(v_ps_3692_, 2);
lean_dec(v_lib_3672_);
lean_dec_ref(v_runtimeOnlyDeps_3671_);
lean_dec_ref(v_deps_3670_);
lean_dec_ref(v_name_3669_);
return v___x_3711_;
}
else
{
lean_object* v_a_3712_; 
v_a_3712_ = lean_ctor_get(v___x_3711_, 0);
lean_inc(v_a_3712_);
lean_dec_ref_known(v___x_3711_, 1);
v_a_3699_ = v_a_3712_;
goto v___jp_3698_;
}
}
v___jp_3698_:
{
lean_object* v___x_3700_; lean_object* v___x_3701_; uint8_t v___x_3702_; 
lean_inc_ref(v_runtimeOnlyDeps_3671_);
lean_inc(v_lib_3672_);
v___x_3700_ = lean_apply_1(v_runtimeOnlyDeps_3671_, v_lib_3672_);
v___x_3701_ = lean_array_get_size(v___x_3700_);
v___x_3702_ = lean_nat_dec_lt(v___x_3697_, v___x_3701_);
if (v___x_3702_ == 0)
{
lean_dec_ref(v___x_3700_);
lean_dec_ref_known(v_ps_3692_, 2);
lean_dec_ref(v_runtimeOnlyDeps_3671_);
lean_dec_ref(v_deps_3670_);
lean_dec_ref(v_name_3669_);
v_a_3677_ = v_a_3699_;
goto v___jp_3676_;
}
else
{
size_t v___x_3703_; size_t v___x_3704_; lean_object* v___x_3705_; 
v___x_3703_ = ((size_t)0ULL);
v___x_3704_ = lean_usize_of_nat(v___x_3701_);
v___x_3705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(v_name_3669_, v_deps_3670_, v_runtimeOnlyDeps_3671_, v_ps_3692_, v___x_3700_, v___x_3703_, v___x_3704_, v_a_3699_);
lean_dec_ref(v___x_3700_);
if (lean_obj_tag(v___x_3705_) == 0)
{
lean_dec(v_lib_3672_);
return v___x_3705_;
}
else
{
lean_object* v_a_3706_; 
v_a_3706_ = lean_ctor_get(v___x_3705_, 0);
lean_inc(v_a_3706_);
lean_dec_ref_known(v___x_3705_, 1);
v_a_3677_ = v_a_3706_;
goto v___jp_3676_;
}
}
}
}
else
{
lean_object* v___x_3713_; lean_object* v___x_3714_; 
lean_dec_ref(v_o_3675_);
lean_dec(v_v_3674_);
lean_dec(v_lib_3672_);
lean_dec_ref(v_runtimeOnlyDeps_3671_);
lean_dec_ref(v_deps_3670_);
lean_dec_ref(v_name_3669_);
v___x_3713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3689_);
lean_ctor_set(v___x_3713_, 1, v_ps_3673_);
v___x_3714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3714_, 0, v___x_3713_);
return v___x_3714_;
}
}
else
{
lean_object* v___x_3715_; lean_object* v___x_3716_; 
lean_dec_ref(v___x_3689_);
lean_dec(v_ps_3673_);
lean_dec(v_lib_3672_);
lean_dec_ref(v_runtimeOnlyDeps_3671_);
lean_dec_ref(v_deps_3670_);
lean_dec_ref(v_name_3669_);
v___x_3715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3715_, 0, v_v_3674_);
lean_ctor_set(v___x_3715_, 1, v_o_3675_);
v___x_3716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3716_, 0, v___x_3715_);
return v___x_3716_;
}
v___jp_3676_:
{
lean_object* v_fst_3678_; lean_object* v_snd_3679_; lean_object* v___x_3681_; uint8_t v_isShared_3682_; uint8_t v_isSharedCheck_3688_; 
v_fst_3678_ = lean_ctor_get(v_a_3677_, 0);
v_snd_3679_ = lean_ctor_get(v_a_3677_, 1);
v_isSharedCheck_3688_ = !lean_is_exclusive(v_a_3677_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_3681_ = v_a_3677_;
v_isShared_3682_ = v_isSharedCheck_3688_;
goto v_resetjp_3680_;
}
else
{
lean_inc(v_snd_3679_);
lean_inc(v_fst_3678_);
lean_dec(v_a_3677_);
v___x_3681_ = lean_box(0);
v_isShared_3682_ = v_isSharedCheck_3688_;
goto v_resetjp_3680_;
}
v_resetjp_3680_:
{
lean_object* v___x_3683_; lean_object* v___x_3685_; 
v___x_3683_ = lean_array_push(v_snd_3679_, v_lib_3672_);
if (v_isShared_3682_ == 0)
{
lean_ctor_set(v___x_3681_, 1, v___x_3683_);
v___x_3685_ = v___x_3681_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3687_; 
v_reuseFailAlloc_3687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3687_, 0, v_fst_3678_);
lean_ctor_set(v_reuseFailAlloc_3687_, 1, v___x_3683_);
v___x_3685_ = v_reuseFailAlloc_3687_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
lean_object* v___x_3686_; 
v___x_3686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3686_, 0, v___x_3685_);
return v___x_3686_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(lean_object* v_name_3717_, lean_object* v_deps_3718_, lean_object* v_runtimeOnlyDeps_3719_, lean_object* v_ps_3720_, lean_object* v_as_3721_, size_t v_i_3722_, size_t v_stop_3723_, lean_object* v_b_3724_){
_start:
{
uint8_t v___x_3725_; 
v___x_3725_ = lean_usize_dec_eq(v_i_3722_, v_stop_3723_);
if (v___x_3725_ == 0)
{
lean_object* v_fst_3726_; lean_object* v_snd_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; 
v_fst_3726_ = lean_ctor_get(v_b_3724_, 0);
lean_inc(v_fst_3726_);
v_snd_3727_ = lean_ctor_get(v_b_3724_, 1);
lean_inc(v_snd_3727_);
lean_dec_ref(v_b_3724_);
v___x_3728_ = lean_array_uget_borrowed(v_as_3721_, v_i_3722_);
lean_inc(v_ps_3720_);
lean_inc(v___x_3728_);
lean_inc_ref(v_runtimeOnlyDeps_3719_);
lean_inc_ref(v_deps_3718_);
lean_inc_ref(v_name_3717_);
v___x_3729_ = l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go___redArg(v_name_3717_, v_deps_3718_, v_runtimeOnlyDeps_3719_, v___x_3728_, v_ps_3720_, v_fst_3726_, v_snd_3727_);
if (lean_obj_tag(v___x_3729_) == 0)
{
lean_dec(v_ps_3720_);
lean_dec_ref(v_runtimeOnlyDeps_3719_);
lean_dec_ref(v_deps_3718_);
lean_dec_ref(v_name_3717_);
return v___x_3729_;
}
else
{
lean_object* v_a_3730_; size_t v___x_3731_; size_t v___x_3732_; 
v_a_3730_ = lean_ctor_get(v___x_3729_, 0);
lean_inc(v_a_3730_);
lean_dec_ref_known(v___x_3729_, 1);
v___x_3731_ = ((size_t)1ULL);
v___x_3732_ = lean_usize_add(v_i_3722_, v___x_3731_);
v_i_3722_ = v___x_3732_;
v_b_3724_ = v_a_3730_;
goto _start;
}
}
else
{
lean_object* v___x_3734_; 
lean_dec(v_ps_3720_);
lean_dec_ref(v_runtimeOnlyDeps_3719_);
lean_dec_ref(v_deps_3718_);
lean_dec_ref(v_name_3717_);
v___x_3734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3734_, 0, v_b_3724_);
return v___x_3734_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg___boxed(lean_object* v_name_3735_, lean_object* v_deps_3736_, lean_object* v_runtimeOnlyDeps_3737_, lean_object* v_ps_3738_, lean_object* v_as_3739_, lean_object* v_i_3740_, lean_object* v_stop_3741_, lean_object* v_b_3742_){
_start:
{
size_t v_i_boxed_3743_; size_t v_stop_boxed_3744_; lean_object* v_res_3745_; 
v_i_boxed_3743_ = lean_unbox_usize(v_i_3740_);
lean_dec(v_i_3740_);
v_stop_boxed_3744_ = lean_unbox_usize(v_stop_3741_);
lean_dec(v_stop_3741_);
v_res_3745_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(v_name_3735_, v_deps_3736_, v_runtimeOnlyDeps_3737_, v_ps_3738_, v_as_3739_, v_i_boxed_3743_, v_stop_boxed_3744_, v_b_3742_);
lean_dec_ref(v_as_3739_);
return v_res_3745_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go(lean_object* v_00_u03b4_3746_, lean_object* v_name_3747_, lean_object* v_deps_3748_, lean_object* v_runtimeOnlyDeps_3749_, lean_object* v_lib_3750_, lean_object* v_ps_3751_, lean_object* v_v_3752_, lean_object* v_o_3753_){
_start:
{
lean_object* v___x_3754_; 
v___x_3754_ = l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go___redArg(v_name_3747_, v_deps_3748_, v_runtimeOnlyDeps_3749_, v_lib_3750_, v_ps_3751_, v_v_3752_, v_o_3753_);
return v___x_3754_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0(lean_object* v_00_u03b2_3755_, lean_object* v_k_3756_, lean_object* v_t_3757_){
_start:
{
uint8_t v___x_3758_; 
v___x_3758_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___redArg(v_k_3756_, v_t_3757_);
return v___x_3758_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0___boxed(lean_object* v_00_u03b2_3759_, lean_object* v_k_3760_, lean_object* v_t_3761_){
_start:
{
uint8_t v_res_3762_; lean_object* v_r_3763_; 
v_res_3762_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__0(v_00_u03b2_3759_, v_k_3760_, v_t_3761_);
lean_dec(v_t_3761_);
lean_dec_ref(v_k_3760_);
v_r_3763_ = lean_box(v_res_3762_);
return v_r_3763_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2(lean_object* v_00_u03b4_3764_, lean_object* v_name_3765_, lean_object* v_deps_3766_, lean_object* v_runtimeOnlyDeps_3767_, lean_object* v_ps_3768_, lean_object* v_as_3769_, size_t v_i_3770_, size_t v_stop_3771_, lean_object* v_b_3772_){
_start:
{
lean_object* v___x_3773_; 
v___x_3773_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___redArg(v_name_3765_, v_deps_3766_, v_runtimeOnlyDeps_3767_, v_ps_3768_, v_as_3769_, v_i_3770_, v_stop_3771_, v_b_3772_);
return v___x_3773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2___boxed(lean_object* v_00_u03b4_3774_, lean_object* v_name_3775_, lean_object* v_deps_3776_, lean_object* v_runtimeOnlyDeps_3777_, lean_object* v_ps_3778_, lean_object* v_as_3779_, lean_object* v_i_3780_, lean_object* v_stop_3781_, lean_object* v_b_3782_){
_start:
{
size_t v_i_boxed_3783_; size_t v_stop_boxed_3784_; lean_object* v_res_3785_; 
v_i_boxed_3783_ = lean_unbox_usize(v_i_3780_);
lean_dec(v_i_3780_);
v_stop_boxed_3784_ = lean_unbox_usize(v_stop_3781_);
lean_dec(v_stop_3781_);
v_res_3785_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__2(v_00_u03b4_3774_, v_name_3775_, v_deps_3776_, v_runtimeOnlyDeps_3777_, v_ps_3778_, v_as_3779_, v_i_boxed_3783_, v_stop_boxed_3784_, v_b_3782_);
lean_dec_ref(v_as_3779_);
return v_res_3785_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3(lean_object* v_00_u03b2_3786_, lean_object* v_k_3787_, lean_object* v_v_3788_, lean_object* v_t_3789_, lean_object* v_hl_3790_){
_start:
{
lean_object* v___x_3791_; 
v___x_3791_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go_spec__3___redArg(v_k_3787_, v_v_3788_, v_t_3789_);
return v___x_3791_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg(lean_object* v_name_3792_, lean_object* v_deps_3793_, lean_object* v_runtimeOnlyDeps_3794_, lean_object* v_as_3795_, size_t v_i_3796_, size_t v_stop_3797_, lean_object* v_b_3798_){
_start:
{
uint8_t v___x_3799_; 
v___x_3799_ = lean_usize_dec_eq(v_i_3796_, v_stop_3797_);
if (v___x_3799_ == 0)
{
lean_object* v_fst_3800_; lean_object* v_snd_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; 
v_fst_3800_ = lean_ctor_get(v_b_3798_, 0);
lean_inc(v_fst_3800_);
v_snd_3801_ = lean_ctor_get(v_b_3798_, 1);
lean_inc(v_snd_3801_);
lean_dec_ref(v_b_3798_);
v___x_3802_ = lean_array_uget_borrowed(v_as_3795_, v_i_3796_);
v___x_3803_ = lean_box(0);
lean_inc(v___x_3802_);
lean_inc_ref(v_runtimeOnlyDeps_3794_);
lean_inc_ref(v_deps_3793_);
lean_inc_ref(v_name_3792_);
v___x_3804_ = l___private_Lake_Build_ModuleSetup_0__Lake_loadOrder_go___redArg(v_name_3792_, v_deps_3793_, v_runtimeOnlyDeps_3794_, v___x_3802_, v___x_3803_, v_fst_3800_, v_snd_3801_);
if (lean_obj_tag(v___x_3804_) == 0)
{
lean_dec_ref(v_runtimeOnlyDeps_3794_);
lean_dec_ref(v_deps_3793_);
lean_dec_ref(v_name_3792_);
return v___x_3804_;
}
else
{
lean_object* v_a_3805_; size_t v___x_3806_; size_t v___x_3807_; 
v_a_3805_ = lean_ctor_get(v___x_3804_, 0);
lean_inc(v_a_3805_);
lean_dec_ref_known(v___x_3804_, 1);
v___x_3806_ = ((size_t)1ULL);
v___x_3807_ = lean_usize_add(v_i_3796_, v___x_3806_);
v_i_3796_ = v___x_3807_;
v_b_3798_ = v_a_3805_;
goto _start;
}
}
else
{
lean_object* v___x_3809_; 
lean_dec_ref(v_runtimeOnlyDeps_3794_);
lean_dec_ref(v_deps_3793_);
lean_dec_ref(v_name_3792_);
v___x_3809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3809_, 0, v_b_3798_);
return v___x_3809_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg___boxed(lean_object* v_name_3810_, lean_object* v_deps_3811_, lean_object* v_runtimeOnlyDeps_3812_, lean_object* v_as_3813_, lean_object* v_i_3814_, lean_object* v_stop_3815_, lean_object* v_b_3816_){
_start:
{
size_t v_i_boxed_3817_; size_t v_stop_boxed_3818_; lean_object* v_res_3819_; 
v_i_boxed_3817_ = lean_unbox_usize(v_i_3814_);
lean_dec(v_i_3814_);
v_stop_boxed_3818_ = lean_unbox_usize(v_stop_3815_);
lean_dec(v_stop_3815_);
v_res_3819_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg(v_name_3810_, v_deps_3811_, v_runtimeOnlyDeps_3812_, v_as_3813_, v_i_boxed_3817_, v_stop_boxed_3818_, v_b_3816_);
lean_dec_ref(v_as_3813_);
return v_res_3819_;
}
}
LEAN_EXPORT lean_object* l_Lake_loadOrder___redArg(lean_object* v_libs_3825_, lean_object* v_name_3826_, lean_object* v_deps_3827_, lean_object* v_runtimeOnlyDeps_3828_){
_start:
{
lean_object* v___x_3829_; lean_object* v___x_3830_; uint8_t v___x_3831_; 
v___x_3829_ = lean_unsigned_to_nat(0u);
v___x_3830_ = lean_array_get_size(v_libs_3825_);
v___x_3831_ = lean_nat_dec_lt(v___x_3829_, v___x_3830_);
if (v___x_3831_ == 0)
{
lean_object* v___x_3832_; 
lean_dec_ref(v_runtimeOnlyDeps_3828_);
lean_dec_ref(v_deps_3827_);
lean_dec_ref(v_name_3826_);
v___x_3832_ = ((lean_object*)(l_Lake_loadOrder___redArg___closed__0));
return v___x_3832_;
}
else
{
lean_object* v___x_3833_; size_t v___x_3834_; size_t v___x_3835_; lean_object* v___x_3836_; 
v___x_3833_ = ((lean_object*)(l_Lake_loadOrder___redArg___closed__1));
v___x_3834_ = ((size_t)0ULL);
v___x_3835_ = lean_usize_of_nat(v___x_3830_);
v___x_3836_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg(v_name_3826_, v_deps_3827_, v_runtimeOnlyDeps_3828_, v_libs_3825_, v___x_3834_, v___x_3835_, v___x_3833_);
if (lean_obj_tag(v___x_3836_) == 0)
{
lean_object* v_a_3837_; lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3844_; 
v_a_3837_ = lean_ctor_get(v___x_3836_, 0);
v_isSharedCheck_3844_ = !lean_is_exclusive(v___x_3836_);
if (v_isSharedCheck_3844_ == 0)
{
v___x_3839_ = v___x_3836_;
v_isShared_3840_ = v_isSharedCheck_3844_;
goto v_resetjp_3838_;
}
else
{
lean_inc(v_a_3837_);
lean_dec(v___x_3836_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3844_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
lean_object* v___x_3842_; 
if (v_isShared_3840_ == 0)
{
v___x_3842_ = v___x_3839_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3843_; 
v_reuseFailAlloc_3843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3843_, 0, v_a_3837_);
v___x_3842_ = v_reuseFailAlloc_3843_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
return v___x_3842_;
}
}
}
else
{
lean_object* v_a_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3853_; 
v_a_3845_ = lean_ctor_get(v___x_3836_, 0);
v_isSharedCheck_3853_ = !lean_is_exclusive(v___x_3836_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3847_ = v___x_3836_;
v_isShared_3848_ = v_isSharedCheck_3853_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_a_3845_);
lean_dec(v___x_3836_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3853_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v_snd_3849_; lean_object* v___x_3851_; 
v_snd_3849_ = lean_ctor_get(v_a_3845_, 1);
lean_inc(v_snd_3849_);
lean_dec(v_a_3845_);
if (v_isShared_3848_ == 0)
{
lean_ctor_set(v___x_3847_, 0, v_snd_3849_);
v___x_3851_ = v___x_3847_;
goto v_reusejp_3850_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v_snd_3849_);
v___x_3851_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3850_;
}
v_reusejp_3850_:
{
return v___x_3851_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_loadOrder___redArg___boxed(lean_object* v_libs_3854_, lean_object* v_name_3855_, lean_object* v_deps_3856_, lean_object* v_runtimeOnlyDeps_3857_){
_start:
{
lean_object* v_res_3858_; 
v_res_3858_ = l_Lake_loadOrder___redArg(v_libs_3854_, v_name_3855_, v_deps_3856_, v_runtimeOnlyDeps_3857_);
lean_dec_ref(v_libs_3854_);
return v_res_3858_;
}
}
LEAN_EXPORT lean_object* l_Lake_loadOrder(lean_object* v_00_u03b4_3859_, lean_object* v_libs_3860_, lean_object* v_name_3861_, lean_object* v_deps_3862_, lean_object* v_runtimeOnlyDeps_3863_){
_start:
{
lean_object* v___x_3864_; 
v___x_3864_ = l_Lake_loadOrder___redArg(v_libs_3860_, v_name_3861_, v_deps_3862_, v_runtimeOnlyDeps_3863_);
return v___x_3864_;
}
}
LEAN_EXPORT lean_object* l_Lake_loadOrder___boxed(lean_object* v_00_u03b4_3865_, lean_object* v_libs_3866_, lean_object* v_name_3867_, lean_object* v_deps_3868_, lean_object* v_runtimeOnlyDeps_3869_){
_start:
{
lean_object* v_res_3870_; 
v_res_3870_ = l_Lake_loadOrder(v_00_u03b4_3865_, v_libs_3866_, v_name_3867_, v_deps_3868_, v_runtimeOnlyDeps_3869_);
lean_dec_ref(v_libs_3866_);
return v_res_3870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0(lean_object* v_00_u03b4_3871_, lean_object* v_name_3872_, lean_object* v_deps_3873_, lean_object* v_runtimeOnlyDeps_3874_, lean_object* v_as_3875_, size_t v_i_3876_, size_t v_stop_3877_, lean_object* v_b_3878_){
_start:
{
lean_object* v___x_3879_; 
v___x_3879_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___redArg(v_name_3872_, v_deps_3873_, v_runtimeOnlyDeps_3874_, v_as_3875_, v_i_3876_, v_stop_3877_, v_b_3878_);
return v___x_3879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0___boxed(lean_object* v_00_u03b4_3880_, lean_object* v_name_3881_, lean_object* v_deps_3882_, lean_object* v_runtimeOnlyDeps_3883_, lean_object* v_as_3884_, lean_object* v_i_3885_, lean_object* v_stop_3886_, lean_object* v_b_3887_){
_start:
{
size_t v_i_boxed_3888_; size_t v_stop_boxed_3889_; lean_object* v_res_3890_; 
v_i_boxed_3888_ = lean_unbox_usize(v_i_3885_);
lean_dec(v_i_3885_);
v_stop_boxed_3889_ = lean_unbox_usize(v_stop_3886_);
lean_dec(v_stop_3886_);
v_res_3890_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadOrder_spec__0(v_00_u03b4_3880_, v_name_3881_, v_deps_3882_, v_runtimeOnlyDeps_3883_, v_as_3884_, v_i_boxed_3888_, v_stop_boxed_3889_, v_b_3887_);
lean_dec_ref(v_as_3884_);
return v_res_3890_;
}
}
LEAN_EXPORT lean_object* l_Lake_setupOptions(lean_object* v_layers_3891_){
_start:
{
lean_object* v_module_3892_; lean_object* v_overrides_3893_; lean_object* v___x_3894_; 
v_module_3892_ = lean_ctor_get(v_layers_3891_, 0);
lean_inc(v_module_3892_);
v_overrides_3893_ = lean_ctor_get(v_layers_3891_, 1);
lean_inc(v_overrides_3893_);
lean_dec_ref(v_layers_3891_);
v___x_3894_ = l_Lean_LeanOptions_append(v_module_3892_, v_overrides_3893_);
return v___x_3894_;
}
}
LEAN_EXPORT lean_object* l_Lake_StaticSetup_toSetup(lean_object* v_s_3895_, lean_object* v_importArts_3896_, lean_object* v_dynlibs_3897_, lean_object* v_plugins_3898_){
_start:
{
lean_object* v_name_3899_; uint8_t v_level_3900_; lean_object* v_package_x3f_3901_; lean_object* v_options_3902_; uint8_t v___y_3904_; 
v_name_3899_ = lean_ctor_get(v_s_3895_, 0);
v_level_3900_ = lean_ctor_get_uint8(v_s_3895_, sizeof(void*)*3);
v_package_x3f_3901_ = lean_ctor_get(v_s_3895_, 1);
v_options_3902_ = lean_ctor_get(v_s_3895_, 2);
if (v_level_3900_ == 0)
{
uint8_t v___x_3908_; 
v___x_3908_ = 0;
v___y_3904_ = v___x_3908_;
goto v___jp_3903_;
}
else
{
uint8_t v___x_3909_; 
v___x_3909_ = 1;
v___y_3904_ = v___x_3909_;
goto v___jp_3903_;
}
v___jp_3903_:
{
lean_object* v___x_3905_; uint8_t v___x_3906_; lean_object* v___x_3907_; 
v___x_3905_ = lean_box(0);
v___x_3906_ = 0;
lean_inc(v_options_3902_);
lean_inc(v_package_x3f_3901_);
lean_inc(v_name_3899_);
v___x_3907_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3907_, 0, v_name_3899_);
lean_ctor_set(v___x_3907_, 1, v_package_x3f_3901_);
lean_ctor_set(v___x_3907_, 2, v___x_3905_);
lean_ctor_set(v___x_3907_, 3, v_importArts_3896_);
lean_ctor_set(v___x_3907_, 4, v_dynlibs_3897_);
lean_ctor_set(v___x_3907_, 5, v_plugins_3898_);
lean_ctor_set(v___x_3907_, 6, v_options_3902_);
lean_ctor_set(v___x_3907_, 7, v___x_3905_);
lean_ctor_set_uint8(v___x_3907_, sizeof(void*)*8, v___y_3904_);
lean_ctor_set_uint8(v___x_3907_, sizeof(void*)*8 + 1, v___x_3906_);
return v___x_3907_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StaticSetup_toSetup___boxed(lean_object* v_s_3910_, lean_object* v_importArts_3911_, lean_object* v_dynlibs_3912_, lean_object* v_plugins_3913_){
_start:
{
lean_object* v_res_3914_; 
v_res_3914_ = l_Lake_StaticSetup_toSetup(v_s_3910_, v_importArts_3911_, v_dynlibs_3912_, v_plugins_3913_);
lean_dec_ref(v_s_3910_);
return v_res_3914_;
}
}
lean_object* runtime_initialize_Lean_Setup(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_NameMap(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_OrdHashSet(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_ModuleSetup(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_OrdHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedImporterLevel_default = _init_l_Lake_instInhabitedImporterLevel_default();
l_Lake_instInhabitedImporterLevel = _init_l_Lake_instInhabitedImporterLevel();
l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__0___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__1___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__2___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__3___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__4___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__5___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__6___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__7___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__8___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__9___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__10___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__11___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__12___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__13___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__14___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__15___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__16___boxed__const__1);
l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1 = _init_l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1();
lean_mark_persistent(l_Lake_leanShortOptsWithArg___closed__17___boxed__const__1);
l_Lake_leanShortOptsWithArg = _init_l_Lake_leanShortOptsWithArg();
lean_mark_persistent(l_Lake_leanShortOptsWithArg);
l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1 = _init_l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1();
lean_mark_persistent(l___private_Init_While_0__repeatM_erased___at___00Lake_leanDefines_spec__4___redArg___boxed__const__1);
l_Lake_instInhabitedSlotKind_default = _init_l_Lake_instInhabitedSlotKind_default();
l_Lake_instInhabitedSlotKind = _init_l_Lake_instInhabitedSlotKind();
l_Lake_instInhabitedImportArtsFor_default = _init_l_Lake_instInhabitedImportArtsFor_default();
l_Lake_instInhabitedImportArtsFor = _init_l_Lake_instInhabitedImportArtsFor();
l_Lake_instInhabitedHandedSlot_default = _init_l_Lake_instInhabitedHandedSlot_default();
l_Lake_instInhabitedHandedSlot = _init_l_Lake_instInhabitedHandedSlot();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_ModuleSetup(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Setup(uint8_t builtin);
lean_object* initialize_Lean_Data_NameMap(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_OrdHashSet(uint8_t builtin);
lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Basic(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_ModuleSetup(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_NameMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_OrdHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleSetup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_ModuleSetup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_ModuleSetup(builtin);
}
#ifdef __cplusplus
}
#endif
