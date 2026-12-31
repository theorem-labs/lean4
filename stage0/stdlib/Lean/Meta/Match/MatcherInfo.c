// Lean compiler output
// Module: Lean.Meta.Match.MatcherInfo
// Imports: public import Lean.Meta.Basic import Lean.AuxRecursor import all Lean.Environment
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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Option_repr___at___00Lean_Environment_dbgFormatAsyncState_spec__0(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_note_sig_private(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
uint8_t l_Lean_isSparseCasesOn(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParams(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_mkTagDeclarationExtension(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TagDeclarationExtension_tag(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedDiscrInfo_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedDiscrInfo;
static const lean_string_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hName\?"};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Match_instReprDiscrInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_instReprDiscrInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Match_instReprDiscrInfo___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instReprDiscrInfo = (const lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedOverlaps_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedOverlaps;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__2_value;
static const lean_string_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__3_value;
static const lean_ctor_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__3_value)}};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4_value;
static const lean_ctor_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5_value;
static const lean_string_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__6 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__6_value;
static lean_once_cell_t l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7;
static lean_once_cell_t l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8;
static const lean_ctor_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__9 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__9_value;
static const lean_ctor_object l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__6_value)}};
static const lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10 = (const lean_object*)&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeSet.ofList "};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__2_value;
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__3_value;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__6_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__3_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__7 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "map"};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4;
static const lean_string_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.HashMap.ofList "};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Match_instReprOverlaps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_instReprOverlaps_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Match_instReprOverlaps___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instReprOverlaps = (const lean_object*)&l_Lean_Meta_Match_instReprOverlaps___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Match_Overlaps_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1_spec__2(lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Match_Overlaps_overlapping___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Match_Overlaps_overlapping___closed__0 = (const lean_object*)&l_Lean_Meta_Match_Overlaps_overlapping___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_overlapping(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_overlapping___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Match_instInhabitedAltParamInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_Match_instInhabitedAltParamInfo_default___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instInhabitedAltParamInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instInhabitedAltParamInfo_default = (const lean_object*)&l_Lean_Meta_Match_instInhabitedAltParamInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instInhabitedAltParamInfo = (const lean_object*)&l_Lean_Meta_Match_instInhabitedAltParamInfo_default___closed__0_value;
static const lean_string_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4;
static const lean_string_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "numOverlaps"};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "hasUnitThunk"};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Match_instReprAltParamInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_instReprAltParamInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Match_instReprAltParamInfo___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instReprAltParamInfo = (const lean_object*)&l_Lean_Meta_Match_instReprAltParamInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Match_instBEqAltParamInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instBEqAltParamInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Match_instBEqAltParamInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_instBEqAltParamInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Match_instBEqAltParamInfo___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instBEqAltParamInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instBEqAltParamInfo = (const lean_object*)&l_Lean_Meta_Match_instBEqAltParamInfo___closed__0_value;
static const lean_array_object l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedMatcherInfo_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instInhabitedMatcherInfo;
static const lean_string_object l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1;
static lean_once_cell_t l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2(lean_object*);
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numDiscrs"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__5_value;
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "altInfos"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__6_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__7_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8;
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "uElimPos\?"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__10_value;
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "discrInfos"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__11_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13;
static const lean_string_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "overlaps"};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__15_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Match_instReprMatcherInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_instReprMatcherInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Match_instReprMatcherInfo___closed__0 = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Match_instReprMatcherInfo = (const lean_object*)&l_Lean_Meta_Match_instReprMatcherInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_numAlts(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_numAlts___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_arity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_arity___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getDiscrRange(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getDiscrRange___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstAltPos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstAltPos___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getAltRange(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getAltRange___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getMotivePos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getMotivePos___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_getNumEqsFromDiscrInfos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_getNumEqsFromDiscrInfos___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_altNumParams(lean_object*);
static lean_once_cell_t l_Lean_Meta_Match_Extension_instInhabitedState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_instInhabitedState___closed__0;
static lean_once_cell_t l_Lean_Meta_Match_Extension_instInhabitedState___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_instInhabitedState___closed__1;
static lean_once_cell_t l_Lean_Meta_Match_Extension_instInhabitedState___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_instInhabitedState___closed__2;
static lean_once_cell_t l_Lean_Meta_Match_Extension_instInhabitedState___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_instInhabitedState___closed__3;
static lean_once_cell_t l_Lean_Meta_Match_Extension_instInhabitedState___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_instInhabitedState___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_instInhabitedState;
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_State_addEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_State_switch(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__3_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__3_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__3_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__4_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__4_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__4_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__5_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Match"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__5_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__5_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__6_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Extension"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__6_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__6_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__7_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "extension"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__7_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__7_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__3_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__4_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__5_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(63, 134, 186, 123, 61, 240, 95, 75)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__6_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(109, 199, 90, 164, 66, 112, 193, 41)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__7_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(74, 71, 76, 183, 128, 212, 252, 252)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__9_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Match_Extension_State_addEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__9_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__9_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__10_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__10_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__10_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__11_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__11_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__11_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__12_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__8_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__9_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__10_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__11_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__12_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__12_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__13_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__13_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__13_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_extension;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_addMatcherInfo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "match_"};
static const lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__0 = (const lean_object*)&l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1;
static lean_once_cell_t l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2;
static lean_once_cell_t l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfoCore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherAppCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_kindOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_isEqualAuxMatcherConst_spec__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_isEqualAuxMatcherConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isEqualAuxMatcherConst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "matcherLikeExt"};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__3_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__4_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(26, 239, 16, 207, 7, 86, 101, 26)}};
static const lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_matcherLikeExt;
LEAN_EXPORT lean_object* l_Lean_Meta_markMatcherLike(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherLikeCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLikeCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Meta_Match_instInhabitedDiscrInfo_default(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_box(0);
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedDiscrInfo(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_unsigned_to_nat(10u);
v___x_17_ = lean_nat_to_int(v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__0));
v___x_20_ = lean_string_length(v___x_19_);
return v___x_20_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__9);
v___x_22_ = lean_nat_to_int(v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(lean_object* v_x_27_){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; uint8_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_28_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__6));
v___x_29_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__7);
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = l_Option_repr___at___00Lean_Environment_dbgFormatAsyncState_spec__0(v_x_27_, v___x_30_);
v___x_32_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_29_);
lean_ctor_set(v___x_32_, 1, v___x_31_);
v___x_33_ = 0;
v___x_34_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_34_, 0, v___x_32_);
lean_ctor_set_uint8(v___x_34_, sizeof(void*)*1, v___x_33_);
v___x_35_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_35_, 0, v___x_28_);
lean_ctor_set(v___x_35_, 1, v___x_34_);
v___x_36_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10);
v___x_37_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11));
v___x_38_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_35_);
v___x_39_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12));
v___x_40_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_40_, 0, v___x_38_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
v___x_41_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_41_, 0, v___x_36_);
lean_ctor_set(v___x_41_, 1, v___x_40_);
v___x_42_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_42_, 0, v___x_41_);
lean_ctor_set_uint8(v___x_42_, sizeof(void*)*1, v___x_33_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr(lean_object* v_x_43_, lean_object* v_prec_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(v_x_43_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprDiscrInfo_repr___boxed(lean_object* v_x_46_, lean_object* v_prec_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_Lean_Meta_Match_instReprDiscrInfo_repr(v_x_46_, v_prec_47_);
lean_dec(v_prec_47_);
return v_res_48_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_box(0);
v___x_52_ = lean_unsigned_to_nat(16u);
v___x_53_ = lean_mk_array(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_obj_once(&l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0, &l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0_once, _init_l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__0);
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
lean_ctor_set(v___x_56_, 1, v___x_54_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedOverlaps_default(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1, &l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1_once, _init_l_Lean_Meta_Match_instInhabitedOverlaps_default___closed__1);
return v___x_57_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedOverlaps(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Meta_Match_instInhabitedOverlaps_default;
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1(lean_object* v_x_59_, lean_object* v_x_60_){
_start:
{
if (lean_obj_tag(v_x_60_) == 0)
{
lean_inc(v_x_59_);
return v_x_59_;
}
else
{
lean_object* v_key_61_; lean_object* v_value_62_; lean_object* v_tail_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v_key_61_ = lean_ctor_get(v_x_60_, 0);
v_value_62_ = lean_ctor_get(v_x_60_, 1);
v_tail_63_ = lean_ctor_get(v_x_60_, 2);
v___x_64_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1(v_x_59_, v_tail_63_);
lean_inc(v_value_62_);
lean_inc(v_key_61_);
v___x_65_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_65_, 0, v_key_61_);
lean_ctor_set(v___x_65_, 1, v_value_62_);
v___x_66_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v___x_64_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1___boxed(lean_object* v_x_67_, lean_object* v_x_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1(v_x_67_, v_x_68_);
lean_dec(v_x_68_);
lean_dec(v_x_67_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2(lean_object* v_as_70_, size_t v_i_71_, size_t v_stop_72_, lean_object* v_b_73_){
_start:
{
uint8_t v___x_74_; 
v___x_74_ = lean_usize_dec_eq(v_i_71_, v_stop_72_);
if (v___x_74_ == 0)
{
size_t v___x_75_; size_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_75_ = ((size_t)1ULL);
v___x_76_ = lean_usize_sub(v_i_71_, v___x_75_);
v___x_77_ = lean_array_uget_borrowed(v_as_70_, v___x_76_);
v___x_78_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__1(v_b_73_, v___x_77_);
lean_dec(v_b_73_);
v_i_71_ = v___x_76_;
v_b_73_ = v___x_78_;
goto _start;
}
else
{
return v_b_73_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2___boxed(lean_object* v_as_80_, lean_object* v_i_81_, lean_object* v_stop_82_, lean_object* v_b_83_){
_start:
{
size_t v_i_boxed_84_; size_t v_stop_boxed_85_; lean_object* v_res_86_; 
v_i_boxed_84_ = lean_unbox_usize(v_i_81_);
lean_dec(v_i_81_);
v_stop_boxed_85_ = lean_unbox_usize(v_stop_82_);
lean_dec(v_stop_82_);
v_res_86_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2(v_as_80_, v_i_boxed_84_, v_stop_boxed_85_, v_b_83_);
lean_dec_ref(v_as_80_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7_spec__10(lean_object* v_x_87_, lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
if (lean_obj_tag(v_x_89_) == 0)
{
lean_dec(v_x_87_);
return v_x_88_;
}
else
{
lean_object* v_head_90_; lean_object* v_tail_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_102_; 
v_head_90_ = lean_ctor_get(v_x_89_, 0);
v_tail_91_ = lean_ctor_get(v_x_89_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_102_ == 0)
{
v___x_93_ = v_x_89_;
v_isShared_94_ = v_isSharedCheck_102_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_tail_91_);
lean_inc(v_head_90_);
lean_dec(v_x_89_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_102_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___x_96_; 
lean_inc(v_x_87_);
if (v_isShared_94_ == 0)
{
lean_ctor_set_tag(v___x_93_, 5);
lean_ctor_set(v___x_93_, 1, v_x_87_);
lean_ctor_set(v___x_93_, 0, v_x_88_);
v___x_96_ = v___x_93_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_x_88_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v_x_87_);
v___x_96_ = v_reuseFailAlloc_101_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = l_Nat_reprFast(v_head_90_);
v___x_98_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_96_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v_x_88_ = v___x_99_;
v_x_89_ = v_tail_91_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7(lean_object* v_x_103_, lean_object* v_x_104_, lean_object* v_x_105_){
_start:
{
if (lean_obj_tag(v_x_105_) == 0)
{
lean_dec(v_x_103_);
return v_x_104_;
}
else
{
lean_object* v_head_106_; lean_object* v_tail_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_118_; 
v_head_106_ = lean_ctor_get(v_x_105_, 0);
v_tail_107_ = lean_ctor_get(v_x_105_, 1);
v_isSharedCheck_118_ = !lean_is_exclusive(v_x_105_);
if (v_isSharedCheck_118_ == 0)
{
v___x_109_ = v_x_105_;
v_isShared_110_ = v_isSharedCheck_118_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_tail_107_);
lean_inc(v_head_106_);
lean_dec(v_x_105_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_118_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_112_; 
lean_inc(v_x_103_);
if (v_isShared_110_ == 0)
{
lean_ctor_set_tag(v___x_109_, 5);
lean_ctor_set(v___x_109_, 1, v_x_103_);
lean_ctor_set(v___x_109_, 0, v_x_104_);
v___x_112_ = v___x_109_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_x_104_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_x_103_);
v___x_112_ = v_reuseFailAlloc_117_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_113_ = l_Nat_reprFast(v_head_106_);
v___x_114_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
v___x_115_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_112_);
lean_ctor_set(v___x_115_, 1, v___x_114_);
v___x_116_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7_spec__10(v_x_103_, v___x_115_, v_tail_107_);
return v___x_116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5___lam__0(lean_object* v___y_119_){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_120_ = l_Nat_reprFast(v___y_119_);
v___x_121_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5(lean_object* v_x_122_, lean_object* v_x_123_){
_start:
{
if (lean_obj_tag(v_x_122_) == 0)
{
lean_object* v___x_124_; 
lean_dec(v_x_123_);
v___x_124_ = lean_box(0);
return v___x_124_;
}
else
{
lean_object* v_tail_125_; 
v_tail_125_ = lean_ctor_get(v_x_122_, 1);
if (lean_obj_tag(v_tail_125_) == 0)
{
lean_object* v_head_126_; lean_object* v___x_127_; 
lean_dec(v_x_123_);
v_head_126_ = lean_ctor_get(v_x_122_, 0);
lean_inc(v_head_126_);
lean_dec_ref_known(v_x_122_, 2);
v___x_127_ = l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5___lam__0(v_head_126_);
return v___x_127_;
}
else
{
lean_object* v_head_128_; lean_object* v___x_129_; lean_object* v___x_130_; 
lean_inc(v_tail_125_);
v_head_128_ = lean_ctor_get(v_x_122_, 0);
lean_inc(v_head_128_);
lean_dec_ref_known(v_x_122_, 2);
v___x_129_ = l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5___lam__0(v_head_128_);
v___x_130_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5_spec__7(v_x_123_, v___x_129_, v_tail_125_);
return v___x_130_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7(void){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_142_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__2));
v___x_143_ = lean_string_length(v___x_142_);
return v___x_143_;
}
}
static lean_object* _init_l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8(void){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = lean_obj_once(&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7, &l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7_once, _init_l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__7);
v___x_145_ = lean_nat_to_int(v___x_144_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg(lean_object* v_a_150_){
_start:
{
if (lean_obj_tag(v_a_150_) == 0)
{
lean_object* v___x_151_; 
v___x_151_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__1));
return v___x_151_;
}
else
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; lean_object* v___x_161_; 
v___x_152_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5));
v___x_153_ = l_Std_Format_joinSep___at___00List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2_spec__5(v_a_150_, v___x_152_);
v___x_154_ = lean_obj_once(&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8, &l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8_once, _init_l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8);
v___x_155_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__9));
v___x_156_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_156_, 0, v___x_155_);
lean_ctor_set(v___x_156_, 1, v___x_153_);
v___x_157_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10));
v___x_158_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_156_);
lean_ctor_set(v___x_158_, 1, v___x_157_);
v___x_159_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_154_);
lean_ctor_set(v___x_159_, 1, v___x_158_);
v___x_160_ = 0;
v___x_161_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_161_, 0, v___x_159_);
lean_ctor_set_uint8(v___x_161_, sizeof(void*)*1, v___x_160_);
return v___x_161_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3_spec__7(lean_object* v_x_162_, lean_object* v_x_163_, lean_object* v_x_164_){
_start:
{
if (lean_obj_tag(v_x_164_) == 0)
{
lean_dec(v_x_162_);
return v_x_163_;
}
else
{
lean_object* v_head_165_; lean_object* v_tail_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_175_; 
v_head_165_ = lean_ctor_get(v_x_164_, 0);
v_tail_166_ = lean_ctor_get(v_x_164_, 1);
v_isSharedCheck_175_ = !lean_is_exclusive(v_x_164_);
if (v_isSharedCheck_175_ == 0)
{
v___x_168_ = v_x_164_;
v_isShared_169_ = v_isSharedCheck_175_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_tail_166_);
lean_inc(v_head_165_);
lean_dec(v_x_164_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_175_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
lean_object* v___x_171_; 
lean_inc(v_x_162_);
if (v_isShared_169_ == 0)
{
lean_ctor_set_tag(v___x_168_, 5);
lean_ctor_set(v___x_168_, 1, v_x_162_);
lean_ctor_set(v___x_168_, 0, v_x_163_);
v___x_171_ = v___x_168_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v_x_163_);
lean_ctor_set(v_reuseFailAlloc_174_, 1, v_x_162_);
v___x_171_ = v_reuseFailAlloc_174_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
lean_object* v___x_172_; 
v___x_172_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
lean_ctor_set(v___x_172_, 1, v_head_165_);
v_x_163_ = v___x_172_;
v_x_164_ = v_tail_166_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3(lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
if (lean_obj_tag(v_x_176_) == 0)
{
lean_object* v___x_178_; 
lean_dec(v_x_177_);
v___x_178_ = lean_box(0);
return v___x_178_;
}
else
{
lean_object* v_tail_179_; 
v_tail_179_ = lean_ctor_get(v_x_176_, 1);
if (lean_obj_tag(v_tail_179_) == 0)
{
lean_object* v_head_180_; 
lean_dec(v_x_177_);
v_head_180_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_head_180_);
lean_dec_ref_known(v_x_176_, 2);
return v_head_180_;
}
else
{
lean_object* v_head_181_; lean_object* v___x_182_; 
lean_inc(v_tail_179_);
v_head_181_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_head_181_);
lean_dec_ref_known(v_x_176_, 2);
v___x_182_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3_spec__7(v_x_177_, v_head_181_, v_tail_179_);
return v___x_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1(lean_object* v_init_183_, lean_object* v_x_184_){
_start:
{
if (lean_obj_tag(v_x_184_) == 0)
{
lean_object* v_k_185_; lean_object* v_l_186_; lean_object* v_r_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v_k_185_ = lean_ctor_get(v_x_184_, 1);
v_l_186_ = lean_ctor_get(v_x_184_, 3);
v_r_187_ = lean_ctor_get(v_x_184_, 4);
v___x_188_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1(v_init_183_, v_r_187_);
lean_inc(v_k_185_);
v___x_189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_189_, 0, v_k_185_);
lean_ctor_set(v___x_189_, 1, v___x_188_);
v_init_183_ = v___x_189_;
v_x_184_ = v_l_186_;
goto _start;
}
else
{
return v_init_183_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1___boxed(lean_object* v_init_191_, lean_object* v_x_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1(v_init_191_, v_x_192_);
lean_dec(v_x_192_);
return v_res_193_;
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__0));
v___x_200_ = lean_string_length(v___x_199_);
return v___x_200_;
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4, &l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__4);
v___x_202_ = lean_nat_to_int(v___x_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(lean_object* v_x_207_){
_start:
{
lean_object* v_fst_208_; lean_object* v_snd_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_237_; 
v_fst_208_ = lean_ctor_get(v_x_207_, 0);
v_snd_209_ = lean_ctor_get(v_x_207_, 1);
v_isSharedCheck_237_ = !lean_is_exclusive(v_x_207_);
if (v_isSharedCheck_237_ == 0)
{
v___x_211_ = v_x_207_;
v_isShared_212_ = v_isSharedCheck_237_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_snd_209_);
lean_inc(v_fst_208_);
lean_dec(v_x_207_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_237_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_217_; 
v___x_213_ = l_Nat_reprFast(v_fst_208_);
v___x_214_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
v___x_215_ = lean_box(0);
if (v_isShared_212_ == 0)
{
lean_ctor_set_tag(v___x_211_, 1);
lean_ctor_set(v___x_211_, 1, v___x_215_);
lean_ctor_set(v___x_211_, 0, v___x_214_);
v___x_217_ = v___x_211_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v___x_214_);
lean_ctor_set(v_reuseFailAlloc_236_, 1, v___x_215_);
v___x_217_ = v_reuseFailAlloc_236_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; lean_object* v___x_235_; 
v___x_218_ = lean_unsigned_to_nat(0u);
v___x_219_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__2));
v___x_220_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__1(v___x_215_, v_snd_209_);
lean_dec(v_snd_209_);
v___x_221_ = l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg(v___x_220_);
v___x_222_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_219_);
lean_ctor_set(v___x_222_, 1, v___x_221_);
v___x_223_ = l_Repr_addAppParen(v___x_222_, v___x_218_);
v___x_224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
lean_ctor_set(v___x_224_, 1, v___x_217_);
v___x_225_ = l_List_reverse___redArg(v___x_224_);
v___x_226_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5));
v___x_227_ = l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__3(v___x_225_, v___x_226_);
v___x_228_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5, &l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__5);
v___x_229_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__6));
v___x_230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
lean_ctor_set(v___x_230_, 1, v___x_227_);
v___x_231_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg___closed__7));
v___x_232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_228_);
lean_ctor_set(v___x_233_, 1, v___x_232_);
v___x_234_ = 0;
v___x_235_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_235_, 0, v___x_233_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1, v___x_234_);
return v___x_235_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5_spec__10(lean_object* v_x_238_, lean_object* v_x_239_, lean_object* v_x_240_){
_start:
{
if (lean_obj_tag(v_x_240_) == 0)
{
lean_dec(v_x_238_);
return v_x_239_;
}
else
{
lean_object* v_head_241_; lean_object* v_tail_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_252_; 
v_head_241_ = lean_ctor_get(v_x_240_, 0);
v_tail_242_ = lean_ctor_get(v_x_240_, 1);
v_isSharedCheck_252_ = !lean_is_exclusive(v_x_240_);
if (v_isSharedCheck_252_ == 0)
{
v___x_244_ = v_x_240_;
v_isShared_245_ = v_isSharedCheck_252_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_tail_242_);
lean_inc(v_head_241_);
lean_dec(v_x_240_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_252_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_247_; 
lean_inc(v_x_238_);
if (v_isShared_245_ == 0)
{
lean_ctor_set_tag(v___x_244_, 5);
lean_ctor_set(v___x_244_, 1, v_x_238_);
lean_ctor_set(v___x_244_, 0, v_x_239_);
v___x_247_ = v___x_244_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v_x_239_);
lean_ctor_set(v_reuseFailAlloc_251_, 1, v_x_238_);
v___x_247_ = v_reuseFailAlloc_251_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_248_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(v_head_241_);
v___x_249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_247_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v_x_239_ = v___x_249_;
v_x_240_ = v_tail_242_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5(lean_object* v_x_253_, lean_object* v_x_254_, lean_object* v_x_255_){
_start:
{
if (lean_obj_tag(v_x_255_) == 0)
{
lean_dec(v_x_253_);
return v_x_254_;
}
else
{
lean_object* v_head_256_; lean_object* v_tail_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_267_; 
v_head_256_ = lean_ctor_get(v_x_255_, 0);
v_tail_257_ = lean_ctor_get(v_x_255_, 1);
v_isSharedCheck_267_ = !lean_is_exclusive(v_x_255_);
if (v_isSharedCheck_267_ == 0)
{
v___x_259_ = v_x_255_;
v_isShared_260_ = v_isSharedCheck_267_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_tail_257_);
lean_inc(v_head_256_);
lean_dec(v_x_255_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_267_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_262_; 
lean_inc(v_x_253_);
if (v_isShared_260_ == 0)
{
lean_ctor_set_tag(v___x_259_, 5);
lean_ctor_set(v___x_259_, 1, v_x_253_);
lean_ctor_set(v___x_259_, 0, v_x_254_);
v___x_262_ = v___x_259_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_x_254_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_x_253_);
v___x_262_ = v_reuseFailAlloc_266_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_263_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(v_head_256_);
v___x_264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set(v___x_264_, 1, v___x_263_);
v___x_265_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5_spec__10(v_x_253_, v___x_264_, v_tail_257_);
return v___x_265_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1(lean_object* v_x_268_, lean_object* v_x_269_){
_start:
{
if (lean_obj_tag(v_x_268_) == 0)
{
lean_object* v___x_270_; 
lean_dec(v_x_269_);
v___x_270_ = lean_box(0);
return v___x_270_;
}
else
{
lean_object* v_tail_271_; 
v_tail_271_ = lean_ctor_get(v_x_268_, 1);
if (lean_obj_tag(v_tail_271_) == 0)
{
lean_object* v_head_272_; lean_object* v___x_273_; 
lean_dec(v_x_269_);
v_head_272_ = lean_ctor_get(v_x_268_, 0);
lean_inc(v_head_272_);
lean_dec_ref_known(v_x_268_, 2);
v___x_273_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(v_head_272_);
return v___x_273_;
}
else
{
lean_object* v_head_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
lean_inc(v_tail_271_);
v_head_274_ = lean_ctor_get(v_x_268_, 0);
lean_inc(v_head_274_);
lean_dec_ref_known(v_x_268_, 2);
v___x_275_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(v_head_274_);
v___x_276_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1_spec__5(v_x_269_, v___x_275_, v_tail_271_);
return v___x_276_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___redArg(lean_object* v_a_277_){
_start:
{
if (lean_obj_tag(v_a_277_) == 0)
{
lean_object* v___x_278_; 
v___x_278_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__1));
return v___x_278_;
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; lean_object* v___x_288_; 
v___x_279_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5));
v___x_280_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__1(v_a_277_, v___x_279_);
v___x_281_ = lean_obj_once(&l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8, &l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8_once, _init_l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__8);
v___x_282_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__9));
v___x_283_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
lean_ctor_set(v___x_283_, 1, v___x_280_);
v___x_284_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10));
v___x_285_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_283_);
lean_ctor_set(v___x_285_, 1, v___x_284_);
v___x_286_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_281_);
lean_ctor_set(v___x_286_, 1, v___x_285_);
v___x_287_ = 0;
v___x_288_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_288_, 0, v___x_286_);
lean_ctor_set_uint8(v___x_288_, sizeof(void*)*1, v___x_287_);
return v___x_288_;
}
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_unsigned_to_nat(7u);
v___x_299_ = lean_nat_to_int(v___x_298_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___redArg(lean_object* v_x_303_){
_start:
{
lean_object* v_buckets_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_336_; 
v_buckets_304_ = lean_ctor_get(v_x_303_, 1);
v_isSharedCheck_336_ = !lean_is_exclusive(v_x_303_);
if (v_isSharedCheck_336_ == 0)
{
lean_object* v_unused_337_; 
v_unused_337_ = lean_ctor_get(v_x_303_, 0);
lean_dec(v_unused_337_);
v___x_306_ = v_x_303_;
v_isShared_307_ = v_isSharedCheck_336_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_buckets_304_);
lean_dec(v_x_303_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_336_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___y_313_; lean_object* v___x_330_; lean_object* v___x_331_; uint8_t v___x_332_; 
v___x_308_ = ((lean_object*)(l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__3));
v___x_309_ = lean_obj_once(&l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4, &l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4_once, _init_l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__4);
v___x_310_ = lean_unsigned_to_nat(0u);
v___x_311_ = ((lean_object*)(l_Lean_Meta_Match_instReprOverlaps_repr___redArg___closed__6));
v___x_330_ = lean_box(0);
v___x_331_ = lean_array_get_size(v_buckets_304_);
v___x_332_ = lean_nat_dec_lt(v___x_310_, v___x_331_);
if (v___x_332_ == 0)
{
lean_dec_ref(v_buckets_304_);
v___y_313_ = v___x_330_;
goto v___jp_312_;
}
else
{
size_t v___x_333_; size_t v___x_334_; lean_object* v___x_335_; 
v___x_333_ = lean_usize_of_nat(v___x_331_);
v___x_334_ = ((size_t)0ULL);
v___x_335_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__2(v_buckets_304_, v___x_333_, v___x_334_, v___x_330_);
lean_dec_ref(v_buckets_304_);
v___y_313_ = v___x_335_;
goto v___jp_312_;
}
v___jp_312_:
{
lean_object* v___x_314_; lean_object* v___x_316_; 
v___x_314_ = l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___redArg(v___y_313_);
if (v_isShared_307_ == 0)
{
lean_ctor_set_tag(v___x_306_, 5);
lean_ctor_set(v___x_306_, 1, v___x_314_);
lean_ctor_set(v___x_306_, 0, v___x_311_);
v___x_316_ = v___x_306_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_311_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v___x_314_);
v___x_316_ = v_reuseFailAlloc_329_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_317_ = l_Repr_addAppParen(v___x_316_, v___x_310_);
v___x_318_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_309_);
lean_ctor_set(v___x_318_, 1, v___x_317_);
v___x_319_ = 0;
v___x_320_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_320_, 0, v___x_318_);
lean_ctor_set_uint8(v___x_320_, sizeof(void*)*1, v___x_319_);
v___x_321_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_308_);
lean_ctor_set(v___x_321_, 1, v___x_320_);
v___x_322_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10);
v___x_323_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11));
v___x_324_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v___x_321_);
v___x_325_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12));
v___x_326_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_326_, 0, v___x_324_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v___x_327_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_322_);
lean_ctor_set(v___x_327_, 1, v___x_326_);
v___x_328_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_328_, 0, v___x_327_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1, v___x_319_);
return v___x_328_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr(lean_object* v_x_338_, lean_object* v_prec_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_Lean_Meta_Match_instReprOverlaps_repr___redArg(v_x_338_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprOverlaps_repr___boxed(lean_object* v_x_341_, lean_object* v_prec_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l_Lean_Meta_Match_instReprOverlaps_repr(v_x_341_, v_prec_342_);
lean_dec(v_prec_342_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0(lean_object* v_a_344_, lean_object* v_n_345_){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___redArg(v_a_344_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0___boxed(lean_object* v_a_347_, lean_object* v_n_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l_List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0(v_a_347_, v_n_348_);
lean_dec(v_n_348_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0(lean_object* v_x_350_, lean_object* v_x_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___redArg(v_x_350_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0___boxed(lean_object* v_x_353_, lean_object* v_x_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0(v_x_353_, v_x_354_);
lean_dec(v_x_354_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2(lean_object* v_a_356_, lean_object* v_n_357_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg(v_a_356_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___boxed(lean_object* v_a_359_, lean_object* v_n_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2(v_a_359_, v_n_360_);
lean_dec(v_n_360_);
return v_res_361_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Match_Overlaps_isEmpty(lean_object* v_o_364_){
_start:
{
lean_object* v_size_365_; lean_object* v___x_366_; uint8_t v___x_367_; 
v_size_365_ = lean_ctor_get(v_o_364_, 0);
v___x_366_ = lean_unsigned_to_nat(0u);
v___x_367_ = lean_nat_dec_eq(v_size_365_, v___x_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_isEmpty___boxed(lean_object* v_o_368_){
_start:
{
uint8_t v_res_369_; lean_object* v_r_370_; 
v_res_369_ = l_Lean_Meta_Match_Overlaps_isEmpty(v_o_368_);
lean_dec_ref(v_o_368_);
v_r_370_ = lean_box(v_res_369_);
return v_r_370_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(lean_object* v_k_371_, lean_object* v_t_372_){
_start:
{
if (lean_obj_tag(v_t_372_) == 0)
{
lean_object* v_k_373_; lean_object* v_l_374_; lean_object* v_r_375_; uint8_t v___x_376_; 
v_k_373_ = lean_ctor_get(v_t_372_, 1);
v_l_374_ = lean_ctor_get(v_t_372_, 3);
v_r_375_ = lean_ctor_get(v_t_372_, 4);
v___x_376_ = lean_nat_dec_lt(v_k_371_, v_k_373_);
if (v___x_376_ == 0)
{
uint8_t v___x_377_; 
v___x_377_ = lean_nat_dec_eq(v_k_371_, v_k_373_);
if (v___x_377_ == 0)
{
v_t_372_ = v_r_375_;
goto _start;
}
else
{
return v___x_377_;
}
}
else
{
v_t_372_ = v_l_374_;
goto _start;
}
}
else
{
uint8_t v___x_380_; 
v___x_380_ = 0;
return v___x_380_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg___boxed(lean_object* v_k_381_, lean_object* v_t_382_){
_start:
{
uint8_t v_res_383_; lean_object* v_r_384_; 
v_res_383_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(v_k_381_, v_t_382_);
lean_dec(v_t_382_);
lean_dec(v_k_381_);
v_r_384_ = lean_box(v_res_383_);
return v_r_384_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(lean_object* v_k_385_, lean_object* v_v_386_, lean_object* v_t_387_){
_start:
{
if (lean_obj_tag(v_t_387_) == 0)
{
lean_object* v_size_388_; lean_object* v_k_389_; lean_object* v_v_390_; lean_object* v_l_391_; lean_object* v_r_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_673_; 
v_size_388_ = lean_ctor_get(v_t_387_, 0);
v_k_389_ = lean_ctor_get(v_t_387_, 1);
v_v_390_ = lean_ctor_get(v_t_387_, 2);
v_l_391_ = lean_ctor_get(v_t_387_, 3);
v_r_392_ = lean_ctor_get(v_t_387_, 4);
v_isSharedCheck_673_ = !lean_is_exclusive(v_t_387_);
if (v_isSharedCheck_673_ == 0)
{
v___x_394_ = v_t_387_;
v_isShared_395_ = v_isSharedCheck_673_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_r_392_);
lean_inc(v_l_391_);
lean_inc(v_v_390_);
lean_inc(v_k_389_);
lean_inc(v_size_388_);
lean_dec(v_t_387_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_673_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
uint8_t v___x_396_; 
v___x_396_ = lean_nat_dec_lt(v_k_385_, v_k_389_);
if (v___x_396_ == 0)
{
uint8_t v___x_397_; 
v___x_397_ = lean_nat_dec_eq(v_k_385_, v_k_389_);
if (v___x_397_ == 0)
{
lean_object* v_impl_398_; lean_object* v___x_399_; 
lean_dec(v_size_388_);
v_impl_398_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(v_k_385_, v_v_386_, v_r_392_);
v___x_399_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_391_) == 0)
{
lean_object* v_size_400_; lean_object* v_size_401_; lean_object* v_k_402_; lean_object* v_v_403_; lean_object* v_l_404_; lean_object* v_r_405_; lean_object* v___x_406_; lean_object* v___x_407_; uint8_t v___x_408_; 
v_size_400_ = lean_ctor_get(v_l_391_, 0);
v_size_401_ = lean_ctor_get(v_impl_398_, 0);
v_k_402_ = lean_ctor_get(v_impl_398_, 1);
v_v_403_ = lean_ctor_get(v_impl_398_, 2);
v_l_404_ = lean_ctor_get(v_impl_398_, 3);
lean_inc(v_l_404_);
v_r_405_ = lean_ctor_get(v_impl_398_, 4);
v___x_406_ = lean_unsigned_to_nat(3u);
v___x_407_ = lean_nat_mul(v___x_406_, v_size_400_);
v___x_408_ = lean_nat_dec_lt(v___x_407_, v_size_401_);
lean_dec(v___x_407_);
if (v___x_408_ == 0)
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_412_; 
lean_dec(v_l_404_);
v___x_409_ = lean_nat_add(v___x_399_, v_size_400_);
v___x_410_ = lean_nat_add(v___x_409_, v_size_401_);
lean_dec(v___x_409_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_impl_398_);
lean_ctor_set(v___x_394_, 0, v___x_410_);
v___x_412_ = v___x_394_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v___x_410_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_413_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_413_, 3, v_l_391_);
lean_ctor_set(v_reuseFailAlloc_413_, 4, v_impl_398_);
v___x_412_ = v_reuseFailAlloc_413_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
return v___x_412_;
}
}
else
{
lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_477_; 
lean_inc(v_r_405_);
lean_inc(v_v_403_);
lean_inc(v_k_402_);
lean_inc(v_size_401_);
v_isSharedCheck_477_ = !lean_is_exclusive(v_impl_398_);
if (v_isSharedCheck_477_ == 0)
{
lean_object* v_unused_478_; lean_object* v_unused_479_; lean_object* v_unused_480_; lean_object* v_unused_481_; lean_object* v_unused_482_; 
v_unused_478_ = lean_ctor_get(v_impl_398_, 4);
lean_dec(v_unused_478_);
v_unused_479_ = lean_ctor_get(v_impl_398_, 3);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v_impl_398_, 2);
lean_dec(v_unused_480_);
v_unused_481_ = lean_ctor_get(v_impl_398_, 1);
lean_dec(v_unused_481_);
v_unused_482_ = lean_ctor_get(v_impl_398_, 0);
lean_dec(v_unused_482_);
v___x_415_ = v_impl_398_;
v_isShared_416_ = v_isSharedCheck_477_;
goto v_resetjp_414_;
}
else
{
lean_dec(v_impl_398_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_477_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v_size_417_; lean_object* v_k_418_; lean_object* v_v_419_; lean_object* v_l_420_; lean_object* v_r_421_; lean_object* v_size_422_; lean_object* v___x_423_; lean_object* v___x_424_; uint8_t v___x_425_; 
v_size_417_ = lean_ctor_get(v_l_404_, 0);
v_k_418_ = lean_ctor_get(v_l_404_, 1);
v_v_419_ = lean_ctor_get(v_l_404_, 2);
v_l_420_ = lean_ctor_get(v_l_404_, 3);
v_r_421_ = lean_ctor_get(v_l_404_, 4);
v_size_422_ = lean_ctor_get(v_r_405_, 0);
v___x_423_ = lean_unsigned_to_nat(2u);
v___x_424_ = lean_nat_mul(v___x_423_, v_size_422_);
v___x_425_ = lean_nat_dec_lt(v_size_417_, v___x_424_);
lean_dec(v___x_424_);
if (v___x_425_ == 0)
{
lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_453_; 
lean_inc(v_r_421_);
lean_inc(v_l_420_);
lean_inc(v_v_419_);
lean_inc(v_k_418_);
v_isSharedCheck_453_ = !lean_is_exclusive(v_l_404_);
if (v_isSharedCheck_453_ == 0)
{
lean_object* v_unused_454_; lean_object* v_unused_455_; lean_object* v_unused_456_; lean_object* v_unused_457_; lean_object* v_unused_458_; 
v_unused_454_ = lean_ctor_get(v_l_404_, 4);
lean_dec(v_unused_454_);
v_unused_455_ = lean_ctor_get(v_l_404_, 3);
lean_dec(v_unused_455_);
v_unused_456_ = lean_ctor_get(v_l_404_, 2);
lean_dec(v_unused_456_);
v_unused_457_ = lean_ctor_get(v_l_404_, 1);
lean_dec(v_unused_457_);
v_unused_458_ = lean_ctor_get(v_l_404_, 0);
lean_dec(v_unused_458_);
v___x_427_ = v_l_404_;
v_isShared_428_ = v_isSharedCheck_453_;
goto v_resetjp_426_;
}
else
{
lean_dec(v_l_404_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_453_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___y_432_; lean_object* v___y_433_; lean_object* v___y_434_; lean_object* v___y_443_; 
v___x_429_ = lean_nat_add(v___x_399_, v_size_400_);
v___x_430_ = lean_nat_add(v___x_429_, v_size_401_);
lean_dec(v_size_401_);
if (lean_obj_tag(v_l_420_) == 0)
{
lean_object* v_size_451_; 
v_size_451_ = lean_ctor_get(v_l_420_, 0);
lean_inc(v_size_451_);
v___y_443_ = v_size_451_;
goto v___jp_442_;
}
else
{
lean_object* v___x_452_; 
v___x_452_ = lean_unsigned_to_nat(0u);
v___y_443_ = v___x_452_;
goto v___jp_442_;
}
v___jp_431_:
{
lean_object* v___x_435_; lean_object* v___x_437_; 
v___x_435_ = lean_nat_add(v___y_432_, v___y_434_);
lean_dec(v___y_434_);
lean_dec(v___y_432_);
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 4, v_r_405_);
lean_ctor_set(v___x_427_, 3, v_r_421_);
lean_ctor_set(v___x_427_, 2, v_v_403_);
lean_ctor_set(v___x_427_, 1, v_k_402_);
lean_ctor_set(v___x_427_, 0, v___x_435_);
v___x_437_ = v___x_427_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v___x_435_);
lean_ctor_set(v_reuseFailAlloc_441_, 1, v_k_402_);
lean_ctor_set(v_reuseFailAlloc_441_, 2, v_v_403_);
lean_ctor_set(v_reuseFailAlloc_441_, 3, v_r_421_);
lean_ctor_set(v_reuseFailAlloc_441_, 4, v_r_405_);
v___x_437_ = v_reuseFailAlloc_441_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
lean_object* v___x_439_; 
if (v_isShared_416_ == 0)
{
lean_ctor_set(v___x_415_, 4, v___x_437_);
lean_ctor_set(v___x_415_, 3, v___y_433_);
lean_ctor_set(v___x_415_, 2, v_v_419_);
lean_ctor_set(v___x_415_, 1, v_k_418_);
lean_ctor_set(v___x_415_, 0, v___x_430_);
v___x_439_ = v___x_415_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_440_, 1, v_k_418_);
lean_ctor_set(v_reuseFailAlloc_440_, 2, v_v_419_);
lean_ctor_set(v_reuseFailAlloc_440_, 3, v___y_433_);
lean_ctor_set(v_reuseFailAlloc_440_, 4, v___x_437_);
v___x_439_ = v_reuseFailAlloc_440_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
return v___x_439_;
}
}
}
v___jp_442_:
{
lean_object* v___x_444_; lean_object* v___x_446_; 
v___x_444_ = lean_nat_add(v___x_429_, v___y_443_);
lean_dec(v___y_443_);
lean_dec(v___x_429_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_l_420_);
lean_ctor_set(v___x_394_, 0, v___x_444_);
v___x_446_ = v___x_394_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v___x_444_);
lean_ctor_set(v_reuseFailAlloc_450_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_450_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_450_, 3, v_l_391_);
lean_ctor_set(v_reuseFailAlloc_450_, 4, v_l_420_);
v___x_446_ = v_reuseFailAlloc_450_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
lean_object* v___x_447_; 
v___x_447_ = lean_nat_add(v___x_399_, v_size_422_);
if (lean_obj_tag(v_r_421_) == 0)
{
lean_object* v_size_448_; 
v_size_448_ = lean_ctor_get(v_r_421_, 0);
lean_inc(v_size_448_);
v___y_432_ = v___x_447_;
v___y_433_ = v___x_446_;
v___y_434_ = v_size_448_;
goto v___jp_431_;
}
else
{
lean_object* v___x_449_; 
v___x_449_ = lean_unsigned_to_nat(0u);
v___y_432_ = v___x_447_;
v___y_433_ = v___x_446_;
v___y_434_ = v___x_449_;
goto v___jp_431_;
}
}
}
}
}
else
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_463_; 
lean_del_object(v___x_394_);
v___x_459_ = lean_nat_add(v___x_399_, v_size_400_);
v___x_460_ = lean_nat_add(v___x_459_, v_size_401_);
lean_dec(v_size_401_);
v___x_461_ = lean_nat_add(v___x_459_, v_size_417_);
lean_dec(v___x_459_);
lean_inc_ref(v_l_391_);
if (v_isShared_416_ == 0)
{
lean_ctor_set(v___x_415_, 4, v_l_404_);
lean_ctor_set(v___x_415_, 3, v_l_391_);
lean_ctor_set(v___x_415_, 2, v_v_390_);
lean_ctor_set(v___x_415_, 1, v_k_389_);
lean_ctor_set(v___x_415_, 0, v___x_461_);
v___x_463_ = v___x_415_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v___x_461_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_476_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_476_, 3, v_l_391_);
lean_ctor_set(v_reuseFailAlloc_476_, 4, v_l_404_);
v___x_463_ = v_reuseFailAlloc_476_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_470_; 
v_isSharedCheck_470_ = !lean_is_exclusive(v_l_391_);
if (v_isSharedCheck_470_ == 0)
{
lean_object* v_unused_471_; lean_object* v_unused_472_; lean_object* v_unused_473_; lean_object* v_unused_474_; lean_object* v_unused_475_; 
v_unused_471_ = lean_ctor_get(v_l_391_, 4);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_l_391_, 3);
lean_dec(v_unused_472_);
v_unused_473_ = lean_ctor_get(v_l_391_, 2);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_l_391_, 1);
lean_dec(v_unused_474_);
v_unused_475_ = lean_ctor_get(v_l_391_, 0);
lean_dec(v_unused_475_);
v___x_465_ = v_l_391_;
v_isShared_466_ = v_isSharedCheck_470_;
goto v_resetjp_464_;
}
else
{
lean_dec(v_l_391_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_470_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v___x_468_; 
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 4, v_r_405_);
lean_ctor_set(v___x_465_, 3, v___x_463_);
lean_ctor_set(v___x_465_, 2, v_v_403_);
lean_ctor_set(v___x_465_, 1, v_k_402_);
lean_ctor_set(v___x_465_, 0, v___x_460_);
v___x_468_ = v___x_465_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_k_402_);
lean_ctor_set(v_reuseFailAlloc_469_, 2, v_v_403_);
lean_ctor_set(v_reuseFailAlloc_469_, 3, v___x_463_);
lean_ctor_set(v_reuseFailAlloc_469_, 4, v_r_405_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
return v___x_468_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_483_; 
v_l_483_ = lean_ctor_get(v_impl_398_, 3);
lean_inc(v_l_483_);
if (lean_obj_tag(v_l_483_) == 0)
{
lean_object* v_r_484_; lean_object* v_k_485_; lean_object* v_v_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_509_; 
v_r_484_ = lean_ctor_get(v_impl_398_, 4);
v_k_485_ = lean_ctor_get(v_impl_398_, 1);
v_v_486_ = lean_ctor_get(v_impl_398_, 2);
v_isSharedCheck_509_ = !lean_is_exclusive(v_impl_398_);
if (v_isSharedCheck_509_ == 0)
{
lean_object* v_unused_510_; lean_object* v_unused_511_; 
v_unused_510_ = lean_ctor_get(v_impl_398_, 3);
lean_dec(v_unused_510_);
v_unused_511_ = lean_ctor_get(v_impl_398_, 0);
lean_dec(v_unused_511_);
v___x_488_ = v_impl_398_;
v_isShared_489_ = v_isSharedCheck_509_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_r_484_);
lean_inc(v_v_486_);
lean_inc(v_k_485_);
lean_dec(v_impl_398_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_509_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v_k_490_; lean_object* v_v_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_505_; 
v_k_490_ = lean_ctor_get(v_l_483_, 1);
v_v_491_ = lean_ctor_get(v_l_483_, 2);
v_isSharedCheck_505_ = !lean_is_exclusive(v_l_483_);
if (v_isSharedCheck_505_ == 0)
{
lean_object* v_unused_506_; lean_object* v_unused_507_; lean_object* v_unused_508_; 
v_unused_506_ = lean_ctor_get(v_l_483_, 4);
lean_dec(v_unused_506_);
v_unused_507_ = lean_ctor_get(v_l_483_, 3);
lean_dec(v_unused_507_);
v_unused_508_ = lean_ctor_get(v_l_483_, 0);
lean_dec(v_unused_508_);
v___x_493_ = v_l_483_;
v_isShared_494_ = v_isSharedCheck_505_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_v_491_);
lean_inc(v_k_490_);
lean_dec(v_l_483_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_505_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_495_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_484_, 2);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 4, v_r_484_);
lean_ctor_set(v___x_493_, 3, v_r_484_);
lean_ctor_set(v___x_493_, 2, v_v_390_);
lean_ctor_set(v___x_493_, 1, v_k_389_);
lean_ctor_set(v___x_493_, 0, v___x_399_);
v___x_497_ = v___x_493_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_399_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_504_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_504_, 3, v_r_484_);
lean_ctor_set(v_reuseFailAlloc_504_, 4, v_r_484_);
v___x_497_ = v_reuseFailAlloc_504_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_499_; 
lean_inc(v_r_484_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v_r_484_);
lean_ctor_set(v___x_488_, 0, v___x_399_);
v___x_499_ = v___x_488_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v___x_399_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_k_485_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v_v_486_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_r_484_);
lean_ctor_set(v_reuseFailAlloc_503_, 4, v_r_484_);
v___x_499_ = v_reuseFailAlloc_503_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
lean_object* v___x_501_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v___x_499_);
lean_ctor_set(v___x_394_, 3, v___x_497_);
lean_ctor_set(v___x_394_, 2, v_v_491_);
lean_ctor_set(v___x_394_, 1, v_k_490_);
lean_ctor_set(v___x_394_, 0, v___x_495_);
v___x_501_ = v___x_394_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v___x_495_);
lean_ctor_set(v_reuseFailAlloc_502_, 1, v_k_490_);
lean_ctor_set(v_reuseFailAlloc_502_, 2, v_v_491_);
lean_ctor_set(v_reuseFailAlloc_502_, 3, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_502_, 4, v___x_499_);
v___x_501_ = v_reuseFailAlloc_502_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
return v___x_501_;
}
}
}
}
}
}
else
{
lean_object* v_r_512_; 
v_r_512_ = lean_ctor_get(v_impl_398_, 4);
lean_inc(v_r_512_);
if (lean_obj_tag(v_r_512_) == 0)
{
lean_object* v_k_513_; lean_object* v_v_514_; lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_525_; 
v_k_513_ = lean_ctor_get(v_impl_398_, 1);
v_v_514_ = lean_ctor_get(v_impl_398_, 2);
v_isSharedCheck_525_ = !lean_is_exclusive(v_impl_398_);
if (v_isSharedCheck_525_ == 0)
{
lean_object* v_unused_526_; lean_object* v_unused_527_; lean_object* v_unused_528_; 
v_unused_526_ = lean_ctor_get(v_impl_398_, 4);
lean_dec(v_unused_526_);
v_unused_527_ = lean_ctor_get(v_impl_398_, 3);
lean_dec(v_unused_527_);
v_unused_528_ = lean_ctor_get(v_impl_398_, 0);
lean_dec(v_unused_528_);
v___x_516_ = v_impl_398_;
v_isShared_517_ = v_isSharedCheck_525_;
goto v_resetjp_515_;
}
else
{
lean_inc(v_v_514_);
lean_inc(v_k_513_);
lean_dec(v_impl_398_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_525_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
lean_object* v___x_518_; lean_object* v___x_520_; 
v___x_518_ = lean_unsigned_to_nat(3u);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 4, v_l_483_);
lean_ctor_set(v___x_516_, 2, v_v_390_);
lean_ctor_set(v___x_516_, 1, v_k_389_);
lean_ctor_set(v___x_516_, 0, v___x_399_);
v___x_520_ = v___x_516_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v___x_399_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_524_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_524_, 3, v_l_483_);
lean_ctor_set(v_reuseFailAlloc_524_, 4, v_l_483_);
v___x_520_ = v_reuseFailAlloc_524_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
lean_object* v___x_522_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_r_512_);
lean_ctor_set(v___x_394_, 3, v___x_520_);
lean_ctor_set(v___x_394_, 2, v_v_514_);
lean_ctor_set(v___x_394_, 1, v_k_513_);
lean_ctor_set(v___x_394_, 0, v___x_518_);
v___x_522_ = v___x_394_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_k_513_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v_v_514_);
lean_ctor_set(v_reuseFailAlloc_523_, 3, v___x_520_);
lean_ctor_set(v_reuseFailAlloc_523_, 4, v_r_512_);
v___x_522_ = v_reuseFailAlloc_523_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
return v___x_522_;
}
}
}
}
else
{
lean_object* v___x_529_; lean_object* v___x_531_; 
v___x_529_ = lean_unsigned_to_nat(2u);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_impl_398_);
lean_ctor_set(v___x_394_, 3, v_r_512_);
lean_ctor_set(v___x_394_, 0, v___x_529_);
v___x_531_ = v___x_394_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_532_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_532_, 3, v_r_512_);
lean_ctor_set(v_reuseFailAlloc_532_, 4, v_impl_398_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
}
}
else
{
lean_object* v___x_534_; 
lean_dec(v_v_390_);
lean_dec(v_k_389_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 2, v_v_386_);
lean_ctor_set(v___x_394_, 1, v_k_385_);
v___x_534_ = v___x_394_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_size_388_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v_k_385_);
lean_ctor_set(v_reuseFailAlloc_535_, 2, v_v_386_);
lean_ctor_set(v_reuseFailAlloc_535_, 3, v_l_391_);
lean_ctor_set(v_reuseFailAlloc_535_, 4, v_r_392_);
v___x_534_ = v_reuseFailAlloc_535_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
return v___x_534_;
}
}
}
else
{
lean_object* v_impl_536_; lean_object* v___x_537_; 
lean_dec(v_size_388_);
v_impl_536_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(v_k_385_, v_v_386_, v_l_391_);
v___x_537_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_392_) == 0)
{
lean_object* v_size_538_; lean_object* v_size_539_; lean_object* v_k_540_; lean_object* v_v_541_; lean_object* v_l_542_; lean_object* v_r_543_; lean_object* v___x_544_; lean_object* v___x_545_; uint8_t v___x_546_; 
v_size_538_ = lean_ctor_get(v_r_392_, 0);
v_size_539_ = lean_ctor_get(v_impl_536_, 0);
v_k_540_ = lean_ctor_get(v_impl_536_, 1);
v_v_541_ = lean_ctor_get(v_impl_536_, 2);
v_l_542_ = lean_ctor_get(v_impl_536_, 3);
v_r_543_ = lean_ctor_get(v_impl_536_, 4);
lean_inc(v_r_543_);
v___x_544_ = lean_unsigned_to_nat(3u);
v___x_545_ = lean_nat_mul(v___x_544_, v_size_538_);
v___x_546_ = lean_nat_dec_lt(v___x_545_, v_size_539_);
lean_dec(v___x_545_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_550_; 
lean_dec(v_r_543_);
v___x_547_ = lean_nat_add(v___x_537_, v_size_539_);
v___x_548_ = lean_nat_add(v___x_547_, v_size_538_);
lean_dec(v___x_547_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 3, v_impl_536_);
lean_ctor_set(v___x_394_, 0, v___x_548_);
v___x_550_ = v___x_394_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_551_; 
v_reuseFailAlloc_551_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_551_, 0, v___x_548_);
lean_ctor_set(v_reuseFailAlloc_551_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_551_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_551_, 3, v_impl_536_);
lean_ctor_set(v_reuseFailAlloc_551_, 4, v_r_392_);
v___x_550_ = v_reuseFailAlloc_551_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
return v___x_550_;
}
}
else
{
lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_617_; 
lean_inc(v_l_542_);
lean_inc(v_v_541_);
lean_inc(v_k_540_);
lean_inc(v_size_539_);
v_isSharedCheck_617_ = !lean_is_exclusive(v_impl_536_);
if (v_isSharedCheck_617_ == 0)
{
lean_object* v_unused_618_; lean_object* v_unused_619_; lean_object* v_unused_620_; lean_object* v_unused_621_; lean_object* v_unused_622_; 
v_unused_618_ = lean_ctor_get(v_impl_536_, 4);
lean_dec(v_unused_618_);
v_unused_619_ = lean_ctor_get(v_impl_536_, 3);
lean_dec(v_unused_619_);
v_unused_620_ = lean_ctor_get(v_impl_536_, 2);
lean_dec(v_unused_620_);
v_unused_621_ = lean_ctor_get(v_impl_536_, 1);
lean_dec(v_unused_621_);
v_unused_622_ = lean_ctor_get(v_impl_536_, 0);
lean_dec(v_unused_622_);
v___x_553_ = v_impl_536_;
v_isShared_554_ = v_isSharedCheck_617_;
goto v_resetjp_552_;
}
else
{
lean_dec(v_impl_536_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_617_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v_size_555_; lean_object* v_size_556_; lean_object* v_k_557_; lean_object* v_v_558_; lean_object* v_l_559_; lean_object* v_r_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v_size_555_ = lean_ctor_get(v_l_542_, 0);
v_size_556_ = lean_ctor_get(v_r_543_, 0);
v_k_557_ = lean_ctor_get(v_r_543_, 1);
v_v_558_ = lean_ctor_get(v_r_543_, 2);
v_l_559_ = lean_ctor_get(v_r_543_, 3);
v_r_560_ = lean_ctor_get(v_r_543_, 4);
v___x_561_ = lean_unsigned_to_nat(2u);
v___x_562_ = lean_nat_mul(v___x_561_, v_size_555_);
v___x_563_ = lean_nat_dec_lt(v_size_556_, v___x_562_);
lean_dec(v___x_562_);
if (v___x_563_ == 0)
{
lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_592_; 
lean_inc(v_r_560_);
lean_inc(v_l_559_);
lean_inc(v_v_558_);
lean_inc(v_k_557_);
v_isSharedCheck_592_ = !lean_is_exclusive(v_r_543_);
if (v_isSharedCheck_592_ == 0)
{
lean_object* v_unused_593_; lean_object* v_unused_594_; lean_object* v_unused_595_; lean_object* v_unused_596_; lean_object* v_unused_597_; 
v_unused_593_ = lean_ctor_get(v_r_543_, 4);
lean_dec(v_unused_593_);
v_unused_594_ = lean_ctor_get(v_r_543_, 3);
lean_dec(v_unused_594_);
v_unused_595_ = lean_ctor_get(v_r_543_, 2);
lean_dec(v_unused_595_);
v_unused_596_ = lean_ctor_get(v_r_543_, 1);
lean_dec(v_unused_596_);
v_unused_597_ = lean_ctor_get(v_r_543_, 0);
lean_dec(v_unused_597_);
v___x_565_ = v_r_543_;
v_isShared_566_ = v_isSharedCheck_592_;
goto v_resetjp_564_;
}
else
{
lean_dec(v_r_543_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_592_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___y_570_; lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___x_580_; lean_object* v___y_582_; 
v___x_567_ = lean_nat_add(v___x_537_, v_size_539_);
lean_dec(v_size_539_);
v___x_568_ = lean_nat_add(v___x_567_, v_size_538_);
lean_dec(v___x_567_);
v___x_580_ = lean_nat_add(v___x_537_, v_size_555_);
if (lean_obj_tag(v_l_559_) == 0)
{
lean_object* v_size_590_; 
v_size_590_ = lean_ctor_get(v_l_559_, 0);
lean_inc(v_size_590_);
v___y_582_ = v_size_590_;
goto v___jp_581_;
}
else
{
lean_object* v___x_591_; 
v___x_591_ = lean_unsigned_to_nat(0u);
v___y_582_ = v___x_591_;
goto v___jp_581_;
}
v___jp_569_:
{
lean_object* v___x_573_; lean_object* v___x_575_; 
v___x_573_ = lean_nat_add(v___y_570_, v___y_572_);
lean_dec(v___y_572_);
lean_dec(v___y_570_);
if (v_isShared_566_ == 0)
{
lean_ctor_set(v___x_565_, 4, v_r_392_);
lean_ctor_set(v___x_565_, 3, v_r_560_);
lean_ctor_set(v___x_565_, 2, v_v_390_);
lean_ctor_set(v___x_565_, 1, v_k_389_);
lean_ctor_set(v___x_565_, 0, v___x_573_);
v___x_575_ = v___x_565_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_573_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_579_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_579_, 3, v_r_560_);
lean_ctor_set(v_reuseFailAlloc_579_, 4, v_r_392_);
v___x_575_ = v_reuseFailAlloc_579_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_577_; 
if (v_isShared_554_ == 0)
{
lean_ctor_set(v___x_553_, 4, v___x_575_);
lean_ctor_set(v___x_553_, 3, v___y_571_);
lean_ctor_set(v___x_553_, 2, v_v_558_);
lean_ctor_set(v___x_553_, 1, v_k_557_);
lean_ctor_set(v___x_553_, 0, v___x_568_);
v___x_577_ = v___x_553_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___x_568_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v_k_557_);
lean_ctor_set(v_reuseFailAlloc_578_, 2, v_v_558_);
lean_ctor_set(v_reuseFailAlloc_578_, 3, v___y_571_);
lean_ctor_set(v_reuseFailAlloc_578_, 4, v___x_575_);
v___x_577_ = v_reuseFailAlloc_578_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
return v___x_577_;
}
}
}
v___jp_581_:
{
lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_583_ = lean_nat_add(v___x_580_, v___y_582_);
lean_dec(v___y_582_);
lean_dec(v___x_580_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_l_559_);
lean_ctor_set(v___x_394_, 3, v_l_542_);
lean_ctor_set(v___x_394_, 2, v_v_541_);
lean_ctor_set(v___x_394_, 1, v_k_540_);
lean_ctor_set(v___x_394_, 0, v___x_583_);
v___x_585_ = v___x_394_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_583_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v_k_540_);
lean_ctor_set(v_reuseFailAlloc_589_, 2, v_v_541_);
lean_ctor_set(v_reuseFailAlloc_589_, 3, v_l_542_);
lean_ctor_set(v_reuseFailAlloc_589_, 4, v_l_559_);
v___x_585_ = v_reuseFailAlloc_589_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_586_; 
v___x_586_ = lean_nat_add(v___x_537_, v_size_538_);
if (lean_obj_tag(v_r_560_) == 0)
{
lean_object* v_size_587_; 
v_size_587_ = lean_ctor_get(v_r_560_, 0);
lean_inc(v_size_587_);
v___y_570_ = v___x_586_;
v___y_571_ = v___x_585_;
v___y_572_ = v_size_587_;
goto v___jp_569_;
}
else
{
lean_object* v___x_588_; 
v___x_588_ = lean_unsigned_to_nat(0u);
v___y_570_ = v___x_586_;
v___y_571_ = v___x_585_;
v___y_572_ = v___x_588_;
goto v___jp_569_;
}
}
}
}
}
else
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_603_; 
lean_del_object(v___x_394_);
v___x_598_ = lean_nat_add(v___x_537_, v_size_539_);
lean_dec(v_size_539_);
v___x_599_ = lean_nat_add(v___x_598_, v_size_538_);
lean_dec(v___x_598_);
v___x_600_ = lean_nat_add(v___x_537_, v_size_538_);
v___x_601_ = lean_nat_add(v___x_600_, v_size_556_);
lean_dec(v___x_600_);
lean_inc_ref(v_r_392_);
if (v_isShared_554_ == 0)
{
lean_ctor_set(v___x_553_, 4, v_r_392_);
lean_ctor_set(v___x_553_, 3, v_r_543_);
lean_ctor_set(v___x_553_, 2, v_v_390_);
lean_ctor_set(v___x_553_, 1, v_k_389_);
lean_ctor_set(v___x_553_, 0, v___x_601_);
v___x_603_ = v___x_553_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_601_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_616_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_616_, 3, v_r_543_);
lean_ctor_set(v_reuseFailAlloc_616_, 4, v_r_392_);
v___x_603_ = v_reuseFailAlloc_616_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_610_; 
v_isSharedCheck_610_ = !lean_is_exclusive(v_r_392_);
if (v_isSharedCheck_610_ == 0)
{
lean_object* v_unused_611_; lean_object* v_unused_612_; lean_object* v_unused_613_; lean_object* v_unused_614_; lean_object* v_unused_615_; 
v_unused_611_ = lean_ctor_get(v_r_392_, 4);
lean_dec(v_unused_611_);
v_unused_612_ = lean_ctor_get(v_r_392_, 3);
lean_dec(v_unused_612_);
v_unused_613_ = lean_ctor_get(v_r_392_, 2);
lean_dec(v_unused_613_);
v_unused_614_ = lean_ctor_get(v_r_392_, 1);
lean_dec(v_unused_614_);
v_unused_615_ = lean_ctor_get(v_r_392_, 0);
lean_dec(v_unused_615_);
v___x_605_ = v_r_392_;
v_isShared_606_ = v_isSharedCheck_610_;
goto v_resetjp_604_;
}
else
{
lean_dec(v_r_392_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_610_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v___x_608_; 
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 4, v___x_603_);
lean_ctor_set(v___x_605_, 3, v_l_542_);
lean_ctor_set(v___x_605_, 2, v_v_541_);
lean_ctor_set(v___x_605_, 1, v_k_540_);
lean_ctor_set(v___x_605_, 0, v___x_599_);
v___x_608_ = v___x_605_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_609_, 1, v_k_540_);
lean_ctor_set(v_reuseFailAlloc_609_, 2, v_v_541_);
lean_ctor_set(v_reuseFailAlloc_609_, 3, v_l_542_);
lean_ctor_set(v_reuseFailAlloc_609_, 4, v___x_603_);
v___x_608_ = v_reuseFailAlloc_609_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
return v___x_608_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_623_; 
v_l_623_ = lean_ctor_get(v_impl_536_, 3);
if (lean_obj_tag(v_l_623_) == 0)
{
lean_object* v_r_624_; lean_object* v_k_625_; lean_object* v_v_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_637_; 
lean_inc_ref(v_l_623_);
v_r_624_ = lean_ctor_get(v_impl_536_, 4);
v_k_625_ = lean_ctor_get(v_impl_536_, 1);
v_v_626_ = lean_ctor_get(v_impl_536_, 2);
v_isSharedCheck_637_ = !lean_is_exclusive(v_impl_536_);
if (v_isSharedCheck_637_ == 0)
{
lean_object* v_unused_638_; lean_object* v_unused_639_; 
v_unused_638_ = lean_ctor_get(v_impl_536_, 3);
lean_dec(v_unused_638_);
v_unused_639_ = lean_ctor_get(v_impl_536_, 0);
lean_dec(v_unused_639_);
v___x_628_ = v_impl_536_;
v_isShared_629_ = v_isSharedCheck_637_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_r_624_);
lean_inc(v_v_626_);
lean_inc(v_k_625_);
lean_dec(v_impl_536_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_637_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_630_; lean_object* v___x_632_; 
v___x_630_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_624_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 3, v_r_624_);
lean_ctor_set(v___x_628_, 2, v_v_390_);
lean_ctor_set(v___x_628_, 1, v_k_389_);
lean_ctor_set(v___x_628_, 0, v___x_537_);
v___x_632_ = v___x_628_;
goto v_reusejp_631_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v___x_537_);
lean_ctor_set(v_reuseFailAlloc_636_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_636_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_636_, 3, v_r_624_);
lean_ctor_set(v_reuseFailAlloc_636_, 4, v_r_624_);
v___x_632_ = v_reuseFailAlloc_636_;
goto v_reusejp_631_;
}
v_reusejp_631_:
{
lean_object* v___x_634_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v___x_632_);
lean_ctor_set(v___x_394_, 3, v_l_623_);
lean_ctor_set(v___x_394_, 2, v_v_626_);
lean_ctor_set(v___x_394_, 1, v_k_625_);
lean_ctor_set(v___x_394_, 0, v___x_630_);
v___x_634_ = v___x_394_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v___x_630_);
lean_ctor_set(v_reuseFailAlloc_635_, 1, v_k_625_);
lean_ctor_set(v_reuseFailAlloc_635_, 2, v_v_626_);
lean_ctor_set(v_reuseFailAlloc_635_, 3, v_l_623_);
lean_ctor_set(v_reuseFailAlloc_635_, 4, v___x_632_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
}
else
{
lean_object* v_r_640_; 
v_r_640_ = lean_ctor_get(v_impl_536_, 4);
lean_inc(v_r_640_);
if (lean_obj_tag(v_r_640_) == 0)
{
lean_object* v_k_641_; lean_object* v_v_642_; lean_object* v___x_644_; uint8_t v_isShared_645_; uint8_t v_isSharedCheck_665_; 
lean_inc(v_l_623_);
v_k_641_ = lean_ctor_get(v_impl_536_, 1);
v_v_642_ = lean_ctor_get(v_impl_536_, 2);
v_isSharedCheck_665_ = !lean_is_exclusive(v_impl_536_);
if (v_isSharedCheck_665_ == 0)
{
lean_object* v_unused_666_; lean_object* v_unused_667_; lean_object* v_unused_668_; 
v_unused_666_ = lean_ctor_get(v_impl_536_, 4);
lean_dec(v_unused_666_);
v_unused_667_ = lean_ctor_get(v_impl_536_, 3);
lean_dec(v_unused_667_);
v_unused_668_ = lean_ctor_get(v_impl_536_, 0);
lean_dec(v_unused_668_);
v___x_644_ = v_impl_536_;
v_isShared_645_ = v_isSharedCheck_665_;
goto v_resetjp_643_;
}
else
{
lean_inc(v_v_642_);
lean_inc(v_k_641_);
lean_dec(v_impl_536_);
v___x_644_ = lean_box(0);
v_isShared_645_ = v_isSharedCheck_665_;
goto v_resetjp_643_;
}
v_resetjp_643_:
{
lean_object* v_k_646_; lean_object* v_v_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_661_; 
v_k_646_ = lean_ctor_get(v_r_640_, 1);
v_v_647_ = lean_ctor_get(v_r_640_, 2);
v_isSharedCheck_661_ = !lean_is_exclusive(v_r_640_);
if (v_isSharedCheck_661_ == 0)
{
lean_object* v_unused_662_; lean_object* v_unused_663_; lean_object* v_unused_664_; 
v_unused_662_ = lean_ctor_get(v_r_640_, 4);
lean_dec(v_unused_662_);
v_unused_663_ = lean_ctor_get(v_r_640_, 3);
lean_dec(v_unused_663_);
v_unused_664_ = lean_ctor_get(v_r_640_, 0);
lean_dec(v_unused_664_);
v___x_649_ = v_r_640_;
v_isShared_650_ = v_isSharedCheck_661_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_v_647_);
lean_inc(v_k_646_);
lean_dec(v_r_640_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_661_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_651_; lean_object* v___x_653_; 
v___x_651_ = lean_unsigned_to_nat(3u);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 4, v_l_623_);
lean_ctor_set(v___x_649_, 3, v_l_623_);
lean_ctor_set(v___x_649_, 2, v_v_642_);
lean_ctor_set(v___x_649_, 1, v_k_641_);
lean_ctor_set(v___x_649_, 0, v___x_537_);
v___x_653_ = v___x_649_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_537_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v_k_641_);
lean_ctor_set(v_reuseFailAlloc_660_, 2, v_v_642_);
lean_ctor_set(v_reuseFailAlloc_660_, 3, v_l_623_);
lean_ctor_set(v_reuseFailAlloc_660_, 4, v_l_623_);
v___x_653_ = v_reuseFailAlloc_660_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
lean_object* v___x_655_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 4, v_l_623_);
lean_ctor_set(v___x_644_, 2, v_v_390_);
lean_ctor_set(v___x_644_, 1, v_k_389_);
lean_ctor_set(v___x_644_, 0, v___x_537_);
v___x_655_ = v___x_644_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v___x_537_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_659_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_659_, 3, v_l_623_);
lean_ctor_set(v_reuseFailAlloc_659_, 4, v_l_623_);
v___x_655_ = v_reuseFailAlloc_659_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
lean_object* v___x_657_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v___x_655_);
lean_ctor_set(v___x_394_, 3, v___x_653_);
lean_ctor_set(v___x_394_, 2, v_v_647_);
lean_ctor_set(v___x_394_, 1, v_k_646_);
lean_ctor_set(v___x_394_, 0, v___x_651_);
v___x_657_ = v___x_394_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_651_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_k_646_);
lean_ctor_set(v_reuseFailAlloc_658_, 2, v_v_647_);
lean_ctor_set(v_reuseFailAlloc_658_, 3, v___x_653_);
lean_ctor_set(v_reuseFailAlloc_658_, 4, v___x_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
}
}
}
else
{
lean_object* v___x_669_; lean_object* v___x_671_; 
v___x_669_ = lean_unsigned_to_nat(2u);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_r_640_);
lean_ctor_set(v___x_394_, 3, v_impl_536_);
lean_ctor_set(v___x_394_, 0, v___x_669_);
v___x_671_ = v___x_394_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_669_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_k_389_);
lean_ctor_set(v_reuseFailAlloc_672_, 2, v_v_390_);
lean_ctor_set(v_reuseFailAlloc_672_, 3, v_impl_536_);
lean_ctor_set(v_reuseFailAlloc_672_, 4, v_r_640_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_674_ = lean_unsigned_to_nat(1u);
v___x_675_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
lean_ctor_set(v___x_675_, 1, v_k_385_);
lean_ctor_set(v___x_675_, 2, v_v_386_);
lean_ctor_set(v___x_675_, 3, v_t_387_);
lean_ctor_set(v___x_675_, 4, v_t_387_);
return v___x_675_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4___lam__0(lean_object* v_overlapping_676_, lean_object* v_s_x3f_677_){
_start:
{
lean_object* v___y_679_; 
if (lean_obj_tag(v_s_x3f_677_) == 0)
{
lean_object* v___x_685_; 
v___x_685_ = lean_box(1);
v___y_679_ = v___x_685_;
goto v___jp_678_;
}
else
{
lean_object* v_val_686_; 
v_val_686_ = lean_ctor_get(v_s_x3f_677_, 0);
lean_inc(v_val_686_);
lean_dec_ref_known(v_s_x3f_677_, 1);
v___y_679_ = v_val_686_;
goto v___jp_678_;
}
v___jp_678_:
{
uint8_t v___x_680_; 
v___x_680_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(v_overlapping_676_, v___y_679_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_681_ = lean_box(0);
v___x_682_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(v_overlapping_676_, v___x_681_, v___y_679_);
v___x_683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
return v___x_683_;
}
else
{
lean_object* v___x_684_; 
lean_dec(v_overlapping_676_);
v___x_684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_684_, 0, v___y_679_);
return v___x_684_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4(lean_object* v_overlapping_687_, lean_object* v_a_688_, lean_object* v_x_689_){
_start:
{
if (lean_obj_tag(v_x_689_) == 0)
{
lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v_val_692_; lean_object* v___x_693_; 
v___x_690_ = lean_box(0);
v___x_691_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4___lam__0(v_overlapping_687_, v___x_690_);
v_val_692_ = lean_ctor_get(v___x_691_, 0);
lean_inc(v_val_692_);
lean_dec(v___x_691_);
v___x_693_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_693_, 0, v_a_688_);
lean_ctor_set(v___x_693_, 1, v_val_692_);
lean_ctor_set(v___x_693_, 2, v_x_689_);
return v___x_693_;
}
else
{
lean_object* v_key_694_; lean_object* v_value_695_; lean_object* v_tail_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_711_; 
v_key_694_ = lean_ctor_get(v_x_689_, 0);
v_value_695_ = lean_ctor_get(v_x_689_, 1);
v_tail_696_ = lean_ctor_get(v_x_689_, 2);
v_isSharedCheck_711_ = !lean_is_exclusive(v_x_689_);
if (v_isSharedCheck_711_ == 0)
{
v___x_698_ = v_x_689_;
v_isShared_699_ = v_isSharedCheck_711_;
goto v_resetjp_697_;
}
else
{
lean_inc(v_tail_696_);
lean_inc(v_value_695_);
lean_inc(v_key_694_);
lean_dec(v_x_689_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_711_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
uint8_t v___x_700_; 
v___x_700_ = lean_nat_dec_eq(v_key_694_, v_a_688_);
if (v___x_700_ == 0)
{
lean_object* v_tail_701_; lean_object* v___x_703_; 
v_tail_701_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4(v_overlapping_687_, v_a_688_, v_tail_696_);
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 2, v_tail_701_);
v___x_703_ = v___x_698_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_key_694_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_value_695_);
lean_ctor_set(v_reuseFailAlloc_704_, 2, v_tail_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
else
{
lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v_val_707_; lean_object* v___x_709_; 
lean_dec(v_key_694_);
v___x_705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_705_, 0, v_value_695_);
v___x_706_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4___lam__0(v_overlapping_687_, v___x_705_);
v_val_707_ = lean_ctor_get(v___x_706_, 0);
lean_inc(v_val_707_);
lean_dec(v___x_706_);
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 1, v_val_707_);
lean_ctor_set(v___x_698_, 0, v_a_688_);
v___x_709_ = v___x_698_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_a_688_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_val_707_);
lean_ctor_set(v_reuseFailAlloc_710_, 2, v_tail_696_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(lean_object* v_a_712_, lean_object* v_x_713_){
_start:
{
if (lean_obj_tag(v_x_713_) == 0)
{
uint8_t v___x_714_; 
v___x_714_ = 0;
return v___x_714_;
}
else
{
lean_object* v_key_715_; lean_object* v_tail_716_; uint8_t v___x_717_; 
v_key_715_ = lean_ctor_get(v_x_713_, 0);
v_tail_716_ = lean_ctor_get(v_x_713_, 2);
v___x_717_ = lean_nat_dec_eq(v_key_715_, v_a_712_);
if (v___x_717_ == 0)
{
v_x_713_ = v_tail_716_;
goto _start;
}
else
{
return v___x_717_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg___boxed(lean_object* v_a_719_, lean_object* v_x_720_){
_start:
{
uint8_t v_res_721_; lean_object* v_r_722_; 
v_res_721_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(v_a_719_, v_x_720_);
lean_dec(v_x_720_);
lean_dec(v_a_719_);
v_r_722_ = lean_box(v_res_721_);
return v_r_722_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5___redArg(lean_object* v_x_723_, lean_object* v_x_724_){
_start:
{
if (lean_obj_tag(v_x_724_) == 0)
{
return v_x_723_;
}
else
{
lean_object* v_key_725_; lean_object* v_value_726_; lean_object* v_tail_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_750_; 
v_key_725_ = lean_ctor_get(v_x_724_, 0);
v_value_726_ = lean_ctor_get(v_x_724_, 1);
v_tail_727_ = lean_ctor_get(v_x_724_, 2);
v_isSharedCheck_750_ = !lean_is_exclusive(v_x_724_);
if (v_isSharedCheck_750_ == 0)
{
v___x_729_ = v_x_724_;
v_isShared_730_ = v_isSharedCheck_750_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_tail_727_);
lean_inc(v_value_726_);
lean_inc(v_key_725_);
lean_dec(v_x_724_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_750_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_731_; uint64_t v___x_732_; uint64_t v___x_733_; uint64_t v___x_734_; uint64_t v_fold_735_; uint64_t v___x_736_; uint64_t v___x_737_; uint64_t v___x_738_; size_t v___x_739_; size_t v___x_740_; size_t v___x_741_; size_t v___x_742_; size_t v___x_743_; lean_object* v___x_744_; lean_object* v___x_746_; 
v___x_731_ = lean_array_get_size(v_x_723_);
v___x_732_ = lean_uint64_of_nat(v_key_725_);
v___x_733_ = 32ULL;
v___x_734_ = lean_uint64_shift_right(v___x_732_, v___x_733_);
v_fold_735_ = lean_uint64_xor(v___x_732_, v___x_734_);
v___x_736_ = 16ULL;
v___x_737_ = lean_uint64_shift_right(v_fold_735_, v___x_736_);
v___x_738_ = lean_uint64_xor(v_fold_735_, v___x_737_);
v___x_739_ = lean_uint64_to_usize(v___x_738_);
v___x_740_ = lean_usize_of_nat(v___x_731_);
v___x_741_ = ((size_t)1ULL);
v___x_742_ = lean_usize_sub(v___x_740_, v___x_741_);
v___x_743_ = lean_usize_land(v___x_739_, v___x_742_);
v___x_744_ = lean_array_uget_borrowed(v_x_723_, v___x_743_);
lean_inc(v___x_744_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 2, v___x_744_);
v___x_746_ = v___x_729_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_key_725_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_value_726_);
lean_ctor_set(v_reuseFailAlloc_749_, 2, v___x_744_);
v___x_746_ = v_reuseFailAlloc_749_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
lean_object* v___x_747_; 
v___x_747_ = lean_array_uset(v_x_723_, v___x_743_, v___x_746_);
v_x_723_ = v___x_747_;
v_x_724_ = v_tail_727_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4___redArg(lean_object* v_i_751_, lean_object* v_source_752_, lean_object* v_target_753_){
_start:
{
lean_object* v___x_754_; uint8_t v___x_755_; 
v___x_754_ = lean_array_get_size(v_source_752_);
v___x_755_ = lean_nat_dec_lt(v_i_751_, v___x_754_);
if (v___x_755_ == 0)
{
lean_dec_ref(v_source_752_);
lean_dec(v_i_751_);
return v_target_753_;
}
else
{
lean_object* v_es_756_; lean_object* v___x_757_; lean_object* v_source_758_; lean_object* v_target_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v_es_756_ = lean_array_fget(v_source_752_, v_i_751_);
v___x_757_ = lean_box(0);
v_source_758_ = lean_array_fset(v_source_752_, v_i_751_, v___x_757_);
v_target_759_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5___redArg(v_target_753_, v_es_756_);
v___x_760_ = lean_unsigned_to_nat(1u);
v___x_761_ = lean_nat_add(v_i_751_, v___x_760_);
lean_dec(v_i_751_);
v_i_751_ = v___x_761_;
v_source_752_ = v_source_758_;
v_target_753_ = v_target_759_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3___redArg(lean_object* v_data_763_){
_start:
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v_nbuckets_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_764_ = lean_array_get_size(v_data_763_);
v___x_765_ = lean_unsigned_to_nat(2u);
v_nbuckets_766_ = lean_nat_mul(v___x_764_, v___x_765_);
v___x_767_ = lean_unsigned_to_nat(0u);
v___x_768_ = lean_box(0);
v___x_769_ = lean_mk_array(v_nbuckets_766_, v___x_768_);
v___x_770_ = lean_array_propagate_mark(v_data_763_, v___x_769_);
v___x_771_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4___redArg(v___x_767_, v_data_763_, v___x_770_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2(lean_object* v_overlapping_772_, lean_object* v_m_773_, lean_object* v_a_774_){
_start:
{
lean_object* v_size_775_; lean_object* v_buckets_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_828_; 
v_size_775_ = lean_ctor_get(v_m_773_, 0);
v_buckets_776_ = lean_ctor_get(v_m_773_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v_m_773_);
if (v_isSharedCheck_828_ == 0)
{
v___x_778_ = v_m_773_;
v_isShared_779_ = v_isSharedCheck_828_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_buckets_776_);
lean_inc(v_size_775_);
lean_dec(v_m_773_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_828_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v___x_780_; uint64_t v___x_781_; uint64_t v___x_782_; uint64_t v___x_783_; uint64_t v_fold_784_; uint64_t v___x_785_; uint64_t v___x_786_; uint64_t v___x_787_; size_t v___x_788_; size_t v___x_789_; size_t v___x_790_; size_t v___x_791_; size_t v___x_792_; lean_object* v_bkt_793_; lean_object* v___y_795_; uint8_t v___x_813_; 
v___x_780_ = lean_array_get_size(v_buckets_776_);
v___x_781_ = lean_uint64_of_nat(v_a_774_);
v___x_782_ = 32ULL;
v___x_783_ = lean_uint64_shift_right(v___x_781_, v___x_782_);
v_fold_784_ = lean_uint64_xor(v___x_781_, v___x_783_);
v___x_785_ = 16ULL;
v___x_786_ = lean_uint64_shift_right(v_fold_784_, v___x_785_);
v___x_787_ = lean_uint64_xor(v_fold_784_, v___x_786_);
v___x_788_ = lean_uint64_to_usize(v___x_787_);
v___x_789_ = lean_usize_of_nat(v___x_780_);
v___x_790_ = ((size_t)1ULL);
v___x_791_ = lean_usize_sub(v___x_789_, v___x_790_);
v___x_792_ = lean_usize_land(v___x_788_, v___x_791_);
v_bkt_793_ = lean_array_uget_borrowed(v_buckets_776_, v___x_792_);
v___x_813_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(v_a_774_, v_bkt_793_);
if (v___x_813_ == 0)
{
lean_object* v___x_814_; uint8_t v___x_815_; 
v___x_814_ = lean_box(1);
v___x_815_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(v_overlapping_772_, v___x_814_);
if (v___x_815_ == 0)
{
lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_816_ = lean_box(0);
v___x_817_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(v_overlapping_772_, v___x_816_, v___x_814_);
v___y_795_ = v___x_817_;
goto v___jp_794_;
}
else
{
lean_dec(v_overlapping_772_);
v___y_795_ = v___x_814_;
goto v___jp_794_;
}
}
else
{
lean_object* v___x_818_; lean_object* v_buckets_x27_819_; lean_object* v_bkt_x27_820_; lean_object* v___y_822_; uint8_t v___x_825_; 
lean_inc(v_bkt_793_);
lean_del_object(v___x_778_);
v___x_818_ = lean_box(0);
v_buckets_x27_819_ = lean_array_uset(v_buckets_776_, v___x_792_, v___x_818_);
lean_inc(v_a_774_);
v_bkt_x27_820_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__4(v_overlapping_772_, v_a_774_, v_bkt_793_);
v___x_825_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(v_a_774_, v_bkt_x27_820_);
lean_dec(v_a_774_);
if (v___x_825_ == 0)
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = lean_unsigned_to_nat(1u);
v___x_827_ = lean_nat_sub(v_size_775_, v___x_826_);
lean_dec(v_size_775_);
v___y_822_ = v___x_827_;
goto v___jp_821_;
}
else
{
v___y_822_ = v_size_775_;
goto v___jp_821_;
}
v___jp_821_:
{
lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_823_ = lean_array_uset(v_buckets_x27_819_, v___x_792_, v_bkt_x27_820_);
v___x_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_824_, 0, v___y_822_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
return v___x_824_;
}
}
v___jp_794_:
{
lean_object* v___x_796_; lean_object* v_size_x27_797_; lean_object* v___x_798_; lean_object* v_buckets_x27_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; uint8_t v___x_805_; 
v___x_796_ = lean_unsigned_to_nat(1u);
v_size_x27_797_ = lean_nat_add(v_size_775_, v___x_796_);
lean_dec(v_size_775_);
lean_inc(v_bkt_793_);
v___x_798_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_798_, 0, v_a_774_);
lean_ctor_set(v___x_798_, 1, v___y_795_);
lean_ctor_set(v___x_798_, 2, v_bkt_793_);
v_buckets_x27_799_ = lean_array_uset(v_buckets_776_, v___x_792_, v___x_798_);
v___x_800_ = lean_unsigned_to_nat(4u);
v___x_801_ = lean_nat_mul(v_size_x27_797_, v___x_800_);
v___x_802_ = lean_unsigned_to_nat(3u);
v___x_803_ = lean_nat_div(v___x_801_, v___x_802_);
lean_dec(v___x_801_);
v___x_804_ = lean_array_get_size(v_buckets_x27_799_);
v___x_805_ = lean_nat_dec_le(v___x_803_, v___x_804_);
lean_dec(v___x_803_);
if (v___x_805_ == 0)
{
lean_object* v_val_806_; lean_object* v___x_808_; 
v_val_806_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3___redArg(v_buckets_x27_799_);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 1, v_val_806_);
lean_ctor_set(v___x_778_, 0, v_size_x27_797_);
v___x_808_ = v___x_778_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v_size_x27_797_);
lean_ctor_set(v_reuseFailAlloc_809_, 1, v_val_806_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
else
{
lean_object* v___x_811_; 
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 1, v_buckets_x27_799_);
lean_ctor_set(v___x_778_, 0, v_size_x27_797_);
v___x_811_ = v___x_778_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v_size_x27_797_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v_buckets_x27_799_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_insert(lean_object* v_o_829_, lean_object* v_overlapping_830_, lean_object* v_overlapped_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2(v_overlapping_830_, v_o_829_, v_overlapped_831_);
return v___x_832_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0(lean_object* v_00_u03b2_833_, lean_object* v_k_834_, lean_object* v_t_835_){
_start:
{
uint8_t v___x_836_; 
v___x_836_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___redArg(v_k_834_, v_t_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0___boxed(lean_object* v_00_u03b2_837_, lean_object* v_k_838_, lean_object* v_t_839_){
_start:
{
uint8_t v_res_840_; lean_object* v_r_841_; 
v_res_840_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Match_Overlaps_insert_spec__0(v_00_u03b2_837_, v_k_838_, v_t_839_);
lean_dec(v_t_839_);
lean_dec(v_k_838_);
v_r_841_ = lean_box(v_res_840_);
return v_r_841_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1(lean_object* v_00_u03b2_842_, lean_object* v_k_843_, lean_object* v_v_844_, lean_object* v_t_845_, lean_object* v_hl_846_){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Match_Overlaps_insert_spec__1___redArg(v_k_843_, v_v_844_, v_t_845_);
return v___x_847_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2(lean_object* v_00_u03b2_848_, lean_object* v_a_849_, lean_object* v_x_850_){
_start:
{
uint8_t v___x_851_; 
v___x_851_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___redArg(v_a_849_, v_x_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2___boxed(lean_object* v_00_u03b2_852_, lean_object* v_a_853_, lean_object* v_x_854_){
_start:
{
uint8_t v_res_855_; lean_object* v_r_856_; 
v_res_855_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__2(v_00_u03b2_852_, v_a_853_, v_x_854_);
lean_dec(v_x_854_);
lean_dec(v_a_853_);
v_r_856_ = lean_box(v_res_855_);
return v_r_856_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3(lean_object* v_00_u03b2_857_, lean_object* v_data_858_){
_start:
{
lean_object* v___x_859_; 
v___x_859_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3___redArg(v_data_858_);
return v___x_859_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_860_, lean_object* v_i_861_, lean_object* v_source_862_, lean_object* v_target_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4___redArg(v_i_861_, v_source_862_, v_target_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_865_, lean_object* v_x_866_, lean_object* v_x_867_){
_start:
{
lean_object* v___x_868_; 
v___x_868_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Meta_Match_Overlaps_insert_spec__2_spec__3_spec__4_spec__5___redArg(v_x_866_, v_x_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg(lean_object* v_a_869_, lean_object* v_x_870_){
_start:
{
if (lean_obj_tag(v_x_870_) == 0)
{
lean_object* v___x_871_; 
v___x_871_ = lean_box(0);
return v___x_871_;
}
else
{
lean_object* v_key_872_; lean_object* v_value_873_; lean_object* v_tail_874_; uint8_t v___x_875_; 
v_key_872_ = lean_ctor_get(v_x_870_, 0);
v_value_873_ = lean_ctor_get(v_x_870_, 1);
v_tail_874_ = lean_ctor_get(v_x_870_, 2);
v___x_875_ = lean_nat_dec_eq(v_key_872_, v_a_869_);
if (v___x_875_ == 0)
{
v_x_870_ = v_tail_874_;
goto _start;
}
else
{
lean_object* v___x_877_; 
lean_inc(v_value_873_);
v___x_877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_877_, 0, v_value_873_);
return v___x_877_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg___boxed(lean_object* v_a_878_, lean_object* v_x_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg(v_a_878_, v_x_879_);
lean_dec(v_x_879_);
lean_dec(v_a_878_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg(lean_object* v_m_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_buckets_883_; lean_object* v___x_884_; uint64_t v___x_885_; uint64_t v___x_886_; uint64_t v___x_887_; uint64_t v_fold_888_; uint64_t v___x_889_; uint64_t v___x_890_; uint64_t v___x_891_; size_t v___x_892_; size_t v___x_893_; size_t v___x_894_; size_t v___x_895_; size_t v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; 
v_buckets_883_ = lean_ctor_get(v_m_881_, 1);
v___x_884_ = lean_array_get_size(v_buckets_883_);
v___x_885_ = lean_uint64_of_nat(v_a_882_);
v___x_886_ = 32ULL;
v___x_887_ = lean_uint64_shift_right(v___x_885_, v___x_886_);
v_fold_888_ = lean_uint64_xor(v___x_885_, v___x_887_);
v___x_889_ = 16ULL;
v___x_890_ = lean_uint64_shift_right(v_fold_888_, v___x_889_);
v___x_891_ = lean_uint64_xor(v_fold_888_, v___x_890_);
v___x_892_ = lean_uint64_to_usize(v___x_891_);
v___x_893_ = lean_usize_of_nat(v___x_884_);
v___x_894_ = ((size_t)1ULL);
v___x_895_ = lean_usize_sub(v___x_893_, v___x_894_);
v___x_896_ = lean_usize_land(v___x_892_, v___x_895_);
v___x_897_ = lean_array_uget_borrowed(v_buckets_883_, v___x_896_);
v___x_898_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg(v_a_882_, v___x_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg___boxed(lean_object* v_m_899_, lean_object* v_a_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg(v_m_899_, v_a_900_);
lean_dec(v_a_900_);
lean_dec_ref(v_m_899_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1_spec__2(lean_object* v_init_902_, lean_object* v_x_903_){
_start:
{
if (lean_obj_tag(v_x_903_) == 0)
{
lean_object* v_k_904_; lean_object* v_l_905_; lean_object* v_r_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v_k_904_ = lean_ctor_get(v_x_903_, 1);
lean_inc(v_k_904_);
v_l_905_ = lean_ctor_get(v_x_903_, 3);
lean_inc(v_l_905_);
v_r_906_ = lean_ctor_get(v_x_903_, 4);
lean_inc(v_r_906_);
lean_dec_ref_known(v_x_903_, 5);
v___x_907_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1_spec__2(v_init_902_, v_l_905_);
v___x_908_ = lean_array_push(v___x_907_, v_k_904_);
v_init_902_ = v___x_908_;
v_x_903_ = v_r_906_;
goto _start;
}
else
{
return v_init_902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_overlapping(lean_object* v_o_912_, lean_object* v_overlapped_913_){
_start:
{
lean_object* v___x_914_; 
v___x_914_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg(v_o_912_, v_overlapped_913_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_object* v___x_915_; 
v___x_915_ = ((lean_object*)(l_Lean_Meta_Match_Overlaps_overlapping___closed__0));
return v___x_915_;
}
else
{
lean_object* v_val_916_; lean_object* v___y_918_; 
v_val_916_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_val_916_);
lean_dec_ref_known(v___x_914_, 1);
if (lean_obj_tag(v_val_916_) == 0)
{
lean_object* v_size_921_; 
v_size_921_ = lean_ctor_get(v_val_916_, 0);
lean_inc(v_size_921_);
v___y_918_ = v_size_921_;
goto v___jp_917_;
}
else
{
lean_object* v___x_922_; 
v___x_922_ = lean_unsigned_to_nat(0u);
v___y_918_ = v___x_922_;
goto v___jp_917_;
}
v___jp_917_:
{
lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_919_ = lean_mk_empty_array_with_capacity(v___y_918_);
lean_dec(v___y_918_);
v___x_920_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1_spec__2(v___x_919_, v_val_916_);
return v___x_920_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Overlaps_overlapping___boxed(lean_object* v_o_923_, lean_object* v_overlapped_924_){
_start:
{
lean_object* v_res_925_; 
v_res_925_ = l_Lean_Meta_Match_Overlaps_overlapping(v_o_923_, v_overlapped_924_);
lean_dec(v_overlapped_924_);
lean_dec_ref(v_o_923_);
return v_res_925_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0(lean_object* v_00_u03b2_926_, lean_object* v_m_927_, lean_object* v_a_928_){
_start:
{
lean_object* v___x_929_; 
v___x_929_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___redArg(v_m_927_, v_a_928_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0___boxed(lean_object* v_00_u03b2_930_, lean_object* v_m_931_, lean_object* v_a_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0(v_00_u03b2_930_, v_m_931_, v_a_932_);
lean_dec(v_a_932_);
lean_dec_ref(v_m_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1(lean_object* v_init_934_, lean_object* v_t_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_Match_Overlaps_overlapping_spec__1_spec__2(v_init_934_, v_t_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0(lean_object* v_00_u03b2_937_, lean_object* v_a_938_, lean_object* v_x_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___redArg(v_a_938_, v_x_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0___boxed(lean_object* v_00_u03b2_941_, lean_object* v_a_942_, lean_object* v_x_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Match_Overlaps_overlapping_spec__0_spec__0(v_00_u03b2_941_, v_a_942_, v_x_943_);
lean_dec(v_x_943_);
lean_dec(v_a_942_);
return v_res_944_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_unsigned_to_nat(13u);
v___x_960_ = lean_nat_to_int(v___x_959_);
return v___x_960_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = lean_unsigned_to_nat(15u);
v___x_965_ = lean_nat_to_int(v___x_964_);
return v___x_965_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_969_ = lean_unsigned_to_nat(16u);
v___x_970_ = lean_nat_to_int(v___x_969_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(lean_object* v_x_971_){
_start:
{
lean_object* v_numFields_972_; lean_object* v_numOverlaps_973_; uint8_t v_hasUnitThunk_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; uint8_t v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; 
v_numFields_972_ = lean_ctor_get(v_x_971_, 0);
lean_inc(v_numFields_972_);
v_numOverlaps_973_ = lean_ctor_get(v_x_971_, 1);
lean_inc(v_numOverlaps_973_);
v_hasUnitThunk_974_ = lean_ctor_get_uint8(v_x_971_, sizeof(void*)*2);
lean_dec_ref(v_x_971_);
v___x_975_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5));
v___x_976_ = ((lean_object*)(l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__3));
v___x_977_ = lean_obj_once(&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4, &l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4_once, _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4);
v___x_978_ = l_Nat_reprFast(v_numFields_972_);
v___x_979_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
v___x_980_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_980_, 0, v___x_977_);
lean_ctor_set(v___x_980_, 1, v___x_979_);
v___x_981_ = 0;
v___x_982_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_982_, 0, v___x_980_);
lean_ctor_set_uint8(v___x_982_, sizeof(void*)*1, v___x_981_);
v___x_983_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_983_, 0, v___x_976_);
lean_ctor_set(v___x_983_, 1, v___x_982_);
v___x_984_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4));
v___x_985_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_985_, 0, v___x_983_);
lean_ctor_set(v___x_985_, 1, v___x_984_);
v___x_986_ = lean_box(1);
v___x_987_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_987_, 0, v___x_985_);
lean_ctor_set(v___x_987_, 1, v___x_986_);
v___x_988_ = ((lean_object*)(l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__6));
v___x_989_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_987_);
lean_ctor_set(v___x_989_, 1, v___x_988_);
v___x_990_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_990_, 0, v___x_989_);
lean_ctor_set(v___x_990_, 1, v___x_975_);
v___x_991_ = lean_obj_once(&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7, &l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7_once, _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__7);
v___x_992_ = l_Nat_reprFast(v_numOverlaps_973_);
v___x_993_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
v___x_994_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_991_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v___x_995_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_995_, 0, v___x_994_);
lean_ctor_set_uint8(v___x_995_, sizeof(void*)*1, v___x_981_);
v___x_996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_990_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_997_, 0, v___x_996_);
lean_ctor_set(v___x_997_, 1, v___x_984_);
v___x_998_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set(v___x_998_, 1, v___x_986_);
v___x_999_ = ((lean_object*)(l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__9));
v___x_1000_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1000_, 0, v___x_998_);
lean_ctor_set(v___x_1000_, 1, v___x_999_);
v___x_1001_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1001_, 0, v___x_1000_);
lean_ctor_set(v___x_1001_, 1, v___x_975_);
v___x_1002_ = lean_obj_once(&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10, &l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10_once, _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__10);
v___x_1003_ = l_Bool_repr___redArg(v_hasUnitThunk_974_);
v___x_1004_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1004_, 0, v___x_1002_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
lean_ctor_set_uint8(v___x_1005_, sizeof(void*)*1, v___x_981_);
v___x_1006_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1001_);
lean_ctor_set(v___x_1006_, 1, v___x_1005_);
v___x_1007_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10);
v___x_1008_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11));
v___x_1009_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1008_);
lean_ctor_set(v___x_1009_, 1, v___x_1006_);
v___x_1010_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12));
v___x_1011_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1009_);
lean_ctor_set(v___x_1011_, 1, v___x_1010_);
v___x_1012_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1007_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set_uint8(v___x_1013_, sizeof(void*)*1, v___x_981_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr(lean_object* v_x_1014_, lean_object* v_prec_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(v_x_1014_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprAltParamInfo_repr___boxed(lean_object* v_x_1017_, lean_object* v_prec_1018_){
_start:
{
lean_object* v_res_1019_; 
v_res_1019_ = l_Lean_Meta_Match_instReprAltParamInfo_repr(v_x_1017_, v_prec_1018_);
lean_dec(v_prec_1018_);
return v_res_1019_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Match_instBEqAltParamInfo_beq(lean_object* v_x_1022_, lean_object* v_x_1023_){
_start:
{
lean_object* v_numFields_1024_; lean_object* v_numOverlaps_1025_; uint8_t v_hasUnitThunk_1026_; lean_object* v_numFields_1027_; lean_object* v_numOverlaps_1028_; uint8_t v_hasUnitThunk_1029_; uint8_t v___x_1030_; 
v_numFields_1024_ = lean_ctor_get(v_x_1022_, 0);
v_numOverlaps_1025_ = lean_ctor_get(v_x_1022_, 1);
v_hasUnitThunk_1026_ = lean_ctor_get_uint8(v_x_1022_, sizeof(void*)*2);
v_numFields_1027_ = lean_ctor_get(v_x_1023_, 0);
v_numOverlaps_1028_ = lean_ctor_get(v_x_1023_, 1);
v_hasUnitThunk_1029_ = lean_ctor_get_uint8(v_x_1023_, sizeof(void*)*2);
v___x_1030_ = lean_nat_dec_eq(v_numFields_1024_, v_numFields_1027_);
if (v___x_1030_ == 0)
{
return v___x_1030_;
}
else
{
uint8_t v___x_1031_; 
v___x_1031_ = lean_nat_dec_eq(v_numOverlaps_1025_, v_numOverlaps_1028_);
if (v___x_1031_ == 0)
{
return v___x_1031_;
}
else
{
if (v_hasUnitThunk_1029_ == 0)
{
if (v_hasUnitThunk_1026_ == 0)
{
return v___x_1031_;
}
else
{
return v_hasUnitThunk_1029_;
}
}
else
{
return v_hasUnitThunk_1026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instBEqAltParamInfo_beq___boxed(lean_object* v_x_1032_, lean_object* v_x_1033_){
_start:
{
uint8_t v_res_1034_; lean_object* v_r_1035_; 
v_res_1034_ = l_Lean_Meta_Match_instBEqAltParamInfo_beq(v_x_1032_, v_x_1033_);
lean_dec_ref(v_x_1033_);
lean_dec_ref(v_x_1032_);
v_r_1035_ = lean_box(v_res_1034_);
return v_r_1035_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1(void){
_start:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1040_ = l_Lean_Meta_Match_instInhabitedOverlaps_default;
v___x_1041_ = lean_box(0);
v___x_1042_ = ((lean_object*)(l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__0));
v___x_1043_ = lean_unsigned_to_nat(0u);
v___x_1044_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
lean_ctor_set(v___x_1044_, 1, v___x_1043_);
lean_ctor_set(v___x_1044_, 2, v___x_1042_);
lean_ctor_set(v___x_1044_, 3, v___x_1041_);
lean_ctor_set(v___x_1044_, 4, v___x_1042_);
lean_ctor_set(v___x_1044_, 5, v___x_1040_);
return v___x_1044_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedMatcherInfo_default(void){
_start:
{
lean_object* v___x_1045_; 
v___x_1045_ = lean_obj_once(&l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1, &l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1_once, _init_l_Lean_Meta_Match_instInhabitedMatcherInfo_default___closed__1);
return v___x_1045_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instInhabitedMatcherInfo(void){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = l_Lean_Meta_Match_instInhabitedMatcherInfo_default;
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1(lean_object* v_x_1053_, lean_object* v_x_1054_){
_start:
{
if (lean_obj_tag(v_x_1053_) == 0)
{
lean_object* v___x_1055_; 
v___x_1055_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__1));
return v___x_1055_;
}
else
{
lean_object* v_val_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1067_; 
v_val_1056_ = lean_ctor_get(v_x_1053_, 0);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_x_1053_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1058_ = v_x_1053_;
v_isShared_1059_ = v_isSharedCheck_1067_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_val_1056_);
lean_dec(v_x_1053_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1067_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1063_; 
v___x_1060_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___closed__3));
v___x_1061_ = l_Nat_reprFast(v_val_1056_);
if (v_isShared_1059_ == 0)
{
lean_ctor_set_tag(v___x_1058_, 3);
lean_ctor_set(v___x_1058_, 0, v___x_1061_);
v___x_1063_ = v___x_1058_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v___x_1061_);
v___x_1063_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1064_, 0, v___x_1060_);
lean_ctor_set(v___x_1064_, 1, v___x_1063_);
v___x_1065_ = l_Repr_addAppParen(v___x_1064_, v_x_1054_);
return v___x_1065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1___boxed(lean_object* v_x_1068_, lean_object* v_x_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1(v_x_1068_, v_x_1069_);
lean_dec(v_x_1069_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2_spec__4(lean_object* v_x_1071_, lean_object* v_x_1072_, lean_object* v_x_1073_){
_start:
{
if (lean_obj_tag(v_x_1073_) == 0)
{
lean_dec(v_x_1071_);
return v_x_1072_;
}
else
{
lean_object* v_head_1074_; lean_object* v_tail_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1085_; 
v_head_1074_ = lean_ctor_get(v_x_1073_, 0);
v_tail_1075_ = lean_ctor_get(v_x_1073_, 1);
v_isSharedCheck_1085_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1085_ == 0)
{
v___x_1077_ = v_x_1073_;
v_isShared_1078_ = v_isSharedCheck_1085_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_tail_1075_);
lean_inc(v_head_1074_);
lean_dec(v_x_1073_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1085_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v___x_1080_; 
lean_inc(v_x_1071_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set_tag(v___x_1077_, 5);
lean_ctor_set(v___x_1077_, 1, v_x_1071_);
lean_ctor_set(v___x_1077_, 0, v_x_1072_);
v___x_1080_ = v___x_1077_;
goto v_reusejp_1079_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v_x_1072_);
lean_ctor_set(v_reuseFailAlloc_1084_, 1, v_x_1071_);
v___x_1080_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1079_;
}
v_reusejp_1079_:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; 
v___x_1081_ = l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(v_head_1074_);
v___x_1082_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1082_, 0, v___x_1080_);
lean_ctor_set(v___x_1082_, 1, v___x_1081_);
v_x_1072_ = v___x_1082_;
v_x_1073_ = v_tail_1075_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2(lean_object* v_x_1086_, lean_object* v_x_1087_, lean_object* v_x_1088_){
_start:
{
if (lean_obj_tag(v_x_1088_) == 0)
{
lean_dec(v_x_1086_);
return v_x_1087_;
}
else
{
lean_object* v_head_1089_; lean_object* v_tail_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1100_; 
v_head_1089_ = lean_ctor_get(v_x_1088_, 0);
v_tail_1090_ = lean_ctor_get(v_x_1088_, 1);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_x_1088_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1092_ = v_x_1088_;
v_isShared_1093_ = v_isSharedCheck_1100_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_tail_1090_);
lean_inc(v_head_1089_);
lean_dec(v_x_1088_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1100_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v___x_1095_; 
lean_inc(v_x_1086_);
if (v_isShared_1093_ == 0)
{
lean_ctor_set_tag(v___x_1092_, 5);
lean_ctor_set(v___x_1092_, 1, v_x_1086_);
lean_ctor_set(v___x_1092_, 0, v_x_1087_);
v___x_1095_ = v___x_1092_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_x_1087_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_x_1086_);
v___x_1095_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1096_ = l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(v_head_1089_);
v___x_1097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1095_);
lean_ctor_set(v___x_1097_, 1, v___x_1096_);
v___x_1098_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2_spec__4(v_x_1086_, v___x_1097_, v_tail_1090_);
return v___x_1098_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0(lean_object* v_x_1101_, lean_object* v_x_1102_){
_start:
{
if (lean_obj_tag(v_x_1101_) == 0)
{
lean_object* v___x_1103_; 
lean_dec(v_x_1102_);
v___x_1103_ = lean_box(0);
return v___x_1103_;
}
else
{
lean_object* v_tail_1104_; 
v_tail_1104_ = lean_ctor_get(v_x_1101_, 1);
if (lean_obj_tag(v_tail_1104_) == 0)
{
lean_object* v_head_1105_; lean_object* v___x_1106_; 
lean_dec(v_x_1102_);
v_head_1105_ = lean_ctor_get(v_x_1101_, 0);
lean_inc(v_head_1105_);
lean_dec_ref_known(v_x_1101_, 2);
v___x_1106_ = l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(v_head_1105_);
return v___x_1106_;
}
else
{
lean_object* v_head_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; 
lean_inc(v_tail_1104_);
v_head_1107_ = lean_ctor_get(v_x_1101_, 0);
lean_inc(v_head_1107_);
lean_dec_ref_known(v_x_1101_, 2);
v___x_1108_ = l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg(v_head_1107_);
v___x_1109_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0_spec__2(v_x_1102_, v___x_1108_, v_tail_1104_);
return v___x_1109_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1111_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__0));
v___x_1112_ = lean_string_length(v___x_1111_);
return v___x_1112_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = lean_obj_once(&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1, &l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1_once, _init_l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__1);
v___x_1114_ = lean_nat_to_int(v___x_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0(lean_object* v_xs_1120_){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; uint8_t v___x_1123_; 
v___x_1121_ = lean_array_get_size(v_xs_1120_);
v___x_1122_ = lean_unsigned_to_nat(0u);
v___x_1123_ = lean_nat_dec_eq(v___x_1121_, v___x_1122_);
if (v___x_1123_ == 0)
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1124_ = lean_array_to_list(v_xs_1120_);
v___x_1125_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5));
v___x_1126_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0_spec__0(v___x_1124_, v___x_1125_);
v___x_1127_ = lean_obj_once(&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2);
v___x_1128_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__3));
v___x_1129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1129_, 0, v___x_1128_);
lean_ctor_set(v___x_1129_, 1, v___x_1126_);
v___x_1130_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10));
v___x_1131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1131_, 0, v___x_1129_);
lean_ctor_set(v___x_1131_, 1, v___x_1130_);
v___x_1132_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1132_, 0, v___x_1127_);
lean_ctor_set(v___x_1132_, 1, v___x_1131_);
v___x_1133_ = l_Std_Format_fill(v___x_1132_);
return v___x_1133_;
}
else
{
lean_object* v___x_1134_; 
lean_dec_ref(v_xs_1120_);
v___x_1134_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__5));
return v___x_1134_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5_spec__7(lean_object* v_x_1135_, lean_object* v_x_1136_, lean_object* v_x_1137_){
_start:
{
if (lean_obj_tag(v_x_1137_) == 0)
{
lean_dec(v_x_1135_);
return v_x_1136_;
}
else
{
lean_object* v_head_1138_; lean_object* v_tail_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1149_; 
v_head_1138_ = lean_ctor_get(v_x_1137_, 0);
v_tail_1139_ = lean_ctor_get(v_x_1137_, 1);
v_isSharedCheck_1149_ = !lean_is_exclusive(v_x_1137_);
if (v_isSharedCheck_1149_ == 0)
{
v___x_1141_ = v_x_1137_;
v_isShared_1142_ = v_isSharedCheck_1149_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_tail_1139_);
lean_inc(v_head_1138_);
lean_dec(v_x_1137_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1149_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___x_1144_; 
lean_inc(v_x_1135_);
if (v_isShared_1142_ == 0)
{
lean_ctor_set_tag(v___x_1141_, 5);
lean_ctor_set(v___x_1141_, 1, v_x_1135_);
lean_ctor_set(v___x_1141_, 0, v_x_1136_);
v___x_1144_ = v___x_1141_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v_x_1136_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v_x_1135_);
v___x_1144_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1145_ = l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(v_head_1138_);
v___x_1146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1146_, 0, v___x_1144_);
lean_ctor_set(v___x_1146_, 1, v___x_1145_);
v_x_1136_ = v___x_1146_;
v_x_1137_ = v_tail_1139_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5(lean_object* v_x_1150_, lean_object* v_x_1151_, lean_object* v_x_1152_){
_start:
{
if (lean_obj_tag(v_x_1152_) == 0)
{
lean_dec(v_x_1150_);
return v_x_1151_;
}
else
{
lean_object* v_head_1153_; lean_object* v_tail_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1164_; 
v_head_1153_ = lean_ctor_get(v_x_1152_, 0);
v_tail_1154_ = lean_ctor_get(v_x_1152_, 1);
v_isSharedCheck_1164_ = !lean_is_exclusive(v_x_1152_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1156_ = v_x_1152_;
v_isShared_1157_ = v_isSharedCheck_1164_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_tail_1154_);
lean_inc(v_head_1153_);
lean_dec(v_x_1152_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1164_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1159_; 
lean_inc(v_x_1150_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set_tag(v___x_1156_, 5);
lean_ctor_set(v___x_1156_, 1, v_x_1150_);
lean_ctor_set(v___x_1156_, 0, v_x_1151_);
v___x_1159_ = v___x_1156_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v_x_1151_);
lean_ctor_set(v_reuseFailAlloc_1163_, 1, v_x_1150_);
v___x_1159_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1160_ = l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(v_head_1153_);
v___x_1161_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1159_);
lean_ctor_set(v___x_1161_, 1, v___x_1160_);
v___x_1162_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5_spec__7(v_x_1150_, v___x_1161_, v_tail_1154_);
return v___x_1162_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3(lean_object* v_x_1165_, lean_object* v_x_1166_){
_start:
{
if (lean_obj_tag(v_x_1165_) == 0)
{
lean_object* v___x_1167_; 
lean_dec(v_x_1166_);
v___x_1167_ = lean_box(0);
return v___x_1167_;
}
else
{
lean_object* v_tail_1168_; 
v_tail_1168_ = lean_ctor_get(v_x_1165_, 1);
if (lean_obj_tag(v_tail_1168_) == 0)
{
lean_object* v_head_1169_; lean_object* v___x_1170_; 
lean_dec(v_x_1166_);
v_head_1169_ = lean_ctor_get(v_x_1165_, 0);
lean_inc(v_head_1169_);
lean_dec_ref_known(v_x_1165_, 2);
v___x_1170_ = l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(v_head_1169_);
return v___x_1170_;
}
else
{
lean_object* v_head_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
lean_inc(v_tail_1168_);
v_head_1171_ = lean_ctor_get(v_x_1165_, 0);
lean_inc(v_head_1171_);
lean_dec_ref_known(v_x_1165_, 2);
v___x_1172_ = l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg(v_head_1171_);
v___x_1173_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3_spec__5(v_x_1166_, v___x_1172_, v_tail_1168_);
return v___x_1173_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2(lean_object* v_xs_1174_){
_start:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1175_ = lean_array_get_size(v_xs_1174_);
v___x_1176_ = lean_unsigned_to_nat(0u);
v___x_1177_ = lean_nat_dec_eq(v___x_1175_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1178_ = lean_array_to_list(v_xs_1174_);
v___x_1179_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__5));
v___x_1180_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2_spec__3(v___x_1178_, v___x_1179_);
v___x_1181_ = lean_obj_once(&l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__2);
v___x_1182_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__3));
v___x_1183_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1182_);
lean_ctor_set(v___x_1183_, 1, v___x_1180_);
v___x_1184_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__10));
v___x_1185_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1183_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1181_);
lean_ctor_set(v___x_1186_, 1, v___x_1185_);
v___x_1187_ = l_Std_Format_fill(v___x_1186_);
return v___x_1187_;
}
else
{
lean_object* v___x_1188_; 
lean_dec_ref(v_xs_1174_);
v___x_1188_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0___closed__5));
return v___x_1188_;
}
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8(void){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_unsigned_to_nat(12u);
v___x_1205_ = lean_nat_to_int(v___x_1204_);
return v___x_1205_;
}
}
static lean_object* _init_l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = lean_unsigned_to_nat(14u);
v___x_1213_ = lean_nat_to_int(v___x_1212_);
return v___x_1213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg(lean_object* v_x_1217_){
_start:
{
lean_object* v_numParams_1218_; lean_object* v_numDiscrs_1219_; lean_object* v_altInfos_1220_; lean_object* v_uElimPos_x3f_1221_; lean_object* v_discrInfos_1222_; lean_object* v_overlaps_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v_numParams_1218_ = lean_ctor_get(v_x_1217_, 0);
lean_inc(v_numParams_1218_);
v_numDiscrs_1219_ = lean_ctor_get(v_x_1217_, 1);
lean_inc(v_numDiscrs_1219_);
v_altInfos_1220_ = lean_ctor_get(v_x_1217_, 2);
lean_inc_ref(v_altInfos_1220_);
v_uElimPos_x3f_1221_ = lean_ctor_get(v_x_1217_, 3);
lean_inc(v_uElimPos_x3f_1221_);
v_discrInfos_1222_ = lean_ctor_get(v_x_1217_, 4);
lean_inc_ref(v_discrInfos_1222_);
v_overlaps_1223_ = lean_ctor_get(v_x_1217_, 5);
lean_inc_ref(v_overlaps_1223_);
lean_dec_ref(v_x_1217_);
v___x_1224_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__5));
v___x_1225_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__3));
v___x_1226_ = lean_obj_once(&l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4, &l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4_once, _init_l_Lean_Meta_Match_instReprAltParamInfo_repr___redArg___closed__4);
v___x_1227_ = l_Nat_reprFast(v_numParams_1218_);
v___x_1228_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
v___x_1229_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1229_, 0, v___x_1226_);
lean_ctor_set(v___x_1229_, 1, v___x_1228_);
v___x_1230_ = 0;
v___x_1231_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1231_, 0, v___x_1229_);
lean_ctor_set_uint8(v___x_1231_, sizeof(void*)*1, v___x_1230_);
v___x_1232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1225_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
v___x_1233_ = ((lean_object*)(l_List_repr___at___00Prod_repr___at___00List_repr___at___00Lean_Meta_Match_instReprOverlaps_repr_spec__0_spec__0_spec__2___redArg___closed__4));
v___x_1234_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1232_);
lean_ctor_set(v___x_1234_, 1, v___x_1233_);
v___x_1235_ = lean_box(1);
v___x_1236_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1234_);
lean_ctor_set(v___x_1236_, 1, v___x_1235_);
v___x_1237_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__5));
v___x_1238_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1236_);
lean_ctor_set(v___x_1238_, 1, v___x_1237_);
v___x_1239_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
lean_ctor_set(v___x_1239_, 1, v___x_1224_);
v___x_1240_ = l_Nat_reprFast(v_numDiscrs_1219_);
v___x_1241_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1241_, 0, v___x_1240_);
v___x_1242_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1242_, 0, v___x_1226_);
lean_ctor_set(v___x_1242_, 1, v___x_1241_);
v___x_1243_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1243_, 0, v___x_1242_);
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*1, v___x_1230_);
v___x_1244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1239_);
lean_ctor_set(v___x_1244_, 1, v___x_1243_);
v___x_1245_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
lean_ctor_set(v___x_1245_, 1, v___x_1233_);
v___x_1246_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1245_);
lean_ctor_set(v___x_1246_, 1, v___x_1235_);
v___x_1247_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__7));
v___x_1248_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1248_, 0, v___x_1246_);
lean_ctor_set(v___x_1248_, 1, v___x_1247_);
v___x_1249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1249_, 0, v___x_1248_);
lean_ctor_set(v___x_1249_, 1, v___x_1224_);
v___x_1250_ = lean_obj_once(&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8, &l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8_once, _init_l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__8);
v___x_1251_ = l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__0(v_altInfos_1220_);
v___x_1252_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1252_, 0, v___x_1250_);
lean_ctor_set(v___x_1252_, 1, v___x_1251_);
v___x_1253_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
lean_ctor_set_uint8(v___x_1253_, sizeof(void*)*1, v___x_1230_);
v___x_1254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1249_);
lean_ctor_set(v___x_1254_, 1, v___x_1253_);
v___x_1255_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1255_, 0, v___x_1254_);
lean_ctor_set(v___x_1255_, 1, v___x_1233_);
v___x_1256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1255_);
lean_ctor_set(v___x_1256_, 1, v___x_1235_);
v___x_1257_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__10));
v___x_1258_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1256_);
lean_ctor_set(v___x_1258_, 1, v___x_1257_);
v___x_1259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1258_);
lean_ctor_set(v___x_1259_, 1, v___x_1224_);
v___x_1260_ = lean_unsigned_to_nat(0u);
v___x_1261_ = l_Option_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__1(v_uElimPos_x3f_1221_, v___x_1260_);
v___x_1262_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1226_);
lean_ctor_set(v___x_1262_, 1, v___x_1261_);
v___x_1263_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1263_, 0, v___x_1262_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*1, v___x_1230_);
v___x_1264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1259_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
v___x_1265_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1265_, 0, v___x_1264_);
lean_ctor_set(v___x_1265_, 1, v___x_1233_);
v___x_1266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1266_, 0, v___x_1265_);
lean_ctor_set(v___x_1266_, 1, v___x_1235_);
v___x_1267_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__12));
v___x_1268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1268_, 0, v___x_1266_);
lean_ctor_set(v___x_1268_, 1, v___x_1267_);
v___x_1269_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1269_, 0, v___x_1268_);
lean_ctor_set(v___x_1269_, 1, v___x_1224_);
v___x_1270_ = lean_obj_once(&l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13, &l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13_once, _init_l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__13);
v___x_1271_ = l_Array_repr___at___00Lean_Meta_Match_instReprMatcherInfo_repr_spec__2(v_discrInfos_1222_);
v___x_1272_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1270_);
lean_ctor_set(v___x_1272_, 1, v___x_1271_);
v___x_1273_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1273_, 0, v___x_1272_);
lean_ctor_set_uint8(v___x_1273_, sizeof(void*)*1, v___x_1230_);
v___x_1274_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1269_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
v___x_1275_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1274_);
lean_ctor_set(v___x_1275_, 1, v___x_1233_);
v___x_1276_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1275_);
lean_ctor_set(v___x_1276_, 1, v___x_1235_);
v___x_1277_ = ((lean_object*)(l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg___closed__15));
v___x_1278_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1276_);
lean_ctor_set(v___x_1278_, 1, v___x_1277_);
v___x_1279_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1279_, 0, v___x_1278_);
lean_ctor_set(v___x_1279_, 1, v___x_1224_);
v___x_1280_ = l_Lean_Meta_Match_instReprOverlaps_repr___redArg(v_overlaps_1223_);
v___x_1281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1250_);
lean_ctor_set(v___x_1281_, 1, v___x_1280_);
v___x_1282_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1282_, 0, v___x_1281_);
lean_ctor_set_uint8(v___x_1282_, sizeof(void*)*1, v___x_1230_);
v___x_1283_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1279_);
lean_ctor_set(v___x_1283_, 1, v___x_1282_);
v___x_1284_ = lean_obj_once(&l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10, &l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10_once, _init_l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__10);
v___x_1285_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__11));
v___x_1286_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1285_);
lean_ctor_set(v___x_1286_, 1, v___x_1283_);
v___x_1287_ = ((lean_object*)(l_Lean_Meta_Match_instReprDiscrInfo_repr___redArg___closed__12));
v___x_1288_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1288_, 0, v___x_1286_);
lean_ctor_set(v___x_1288_, 1, v___x_1287_);
v___x_1289_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1284_);
lean_ctor_set(v___x_1289_, 1, v___x_1288_);
v___x_1290_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1290_, 0, v___x_1289_);
lean_ctor_set_uint8(v___x_1290_, sizeof(void*)*1, v___x_1230_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr(lean_object* v_x_1291_, lean_object* v_prec_1292_){
_start:
{
lean_object* v___x_1293_; 
v___x_1293_ = l_Lean_Meta_Match_instReprMatcherInfo_repr___redArg(v_x_1291_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_instReprMatcherInfo_repr___boxed(lean_object* v_x_1294_, lean_object* v_prec_1295_){
_start:
{
lean_object* v_res_1296_; 
v_res_1296_ = l_Lean_Meta_Match_instReprMatcherInfo_repr(v_x_1294_, v_prec_1295_);
lean_dec(v_prec_1295_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_numAlts(lean_object* v_info_1299_){
_start:
{
lean_object* v_altInfos_1300_; lean_object* v___x_1301_; 
v_altInfos_1300_ = lean_ctor_get(v_info_1299_, 2);
v___x_1301_ = lean_array_get_size(v_altInfos_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_numAlts___boxed(lean_object* v_info_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_Lean_Meta_Match_MatcherInfo_numAlts(v_info_1302_);
lean_dec_ref(v_info_1302_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_arity(lean_object* v_info_1304_){
_start:
{
lean_object* v_numParams_1305_; lean_object* v_numDiscrs_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v_numParams_1305_ = lean_ctor_get(v_info_1304_, 0);
v_numDiscrs_1306_ = lean_ctor_get(v_info_1304_, 1);
v___x_1307_ = lean_unsigned_to_nat(1u);
v___x_1308_ = lean_nat_add(v_numParams_1305_, v___x_1307_);
v___x_1309_ = lean_nat_add(v___x_1308_, v_numDiscrs_1306_);
lean_dec(v___x_1308_);
v___x_1310_ = l_Lean_Meta_Match_MatcherInfo_numAlts(v_info_1304_);
v___x_1311_ = lean_nat_add(v___x_1309_, v___x_1310_);
lean_dec(v___x_1310_);
lean_dec(v___x_1309_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_arity___boxed(lean_object* v_info_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Lean_Meta_Match_MatcherInfo_arity(v_info_1312_);
lean_dec_ref(v_info_1312_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(lean_object* v_info_1314_){
_start:
{
lean_object* v_numParams_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
v_numParams_1315_ = lean_ctor_get(v_info_1314_, 0);
v___x_1316_ = lean_unsigned_to_nat(1u);
v___x_1317_ = lean_nat_add(v_numParams_1315_, v___x_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos___boxed(lean_object* v_info_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(v_info_1318_);
lean_dec_ref(v_info_1318_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getDiscrRange(lean_object* v_info_1320_){
_start:
{
lean_object* v_numDiscrs_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v_numDiscrs_1321_ = lean_ctor_get(v_info_1320_, 1);
v___x_1322_ = l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(v_info_1320_);
v___x_1323_ = lean_nat_add(v___x_1322_, v_numDiscrs_1321_);
v___x_1324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1322_);
lean_ctor_set(v___x_1324_, 1, v___x_1323_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getDiscrRange___boxed(lean_object* v_info_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l_Lean_Meta_Match_MatcherInfo_getDiscrRange(v_info_1325_);
lean_dec_ref(v_info_1325_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstAltPos(lean_object* v_info_1327_){
_start:
{
lean_object* v_numParams_1328_; lean_object* v_numDiscrs_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
v_numParams_1328_ = lean_ctor_get(v_info_1327_, 0);
v_numDiscrs_1329_ = lean_ctor_get(v_info_1327_, 1);
v___x_1330_ = lean_unsigned_to_nat(1u);
v___x_1331_ = lean_nat_add(v_numParams_1328_, v___x_1330_);
v___x_1332_ = lean_nat_add(v___x_1331_, v_numDiscrs_1329_);
lean_dec(v___x_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstAltPos___boxed(lean_object* v_info_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Lean_Meta_Match_MatcherInfo_getFirstAltPos(v_info_1333_);
lean_dec_ref(v_info_1333_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getAltRange(lean_object* v_info_1335_){
_start:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1336_ = l_Lean_Meta_Match_MatcherInfo_getFirstAltPos(v_info_1335_);
v___x_1337_ = l_Lean_Meta_Match_MatcherInfo_numAlts(v_info_1335_);
v___x_1338_ = lean_nat_add(v___x_1336_, v___x_1337_);
lean_dec(v___x_1337_);
v___x_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1336_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
return v___x_1339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getAltRange___boxed(lean_object* v_info_1340_){
_start:
{
lean_object* v_res_1341_; 
v_res_1341_ = l_Lean_Meta_Match_MatcherInfo_getAltRange(v_info_1340_);
lean_dec_ref(v_info_1340_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getMotivePos(lean_object* v_info_1342_){
_start:
{
lean_object* v_numParams_1343_; 
v_numParams_1343_ = lean_ctor_get(v_info_1342_, 0);
lean_inc(v_numParams_1343_);
return v_numParams_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getMotivePos___boxed(lean_object* v_info_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l_Lean_Meta_Match_MatcherInfo_getMotivePos(v_info_1344_);
lean_dec_ref(v_info_1344_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0(lean_object* v_as_1346_, size_t v_sz_1347_, size_t v_i_1348_, lean_object* v_b_1349_){
_start:
{
lean_object* v_a_1351_; uint8_t v___x_1355_; 
v___x_1355_ = lean_usize_dec_lt(v_i_1348_, v_sz_1347_);
if (v___x_1355_ == 0)
{
return v_b_1349_;
}
else
{
lean_object* v_a_1356_; 
v_a_1356_ = lean_array_uget_borrowed(v_as_1346_, v_i_1348_);
if (lean_obj_tag(v_a_1356_) == 0)
{
v_a_1351_ = v_b_1349_;
goto v___jp_1350_;
}
else
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = lean_unsigned_to_nat(1u);
v___x_1358_ = lean_nat_add(v_b_1349_, v___x_1357_);
lean_dec(v_b_1349_);
v_a_1351_ = v___x_1358_;
goto v___jp_1350_;
}
}
v___jp_1350_:
{
size_t v___x_1352_; size_t v___x_1353_; 
v___x_1352_ = ((size_t)1ULL);
v___x_1353_ = lean_usize_add(v_i_1348_, v___x_1352_);
v_i_1348_ = v___x_1353_;
v_b_1349_ = v_a_1351_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0___boxed(lean_object* v_as_1359_, lean_object* v_sz_1360_, lean_object* v_i_1361_, lean_object* v_b_1362_){
_start:
{
size_t v_sz_boxed_1363_; size_t v_i_boxed_1364_; lean_object* v_res_1365_; 
v_sz_boxed_1363_ = lean_unbox_usize(v_sz_1360_);
lean_dec(v_sz_1360_);
v_i_boxed_1364_ = lean_unbox_usize(v_i_1361_);
lean_dec(v_i_1361_);
v_res_1365_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0(v_as_1359_, v_sz_boxed_1363_, v_i_boxed_1364_, v_b_1362_);
lean_dec_ref(v_as_1359_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_getNumEqsFromDiscrInfos(lean_object* v_infos_1366_){
_start:
{
lean_object* v_r_1367_; size_t v_sz_1368_; size_t v___x_1369_; lean_object* v___x_1370_; 
v_r_1367_ = lean_unsigned_to_nat(0u);
v_sz_1368_ = lean_array_size(v_infos_1366_);
v___x_1369_ = ((size_t)0ULL);
v___x_1370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Match_getNumEqsFromDiscrInfos_spec__0(v_infos_1366_, v_sz_1368_, v___x_1369_, v_r_1367_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_getNumEqsFromDiscrInfos___boxed(lean_object* v_infos_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Lean_Meta_Match_getNumEqsFromDiscrInfos(v_infos_1371_);
lean_dec_ref(v_infos_1371_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(lean_object* v_info_1373_){
_start:
{
lean_object* v_discrInfos_1374_; lean_object* v___x_1375_; 
v_discrInfos_1374_ = lean_ctor_get(v_info_1373_, 4);
v___x_1375_ = l_Lean_Meta_Match_getNumEqsFromDiscrInfos(v_discrInfos_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs___boxed(lean_object* v_info_1376_){
_start:
{
lean_object* v_res_1377_; 
v_res_1377_ = l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(v_info_1376_);
lean_dec_ref(v_info_1376_);
return v_res_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0(lean_object* v_info_1378_, size_t v_sz_1379_, size_t v_i_1380_, lean_object* v_bs_1381_){
_start:
{
uint8_t v___x_1382_; 
v___x_1382_ = lean_usize_dec_lt(v_i_1380_, v_sz_1379_);
if (v___x_1382_ == 0)
{
return v_bs_1381_;
}
else
{
lean_object* v_v_1383_; lean_object* v_numFields_1384_; lean_object* v_numOverlaps_1385_; uint8_t v_hasUnitThunk_1386_; lean_object* v___x_1387_; lean_object* v_bs_x27_1388_; lean_object* v___x_1389_; lean_object* v___y_1391_; 
v_v_1383_ = lean_array_uget_borrowed(v_bs_1381_, v_i_1380_);
v_numFields_1384_ = lean_ctor_get(v_v_1383_, 0);
lean_inc(v_numFields_1384_);
v_numOverlaps_1385_ = lean_ctor_get(v_v_1383_, 1);
lean_inc(v_numOverlaps_1385_);
v_hasUnitThunk_1386_ = lean_ctor_get_uint8(v_v_1383_, sizeof(void*)*2);
v___x_1387_ = lean_unsigned_to_nat(0u);
v_bs_x27_1388_ = lean_array_uset(v_bs_1381_, v_i_1380_, v___x_1387_);
v___x_1389_ = lean_nat_add(v_numFields_1384_, v_numOverlaps_1385_);
lean_dec(v_numOverlaps_1385_);
lean_dec(v_numFields_1384_);
if (v_hasUnitThunk_1386_ == 0)
{
v___y_1391_ = v___x_1387_;
goto v___jp_1390_;
}
else
{
lean_object* v___x_1399_; 
v___x_1399_ = lean_unsigned_to_nat(1u);
v___y_1391_ = v___x_1399_;
goto v___jp_1390_;
}
v___jp_1390_:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; size_t v___x_1395_; size_t v___x_1396_; lean_object* v___x_1397_; 
v___x_1392_ = lean_nat_add(v___x_1389_, v___y_1391_);
lean_dec(v___y_1391_);
lean_dec(v___x_1389_);
v___x_1393_ = l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(v_info_1378_);
v___x_1394_ = lean_nat_add(v___x_1392_, v___x_1393_);
lean_dec(v___x_1393_);
lean_dec(v___x_1392_);
v___x_1395_ = ((size_t)1ULL);
v___x_1396_ = lean_usize_add(v_i_1380_, v___x_1395_);
v___x_1397_ = lean_array_uset(v_bs_x27_1388_, v_i_1380_, v___x_1394_);
v_i_1380_ = v___x_1396_;
v_bs_1381_ = v___x_1397_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0___boxed(lean_object* v_info_1400_, lean_object* v_sz_1401_, lean_object* v_i_1402_, lean_object* v_bs_1403_){
_start:
{
size_t v_sz_boxed_1404_; size_t v_i_boxed_1405_; lean_object* v_res_1406_; 
v_sz_boxed_1404_ = lean_unbox_usize(v_sz_1401_);
lean_dec(v_sz_1401_);
v_i_boxed_1405_ = lean_unbox_usize(v_i_1402_);
lean_dec(v_i_1402_);
v_res_1406_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0(v_info_1400_, v_sz_boxed_1404_, v_i_boxed_1405_, v_bs_1403_);
lean_dec_ref(v_info_1400_);
return v_res_1406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_MatcherInfo_altNumParams(lean_object* v_info_1407_){
_start:
{
lean_object* v_altInfos_1408_; size_t v_sz_1409_; size_t v___x_1410_; lean_object* v___x_1411_; 
v_altInfos_1408_ = lean_ctor_get(v_info_1407_, 2);
lean_inc_ref(v_altInfos_1408_);
v_sz_1409_ = lean_array_size(v_altInfos_1408_);
v___x_1410_ = ((size_t)0ULL);
v___x_1411_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Match_MatcherInfo_altNumParams_spec__0(v_info_1407_, v_sz_1409_, v___x_1410_, v_altInfos_1408_);
lean_dec_ref(v_info_1407_);
return v___x_1411_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__0(void){
_start:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; 
v___x_1412_ = lean_box(0);
v___x_1413_ = lean_unsigned_to_nat(16u);
v___x_1414_ = lean_mk_array(v___x_1413_, v___x_1412_);
return v___x_1414_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__1(void){
_start:
{
lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v___x_1415_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__0, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__0_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__0);
v___x_1416_ = lean_unsigned_to_nat(0u);
v___x_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1416_);
lean_ctor_set(v___x_1417_, 1, v___x_1415_);
return v___x_1417_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__2(void){
_start:
{
lean_object* v___x_1418_; 
v___x_1418_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1418_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__3(void){
_start:
{
lean_object* v___x_1419_; lean_object* v___x_1420_; 
v___x_1419_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__2, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__2_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__2);
v___x_1420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1420_, 0, v___x_1419_);
return v___x_1420_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__4(void){
_start:
{
lean_object* v___x_1421_; lean_object* v___x_1422_; uint8_t v___x_1423_; lean_object* v___x_1424_; 
v___x_1421_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__3, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__3_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__3);
v___x_1422_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__1, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__1_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__1);
v___x_1423_ = 1;
v___x_1424_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1424_, 0, v___x_1422_);
lean_ctor_set(v___x_1424_, 1, v___x_1421_);
lean_ctor_set_uint8(v___x_1424_, sizeof(void*)*2, v___x_1423_);
return v___x_1424_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_instInhabitedState(void){
_start:
{
lean_object* v___x_1425_; 
v___x_1425_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__4, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__4_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__4);
return v___x_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0___redArg(lean_object* v_x_1426_, lean_object* v_x_1427_, lean_object* v_x_1428_){
_start:
{
uint8_t v_stage_u2081_1429_; 
v_stage_u2081_1429_ = lean_ctor_get_uint8(v_x_1426_, sizeof(void*)*2);
if (v_stage_u2081_1429_ == 0)
{
lean_object* v_map_u2081_1430_; lean_object* v_map_u2082_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1439_; 
v_map_u2081_1430_ = lean_ctor_get(v_x_1426_, 0);
v_map_u2082_1431_ = lean_ctor_get(v_x_1426_, 1);
v_isSharedCheck_1439_ = !lean_is_exclusive(v_x_1426_);
if (v_isSharedCheck_1439_ == 0)
{
v___x_1433_ = v_x_1426_;
v_isShared_1434_ = v_isSharedCheck_1439_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_map_u2082_1431_);
lean_inc(v_map_u2081_1430_);
lean_dec(v_x_1426_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1439_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1435_; lean_object* v___x_1437_; 
v___x_1435_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_map_u2082_1431_, v_x_1427_, v_x_1428_);
if (v_isShared_1434_ == 0)
{
lean_ctor_set(v___x_1433_, 1, v___x_1435_);
v___x_1437_ = v___x_1433_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v_map_u2081_1430_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v___x_1435_);
lean_ctor_set_uint8(v_reuseFailAlloc_1438_, sizeof(void*)*2, v_stage_u2081_1429_);
v___x_1437_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
return v___x_1437_;
}
}
}
else
{
lean_object* v_map_u2081_1440_; lean_object* v_map_u2082_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1449_; 
v_map_u2081_1440_ = lean_ctor_get(v_x_1426_, 0);
v_map_u2082_1441_ = lean_ctor_get(v_x_1426_, 1);
v_isSharedCheck_1449_ = !lean_is_exclusive(v_x_1426_);
if (v_isSharedCheck_1449_ == 0)
{
v___x_1443_ = v_x_1426_;
v_isShared_1444_ = v_isSharedCheck_1449_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_map_u2082_1441_);
lean_inc(v_map_u2081_1440_);
lean_dec(v_x_1426_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1449_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1445_; lean_object* v___x_1447_; 
v___x_1445_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_map_u2081_1440_, v_x_1427_, v_x_1428_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 0, v___x_1445_);
v___x_1447_ = v___x_1443_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1445_);
lean_ctor_set(v_reuseFailAlloc_1448_, 1, v_map_u2082_1441_);
lean_ctor_set_uint8(v_reuseFailAlloc_1448_, sizeof(void*)*2, v_stage_u2081_1429_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_State_addEntry(lean_object* v_s_1450_, lean_object* v_e_1451_){
_start:
{
lean_object* v_name_1452_; lean_object* v_info_1453_; lean_object* v___x_1454_; 
v_name_1452_ = lean_ctor_get(v_e_1451_, 0);
lean_inc(v_name_1452_);
v_info_1453_ = lean_ctor_get(v_e_1451_, 1);
lean_inc_ref(v_info_1453_);
lean_dec_ref(v_e_1451_);
v___x_1454_ = l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0___redArg(v_s_1450_, v_name_1452_, v_info_1453_);
return v___x_1454_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0(lean_object* v_00_u03b2_1455_, lean_object* v_x_1456_, lean_object* v_x_1457_, lean_object* v_x_1458_){
_start:
{
lean_object* v___x_1459_; 
v___x_1459_ = l_Lean_SMap_insert___at___00Lean_Meta_Match_Extension_State_addEntry_spec__0___redArg(v_x_1456_, v_x_1457_, v_x_1458_);
return v___x_1459_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0___redArg(lean_object* v_m_1460_){
_start:
{
uint8_t v_stage_u2081_1461_; 
v_stage_u2081_1461_ = lean_ctor_get_uint8(v_m_1460_, sizeof(void*)*2);
if (v_stage_u2081_1461_ == 0)
{
return v_m_1460_;
}
else
{
lean_object* v_map_u2081_1462_; lean_object* v_map_u2082_1463_; lean_object* v___x_1465_; uint8_t v_isShared_1466_; uint8_t v_isSharedCheck_1471_; 
v_map_u2081_1462_ = lean_ctor_get(v_m_1460_, 0);
v_map_u2082_1463_ = lean_ctor_get(v_m_1460_, 1);
v_isSharedCheck_1471_ = !lean_is_exclusive(v_m_1460_);
if (v_isSharedCheck_1471_ == 0)
{
v___x_1465_ = v_m_1460_;
v_isShared_1466_ = v_isSharedCheck_1471_;
goto v_resetjp_1464_;
}
else
{
lean_inc(v_map_u2082_1463_);
lean_inc(v_map_u2081_1462_);
lean_dec(v_m_1460_);
v___x_1465_ = lean_box(0);
v_isShared_1466_ = v_isSharedCheck_1471_;
goto v_resetjp_1464_;
}
v_resetjp_1464_:
{
uint8_t v___x_1467_; lean_object* v___x_1469_; 
v___x_1467_ = 0;
if (v_isShared_1466_ == 0)
{
v___x_1469_ = v___x_1465_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v_map_u2081_1462_);
lean_ctor_set(v_reuseFailAlloc_1470_, 1, v_map_u2082_1463_);
v___x_1469_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
lean_ctor_set_uint8(v___x_1469_, sizeof(void*)*2, v___x_1467_);
return v___x_1469_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0(lean_object* v_00_u03b2_1472_, lean_object* v_m_1473_){
_start:
{
lean_object* v___x_1474_; 
v___x_1474_ = l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0___redArg(v_m_1473_);
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_State_switch(lean_object* v_s_1475_){
_start:
{
lean_object* v___x_1476_; 
v___x_1476_ = l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0___redArg(v_s_1475_);
return v___x_1476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0(lean_object* v_env_1477_, lean_object* v_as_1478_, size_t v_i_1479_, size_t v_stop_1480_, lean_object* v_b_1481_){
_start:
{
lean_object* v___y_1483_; uint8_t v___x_1487_; 
v___x_1487_ = lean_usize_dec_eq(v_i_1479_, v_stop_1480_);
if (v___x_1487_ == 0)
{
lean_object* v___x_1488_; lean_object* v_name_1489_; uint8_t v___x_1490_; lean_object* v___x_1491_; uint8_t v___x_1492_; 
v___x_1488_ = lean_array_uget_borrowed(v_as_1478_, v_i_1479_);
v_name_1489_ = lean_ctor_get(v___x_1488_, 0);
v___x_1490_ = 1;
lean_inc_ref(v_env_1477_);
v___x_1491_ = l_Lean_Environment_setExporting(v_env_1477_, v___x_1490_);
lean_inc(v_name_1489_);
v___x_1492_ = l_Lean_Environment_contains(v___x_1491_, v_name_1489_, v___x_1487_);
if (v___x_1492_ == 0)
{
v___y_1483_ = v_b_1481_;
goto v___jp_1482_;
}
else
{
lean_object* v___x_1493_; 
lean_inc(v___x_1488_);
v___x_1493_ = lean_array_push(v_b_1481_, v___x_1488_);
v___y_1483_ = v___x_1493_;
goto v___jp_1482_;
}
}
else
{
lean_dec_ref(v_env_1477_);
return v_b_1481_;
}
v___jp_1482_:
{
size_t v___x_1484_; size_t v___x_1485_; 
v___x_1484_ = ((size_t)1ULL);
v___x_1485_ = lean_usize_add(v_i_1479_, v___x_1484_);
v_i_1479_ = v___x_1485_;
v_b_1481_ = v___y_1483_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0___boxed(lean_object* v_env_1494_, lean_object* v_as_1495_, lean_object* v_i_1496_, lean_object* v_stop_1497_, lean_object* v_b_1498_){
_start:
{
size_t v_i_boxed_1499_; size_t v_stop_boxed_1500_; lean_object* v_res_1501_; 
v_i_boxed_1499_ = lean_unbox_usize(v_i_1496_);
lean_dec(v_i_1496_);
v_stop_boxed_1500_ = lean_unbox_usize(v_stop_1497_);
lean_dec(v_stop_1497_);
v_res_1501_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0(v_env_1494_, v_as_1495_, v_i_boxed_1499_, v_stop_boxed_1500_, v_b_1498_);
lean_dec_ref(v_as_1495_);
return v_res_1501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object* v_env_1504_, lean_object* v_x_1505_, lean_object* v_entries_1506_){
_start:
{
lean_object* v_all_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; uint8_t v___x_1511_; 
v_all_1507_ = lean_array_mk(v_entries_1506_);
v___x_1508_ = lean_unsigned_to_nat(0u);
v___x_1509_ = lean_array_get_size(v_all_1507_);
v___x_1510_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0___closed__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_));
v___x_1511_ = lean_nat_dec_lt(v___x_1508_, v___x_1509_);
if (v___x_1511_ == 0)
{
lean_object* v___x_1512_; 
lean_dec_ref(v_env_1504_);
v___x_1512_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1512_, 0, v___x_1510_);
lean_ctor_set(v___x_1512_, 1, v___x_1510_);
lean_ctor_set(v___x_1512_, 2, v_all_1507_);
return v___x_1512_;
}
else
{
size_t v___x_1513_; size_t v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1513_ = ((size_t)0ULL);
v___x_1514_ = lean_usize_of_nat(v___x_1509_);
v___x_1515_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__0(v_env_1504_, v_all_1507_, v___x_1513_, v___x_1514_, v___x_1510_);
lean_inc_ref(v___x_1515_);
v___x_1516_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
lean_ctor_set(v___x_1516_, 1, v___x_1515_);
lean_ctor_set(v___x_1516_, 2, v_all_1507_);
return v___x_1516_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object* v_env_1517_, lean_object* v_x_1518_, lean_object* v_entries_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__0_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(v_env_1517_, v_x_1518_, v_entries_1519_);
lean_dec_ref(v_x_1518_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__1_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object* v_es_1521_){
_start:
{
lean_object* v___x_1522_; 
v___x_1522_ = lean_array_mk(v_es_1521_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1(lean_object* v_as_1523_, size_t v_i_1524_, size_t v_stop_1525_, lean_object* v_b_1526_){
_start:
{
uint8_t v___x_1527_; 
v___x_1527_ = lean_usize_dec_eq(v_i_1524_, v_stop_1525_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; lean_object* v___x_1529_; size_t v___x_1530_; size_t v___x_1531_; 
v___x_1528_ = lean_array_uget_borrowed(v_as_1523_, v_i_1524_);
lean_inc(v___x_1528_);
v___x_1529_ = l_Lean_Meta_Match_Extension_State_addEntry(v_b_1526_, v___x_1528_);
v___x_1530_ = ((size_t)1ULL);
v___x_1531_ = lean_usize_add(v_i_1524_, v___x_1530_);
v_i_1524_ = v___x_1531_;
v_b_1526_ = v___x_1529_;
goto _start;
}
else
{
return v_b_1526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object* v_as_1533_, lean_object* v_i_1534_, lean_object* v_stop_1535_, lean_object* v_b_1536_){
_start:
{
size_t v_i_boxed_1537_; size_t v_stop_boxed_1538_; lean_object* v_res_1539_; 
v_i_boxed_1537_ = lean_unbox_usize(v_i_1534_);
lean_dec(v_i_1534_);
v_stop_boxed_1538_ = lean_unbox_usize(v_stop_1535_);
lean_dec(v_stop_1535_);
v_res_1539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1(v_as_1533_, v_i_boxed_1537_, v_stop_boxed_1538_, v_b_1536_);
lean_dec_ref(v_as_1533_);
return v_res_1539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2(lean_object* v_as_1540_, size_t v_i_1541_, size_t v_stop_1542_, lean_object* v_b_1543_){
_start:
{
lean_object* v___y_1545_; uint8_t v___x_1549_; 
v___x_1549_ = lean_usize_dec_eq(v_i_1541_, v_stop_1542_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v___x_1550_ = lean_array_uget_borrowed(v_as_1540_, v_i_1541_);
v___x_1551_ = lean_unsigned_to_nat(0u);
v___x_1552_ = lean_array_get_size(v___x_1550_);
v___x_1553_ = lean_nat_dec_lt(v___x_1551_, v___x_1552_);
if (v___x_1553_ == 0)
{
v___y_1545_ = v_b_1543_;
goto v___jp_1544_;
}
else
{
size_t v___x_1554_; size_t v___x_1555_; lean_object* v___x_1556_; 
v___x_1554_ = ((size_t)0ULL);
v___x_1555_ = lean_usize_of_nat(v___x_1552_);
v___x_1556_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__1(v___x_1550_, v___x_1554_, v___x_1555_, v_b_1543_);
v___y_1545_ = v___x_1556_;
goto v___jp_1544_;
}
}
else
{
return v_b_1543_;
}
v___jp_1544_:
{
size_t v___x_1546_; size_t v___x_1547_; 
v___x_1546_ = ((size_t)1ULL);
v___x_1547_ = lean_usize_add(v_i_1541_, v___x_1546_);
v_i_1541_ = v___x_1547_;
v_b_1543_ = v___y_1545_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2___boxed(lean_object* v_as_1557_, lean_object* v_i_1558_, lean_object* v_stop_1559_, lean_object* v_b_1560_){
_start:
{
size_t v_i_boxed_1561_; size_t v_stop_boxed_1562_; lean_object* v_res_1563_; 
v_i_boxed_1561_ = lean_unbox_usize(v_i_1558_);
lean_dec(v_i_1558_);
v_stop_boxed_1562_ = lean_unbox_usize(v_stop_1559_);
lean_dec(v_stop_1559_);
v_res_1563_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2(v_as_1557_, v_i_boxed_1561_, v_stop_boxed_1562_, v_b_1560_);
lean_dec_ref(v_as_1557_);
return v_res_1563_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1(lean_object* v_initState_1564_, lean_object* v_as_1565_){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; 
v___x_1566_ = lean_unsigned_to_nat(0u);
v___x_1567_ = lean_array_get_size(v_as_1565_);
v___x_1568_ = lean_nat_dec_lt(v___x_1566_, v___x_1567_);
if (v___x_1568_ == 0)
{
return v_initState_1564_;
}
else
{
size_t v___x_1569_; size_t v___x_1570_; lean_object* v___x_1571_; 
v___x_1569_ = ((size_t)0ULL);
v___x_1570_ = lean_usize_of_nat(v___x_1567_);
v___x_1571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1_spec__2(v_as_1565_, v___x_1569_, v___x_1570_, v_initState_1564_);
return v___x_1571_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1___boxed(lean_object* v_initState_1572_, lean_object* v_as_1573_){
_start:
{
lean_object* v_res_1574_; 
v_res_1574_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1(v_initState_1572_, v_as_1573_);
lean_dec_ref(v_as_1573_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(lean_object* v_es_1575_){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1576_ = lean_obj_once(&l_Lean_Meta_Match_Extension_instInhabitedState___closed__4, &l_Lean_Meta_Match_Extension_instInhabitedState___closed__4_once, _init_l_Lean_Meta_Match_Extension_instInhabitedState___closed__4);
v___x_1577_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2__spec__1(v___x_1576_, v_es_1575_);
v___x_1578_ = l_Lean_SMap_switch___at___00Lean_Meta_Match_Extension_State_switch_spec__0___redArg(v___x_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object* v_es_1579_){
_start:
{
lean_object* v_res_1580_; 
v_res_1580_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___lam__2_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(v_es_1579_);
lean_dec_ref(v_es_1579_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; uint8_t v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; 
v___x_1614_ = lean_box(0);
v___x_1615_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__12_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_));
v___x_1616_ = 0;
v___x_1617_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn___closed__13_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_));
v___x_1618_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_1615_, v___x_1617_, v___x_1614_, v___x_1616_, v___x_1614_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2____boxed(lean_object* v_a_1619_){
_start:
{
lean_object* v_res_1620_; 
v_res_1620_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_();
return v_res_1620_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_addMatcherInfo(lean_object* v_env_1621_, lean_object* v_matcherName_1622_, lean_object* v_info_1623_){
_start:
{
lean_object* v___x_1624_; lean_object* v_toEnvExtension_1625_; lean_object* v_asyncMode_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; 
v___x_1624_ = l_Lean_Meta_Match_Extension_extension;
v_toEnvExtension_1625_ = lean_ctor_get(v___x_1624_, 0);
v_asyncMode_1626_ = lean_ctor_get(v_toEnvExtension_1625_, 2);
lean_inc_n(v_matcherName_1622_, 2);
v___x_1627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1627_, 0, v_matcherName_1622_);
lean_ctor_set(v___x_1627_, 1, v_info_1623_);
v___x_1628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1628_, 0, v_matcherName_1622_);
v___x_1629_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1624_, v_env_1621_, v___x_1627_, v_asyncMode_1626_, v_matcherName_1622_, v___x_1628_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg(lean_object* v_x_1630_, lean_object* v_x_1631_){
_start:
{
uint8_t v_stage_u2081_1632_; 
v_stage_u2081_1632_ = lean_ctor_get_uint8(v_x_1630_, sizeof(void*)*2);
if (v_stage_u2081_1632_ == 0)
{
lean_object* v_map_u2081_1633_; lean_object* v_map_u2082_1634_; lean_object* v___x_1635_; 
v_map_u2081_1633_ = lean_ctor_get(v_x_1630_, 0);
v_map_u2082_1634_ = lean_ctor_get(v_x_1630_, 1);
v___x_1635_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_map_u2082_1634_, v_x_1631_);
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_object* v___x_1636_; 
v___x_1636_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_1633_, v_x_1631_);
return v___x_1636_;
}
else
{
return v___x_1635_;
}
}
else
{
lean_object* v_map_u2081_1637_; lean_object* v___x_1638_; 
v_map_u2081_1637_ = lean_ctor_get(v_x_1630_, 0);
v___x_1638_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_1637_, v_x_1631_);
return v___x_1638_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg___boxed(lean_object* v_x_1639_, lean_object* v_x_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg(v_x_1639_, v_x_1640_);
lean_dec(v_x_1640_);
lean_dec_ref(v_x_1639_);
return v_res_1641_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1(void){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; 
v___x_1643_ = l_Lean_Meta_Match_Extension_instInhabitedState;
v___x_1644_ = lean_thunk_pure(v___x_1643_);
return v___x_1644_;
}
}
static lean_object* _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2(void){
_start:
{
lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1645_ = lean_obj_once(&l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1, &l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1_once, _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__1);
v___x_1646_ = lean_box(0);
v___x_1647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1646_);
lean_ctor_set(v___x_1647_, 1, v___x_1645_);
return v___x_1647_;
}
}
static uint8_t _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3(void){
_start:
{
lean_object* v___x_1648_; uint8_t v___x_1649_; 
v___x_1648_ = lean_box(0);
v___x_1649_ = lean_internal_is_stage0(v___x_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(lean_object* v_env_1650_, lean_object* v_declName_1651_){
_start:
{
lean_object* v___x_1652_; 
v___x_1652_ = l_Lean_Name_eraseMacroScopes(v_declName_1651_);
if (lean_obj_tag(v___x_1652_) == 1)
{
lean_object* v_str_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
v_str_1653_ = lean_ctor_get(v___x_1652_, 1);
lean_inc_ref(v_str_1653_);
lean_dec_ref_known(v___x_1652_, 2);
v___x_1654_ = lean_string_utf8_byte_size(v_str_1653_);
v___x_1655_ = lean_unsigned_to_nat(6u);
v___x_1656_ = lean_nat_dec_le(v___x_1655_, v___x_1654_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; 
lean_dec_ref(v_str_1653_);
lean_dec(v_declName_1651_);
lean_dec_ref(v_env_1650_);
v___x_1657_ = lean_box(0);
return v___x_1657_;
}
else
{
lean_object* v___x_1658_; lean_object* v___x_1659_; uint8_t v___x_1660_; 
v___x_1658_ = ((lean_object*)(l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__0));
v___x_1659_ = lean_unsigned_to_nat(0u);
v___x_1660_ = lean_string_memcmp(v_str_1653_, v___x_1658_, v___x_1659_, v___x_1659_, v___x_1655_);
lean_dec_ref(v_str_1653_);
if (v___x_1660_ == 0)
{
lean_object* v___x_1661_; 
lean_dec(v_declName_1651_);
lean_dec_ref(v_env_1650_);
v___x_1661_ = lean_box(0);
return v___x_1661_;
}
else
{
lean_object* v___x_1662_; lean_object* v_toEnvExtension_1663_; lean_object* v_asyncMode_1664_; lean_object* v___x_1665_; uint8_t v___x_1666_; lean_object* v___x_1667_; lean_object* v_snd_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; uint8_t v___x_1671_; 
v___x_1662_ = l_Lean_Meta_Match_Extension_extension;
v_toEnvExtension_1663_ = lean_ctor_get(v___x_1662_, 0);
v_asyncMode_1664_ = lean_ctor_get(v_toEnvExtension_1663_, 2);
v___x_1665_ = lean_obj_once(&l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2, &l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2_once, _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__2);
v___x_1666_ = 0;
lean_inc(v_declName_1651_);
v___x_1667_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_1665_, v___x_1662_, v_env_1650_, v_asyncMode_1664_, v_declName_1651_, v___x_1666_);
v_snd_1668_ = lean_ctor_get(v___x_1667_, 1);
lean_inc(v_snd_1668_);
lean_dec(v___x_1667_);
v___x_1669_ = lean_thunk_get_own(v_snd_1668_);
lean_dec(v_snd_1668_);
v___x_1670_ = l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg(v___x_1669_, v_declName_1651_);
lean_dec(v___x_1669_);
v___x_1671_ = lean_uint8_once(&l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3, &l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3_once, _init_l_Lean_Meta_Match_Extension_getMatcherInfo_x3f___closed__3);
if (v___x_1671_ == 0)
{
lean_object* v___x_1672_; 
v___x_1672_ = lean_usage_note_sig_private(v_declName_1651_, v___x_1670_);
lean_dec(v_declName_1651_);
return v___x_1672_;
}
else
{
lean_dec(v_declName_1651_);
return v___x_1670_;
}
}
}
}
else
{
lean_object* v___x_1673_; 
lean_dec(v___x_1652_);
lean_dec(v_declName_1651_);
lean_dec_ref(v_env_1650_);
v___x_1673_ = lean_box(0);
return v___x_1673_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0(lean_object* v_00_u03b2_1674_, lean_object* v_x_1675_, lean_object* v_x_1676_){
_start:
{
lean_object* v___x_1677_; 
v___x_1677_ = l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___redArg(v_x_1675_, v_x_1676_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0___boxed(lean_object* v_00_u03b2_1678_, lean_object* v_x_1679_, lean_object* v_x_1680_){
_start:
{
lean_object* v_res_1681_; 
v_res_1681_ = l_Lean_SMap_find_x3f___at___00Lean_Meta_Match_Extension_getMatcherInfo_x3f_spec__0(v_00_u03b2_1678_, v_x_1679_, v_x_1680_);
lean_dec(v_x_1680_);
lean_dec_ref(v_x_1679_);
return v_res_1681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___redArg___lam__0(lean_object* v_matcherName_1682_, lean_object* v_info_1683_, lean_object* v_env_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Lean_Meta_Match_Extension_addMatcherInfo(v_env_1684_, v_matcherName_1682_, v_info_1683_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___redArg(lean_object* v_inst_1686_, lean_object* v_matcherName_1687_, lean_object* v_info_1688_){
_start:
{
lean_object* v_modifyEnv_1689_; lean_object* v___f_1690_; lean_object* v___x_1691_; 
v_modifyEnv_1689_ = lean_ctor_get(v_inst_1686_, 1);
lean_inc(v_modifyEnv_1689_);
lean_dec_ref(v_inst_1686_);
v___f_1690_ = lean_alloc_closure((void*)(l_Lean_Meta_Match_addMatcherInfo___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1690_, 0, v_matcherName_1687_);
lean_closure_set(v___f_1690_, 1, v_info_1688_);
v___x_1691_ = lean_apply_1(v_modifyEnv_1689_, v___f_1690_);
return v___x_1691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo(lean_object* v_m_1692_, lean_object* v_inst_1693_, lean_object* v_inst_1694_, lean_object* v_matcherName_1695_, lean_object* v_info_1696_){
_start:
{
lean_object* v___x_1697_; 
v___x_1697_ = l_Lean_Meta_Match_addMatcherInfo___redArg(v_inst_1694_, v_matcherName_1695_, v_info_1696_);
return v___x_1697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___boxed(lean_object* v_m_1698_, lean_object* v_inst_1699_, lean_object* v_inst_1700_, lean_object* v_matcherName_1701_, lean_object* v_info_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_Meta_Match_addMatcherInfo(v_m_1698_, v_inst_1699_, v_inst_1700_, v_matcherName_1701_, v_info_1702_);
lean_dec_ref(v_inst_1699_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfoCore_x3f(lean_object* v_env_1704_, lean_object* v_declName_1705_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(v_env_1704_, v_declName_1705_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___redArg___lam__0(lean_object* v_declName_1707_, lean_object* v_toPure_1708_, lean_object* v_____do__lift_1709_){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(v_____do__lift_1709_, v_declName_1707_);
v___x_1711_ = lean_apply_2(v_toPure_1708_, lean_box(0), v___x_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___redArg(lean_object* v_inst_1712_, lean_object* v_inst_1713_, lean_object* v_declName_1714_){
_start:
{
lean_object* v_toApplicative_1715_; lean_object* v_toBind_1716_; lean_object* v_getEnv_1717_; lean_object* v_toPure_1718_; lean_object* v___f_1719_; lean_object* v___x_1720_; 
v_toApplicative_1715_ = lean_ctor_get(v_inst_1712_, 0);
lean_inc_ref(v_toApplicative_1715_);
v_toBind_1716_ = lean_ctor_get(v_inst_1712_, 1);
lean_inc(v_toBind_1716_);
lean_dec_ref(v_inst_1712_);
v_getEnv_1717_ = lean_ctor_get(v_inst_1713_, 0);
lean_inc(v_getEnv_1717_);
lean_dec_ref(v_inst_1713_);
v_toPure_1718_ = lean_ctor_get(v_toApplicative_1715_, 1);
lean_inc(v_toPure_1718_);
lean_dec_ref(v_toApplicative_1715_);
v___f_1719_ = lean_alloc_closure((void*)(l_Lean_Meta_getMatcherInfo_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1719_, 0, v_declName_1714_);
lean_closure_set(v___f_1719_, 1, v_toPure_1718_);
v___x_1720_ = lean_apply_4(v_toBind_1716_, lean_box(0), lean_box(0), v_getEnv_1717_, v___f_1719_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f(lean_object* v_m_1721_, lean_object* v_inst_1722_, lean_object* v_inst_1723_, lean_object* v_declName_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_Lean_Meta_getMatcherInfo_x3f___redArg(v_inst_1722_, v_inst_1723_, v_declName_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherCore(lean_object* v_env_1726_, lean_object* v_declName_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(v_env_1726_, v_declName_1727_);
if (lean_obj_tag(v___x_1728_) == 0)
{
uint8_t v___x_1729_; 
v___x_1729_ = 0;
return v___x_1729_;
}
else
{
uint8_t v___x_1730_; 
lean_dec_ref_known(v___x_1728_, 1);
v___x_1730_ = 1;
return v___x_1730_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherCore___boxed(lean_object* v_env_1731_, lean_object* v_declName_1732_){
_start:
{
uint8_t v_res_1733_; lean_object* v_r_1734_; 
v_res_1733_ = l_Lean_Meta_isMatcherCore(v_env_1731_, v_declName_1732_);
v_r_1734_ = lean_box(v_res_1733_);
return v_r_1734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher___redArg___lam__0(lean_object* v_declName_1735_, lean_object* v_toPure_1736_, lean_object* v_____do__lift_1737_){
_start:
{
uint8_t v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; 
v___x_1738_ = l_Lean_Meta_isMatcherCore(v_____do__lift_1737_, v_declName_1735_);
v___x_1739_ = lean_box(v___x_1738_);
v___x_1740_ = lean_apply_2(v_toPure_1736_, lean_box(0), v___x_1739_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher___redArg(lean_object* v_inst_1741_, lean_object* v_inst_1742_, lean_object* v_declName_1743_){
_start:
{
lean_object* v_toApplicative_1744_; lean_object* v_toBind_1745_; lean_object* v_getEnv_1746_; lean_object* v_toPure_1747_; lean_object* v___f_1748_; lean_object* v___x_1749_; 
v_toApplicative_1744_ = lean_ctor_get(v_inst_1741_, 0);
lean_inc_ref(v_toApplicative_1744_);
v_toBind_1745_ = lean_ctor_get(v_inst_1741_, 1);
lean_inc(v_toBind_1745_);
lean_dec_ref(v_inst_1741_);
v_getEnv_1746_ = lean_ctor_get(v_inst_1742_, 0);
lean_inc(v_getEnv_1746_);
lean_dec_ref(v_inst_1742_);
v_toPure_1747_ = lean_ctor_get(v_toApplicative_1744_, 1);
lean_inc(v_toPure_1747_);
lean_dec_ref(v_toApplicative_1744_);
v___f_1748_ = lean_alloc_closure((void*)(l_Lean_Meta_isMatcher___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1748_, 0, v_declName_1743_);
lean_closure_set(v___f_1748_, 1, v_toPure_1747_);
v___x_1749_ = lean_apply_4(v_toBind_1745_, lean_box(0), lean_box(0), v_getEnv_1746_, v___f_1748_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcher(lean_object* v_m_1750_, lean_object* v_inst_1751_, lean_object* v_inst_1752_, lean_object* v_declName_1753_){
_start:
{
lean_object* v___x_1754_; 
v___x_1754_ = l_Lean_Meta_isMatcher___redArg(v_inst_1751_, v_inst_1752_, v_declName_1753_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore_x3f(lean_object* v_env_1755_, lean_object* v_e_1756_){
_start:
{
lean_object* v_fn_1757_; uint8_t v___x_1758_; 
v_fn_1757_ = l_Lean_Expr_getAppFn(v_e_1756_);
v___x_1758_ = l_Lean_Expr_isConst(v_fn_1757_);
if (v___x_1758_ == 0)
{
lean_object* v___x_1759_; 
lean_dec_ref(v_fn_1757_);
lean_dec_ref(v_env_1755_);
v___x_1759_ = lean_box(0);
return v___x_1759_;
}
else
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1760_ = l_Lean_Expr_constName_x21(v_fn_1757_);
lean_dec_ref(v_fn_1757_);
v___x_1761_ = l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(v_env_1755_, v___x_1760_);
if (lean_obj_tag(v___x_1761_) == 1)
{
lean_object* v_val_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; uint8_t v___x_1765_; 
v_val_1762_ = lean_ctor_get(v___x_1761_, 0);
v___x_1763_ = l_Lean_Meta_Match_MatcherInfo_arity(v_val_1762_);
v___x_1764_ = l_Lean_Expr_getAppNumArgs(v_e_1756_);
v___x_1765_ = lean_nat_dec_le(v___x_1763_, v___x_1764_);
lean_dec(v___x_1764_);
lean_dec(v___x_1763_);
if (v___x_1765_ == 0)
{
lean_object* v___x_1766_; 
lean_dec_ref_known(v___x_1761_, 1);
v___x_1766_ = lean_box(0);
return v___x_1766_;
}
else
{
return v___x_1761_;
}
}
else
{
lean_object* v___x_1767_; 
lean_dec(v___x_1761_);
v___x_1767_ = lean_box(0);
return v___x_1767_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore_x3f___boxed(lean_object* v_env_1768_, lean_object* v_e_1769_){
_start:
{
lean_object* v_res_1770_; 
v_res_1770_ = l_Lean_Meta_isMatcherAppCore_x3f(v_env_1768_, v_e_1769_);
lean_dec_ref(v_e_1769_);
return v_res_1770_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherAppCore(lean_object* v_env_1771_, lean_object* v_e_1772_){
_start:
{
lean_object* v___x_1773_; 
v___x_1773_ = l_Lean_Meta_isMatcherAppCore_x3f(v_env_1771_, v_e_1772_);
if (lean_obj_tag(v___x_1773_) == 0)
{
uint8_t v___x_1774_; 
v___x_1774_ = 0;
return v___x_1774_;
}
else
{
uint8_t v___x_1775_; 
lean_dec_ref_known(v___x_1773_, 1);
v___x_1775_ = 1;
return v___x_1775_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherAppCore___boxed(lean_object* v_env_1776_, lean_object* v_e_1777_){
_start:
{
uint8_t v_res_1778_; lean_object* v_r_1779_; 
v_res_1778_ = l_Lean_Meta_isMatcherAppCore(v_env_1776_, v_e_1777_);
lean_dec_ref(v_e_1777_);
v_r_1779_ = lean_box(v_res_1778_);
return v_r_1779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg___lam__0(lean_object* v_e_1780_, lean_object* v_toPure_1781_, lean_object* v_____do__lift_1782_){
_start:
{
uint8_t v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1783_ = l_Lean_Meta_isMatcherAppCore(v_____do__lift_1782_, v_e_1780_);
v___x_1784_ = lean_box(v___x_1783_);
v___x_1785_ = lean_apply_2(v_toPure_1781_, lean_box(0), v___x_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg___lam__0___boxed(lean_object* v_e_1786_, lean_object* v_toPure_1787_, lean_object* v_____do__lift_1788_){
_start:
{
lean_object* v_res_1789_; 
v_res_1789_ = l_Lean_Meta_isMatcherApp___redArg___lam__0(v_e_1786_, v_toPure_1787_, v_____do__lift_1788_);
lean_dec_ref(v_e_1786_);
return v_res_1789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp___redArg(lean_object* v_inst_1790_, lean_object* v_inst_1791_, lean_object* v_e_1792_){
_start:
{
lean_object* v_toApplicative_1793_; lean_object* v_toBind_1794_; lean_object* v_getEnv_1795_; lean_object* v_toPure_1796_; lean_object* v___f_1797_; lean_object* v___x_1798_; 
v_toApplicative_1793_ = lean_ctor_get(v_inst_1790_, 0);
lean_inc_ref(v_toApplicative_1793_);
v_toBind_1794_ = lean_ctor_get(v_inst_1790_, 1);
lean_inc(v_toBind_1794_);
lean_dec_ref(v_inst_1790_);
v_getEnv_1795_ = lean_ctor_get(v_inst_1791_, 0);
lean_inc(v_getEnv_1795_);
lean_dec_ref(v_inst_1791_);
v_toPure_1796_ = lean_ctor_get(v_toApplicative_1793_, 1);
lean_inc(v_toPure_1796_);
lean_dec_ref(v_toApplicative_1793_);
v___f_1797_ = lean_alloc_closure((void*)(l_Lean_Meta_isMatcherApp___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1797_, 0, v_e_1792_);
lean_closure_set(v___f_1797_, 1, v_toPure_1796_);
v___x_1798_ = lean_apply_4(v_toBind_1794_, lean_box(0), lean_box(0), v_getEnv_1795_, v___f_1797_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherApp(lean_object* v_m_1799_, lean_object* v_inst_1800_, lean_object* v_inst_1801_, lean_object* v_e_1802_){
_start:
{
lean_object* v___x_1803_; 
v___x_1803_ = l_Lean_Meta_isMatcherApp___redArg(v_inst_1800_, v_inst_1801_, v_e_1802_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_kindOf(lean_object* v_env_1804_, lean_object* v_c_1805_){
_start:
{
uint8_t v___x_1806_; 
lean_inc(v_c_1805_);
lean_inc_ref(v_env_1804_);
v___x_1806_ = l_Lean_Meta_isMatcherCore(v_env_1804_, v_c_1805_);
if (v___x_1806_ == 0)
{
uint8_t v___x_1807_; 
v___x_1807_ = l_Lean_isSparseCasesOn(v_env_1804_, v_c_1805_);
if (v___x_1807_ == 0)
{
lean_object* v___x_1808_; 
v___x_1808_ = lean_unsigned_to_nat(0u);
return v___x_1808_;
}
else
{
lean_object* v___x_1809_; 
v___x_1809_ = lean_unsigned_to_nat(2u);
return v___x_1809_;
}
}
else
{
lean_object* v___x_1810_; 
lean_dec(v_c_1805_);
lean_dec_ref(v_env_1804_);
v___x_1810_ = lean_unsigned_to_nat(1u);
return v___x_1810_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_isEqualAuxMatcherConst_spec__2(lean_object* v_a_1811_, lean_object* v_a_1812_){
_start:
{
if (lean_obj_tag(v_a_1811_) == 0)
{
lean_object* v___x_1813_; 
v___x_1813_ = l_List_reverse___redArg(v_a_1812_);
return v___x_1813_;
}
else
{
lean_object* v_head_1814_; lean_object* v_tail_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1824_; 
v_head_1814_ = lean_ctor_get(v_a_1811_, 0);
v_tail_1815_ = lean_ctor_get(v_a_1811_, 1);
v_isSharedCheck_1824_ = !lean_is_exclusive(v_a_1811_);
if (v_isSharedCheck_1824_ == 0)
{
v___x_1817_ = v_a_1811_;
v_isShared_1818_ = v_isSharedCheck_1824_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_tail_1815_);
lean_inc(v_head_1814_);
lean_dec(v_a_1811_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1824_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1819_; lean_object* v___x_1821_; 
v___x_1819_ = l_Lean_mkLevelParam(v_head_1814_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 1, v_a_1812_);
lean_ctor_set(v___x_1817_, 0, v___x_1819_);
v___x_1821_ = v___x_1817_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1823_; 
v_reuseFailAlloc_1823_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1823_, 0, v___x_1819_);
lean_ctor_set(v_reuseFailAlloc_1823_, 1, v_a_1812_);
v___x_1821_ = v_reuseFailAlloc_1823_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
v_a_1811_ = v_tail_1815_;
v_a_1812_ = v___x_1821_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0(lean_object* v_x_1825_, lean_object* v_x_1826_){
_start:
{
if (lean_obj_tag(v_x_1825_) == 0)
{
if (lean_obj_tag(v_x_1826_) == 0)
{
uint8_t v___x_1827_; 
v___x_1827_ = 1;
return v___x_1827_;
}
else
{
uint8_t v___x_1828_; 
v___x_1828_ = 0;
return v___x_1828_;
}
}
else
{
if (lean_obj_tag(v_x_1826_) == 0)
{
uint8_t v___x_1829_; 
v___x_1829_ = 0;
return v___x_1829_;
}
else
{
lean_object* v_head_1830_; lean_object* v_tail_1831_; lean_object* v_head_1832_; lean_object* v_tail_1833_; uint8_t v___x_1834_; 
v_head_1830_ = lean_ctor_get(v_x_1825_, 0);
v_tail_1831_ = lean_ctor_get(v_x_1825_, 1);
v_head_1832_ = lean_ctor_get(v_x_1826_, 0);
v_tail_1833_ = lean_ctor_get(v_x_1826_, 1);
v___x_1834_ = lean_level_eq(v_head_1830_, v_head_1832_);
if (v___x_1834_ == 0)
{
return v___x_1834_;
}
else
{
v_x_1825_ = v_tail_1831_;
v_x_1826_ = v_tail_1833_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0___boxed(lean_object* v_x_1836_, lean_object* v_x_1837_){
_start:
{
uint8_t v_res_1838_; lean_object* v_r_1839_; 
v_res_1838_ = l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0(v_x_1836_, v_x_1837_);
lean_dec(v_x_1837_);
lean_dec(v_x_1836_);
v_r_1839_ = lean_box(v_res_1838_);
return v_r_1839_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(lean_object* v_env_1840_, lean_object* v_a_1841_, lean_object* v_b_1842_){
_start:
{
lean_object* v_d_u2081_1844_; lean_object* v_b_u2081_1845_; uint8_t v_i_u2081_1846_; lean_object* v_d_u2082_1847_; lean_object* v_b_u2082_1848_; uint8_t v_i_u2082_1849_; uint8_t v___x_1853_; 
v___x_1853_ = lean_expr_eqv(v_a_1841_, v_b_1842_);
if (v___x_1853_ == 0)
{
switch(lean_obj_tag(v_a_1841_))
{
case 4:
{
switch(lean_obj_tag(v_b_1842_))
{
case 4:
{
lean_object* v_declName_1854_; lean_object* v_us_1855_; lean_object* v_declName_1856_; lean_object* v_us_1857_; uint8_t v___x_1858_; 
v_declName_1854_ = lean_ctor_get(v_a_1841_, 0);
lean_inc(v_declName_1854_);
v_us_1855_ = lean_ctor_get(v_a_1841_, 1);
lean_inc(v_us_1855_);
lean_dec_ref_known(v_a_1841_, 2);
v_declName_1856_ = lean_ctor_get(v_b_1842_, 0);
lean_inc(v_declName_1856_);
v_us_1857_ = lean_ctor_get(v_b_1842_, 1);
lean_inc(v_us_1857_);
lean_dec_ref_known(v_b_1842_, 2);
v___x_1858_ = l_List_beq___at___00__private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv_spec__0(v_us_1855_, v_us_1857_);
lean_dec(v_us_1857_);
lean_dec(v_us_1855_);
if (v___x_1858_ == 0)
{
lean_dec(v_declName_1856_);
lean_dec(v_declName_1854_);
lean_dec_ref(v_env_1840_);
return v___x_1858_;
}
else
{
uint8_t v___x_1859_; 
v___x_1859_ = l_Lean_Meta_isEqualAuxMatcherConst(v_env_1840_, v_declName_1854_, v_declName_1856_);
return v___x_1859_;
}
}
case 10:
{
lean_object* v_expr_1860_; 
v_expr_1860_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1860_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1860_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 2);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 5:
{
switch(lean_obj_tag(v_b_1842_))
{
case 5:
{
lean_object* v_fn_1862_; lean_object* v_arg_1863_; lean_object* v_fn_1864_; lean_object* v_arg_1865_; uint8_t v___x_1866_; 
v_fn_1862_ = lean_ctor_get(v_a_1841_, 0);
lean_inc_ref(v_fn_1862_);
v_arg_1863_ = lean_ctor_get(v_a_1841_, 1);
lean_inc_ref(v_arg_1863_);
lean_dec_ref_known(v_a_1841_, 2);
v_fn_1864_ = lean_ctor_get(v_b_1842_, 0);
lean_inc_ref(v_fn_1864_);
v_arg_1865_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_arg_1865_);
lean_dec_ref_known(v_b_1842_, 2);
lean_inc_ref(v_env_1840_);
v___x_1866_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1840_, v_fn_1862_, v_fn_1864_);
if (v___x_1866_ == 0)
{
lean_dec_ref(v_arg_1865_);
lean_dec_ref(v_arg_1863_);
lean_dec_ref(v_env_1840_);
return v___x_1866_;
}
else
{
v_a_1841_ = v_arg_1863_;
v_b_1842_ = v_arg_1865_;
goto _start;
}
}
case 10:
{
lean_object* v_expr_1868_; 
v_expr_1868_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1868_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1868_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 2);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 6:
{
switch(lean_obj_tag(v_b_1842_))
{
case 6:
{
lean_object* v_binderType_1870_; lean_object* v_body_1871_; uint8_t v_binderInfo_1872_; lean_object* v_binderType_1873_; lean_object* v_body_1874_; uint8_t v_binderInfo_1875_; 
v_binderType_1870_ = lean_ctor_get(v_a_1841_, 1);
lean_inc_ref(v_binderType_1870_);
v_body_1871_ = lean_ctor_get(v_a_1841_, 2);
lean_inc_ref(v_body_1871_);
v_binderInfo_1872_ = lean_ctor_get_uint8(v_a_1841_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_1841_, 3);
v_binderType_1873_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_binderType_1873_);
v_body_1874_ = lean_ctor_get(v_b_1842_, 2);
lean_inc_ref(v_body_1874_);
v_binderInfo_1875_ = lean_ctor_get_uint8(v_b_1842_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_b_1842_, 3);
v_d_u2081_1844_ = v_binderType_1870_;
v_b_u2081_1845_ = v_body_1871_;
v_i_u2081_1846_ = v_binderInfo_1872_;
v_d_u2082_1847_ = v_binderType_1873_;
v_b_u2082_1848_ = v_body_1874_;
v_i_u2082_1849_ = v_binderInfo_1875_;
goto v___jp_1843_;
}
case 10:
{
lean_object* v_expr_1876_; 
v_expr_1876_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1876_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1876_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 3);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 7:
{
switch(lean_obj_tag(v_b_1842_))
{
case 7:
{
lean_object* v_binderType_1878_; lean_object* v_body_1879_; uint8_t v_binderInfo_1880_; lean_object* v_binderType_1881_; lean_object* v_body_1882_; uint8_t v_binderInfo_1883_; 
v_binderType_1878_ = lean_ctor_get(v_a_1841_, 1);
lean_inc_ref(v_binderType_1878_);
v_body_1879_ = lean_ctor_get(v_a_1841_, 2);
lean_inc_ref(v_body_1879_);
v_binderInfo_1880_ = lean_ctor_get_uint8(v_a_1841_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_1841_, 3);
v_binderType_1881_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_binderType_1881_);
v_body_1882_ = lean_ctor_get(v_b_1842_, 2);
lean_inc_ref(v_body_1882_);
v_binderInfo_1883_ = lean_ctor_get_uint8(v_b_1842_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_b_1842_, 3);
v_d_u2081_1844_ = v_binderType_1878_;
v_b_u2081_1845_ = v_body_1879_;
v_i_u2081_1846_ = v_binderInfo_1880_;
v_d_u2082_1847_ = v_binderType_1881_;
v_b_u2082_1848_ = v_body_1882_;
v_i_u2082_1849_ = v_binderInfo_1883_;
goto v___jp_1843_;
}
case 10:
{
lean_object* v_expr_1884_; 
v_expr_1884_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1884_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1884_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 3);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 8:
{
switch(lean_obj_tag(v_b_1842_))
{
case 8:
{
lean_object* v_type_1886_; lean_object* v_value_1887_; lean_object* v_body_1888_; uint8_t v_nondep_1889_; lean_object* v_type_1890_; lean_object* v_value_1891_; lean_object* v_body_1892_; uint8_t v_nondep_1893_; 
v_type_1886_ = lean_ctor_get(v_a_1841_, 1);
lean_inc_ref(v_type_1886_);
v_value_1887_ = lean_ctor_get(v_a_1841_, 2);
lean_inc_ref(v_value_1887_);
v_body_1888_ = lean_ctor_get(v_a_1841_, 3);
lean_inc_ref(v_body_1888_);
v_nondep_1889_ = lean_ctor_get_uint8(v_a_1841_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_a_1841_, 4);
v_type_1890_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_type_1890_);
v_value_1891_ = lean_ctor_get(v_b_1842_, 2);
lean_inc_ref(v_value_1891_);
v_body_1892_ = lean_ctor_get(v_b_1842_, 3);
lean_inc_ref(v_body_1892_);
v_nondep_1893_ = lean_ctor_get_uint8(v_b_1842_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_b_1842_, 4);
if (v_nondep_1893_ == 0)
{
if (v_nondep_1889_ == 0)
{
goto v___jp_1894_;
}
else
{
lean_dec_ref(v_body_1892_);
lean_dec_ref(v_value_1891_);
lean_dec_ref(v_type_1890_);
lean_dec_ref(v_body_1888_);
lean_dec_ref(v_value_1887_);
lean_dec_ref(v_type_1886_);
lean_dec_ref(v_env_1840_);
return v_nondep_1893_;
}
}
else
{
if (v_nondep_1889_ == 0)
{
lean_dec_ref(v_body_1892_);
lean_dec_ref(v_value_1891_);
lean_dec_ref(v_type_1890_);
lean_dec_ref(v_body_1888_);
lean_dec_ref(v_value_1887_);
lean_dec_ref(v_type_1886_);
lean_dec_ref(v_env_1840_);
return v_nondep_1889_;
}
else
{
goto v___jp_1894_;
}
}
v___jp_1894_:
{
uint8_t v___x_1895_; 
lean_inc_ref(v_env_1840_);
v___x_1895_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1840_, v_type_1886_, v_type_1890_);
if (v___x_1895_ == 0)
{
lean_dec_ref(v_body_1892_);
lean_dec_ref(v_value_1891_);
lean_dec_ref(v_body_1888_);
lean_dec_ref(v_value_1887_);
lean_dec_ref(v_env_1840_);
return v___x_1895_;
}
else
{
uint8_t v___x_1896_; 
lean_inc_ref(v_env_1840_);
v___x_1896_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1840_, v_value_1887_, v_value_1891_);
if (v___x_1896_ == 0)
{
lean_dec_ref(v_body_1892_);
lean_dec_ref(v_body_1888_);
lean_dec_ref(v_env_1840_);
return v___x_1896_;
}
else
{
v_a_1841_ = v_body_1888_;
v_b_1842_ = v_body_1892_;
goto _start;
}
}
}
}
case 10:
{
lean_object* v_expr_1898_; 
v_expr_1898_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1898_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1898_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 4);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 11:
{
switch(lean_obj_tag(v_b_1842_))
{
case 11:
{
lean_object* v_typeName_1900_; lean_object* v_idx_1901_; lean_object* v_struct_1902_; lean_object* v_typeName_1903_; lean_object* v_idx_1904_; lean_object* v_struct_1905_; uint8_t v___x_1906_; 
v_typeName_1900_ = lean_ctor_get(v_a_1841_, 0);
lean_inc(v_typeName_1900_);
v_idx_1901_ = lean_ctor_get(v_a_1841_, 1);
lean_inc(v_idx_1901_);
v_struct_1902_ = lean_ctor_get(v_a_1841_, 2);
lean_inc_ref(v_struct_1902_);
lean_dec_ref_known(v_a_1841_, 3);
v_typeName_1903_ = lean_ctor_get(v_b_1842_, 0);
lean_inc(v_typeName_1903_);
v_idx_1904_ = lean_ctor_get(v_b_1842_, 1);
lean_inc(v_idx_1904_);
v_struct_1905_ = lean_ctor_get(v_b_1842_, 2);
lean_inc_ref(v_struct_1905_);
lean_dec_ref_known(v_b_1842_, 3);
v___x_1906_ = lean_name_eq(v_typeName_1900_, v_typeName_1903_);
lean_dec(v_typeName_1903_);
lean_dec(v_typeName_1900_);
if (v___x_1906_ == 0)
{
lean_dec_ref(v_struct_1905_);
lean_dec(v_idx_1904_);
lean_dec_ref(v_struct_1902_);
lean_dec(v_idx_1901_);
lean_dec_ref(v_env_1840_);
return v___x_1906_;
}
else
{
uint8_t v___x_1907_; 
v___x_1907_ = lean_nat_dec_eq(v_idx_1901_, v_idx_1904_);
lean_dec(v_idx_1904_);
lean_dec(v_idx_1901_);
if (v___x_1907_ == 0)
{
lean_dec_ref(v_struct_1905_);
lean_dec_ref(v_struct_1902_);
lean_dec_ref(v_env_1840_);
return v___x_1907_;
}
else
{
v_a_1841_ = v_struct_1902_;
v_b_1842_ = v_struct_1905_;
goto _start;
}
}
}
case 10:
{
lean_object* v_expr_1909_; 
v_expr_1909_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1909_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1909_;
goto _start;
}
default: 
{
lean_dec_ref_known(v_a_1841_, 3);
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
case 10:
{
lean_object* v_expr_1911_; 
v_expr_1911_ = lean_ctor_get(v_a_1841_, 1);
lean_inc_ref(v_expr_1911_);
lean_dec_ref_known(v_a_1841_, 2);
v_a_1841_ = v_expr_1911_;
goto _start;
}
default: 
{
if (lean_obj_tag(v_b_1842_) == 10)
{
lean_object* v_expr_1913_; 
v_expr_1913_ = lean_ctor_get(v_b_1842_, 1);
lean_inc_ref(v_expr_1913_);
lean_dec_ref_known(v_b_1842_, 2);
v_b_1842_ = v_expr_1913_;
goto _start;
}
else
{
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_a_1841_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
}
}
}
else
{
lean_dec_ref(v_b_1842_);
lean_dec_ref(v_a_1841_);
lean_dec_ref(v_env_1840_);
return v___x_1853_;
}
v___jp_1843_:
{
uint8_t v___x_1850_; 
v___x_1850_ = l_Lean_instBEqBinderInfo_beq(v_i_u2081_1846_, v_i_u2082_1849_);
if (v___x_1850_ == 0)
{
lean_dec_ref(v_b_u2082_1848_);
lean_dec_ref(v_d_u2082_1847_);
lean_dec_ref(v_b_u2081_1845_);
lean_dec_ref(v_d_u2081_1844_);
lean_dec_ref(v_env_1840_);
return v___x_1850_;
}
else
{
uint8_t v___x_1851_; 
lean_inc_ref(v_env_1840_);
v___x_1851_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1840_, v_d_u2081_1844_, v_d_u2082_1847_);
if (v___x_1851_ == 0)
{
lean_dec_ref(v_b_u2082_1848_);
lean_dec_ref(v_b_u2081_1845_);
lean_dec_ref(v_env_1840_);
return v___x_1851_;
}
else
{
v_a_1841_ = v_b_u2081_1845_;
v_b_1842_ = v_b_u2082_1848_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_isEqualAuxMatcherConst(lean_object* v_env_1915_, lean_object* v_c_u2081_1916_, lean_object* v_c_u2082_1917_){
_start:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; uint8_t v___x_1920_; 
lean_inc(v_c_u2081_1916_);
lean_inc_ref(v_env_1915_);
v___x_1918_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_kindOf(v_env_1915_, v_c_u2081_1916_);
v___x_1919_ = lean_unsigned_to_nat(0u);
v___x_1920_ = lean_nat_dec_eq(v___x_1918_, v___x_1919_);
if (v___x_1920_ == 0)
{
lean_object* v___x_1921_; uint8_t v___x_1922_; 
lean_inc(v_c_u2082_1917_);
lean_inc_ref(v_env_1915_);
v___x_1921_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_kindOf(v_env_1915_, v_c_u2082_1917_);
v___x_1922_ = lean_nat_dec_eq(v___x_1918_, v___x_1921_);
lean_dec(v___x_1921_);
lean_dec(v___x_1918_);
if (v___x_1922_ == 0)
{
lean_dec(v_c_u2082_1917_);
lean_dec(v_c_u2081_1916_);
lean_dec_ref(v_env_1915_);
return v___x_1922_;
}
else
{
lean_object* v___x_1923_; 
lean_inc_ref(v_env_1915_);
v___x_1923_ = l_Lean_Environment_find_x3f(v_env_1915_, v_c_u2081_1916_, v___x_1920_);
if (lean_obj_tag(v___x_1923_) == 1)
{
lean_object* v_val_1924_; 
v_val_1924_ = lean_ctor_get(v___x_1923_, 0);
lean_inc(v_val_1924_);
lean_dec_ref_known(v___x_1923_, 1);
if (lean_obj_tag(v_val_1924_) == 1)
{
lean_object* v_val_1925_; lean_object* v___x_1926_; 
v_val_1925_ = lean_ctor_get(v_val_1924_, 0);
lean_inc_ref(v_val_1925_);
lean_dec_ref_known(v_val_1924_, 1);
lean_inc_ref(v_env_1915_);
v___x_1926_ = l_Lean_Environment_find_x3f(v_env_1915_, v_c_u2082_1917_, v___x_1920_);
if (lean_obj_tag(v___x_1926_) == 1)
{
lean_object* v_val_1927_; 
v_val_1927_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_val_1927_);
lean_dec_ref_known(v___x_1926_, 1);
if (lean_obj_tag(v_val_1927_) == 1)
{
lean_object* v_toConstantVal_1928_; lean_object* v_val_1929_; lean_object* v_toConstantVal_1930_; lean_object* v_value_1931_; lean_object* v_levelParams_1932_; lean_object* v_value_1933_; lean_object* v_levelParams_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; uint8_t v___x_1937_; 
v_toConstantVal_1928_ = lean_ctor_get(v_val_1925_, 0);
lean_inc_ref(v_toConstantVal_1928_);
v_val_1929_ = lean_ctor_get(v_val_1927_, 0);
lean_inc_ref(v_val_1929_);
lean_dec_ref_known(v_val_1927_, 1);
v_toConstantVal_1930_ = lean_ctor_get(v_val_1929_, 0);
lean_inc_ref(v_toConstantVal_1930_);
v_value_1931_ = lean_ctor_get(v_val_1925_, 1);
lean_inc_ref(v_value_1931_);
lean_dec_ref(v_val_1925_);
v_levelParams_1932_ = lean_ctor_get(v_toConstantVal_1928_, 1);
lean_inc(v_levelParams_1932_);
lean_dec_ref(v_toConstantVal_1928_);
v_value_1933_ = lean_ctor_get(v_val_1929_, 1);
lean_inc_ref(v_value_1933_);
lean_dec_ref(v_val_1929_);
v_levelParams_1934_ = lean_ctor_get(v_toConstantVal_1930_, 1);
lean_inc(v_levelParams_1934_);
lean_dec_ref(v_toConstantVal_1930_);
v___x_1935_ = l_List_lengthTR___redArg(v_levelParams_1932_);
v___x_1936_ = l_List_lengthTR___redArg(v_levelParams_1934_);
v___x_1937_ = lean_nat_dec_eq(v___x_1935_, v___x_1936_);
lean_dec(v___x_1936_);
lean_dec(v___x_1935_);
if (v___x_1937_ == 0)
{
lean_dec(v_levelParams_1934_);
lean_dec_ref(v_value_1933_);
lean_dec(v_levelParams_1932_);
lean_dec_ref(v_value_1931_);
lean_dec_ref(v_env_1915_);
return v___x_1937_;
}
else
{
lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; uint8_t v___x_1941_; 
v___x_1938_ = lean_box(0);
v___x_1939_ = l_List_mapTR_loop___at___00Lean_Meta_isEqualAuxMatcherConst_spec__2(v_levelParams_1932_, v___x_1938_);
v___x_1940_ = l_Lean_Expr_instantiateLevelParams(v_value_1933_, v_levelParams_1934_, v___x_1939_);
lean_dec_ref(v_value_1933_);
v___x_1941_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1915_, v_value_1931_, v___x_1940_);
return v___x_1941_;
}
}
else
{
lean_dec(v_val_1927_);
lean_dec_ref(v_val_1925_);
lean_dec_ref(v_env_1915_);
return v___x_1920_;
}
}
else
{
lean_dec(v___x_1926_);
lean_dec_ref(v_val_1925_);
lean_dec_ref(v_env_1915_);
return v___x_1920_;
}
}
else
{
lean_dec(v_val_1924_);
lean_dec(v_c_u2082_1917_);
lean_dec_ref(v_env_1915_);
return v___x_1920_;
}
}
else
{
lean_dec(v___x_1923_);
lean_dec(v_c_u2082_1917_);
lean_dec_ref(v_env_1915_);
return v___x_1920_;
}
}
}
else
{
uint8_t v___x_1942_; 
lean_dec(v___x_1918_);
lean_dec(v_c_u2082_1917_);
lean_dec(v_c_u2081_1916_);
lean_dec_ref(v_env_1915_);
v___x_1942_ = 0;
return v___x_1942_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isEqualAuxMatcherConst___boxed(lean_object* v_env_1943_, lean_object* v_c_u2081_1944_, lean_object* v_c_u2082_1945_){
_start:
{
uint8_t v_res_1946_; lean_object* v_r_1947_; 
v_res_1946_ = l_Lean_Meta_isEqualAuxMatcherConst(v_env_1943_, v_c_u2081_1944_, v_c_u2082_1945_);
v_r_1947_ = lean_box(v_res_1946_);
return v_r_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv___boxed(lean_object* v_env_1948_, lean_object* v_a_1949_, lean_object* v_b_1950_){
_start:
{
uint8_t v_res_1951_; lean_object* v_r_1952_; 
v_res_1951_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_isEqualAuxMatcherConst_eqv(v_env_1948_, v_a_1949_, v_b_1950_);
v_r_1952_ = lean_box(v_res_1951_);
return v_r_1952_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; lean_object* v___x_1962_; 
v___x_1959_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_));
v___x_1960_ = lean_box(0);
v___x_1961_ = 0;
v___x_1962_ = l_Lean_mkTagDeclarationExtension(v___x_1959_, v___x_1960_, v___x_1961_);
return v___x_1962_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2____boxed(lean_object* v_a_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_();
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_markMatcherLike(lean_object* v_env_1965_, lean_object* v_declName_1966_){
_start:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1967_ = l_Lean_Meta_matcherLikeExt;
v___x_1968_ = l_Lean_TagDeclarationExtension_tag(v___x_1967_, v_env_1965_, v_declName_1966_);
return v___x_1968_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_isMatcherLikeCore(lean_object* v_env_1969_, lean_object* v_declName_1970_){
_start:
{
lean_object* v___x_1971_; lean_object* v_toEnvExtension_1972_; lean_object* v_asyncMode_1973_; uint8_t v___x_1974_; 
v___x_1971_ = l_Lean_Meta_matcherLikeExt;
v_toEnvExtension_1972_ = lean_ctor_get(v___x_1971_, 0);
v_asyncMode_1973_ = lean_ctor_get(v_toEnvExtension_1972_, 2);
v___x_1974_ = l_Lean_TagDeclarationExtension_isTagged(v___x_1971_, v_env_1969_, v_declName_1970_, v_asyncMode_1973_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLikeCore___boxed(lean_object* v_env_1975_, lean_object* v_declName_1976_){
_start:
{
uint8_t v_res_1977_; lean_object* v_r_1978_; 
v_res_1977_ = l_Lean_Meta_isMatcherLikeCore(v_env_1975_, v_declName_1976_);
v_r_1978_ = lean_box(v_res_1977_);
return v_r_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike___redArg___lam__0(lean_object* v_declName_1979_, lean_object* v_toPure_1980_, lean_object* v_____do__lift_1981_){
_start:
{
uint8_t v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
v___x_1982_ = l_Lean_Meta_isMatcherLikeCore(v_____do__lift_1981_, v_declName_1979_);
v___x_1983_ = lean_box(v___x_1982_);
v___x_1984_ = lean_apply_2(v_toPure_1980_, lean_box(0), v___x_1983_);
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike___redArg(lean_object* v_inst_1985_, lean_object* v_inst_1986_, lean_object* v_declName_1987_){
_start:
{
lean_object* v_toApplicative_1988_; lean_object* v_toBind_1989_; lean_object* v_getEnv_1990_; lean_object* v_toPure_1991_; lean_object* v___f_1992_; lean_object* v___x_1993_; 
v_toApplicative_1988_ = lean_ctor_get(v_inst_1985_, 0);
lean_inc_ref(v_toApplicative_1988_);
v_toBind_1989_ = lean_ctor_get(v_inst_1985_, 1);
lean_inc(v_toBind_1989_);
lean_dec_ref(v_inst_1985_);
v_getEnv_1990_ = lean_ctor_get(v_inst_1986_, 0);
lean_inc(v_getEnv_1990_);
lean_dec_ref(v_inst_1986_);
v_toPure_1991_ = lean_ctor_get(v_toApplicative_1988_, 1);
lean_inc(v_toPure_1991_);
lean_dec_ref(v_toApplicative_1988_);
v___f_1992_ = lean_alloc_closure((void*)(l_Lean_Meta_isMatcherLike___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1992_, 0, v_declName_1987_);
lean_closure_set(v___f_1992_, 1, v_toPure_1991_);
v___x_1993_ = lean_apply_4(v_toBind_1989_, lean_box(0), lean_box(0), v_getEnv_1990_, v___f_1992_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isMatcherLike(lean_object* v_m_1994_, lean_object* v_inst_1995_, lean_object* v_inst_1996_, lean_object* v_declName_1997_){
_start:
{
lean_object* v___x_1998_; 
v___x_1998_ = l_Lean_Meta_isMatcherLike___redArg(v_inst_1995_, v_inst_1996_, v_declName_1997_);
return v___x_1998_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_AuxRecursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Match_MatcherInfo(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_AuxRecursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Match_instInhabitedDiscrInfo_default = _init_l_Lean_Meta_Match_instInhabitedDiscrInfo_default();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedDiscrInfo_default);
l_Lean_Meta_Match_instInhabitedDiscrInfo = _init_l_Lean_Meta_Match_instInhabitedDiscrInfo();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedDiscrInfo);
l_Lean_Meta_Match_instInhabitedOverlaps_default = _init_l_Lean_Meta_Match_instInhabitedOverlaps_default();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedOverlaps_default);
l_Lean_Meta_Match_instInhabitedOverlaps = _init_l_Lean_Meta_Match_instInhabitedOverlaps();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedOverlaps);
l_Lean_Meta_Match_instInhabitedMatcherInfo_default = _init_l_Lean_Meta_Match_instInhabitedMatcherInfo_default();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedMatcherInfo_default);
l_Lean_Meta_Match_instInhabitedMatcherInfo = _init_l_Lean_Meta_Match_instInhabitedMatcherInfo();
lean_mark_persistent(l_Lean_Meta_Match_instInhabitedMatcherInfo);
l_Lean_Meta_Match_Extension_instInhabitedState = _init_l_Lean_Meta_Match_Extension_instInhabitedState();
lean_mark_persistent(l_Lean_Meta_Match_Extension_instInhabitedState);
res = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_Match_Extension_initFn_00___x40_Lean_Meta_Match_MatcherInfo_480211417____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Meta_Match_Extension_extension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Meta_Match_Extension_extension);
lean_dec_ref(res);
res = l___private_Lean_Meta_Match_MatcherInfo_0__Lean_Meta_initFn_00___x40_Lean_Meta_Match_MatcherInfo_3189009982____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Meta_matcherLikeExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Meta_matcherLikeExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Match_MatcherInfo(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_AuxRecursor(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Match_MatcherInfo(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_AuxRecursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatcherInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Match_MatcherInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Match_MatcherInfo(builtin);
}
#ifdef __cplusplus
}
#endif
