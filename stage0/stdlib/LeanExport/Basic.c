// Lean compiler output
// Module: LeanExport.Basic
// Imports: public import Lean public import Std.Data.HashMap.Basic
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Name_isInternal(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedForall___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_NameHashSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_NameHashSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Level_param___override(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_instReprDataValue_repr(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
lean_object* l_Lean_ImportedConsts_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_versionString___redArg();
lean_object* l_Lean_githash___redArg();
lean_object* l_Lean_ConstMap_toList(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_println___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__0;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__1;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__2;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__3;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__4;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__5;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__6;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__7;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__8;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__9;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__10;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__11;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__12;
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--ignore-missing"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__2___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__2___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--export-mdata"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30;
static lean_once_cell_t l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--export-unsafe"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__1___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object*);
static const lean_closure_object l_LeanExport_initState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_LeanExport_initState___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_LeanExport_initState___closed__0 = (const lean_object*)&l_LeanExport_initState___closed__0_value;
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanExport.Basic"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpName"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pre"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "il"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpLevel"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "_private.LeanExport.Basic.0.LeanExport.removeMData"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1873.0 ).exportUnsafe)\n          "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a `ConstantInfo.ctorInfo`."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.2114.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_dumpExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__0;
static lean_once_cell_t l_LeanExport_dumpExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__1;
static const lean_string_object l_LeanExport_dumpExprAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ie"};
static const lean_object* l_LeanExport_dumpExprAux___closed__0 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_LeanExport_dumpExprAux___closed__1 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__1_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_LeanExport_dumpExprAux___closed__2 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__2_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_LeanExport_dumpExprAux___closed__3 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_LeanExport_dumpExprAux___closed__4 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__4_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_LeanExport_dumpExprAux___closed__5 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__5_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* l_LeanExport_dumpExprAux___closed__6 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__6_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* l_LeanExport_dumpExprAux___closed__7 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__7_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_LeanExport_dumpExprAux___closed__8 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__8_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "body"};
static const lean_object* l_LeanExport_dumpExprAux___closed__9 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__9_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_LeanExport_dumpExprAux___closed__10 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__10_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__11 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__11_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__12 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__12_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_LeanExport_dumpExprAux___closed__13 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__13_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nondep"};
static const lean_object* l_LeanExport_dumpExprAux___closed__14 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__14_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__15 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__15_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value),LEAN_SCALAR_PTR_LITERAL(118, 246, 177, 142, 179, 9, 199, 233)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__16 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__16_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l_LeanExport_dumpExprAux___closed__17 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__17_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_LeanExport_dumpExprAux___closed__18 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__18_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "expr"};
static const lean_object* l_LeanExport_dumpExprAux___closed__19 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__19_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_LeanExport_dumpExprAux___closed__20 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__20_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeName"};
static const lean_object* l_LeanExport_dumpExprAux___closed__21 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__21_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_LeanExport_dumpExprAux___closed__22 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__22_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l_LeanExport_dumpExprAux___closed__23 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__23_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "cannot export free variables or metavariables"};
static const lean_object* l_LeanExport_dumpExprAux___closed__25 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__25_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LeanExport.dumpExprAux"};
static const lean_object* l_LeanExport_dumpExprAux___closed__24 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__24_value;
static lean_once_cell_t l_LeanExport_dumpExprAux___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExprAux___closed__26;
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "isReflexive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inductive"};
static const lean_object* l_LeanExport_dumpConstant___closed__0 = (const lean_object*)&l_LeanExport_dumpConstant___closed__0_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "types"};
static const lean_object* l_LeanExport_dumpConstant___closed__1 = (const lean_object*)&l_LeanExport_dumpConstant___closed__1_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "recs"};
static const lean_object* l_LeanExport_dumpConstant___closed__2 = (const lean_object*)&l_LeanExport_dumpConstant___closed__2_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l_LeanExport_dumpConstant___closed__3 = (const lean_object*)&l_LeanExport_dumpConstant___closed__3_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_LeanExport_dumpConstant___closed__4 = (const lean_object*)&l_LeanExport_dumpConstant___closed__4_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hints"};
static const lean_object* l_LeanExport_dumpConstant___closed__5 = (const lean_object*)&l_LeanExport_dumpConstant___closed__5_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "safety"};
static const lean_object* l_LeanExport_dumpConstant___closed__6 = (const lean_object*)&l_LeanExport_dumpConstant___closed__6_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l_LeanExport_dumpConstant___closed__7 = (const lean_object*)&l_LeanExport_dumpConstant___closed__7_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_LeanExport_dumpConstant___closed__8 = (const lean_object*)&l_LeanExport_dumpConstant___closed__8_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__8_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_LeanExport_dumpConstant___closed__9 = (const lean_object*)&l_LeanExport_dumpConstant___closed__9_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_LeanExport_dumpConstant___closed__10 = (const lean_object*)&l_LeanExport_dumpConstant___closed__10_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_LeanExport_dumpConstant___closed__15 = (const lean_object*)&l_LeanExport_dumpConstant___closed__15_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_dumpConstant___closed__16 = (const lean_object*)&l_LeanExport_dumpConstant___closed__16_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_LeanExport_dumpConstant___closed__14 = (const lean_object*)&l_LeanExport_dumpConstant___closed__14_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value),((lean_object*)&l_LeanExport_dumpConstant___closed__16_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__17 = (const lean_object*)&l_LeanExport_dumpConstant___closed__17_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_LeanExport_dumpConstant___closed__12 = (const lean_object*)&l_LeanExport_dumpConstant___closed__12_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value_aux_0),((lean_object*)&l_LeanExport_dumpConstant___closed__12_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_LeanExport_dumpConstant___closed__13 = (const lean_object*)&l_LeanExport_dumpConstant___closed__13_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value),((lean_object*)&l_LeanExport_dumpConstant___closed__17_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__18 = (const lean_object*)&l_LeanExport_dumpConstant___closed__18_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_LeanExport_dumpConstant___closed__11 = (const lean_object*)&l_LeanExport_dumpConstant___closed__11_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__11_value),((lean_object*)&l_LeanExport_dumpConstant___closed__18_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__19 = (const lean_object*)&l_LeanExport_dumpConstant___closed__19_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_dumpConstant___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__20 = (const lean_object*)&l_LeanExport_dumpConstant___closed__20_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__21;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__22;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1797.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lean4export"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "3.1.0"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exporter"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
static lean_once_cell_t l_LeanExport_dumpMetadata___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpMetadata___redArg___closed__0;
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t v_x_13_){
_start:
{
switch(v_x_13_)
{
case 0:
{
lean_object* v___x_14_; 
v___x_14_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1));
return v___x_14_;
}
case 1:
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3));
return v___x_15_;
}
case 2:
{
lean_object* v___x_16_; 
v___x_16_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5));
return v___x_16_;
}
default: 
{
lean_object* v___x_17_; 
v___x_17_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7));
return v___x_17_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object* v_x_18_){
_start:
{
uint8_t v_x_64__boxed_19_; lean_object* v_res_20_; 
v_x_64__boxed_19_ = lean_unbox(v_x_18_);
v_res_20_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_x_64__boxed_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object* v_x_28_){
_start:
{
switch(lean_obj_tag(v_x_28_))
{
case 0:
{
lean_object* v___x_29_; 
v___x_29_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1));
return v___x_29_;
}
case 1:
{
lean_object* v___x_30_; 
v___x_30_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3));
return v___x_30_;
}
default: 
{
uint32_t v_a_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v_a_31_ = lean_ctor_get_uint32(v_x_28_, 0);
v___x_32_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4));
v___x_33_ = lean_uint32_to_nat(v_a_31_);
v___x_34_ = l_Lean_JsonNumber_fromNat(v___x_33_);
v___x_35_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_32_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
v___x_37_ = lean_box(0);
v___x_38_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_36_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = l_Lean_Json_mkObj(v___x_38_);
lean_dec_ref_known(v___x_38_, 2);
return v___x_39_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object* v_x_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_x_40_);
lean_dec(v_x_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t v_x_54_){
_start:
{
switch(v_x_54_)
{
case 0:
{
lean_object* v___x_55_; 
v___x_55_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1));
return v___x_55_;
}
case 1:
{
lean_object* v___x_56_; 
v___x_56_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3));
return v___x_56_;
}
case 2:
{
lean_object* v___x_57_; 
v___x_57_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5));
return v___x_57_;
}
default: 
{
lean_object* v___x_58_; 
v___x_58_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7));
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object* v_x_59_){
_start:
{
uint8_t v_x_64__boxed_60_; lean_object* v_res_61_; 
v_x_64__boxed_60_ = lean_unbox(v_x_59_);
v_res_61_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_x_64__boxed_60_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t v_x_71_){
_start:
{
switch(v_x_71_)
{
case 0:
{
lean_object* v___x_72_; 
v___x_72_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1));
return v___x_72_;
}
case 1:
{
lean_object* v___x_73_; 
v___x_73_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3));
return v___x_73_;
}
default: 
{
lean_object* v___x_74_; 
v___x_74_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5));
return v___x_74_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object* v_x_75_){
_start:
{
uint8_t v_x_49__boxed_76_; lean_object* v_res_77_; 
v_x_49__boxed_76_ = lean_unbox(v_x_75_);
v_res_77_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_x_49__boxed_76_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
if (lean_obj_tag(v_a_78_) == 0)
{
lean_object* v___x_80_; 
v___x_80_ = l_List_reverse___redArg(v_a_79_);
return v___x_80_;
}
else
{
lean_object* v_head_81_; lean_object* v_tail_82_; lean_object* v___x_84_; uint8_t v_isShared_85_; uint8_t v_isSharedCheck_106_; 
v_head_81_ = lean_ctor_get(v_a_78_, 0);
v_tail_82_ = lean_ctor_get(v_a_78_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_a_78_);
if (v_isSharedCheck_106_ == 0)
{
v___x_84_ = v_a_78_;
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
else
{
lean_inc(v_tail_82_);
lean_inc(v_head_81_);
lean_dec(v_a_78_);
v___x_84_ = lean_box(0);
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
v_resetjp_83_:
{
lean_object* v_fst_86_; lean_object* v_snd_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_105_; 
v_fst_86_ = lean_ctor_get(v_head_81_, 0);
v_snd_87_ = lean_ctor_get(v_head_81_, 1);
v_isSharedCheck_105_ = !lean_is_exclusive(v_head_81_);
if (v_isSharedCheck_105_ == 0)
{
v___x_89_ = v_head_81_;
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_snd_87_);
lean_inc(v_fst_86_);
lean_dec(v_head_81_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
v___x_91_ = 1;
v___x_92_ = l_Lean_Name_toString(v_fst_86_, v___x_91_);
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = l_Lean_instReprDataValue_repr(v_snd_87_, v___x_93_);
v___x_95_ = l_Std_Format_defWidth;
v___x_96_ = l_Std_Format_pretty(v___x_94_, v___x_95_, v___x_93_, v___x_93_);
v___x_97_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 1, v___x_97_);
lean_ctor_set(v___x_89_, 0, v___x_92_);
v___x_99_ = v___x_89_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v___x_97_);
v___x_99_ = v_reuseFailAlloc_104_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_101_; 
if (v_isShared_85_ == 0)
{
lean_ctor_set(v___x_84_, 1, v_a_79_);
lean_ctor_set(v___x_84_, 0, v___x_99_);
v___x_101_ = v___x_84_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v___x_99_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_a_79_);
v___x_101_ = v_reuseFailAlloc_103_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
v_a_78_ = v_tail_82_;
v_a_79_ = v___x_101_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_107_){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_108_ = lean_box(0);
v___x_109_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_107_, v___x_108_);
v___x_110_ = l_Lean_Json_mkObj(v___x_109_);
lean_dec(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_111_, lean_object* v_b_112_, lean_object* v_x_113_){
_start:
{
if (lean_obj_tag(v_x_113_) == 0)
{
lean_dec(v_b_112_);
lean_dec(v_a_111_);
return v_x_113_;
}
else
{
lean_object* v_key_114_; lean_object* v_value_115_; lean_object* v_tail_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_128_; 
v_key_114_ = lean_ctor_get(v_x_113_, 0);
v_value_115_ = lean_ctor_get(v_x_113_, 1);
v_tail_116_ = lean_ctor_get(v_x_113_, 2);
v_isSharedCheck_128_ = !lean_is_exclusive(v_x_113_);
if (v_isSharedCheck_128_ == 0)
{
v___x_118_ = v_x_113_;
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_tail_116_);
lean_inc(v_value_115_);
lean_inc(v_key_114_);
lean_dec(v_x_113_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
uint8_t v___x_120_; 
v___x_120_ = lean_name_eq(v_key_114_, v_a_111_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_121_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_111_, v_b_112_, v_tail_116_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 2, v___x_121_);
v___x_123_ = v___x_118_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_key_114_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v_value_115_);
lean_ctor_set(v_reuseFailAlloc_124_, 2, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
else
{
lean_object* v___x_126_; 
lean_dec(v_value_115_);
lean_dec(v_key_114_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_b_112_);
lean_ctor_set(v___x_118_, 0, v_a_111_);
v___x_126_ = v___x_118_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_a_111_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_b_112_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_tail_116_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
if (lean_obj_tag(v_x_130_) == 0)
{
return v_x_129_;
}
else
{
lean_object* v_key_131_; lean_object* v_value_132_; lean_object* v_tail_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_159_; 
v_key_131_ = lean_ctor_get(v_x_130_, 0);
v_value_132_ = lean_ctor_get(v_x_130_, 1);
v_tail_133_ = lean_ctor_get(v_x_130_, 2);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_130_);
if (v_isSharedCheck_159_ == 0)
{
v___x_135_ = v_x_130_;
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_tail_133_);
lean_inc(v_value_132_);
lean_inc(v_key_131_);
lean_dec(v_x_130_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; uint64_t v___y_139_; 
v___x_137_ = lean_array_get_size(v_x_129_);
if (lean_obj_tag(v_key_131_) == 0)
{
uint64_t v___x_157_; 
v___x_157_ = 1723ULL;
v___y_139_ = v___x_157_;
goto v___jp_138_;
}
else
{
uint64_t v_hash_158_; 
v_hash_158_ = lean_ctor_get_uint64(v_key_131_, sizeof(void*)*2);
v___y_139_ = v_hash_158_;
goto v___jp_138_;
}
v___jp_138_:
{
uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v_fold_142_; uint64_t v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_140_ = 32ULL;
v___x_141_ = lean_uint64_shift_right(v___y_139_, v___x_140_);
v_fold_142_ = lean_uint64_xor(v___y_139_, v___x_141_);
v___x_143_ = 16ULL;
v___x_144_ = lean_uint64_shift_right(v_fold_142_, v___x_143_);
v___x_145_ = lean_uint64_xor(v_fold_142_, v___x_144_);
v___x_146_ = lean_uint64_to_usize(v___x_145_);
v___x_147_ = lean_usize_of_nat(v___x_137_);
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_sub(v___x_147_, v___x_148_);
v___x_150_ = lean_usize_land(v___x_146_, v___x_149_);
v___x_151_ = lean_array_uget_borrowed(v_x_129_, v___x_150_);
lean_inc(v___x_151_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 2, v___x_151_);
v___x_153_ = v___x_135_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_key_131_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v_value_132_);
lean_ctor_set(v_reuseFailAlloc_156_, 2, v___x_151_);
v___x_153_ = v_reuseFailAlloc_156_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; 
v___x_154_ = lean_array_uset(v_x_129_, v___x_150_, v___x_153_);
v_x_129_ = v___x_154_;
v_x_130_ = v_tail_133_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_160_, lean_object* v_source_161_, lean_object* v_target_162_){
_start:
{
lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_163_ = lean_array_get_size(v_source_161_);
v___x_164_ = lean_nat_dec_lt(v_i_160_, v___x_163_);
if (v___x_164_ == 0)
{
lean_dec_ref(v_source_161_);
lean_dec(v_i_160_);
return v_target_162_;
}
else
{
lean_object* v_es_165_; lean_object* v___x_166_; lean_object* v_source_167_; lean_object* v_target_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v_es_165_ = lean_array_fget(v_source_161_, v_i_160_);
v___x_166_ = lean_box(0);
v_source_167_ = lean_array_fset(v_source_161_, v_i_160_, v___x_166_);
v_target_168_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_162_, v_es_165_);
v___x_169_ = lean_unsigned_to_nat(1u);
v___x_170_ = lean_nat_add(v_i_160_, v___x_169_);
lean_dec(v_i_160_);
v_i_160_ = v___x_170_;
v_source_161_ = v_source_167_;
v_target_162_ = v_target_168_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_172_){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v_nbuckets_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_173_ = lean_array_get_size(v_data_172_);
v___x_174_ = lean_unsigned_to_nat(2u);
v_nbuckets_175_ = lean_nat_mul(v___x_173_, v___x_174_);
v___x_176_ = lean_unsigned_to_nat(0u);
v___x_177_ = lean_box(0);
v___x_178_ = lean_mk_array(v_nbuckets_175_, v___x_177_);
v___x_179_ = lean_array_propagate_mark(v_data_172_, v___x_178_);
v___x_180_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_176_, v_data_172_, v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_181_, lean_object* v_x_182_){
_start:
{
if (lean_obj_tag(v_x_182_) == 0)
{
uint8_t v___x_183_; 
v___x_183_ = 0;
return v___x_183_;
}
else
{
lean_object* v_key_184_; lean_object* v_tail_185_; uint8_t v___x_186_; 
v_key_184_ = lean_ctor_get(v_x_182_, 0);
v_tail_185_ = lean_ctor_get(v_x_182_, 2);
v___x_186_ = lean_name_eq(v_key_184_, v_a_181_);
if (v___x_186_ == 0)
{
v_x_182_ = v_tail_185_;
goto _start;
}
else
{
return v___x_186_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_188_, lean_object* v_x_189_){
_start:
{
uint8_t v_res_190_; lean_object* v_r_191_; 
v_res_190_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_188_, v_x_189_);
lean_dec(v_x_189_);
lean_dec(v_a_188_);
v_r_191_ = lean_box(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_192_, lean_object* v_a_193_, lean_object* v_b_194_){
_start:
{
lean_object* v_size_195_; lean_object* v_buckets_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_242_; 
v_size_195_ = lean_ctor_get(v_m_192_, 0);
v_buckets_196_ = lean_ctor_get(v_m_192_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_m_192_);
if (v_isSharedCheck_242_ == 0)
{
v___x_198_ = v_m_192_;
v_isShared_199_ = v_isSharedCheck_242_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_buckets_196_);
lean_inc(v_size_195_);
lean_dec(v_m_192_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_242_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_200_; uint64_t v___y_202_; 
v___x_200_ = lean_array_get_size(v_buckets_196_);
if (lean_obj_tag(v_a_193_) == 0)
{
uint64_t v___x_240_; 
v___x_240_ = 1723ULL;
v___y_202_ = v___x_240_;
goto v___jp_201_;
}
else
{
uint64_t v_hash_241_; 
v_hash_241_ = lean_ctor_get_uint64(v_a_193_, sizeof(void*)*2);
v___y_202_ = v_hash_241_;
goto v___jp_201_;
}
v___jp_201_:
{
uint64_t v___x_203_; uint64_t v___x_204_; uint64_t v_fold_205_; uint64_t v___x_206_; uint64_t v___x_207_; uint64_t v___x_208_; size_t v___x_209_; size_t v___x_210_; size_t v___x_211_; size_t v___x_212_; size_t v___x_213_; lean_object* v_bkt_214_; uint8_t v___x_215_; 
v___x_203_ = 32ULL;
v___x_204_ = lean_uint64_shift_right(v___y_202_, v___x_203_);
v_fold_205_ = lean_uint64_xor(v___y_202_, v___x_204_);
v___x_206_ = 16ULL;
v___x_207_ = lean_uint64_shift_right(v_fold_205_, v___x_206_);
v___x_208_ = lean_uint64_xor(v_fold_205_, v___x_207_);
v___x_209_ = lean_uint64_to_usize(v___x_208_);
v___x_210_ = lean_usize_of_nat(v___x_200_);
v___x_211_ = ((size_t)1ULL);
v___x_212_ = lean_usize_sub(v___x_210_, v___x_211_);
v___x_213_ = lean_usize_land(v___x_209_, v___x_212_);
v_bkt_214_ = lean_array_uget_borrowed(v_buckets_196_, v___x_213_);
v___x_215_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_193_, v_bkt_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; lean_object* v_size_x27_217_; lean_object* v___x_218_; lean_object* v_buckets_x27_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_216_ = lean_unsigned_to_nat(1u);
v_size_x27_217_ = lean_nat_add(v_size_195_, v___x_216_);
lean_dec(v_size_195_);
lean_inc(v_bkt_214_);
v___x_218_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_218_, 0, v_a_193_);
lean_ctor_set(v___x_218_, 1, v_b_194_);
lean_ctor_set(v___x_218_, 2, v_bkt_214_);
v_buckets_x27_219_ = lean_array_uset(v_buckets_196_, v___x_213_, v___x_218_);
v___x_220_ = lean_unsigned_to_nat(4u);
v___x_221_ = lean_nat_mul(v_size_x27_217_, v___x_220_);
v___x_222_ = lean_unsigned_to_nat(3u);
v___x_223_ = lean_nat_div(v___x_221_, v___x_222_);
lean_dec(v___x_221_);
v___x_224_ = lean_array_get_size(v_buckets_x27_219_);
v___x_225_ = lean_nat_dec_le(v___x_223_, v___x_224_);
lean_dec(v___x_223_);
if (v___x_225_ == 0)
{
lean_object* v_val_226_; lean_object* v___x_228_; 
v_val_226_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_219_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v_val_226_);
lean_ctor_set(v___x_198_, 0, v_size_x27_217_);
v___x_228_ = v___x_198_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v_size_x27_217_);
lean_ctor_set(v_reuseFailAlloc_229_, 1, v_val_226_);
v___x_228_ = v_reuseFailAlloc_229_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
return v___x_228_;
}
}
else
{
lean_object* v___x_231_; 
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v_buckets_x27_219_);
lean_ctor_set(v___x_198_, 0, v_size_x27_217_);
v___x_231_ = v___x_198_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v_size_x27_217_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v_buckets_x27_219_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
else
{
lean_object* v___x_233_; lean_object* v_buckets_x27_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; 
lean_inc(v_bkt_214_);
v___x_233_ = lean_box(0);
v_buckets_x27_234_ = lean_array_uset(v_buckets_196_, v___x_213_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_193_, v_b_194_, v_bkt_214_);
v___x_236_ = lean_array_uset(v_buckets_x27_234_, v___x_213_, v___x_235_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v___x_236_);
v___x_238_ = v___x_198_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v_size_195_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v___x_236_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_243_, lean_object* v_b_244_, lean_object* v_x_245_){
_start:
{
if (lean_obj_tag(v_x_245_) == 0)
{
lean_dec(v_b_244_);
lean_dec(v_a_243_);
return v_x_245_;
}
else
{
lean_object* v_key_246_; lean_object* v_value_247_; lean_object* v_tail_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_260_; 
v_key_246_ = lean_ctor_get(v_x_245_, 0);
v_value_247_ = lean_ctor_get(v_x_245_, 1);
v_tail_248_ = lean_ctor_get(v_x_245_, 2);
v_isSharedCheck_260_ = !lean_is_exclusive(v_x_245_);
if (v_isSharedCheck_260_ == 0)
{
v___x_250_ = v_x_245_;
v_isShared_251_ = v_isSharedCheck_260_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_tail_248_);
lean_inc(v_value_247_);
lean_inc(v_key_246_);
lean_dec(v_x_245_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_260_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
uint8_t v___x_252_; 
v___x_252_ = lean_level_eq(v_key_246_, v_a_243_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_255_; 
v___x_253_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_243_, v_b_244_, v_tail_248_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 2, v___x_253_);
v___x_255_ = v___x_250_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_key_246_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_value_247_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v___x_253_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
else
{
lean_object* v___x_258_; 
lean_dec(v_value_247_);
lean_dec(v_key_246_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v_b_244_);
lean_ctor_set(v___x_250_, 0, v_a_243_);
v___x_258_ = v___x_250_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_a_243_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_b_244_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_tail_248_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
if (lean_obj_tag(v_x_262_) == 0)
{
return v_x_261_;
}
else
{
lean_object* v_key_263_; lean_object* v_value_264_; lean_object* v_tail_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_288_; 
v_key_263_ = lean_ctor_get(v_x_262_, 0);
v_value_264_ = lean_ctor_get(v_x_262_, 1);
v_tail_265_ = lean_ctor_get(v_x_262_, 2);
v_isSharedCheck_288_ = !lean_is_exclusive(v_x_262_);
if (v_isSharedCheck_288_ == 0)
{
v___x_267_ = v_x_262_;
v_isShared_268_ = v_isSharedCheck_288_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_tail_265_);
lean_inc(v_value_264_);
lean_inc(v_key_263_);
lean_dec(v_x_262_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_288_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint64_t v_fold_273_; uint64_t v___x_274_; uint64_t v___x_275_; uint64_t v___x_276_; size_t v___x_277_; size_t v___x_278_; size_t v___x_279_; size_t v___x_280_; size_t v___x_281_; lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_269_ = lean_array_get_size(v_x_261_);
v___x_270_ = l_Lean_Level_hash(v_key_263_);
v___x_271_ = 32ULL;
v___x_272_ = lean_uint64_shift_right(v___x_270_, v___x_271_);
v_fold_273_ = lean_uint64_xor(v___x_270_, v___x_272_);
v___x_274_ = 16ULL;
v___x_275_ = lean_uint64_shift_right(v_fold_273_, v___x_274_);
v___x_276_ = lean_uint64_xor(v_fold_273_, v___x_275_);
v___x_277_ = lean_uint64_to_usize(v___x_276_);
v___x_278_ = lean_usize_of_nat(v___x_269_);
v___x_279_ = ((size_t)1ULL);
v___x_280_ = lean_usize_sub(v___x_278_, v___x_279_);
v___x_281_ = lean_usize_land(v___x_277_, v___x_280_);
v___x_282_ = lean_array_uget_borrowed(v_x_261_, v___x_281_);
lean_inc(v___x_282_);
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 2, v___x_282_);
v___x_284_ = v___x_267_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_key_263_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_value_264_);
lean_ctor_set(v_reuseFailAlloc_287_, 2, v___x_282_);
v___x_284_ = v_reuseFailAlloc_287_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
lean_object* v___x_285_; 
v___x_285_ = lean_array_uset(v_x_261_, v___x_281_, v___x_284_);
v_x_261_ = v___x_285_;
v_x_262_ = v_tail_265_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_289_, lean_object* v_source_290_, lean_object* v_target_291_){
_start:
{
lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_292_ = lean_array_get_size(v_source_290_);
v___x_293_ = lean_nat_dec_lt(v_i_289_, v___x_292_);
if (v___x_293_ == 0)
{
lean_dec_ref(v_source_290_);
lean_dec(v_i_289_);
return v_target_291_;
}
else
{
lean_object* v_es_294_; lean_object* v___x_295_; lean_object* v_source_296_; lean_object* v_target_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_es_294_ = lean_array_fget(v_source_290_, v_i_289_);
v___x_295_ = lean_box(0);
v_source_296_ = lean_array_fset(v_source_290_, v_i_289_, v___x_295_);
v_target_297_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_291_, v_es_294_);
v___x_298_ = lean_unsigned_to_nat(1u);
v___x_299_ = lean_nat_add(v_i_289_, v___x_298_);
lean_dec(v_i_289_);
v_i_289_ = v___x_299_;
v_source_290_ = v_source_296_;
v_target_291_ = v_target_297_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_301_){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v_nbuckets_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_302_ = lean_array_get_size(v_data_301_);
v___x_303_ = lean_unsigned_to_nat(2u);
v_nbuckets_304_ = lean_nat_mul(v___x_302_, v___x_303_);
v___x_305_ = lean_unsigned_to_nat(0u);
v___x_306_ = lean_box(0);
v___x_307_ = lean_mk_array(v_nbuckets_304_, v___x_306_);
v___x_308_ = lean_array_propagate_mark(v_data_301_, v___x_307_);
v___x_309_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_305_, v_data_301_, v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_310_, lean_object* v_x_311_){
_start:
{
if (lean_obj_tag(v_x_311_) == 0)
{
uint8_t v___x_312_; 
v___x_312_ = 0;
return v___x_312_;
}
else
{
lean_object* v_key_313_; lean_object* v_tail_314_; uint8_t v___x_315_; 
v_key_313_ = lean_ctor_get(v_x_311_, 0);
v_tail_314_ = lean_ctor_get(v_x_311_, 2);
v___x_315_ = lean_level_eq(v_key_313_, v_a_310_);
if (v___x_315_ == 0)
{
v_x_311_ = v_tail_314_;
goto _start;
}
else
{
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_317_, lean_object* v_x_318_){
_start:
{
uint8_t v_res_319_; lean_object* v_r_320_; 
v_res_319_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_317_, v_x_318_);
lean_dec(v_x_318_);
lean_dec(v_a_317_);
v_r_320_ = lean_box(v_res_319_);
return v_r_320_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_321_, lean_object* v_a_322_, lean_object* v_b_323_){
_start:
{
lean_object* v_size_324_; lean_object* v_buckets_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_368_; 
v_size_324_ = lean_ctor_get(v_m_321_, 0);
v_buckets_325_ = lean_ctor_get(v_m_321_, 1);
v_isSharedCheck_368_ = !lean_is_exclusive(v_m_321_);
if (v_isSharedCheck_368_ == 0)
{
v___x_327_ = v_m_321_;
v_isShared_328_ = v_isSharedCheck_368_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_buckets_325_);
lean_inc(v_size_324_);
lean_dec(v_m_321_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_368_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_329_; uint64_t v___x_330_; uint64_t v___x_331_; uint64_t v___x_332_; uint64_t v_fold_333_; uint64_t v___x_334_; uint64_t v___x_335_; uint64_t v___x_336_; size_t v___x_337_; size_t v___x_338_; size_t v___x_339_; size_t v___x_340_; size_t v___x_341_; lean_object* v_bkt_342_; uint8_t v___x_343_; 
v___x_329_ = lean_array_get_size(v_buckets_325_);
v___x_330_ = l_Lean_Level_hash(v_a_322_);
v___x_331_ = 32ULL;
v___x_332_ = lean_uint64_shift_right(v___x_330_, v___x_331_);
v_fold_333_ = lean_uint64_xor(v___x_330_, v___x_332_);
v___x_334_ = 16ULL;
v___x_335_ = lean_uint64_shift_right(v_fold_333_, v___x_334_);
v___x_336_ = lean_uint64_xor(v_fold_333_, v___x_335_);
v___x_337_ = lean_uint64_to_usize(v___x_336_);
v___x_338_ = lean_usize_of_nat(v___x_329_);
v___x_339_ = ((size_t)1ULL);
v___x_340_ = lean_usize_sub(v___x_338_, v___x_339_);
v___x_341_ = lean_usize_land(v___x_337_, v___x_340_);
v_bkt_342_ = lean_array_uget_borrowed(v_buckets_325_, v___x_341_);
v___x_343_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_322_, v_bkt_342_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; lean_object* v_size_x27_345_; lean_object* v___x_346_; lean_object* v_buckets_x27_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_344_ = lean_unsigned_to_nat(1u);
v_size_x27_345_ = lean_nat_add(v_size_324_, v___x_344_);
lean_dec(v_size_324_);
lean_inc(v_bkt_342_);
v___x_346_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_346_, 0, v_a_322_);
lean_ctor_set(v___x_346_, 1, v_b_323_);
lean_ctor_set(v___x_346_, 2, v_bkt_342_);
v_buckets_x27_347_ = lean_array_uset(v_buckets_325_, v___x_341_, v___x_346_);
v___x_348_ = lean_unsigned_to_nat(4u);
v___x_349_ = lean_nat_mul(v_size_x27_345_, v___x_348_);
v___x_350_ = lean_unsigned_to_nat(3u);
v___x_351_ = lean_nat_div(v___x_349_, v___x_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_array_get_size(v_buckets_x27_347_);
v___x_353_ = lean_nat_dec_le(v___x_351_, v___x_352_);
lean_dec(v___x_351_);
if (v___x_353_ == 0)
{
lean_object* v_val_354_; lean_object* v___x_356_; 
v_val_354_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_347_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v_val_354_);
lean_ctor_set(v___x_327_, 0, v_size_x27_345_);
v___x_356_ = v___x_327_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_size_x27_345_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_val_354_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
else
{
lean_object* v___x_359_; 
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v_buckets_x27_347_);
lean_ctor_set(v___x_327_, 0, v_size_x27_345_);
v___x_359_ = v___x_327_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_size_x27_345_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_buckets_x27_347_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
else
{
lean_object* v___x_361_; lean_object* v_buckets_x27_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_366_; 
lean_inc(v_bkt_342_);
v___x_361_ = lean_box(0);
v_buckets_x27_362_ = lean_array_uset(v_buckets_325_, v___x_341_, v___x_361_);
v___x_363_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_322_, v_b_323_, v_bkt_342_);
v___x_364_ = lean_array_uset(v_buckets_x27_362_, v___x_341_, v___x_363_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v___x_364_);
v___x_366_ = v___x_327_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_size_324_);
lean_ctor_set(v_reuseFailAlloc_367_, 1, v___x_364_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_369_ = lean_box(0);
v___x_370_ = lean_unsigned_to_nat(524288u);
v___x_371_ = lean_mk_array(v___x_370_, v___x_369_);
return v___x_371_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_372_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
lean_ctor_set(v___x_374_, 1, v___x_372_);
return v___x_374_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_375_ = lean_unsigned_to_nat(0u);
v___x_376_ = lean_box(0);
v___x_377_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_378_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_377_, v___x_376_, v___x_375_);
return v___x_378_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = lean_box(0);
v___x_380_ = lean_unsigned_to_nat(2048u);
v___x_381_ = lean_mk_array(v___x_380_, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_383_ = lean_unsigned_to_nat(0u);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v___x_382_);
return v___x_384_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = lean_unsigned_to_nat(0u);
v___x_386_ = lean_box(0);
v___x_387_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_388_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_387_, v___x_386_, v___x_385_);
return v___x_388_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_389_ = lean_box(0);
v___x_390_ = lean_unsigned_to_nat(16777216u);
v___x_391_ = lean_mk_array(v___x_390_, v___x_389_);
return v___x_391_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_392_);
return v___x_394_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_395_ = lean_box(0);
v___x_396_ = lean_unsigned_to_nat(16u);
v___x_397_ = lean_mk_array(v___x_396_, v___x_395_);
return v___x_397_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_398_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_399_ = lean_unsigned_to_nat(0u);
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
lean_ctor_set(v___x_400_, 1, v___x_398_);
return v___x_400_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_401_ = lean_box(0);
v___x_402_ = lean_unsigned_to_nat(262144u);
v___x_403_ = lean_mk_array(v___x_402_, v___x_401_);
return v___x_403_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_404_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_404_);
return v___x_406_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_407_; uint8_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_407_ = lean_box(1);
v___x_408_ = 0;
v___x_409_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_410_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_411_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_412_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_413_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_414_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set(v___x_414_, 1, v___x_412_);
lean_ctor_set(v___x_414_, 2, v___x_411_);
lean_ctor_set(v___x_414_, 3, v___x_410_);
lean_ctor_set(v___x_414_, 4, v___x_409_);
lean_ctor_set(v___x_414_, 5, v___x_407_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6, v___x_408_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6 + 1, v___x_408_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6 + 2, v___x_408_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_415_, lean_object* v_act_416_){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_419_ = lean_apply_3(v_act_416_, v_env_415_, v___x_418_, lean_box(0));
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_428_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_428_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_428_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_428_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_428_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v_fst_424_; lean_object* v___x_426_; 
v_fst_424_ = lean_ctor_get(v_a_420_, 0);
lean_inc(v_fst_424_);
lean_dec(v_a_420_);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v_fst_424_);
v___x_426_ = v___x_422_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_fst_424_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
else
{
lean_object* v_a_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_436_; 
v_a_429_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_436_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_436_ == 0)
{
v___x_431_ = v___x_419_;
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_a_429_);
lean_dec(v___x_419_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_434_; 
if (v_isShared_432_ == 0)
{
v___x_434_ = v___x_431_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_a_429_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_437_, lean_object* v_act_438_, lean_object* v_a_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = l_LeanExport_M_run___redArg(v_env_437_, v_act_438_);
return v_res_440_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_441_, lean_object* v_env_442_, lean_object* v_act_443_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_LeanExport_M_run___redArg(v_env_442_, v_act_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_446_, lean_object* v_env_447_, lean_object* v_act_448_, lean_object* v_a_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_LeanExport_M_run(v_00_u03b1_446_, v_env_447_, v_act_448_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_451_, lean_object* v_m_452_, lean_object* v_a_453_, lean_object* v_b_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_452_, v_a_453_, v_b_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_456_, lean_object* v_m_457_, lean_object* v_a_458_, lean_object* v_b_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_457_, v_a_458_, v_b_459_);
return v___x_460_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_461_, lean_object* v_a_462_, lean_object* v_x_463_){
_start:
{
uint8_t v___x_464_; 
v___x_464_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_462_, v_x_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_465_, lean_object* v_a_466_, lean_object* v_x_467_){
_start:
{
uint8_t v_res_468_; lean_object* v_r_469_; 
v_res_468_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_465_, v_a_466_, v_x_467_);
lean_dec(v_x_467_);
lean_dec(v_a_466_);
v_r_469_ = lean_box(v_res_468_);
return v_r_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_470_, lean_object* v_data_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_473_, lean_object* v_a_474_, lean_object* v_b_475_, lean_object* v_x_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_474_, v_b_475_, v_x_476_);
return v___x_477_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_478_, lean_object* v_a_479_, lean_object* v_x_480_){
_start:
{
uint8_t v___x_481_; 
v___x_481_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_479_, v_x_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_482_, lean_object* v_a_483_, lean_object* v_x_484_){
_start:
{
uint8_t v_res_485_; lean_object* v_r_486_; 
v_res_485_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_482_, v_a_483_, v_x_484_);
lean_dec(v_x_484_);
lean_dec(v_a_483_);
v_r_486_ = lean_box(v_res_485_);
return v_r_486_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_487_, lean_object* v_data_488_){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_490_, lean_object* v_a_491_, lean_object* v_b_492_, lean_object* v_x_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_491_, v_b_492_, v_x_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_495_, lean_object* v_i_496_, lean_object* v_source_497_, lean_object* v_target_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_496_, v_source_497_, v_target_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_500_, lean_object* v_i_501_, lean_object* v_source_502_, lean_object* v_target_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_501_, v_source_502_, v_target_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_505_, lean_object* v_x_506_, lean_object* v_x_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_506_, v_x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_509_, lean_object* v_x_510_, lean_object* v_x_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_510_, v_x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object* v_val_513_, lean_object* v_x_514_){
_start:
{
if (lean_obj_tag(v_x_514_) == 0)
{
lean_object* v_toConstantVal_515_; lean_object* v_name_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; 
v_toConstantVal_515_ = lean_ctor_get(v_val_513_, 0);
lean_inc_ref(v_toConstantVal_515_);
lean_dec_ref(v_val_513_);
v_name_516_ = lean_ctor_get(v_toConstantVal_515_, 0);
lean_inc(v_name_516_);
lean_dec_ref(v_toConstantVal_515_);
v___x_517_ = l_Lean_NameSet_empty;
v___x_518_ = l_Lean_NameSet_insert(v___x_517_, v_name_516_);
v___x_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
return v___x_519_;
}
else
{
lean_object* v_toConstantVal_520_; lean_object* v_val_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_530_; 
v_toConstantVal_520_ = lean_ctor_get(v_val_513_, 0);
lean_inc_ref(v_toConstantVal_520_);
lean_dec_ref(v_val_513_);
v_val_521_ = lean_ctor_get(v_x_514_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v_x_514_);
if (v_isSharedCheck_530_ == 0)
{
v___x_523_ = v_x_514_;
v_isShared_524_ = v_isSharedCheck_530_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_val_521_);
lean_dec(v_x_514_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_530_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v_name_525_; lean_object* v___x_526_; lean_object* v___x_528_; 
v_name_525_ = lean_ctor_get(v_toConstantVal_520_, 0);
lean_inc(v_name_525_);
lean_dec_ref(v_toConstantVal_520_);
v___x_526_ = l_Lean_NameSet_insert(v_val_521_, v_name_525_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_526_);
v___x_528_ = v___x_523_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_526_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object* v_val_531_, lean_object* v_k_532_, lean_object* v_t_533_){
_start:
{
if (lean_obj_tag(v_t_533_) == 0)
{
lean_object* v_size_534_; lean_object* v_k_535_; lean_object* v_v_536_; lean_object* v_l_537_; lean_object* v_r_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_553_; 
v_size_534_ = lean_ctor_get(v_t_533_, 0);
v_k_535_ = lean_ctor_get(v_t_533_, 1);
v_v_536_ = lean_ctor_get(v_t_533_, 2);
v_l_537_ = lean_ctor_get(v_t_533_, 3);
v_r_538_ = lean_ctor_get(v_t_533_, 4);
v_isSharedCheck_553_ = !lean_is_exclusive(v_t_533_);
if (v_isSharedCheck_553_ == 0)
{
v___x_540_ = v_t_533_;
v_isShared_541_ = v_isSharedCheck_553_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_r_538_);
lean_inc(v_l_537_);
lean_inc(v_v_536_);
lean_inc(v_k_535_);
lean_inc(v_size_534_);
lean_dec(v_t_533_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_553_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
uint8_t v___x_542_; 
v___x_542_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_532_, v_k_535_);
switch(v___x_542_)
{
case 0:
{
lean_object* v_impl_543_; lean_object* v___x_544_; 
lean_del_object(v___x_540_);
lean_dec(v_size_534_);
v_impl_543_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_531_, v_k_532_, v_l_537_);
v___x_544_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_535_, v_v_536_, v_impl_543_, v_r_538_);
return v___x_544_;
}
case 1:
{
lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v_val_547_; lean_object* v___x_549_; 
lean_dec(v_k_535_);
v___x_545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_545_, 0, v_v_536_);
v___x_546_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_531_, v___x_545_);
v_val_547_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_val_547_);
lean_dec(v___x_546_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 2, v_val_547_);
lean_ctor_set(v___x_540_, 1, v_k_532_);
v___x_549_ = v___x_540_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_size_534_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_k_532_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_val_547_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_l_537_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_r_538_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
default: 
{
lean_object* v_impl_551_; lean_object* v___x_552_; 
lean_del_object(v___x_540_);
lean_dec(v_size_534_);
v_impl_551_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_531_, v_k_532_, v_r_538_);
v___x_552_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_535_, v_v_536_, v_l_537_, v_impl_551_);
return v___x_552_;
}
}
}
}
else
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v_val_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_554_ = lean_box(0);
v___x_555_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_531_, v___x_554_);
v_val_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_556_);
lean_dec(v___x_555_);
v___x_557_ = lean_unsigned_to_nat(1u);
v___x_558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
lean_ctor_set(v___x_558_, 1, v_k_532_);
lean_ctor_set(v___x_558_, 2, v_val_556_);
lean_ctor_set(v___x_558_, 3, v_t_533_);
lean_ctor_set(v___x_558_, 4, v_t_533_);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_559_, lean_object* v_as_x27_560_, lean_object* v_b_561_, lean_object* v___y_562_){
_start:
{
if (lean_obj_tag(v_as_x27_560_) == 0)
{
lean_object* v___x_564_; lean_object* v___x_565_; 
lean_dec_ref(v_val_559_);
v___x_564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_564_, 0, v_b_561_);
lean_ctor_set(v___x_564_, 1, v___y_562_);
v___x_565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_565_, 0, v___x_564_);
return v___x_565_;
}
else
{
lean_object* v_head_566_; lean_object* v_tail_567_; lean_object* v___x_568_; 
v_head_566_ = lean_ctor_get(v_as_x27_560_, 0);
v_tail_567_ = lean_ctor_get(v_as_x27_560_, 1);
lean_inc(v_head_566_);
lean_inc_ref(v_val_559_);
v___x_568_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_559_, v_head_566_, v_b_561_);
v_as_x27_560_ = v_tail_567_;
v_b_561_ = v___x_568_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_570_, lean_object* v_as_x27_571_, lean_object* v_b_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_570_, v_as_x27_571_, v_b_572_, v___y_573_);
lean_dec(v_as_x27_571_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_576_, lean_object* v_v_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_){
_start:
{
lean_object* v_a_583_; lean_object* v_snd_584_; 
if (lean_obj_tag(v_v_577_) == 7)
{
lean_object* v_val_590_; lean_object* v_all_591_; lean_object* v___x_592_; lean_object* v_a_593_; lean_object* v_fst_594_; lean_object* v_snd_595_; 
v_val_590_ = lean_ctor_get(v_v_577_, 0);
lean_inc_ref(v_val_590_);
lean_dec_ref_known(v_v_577_, 1);
v_all_591_ = lean_ctor_get(v_val_590_, 1);
lean_inc(v_all_591_);
v___x_592_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_590_, v_all_591_, v___y_578_, v___y_580_);
lean_dec(v_all_591_);
v_a_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_593_);
lean_dec_ref(v___x_592_);
v_fst_594_ = lean_ctor_get(v_a_593_, 0);
lean_inc(v_fst_594_);
v_snd_595_ = lean_ctor_get(v_a_593_, 1);
lean_inc(v_snd_595_);
lean_dec(v_a_593_);
v_a_583_ = v_fst_594_;
v_snd_584_ = v_snd_595_;
goto v___jp_582_;
}
else
{
lean_dec_ref(v_v_577_);
v_a_583_ = v___y_578_;
v_snd_584_ = v___y_580_;
goto v___jp_582_;
}
v___jp_582_:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_585_ = lean_box(0);
v___x_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v_a_583_);
v___x_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_587_, 0, v___x_586_);
v___x_588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
lean_ctor_set(v___x_588_, 1, v_snd_584_);
v___x_589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
return v___x_589_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_596_, lean_object* v_v_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_LeanExport_initState___lam__0(v_n_596_, v_v_597_, v___y_598_, v___y_599_, v___y_600_);
lean_dec_ref(v___y_599_);
lean_dec(v_n_596_);
return v_res_602_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_604_){
_start:
{
if (lean_obj_tag(v_x_604_) == 0)
{
uint8_t v___x_605_; 
v___x_605_ = 0;
return v___x_605_;
}
else
{
lean_object* v_head_606_; lean_object* v_tail_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v_head_606_ = lean_ctor_get(v_x_604_, 0);
v_tail_607_ = lean_ctor_get(v_x_604_, 1);
v___x_608_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_609_ = lean_string_dec_eq(v_head_606_, v___x_608_);
if (v___x_609_ == 0)
{
v_x_604_ = v_tail_607_;
goto _start;
}
else
{
return v___x_609_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_611_){
_start:
{
uint8_t v_res_612_; lean_object* v_r_613_; 
v_res_612_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_611_);
lean_dec(v_x_611_);
v_r_613_ = lean_box(v_res_612_);
return v_r_613_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_615_){
_start:
{
if (lean_obj_tag(v_x_615_) == 0)
{
uint8_t v___x_616_; 
v___x_616_ = 0;
return v___x_616_;
}
else
{
lean_object* v_head_617_; lean_object* v_tail_618_; lean_object* v___x_619_; uint8_t v___x_620_; 
v_head_617_ = lean_ctor_get(v_x_615_, 0);
v_tail_618_ = lean_ctor_get(v_x_615_, 1);
v___x_619_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_620_ = lean_string_dec_eq(v_head_617_, v___x_619_);
if (v___x_620_ == 0)
{
v_x_615_ = v_tail_618_;
goto _start;
}
else
{
return v___x_620_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_622_){
_start:
{
uint8_t v_res_623_; lean_object* v_r_624_; 
v_res_623_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_622_);
lean_dec(v_x_622_);
v_r_624_ = lean_box(v_res_623_);
return v_r_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_625_, lean_object* v_x_626_, lean_object* v_n_627_, lean_object* v_v_628_, lean_object* v___y_629_, lean_object* v___y_630_, lean_object* v___y_631_){
_start:
{
lean_object* v___x_633_; 
lean_inc_ref(v___y_630_);
v___x_633_ = lean_apply_6(v_f_625_, v_n_627_, v_v_628_, v___y_629_, v___y_630_, v___y_631_, lean_box(0));
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_634_, lean_object* v_x_635_, lean_object* v_n_636_, lean_object* v_v_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_634_, v_x_635_, v_n_636_, v_v_637_, v___y_638_, v___y_639_, v___y_640_);
lean_dec_ref(v___y_639_);
return v_res_642_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_643_; 
v___x_643_ = l_instMonadEIO___redArg();
return v___x_643_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_644_; lean_object* v___f_645_; 
v___x_644_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___f_645_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_645_, 0, v___x_644_);
return v___f_645_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2(void){
_start:
{
lean_object* v___x_646_; lean_object* v___f_647_; 
v___x_646_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___f_647_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_647_, 0, v___x_646_);
return v___f_647_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3(void){
_start:
{
lean_object* v___x_648_; lean_object* v___f_649_; 
v___x_648_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___f_649_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_649_, 0, v___x_648_);
return v___f_649_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4(void){
_start:
{
lean_object* v___x_650_; lean_object* v___f_651_; 
v___x_650_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___f_651_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_651_, 0, v___x_650_);
return v___f_651_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5(void){
_start:
{
lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_652_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___x_653_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_653_, 0, lean_box(0));
lean_closure_set(v___x_653_, 1, lean_box(0));
lean_closure_set(v___x_653_, 2, v___x_652_);
return v___x_653_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6(void){
_start:
{
lean_object* v___f_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v___f_654_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__1);
v___x_655_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__5);
v___x_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_655_);
lean_ctor_set(v___x_656_, 1, v___f_654_);
return v___x_656_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7(void){
_start:
{
lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___x_658_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_658_, 0, lean_box(0));
lean_closure_set(v___x_658_, 1, lean_box(0));
lean_closure_set(v___x_658_, 2, v___x_657_);
return v___x_658_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8(void){
_start:
{
lean_object* v___f_659_; lean_object* v___f_660_; lean_object* v___f_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___f_659_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__4);
v___f_660_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__3);
v___f_661_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__2);
v___x_662_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__7);
v___x_663_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__6);
v___x_664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_664_, 0, v___x_663_);
lean_ctor_set(v___x_664_, 1, v___x_662_);
lean_ctor_set(v___x_664_, 2, v___f_661_);
lean_ctor_set(v___x_664_, 3, v___f_660_);
lean_ctor_set(v___x_664_, 4, v___f_659_);
return v___x_664_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9(void){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__0);
v___x_666_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_666_, 0, lean_box(0));
lean_closure_set(v___x_666_, 1, lean_box(0));
lean_closure_set(v___x_666_, 2, v___x_665_);
return v___x_666_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10(void){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_667_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__9);
v___x_668_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__8);
v___x_669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_669_, 0, v___x_668_);
lean_ctor_set(v___x_669_, 1, v___x_667_);
return v___x_669_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11(void){
_start:
{
lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_670_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_671_ = l_ReaderT_instMonad___redArg(v___x_670_);
return v___x_671_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12(void){
_start:
{
lean_object* v___x_672_; lean_object* v___f_673_; 
v___x_672_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___f_673_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_673_, 0, v___x_672_);
return v___f_673_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13(void){
_start:
{
lean_object* v___x_674_; lean_object* v___f_675_; 
v___x_674_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___f_675_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_675_, 0, v___x_674_);
return v___f_675_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14(void){
_start:
{
lean_object* v___x_676_; lean_object* v___f_677_; 
v___x_676_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___f_677_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_677_, 0, v___x_676_);
return v___f_677_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15(void){
_start:
{
lean_object* v___x_678_; lean_object* v___f_679_; 
v___x_678_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___f_679_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_679_, 0, v___x_678_);
return v___f_679_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16(void){
_start:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___x_681_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_681_, 0, lean_box(0));
lean_closure_set(v___x_681_, 1, lean_box(0));
lean_closure_set(v___x_681_, 2, v___x_680_);
return v___x_681_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17(void){
_start:
{
lean_object* v___f_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___f_682_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__12);
v___x_683_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__16);
v___x_684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
lean_ctor_set(v___x_684_, 1, v___f_682_);
return v___x_684_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18(void){
_start:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___x_686_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_686_, 0, lean_box(0));
lean_closure_set(v___x_686_, 1, lean_box(0));
lean_closure_set(v___x_686_, 2, v___x_685_);
return v___x_686_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19(void){
_start:
{
lean_object* v___f_687_; lean_object* v___f_688_; lean_object* v___f_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; 
v___f_687_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__15);
v___f_688_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__14);
v___f_689_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__13);
v___x_690_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__18);
v___x_691_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__17);
v___x_692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_692_, 0, v___x_691_);
lean_ctor_set(v___x_692_, 1, v___x_690_);
lean_ctor_set(v___x_692_, 2, v___f_689_);
lean_ctor_set(v___x_692_, 3, v___f_688_);
lean_ctor_set(v___x_692_, 4, v___f_687_);
return v___x_692_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20(void){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__11);
v___x_694_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_694_, 0, lean_box(0));
lean_closure_set(v___x_694_, 1, lean_box(0));
lean_closure_set(v___x_694_, 2, v___x_693_);
return v___x_694_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21(void){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_695_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__20);
v___x_696_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__19);
v___x_697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
lean_ctor_set(v___x_697_, 1, v___x_695_);
return v___x_697_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22(void){
_start:
{
lean_object* v___x_698_; lean_object* v___f_699_; 
v___x_698_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___f_699_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_699_, 0, v___x_698_);
return v___f_699_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23(void){
_start:
{
lean_object* v___x_700_; lean_object* v___f_701_; 
v___x_700_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___f_701_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_701_, 0, v___x_700_);
return v___f_701_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24(void){
_start:
{
lean_object* v___x_702_; lean_object* v___f_703_; 
v___x_702_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___f_703_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_703_, 0, v___x_702_);
return v___f_703_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25(void){
_start:
{
lean_object* v___x_704_; lean_object* v___f_705_; 
v___x_704_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___f_705_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_705_, 0, v___x_704_);
return v___f_705_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26(void){
_start:
{
lean_object* v___x_706_; lean_object* v___x_707_; 
v___x_706_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___x_707_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_707_, 0, lean_box(0));
lean_closure_set(v___x_707_, 1, lean_box(0));
lean_closure_set(v___x_707_, 2, v___x_706_);
return v___x_707_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27(void){
_start:
{
lean_object* v___f_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
v___f_708_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__22);
v___x_709_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__26);
v___x_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_710_, 0, v___x_709_);
lean_ctor_set(v___x_710_, 1, v___f_708_);
return v___x_710_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28(void){
_start:
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___x_712_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_712_, 0, lean_box(0));
lean_closure_set(v___x_712_, 1, lean_box(0));
lean_closure_set(v___x_712_, 2, v___x_711_);
return v___x_712_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29(void){
_start:
{
lean_object* v___f_713_; lean_object* v___f_714_; lean_object* v___f_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___f_713_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__25);
v___f_714_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__24);
v___f_715_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__23);
v___x_716_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__28);
v___x_717_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__27);
v___x_718_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_718_, 0, v___x_717_);
lean_ctor_set(v___x_718_, 1, v___x_716_);
lean_ctor_set(v___x_718_, 2, v___f_715_);
lean_ctor_set(v___x_718_, 3, v___f_714_);
lean_ctor_set(v___x_718_, 4, v___f_713_);
return v___x_718_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30(void){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__21);
v___x_720_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_720_, 0, lean_box(0));
lean_closure_set(v___x_720_, 1, lean_box(0));
lean_closure_set(v___x_720_, 2, v___x_719_);
return v___x_720_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31(void){
_start:
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; 
v___x_721_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__30);
v___x_722_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__29);
v___x_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_723_, 0, v___x_722_);
lean_ctor_set(v___x_723_, 1, v___x_721_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_724_, lean_object* v_f_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
lean_object* v___f_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_8548__overap_733_; lean_object* v___x_734_; 
v___f_730_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_730_, 0, v_f_725_);
v___x_731_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__31);
v___x_732_ = lean_box(0);
v___x_8548__overap_733_ = l_Lean_ImportedConsts_foldlM___redArg(v___x_731_, v_t_724_, v___f_730_, v___x_732_);
lean_inc_ref(v___y_727_);
v___x_734_ = lean_apply_4(v___x_8548__overap_733_, v___y_726_, v___y_727_, v___y_728_, lean_box(0));
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_735_, lean_object* v_f_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_735_, v_f_736_, v___y_737_, v___y_738_, v___y_739_);
lean_dec_ref(v___y_738_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg(lean_object* v_f_742_, lean_object* v_keys_743_, lean_object* v_vals_744_, lean_object* v_i_745_, lean_object* v_acc_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
lean_object* v___x_751_; uint8_t v___x_752_; 
v___x_751_ = lean_array_get_size(v_keys_743_);
v___x_752_ = lean_nat_dec_lt(v_i_745_, v___x_751_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
lean_dec(v_i_745_);
lean_dec_ref(v_f_742_);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v_acc_746_);
lean_ctor_set(v___x_753_, 1, v___y_747_);
v___x_754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
lean_ctor_set(v___x_755_, 1, v___y_749_);
v___x_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_756_, 0, v___x_755_);
return v___x_756_;
}
else
{
lean_object* v_k_757_; lean_object* v_v_758_; lean_object* v___x_759_; 
v_k_757_ = lean_array_fget_borrowed(v_keys_743_, v_i_745_);
v_v_758_ = lean_array_fget_borrowed(v_vals_744_, v_i_745_);
lean_inc_ref(v_f_742_);
lean_inc_ref(v___y_748_);
lean_inc(v_v_758_);
lean_inc(v_k_757_);
v___x_759_ = lean_apply_7(v_f_742_, v_acc_746_, v_k_757_, v_v_758_, v___y_747_, v___y_748_, v___y_749_, lean_box(0));
if (lean_obj_tag(v___x_759_) == 0)
{
lean_object* v_a_760_; lean_object* v_fst_761_; 
v_a_760_ = lean_ctor_get(v___x_759_, 0);
lean_inc(v_a_760_);
v_fst_761_ = lean_ctor_get(v_a_760_, 0);
if (lean_obj_tag(v_fst_761_) == 0)
{
lean_dec(v_a_760_);
lean_dec(v_i_745_);
lean_dec_ref(v_f_742_);
return v___x_759_;
}
else
{
lean_object* v_a_762_; lean_object* v_snd_763_; lean_object* v_fst_764_; lean_object* v_snd_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
lean_dec_ref_known(v___x_759_, 1);
v_a_762_ = lean_ctor_get(v_fst_761_, 0);
lean_inc(v_a_762_);
v_snd_763_ = lean_ctor_get(v_a_760_, 1);
lean_inc(v_snd_763_);
lean_dec(v_a_760_);
v_fst_764_ = lean_ctor_get(v_a_762_, 0);
lean_inc(v_fst_764_);
v_snd_765_ = lean_ctor_get(v_a_762_, 1);
lean_inc(v_snd_765_);
lean_dec(v_a_762_);
v___x_766_ = lean_unsigned_to_nat(1u);
v___x_767_ = lean_nat_add(v_i_745_, v___x_766_);
lean_dec(v_i_745_);
v_i_745_ = v___x_767_;
v_acc_746_ = v_fst_764_;
v___y_747_ = v_snd_765_;
v___y_749_ = v_snd_763_;
goto _start;
}
}
else
{
lean_dec(v_i_745_);
lean_dec_ref(v_f_742_);
return v___x_759_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg___boxed(lean_object* v_f_769_, lean_object* v_keys_770_, lean_object* v_vals_771_, lean_object* v_i_772_, lean_object* v_acc_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg(v_f_769_, v_keys_770_, v_vals_771_, v_i_772_, v_acc_773_, v___y_774_, v___y_775_, v___y_776_);
lean_dec_ref(v___y_775_);
lean_dec_ref(v_vals_771_);
lean_dec_ref(v_keys_770_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg(lean_object* v_f_779_, lean_object* v_as_780_, size_t v_i_781_, size_t v_stop_782_, lean_object* v_b_783_, lean_object* v___y_784_, lean_object* v___y_785_, lean_object* v___y_786_){
_start:
{
lean_object* v_fst_789_; lean_object* v_snd_790_; lean_object* v_snd_791_; lean_object* v___y_796_; uint8_t v___x_803_; 
v___x_803_ = lean_usize_dec_eq(v_i_781_, v_stop_782_);
if (v___x_803_ == 0)
{
lean_object* v___x_804_; 
v___x_804_ = lean_array_uget_borrowed(v_as_780_, v_i_781_);
switch(lean_obj_tag(v___x_804_))
{
case 0:
{
lean_object* v_key_805_; lean_object* v_val_806_; lean_object* v___x_807_; 
v_key_805_ = lean_ctor_get(v___x_804_, 0);
v_val_806_ = lean_ctor_get(v___x_804_, 1);
lean_inc_ref(v_f_779_);
lean_inc_ref(v___y_785_);
lean_inc(v_val_806_);
lean_inc(v_key_805_);
v___x_807_ = lean_apply_7(v_f_779_, v_b_783_, v_key_805_, v_val_806_, v___y_784_, v___y_785_, v___y_786_, lean_box(0));
v___y_796_ = v___x_807_;
goto v___jp_795_;
}
case 1:
{
lean_object* v_node_808_; lean_object* v___x_809_; 
v_node_808_ = lean_ctor_get(v___x_804_, 0);
lean_inc(v_node_808_);
lean_inc_ref(v_f_779_);
v___x_809_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v_f_779_, v_node_808_, v_b_783_, v___y_784_, v___y_785_, v___y_786_);
v___y_796_ = v___x_809_;
goto v___jp_795_;
}
default: 
{
v_fst_789_ = v_b_783_;
v_snd_790_ = v___y_784_;
v_snd_791_ = v___y_786_;
goto v___jp_788_;
}
}
}
else
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
lean_dec_ref(v_f_779_);
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v_b_783_);
lean_ctor_set(v___x_810_, 1, v___y_784_);
v___x_811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
lean_ctor_set(v___x_812_, 1, v___y_786_);
v___x_813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
return v___x_813_;
}
v___jp_788_:
{
size_t v___x_792_; size_t v___x_793_; 
v___x_792_ = ((size_t)1ULL);
v___x_793_ = lean_usize_add(v_i_781_, v___x_792_);
v_i_781_ = v___x_793_;
v_b_783_ = v_fst_789_;
v___y_784_ = v_snd_790_;
v___y_786_ = v_snd_791_;
goto _start;
}
v___jp_795_:
{
if (lean_obj_tag(v___y_796_) == 0)
{
lean_object* v_a_797_; lean_object* v_fst_798_; 
v_a_797_ = lean_ctor_get(v___y_796_, 0);
v_fst_798_ = lean_ctor_get(v_a_797_, 0);
if (lean_obj_tag(v_fst_798_) == 0)
{
lean_dec_ref(v_f_779_);
return v___y_796_;
}
else
{
lean_object* v_a_799_; lean_object* v_snd_800_; lean_object* v_fst_801_; lean_object* v_snd_802_; 
lean_inc(v_a_797_);
lean_dec_ref_known(v___y_796_, 1);
v_a_799_ = lean_ctor_get(v_fst_798_, 0);
lean_inc(v_a_799_);
v_snd_800_ = lean_ctor_get(v_a_797_, 1);
lean_inc(v_snd_800_);
lean_dec(v_a_797_);
v_fst_801_ = lean_ctor_get(v_a_799_, 0);
lean_inc(v_fst_801_);
v_snd_802_ = lean_ctor_get(v_a_799_, 1);
lean_inc(v_snd_802_);
lean_dec(v_a_799_);
v_fst_789_ = v_fst_801_;
v_snd_790_ = v_snd_802_;
v_snd_791_ = v_snd_800_;
goto v___jp_788_;
}
}
else
{
lean_dec_ref(v_f_779_);
return v___y_796_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(lean_object* v_f_814_, lean_object* v_x_815_, lean_object* v_x_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_){
_start:
{
if (lean_obj_tag(v_x_815_) == 0)
{
lean_object* v_es_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_837_; 
v_es_821_ = lean_ctor_get(v_x_815_, 0);
v_isSharedCheck_837_ = !lean_is_exclusive(v_x_815_);
if (v_isSharedCheck_837_ == 0)
{
v___x_823_ = v_x_815_;
v_isShared_824_ = v_isSharedCheck_837_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_es_821_);
lean_dec(v_x_815_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_837_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___x_825_; lean_object* v___x_826_; uint8_t v___x_827_; 
v___x_825_ = lean_unsigned_to_nat(0u);
v___x_826_ = lean_array_get_size(v_es_821_);
v___x_827_ = lean_nat_dec_lt(v___x_825_, v___x_826_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; lean_object* v___x_830_; 
lean_dec_ref(v_es_821_);
lean_dec_ref(v_f_814_);
v___x_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_828_, 0, v_x_816_);
lean_ctor_set(v___x_828_, 1, v___y_817_);
if (v_isShared_824_ == 0)
{
lean_ctor_set_tag(v___x_823_, 1);
lean_ctor_set(v___x_823_, 0, v___x_828_);
v___x_830_ = v___x_823_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v___x_828_);
v___x_830_ = v_reuseFailAlloc_833_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v___y_819_);
v___x_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
return v___x_832_;
}
}
else
{
size_t v___x_834_; size_t v___x_835_; lean_object* v___x_836_; 
lean_del_object(v___x_823_);
v___x_834_ = ((size_t)0ULL);
v___x_835_ = lean_usize_of_nat(v___x_826_);
v___x_836_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg(v_f_814_, v_es_821_, v___x_834_, v___x_835_, v_x_816_, v___y_817_, v___y_818_, v___y_819_);
lean_dec_ref(v_es_821_);
return v___x_836_;
}
}
}
else
{
lean_object* v_ks_838_; lean_object* v_vs_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v_ks_838_ = lean_ctor_get(v_x_815_, 0);
lean_inc_ref(v_ks_838_);
v_vs_839_ = lean_ctor_get(v_x_815_, 1);
lean_inc_ref(v_vs_839_);
lean_dec_ref_known(v_x_815_, 2);
v___x_840_ = lean_unsigned_to_nat(0u);
v___x_841_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg(v_f_814_, v_ks_838_, v_vs_839_, v___x_840_, v_x_816_, v___y_817_, v___y_818_, v___y_819_);
lean_dec_ref(v_vs_839_);
lean_dec_ref(v_ks_838_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg___boxed(lean_object* v_f_842_, lean_object* v_x_843_, lean_object* v_x_844_, lean_object* v___y_845_, lean_object* v___y_846_, lean_object* v___y_847_, lean_object* v___y_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v_f_842_, v_x_843_, v_x_844_, v___y_845_, v___y_846_, v___y_847_);
lean_dec_ref(v___y_846_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg___boxed(lean_object* v_f_850_, lean_object* v_as_851_, lean_object* v_i_852_, lean_object* v_stop_853_, lean_object* v_b_854_, lean_object* v___y_855_, lean_object* v___y_856_, lean_object* v___y_857_, lean_object* v___y_858_){
_start:
{
size_t v_i_boxed_859_; size_t v_stop_boxed_860_; lean_object* v_res_861_; 
v_i_boxed_859_ = lean_unbox_usize(v_i_852_);
lean_dec(v_i_852_);
v_stop_boxed_860_ = lean_unbox_usize(v_stop_853_);
lean_dec(v_stop_853_);
v_res_861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg(v_f_850_, v_as_851_, v_i_boxed_859_, v_stop_boxed_860_, v_b_854_, v___y_855_, v___y_856_, v___y_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v_as_851_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_862_, lean_object* v_x_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_, lean_object* v___y_867_, lean_object* v___y_868_){
_start:
{
lean_object* v___x_870_; 
lean_inc_ref(v___y_867_);
v___x_870_ = lean_apply_6(v_f_862_, v___y_864_, v___y_865_, v___y_866_, v___y_867_, v___y_868_, lean_box(0));
return v___x_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_871_, lean_object* v_x_872_, lean_object* v___y_873_, lean_object* v___y_874_, lean_object* v___y_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_871_, v_x_872_, v___y_873_, v___y_874_, v___y_875_, v___y_876_, v___y_877_);
lean_dec_ref(v___y_876_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_880_, lean_object* v_f_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_){
_start:
{
lean_object* v___f_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
v___f_886_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_886_, 0, v_f_881_);
v___x_887_ = lean_box(0);
v___x_888_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v___f_886_, v_map_880_, v___x_887_, v___y_882_, v___y_883_, v___y_884_);
return v___x_888_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_889_, lean_object* v_f_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_){
_start:
{
lean_object* v_res_895_; 
v_res_895_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_889_, v_f_890_, v___y_891_, v___y_892_, v___y_893_);
lean_dec_ref(v___y_892_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_896_, lean_object* v_f_897_, lean_object* v___y_898_, lean_object* v___y_899_, lean_object* v___y_900_){
_start:
{
lean_object* v_map_u2081_902_; lean_object* v_map_u2082_903_; lean_object* v___x_904_; 
v_map_u2081_902_ = lean_ctor_get(v_map_896_, 0);
lean_inc(v_map_u2081_902_);
v_map_u2082_903_ = lean_ctor_get(v_map_896_, 1);
lean_inc_ref(v_map_u2082_903_);
lean_dec_ref(v_map_896_);
lean_inc_ref(v_f_897_);
v___x_904_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_902_, v_f_897_, v___y_898_, v___y_899_, v___y_900_);
if (lean_obj_tag(v___x_904_) == 0)
{
lean_object* v_a_905_; lean_object* v_fst_906_; 
v_a_905_ = lean_ctor_get(v___x_904_, 0);
v_fst_906_ = lean_ctor_get(v_a_905_, 0);
if (lean_obj_tag(v_fst_906_) == 0)
{
lean_dec_ref(v_map_u2082_903_);
lean_dec_ref(v_f_897_);
return v___x_904_;
}
else
{
lean_object* v_a_907_; lean_object* v_snd_908_; lean_object* v_snd_909_; lean_object* v___x_910_; 
lean_inc(v_a_905_);
lean_dec_ref_known(v___x_904_, 1);
v_a_907_ = lean_ctor_get(v_fst_906_, 0);
lean_inc(v_a_907_);
v_snd_908_ = lean_ctor_get(v_a_905_, 1);
lean_inc(v_snd_908_);
lean_dec(v_a_905_);
v_snd_909_ = lean_ctor_get(v_a_907_, 1);
lean_inc(v_snd_909_);
lean_dec(v_a_907_);
v___x_910_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_903_, v_f_897_, v_snd_909_, v___y_899_, v_snd_908_);
return v___x_910_;
}
}
else
{
lean_dec_ref(v_map_u2082_903_);
lean_dec_ref(v_f_897_);
return v___x_904_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_911_, lean_object* v_f_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_911_, v_f_912_, v___y_913_, v___y_914_, v___y_915_);
lean_dec_ref(v___y_914_);
return v_res_917_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_919_){
_start:
{
if (lean_obj_tag(v_x_919_) == 0)
{
uint8_t v___x_920_; 
v___x_920_ = 0;
return v___x_920_;
}
else
{
lean_object* v_head_921_; lean_object* v_tail_922_; lean_object* v___x_923_; uint8_t v___x_924_; 
v_head_921_ = lean_ctor_get(v_x_919_, 0);
v_tail_922_ = lean_ctor_get(v_x_919_, 1);
v___x_923_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_924_ = lean_string_dec_eq(v_head_921_, v___x_923_);
if (v___x_924_ == 0)
{
v_x_919_ = v_tail_922_;
goto _start;
}
else
{
return v___x_924_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_926_){
_start:
{
uint8_t v_res_927_; lean_object* v_r_928_; 
v_res_927_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_926_);
lean_dec(v_x_926_);
v_r_928_ = lean_box(v_res_927_);
return v_r_928_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_930_, lean_object* v_cliOptions_931_, lean_object* v_a_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_fst_936_; lean_object* v_snd_937_; lean_object* v___f_957_; lean_object* v_recursorMap_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___f_957_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_958_ = lean_box(1);
v___x_959_ = l_Lean_Environment_constants(v_env_930_);
v___x_960_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_959_, v___f_957_, v_recursorMap_958_, v_a_932_, v_a_933_);
if (lean_obj_tag(v___x_960_) == 0)
{
lean_object* v_a_961_; lean_object* v_fst_962_; 
v_a_961_ = lean_ctor_get(v___x_960_, 0);
lean_inc(v_a_961_);
lean_dec_ref_known(v___x_960_, 1);
v_fst_962_ = lean_ctor_get(v_a_961_, 0);
if (lean_obj_tag(v_fst_962_) == 0)
{
lean_object* v_snd_963_; lean_object* v_a_964_; 
lean_inc_ref(v_fst_962_);
v_snd_963_ = lean_ctor_get(v_a_961_, 1);
lean_inc(v_snd_963_);
lean_dec(v_a_961_);
v_a_964_ = lean_ctor_get(v_fst_962_, 0);
lean_inc(v_a_964_);
lean_dec_ref_known(v_fst_962_, 1);
v_fst_936_ = v_a_964_;
v_snd_937_ = v_snd_963_;
goto v___jp_935_;
}
else
{
lean_object* v_a_965_; lean_object* v_snd_966_; lean_object* v_snd_967_; 
v_a_965_ = lean_ctor_get(v_fst_962_, 0);
lean_inc(v_a_965_);
v_snd_966_ = lean_ctor_get(v_a_961_, 1);
lean_inc(v_snd_966_);
lean_dec(v_a_961_);
v_snd_967_ = lean_ctor_get(v_a_965_, 1);
lean_inc(v_snd_967_);
lean_dec(v_a_965_);
v_fst_936_ = v_snd_967_;
v_snd_937_ = v_snd_966_;
goto v___jp_935_;
}
}
else
{
lean_object* v_a_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_975_; 
v_a_968_ = lean_ctor_get(v___x_960_, 0);
v_isSharedCheck_975_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_975_ == 0)
{
v___x_970_ = v___x_960_;
v_isShared_971_ = v_isSharedCheck_975_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_a_968_);
lean_dec(v___x_960_);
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
v___jp_935_:
{
lean_object* v_visitedNames_938_; lean_object* v_visitedLevels_939_; lean_object* v_visitedExprs_940_; lean_object* v_visitedConstants_941_; lean_object* v_noMDataExprs_942_; lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_955_; 
v_visitedNames_938_ = lean_ctor_get(v_snd_937_, 0);
v_visitedLevels_939_ = lean_ctor_get(v_snd_937_, 1);
v_visitedExprs_940_ = lean_ctor_get(v_snd_937_, 2);
v_visitedConstants_941_ = lean_ctor_get(v_snd_937_, 3);
v_noMDataExprs_942_ = lean_ctor_get(v_snd_937_, 4);
v_isSharedCheck_955_ = !lean_is_exclusive(v_snd_937_);
if (v_isSharedCheck_955_ == 0)
{
lean_object* v_unused_956_; 
v_unused_956_ = lean_ctor_get(v_snd_937_, 5);
lean_dec(v_unused_956_);
v___x_944_ = v_snd_937_;
v_isShared_945_ = v_isSharedCheck_955_;
goto v_resetjp_943_;
}
else
{
lean_inc(v_noMDataExprs_942_);
lean_inc(v_visitedConstants_941_);
lean_inc(v_visitedExprs_940_);
lean_inc(v_visitedLevels_939_);
lean_inc(v_visitedNames_938_);
lean_dec(v_snd_937_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_955_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
lean_object* v___x_946_; uint8_t v___x_947_; uint8_t v___x_948_; uint8_t v___x_949_; lean_object* v___x_951_; 
v___x_946_ = lean_box(0);
v___x_947_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_931_);
v___x_948_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_931_);
v___x_949_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_931_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 5, v_fst_936_);
v___x_951_ = v___x_944_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_visitedNames_938_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_visitedLevels_939_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_visitedExprs_940_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v_visitedConstants_941_);
lean_ctor_set(v_reuseFailAlloc_954_, 4, v_noMDataExprs_942_);
lean_ctor_set(v_reuseFailAlloc_954_, 5, v_fst_936_);
v___x_951_ = v_reuseFailAlloc_954_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
lean_object* v___x_952_; lean_object* v___x_953_; 
lean_ctor_set_uint8(v___x_951_, sizeof(void*)*6, v___x_947_);
lean_ctor_set_uint8(v___x_951_, sizeof(void*)*6 + 1, v___x_948_);
lean_ctor_set_uint8(v___x_951_, sizeof(void*)*6 + 2, v___x_949_);
v___x_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_952_, 0, v___x_946_);
lean_ctor_set(v___x_952_, 1, v___x_951_);
v___x_953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_953_, 0, v___x_952_);
return v___x_953_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_976_, lean_object* v_cliOptions_977_, lean_object* v_a_978_, lean_object* v_a_979_, lean_object* v_a_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_LeanExport_initState(v_env_976_, v_cliOptions_977_, v_a_978_, v_a_979_);
lean_dec_ref(v_a_978_);
lean_dec(v_cliOptions_977_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_982_, lean_object* v_k_983_, lean_object* v_t_984_, lean_object* v_hl_985_){
_start:
{
lean_object* v___x_986_; 
v___x_986_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_982_, v_k_983_, v_t_984_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_987_, lean_object* v_as_988_, lean_object* v_as_x27_989_, lean_object* v_b_990_, lean_object* v_a_991_, lean_object* v___y_992_, lean_object* v___y_993_){
_start:
{
lean_object* v___x_995_; 
v___x_995_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_987_, v_as_x27_989_, v_b_990_, v___y_993_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_996_, lean_object* v_as_997_, lean_object* v_as_x27_998_, lean_object* v_b_999_, lean_object* v_a_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_996_, v_as_997_, v_as_x27_998_, v_b_999_, v_a_1000_, v___y_1001_, v___y_1002_);
lean_dec_ref(v___y_1001_);
lean_dec(v_as_x27_998_);
lean_dec(v_as_997_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1005_, lean_object* v_t_1006_, lean_object* v_f_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1006_, v_f_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1013_, lean_object* v_t_1014_, lean_object* v_f_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_){
_start:
{
lean_object* v_res_1020_; 
v_res_1020_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1013_, v_t_1014_, v_f_1015_, v___y_1016_, v___y_1017_, v___y_1018_);
lean_dec_ref(v___y_1017_);
return v_res_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1021_, lean_object* v_map_1022_, lean_object* v_f_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_){
_start:
{
lean_object* v___x_1028_; 
v___x_1028_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1022_, v_f_1023_, v___y_1024_, v___y_1025_, v___y_1026_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1029_, lean_object* v_map_1030_, lean_object* v_f_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1029_, v_map_1030_, v_f_1031_, v___y_1032_, v___y_1033_, v___y_1034_);
lean_dec_ref(v___y_1033_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___redArg(lean_object* v_map_1037_, lean_object* v_f_1038_, lean_object* v_init_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v_f_1038_, v_map_1037_, v_init_1039_, v___y_1040_, v___y_1041_, v___y_1042_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_map_1045_, lean_object* v_f_1046_, lean_object* v_init_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_){
_start:
{
lean_object* v_res_1052_; 
v_res_1052_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___redArg(v_map_1045_, v_f_1046_, v_init_1047_, v___y_1048_, v___y_1049_, v___y_1050_);
lean_dec_ref(v___y_1049_);
return v_res_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7(lean_object* v_00_u03c3_1053_, lean_object* v_00_u03b2_1054_, lean_object* v_map_1055_, lean_object* v_f_1056_, lean_object* v_init_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
lean_object* v___x_1062_; 
v___x_1062_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v_f_1056_, v_map_1055_, v_init_1057_, v___y_1058_, v___y_1059_, v___y_1060_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03c3_1063_, lean_object* v_00_u03b2_1064_, lean_object* v_map_1065_, lean_object* v_f_1066_, lean_object* v_init_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_){
_start:
{
lean_object* v_res_1072_; 
v_res_1072_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7(v_00_u03c3_1063_, v_00_u03b2_1064_, v_map_1065_, v_f_1066_, v_init_1067_, v___y_1068_, v___y_1069_, v___y_1070_);
lean_dec_ref(v___y_1069_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8(lean_object* v_00_u03c3_1073_, lean_object* v_00_u03b1_1074_, lean_object* v_00_u03b2_1075_, lean_object* v_f_1076_, lean_object* v_x_1077_, lean_object* v_x_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___redArg(v_f_1076_, v_x_1077_, v_x_1078_, v___y_1079_, v___y_1080_, v___y_1081_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8___boxed(lean_object* v_00_u03c3_1084_, lean_object* v_00_u03b1_1085_, lean_object* v_00_u03b2_1086_, lean_object* v_f_1087_, lean_object* v_x_1088_, lean_object* v_x_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8(v_00_u03c3_1084_, v_00_u03b1_1085_, v_00_u03b2_1086_, v_f_1087_, v_x_1088_, v_x_1089_, v___y_1090_, v___y_1091_, v___y_1092_);
lean_dec_ref(v___y_1091_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9(lean_object* v_00_u03b1_1095_, lean_object* v_00_u03b2_1096_, lean_object* v_00_u03c3_1097_, lean_object* v_f_1098_, lean_object* v_as_1099_, size_t v_i_1100_, size_t v_stop_1101_, lean_object* v_b_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_){
_start:
{
lean_object* v___x_1107_; 
v___x_1107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___redArg(v_f_1098_, v_as_1099_, v_i_1100_, v_stop_1101_, v_b_1102_, v___y_1103_, v___y_1104_, v___y_1105_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9___boxed(lean_object* v_00_u03b1_1108_, lean_object* v_00_u03b2_1109_, lean_object* v_00_u03c3_1110_, lean_object* v_f_1111_, lean_object* v_as_1112_, lean_object* v_i_1113_, lean_object* v_stop_1114_, lean_object* v_b_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_){
_start:
{
size_t v_i_boxed_1120_; size_t v_stop_boxed_1121_; lean_object* v_res_1122_; 
v_i_boxed_1120_ = lean_unbox_usize(v_i_1113_);
lean_dec(v_i_1113_);
v_stop_boxed_1121_ = lean_unbox_usize(v_stop_1114_);
lean_dec(v_stop_1114_);
v_res_1122_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__9(v_00_u03b1_1108_, v_00_u03b2_1109_, v_00_u03c3_1110_, v_f_1111_, v_as_1112_, v_i_boxed_1120_, v_stop_boxed_1121_, v_b_1115_, v___y_1116_, v___y_1117_, v___y_1118_);
lean_dec_ref(v___y_1117_);
lean_dec_ref(v_as_1112_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10(lean_object* v_00_u03c3_1123_, lean_object* v_00_u03b1_1124_, lean_object* v_00_u03b2_1125_, lean_object* v_f_1126_, lean_object* v_keys_1127_, lean_object* v_vals_1128_, lean_object* v_heq_1129_, lean_object* v_i_1130_, lean_object* v_acc_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_){
_start:
{
lean_object* v___x_1136_; 
v___x_1136_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___redArg(v_f_1126_, v_keys_1127_, v_vals_1128_, v_i_1130_, v_acc_1131_, v___y_1132_, v___y_1133_, v___y_1134_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1137_, lean_object* v_00_u03b1_1138_, lean_object* v_00_u03b2_1139_, lean_object* v_f_1140_, lean_object* v_keys_1141_, lean_object* v_vals_1142_, lean_object* v_heq_1143_, lean_object* v_i_1144_, lean_object* v_acc_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_){
_start:
{
lean_object* v_res_1150_; 
v_res_1150_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__7_spec__8_spec__10(v_00_u03c3_1137_, v_00_u03b1_1138_, v_00_u03b2_1139_, v_f_1140_, v_keys_1141_, v_vals_1142_, v_heq_1143_, v_i_1144_, v_acc_1145_, v___y_1146_, v___y_1147_, v___y_1148_);
lean_dec_ref(v___y_1147_);
lean_dec_ref(v_vals_1142_);
lean_dec_ref(v_keys_1141_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1152_, lean_object* v_inst_1153_, lean_object* v_x_1154_, lean_object* v_namespaced_1155_, lean_object* v_getM_1156_, lean_object* v_setM_1157_, lean_object* v_rec_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
lean_inc_ref(v_getM_1156_);
lean_inc_ref(v_a_1160_);
v___x_1162_ = lean_apply_1(v_getM_1156_, v_a_1160_);
lean_inc(v_x_1154_);
lean_inc_ref(v_inst_1152_);
lean_inc_ref(v_inst_1153_);
v___x_1163_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1153_, v_inst_1152_, v___x_1162_, v_x_1154_);
lean_dec_ref(v___x_1162_);
if (lean_obj_tag(v___x_1163_) == 1)
{
lean_object* v_val_1164_; lean_object* v___x_1166_; uint8_t v_isShared_1167_; uint8_t v_isSharedCheck_1172_; 
lean_dec_ref(v_rec_1158_);
lean_dec_ref(v_setM_1157_);
lean_dec_ref(v_getM_1156_);
lean_dec_ref(v_namespaced_1155_);
lean_dec(v_x_1154_);
lean_dec_ref(v_inst_1153_);
lean_dec_ref(v_inst_1152_);
v_val_1164_ = lean_ctor_get(v___x_1163_, 0);
v_isSharedCheck_1172_ = !lean_is_exclusive(v___x_1163_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1166_ = v___x_1163_;
v_isShared_1167_ = v_isSharedCheck_1172_;
goto v_resetjp_1165_;
}
else
{
lean_inc(v_val_1164_);
lean_dec(v___x_1163_);
v___x_1166_ = lean_box(0);
v_isShared_1167_ = v_isSharedCheck_1172_;
goto v_resetjp_1165_;
}
v_resetjp_1165_:
{
lean_object* v___x_1168_; lean_object* v___x_1170_; 
v___x_1168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1168_, 0, v_val_1164_);
lean_ctor_set(v___x_1168_, 1, v_a_1160_);
if (v_isShared_1167_ == 0)
{
lean_ctor_set_tag(v___x_1166_, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1168_);
v___x_1170_ = v___x_1166_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v___x_1168_);
v___x_1170_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
return v___x_1170_;
}
}
}
else
{
lean_object* v___f_1173_; lean_object* v___x_1174_; 
lean_dec(v___x_1163_);
v___f_1173_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1159_);
v___x_1174_ = lean_apply_3(v_rec_1158_, v_a_1159_, v_a_1160_, lean_box(0));
if (lean_obj_tag(v___x_1174_) == 0)
{
lean_object* v_a_1175_; lean_object* v_fst_1176_; lean_object* v_snd_1177_; lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1209_; 
v_a_1175_ = lean_ctor_get(v___x_1174_, 0);
lean_inc(v_a_1175_);
lean_dec_ref_known(v___x_1174_, 1);
v_fst_1176_ = lean_ctor_get(v_a_1175_, 0);
v_snd_1177_ = lean_ctor_get(v_a_1175_, 1);
v_isSharedCheck_1209_ = !lean_is_exclusive(v_a_1175_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1179_ = v_a_1175_;
v_isShared_1180_ = v_isSharedCheck_1209_;
goto v_resetjp_1178_;
}
else
{
lean_inc(v_snd_1177_);
lean_inc(v_fst_1176_);
lean_dec(v_a_1175_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1209_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v___x_1181_; lean_object* v_size_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
lean_inc(v_snd_1177_);
v___x_1181_ = lean_apply_1(v_getM_1156_, v_snd_1177_);
v_size_1182_ = lean_ctor_get(v___x_1181_, 0);
lean_inc_n(v_size_1182_, 2);
v___x_1183_ = l_Lean_JsonNumber_fromNat(v_size_1182_);
v___x_1184_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
v___x_1185_ = l_Lean_Json_setObjVal_x21(v_fst_1176_, v_namespaced_1155_, v___x_1184_);
v___x_1186_ = l_Lean_Json_compress(v___x_1185_);
v___x_1187_ = l_IO_println___redArg(v___f_1173_, v___x_1186_);
if (lean_obj_tag(v___x_1187_) == 0)
{
lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1199_; 
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1187_);
if (v_isSharedCheck_1199_ == 0)
{
lean_object* v_unused_1200_; 
v_unused_1200_ = lean_ctor_get(v___x_1187_, 0);
lean_dec(v_unused_1200_);
v___x_1189_ = v___x_1187_;
v_isShared_1190_ = v_isSharedCheck_1199_;
goto v_resetjp_1188_;
}
else
{
lean_dec(v___x_1187_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1199_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1194_; 
lean_inc(v_size_1182_);
v___x_1191_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1153_, v_inst_1152_, v___x_1181_, v_x_1154_, v_size_1182_);
v___x_1192_ = lean_apply_2(v_setM_1157_, v_snd_1177_, v___x_1191_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 1, v___x_1192_);
lean_ctor_set(v___x_1179_, 0, v_size_1182_);
v___x_1194_ = v___x_1179_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_size_1182_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v___x_1192_);
v___x_1194_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
lean_object* v___x_1196_; 
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 0, v___x_1194_);
v___x_1196_ = v___x_1189_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
return v___x_1196_;
}
}
}
}
else
{
lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1208_; 
lean_dec(v_size_1182_);
lean_dec_ref(v___x_1181_);
lean_del_object(v___x_1179_);
lean_dec(v_snd_1177_);
lean_dec_ref(v_setM_1157_);
lean_dec(v_x_1154_);
lean_dec_ref(v_inst_1153_);
lean_dec_ref(v_inst_1152_);
v_a_1201_ = lean_ctor_get(v___x_1187_, 0);
v_isSharedCheck_1208_ = !lean_is_exclusive(v___x_1187_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1203_ = v___x_1187_;
v_isShared_1204_ = v_isSharedCheck_1208_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_a_1201_);
lean_dec(v___x_1187_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1208_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v___x_1206_; 
if (v_isShared_1204_ == 0)
{
v___x_1206_ = v___x_1203_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v_a_1201_);
v___x_1206_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
return v___x_1206_;
}
}
}
}
}
else
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
lean_dec_ref(v_setM_1157_);
lean_dec_ref(v_getM_1156_);
lean_dec_ref(v_namespaced_1155_);
lean_dec(v_x_1154_);
lean_dec_ref(v_inst_1153_);
lean_dec_ref(v_inst_1152_);
v_a_1210_ = lean_ctor_get(v___x_1174_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1174_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1174_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1215_; 
if (v_isShared_1213_ == 0)
{
v___x_1215_ = v___x_1212_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1210_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1218_, lean_object* v_inst_1219_, lean_object* v_x_1220_, lean_object* v_namespaced_1221_, lean_object* v_getM_1222_, lean_object* v_setM_1223_, lean_object* v_rec_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1218_, v_inst_1219_, v_x_1220_, v_namespaced_1221_, v_getM_1222_, v_setM_1223_, v_rec_1224_, v_a_1225_, v_a_1226_);
lean_dec_ref(v_a_1225_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1229_, lean_object* v_inst_1230_, lean_object* v_inst_1231_, lean_object* v_x_1232_, lean_object* v_namespaced_1233_, lean_object* v_getM_1234_, lean_object* v_setM_1235_, lean_object* v_rec_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_){
_start:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; 
lean_inc_ref(v_getM_1234_);
lean_inc_ref(v_a_1238_);
v___x_1240_ = lean_apply_1(v_getM_1234_, v_a_1238_);
lean_inc(v_x_1232_);
lean_inc_ref(v_inst_1230_);
lean_inc_ref(v_inst_1231_);
v___x_1241_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1231_, v_inst_1230_, v___x_1240_, v_x_1232_);
lean_dec_ref(v___x_1240_);
if (lean_obj_tag(v___x_1241_) == 1)
{
lean_object* v_val_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1250_; 
lean_dec_ref(v_rec_1236_);
lean_dec_ref(v_setM_1235_);
lean_dec_ref(v_getM_1234_);
lean_dec_ref(v_namespaced_1233_);
lean_dec(v_x_1232_);
lean_dec_ref(v_inst_1231_);
lean_dec_ref(v_inst_1230_);
v_val_1242_ = lean_ctor_get(v___x_1241_, 0);
v_isSharedCheck_1250_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1250_ == 0)
{
v___x_1244_ = v___x_1241_;
v_isShared_1245_ = v_isSharedCheck_1250_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_val_1242_);
lean_dec(v___x_1241_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1250_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v___x_1246_; lean_object* v___x_1248_; 
v___x_1246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1246_, 0, v_val_1242_);
lean_ctor_set(v___x_1246_, 1, v_a_1238_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set_tag(v___x_1244_, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1246_);
v___x_1248_ = v___x_1244_;
goto v_reusejp_1247_;
}
else
{
lean_object* v_reuseFailAlloc_1249_; 
v_reuseFailAlloc_1249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1249_, 0, v___x_1246_);
v___x_1248_ = v_reuseFailAlloc_1249_;
goto v_reusejp_1247_;
}
v_reusejp_1247_:
{
return v___x_1248_;
}
}
}
else
{
lean_object* v___f_1251_; lean_object* v___x_1252_; 
lean_dec(v___x_1241_);
v___f_1251_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1237_);
v___x_1252_ = lean_apply_3(v_rec_1236_, v_a_1237_, v_a_1238_, lean_box(0));
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_object* v_a_1253_; lean_object* v_fst_1254_; lean_object* v_snd_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1287_; 
v_a_1253_ = lean_ctor_get(v___x_1252_, 0);
lean_inc(v_a_1253_);
lean_dec_ref_known(v___x_1252_, 1);
v_fst_1254_ = lean_ctor_get(v_a_1253_, 0);
v_snd_1255_ = lean_ctor_get(v_a_1253_, 1);
v_isSharedCheck_1287_ = !lean_is_exclusive(v_a_1253_);
if (v_isSharedCheck_1287_ == 0)
{
v___x_1257_ = v_a_1253_;
v_isShared_1258_ = v_isSharedCheck_1287_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_snd_1255_);
lean_inc(v_fst_1254_);
lean_dec(v_a_1253_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1287_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1259_; lean_object* v_size_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
lean_inc(v_snd_1255_);
v___x_1259_ = lean_apply_1(v_getM_1234_, v_snd_1255_);
v_size_1260_ = lean_ctor_get(v___x_1259_, 0);
lean_inc_n(v_size_1260_, 2);
v___x_1261_ = l_Lean_JsonNumber_fromNat(v_size_1260_);
v___x_1262_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1261_);
v___x_1263_ = l_Lean_Json_setObjVal_x21(v_fst_1254_, v_namespaced_1233_, v___x_1262_);
v___x_1264_ = l_Lean_Json_compress(v___x_1263_);
v___x_1265_ = l_IO_println___redArg(v___f_1251_, v___x_1264_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1277_; 
v_isSharedCheck_1277_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1277_ == 0)
{
lean_object* v_unused_1278_; 
v_unused_1278_ = lean_ctor_get(v___x_1265_, 0);
lean_dec(v_unused_1278_);
v___x_1267_ = v___x_1265_;
v_isShared_1268_ = v_isSharedCheck_1277_;
goto v_resetjp_1266_;
}
else
{
lean_dec(v___x_1265_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1277_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1272_; 
lean_inc(v_size_1260_);
v___x_1269_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1231_, v_inst_1230_, v___x_1259_, v_x_1232_, v_size_1260_);
v___x_1270_ = lean_apply_2(v_setM_1235_, v_snd_1255_, v___x_1269_);
if (v_isShared_1258_ == 0)
{
lean_ctor_set(v___x_1257_, 1, v___x_1270_);
lean_ctor_set(v___x_1257_, 0, v_size_1260_);
v___x_1272_ = v___x_1257_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v_size_1260_);
lean_ctor_set(v_reuseFailAlloc_1276_, 1, v___x_1270_);
v___x_1272_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
lean_object* v___x_1274_; 
if (v_isShared_1268_ == 0)
{
lean_ctor_set(v___x_1267_, 0, v___x_1272_);
v___x_1274_ = v___x_1267_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v___x_1272_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
}
else
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1286_; 
lean_dec(v_size_1260_);
lean_dec_ref(v___x_1259_);
lean_del_object(v___x_1257_);
lean_dec(v_snd_1255_);
lean_dec_ref(v_setM_1235_);
lean_dec(v_x_1232_);
lean_dec_ref(v_inst_1231_);
lean_dec_ref(v_inst_1230_);
v_a_1279_ = lean_ctor_get(v___x_1265_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1281_ = v___x_1265_;
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1265_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1282_ == 0)
{
v___x_1284_ = v___x_1281_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v_a_1279_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
}
}
else
{
lean_object* v_a_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1295_; 
lean_dec_ref(v_setM_1235_);
lean_dec_ref(v_getM_1234_);
lean_dec_ref(v_namespaced_1233_);
lean_dec(v_x_1232_);
lean_dec_ref(v_inst_1231_);
lean_dec_ref(v_inst_1230_);
v_a_1288_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1290_ = v___x_1252_;
v_isShared_1291_ = v_isSharedCheck_1295_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_a_1288_);
lean_dec(v___x_1252_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1295_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
lean_object* v___x_1293_; 
if (v_isShared_1291_ == 0)
{
v___x_1293_ = v___x_1290_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1294_, 0, v_a_1288_);
v___x_1293_ = v_reuseFailAlloc_1294_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
return v___x_1293_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1296_, lean_object* v_inst_1297_, lean_object* v_inst_1298_, lean_object* v_x_1299_, lean_object* v_namespaced_1300_, lean_object* v_getM_1301_, lean_object* v_setM_1302_, lean_object* v_rec_1303_, lean_object* v_a_1304_, lean_object* v_a_1305_, lean_object* v_a_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1296_, v_inst_1297_, v_inst_1298_, v_x_1299_, v_namespaced_1300_, v_getM_1301_, v_setM_1302_, v_rec_1303_, v_a_1304_, v_a_1305_);
lean_dec_ref(v_a_1304_);
return v_res_1307_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1308_ = lean_box(0);
v___x_1309_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_1310_ = l_instInhabitedOfMonad___redArg(v___x_1309_, v___x_1308_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object* v_msg_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v___x_1315_; lean_object* v___f_1316_; lean_object* v___x_1423__overap_1317_; lean_object* v___x_1318_; 
v___x_1315_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_1316_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1316_, 0, v___x_1315_);
v___x_1423__overap_1317_ = lean_panic_fn_borrowed(v___f_1316_, v_msg_1311_);
lean_dec_ref(v___f_1316_);
lean_inc_ref(v___y_1312_);
v___x_1318_ = lean_apply_3(v___x_1423__overap_1317_, v___y_1312_, v___y_1313_, lean_box(0));
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object* v_msg_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v_msg_1319_, v___y_1320_, v___y_1321_);
lean_dec_ref(v___y_1320_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1324_, lean_object* v_x_1325_){
_start:
{
if (lean_obj_tag(v_x_1325_) == 0)
{
lean_object* v___x_1326_; 
v___x_1326_ = lean_box(0);
return v___x_1326_;
}
else
{
lean_object* v_key_1327_; lean_object* v_value_1328_; lean_object* v_tail_1329_; uint8_t v___x_1330_; 
v_key_1327_ = lean_ctor_get(v_x_1325_, 0);
v_value_1328_ = lean_ctor_get(v_x_1325_, 1);
v_tail_1329_ = lean_ctor_get(v_x_1325_, 2);
v___x_1330_ = lean_name_eq(v_key_1327_, v_a_1324_);
if (v___x_1330_ == 0)
{
v_x_1325_ = v_tail_1329_;
goto _start;
}
else
{
lean_object* v___x_1332_; 
lean_inc(v_value_1328_);
v___x_1332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1332_, 0, v_value_1328_);
return v___x_1332_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1333_, lean_object* v_x_1334_){
_start:
{
lean_object* v_res_1335_; 
v_res_1335_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1333_, v_x_1334_);
lean_dec(v_x_1334_);
lean_dec(v_a_1333_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1336_, lean_object* v_a_1337_){
_start:
{
lean_object* v_buckets_1338_; lean_object* v___x_1339_; uint64_t v___y_1341_; 
v_buckets_1338_ = lean_ctor_get(v_m_1336_, 1);
v___x_1339_ = lean_array_get_size(v_buckets_1338_);
if (lean_obj_tag(v_a_1337_) == 0)
{
uint64_t v___x_1355_; 
v___x_1355_ = 1723ULL;
v___y_1341_ = v___x_1355_;
goto v___jp_1340_;
}
else
{
uint64_t v_hash_1356_; 
v_hash_1356_ = lean_ctor_get_uint64(v_a_1337_, sizeof(void*)*2);
v___y_1341_ = v_hash_1356_;
goto v___jp_1340_;
}
v___jp_1340_:
{
uint64_t v___x_1342_; uint64_t v___x_1343_; uint64_t v_fold_1344_; uint64_t v___x_1345_; uint64_t v___x_1346_; uint64_t v___x_1347_; size_t v___x_1348_; size_t v___x_1349_; size_t v___x_1350_; size_t v___x_1351_; size_t v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1342_ = 32ULL;
v___x_1343_ = lean_uint64_shift_right(v___y_1341_, v___x_1342_);
v_fold_1344_ = lean_uint64_xor(v___y_1341_, v___x_1343_);
v___x_1345_ = 16ULL;
v___x_1346_ = lean_uint64_shift_right(v_fold_1344_, v___x_1345_);
v___x_1347_ = lean_uint64_xor(v_fold_1344_, v___x_1346_);
v___x_1348_ = lean_uint64_to_usize(v___x_1347_);
v___x_1349_ = lean_usize_of_nat(v___x_1339_);
v___x_1350_ = ((size_t)1ULL);
v___x_1351_ = lean_usize_sub(v___x_1349_, v___x_1350_);
v___x_1352_ = lean_usize_land(v___x_1348_, v___x_1351_);
v___x_1353_ = lean_array_uget_borrowed(v_buckets_1338_, v___x_1352_);
v___x_1354_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1337_, v___x_1353_);
return v___x_1354_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1357_, lean_object* v_a_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1357_, v_a_1358_);
lean_dec(v_a_1358_);
lean_dec_ref(v_m_1357_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object* v_s_1360_){
_start:
{
lean_object* v___x_1362_; lean_object* v_putStr_1363_; lean_object* v___x_1364_; 
v___x_1362_ = lean_get_stdout();
v_putStr_1363_ = lean_ctor_get(v___x_1362_, 4);
lean_inc_ref(v_putStr_1363_);
lean_dec_ref(v___x_1362_);
v___x_1364_ = lean_apply_2(v_putStr_1363_, v_s_1360_, lean_box(0));
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object* v_s_1365_, lean_object* v_a_1366_){
_start:
{
lean_object* v_res_1367_; 
v_res_1367_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v_s_1365_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_s_1368_){
_start:
{
uint32_t v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1370_ = 10;
v___x_1371_ = lean_string_push(v_s_1368_, v___x_1370_);
v___x_1372_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v___x_1371_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_s_1373_, lean_object* v_a_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_s_1373_);
return v_res_1375_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4(void){
_start:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1380_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1381_ = lean_unsigned_to_nat(18u);
v___x_1382_ = lean_unsigned_to_nat(114u);
v___x_1383_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1384_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1385_ = l_mkPanicMessageWithDecl(v___x_1384_, v___x_1383_, v___x_1382_, v___x_1381_, v___x_1380_);
return v___x_1385_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_){
_start:
{
lean_object* v_visitedNames_1394_; lean_object* v___x_1395_; 
v_visitedNames_1394_ = lean_ctor_get(v_a_1392_, 0);
v___x_1395_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1394_, v_n_1390_);
if (lean_obj_tag(v___x_1395_) == 1)
{
lean_object* v_val_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1404_; 
lean_dec(v_n_1390_);
v_val_1396_ = lean_ctor_get(v___x_1395_, 0);
v_isSharedCheck_1404_ = !lean_is_exclusive(v___x_1395_);
if (v_isSharedCheck_1404_ == 0)
{
v___x_1398_ = v___x_1395_;
v_isShared_1399_ = v_isSharedCheck_1404_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_val_1396_);
lean_dec(v___x_1395_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1404_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1400_; lean_object* v___x_1402_; 
v___x_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1400_, 0, v_val_1396_);
lean_ctor_set(v___x_1400_, 1, v_a_1392_);
if (v_isShared_1399_ == 0)
{
lean_ctor_set_tag(v___x_1398_, 0);
lean_ctor_set(v___x_1398_, 0, v___x_1400_);
v___x_1402_ = v___x_1398_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v___x_1400_);
v___x_1402_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
return v___x_1402_;
}
}
}
else
{
lean_object* v___x_1405_; lean_object* v_fst_1407_; lean_object* v_snd_1408_; 
lean_dec(v___x_1395_);
v___x_1405_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
switch(lean_obj_tag(v_n_1390_))
{
case 0:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1449_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4);
v___x_1450_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_1449_, v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1450_) == 0)
{
lean_object* v_a_1451_; lean_object* v_fst_1452_; lean_object* v_snd_1453_; 
v_a_1451_ = lean_ctor_get(v___x_1450_, 0);
lean_inc(v_a_1451_);
lean_dec_ref_known(v___x_1450_, 1);
v_fst_1452_ = lean_ctor_get(v_a_1451_, 0);
lean_inc(v_fst_1452_);
v_snd_1453_ = lean_ctor_get(v_a_1451_, 1);
lean_inc(v_snd_1453_);
lean_dec(v_a_1451_);
v_fst_1407_ = v_fst_1452_;
v_snd_1408_ = v_snd_1453_;
goto v___jp_1406_;
}
else
{
lean_object* v_a_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1461_; 
v_a_1454_ = lean_ctor_get(v___x_1450_, 0);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1450_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1456_ = v___x_1450_;
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_a_1454_);
lean_dec(v___x_1450_);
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
case 1:
{
lean_object* v_pre_1462_; lean_object* v_str_1463_; lean_object* v___x_1464_; 
v_pre_1462_ = lean_ctor_get(v_n_1390_, 0);
v_str_1463_ = lean_ctor_get(v_n_1390_, 1);
lean_inc(v_pre_1462_);
v___x_1464_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1462_, v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1493_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1493_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1467_ = v___x_1464_;
v_isShared_1468_ = v_isSharedCheck_1493_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_a_1465_);
lean_dec(v___x_1464_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1493_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v_fst_1469_; lean_object* v_snd_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1492_; 
v_fst_1469_ = lean_ctor_get(v_a_1465_, 0);
v_snd_1470_ = lean_ctor_get(v_a_1465_, 1);
v_isSharedCheck_1492_ = !lean_is_exclusive(v_a_1465_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1472_ = v_a_1465_;
v_isShared_1473_ = v_isSharedCheck_1492_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_snd_1470_);
lean_inc(v_fst_1469_);
lean_dec(v_a_1465_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1492_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1478_; 
v___x_1474_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5));
v___x_1475_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1476_ = l_Lean_JsonNumber_fromNat(v_fst_1469_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set_tag(v___x_1467_, 2);
lean_ctor_set(v___x_1467_, 0, v___x_1476_);
v___x_1478_ = v___x_1467_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1480_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v___x_1478_);
lean_ctor_set(v___x_1472_, 0, v___x_1475_);
v___x_1480_ = v___x_1472_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1475_);
lean_ctor_set(v_reuseFailAlloc_1490_, 1, v___x_1478_);
v___x_1480_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
lean_inc_ref(v_str_1463_);
v___x_1481_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1481_, 0, v_str_1463_);
v___x_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1474_);
lean_ctor_set(v___x_1482_, 1, v___x_1481_);
v___x_1483_ = lean_box(0);
v___x_1484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1484_, 0, v___x_1482_);
lean_ctor_set(v___x_1484_, 1, v___x_1483_);
v___x_1485_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1485_, 0, v___x_1480_);
lean_ctor_set(v___x_1485_, 1, v___x_1484_);
v___x_1486_ = l_Lean_Json_mkObj(v___x_1485_);
lean_dec_ref_known(v___x_1485_, 2);
v___x_1487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1487_, 0, v___x_1474_);
lean_ctor_set(v___x_1487_, 1, v___x_1486_);
v___x_1488_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1487_);
lean_ctor_set(v___x_1488_, 1, v___x_1483_);
v___x_1489_ = l_Lean_Json_mkObj(v___x_1488_);
lean_dec_ref_known(v___x_1488_, 2);
v_fst_1407_ = v___x_1489_;
v_snd_1408_ = v_snd_1470_;
goto v___jp_1406_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1390_, 2);
return v___x_1464_;
}
}
default: 
{
lean_object* v_pre_1494_; lean_object* v_i_1495_; lean_object* v___x_1496_; 
v_pre_1494_ = lean_ctor_get(v_n_1390_, 0);
v_i_1495_ = lean_ctor_get(v_n_1390_, 1);
lean_inc(v_pre_1494_);
v___x_1496_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1494_, v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1496_) == 0)
{
lean_object* v_a_1497_; lean_object* v___x_1499_; uint8_t v_isShared_1500_; uint8_t v_isSharedCheck_1527_; 
v_a_1497_ = lean_ctor_get(v___x_1496_, 0);
v_isSharedCheck_1527_ = !lean_is_exclusive(v___x_1496_);
if (v_isSharedCheck_1527_ == 0)
{
v___x_1499_ = v___x_1496_;
v_isShared_1500_ = v_isSharedCheck_1527_;
goto v_resetjp_1498_;
}
else
{
lean_inc(v_a_1497_);
lean_dec(v___x_1496_);
v___x_1499_ = lean_box(0);
v_isShared_1500_ = v_isSharedCheck_1527_;
goto v_resetjp_1498_;
}
v_resetjp_1498_:
{
lean_object* v_fst_1501_; lean_object* v_snd_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1526_; 
v_fst_1501_ = lean_ctor_get(v_a_1497_, 0);
v_snd_1502_ = lean_ctor_get(v_a_1497_, 1);
v_isSharedCheck_1526_ = !lean_is_exclusive(v_a_1497_);
if (v_isSharedCheck_1526_ == 0)
{
v___x_1504_ = v_a_1497_;
v_isShared_1505_ = v_isSharedCheck_1526_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_snd_1502_);
lean_inc(v_fst_1501_);
lean_dec(v_a_1497_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1526_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1510_; 
v___x_1506_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7));
v___x_1507_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1508_ = l_Lean_JsonNumber_fromNat(v_fst_1501_);
if (v_isShared_1500_ == 0)
{
lean_ctor_set_tag(v___x_1499_, 2);
lean_ctor_set(v___x_1499_, 0, v___x_1508_);
v___x_1510_ = v___x_1499_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v___x_1508_);
v___x_1510_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
lean_object* v___x_1512_; 
if (v_isShared_1505_ == 0)
{
lean_ctor_set(v___x_1504_, 1, v___x_1510_);
lean_ctor_set(v___x_1504_, 0, v___x_1507_);
v___x_1512_ = v___x_1504_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1507_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v___x_1510_);
v___x_1512_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
v___x_1513_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8));
lean_inc(v_i_1495_);
v___x_1514_ = l_Lean_JsonNumber_fromNat(v_i_1495_);
v___x_1515_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1514_);
v___x_1516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1513_);
lean_ctor_set(v___x_1516_, 1, v___x_1515_);
v___x_1517_ = lean_box(0);
v___x_1518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1516_);
lean_ctor_set(v___x_1518_, 1, v___x_1517_);
v___x_1519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1512_);
lean_ctor_set(v___x_1519_, 1, v___x_1518_);
v___x_1520_ = l_Lean_Json_mkObj(v___x_1519_);
lean_dec_ref_known(v___x_1519_, 2);
v___x_1521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1506_);
lean_ctor_set(v___x_1521_, 1, v___x_1520_);
v___x_1522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1522_, 0, v___x_1521_);
lean_ctor_set(v___x_1522_, 1, v___x_1517_);
v___x_1523_ = l_Lean_Json_mkObj(v___x_1522_);
lean_dec_ref_known(v___x_1522_, 2);
v_fst_1407_ = v___x_1523_;
v_snd_1408_ = v_snd_1502_;
goto v___jp_1406_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1390_, 2);
return v___x_1496_;
}
}
}
v___jp_1406_:
{
lean_object* v_visitedNames_1409_; lean_object* v_visitedLevels_1410_; lean_object* v_visitedExprs_1411_; lean_object* v_visitedConstants_1412_; lean_object* v_noMDataExprs_1413_; uint8_t v_exportMData_1414_; uint8_t v_exportUnsafe_1415_; uint8_t v_ignoreMissing_1416_; lean_object* v_recursorMap_1417_; lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1448_; 
v_visitedNames_1409_ = lean_ctor_get(v_snd_1408_, 0);
v_visitedLevels_1410_ = lean_ctor_get(v_snd_1408_, 1);
v_visitedExprs_1411_ = lean_ctor_get(v_snd_1408_, 2);
v_visitedConstants_1412_ = lean_ctor_get(v_snd_1408_, 3);
v_noMDataExprs_1413_ = lean_ctor_get(v_snd_1408_, 4);
v_exportMData_1414_ = lean_ctor_get_uint8(v_snd_1408_, sizeof(void*)*6);
v_exportUnsafe_1415_ = lean_ctor_get_uint8(v_snd_1408_, sizeof(void*)*6 + 1);
v_ignoreMissing_1416_ = lean_ctor_get_uint8(v_snd_1408_, sizeof(void*)*6 + 2);
v_recursorMap_1417_ = lean_ctor_get(v_snd_1408_, 5);
v_isSharedCheck_1448_ = !lean_is_exclusive(v_snd_1408_);
if (v_isSharedCheck_1448_ == 0)
{
v___x_1419_ = v_snd_1408_;
v_isShared_1420_ = v_isSharedCheck_1448_;
goto v_resetjp_1418_;
}
else
{
lean_inc(v_recursorMap_1417_);
lean_inc(v_noMDataExprs_1413_);
lean_inc(v_visitedConstants_1412_);
lean_inc(v_visitedExprs_1411_);
lean_inc(v_visitedLevels_1410_);
lean_inc(v_visitedNames_1409_);
lean_dec(v_snd_1408_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1448_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v_size_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_size_1421_ = lean_ctor_get(v_visitedNames_1409_, 0);
lean_inc_n(v_size_1421_, 2);
v___x_1422_ = l_Lean_JsonNumber_fromNat(v_size_1421_);
v___x_1423_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1422_);
v___x_1424_ = l_Lean_Json_setObjVal_x21(v_fst_1407_, v___x_1405_, v___x_1423_);
v___x_1425_ = l_Lean_Json_compress(v___x_1424_);
v___x_1426_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1425_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1438_; 
v_isSharedCheck_1438_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1438_ == 0)
{
lean_object* v_unused_1439_; 
v_unused_1439_ = lean_ctor_get(v___x_1426_, 0);
lean_dec(v_unused_1439_);
v___x_1428_ = v___x_1426_;
v_isShared_1429_ = v_isSharedCheck_1438_;
goto v_resetjp_1427_;
}
else
{
lean_dec(v___x_1426_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1438_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1430_; lean_object* v___x_1432_; 
lean_inc(v_size_1421_);
v___x_1430_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1409_, v_n_1390_, v_size_1421_);
if (v_isShared_1420_ == 0)
{
lean_ctor_set(v___x_1419_, 0, v___x_1430_);
v___x_1432_ = v___x_1419_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v___x_1430_);
lean_ctor_set(v_reuseFailAlloc_1437_, 1, v_visitedLevels_1410_);
lean_ctor_set(v_reuseFailAlloc_1437_, 2, v_visitedExprs_1411_);
lean_ctor_set(v_reuseFailAlloc_1437_, 3, v_visitedConstants_1412_);
lean_ctor_set(v_reuseFailAlloc_1437_, 4, v_noMDataExprs_1413_);
lean_ctor_set(v_reuseFailAlloc_1437_, 5, v_recursorMap_1417_);
lean_ctor_set_uint8(v_reuseFailAlloc_1437_, sizeof(void*)*6, v_exportMData_1414_);
lean_ctor_set_uint8(v_reuseFailAlloc_1437_, sizeof(void*)*6 + 1, v_exportUnsafe_1415_);
lean_ctor_set_uint8(v_reuseFailAlloc_1437_, sizeof(void*)*6 + 2, v_ignoreMissing_1416_);
v___x_1432_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
lean_object* v___x_1433_; lean_object* v___x_1435_; 
v___x_1433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1433_, 0, v_size_1421_);
lean_ctor_set(v___x_1433_, 1, v___x_1432_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 0, v___x_1433_);
v___x_1435_ = v___x_1428_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
}
else
{
lean_object* v_a_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1447_; 
lean_dec(v_size_1421_);
lean_del_object(v___x_1419_);
lean_dec(v_recursorMap_1417_);
lean_dec_ref(v_noMDataExprs_1413_);
lean_dec_ref(v_visitedConstants_1412_);
lean_dec_ref(v_visitedExprs_1411_);
lean_dec_ref(v_visitedLevels_1410_);
lean_dec_ref(v_visitedNames_1409_);
lean_dec(v_n_1390_);
v_a_1440_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1442_ = v___x_1426_;
v_isShared_1443_ = v_isSharedCheck_1447_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_a_1440_);
lean_dec(v___x_1426_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1447_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1445_; 
if (v_isShared_1443_ == 0)
{
v___x_1445_ = v___x_1442_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_a_1440_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_){
_start:
{
lean_object* v_res_1532_; 
v_res_1532_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1528_, v_a_1529_, v_a_1530_);
lean_dec_ref(v_a_1529_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1533_, lean_object* v_m_1534_, lean_object* v_a_1535_){
_start:
{
lean_object* v___x_1536_; 
v___x_1536_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1534_, v_a_1535_);
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1537_, lean_object* v_m_1538_, lean_object* v_a_1539_){
_start:
{
lean_object* v_res_1540_; 
v_res_1540_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1537_, v_m_1538_, v_a_1539_);
lean_dec(v_a_1539_);
lean_dec_ref(v_m_1538_);
return v_res_1540_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1541_, lean_object* v_a_1542_, lean_object* v_x_1543_){
_start:
{
lean_object* v___x_1544_; 
v___x_1544_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1542_, v_x_1543_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1545_, lean_object* v_a_1546_, lean_object* v_x_1547_){
_start:
{
lean_object* v_res_1548_; 
v_res_1548_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1545_, v_a_1546_, v_x_1547_);
lean_dec(v_x_1547_);
lean_dec(v_a_1546_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1549_, lean_object* v_x_1550_){
_start:
{
if (lean_obj_tag(v_x_1550_) == 0)
{
lean_object* v___x_1551_; 
v___x_1551_ = lean_box(0);
return v___x_1551_;
}
else
{
lean_object* v_key_1552_; lean_object* v_value_1553_; lean_object* v_tail_1554_; uint8_t v___x_1555_; 
v_key_1552_ = lean_ctor_get(v_x_1550_, 0);
v_value_1553_ = lean_ctor_get(v_x_1550_, 1);
v_tail_1554_ = lean_ctor_get(v_x_1550_, 2);
v___x_1555_ = lean_level_eq(v_key_1552_, v_a_1549_);
if (v___x_1555_ == 0)
{
v_x_1550_ = v_tail_1554_;
goto _start;
}
else
{
lean_object* v___x_1557_; 
lean_inc(v_value_1553_);
v___x_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1557_, 0, v_value_1553_);
return v___x_1557_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1558_, lean_object* v_x_1559_){
_start:
{
lean_object* v_res_1560_; 
v_res_1560_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1558_, v_x_1559_);
lean_dec(v_x_1559_);
lean_dec(v_a_1558_);
return v_res_1560_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1561_, lean_object* v_a_1562_){
_start:
{
lean_object* v_buckets_1563_; lean_object* v___x_1564_; uint64_t v___x_1565_; uint64_t v___x_1566_; uint64_t v___x_1567_; uint64_t v_fold_1568_; uint64_t v___x_1569_; uint64_t v___x_1570_; uint64_t v___x_1571_; size_t v___x_1572_; size_t v___x_1573_; size_t v___x_1574_; size_t v___x_1575_; size_t v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; 
v_buckets_1563_ = lean_ctor_get(v_m_1561_, 1);
v___x_1564_ = lean_array_get_size(v_buckets_1563_);
v___x_1565_ = l_Lean_Level_hash(v_a_1562_);
v___x_1566_ = 32ULL;
v___x_1567_ = lean_uint64_shift_right(v___x_1565_, v___x_1566_);
v_fold_1568_ = lean_uint64_xor(v___x_1565_, v___x_1567_);
v___x_1569_ = 16ULL;
v___x_1570_ = lean_uint64_shift_right(v_fold_1568_, v___x_1569_);
v___x_1571_ = lean_uint64_xor(v_fold_1568_, v___x_1570_);
v___x_1572_ = lean_uint64_to_usize(v___x_1571_);
v___x_1573_ = lean_usize_of_nat(v___x_1564_);
v___x_1574_ = ((size_t)1ULL);
v___x_1575_ = lean_usize_sub(v___x_1573_, v___x_1574_);
v___x_1576_ = lean_usize_land(v___x_1572_, v___x_1575_);
v___x_1577_ = lean_array_uget_borrowed(v_buckets_1563_, v___x_1576_);
v___x_1578_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1562_, v___x_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1579_, lean_object* v_a_1580_){
_start:
{
lean_object* v_res_1581_; 
v_res_1581_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1579_, v_a_1580_);
lean_dec(v_a_1580_);
lean_dec_ref(v_m_1579_);
return v_res_1581_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6(void){
_start:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1588_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1589_ = lean_unsigned_to_nat(23u);
v___x_1590_ = lean_unsigned_to_nat(132u);
v___x_1591_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5));
v___x_1592_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1593_ = l_mkPanicMessageWithDecl(v___x_1592_, v___x_1591_, v___x_1590_, v___x_1589_, v___x_1588_);
return v___x_1593_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_1594_, lean_object* v_a_1595_, lean_object* v_a_1596_){
_start:
{
lean_object* v_visitedLevels_1598_; lean_object* v___x_1599_; 
v_visitedLevels_1598_ = lean_ctor_get(v_a_1596_, 1);
v___x_1599_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_1598_, v_l_1594_);
if (lean_obj_tag(v___x_1599_) == 1)
{
lean_object* v_val_1600_; lean_object* v___x_1602_; uint8_t v_isShared_1603_; uint8_t v_isSharedCheck_1608_; 
lean_dec(v_l_1594_);
v_val_1600_ = lean_ctor_get(v___x_1599_, 0);
v_isSharedCheck_1608_ = !lean_is_exclusive(v___x_1599_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1602_ = v___x_1599_;
v_isShared_1603_ = v_isSharedCheck_1608_;
goto v_resetjp_1601_;
}
else
{
lean_inc(v_val_1600_);
lean_dec(v___x_1599_);
v___x_1602_ = lean_box(0);
v_isShared_1603_ = v_isSharedCheck_1608_;
goto v_resetjp_1601_;
}
v_resetjp_1601_:
{
lean_object* v___x_1604_; lean_object* v___x_1606_; 
v___x_1604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1604_, 0, v_val_1600_);
lean_ctor_set(v___x_1604_, 1, v_a_1596_);
if (v_isShared_1603_ == 0)
{
lean_ctor_set_tag(v___x_1602_, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1604_);
v___x_1606_ = v___x_1602_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
else
{
lean_object* v___x_1609_; lean_object* v_fst_1611_; lean_object* v_snd_1612_; 
lean_dec(v___x_1599_);
v___x_1609_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
switch(lean_obj_tag(v_l_1594_))
{
case 1:
{
lean_object* v_a_1653_; lean_object* v___x_1654_; 
v_a_1653_ = lean_ctor_get(v_l_1594_, 0);
lean_inc(v_a_1653_);
v___x_1654_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1653_, v_a_1595_, v_a_1596_);
if (lean_obj_tag(v___x_1654_) == 0)
{
lean_object* v_a_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1676_; 
v_a_1655_ = lean_ctor_get(v___x_1654_, 0);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1654_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1657_ = v___x_1654_;
v_isShared_1658_ = v_isSharedCheck_1676_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_a_1655_);
lean_dec(v___x_1654_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1676_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v_fst_1659_; lean_object* v_snd_1660_; lean_object* v___x_1662_; uint8_t v_isShared_1663_; uint8_t v_isSharedCheck_1675_; 
v_fst_1659_ = lean_ctor_get(v_a_1655_, 0);
v_snd_1660_ = lean_ctor_get(v_a_1655_, 1);
v_isSharedCheck_1675_ = !lean_is_exclusive(v_a_1655_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1662_ = v_a_1655_;
v_isShared_1663_ = v_isSharedCheck_1675_;
goto v_resetjp_1661_;
}
else
{
lean_inc(v_snd_1660_);
lean_inc(v_fst_1659_);
lean_dec(v_a_1655_);
v___x_1662_ = lean_box(0);
v_isShared_1663_ = v_isSharedCheck_1675_;
goto v_resetjp_1661_;
}
v_resetjp_1661_:
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1667_; 
v___x_1664_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1));
v___x_1665_ = l_Lean_JsonNumber_fromNat(v_fst_1659_);
if (v_isShared_1658_ == 0)
{
lean_ctor_set_tag(v___x_1657_, 2);
lean_ctor_set(v___x_1657_, 0, v___x_1665_);
v___x_1667_ = v___x_1657_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v___x_1665_);
v___x_1667_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
lean_object* v___x_1669_; 
if (v_isShared_1663_ == 0)
{
lean_ctor_set(v___x_1662_, 1, v___x_1667_);
lean_ctor_set(v___x_1662_, 0, v___x_1664_);
v___x_1669_ = v___x_1662_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v___x_1664_);
lean_ctor_set(v_reuseFailAlloc_1673_, 1, v___x_1667_);
v___x_1669_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1670_ = lean_box(0);
v___x_1671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1669_);
lean_ctor_set(v___x_1671_, 1, v___x_1670_);
v___x_1672_ = l_Lean_Json_mkObj(v___x_1671_);
lean_dec_ref_known(v___x_1671_, 2);
v_fst_1611_ = v___x_1672_;
v_snd_1612_ = v_snd_1660_;
goto v___jp_1610_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1594_, 1);
return v___x_1654_;
}
}
case 2:
{
lean_object* v_a_1677_; lean_object* v_a_1678_; lean_object* v___x_1679_; 
v_a_1677_ = lean_ctor_get(v_l_1594_, 0);
v_a_1678_ = lean_ctor_get(v_l_1594_, 1);
lean_inc(v_a_1677_);
v___x_1679_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1677_, v_a_1595_, v_a_1596_);
if (lean_obj_tag(v___x_1679_) == 0)
{
lean_object* v_a_1680_; lean_object* v___x_1682_; uint8_t v_isShared_1683_; uint8_t v_isSharedCheck_1724_; 
v_a_1680_ = lean_ctor_get(v___x_1679_, 0);
v_isSharedCheck_1724_ = !lean_is_exclusive(v___x_1679_);
if (v_isSharedCheck_1724_ == 0)
{
v___x_1682_ = v___x_1679_;
v_isShared_1683_ = v_isSharedCheck_1724_;
goto v_resetjp_1681_;
}
else
{
lean_inc(v_a_1680_);
lean_dec(v___x_1679_);
v___x_1682_ = lean_box(0);
v_isShared_1683_ = v_isSharedCheck_1724_;
goto v_resetjp_1681_;
}
v_resetjp_1681_:
{
lean_object* v_fst_1684_; lean_object* v_snd_1685_; lean_object* v___x_1687_; uint8_t v_isShared_1688_; uint8_t v_isSharedCheck_1723_; 
v_fst_1684_ = lean_ctor_get(v_a_1680_, 0);
v_snd_1685_ = lean_ctor_get(v_a_1680_, 1);
v_isSharedCheck_1723_ = !lean_is_exclusive(v_a_1680_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1687_ = v_a_1680_;
v_isShared_1688_ = v_isSharedCheck_1723_;
goto v_resetjp_1686_;
}
else
{
lean_inc(v_snd_1685_);
lean_inc(v_fst_1684_);
lean_dec(v_a_1680_);
v___x_1687_ = lean_box(0);
v_isShared_1688_ = v_isSharedCheck_1723_;
goto v_resetjp_1686_;
}
v_resetjp_1686_:
{
lean_object* v___x_1689_; 
lean_inc(v_a_1678_);
v___x_1689_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1678_, v_a_1595_, v_snd_1685_);
if (lean_obj_tag(v___x_1689_) == 0)
{
lean_object* v_a_1690_; lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1722_; 
v_a_1690_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1722_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1722_ == 0)
{
v___x_1692_ = v___x_1689_;
v_isShared_1693_ = v_isSharedCheck_1722_;
goto v_resetjp_1691_;
}
else
{
lean_inc(v_a_1690_);
lean_dec(v___x_1689_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1722_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v_fst_1694_; lean_object* v_snd_1695_; lean_object* v___x_1697_; uint8_t v_isShared_1698_; uint8_t v_isSharedCheck_1721_; 
v_fst_1694_ = lean_ctor_get(v_a_1690_, 0);
v_snd_1695_ = lean_ctor_get(v_a_1690_, 1);
v_isSharedCheck_1721_ = !lean_is_exclusive(v_a_1690_);
if (v_isSharedCheck_1721_ == 0)
{
v___x_1697_ = v_a_1690_;
v_isShared_1698_ = v_isSharedCheck_1721_;
goto v_resetjp_1696_;
}
else
{
lean_inc(v_snd_1695_);
lean_inc(v_fst_1694_);
lean_dec(v_a_1690_);
v___x_1697_ = lean_box(0);
v_isShared_1698_ = v_isSharedCheck_1721_;
goto v_resetjp_1696_;
}
v_resetjp_1696_:
{
lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1702_; 
v___x_1699_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2));
v___x_1700_ = l_Lean_JsonNumber_fromNat(v_fst_1684_);
if (v_isShared_1693_ == 0)
{
lean_ctor_set_tag(v___x_1692_, 2);
lean_ctor_set(v___x_1692_, 0, v___x_1700_);
v___x_1702_ = v___x_1692_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v___x_1700_);
v___x_1702_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
lean_object* v___x_1703_; lean_object* v___x_1705_; 
v___x_1703_ = l_Lean_JsonNumber_fromNat(v_fst_1694_);
if (v_isShared_1683_ == 0)
{
lean_ctor_set_tag(v___x_1682_, 2);
lean_ctor_set(v___x_1682_, 0, v___x_1703_);
v___x_1705_ = v___x_1682_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v___x_1703_);
v___x_1705_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1712_; 
v___x_1706_ = lean_unsigned_to_nat(2u);
v___x_1707_ = lean_mk_empty_array_with_capacity(v___x_1706_);
v___x_1708_ = lean_array_push(v___x_1707_, v___x_1702_);
v___x_1709_ = lean_array_push(v___x_1708_, v___x_1705_);
v___x_1710_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1710_, 0, v___x_1709_);
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 1, v___x_1710_);
lean_ctor_set(v___x_1697_, 0, v___x_1699_);
v___x_1712_ = v___x_1697_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v___x_1699_);
lean_ctor_set(v_reuseFailAlloc_1718_, 1, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
lean_object* v___x_1713_; lean_object* v___x_1715_; 
v___x_1713_ = lean_box(0);
if (v_isShared_1688_ == 0)
{
lean_ctor_set_tag(v___x_1687_, 1);
lean_ctor_set(v___x_1687_, 1, v___x_1713_);
lean_ctor_set(v___x_1687_, 0, v___x_1712_);
v___x_1715_ = v___x_1687_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v___x_1712_);
lean_ctor_set(v_reuseFailAlloc_1717_, 1, v___x_1713_);
v___x_1715_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
lean_object* v___x_1716_; 
v___x_1716_ = l_Lean_Json_mkObj(v___x_1715_);
lean_dec_ref(v___x_1715_);
v_fst_1611_ = v___x_1716_;
v_snd_1612_ = v_snd_1695_;
goto v___jp_1610_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1687_);
lean_dec(v_fst_1684_);
lean_del_object(v___x_1682_);
lean_dec_ref_known(v_l_1594_, 2);
return v___x_1689_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1594_, 2);
return v___x_1679_;
}
}
case 3:
{
lean_object* v_a_1725_; lean_object* v_a_1726_; lean_object* v___x_1727_; 
v_a_1725_ = lean_ctor_get(v_l_1594_, 0);
v_a_1726_ = lean_ctor_get(v_l_1594_, 1);
lean_inc(v_a_1725_);
v___x_1727_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1725_, v_a_1595_, v_a_1596_);
if (lean_obj_tag(v___x_1727_) == 0)
{
lean_object* v_a_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1772_; 
v_a_1728_ = lean_ctor_get(v___x_1727_, 0);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1727_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1730_ = v___x_1727_;
v_isShared_1731_ = v_isSharedCheck_1772_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_a_1728_);
lean_dec(v___x_1727_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1772_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v_fst_1732_; lean_object* v_snd_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1771_; 
v_fst_1732_ = lean_ctor_get(v_a_1728_, 0);
v_snd_1733_ = lean_ctor_get(v_a_1728_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_a_1728_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1735_ = v_a_1728_;
v_isShared_1736_ = v_isSharedCheck_1771_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_snd_1733_);
lean_inc(v_fst_1732_);
lean_dec(v_a_1728_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1771_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v___x_1737_; 
lean_inc(v_a_1726_);
v___x_1737_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1726_, v_a_1595_, v_snd_1733_);
if (lean_obj_tag(v___x_1737_) == 0)
{
lean_object* v_a_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1770_; 
v_a_1738_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1740_ = v___x_1737_;
v_isShared_1741_ = v_isSharedCheck_1770_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_a_1738_);
lean_dec(v___x_1737_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1770_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v_fst_1742_; lean_object* v_snd_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1769_; 
v_fst_1742_ = lean_ctor_get(v_a_1738_, 0);
v_snd_1743_ = lean_ctor_get(v_a_1738_, 1);
v_isSharedCheck_1769_ = !lean_is_exclusive(v_a_1738_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1745_ = v_a_1738_;
v_isShared_1746_ = v_isSharedCheck_1769_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_snd_1743_);
lean_inc(v_fst_1742_);
lean_dec(v_a_1738_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1769_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1750_; 
v___x_1747_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3));
v___x_1748_ = l_Lean_JsonNumber_fromNat(v_fst_1732_);
if (v_isShared_1741_ == 0)
{
lean_ctor_set_tag(v___x_1740_, 2);
lean_ctor_set(v___x_1740_, 0, v___x_1748_);
v___x_1750_ = v___x_1740_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v___x_1748_);
v___x_1750_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
lean_object* v___x_1751_; lean_object* v___x_1753_; 
v___x_1751_ = l_Lean_JsonNumber_fromNat(v_fst_1742_);
if (v_isShared_1731_ == 0)
{
lean_ctor_set_tag(v___x_1730_, 2);
lean_ctor_set(v___x_1730_, 0, v___x_1751_);
v___x_1753_ = v___x_1730_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1751_);
v___x_1753_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1760_; 
v___x_1754_ = lean_unsigned_to_nat(2u);
v___x_1755_ = lean_mk_empty_array_with_capacity(v___x_1754_);
v___x_1756_ = lean_array_push(v___x_1755_, v___x_1750_);
v___x_1757_ = lean_array_push(v___x_1756_, v___x_1753_);
v___x_1758_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1757_);
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 1, v___x_1758_);
lean_ctor_set(v___x_1745_, 0, v___x_1747_);
v___x_1760_ = v___x_1745_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v___x_1747_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v___x_1758_);
v___x_1760_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
lean_object* v___x_1761_; lean_object* v___x_1763_; 
v___x_1761_ = lean_box(0);
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 1);
lean_ctor_set(v___x_1735_, 1, v___x_1761_);
lean_ctor_set(v___x_1735_, 0, v___x_1760_);
v___x_1763_ = v___x_1735_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1760_);
lean_ctor_set(v_reuseFailAlloc_1765_, 1, v___x_1761_);
v___x_1763_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
lean_object* v___x_1764_; 
v___x_1764_ = l_Lean_Json_mkObj(v___x_1763_);
lean_dec_ref(v___x_1763_);
v_fst_1611_ = v___x_1764_;
v_snd_1612_ = v_snd_1743_;
goto v___jp_1610_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1735_);
lean_dec(v_fst_1732_);
lean_del_object(v___x_1730_);
lean_dec_ref_known(v_l_1594_, 2);
return v___x_1737_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1594_, 2);
return v___x_1727_;
}
}
case 4:
{
lean_object* v_a_1773_; lean_object* v___x_1774_; 
v_a_1773_ = lean_ctor_get(v_l_1594_, 0);
lean_inc(v_a_1773_);
v___x_1774_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_1773_, v_a_1595_, v_a_1596_);
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1796_; 
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1777_ = v___x_1774_;
v_isShared_1778_ = v_isSharedCheck_1796_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1774_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1796_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v_fst_1779_; lean_object* v_snd_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1795_; 
v_fst_1779_ = lean_ctor_get(v_a_1775_, 0);
v_snd_1780_ = lean_ctor_get(v_a_1775_, 1);
v_isSharedCheck_1795_ = !lean_is_exclusive(v_a_1775_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1782_ = v_a_1775_;
v_isShared_1783_ = v_isSharedCheck_1795_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_snd_1780_);
lean_inc(v_fst_1779_);
lean_dec(v_a_1775_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1795_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1787_; 
v___x_1784_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4));
v___x_1785_ = l_Lean_JsonNumber_fromNat(v_fst_1779_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set_tag(v___x_1777_, 2);
lean_ctor_set(v___x_1777_, 0, v___x_1785_);
v___x_1787_ = v___x_1777_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1785_);
v___x_1787_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
lean_object* v___x_1789_; 
if (v_isShared_1783_ == 0)
{
lean_ctor_set(v___x_1782_, 1, v___x_1787_);
lean_ctor_set(v___x_1782_, 0, v___x_1784_);
v___x_1789_ = v___x_1782_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v___x_1784_);
lean_ctor_set(v_reuseFailAlloc_1793_, 1, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; 
v___x_1790_ = lean_box(0);
v___x_1791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1789_);
lean_ctor_set(v___x_1791_, 1, v___x_1790_);
v___x_1792_ = l_Lean_Json_mkObj(v___x_1791_);
lean_dec_ref_known(v___x_1791_, 2);
v_fst_1611_ = v___x_1792_;
v_snd_1612_ = v_snd_1780_;
goto v___jp_1610_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1594_, 1);
return v___x_1774_;
}
}
default: 
{
lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1797_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6);
v___x_1798_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_1797_, v_a_1595_, v_a_1596_);
if (lean_obj_tag(v___x_1798_) == 0)
{
lean_object* v_a_1799_; lean_object* v_fst_1800_; lean_object* v_snd_1801_; 
v_a_1799_ = lean_ctor_get(v___x_1798_, 0);
lean_inc(v_a_1799_);
lean_dec_ref_known(v___x_1798_, 1);
v_fst_1800_ = lean_ctor_get(v_a_1799_, 0);
lean_inc(v_fst_1800_);
v_snd_1801_ = lean_ctor_get(v_a_1799_, 1);
lean_inc(v_snd_1801_);
lean_dec(v_a_1799_);
v_fst_1611_ = v_fst_1800_;
v_snd_1612_ = v_snd_1801_;
goto v___jp_1610_;
}
else
{
lean_object* v_a_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1809_; 
lean_dec(v_l_1594_);
v_a_1802_ = lean_ctor_get(v___x_1798_, 0);
v_isSharedCheck_1809_ = !lean_is_exclusive(v___x_1798_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1804_ = v___x_1798_;
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_a_1802_);
lean_dec(v___x_1798_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1807_; 
if (v_isShared_1805_ == 0)
{
v___x_1807_ = v___x_1804_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v_a_1802_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
}
}
}
v___jp_1610_:
{
lean_object* v_visitedLevels_1613_; lean_object* v_visitedNames_1614_; lean_object* v_visitedExprs_1615_; lean_object* v_visitedConstants_1616_; lean_object* v_noMDataExprs_1617_; uint8_t v_exportMData_1618_; uint8_t v_exportUnsafe_1619_; uint8_t v_ignoreMissing_1620_; lean_object* v_recursorMap_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1652_; 
v_visitedLevels_1613_ = lean_ctor_get(v_snd_1612_, 1);
v_visitedNames_1614_ = lean_ctor_get(v_snd_1612_, 0);
v_visitedExprs_1615_ = lean_ctor_get(v_snd_1612_, 2);
v_visitedConstants_1616_ = lean_ctor_get(v_snd_1612_, 3);
v_noMDataExprs_1617_ = lean_ctor_get(v_snd_1612_, 4);
v_exportMData_1618_ = lean_ctor_get_uint8(v_snd_1612_, sizeof(void*)*6);
v_exportUnsafe_1619_ = lean_ctor_get_uint8(v_snd_1612_, sizeof(void*)*6 + 1);
v_ignoreMissing_1620_ = lean_ctor_get_uint8(v_snd_1612_, sizeof(void*)*6 + 2);
v_recursorMap_1621_ = lean_ctor_get(v_snd_1612_, 5);
v_isSharedCheck_1652_ = !lean_is_exclusive(v_snd_1612_);
if (v_isSharedCheck_1652_ == 0)
{
v___x_1623_ = v_snd_1612_;
v_isShared_1624_ = v_isSharedCheck_1652_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_recursorMap_1621_);
lean_inc(v_noMDataExprs_1617_);
lean_inc(v_visitedConstants_1616_);
lean_inc(v_visitedExprs_1615_);
lean_inc(v_visitedLevels_1613_);
lean_inc(v_visitedNames_1614_);
lean_dec(v_snd_1612_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1652_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v_size_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; 
v_size_1625_ = lean_ctor_get(v_visitedLevels_1613_, 0);
lean_inc_n(v_size_1625_, 2);
v___x_1626_ = l_Lean_JsonNumber_fromNat(v_size_1625_);
v___x_1627_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1627_, 0, v___x_1626_);
v___x_1628_ = l_Lean_Json_setObjVal_x21(v_fst_1611_, v___x_1609_, v___x_1627_);
v___x_1629_ = l_Lean_Json_compress(v___x_1628_);
v___x_1630_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1629_);
if (lean_obj_tag(v___x_1630_) == 0)
{
lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1642_; 
v_isSharedCheck_1642_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1642_ == 0)
{
lean_object* v_unused_1643_; 
v_unused_1643_ = lean_ctor_get(v___x_1630_, 0);
lean_dec(v_unused_1643_);
v___x_1632_ = v___x_1630_;
v_isShared_1633_ = v_isSharedCheck_1642_;
goto v_resetjp_1631_;
}
else
{
lean_dec(v___x_1630_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1642_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1634_; lean_object* v___x_1636_; 
lean_inc(v_size_1625_);
v___x_1634_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_1613_, v_l_1594_, v_size_1625_);
if (v_isShared_1624_ == 0)
{
lean_ctor_set(v___x_1623_, 1, v___x_1634_);
v___x_1636_ = v___x_1623_;
goto v_reusejp_1635_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v_visitedNames_1614_);
lean_ctor_set(v_reuseFailAlloc_1641_, 1, v___x_1634_);
lean_ctor_set(v_reuseFailAlloc_1641_, 2, v_visitedExprs_1615_);
lean_ctor_set(v_reuseFailAlloc_1641_, 3, v_visitedConstants_1616_);
lean_ctor_set(v_reuseFailAlloc_1641_, 4, v_noMDataExprs_1617_);
lean_ctor_set(v_reuseFailAlloc_1641_, 5, v_recursorMap_1621_);
lean_ctor_set_uint8(v_reuseFailAlloc_1641_, sizeof(void*)*6, v_exportMData_1618_);
lean_ctor_set_uint8(v_reuseFailAlloc_1641_, sizeof(void*)*6 + 1, v_exportUnsafe_1619_);
lean_ctor_set_uint8(v_reuseFailAlloc_1641_, sizeof(void*)*6 + 2, v_ignoreMissing_1620_);
v___x_1636_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1635_;
}
v_reusejp_1635_:
{
lean_object* v___x_1637_; lean_object* v___x_1639_; 
v___x_1637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1637_, 0, v_size_1625_);
lean_ctor_set(v___x_1637_, 1, v___x_1636_);
if (v_isShared_1633_ == 0)
{
lean_ctor_set(v___x_1632_, 0, v___x_1637_);
v___x_1639_ = v___x_1632_;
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
else
{
lean_object* v_a_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1651_; 
lean_dec(v_size_1625_);
lean_del_object(v___x_1623_);
lean_dec(v_recursorMap_1621_);
lean_dec_ref(v_noMDataExprs_1617_);
lean_dec_ref(v_visitedConstants_1616_);
lean_dec_ref(v_visitedExprs_1615_);
lean_dec_ref(v_visitedNames_1614_);
lean_dec_ref(v_visitedLevels_1613_);
lean_dec(v_l_1594_);
v_a_1644_ = lean_ctor_get(v___x_1630_, 0);
v_isSharedCheck_1651_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1651_ == 0)
{
v___x_1646_ = v___x_1630_;
v_isShared_1647_ = v_isSharedCheck_1651_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_a_1644_);
lean_dec(v___x_1630_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1651_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___x_1649_; 
if (v_isShared_1647_ == 0)
{
v___x_1649_ = v___x_1646_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v_a_1644_);
v___x_1649_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
return v___x_1649_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_1810_, v_a_1811_, v_a_1812_);
lean_dec_ref(v_a_1811_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_1815_, lean_object* v_m_1816_, lean_object* v_a_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1816_, v_a_1817_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_1819_, lean_object* v_m_1820_, lean_object* v_a_1821_){
_start:
{
lean_object* v_res_1822_; 
v_res_1822_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_1819_, v_m_1820_, v_a_1821_);
lean_dec(v_a_1821_);
lean_dec_ref(v_m_1820_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_1823_, lean_object* v_a_1824_, lean_object* v_x_1825_){
_start:
{
lean_object* v___x_1826_; 
v___x_1826_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1824_, v_x_1825_);
return v___x_1826_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1827_, lean_object* v_a_1828_, lean_object* v_x_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_1827_, v_a_1828_, v_x_1829_);
lean_dec(v_x_1829_);
lean_dec(v_a_1828_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_1831_, lean_object* v_a_1832_){
_start:
{
if (lean_obj_tag(v_a_1831_) == 0)
{
lean_object* v___x_1833_; 
v___x_1833_ = l_List_reverse___redArg(v_a_1832_);
return v___x_1833_;
}
else
{
lean_object* v_head_1834_; lean_object* v_tail_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1844_; 
v_head_1834_ = lean_ctor_get(v_a_1831_, 0);
v_tail_1835_ = lean_ctor_get(v_a_1831_, 1);
v_isSharedCheck_1844_ = !lean_is_exclusive(v_a_1831_);
if (v_isSharedCheck_1844_ == 0)
{
v___x_1837_ = v_a_1831_;
v_isShared_1838_ = v_isSharedCheck_1844_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_tail_1835_);
lean_inc(v_head_1834_);
lean_dec(v_a_1831_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1844_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v___x_1839_; lean_object* v___x_1841_; 
v___x_1839_ = l_Lean_Level_param___override(v_head_1834_);
if (v_isShared_1838_ == 0)
{
lean_ctor_set(v___x_1837_, 1, v_a_1832_);
lean_ctor_set(v___x_1837_, 0, v___x_1839_);
v___x_1841_ = v___x_1837_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1843_; 
v_reuseFailAlloc_1843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1843_, 0, v___x_1839_);
lean_ctor_set(v_reuseFailAlloc_1843_, 1, v_a_1832_);
v___x_1841_ = v_reuseFailAlloc_1843_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
v_a_1831_ = v_tail_1835_;
v_a_1832_ = v___x_1841_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t v_sz_1845_, size_t v_i_1846_, lean_object* v_bs_1847_){
_start:
{
uint8_t v___x_1848_; 
v___x_1848_ = lean_usize_dec_lt(v_i_1846_, v_sz_1845_);
if (v___x_1848_ == 0)
{
return v_bs_1847_;
}
else
{
lean_object* v_v_1849_; lean_object* v___x_1850_; lean_object* v_bs_x27_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; size_t v___x_1854_; size_t v___x_1855_; lean_object* v___x_1856_; 
v_v_1849_ = lean_array_uget(v_bs_1847_, v_i_1846_);
v___x_1850_ = lean_unsigned_to_nat(0u);
v_bs_x27_1851_ = lean_array_uset(v_bs_1847_, v_i_1846_, v___x_1850_);
v___x_1852_ = l_Lean_JsonNumber_fromNat(v_v_1849_);
v___x_1853_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1853_, 0, v___x_1852_);
v___x_1854_ = ((size_t)1ULL);
v___x_1855_ = lean_usize_add(v_i_1846_, v___x_1854_);
v___x_1856_ = lean_array_uset(v_bs_x27_1851_, v_i_1846_, v___x_1853_);
v_i_1846_ = v___x_1855_;
v_bs_1847_ = v___x_1856_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_1858_, lean_object* v_i_1859_, lean_object* v_bs_1860_){
_start:
{
size_t v_sz_boxed_1861_; size_t v_i_boxed_1862_; lean_object* v_res_1863_; 
v_sz_boxed_1861_ = lean_unbox_usize(v_sz_1858_);
lean_dec(v_sz_1858_);
v_i_boxed_1862_ = lean_unbox_usize(v_i_1859_);
lean_dec(v_i_1859_);
v_res_1863_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_boxed_1861_, v_i_boxed_1862_, v_bs_1860_);
return v_res_1863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object* v_a_1864_){
_start:
{
size_t v_sz_1865_; size_t v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
v_sz_1865_ = lean_array_size(v_a_1864_);
v___x_1866_ = ((size_t)0ULL);
v___x_1867_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_1865_, v___x_1866_, v_a_1864_);
v___x_1868_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1867_);
return v___x_1868_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object* v_a_1869_){
_start:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1870_ = lean_array_mk(v_a_1869_);
v___x_1871_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(v___x_1870_);
return v___x_1871_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_1872_, lean_object* v_x_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_){
_start:
{
if (lean_obj_tag(v_x_1872_) == 0)
{
lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1877_ = l_List_reverse___redArg(v_x_1873_);
v___x_1878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1878_, 0, v___x_1877_);
lean_ctor_set(v___x_1878_, 1, v___y_1875_);
v___x_1879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
return v___x_1879_;
}
else
{
lean_object* v_head_1880_; lean_object* v_tail_1881_; lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_1901_; 
v_head_1880_ = lean_ctor_get(v_x_1872_, 0);
v_tail_1881_ = lean_ctor_get(v_x_1872_, 1);
v_isSharedCheck_1901_ = !lean_is_exclusive(v_x_1872_);
if (v_isSharedCheck_1901_ == 0)
{
v___x_1883_ = v_x_1872_;
v_isShared_1884_ = v_isSharedCheck_1901_;
goto v_resetjp_1882_;
}
else
{
lean_inc(v_tail_1881_);
lean_inc(v_head_1880_);
lean_dec(v_x_1872_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_1901_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1885_; 
v___x_1885_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_1880_, v___y_1874_, v___y_1875_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; lean_object* v_fst_1887_; lean_object* v_snd_1888_; lean_object* v___x_1890_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
lean_inc(v_a_1886_);
lean_dec_ref_known(v___x_1885_, 1);
v_fst_1887_ = lean_ctor_get(v_a_1886_, 0);
lean_inc(v_fst_1887_);
v_snd_1888_ = lean_ctor_get(v_a_1886_, 1);
lean_inc(v_snd_1888_);
lean_dec(v_a_1886_);
if (v_isShared_1884_ == 0)
{
lean_ctor_set(v___x_1883_, 1, v_x_1873_);
lean_ctor_set(v___x_1883_, 0, v_fst_1887_);
v___x_1890_ = v___x_1883_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1892_; 
v_reuseFailAlloc_1892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1892_, 0, v_fst_1887_);
lean_ctor_set(v_reuseFailAlloc_1892_, 1, v_x_1873_);
v___x_1890_ = v_reuseFailAlloc_1892_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
v_x_1872_ = v_tail_1881_;
v_x_1873_ = v___x_1890_;
v___y_1875_ = v_snd_1888_;
goto _start;
}
}
else
{
lean_object* v_a_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1900_; 
lean_del_object(v___x_1883_);
lean_dec(v_tail_1881_);
lean_dec(v_x_1873_);
v_a_1893_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1900_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1895_ = v___x_1885_;
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_a_1893_);
lean_dec(v___x_1885_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1898_; 
if (v_isShared_1896_ == 0)
{
v___x_1898_ = v___x_1895_;
goto v_reusejp_1897_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v_a_1893_);
v___x_1898_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1897_;
}
v_reusejp_1897_:
{
return v___x_1898_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_1902_, lean_object* v_x_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_1902_, v_x_1903_, v___y_1904_, v___y_1905_);
lean_dec_ref(v___y_1904_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_1908_, lean_object* v_x_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_){
_start:
{
if (lean_obj_tag(v_x_1908_) == 0)
{
lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; 
v___x_1913_ = l_List_reverse___redArg(v_x_1909_);
v___x_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1913_);
lean_ctor_set(v___x_1914_, 1, v___y_1911_);
v___x_1915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1915_, 0, v___x_1914_);
return v___x_1915_;
}
else
{
lean_object* v_head_1916_; lean_object* v_tail_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1937_; 
v_head_1916_ = lean_ctor_get(v_x_1908_, 0);
v_tail_1917_ = lean_ctor_get(v_x_1908_, 1);
v_isSharedCheck_1937_ = !lean_is_exclusive(v_x_1908_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1919_ = v_x_1908_;
v_isShared_1920_ = v_isSharedCheck_1937_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_tail_1917_);
lean_inc(v_head_1916_);
lean_dec(v_x_1908_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1937_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v___x_1921_; 
v___x_1921_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_1916_, v___y_1910_, v___y_1911_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; lean_object* v_fst_1923_; lean_object* v_snd_1924_; lean_object* v___x_1926_; 
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1922_);
lean_dec_ref_known(v___x_1921_, 1);
v_fst_1923_ = lean_ctor_get(v_a_1922_, 0);
lean_inc(v_fst_1923_);
v_snd_1924_ = lean_ctor_get(v_a_1922_, 1);
lean_inc(v_snd_1924_);
lean_dec(v_a_1922_);
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 1, v_x_1909_);
lean_ctor_set(v___x_1919_, 0, v_fst_1923_);
v___x_1926_ = v___x_1919_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_fst_1923_);
lean_ctor_set(v_reuseFailAlloc_1928_, 1, v_x_1909_);
v___x_1926_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
v_x_1908_ = v_tail_1917_;
v_x_1909_ = v___x_1926_;
v___y_1911_ = v_snd_1924_;
goto _start;
}
}
else
{
lean_object* v_a_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1936_; 
lean_del_object(v___x_1919_);
lean_dec(v_tail_1917_);
lean_dec(v_x_1909_);
v_a_1929_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1931_ = v___x_1921_;
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_a_1929_);
lean_dec(v___x_1921_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1934_; 
if (v_isShared_1932_ == 0)
{
v___x_1934_ = v___x_1931_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v_a_1929_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
return v___x_1934_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_1938_, lean_object* v_x_1939_, lean_object* v___y_1940_, lean_object* v___y_1941_, lean_object* v___y_1942_){
_start:
{
lean_object* v_res_1943_; 
v_res_1943_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_1938_, v_x_1939_, v___y_1940_, v___y_1941_);
lean_dec_ref(v___y_1940_);
return v_res_1943_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_){
_start:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = lean_box(0);
lean_inc(v_uparams_1944_);
v___x_1949_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_1944_, v___x_1948_, v_a_1945_, v_a_1946_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_object* v_a_1950_; lean_object* v_fst_1951_; lean_object* v_snd_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v_a_1950_ = lean_ctor_get(v___x_1949_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1949_, 1);
v_fst_1951_ = lean_ctor_get(v_a_1950_, 0);
lean_inc(v_fst_1951_);
v_snd_1952_ = lean_ctor_get(v_a_1950_, 1);
lean_inc(v_snd_1952_);
lean_dec(v_a_1950_);
v___x_1953_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_1944_, v___x_1948_);
v___x_1954_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_1953_, v___x_1948_, v_a_1945_, v_snd_1952_);
if (lean_obj_tag(v___x_1954_) == 0)
{
lean_object* v_a_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1972_; 
v_a_1955_ = lean_ctor_get(v___x_1954_, 0);
v_isSharedCheck_1972_ = !lean_is_exclusive(v___x_1954_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1957_ = v___x_1954_;
v_isShared_1958_ = v_isSharedCheck_1972_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_a_1955_);
lean_dec(v___x_1954_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1972_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v_snd_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_1970_; 
v_snd_1959_ = lean_ctor_get(v_a_1955_, 1);
v_isSharedCheck_1970_ = !lean_is_exclusive(v_a_1955_);
if (v_isSharedCheck_1970_ == 0)
{
lean_object* v_unused_1971_; 
v_unused_1971_ = lean_ctor_get(v_a_1955_, 0);
lean_dec(v_unused_1971_);
v___x_1961_ = v_a_1955_;
v_isShared_1962_ = v_isSharedCheck_1970_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_snd_1959_);
lean_dec(v_a_1955_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_1970_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1963_; lean_object* v___x_1965_; 
v___x_1963_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_1951_);
if (v_isShared_1962_ == 0)
{
lean_ctor_set(v___x_1961_, 0, v___x_1963_);
v___x_1965_ = v___x_1961_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v___x_1963_);
lean_ctor_set(v_reuseFailAlloc_1969_, 1, v_snd_1959_);
v___x_1965_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
lean_object* v___x_1967_; 
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 0, v___x_1965_);
v___x_1967_ = v___x_1957_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1965_);
v___x_1967_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
return v___x_1967_;
}
}
}
}
}
else
{
lean_object* v_a_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_1980_; 
lean_dec(v_fst_1951_);
v_a_1973_ = lean_ctor_get(v___x_1954_, 0);
v_isSharedCheck_1980_ = !lean_is_exclusive(v___x_1954_);
if (v_isSharedCheck_1980_ == 0)
{
v___x_1975_ = v___x_1954_;
v_isShared_1976_ = v_isSharedCheck_1980_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_a_1973_);
lean_dec(v___x_1954_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_1980_;
goto v_resetjp_1974_;
}
v_resetjp_1974_:
{
lean_object* v___x_1978_; 
if (v_isShared_1976_ == 0)
{
v___x_1978_ = v___x_1975_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v_a_1973_);
v___x_1978_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
return v___x_1978_;
}
}
}
}
else
{
lean_object* v_a_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1988_; 
lean_dec(v_uparams_1944_);
v_a_1981_ = lean_ctor_get(v___x_1949_, 0);
v_isSharedCheck_1988_ = !lean_is_exclusive(v___x_1949_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1983_ = v___x_1949_;
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_a_1981_);
lean_dec(v___x_1949_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1986_; 
if (v_isShared_1984_ == 0)
{
v___x_1986_ = v___x_1983_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v_a_1981_);
v___x_1986_ = v_reuseFailAlloc_1987_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
return v___x_1986_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_){
_start:
{
lean_object* v_res_1993_; 
v_res_1993_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_1989_, v_a_1990_, v_a_1991_);
lean_dec_ref(v_a_1990_);
return v_res_1993_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_1994_, lean_object* v_a_1995_, lean_object* v_a_1996_){
_start:
{
lean_object* v___x_1998_; lean_object* v___x_1999_; 
v___x_1998_ = lean_box(0);
v___x_1999_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_1994_, v___x_1998_, v_a_1995_, v_a_1996_);
if (lean_obj_tag(v___x_1999_) == 0)
{
lean_object* v_a_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2017_; 
v_a_2000_ = lean_ctor_get(v___x_1999_, 0);
v_isSharedCheck_2017_ = !lean_is_exclusive(v___x_1999_);
if (v_isSharedCheck_2017_ == 0)
{
v___x_2002_ = v___x_1999_;
v_isShared_2003_ = v_isSharedCheck_2017_;
goto v_resetjp_2001_;
}
else
{
lean_inc(v_a_2000_);
lean_dec(v___x_1999_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2017_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v_fst_2004_; lean_object* v_snd_2005_; lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2016_; 
v_fst_2004_ = lean_ctor_get(v_a_2000_, 0);
v_snd_2005_ = lean_ctor_get(v_a_2000_, 1);
v_isSharedCheck_2016_ = !lean_is_exclusive(v_a_2000_);
if (v_isSharedCheck_2016_ == 0)
{
v___x_2007_ = v_a_2000_;
v_isShared_2008_ = v_isSharedCheck_2016_;
goto v_resetjp_2006_;
}
else
{
lean_inc(v_snd_2005_);
lean_inc(v_fst_2004_);
lean_dec(v_a_2000_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2016_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
lean_object* v___x_2009_; lean_object* v___x_2011_; 
v___x_2009_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2004_);
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 0, v___x_2009_);
v___x_2011_ = v___x_2007_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2015_; 
v_reuseFailAlloc_2015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2015_, 0, v___x_2009_);
lean_ctor_set(v_reuseFailAlloc_2015_, 1, v_snd_2005_);
v___x_2011_ = v_reuseFailAlloc_2015_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
lean_object* v___x_2013_; 
if (v_isShared_2003_ == 0)
{
lean_ctor_set(v___x_2002_, 0, v___x_2011_);
v___x_2013_ = v___x_2002_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v___x_2011_);
v___x_2013_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
return v___x_2013_;
}
}
}
}
}
else
{
lean_object* v_a_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2025_; 
v_a_2018_ = lean_ctor_get(v___x_1999_, 0);
v_isSharedCheck_2025_ = !lean_is_exclusive(v___x_1999_);
if (v_isSharedCheck_2025_ == 0)
{
v___x_2020_ = v___x_1999_;
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_a_2018_);
lean_dec(v___x_1999_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2023_; 
if (v_isShared_2021_ == 0)
{
v___x_2023_ = v___x_2020_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2024_; 
v_reuseFailAlloc_2024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2024_, 0, v_a_2018_);
v___x_2023_ = v_reuseFailAlloc_2024_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
return v___x_2023_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2026_, lean_object* v_a_2027_, lean_object* v_a_2028_, lean_object* v_a_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2026_, v_a_2027_, v_a_2028_);
lean_dec_ref(v_a_2027_);
return v_res_2030_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; 
v___x_2031_ = l_Lean_instInhabitedExpr;
v___x_2032_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_2033_ = l_instInhabitedOfMonad___redArg(v___x_2032_, v___x_2031_);
return v___x_2033_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2034_, lean_object* v___y_2035_, lean_object* v___y_2036_){
_start:
{
lean_object* v___x_2038_; lean_object* v___f_2039_; lean_object* v___x_11487__overap_2040_; lean_object* v___x_2041_; 
v___x_2038_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___closed__0);
v___f_2039_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2039_, 0, v___x_2038_);
v___x_11487__overap_2040_ = lean_panic_fn_borrowed(v___f_2039_, v_msg_2034_);
lean_dec_ref(v___f_2039_);
lean_inc_ref(v___y_2035_);
v___x_2041_ = lean_apply_3(v___x_11487__overap_2040_, v___y_2035_, v___y_2036_, lean_box(0));
return v___x_2041_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_){
_start:
{
lean_object* v_res_2046_; 
v_res_2046_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2042_, v___y_2043_, v___y_2044_);
lean_dec_ref(v___y_2043_);
return v_res_2046_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2047_, lean_object* v_b_2048_, lean_object* v_x_2049_){
_start:
{
if (lean_obj_tag(v_x_2049_) == 0)
{
lean_dec(v_b_2048_);
lean_dec_ref(v_a_2047_);
return v_x_2049_;
}
else
{
lean_object* v_key_2050_; lean_object* v_value_2051_; lean_object* v_tail_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2064_; 
v_key_2050_ = lean_ctor_get(v_x_2049_, 0);
v_value_2051_ = lean_ctor_get(v_x_2049_, 1);
v_tail_2052_ = lean_ctor_get(v_x_2049_, 2);
v_isSharedCheck_2064_ = !lean_is_exclusive(v_x_2049_);
if (v_isSharedCheck_2064_ == 0)
{
v___x_2054_ = v_x_2049_;
v_isShared_2055_ = v_isSharedCheck_2064_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_tail_2052_);
lean_inc(v_value_2051_);
lean_inc(v_key_2050_);
lean_dec(v_x_2049_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2064_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
uint8_t v___x_2056_; 
v___x_2056_ = lean_expr_eqv(v_key_2050_, v_a_2047_);
if (v___x_2056_ == 0)
{
lean_object* v___x_2057_; lean_object* v___x_2059_; 
v___x_2057_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2047_, v_b_2048_, v_tail_2052_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 2, v___x_2057_);
v___x_2059_ = v___x_2054_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v_key_2050_);
lean_ctor_set(v_reuseFailAlloc_2060_, 1, v_value_2051_);
lean_ctor_set(v_reuseFailAlloc_2060_, 2, v___x_2057_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
return v___x_2059_;
}
}
else
{
lean_object* v___x_2062_; 
lean_dec(v_value_2051_);
lean_dec(v_key_2050_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 1, v_b_2048_);
lean_ctor_set(v___x_2054_, 0, v_a_2047_);
v___x_2062_ = v___x_2054_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v_a_2047_);
lean_ctor_set(v_reuseFailAlloc_2063_, 1, v_b_2048_);
lean_ctor_set(v_reuseFailAlloc_2063_, 2, v_tail_2052_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2065_, lean_object* v_x_2066_){
_start:
{
if (lean_obj_tag(v_x_2066_) == 0)
{
return v_x_2065_;
}
else
{
lean_object* v_key_2067_; lean_object* v_value_2068_; lean_object* v_tail_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2092_; 
v_key_2067_ = lean_ctor_get(v_x_2066_, 0);
v_value_2068_ = lean_ctor_get(v_x_2066_, 1);
v_tail_2069_ = lean_ctor_get(v_x_2066_, 2);
v_isSharedCheck_2092_ = !lean_is_exclusive(v_x_2066_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2071_ = v_x_2066_;
v_isShared_2072_ = v_isSharedCheck_2092_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_tail_2069_);
lean_inc(v_value_2068_);
lean_inc(v_key_2067_);
lean_dec(v_x_2066_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2092_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
lean_object* v___x_2073_; uint64_t v___x_2074_; uint64_t v___x_2075_; uint64_t v___x_2076_; uint64_t v_fold_2077_; uint64_t v___x_2078_; uint64_t v___x_2079_; uint64_t v___x_2080_; size_t v___x_2081_; size_t v___x_2082_; size_t v___x_2083_; size_t v___x_2084_; size_t v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2088_; 
v___x_2073_ = lean_array_get_size(v_x_2065_);
v___x_2074_ = l_Lean_Expr_hash(v_key_2067_);
v___x_2075_ = 32ULL;
v___x_2076_ = lean_uint64_shift_right(v___x_2074_, v___x_2075_);
v_fold_2077_ = lean_uint64_xor(v___x_2074_, v___x_2076_);
v___x_2078_ = 16ULL;
v___x_2079_ = lean_uint64_shift_right(v_fold_2077_, v___x_2078_);
v___x_2080_ = lean_uint64_xor(v_fold_2077_, v___x_2079_);
v___x_2081_ = lean_uint64_to_usize(v___x_2080_);
v___x_2082_ = lean_usize_of_nat(v___x_2073_);
v___x_2083_ = ((size_t)1ULL);
v___x_2084_ = lean_usize_sub(v___x_2082_, v___x_2083_);
v___x_2085_ = lean_usize_land(v___x_2081_, v___x_2084_);
v___x_2086_ = lean_array_uget_borrowed(v_x_2065_, v___x_2085_);
lean_inc(v___x_2086_);
if (v_isShared_2072_ == 0)
{
lean_ctor_set(v___x_2071_, 2, v___x_2086_);
v___x_2088_ = v___x_2071_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_key_2067_);
lean_ctor_set(v_reuseFailAlloc_2091_, 1, v_value_2068_);
lean_ctor_set(v_reuseFailAlloc_2091_, 2, v___x_2086_);
v___x_2088_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_object* v___x_2089_; 
v___x_2089_ = lean_array_uset(v_x_2065_, v___x_2085_, v___x_2088_);
v_x_2065_ = v___x_2089_;
v_x_2066_ = v_tail_2069_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2093_, lean_object* v_source_2094_, lean_object* v_target_2095_){
_start:
{
lean_object* v___x_2096_; uint8_t v___x_2097_; 
v___x_2096_ = lean_array_get_size(v_source_2094_);
v___x_2097_ = lean_nat_dec_lt(v_i_2093_, v___x_2096_);
if (v___x_2097_ == 0)
{
lean_dec_ref(v_source_2094_);
lean_dec(v_i_2093_);
return v_target_2095_;
}
else
{
lean_object* v_es_2098_; lean_object* v___x_2099_; lean_object* v_source_2100_; lean_object* v_target_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; 
v_es_2098_ = lean_array_fget(v_source_2094_, v_i_2093_);
v___x_2099_ = lean_box(0);
v_source_2100_ = lean_array_fset(v_source_2094_, v_i_2093_, v___x_2099_);
v_target_2101_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2095_, v_es_2098_);
v___x_2102_ = lean_unsigned_to_nat(1u);
v___x_2103_ = lean_nat_add(v_i_2093_, v___x_2102_);
lean_dec(v_i_2093_);
v_i_2093_ = v___x_2103_;
v_source_2094_ = v_source_2100_;
v_target_2095_ = v_target_2101_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2105_){
_start:
{
lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v_nbuckets_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2106_ = lean_array_get_size(v_data_2105_);
v___x_2107_ = lean_unsigned_to_nat(2u);
v_nbuckets_2108_ = lean_nat_mul(v___x_2106_, v___x_2107_);
v___x_2109_ = lean_unsigned_to_nat(0u);
v___x_2110_ = lean_box(0);
v___x_2111_ = lean_mk_array(v_nbuckets_2108_, v___x_2110_);
v___x_2112_ = lean_array_propagate_mark(v_data_2105_, v___x_2111_);
v___x_2113_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2109_, v_data_2105_, v___x_2112_);
return v___x_2113_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2114_, lean_object* v_x_2115_){
_start:
{
if (lean_obj_tag(v_x_2115_) == 0)
{
uint8_t v___x_2116_; 
v___x_2116_ = 0;
return v___x_2116_;
}
else
{
lean_object* v_key_2117_; lean_object* v_tail_2118_; uint8_t v___x_2119_; 
v_key_2117_ = lean_ctor_get(v_x_2115_, 0);
v_tail_2118_ = lean_ctor_get(v_x_2115_, 2);
v___x_2119_ = lean_expr_eqv(v_key_2117_, v_a_2114_);
if (v___x_2119_ == 0)
{
v_x_2115_ = v_tail_2118_;
goto _start;
}
else
{
return v___x_2119_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2121_, lean_object* v_x_2122_){
_start:
{
uint8_t v_res_2123_; lean_object* v_r_2124_; 
v_res_2123_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2121_, v_x_2122_);
lean_dec(v_x_2122_);
lean_dec_ref(v_a_2121_);
v_r_2124_ = lean_box(v_res_2123_);
return v_r_2124_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2125_, lean_object* v_a_2126_, lean_object* v_b_2127_){
_start:
{
lean_object* v_size_2128_; lean_object* v_buckets_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2172_; 
v_size_2128_ = lean_ctor_get(v_m_2125_, 0);
v_buckets_2129_ = lean_ctor_get(v_m_2125_, 1);
v_isSharedCheck_2172_ = !lean_is_exclusive(v_m_2125_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2131_ = v_m_2125_;
v_isShared_2132_ = v_isSharedCheck_2172_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_buckets_2129_);
lean_inc(v_size_2128_);
lean_dec(v_m_2125_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2172_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2133_; uint64_t v___x_2134_; uint64_t v___x_2135_; uint64_t v___x_2136_; uint64_t v_fold_2137_; uint64_t v___x_2138_; uint64_t v___x_2139_; uint64_t v___x_2140_; size_t v___x_2141_; size_t v___x_2142_; size_t v___x_2143_; size_t v___x_2144_; size_t v___x_2145_; lean_object* v_bkt_2146_; uint8_t v___x_2147_; 
v___x_2133_ = lean_array_get_size(v_buckets_2129_);
v___x_2134_ = l_Lean_Expr_hash(v_a_2126_);
v___x_2135_ = 32ULL;
v___x_2136_ = lean_uint64_shift_right(v___x_2134_, v___x_2135_);
v_fold_2137_ = lean_uint64_xor(v___x_2134_, v___x_2136_);
v___x_2138_ = 16ULL;
v___x_2139_ = lean_uint64_shift_right(v_fold_2137_, v___x_2138_);
v___x_2140_ = lean_uint64_xor(v_fold_2137_, v___x_2139_);
v___x_2141_ = lean_uint64_to_usize(v___x_2140_);
v___x_2142_ = lean_usize_of_nat(v___x_2133_);
v___x_2143_ = ((size_t)1ULL);
v___x_2144_ = lean_usize_sub(v___x_2142_, v___x_2143_);
v___x_2145_ = lean_usize_land(v___x_2141_, v___x_2144_);
v_bkt_2146_ = lean_array_uget_borrowed(v_buckets_2129_, v___x_2145_);
v___x_2147_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2126_, v_bkt_2146_);
if (v___x_2147_ == 0)
{
lean_object* v___x_2148_; lean_object* v_size_x27_2149_; lean_object* v___x_2150_; lean_object* v_buckets_x27_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; uint8_t v___x_2157_; 
v___x_2148_ = lean_unsigned_to_nat(1u);
v_size_x27_2149_ = lean_nat_add(v_size_2128_, v___x_2148_);
lean_dec(v_size_2128_);
lean_inc(v_bkt_2146_);
v___x_2150_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2150_, 0, v_a_2126_);
lean_ctor_set(v___x_2150_, 1, v_b_2127_);
lean_ctor_set(v___x_2150_, 2, v_bkt_2146_);
v_buckets_x27_2151_ = lean_array_uset(v_buckets_2129_, v___x_2145_, v___x_2150_);
v___x_2152_ = lean_unsigned_to_nat(4u);
v___x_2153_ = lean_nat_mul(v_size_x27_2149_, v___x_2152_);
v___x_2154_ = lean_unsigned_to_nat(3u);
v___x_2155_ = lean_nat_div(v___x_2153_, v___x_2154_);
lean_dec(v___x_2153_);
v___x_2156_ = lean_array_get_size(v_buckets_x27_2151_);
v___x_2157_ = lean_nat_dec_le(v___x_2155_, v___x_2156_);
lean_dec(v___x_2155_);
if (v___x_2157_ == 0)
{
lean_object* v_val_2158_; lean_object* v___x_2160_; 
v_val_2158_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2151_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v_val_2158_);
lean_ctor_set(v___x_2131_, 0, v_size_x27_2149_);
v___x_2160_ = v___x_2131_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_size_x27_2149_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v_val_2158_);
v___x_2160_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
return v___x_2160_;
}
}
else
{
lean_object* v___x_2163_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v_buckets_x27_2151_);
lean_ctor_set(v___x_2131_, 0, v_size_x27_2149_);
v___x_2163_ = v___x_2131_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v_size_x27_2149_);
lean_ctor_set(v_reuseFailAlloc_2164_, 1, v_buckets_x27_2151_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
return v___x_2163_;
}
}
}
else
{
lean_object* v___x_2165_; lean_object* v_buckets_x27_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2170_; 
lean_inc(v_bkt_2146_);
v___x_2165_ = lean_box(0);
v_buckets_x27_2166_ = lean_array_uset(v_buckets_2129_, v___x_2145_, v___x_2165_);
v___x_2167_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2126_, v_b_2127_, v_bkt_2146_);
v___x_2168_ = lean_array_uset(v_buckets_x27_2166_, v___x_2145_, v___x_2167_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v___x_2168_);
v___x_2170_ = v___x_2131_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_size_2128_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v___x_2168_);
v___x_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
return v___x_2170_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2173_, lean_object* v_x_2174_){
_start:
{
if (lean_obj_tag(v_x_2174_) == 0)
{
lean_object* v___x_2175_; 
v___x_2175_ = lean_box(0);
return v___x_2175_;
}
else
{
lean_object* v_key_2176_; lean_object* v_value_2177_; lean_object* v_tail_2178_; uint8_t v___x_2179_; 
v_key_2176_ = lean_ctor_get(v_x_2174_, 0);
v_value_2177_ = lean_ctor_get(v_x_2174_, 1);
v_tail_2178_ = lean_ctor_get(v_x_2174_, 2);
v___x_2179_ = lean_expr_eqv(v_key_2176_, v_a_2173_);
if (v___x_2179_ == 0)
{
v_x_2174_ = v_tail_2178_;
goto _start;
}
else
{
lean_object* v___x_2181_; 
lean_inc(v_value_2177_);
v___x_2181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2181_, 0, v_value_2177_);
return v___x_2181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2182_, lean_object* v_x_2183_){
_start:
{
lean_object* v_res_2184_; 
v_res_2184_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2182_, v_x_2183_);
lean_dec(v_x_2183_);
lean_dec_ref(v_a_2182_);
return v_res_2184_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2185_, lean_object* v_a_2186_){
_start:
{
lean_object* v_buckets_2187_; lean_object* v___x_2188_; uint64_t v___x_2189_; uint64_t v___x_2190_; uint64_t v___x_2191_; uint64_t v_fold_2192_; uint64_t v___x_2193_; uint64_t v___x_2194_; uint64_t v___x_2195_; size_t v___x_2196_; size_t v___x_2197_; size_t v___x_2198_; size_t v___x_2199_; size_t v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v_buckets_2187_ = lean_ctor_get(v_m_2185_, 1);
v___x_2188_ = lean_array_get_size(v_buckets_2187_);
v___x_2189_ = l_Lean_Expr_hash(v_a_2186_);
v___x_2190_ = 32ULL;
v___x_2191_ = lean_uint64_shift_right(v___x_2189_, v___x_2190_);
v_fold_2192_ = lean_uint64_xor(v___x_2189_, v___x_2191_);
v___x_2193_ = 16ULL;
v___x_2194_ = lean_uint64_shift_right(v_fold_2192_, v___x_2193_);
v___x_2195_ = lean_uint64_xor(v_fold_2192_, v___x_2194_);
v___x_2196_ = lean_uint64_to_usize(v___x_2195_);
v___x_2197_ = lean_usize_of_nat(v___x_2188_);
v___x_2198_ = ((size_t)1ULL);
v___x_2199_ = lean_usize_sub(v___x_2197_, v___x_2198_);
v___x_2200_ = lean_usize_land(v___x_2196_, v___x_2199_);
v___x_2201_ = lean_array_uget_borrowed(v_buckets_2187_, v___x_2200_);
v___x_2202_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2186_, v___x_2201_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2203_, lean_object* v_a_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2203_, v_a_2204_);
lean_dec_ref(v_a_2204_);
lean_dec_ref(v_m_2203_);
return v_res_2205_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; 
v___x_2207_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_2208_ = lean_unsigned_to_nat(26u);
v___x_2209_ = lean_unsigned_to_nat(152u);
v___x_2210_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2211_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2212_ = l_mkPanicMessageWithDecl(v___x_2211_, v___x_2210_, v___x_2209_, v___x_2208_, v___x_2207_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_){
_start:
{
lean_object* v_e_x27_2218_; lean_object* v_visitedNames_2219_; lean_object* v_visitedLevels_2220_; lean_object* v_visitedExprs_2221_; lean_object* v_visitedConstants_2222_; lean_object* v_noMDataExprs_2223_; uint8_t v_exportMData_2224_; uint8_t v_exportUnsafe_2225_; uint8_t v_ignoreMissing_2226_; lean_object* v_recursorMap_2227_; lean_object* v_e_x27_2233_; lean_object* v___y_2234_; lean_object* v_visitedNames_2244_; lean_object* v_visitedLevels_2245_; lean_object* v_visitedExprs_2246_; lean_object* v_visitedConstants_2247_; lean_object* v_noMDataExprs_2248_; uint8_t v_exportMData_2249_; uint8_t v_exportUnsafe_2250_; uint8_t v_ignoreMissing_2251_; lean_object* v_recursorMap_2252_; lean_object* v___x_2253_; 
v_visitedNames_2244_ = lean_ctor_get(v_a_2215_, 0);
v_visitedLevels_2245_ = lean_ctor_get(v_a_2215_, 1);
v_visitedExprs_2246_ = lean_ctor_get(v_a_2215_, 2);
v_visitedConstants_2247_ = lean_ctor_get(v_a_2215_, 3);
v_noMDataExprs_2248_ = lean_ctor_get(v_a_2215_, 4);
v_exportMData_2249_ = lean_ctor_get_uint8(v_a_2215_, sizeof(void*)*6);
v_exportUnsafe_2250_ = lean_ctor_get_uint8(v_a_2215_, sizeof(void*)*6 + 1);
v_ignoreMissing_2251_ = lean_ctor_get_uint8(v_a_2215_, sizeof(void*)*6 + 2);
v_recursorMap_2252_ = lean_ctor_get(v_a_2215_, 5);
v___x_2253_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2248_, v_e_2213_);
if (lean_obj_tag(v___x_2253_) == 1)
{
lean_object* v_val_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2262_; 
lean_dec_ref(v_e_2213_);
v_val_2254_ = lean_ctor_get(v___x_2253_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v___x_2253_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2256_ = v___x_2253_;
v_isShared_2257_ = v_isSharedCheck_2262_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_val_2254_);
lean_dec(v___x_2253_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2262_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v___x_2258_; lean_object* v___x_2260_; 
v___x_2258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2258_, 0, v_val_2254_);
lean_ctor_set(v___x_2258_, 1, v_a_2215_);
if (v_isShared_2257_ == 0)
{
lean_ctor_set_tag(v___x_2256_, 0);
lean_ctor_set(v___x_2256_, 0, v___x_2258_);
v___x_2260_ = v___x_2256_;
goto v_reusejp_2259_;
}
else
{
lean_object* v_reuseFailAlloc_2261_; 
v_reuseFailAlloc_2261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2261_, 0, v___x_2258_);
v___x_2260_ = v_reuseFailAlloc_2261_;
goto v_reusejp_2259_;
}
v_reusejp_2259_:
{
return v___x_2260_;
}
}
}
else
{
lean_dec(v___x_2253_);
switch(lean_obj_tag(v_e_2213_))
{
case 1:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2263_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2264_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2263_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2264_) == 0)
{
lean_object* v_a_2265_; lean_object* v_fst_2266_; lean_object* v_snd_2267_; 
v_a_2265_ = lean_ctor_get(v___x_2264_, 0);
lean_inc(v_a_2265_);
lean_dec_ref_known(v___x_2264_, 1);
v_fst_2266_ = lean_ctor_get(v_a_2265_, 0);
lean_inc(v_fst_2266_);
v_snd_2267_ = lean_ctor_get(v_a_2265_, 1);
lean_inc(v_snd_2267_);
lean_dec(v_a_2265_);
v_e_x27_2233_ = v_fst_2266_;
v___y_2234_ = v_snd_2267_;
goto v___jp_2232_;
}
else
{
lean_dec_ref_known(v_e_2213_, 1);
return v___x_2264_;
}
}
case 2:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; 
v___x_2268_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2269_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2268_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2269_) == 0)
{
lean_object* v_a_2270_; lean_object* v_fst_2271_; lean_object* v_snd_2272_; 
v_a_2270_ = lean_ctor_get(v___x_2269_, 0);
lean_inc(v_a_2270_);
lean_dec_ref_known(v___x_2269_, 1);
v_fst_2271_ = lean_ctor_get(v_a_2270_, 0);
lean_inc(v_fst_2271_);
v_snd_2272_ = lean_ctor_get(v_a_2270_, 1);
lean_inc(v_snd_2272_);
lean_dec(v_a_2270_);
v_e_x27_2233_ = v_fst_2271_;
v___y_2234_ = v_snd_2272_;
goto v___jp_2232_;
}
else
{
lean_dec_ref_known(v_e_2213_, 1);
return v___x_2269_;
}
}
case 5:
{
lean_object* v_fn_2273_; lean_object* v_arg_2274_; lean_object* v___x_2275_; 
v_fn_2273_ = lean_ctor_get(v_e_2213_, 0);
v_arg_2274_ = lean_ctor_get(v_e_2213_, 1);
lean_inc_ref(v_fn_2273_);
v___x_2275_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2273_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2275_) == 0)
{
lean_object* v_a_2276_; lean_object* v_fst_2277_; lean_object* v_snd_2278_; lean_object* v___x_2279_; 
v_a_2276_ = lean_ctor_get(v___x_2275_, 0);
lean_inc(v_a_2276_);
lean_dec_ref_known(v___x_2275_, 1);
v_fst_2277_ = lean_ctor_get(v_a_2276_, 0);
lean_inc(v_fst_2277_);
v_snd_2278_ = lean_ctor_get(v_a_2276_, 1);
lean_inc(v_snd_2278_);
lean_dec(v_a_2276_);
lean_inc_ref(v_arg_2274_);
v___x_2279_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2274_, v_a_2214_, v_snd_2278_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v_fst_2281_; lean_object* v_snd_2282_; size_t v___x_2283_; size_t v___x_2284_; uint8_t v___x_2285_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v_fst_2281_ = lean_ctor_get(v_a_2280_, 0);
lean_inc(v_fst_2281_);
v_snd_2282_ = lean_ctor_get(v_a_2280_, 1);
lean_inc(v_snd_2282_);
lean_dec(v_a_2280_);
v___x_2283_ = lean_ptr_addr(v_fn_2273_);
v___x_2284_ = lean_ptr_addr(v_fst_2277_);
v___x_2285_ = lean_usize_dec_eq(v___x_2283_, v___x_2284_);
if (v___x_2285_ == 0)
{
lean_object* v___x_2286_; 
v___x_2286_ = l_Lean_Expr_app___override(v_fst_2277_, v_fst_2281_);
v_e_x27_2233_ = v___x_2286_;
v___y_2234_ = v_snd_2282_;
goto v___jp_2232_;
}
else
{
size_t v___x_2287_; size_t v___x_2288_; uint8_t v___x_2289_; 
v___x_2287_ = lean_ptr_addr(v_arg_2274_);
v___x_2288_ = lean_ptr_addr(v_fst_2281_);
v___x_2289_ = lean_usize_dec_eq(v___x_2287_, v___x_2288_);
if (v___x_2289_ == 0)
{
lean_object* v___x_2290_; 
v___x_2290_ = l_Lean_Expr_app___override(v_fst_2277_, v_fst_2281_);
v_e_x27_2233_ = v___x_2290_;
v___y_2234_ = v_snd_2282_;
goto v___jp_2232_;
}
else
{
lean_dec(v_fst_2281_);
lean_dec(v_fst_2277_);
lean_inc_ref(v_e_2213_);
v_e_x27_2233_ = v_e_2213_;
v___y_2234_ = v_snd_2282_;
goto v___jp_2232_;
}
}
}
else
{
lean_dec(v_fst_2277_);
lean_dec_ref_known(v_e_2213_, 2);
return v___x_2279_;
}
}
else
{
lean_dec_ref_known(v_e_2213_, 2);
return v___x_2275_;
}
}
case 6:
{
lean_object* v_binderName_2291_; lean_object* v_binderType_2292_; lean_object* v_body_2293_; uint8_t v_binderInfo_2294_; lean_object* v___x_2295_; 
v_binderName_2291_ = lean_ctor_get(v_e_2213_, 0);
v_binderType_2292_ = lean_ctor_get(v_e_2213_, 1);
v_body_2293_ = lean_ctor_get(v_e_2213_, 2);
v_binderInfo_2294_ = lean_ctor_get_uint8(v_e_2213_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2292_);
v___x_2295_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2292_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2295_) == 0)
{
lean_object* v_a_2296_; lean_object* v_fst_2297_; lean_object* v_snd_2298_; lean_object* v___x_2299_; 
v_a_2296_ = lean_ctor_get(v___x_2295_, 0);
lean_inc(v_a_2296_);
lean_dec_ref_known(v___x_2295_, 1);
v_fst_2297_ = lean_ctor_get(v_a_2296_, 0);
lean_inc(v_fst_2297_);
v_snd_2298_ = lean_ctor_get(v_a_2296_, 1);
lean_inc(v_snd_2298_);
lean_dec(v_a_2296_);
lean_inc_ref(v_body_2293_);
v___x_2299_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2293_, v_a_2214_, v_snd_2298_);
if (lean_obj_tag(v___x_2299_) == 0)
{
lean_object* v_a_2300_; lean_object* v_fst_2301_; lean_object* v_snd_2302_; size_t v___x_2303_; size_t v___x_2304_; uint8_t v___x_2305_; 
v_a_2300_ = lean_ctor_get(v___x_2299_, 0);
lean_inc(v_a_2300_);
lean_dec_ref_known(v___x_2299_, 1);
v_fst_2301_ = lean_ctor_get(v_a_2300_, 0);
lean_inc(v_fst_2301_);
v_snd_2302_ = lean_ctor_get(v_a_2300_, 1);
lean_inc(v_snd_2302_);
lean_dec(v_a_2300_);
v___x_2303_ = lean_ptr_addr(v_binderType_2292_);
v___x_2304_ = lean_ptr_addr(v_fst_2297_);
v___x_2305_ = lean_usize_dec_eq(v___x_2303_, v___x_2304_);
if (v___x_2305_ == 0)
{
lean_object* v___x_2306_; 
lean_inc(v_binderName_2291_);
v___x_2306_ = l_Lean_Expr_lam___override(v_binderName_2291_, v_fst_2297_, v_fst_2301_, v_binderInfo_2294_);
v_e_x27_2233_ = v___x_2306_;
v___y_2234_ = v_snd_2302_;
goto v___jp_2232_;
}
else
{
size_t v___x_2307_; size_t v___x_2308_; uint8_t v___x_2309_; 
v___x_2307_ = lean_ptr_addr(v_body_2293_);
v___x_2308_ = lean_ptr_addr(v_fst_2301_);
v___x_2309_ = lean_usize_dec_eq(v___x_2307_, v___x_2308_);
if (v___x_2309_ == 0)
{
lean_object* v___x_2310_; 
lean_inc(v_binderName_2291_);
v___x_2310_ = l_Lean_Expr_lam___override(v_binderName_2291_, v_fst_2297_, v_fst_2301_, v_binderInfo_2294_);
v_e_x27_2233_ = v___x_2310_;
v___y_2234_ = v_snd_2302_;
goto v___jp_2232_;
}
else
{
uint8_t v___x_2311_; 
v___x_2311_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2294_, v_binderInfo_2294_);
if (v___x_2311_ == 0)
{
lean_object* v___x_2312_; 
lean_inc(v_binderName_2291_);
v___x_2312_ = l_Lean_Expr_lam___override(v_binderName_2291_, v_fst_2297_, v_fst_2301_, v_binderInfo_2294_);
v_e_x27_2233_ = v___x_2312_;
v___y_2234_ = v_snd_2302_;
goto v___jp_2232_;
}
else
{
lean_dec(v_fst_2301_);
lean_dec(v_fst_2297_);
lean_inc_ref(v_e_2213_);
v_e_x27_2233_ = v_e_2213_;
v___y_2234_ = v_snd_2302_;
goto v___jp_2232_;
}
}
}
}
else
{
lean_dec(v_fst_2297_);
lean_dec_ref_known(v_e_2213_, 3);
return v___x_2299_;
}
}
else
{
lean_dec_ref_known(v_e_2213_, 3);
return v___x_2295_;
}
}
case 7:
{
lean_object* v_binderName_2313_; lean_object* v_binderType_2314_; lean_object* v_body_2315_; uint8_t v_binderInfo_2316_; lean_object* v___x_2317_; 
v_binderName_2313_ = lean_ctor_get(v_e_2213_, 0);
v_binderType_2314_ = lean_ctor_get(v_e_2213_, 1);
v_body_2315_ = lean_ctor_get(v_e_2213_, 2);
v_binderInfo_2316_ = lean_ctor_get_uint8(v_e_2213_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2314_);
v___x_2317_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2314_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2317_) == 0)
{
lean_object* v_a_2318_; lean_object* v_fst_2319_; lean_object* v_snd_2320_; lean_object* v___x_2321_; 
v_a_2318_ = lean_ctor_get(v___x_2317_, 0);
lean_inc(v_a_2318_);
lean_dec_ref_known(v___x_2317_, 1);
v_fst_2319_ = lean_ctor_get(v_a_2318_, 0);
lean_inc(v_fst_2319_);
v_snd_2320_ = lean_ctor_get(v_a_2318_, 1);
lean_inc(v_snd_2320_);
lean_dec(v_a_2318_);
lean_inc_ref(v_body_2315_);
v___x_2321_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2315_, v_a_2214_, v_snd_2320_);
if (lean_obj_tag(v___x_2321_) == 0)
{
lean_object* v_a_2322_; lean_object* v_fst_2323_; lean_object* v_snd_2324_; size_t v___x_2325_; size_t v___x_2326_; uint8_t v___x_2327_; 
v_a_2322_ = lean_ctor_get(v___x_2321_, 0);
lean_inc(v_a_2322_);
lean_dec_ref_known(v___x_2321_, 1);
v_fst_2323_ = lean_ctor_get(v_a_2322_, 0);
lean_inc(v_fst_2323_);
v_snd_2324_ = lean_ctor_get(v_a_2322_, 1);
lean_inc(v_snd_2324_);
lean_dec(v_a_2322_);
v___x_2325_ = lean_ptr_addr(v_binderType_2314_);
v___x_2326_ = lean_ptr_addr(v_fst_2319_);
v___x_2327_ = lean_usize_dec_eq(v___x_2325_, v___x_2326_);
if (v___x_2327_ == 0)
{
lean_object* v___x_2328_; 
lean_inc(v_binderName_2313_);
v___x_2328_ = l_Lean_Expr_forallE___override(v_binderName_2313_, v_fst_2319_, v_fst_2323_, v_binderInfo_2316_);
v_e_x27_2233_ = v___x_2328_;
v___y_2234_ = v_snd_2324_;
goto v___jp_2232_;
}
else
{
size_t v___x_2329_; size_t v___x_2330_; uint8_t v___x_2331_; 
v___x_2329_ = lean_ptr_addr(v_body_2315_);
v___x_2330_ = lean_ptr_addr(v_fst_2323_);
v___x_2331_ = lean_usize_dec_eq(v___x_2329_, v___x_2330_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; 
lean_inc(v_binderName_2313_);
v___x_2332_ = l_Lean_Expr_forallE___override(v_binderName_2313_, v_fst_2319_, v_fst_2323_, v_binderInfo_2316_);
v_e_x27_2233_ = v___x_2332_;
v___y_2234_ = v_snd_2324_;
goto v___jp_2232_;
}
else
{
uint8_t v___x_2333_; 
v___x_2333_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2316_, v_binderInfo_2316_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; 
lean_inc(v_binderName_2313_);
v___x_2334_ = l_Lean_Expr_forallE___override(v_binderName_2313_, v_fst_2319_, v_fst_2323_, v_binderInfo_2316_);
v_e_x27_2233_ = v___x_2334_;
v___y_2234_ = v_snd_2324_;
goto v___jp_2232_;
}
else
{
lean_dec(v_fst_2323_);
lean_dec(v_fst_2319_);
lean_inc_ref(v_e_2213_);
v_e_x27_2233_ = v_e_2213_;
v___y_2234_ = v_snd_2324_;
goto v___jp_2232_;
}
}
}
}
else
{
lean_dec(v_fst_2319_);
lean_dec_ref_known(v_e_2213_, 3);
return v___x_2321_;
}
}
else
{
lean_dec_ref_known(v_e_2213_, 3);
return v___x_2317_;
}
}
case 8:
{
lean_object* v_declName_2335_; lean_object* v_type_2336_; lean_object* v_value_2337_; lean_object* v_body_2338_; uint8_t v_nondep_2339_; lean_object* v___x_2340_; 
v_declName_2335_ = lean_ctor_get(v_e_2213_, 0);
v_type_2336_ = lean_ctor_get(v_e_2213_, 1);
v_value_2337_ = lean_ctor_get(v_e_2213_, 2);
v_body_2338_ = lean_ctor_get(v_e_2213_, 3);
v_nondep_2339_ = lean_ctor_get_uint8(v_e_2213_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2336_);
v___x_2340_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2336_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2340_) == 0)
{
lean_object* v_a_2341_; lean_object* v_fst_2342_; lean_object* v_snd_2343_; lean_object* v___x_2344_; 
v_a_2341_ = lean_ctor_get(v___x_2340_, 0);
lean_inc(v_a_2341_);
lean_dec_ref_known(v___x_2340_, 1);
v_fst_2342_ = lean_ctor_get(v_a_2341_, 0);
lean_inc(v_fst_2342_);
v_snd_2343_ = lean_ctor_get(v_a_2341_, 1);
lean_inc(v_snd_2343_);
lean_dec(v_a_2341_);
lean_inc_ref(v_value_2337_);
v___x_2344_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2337_, v_a_2214_, v_snd_2343_);
if (lean_obj_tag(v___x_2344_) == 0)
{
lean_object* v_a_2345_; lean_object* v_fst_2346_; lean_object* v_snd_2347_; lean_object* v___x_2348_; 
v_a_2345_ = lean_ctor_get(v___x_2344_, 0);
lean_inc(v_a_2345_);
lean_dec_ref_known(v___x_2344_, 1);
v_fst_2346_ = lean_ctor_get(v_a_2345_, 0);
lean_inc(v_fst_2346_);
v_snd_2347_ = lean_ctor_get(v_a_2345_, 1);
lean_inc(v_snd_2347_);
lean_dec(v_a_2345_);
lean_inc_ref(v_body_2338_);
v___x_2348_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2338_, v_a_2214_, v_snd_2347_);
if (lean_obj_tag(v___x_2348_) == 0)
{
lean_object* v_a_2349_; lean_object* v_fst_2350_; lean_object* v_snd_2351_; uint8_t v___x_2352_; size_t v___x_2353_; size_t v___x_2354_; uint8_t v___x_2355_; 
v_a_2349_ = lean_ctor_get(v___x_2348_, 0);
lean_inc(v_a_2349_);
lean_dec_ref_known(v___x_2348_, 1);
v_fst_2350_ = lean_ctor_get(v_a_2349_, 0);
lean_inc(v_fst_2350_);
v_snd_2351_ = lean_ctor_get(v_a_2349_, 1);
lean_inc(v_snd_2351_);
lean_dec(v_a_2349_);
v___x_2352_ = 0;
v___x_2353_ = lean_ptr_addr(v_type_2336_);
v___x_2354_ = lean_ptr_addr(v_fst_2342_);
v___x_2355_ = lean_usize_dec_eq(v___x_2353_, v___x_2354_);
if (v___x_2355_ == 0)
{
lean_object* v___x_2356_; 
lean_inc(v_declName_2335_);
v___x_2356_ = l_Lean_Expr_letE___override(v_declName_2335_, v_fst_2342_, v_fst_2346_, v_fst_2350_, v___x_2352_);
v_e_x27_2233_ = v___x_2356_;
v___y_2234_ = v_snd_2351_;
goto v___jp_2232_;
}
else
{
size_t v___x_2357_; size_t v___x_2358_; uint8_t v___x_2359_; 
v___x_2357_ = lean_ptr_addr(v_value_2337_);
v___x_2358_ = lean_ptr_addr(v_fst_2346_);
v___x_2359_ = lean_usize_dec_eq(v___x_2357_, v___x_2358_);
if (v___x_2359_ == 0)
{
lean_object* v___x_2360_; 
lean_inc(v_declName_2335_);
v___x_2360_ = l_Lean_Expr_letE___override(v_declName_2335_, v_fst_2342_, v_fst_2346_, v_fst_2350_, v___x_2352_);
v_e_x27_2233_ = v___x_2360_;
v___y_2234_ = v_snd_2351_;
goto v___jp_2232_;
}
else
{
size_t v___x_2361_; size_t v___x_2362_; uint8_t v___x_2363_; 
v___x_2361_ = lean_ptr_addr(v_body_2338_);
v___x_2362_ = lean_ptr_addr(v_fst_2350_);
v___x_2363_ = lean_usize_dec_eq(v___x_2361_, v___x_2362_);
if (v___x_2363_ == 0)
{
lean_object* v___x_2364_; 
lean_inc(v_declName_2335_);
v___x_2364_ = l_Lean_Expr_letE___override(v_declName_2335_, v_fst_2342_, v_fst_2346_, v_fst_2350_, v___x_2352_);
v_e_x27_2233_ = v___x_2364_;
v___y_2234_ = v_snd_2351_;
goto v___jp_2232_;
}
else
{
if (v_nondep_2339_ == 0)
{
lean_dec(v_fst_2350_);
lean_dec(v_fst_2346_);
lean_dec(v_fst_2342_);
lean_inc_ref(v_e_2213_);
v_e_x27_2233_ = v_e_2213_;
v___y_2234_ = v_snd_2351_;
goto v___jp_2232_;
}
else
{
lean_object* v___x_2365_; 
lean_inc(v_declName_2335_);
v___x_2365_ = l_Lean_Expr_letE___override(v_declName_2335_, v_fst_2342_, v_fst_2346_, v_fst_2350_, v___x_2352_);
v_e_x27_2233_ = v___x_2365_;
v___y_2234_ = v_snd_2351_;
goto v___jp_2232_;
}
}
}
}
}
else
{
lean_dec(v_fst_2346_);
lean_dec(v_fst_2342_);
lean_dec_ref_known(v_e_2213_, 4);
return v___x_2348_;
}
}
else
{
lean_dec(v_fst_2342_);
lean_dec_ref_known(v_e_2213_, 4);
return v___x_2344_;
}
}
else
{
lean_dec_ref_known(v_e_2213_, 4);
return v___x_2340_;
}
}
case 10:
{
lean_object* v_expr_2366_; lean_object* v___x_2367_; 
v_expr_2366_ = lean_ctor_get(v_e_2213_, 1);
lean_inc_ref(v_expr_2366_);
v___x_2367_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2366_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2367_) == 0)
{
lean_object* v_a_2368_; lean_object* v_fst_2369_; lean_object* v_snd_2370_; 
v_a_2368_ = lean_ctor_get(v___x_2367_, 0);
lean_inc(v_a_2368_);
lean_dec_ref_known(v___x_2367_, 1);
v_fst_2369_ = lean_ctor_get(v_a_2368_, 0);
lean_inc(v_fst_2369_);
v_snd_2370_ = lean_ctor_get(v_a_2368_, 1);
lean_inc(v_snd_2370_);
lean_dec(v_a_2368_);
v_e_x27_2233_ = v_fst_2369_;
v___y_2234_ = v_snd_2370_;
goto v___jp_2232_;
}
else
{
lean_dec_ref_known(v_e_2213_, 2);
return v___x_2367_;
}
}
case 11:
{
lean_object* v_typeName_2371_; lean_object* v_idx_2372_; lean_object* v_struct_2373_; lean_object* v___x_2374_; 
v_typeName_2371_ = lean_ctor_get(v_e_2213_, 0);
v_idx_2372_ = lean_ctor_get(v_e_2213_, 1);
v_struct_2373_ = lean_ctor_get(v_e_2213_, 2);
lean_inc_ref(v_struct_2373_);
v___x_2374_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2373_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_object* v_a_2375_; lean_object* v_fst_2376_; lean_object* v_snd_2377_; size_t v___x_2378_; size_t v___x_2379_; uint8_t v___x_2380_; 
v_a_2375_ = lean_ctor_get(v___x_2374_, 0);
lean_inc(v_a_2375_);
lean_dec_ref_known(v___x_2374_, 1);
v_fst_2376_ = lean_ctor_get(v_a_2375_, 0);
lean_inc(v_fst_2376_);
v_snd_2377_ = lean_ctor_get(v_a_2375_, 1);
lean_inc(v_snd_2377_);
lean_dec(v_a_2375_);
v___x_2378_ = lean_ptr_addr(v_struct_2373_);
v___x_2379_ = lean_ptr_addr(v_fst_2376_);
v___x_2380_ = lean_usize_dec_eq(v___x_2378_, v___x_2379_);
if (v___x_2380_ == 0)
{
lean_object* v___x_2381_; 
lean_inc(v_idx_2372_);
lean_inc(v_typeName_2371_);
v___x_2381_ = l_Lean_Expr_proj___override(v_typeName_2371_, v_idx_2372_, v_fst_2376_);
v_e_x27_2233_ = v___x_2381_;
v___y_2234_ = v_snd_2377_;
goto v___jp_2232_;
}
else
{
lean_dec(v_fst_2376_);
lean_inc_ref(v_e_2213_);
v_e_x27_2233_ = v_e_2213_;
v___y_2234_ = v_snd_2377_;
goto v___jp_2232_;
}
}
else
{
lean_dec_ref_known(v_e_2213_, 3);
return v___x_2374_;
}
}
default: 
{
lean_inc(v_recursorMap_2252_);
lean_inc_ref(v_noMDataExprs_2248_);
lean_inc_ref(v_visitedConstants_2247_);
lean_inc_ref(v_visitedExprs_2246_);
lean_inc_ref(v_visitedLevels_2245_);
lean_inc_ref(v_visitedNames_2244_);
lean_dec_ref(v_a_2215_);
lean_inc_ref(v_e_2213_);
v_e_x27_2218_ = v_e_2213_;
v_visitedNames_2219_ = v_visitedNames_2244_;
v_visitedLevels_2220_ = v_visitedLevels_2245_;
v_visitedExprs_2221_ = v_visitedExprs_2246_;
v_visitedConstants_2222_ = v_visitedConstants_2247_;
v_noMDataExprs_2223_ = v_noMDataExprs_2248_;
v_exportMData_2224_ = v_exportMData_2249_;
v_exportUnsafe_2225_ = v_exportUnsafe_2250_;
v_ignoreMissing_2226_ = v_ignoreMissing_2251_;
v_recursorMap_2227_ = v_recursorMap_2252_;
goto v___jp_2217_;
}
}
}
v___jp_2217_:
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
lean_inc_ref(v_e_x27_2218_);
v___x_2228_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2223_, v_e_2213_, v_e_x27_2218_);
v___x_2229_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2229_, 0, v_visitedNames_2219_);
lean_ctor_set(v___x_2229_, 1, v_visitedLevels_2220_);
lean_ctor_set(v___x_2229_, 2, v_visitedExprs_2221_);
lean_ctor_set(v___x_2229_, 3, v_visitedConstants_2222_);
lean_ctor_set(v___x_2229_, 4, v___x_2228_);
lean_ctor_set(v___x_2229_, 5, v_recursorMap_2227_);
lean_ctor_set_uint8(v___x_2229_, sizeof(void*)*6, v_exportMData_2224_);
lean_ctor_set_uint8(v___x_2229_, sizeof(void*)*6 + 1, v_exportUnsafe_2225_);
lean_ctor_set_uint8(v___x_2229_, sizeof(void*)*6 + 2, v_ignoreMissing_2226_);
v___x_2230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2230_, 0, v_e_x27_2218_);
lean_ctor_set(v___x_2230_, 1, v___x_2229_);
v___x_2231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
return v___x_2231_;
}
v___jp_2232_:
{
lean_object* v_visitedNames_2235_; lean_object* v_visitedLevels_2236_; lean_object* v_visitedExprs_2237_; lean_object* v_visitedConstants_2238_; lean_object* v_noMDataExprs_2239_; uint8_t v_exportMData_2240_; uint8_t v_exportUnsafe_2241_; uint8_t v_ignoreMissing_2242_; lean_object* v_recursorMap_2243_; 
v_visitedNames_2235_ = lean_ctor_get(v___y_2234_, 0);
lean_inc_ref(v_visitedNames_2235_);
v_visitedLevels_2236_ = lean_ctor_get(v___y_2234_, 1);
lean_inc_ref(v_visitedLevels_2236_);
v_visitedExprs_2237_ = lean_ctor_get(v___y_2234_, 2);
lean_inc_ref(v_visitedExprs_2237_);
v_visitedConstants_2238_ = lean_ctor_get(v___y_2234_, 3);
lean_inc_ref(v_visitedConstants_2238_);
v_noMDataExprs_2239_ = lean_ctor_get(v___y_2234_, 4);
lean_inc_ref(v_noMDataExprs_2239_);
v_exportMData_2240_ = lean_ctor_get_uint8(v___y_2234_, sizeof(void*)*6);
v_exportUnsafe_2241_ = lean_ctor_get_uint8(v___y_2234_, sizeof(void*)*6 + 1);
v_ignoreMissing_2242_ = lean_ctor_get_uint8(v___y_2234_, sizeof(void*)*6 + 2);
v_recursorMap_2243_ = lean_ctor_get(v___y_2234_, 5);
lean_inc(v_recursorMap_2243_);
lean_dec_ref(v___y_2234_);
v_e_x27_2218_ = v_e_x27_2233_;
v_visitedNames_2219_ = v_visitedNames_2235_;
v_visitedLevels_2220_ = v_visitedLevels_2236_;
v_visitedExprs_2221_ = v_visitedExprs_2237_;
v_visitedConstants_2222_ = v_visitedConstants_2238_;
v_noMDataExprs_2223_ = v_noMDataExprs_2239_;
v_exportMData_2224_ = v_exportMData_2240_;
v_exportUnsafe_2225_ = v_exportUnsafe_2241_;
v_ignoreMissing_2226_ = v_ignoreMissing_2242_;
v_recursorMap_2227_ = v_recursorMap_2243_;
goto v___jp_2217_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2382_, lean_object* v_a_2383_, lean_object* v_a_2384_, lean_object* v_a_2385_){
_start:
{
lean_object* v_res_2386_; 
v_res_2386_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2382_, v_a_2383_, v_a_2384_);
lean_dec_ref(v_a_2383_);
return v_res_2386_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2387_, lean_object* v_m_2388_, lean_object* v_a_2389_, lean_object* v_b_2390_){
_start:
{
lean_object* v___x_2391_; 
v___x_2391_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2388_, v_a_2389_, v_b_2390_);
return v___x_2391_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2392_, lean_object* v_m_2393_, lean_object* v_a_2394_){
_start:
{
lean_object* v___x_2395_; 
v___x_2395_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2393_, v_a_2394_);
return v___x_2395_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2396_, lean_object* v_m_2397_, lean_object* v_a_2398_){
_start:
{
lean_object* v_res_2399_; 
v_res_2399_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2396_, v_m_2397_, v_a_2398_);
lean_dec_ref(v_a_2398_);
lean_dec_ref(v_m_2397_);
return v_res_2399_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2400_, lean_object* v_a_2401_, lean_object* v_x_2402_){
_start:
{
uint8_t v___x_2403_; 
v___x_2403_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2401_, v_x_2402_);
return v___x_2403_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2404_, lean_object* v_a_2405_, lean_object* v_x_2406_){
_start:
{
uint8_t v_res_2407_; lean_object* v_r_2408_; 
v_res_2407_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2404_, v_a_2405_, v_x_2406_);
lean_dec(v_x_2406_);
lean_dec_ref(v_a_2405_);
v_r_2408_ = lean_box(v_res_2407_);
return v_r_2408_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2409_, lean_object* v_data_2410_){
_start:
{
lean_object* v___x_2411_; 
v___x_2411_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2410_);
return v___x_2411_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2412_, lean_object* v_a_2413_, lean_object* v_b_2414_, lean_object* v_x_2415_){
_start:
{
lean_object* v___x_2416_; 
v___x_2416_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2413_, v_b_2414_, v_x_2415_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2417_, lean_object* v_a_2418_, lean_object* v_x_2419_){
_start:
{
lean_object* v___x_2420_; 
v___x_2420_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2418_, v_x_2419_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2421_, lean_object* v_a_2422_, lean_object* v_x_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2421_, v_a_2422_, v_x_2423_);
lean_dec(v_x_2423_);
lean_dec_ref(v_a_2422_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2425_, lean_object* v_i_2426_, lean_object* v_source_2427_, lean_object* v_target_2428_){
_start:
{
lean_object* v___x_2429_; 
v___x_2429_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2426_, v_source_2427_, v_target_2428_);
return v___x_2429_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2430_, lean_object* v_x_2431_, lean_object* v_x_2432_){
_start:
{
lean_object* v___x_2433_; 
v___x_2433_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2431_, v_x_2432_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object* v_fields_2434_, lean_object* v_a_2435_){
_start:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; 
v___x_2437_ = l_Lean_Json_mkObj(v_fields_2434_);
v___x_2438_ = l_Lean_Json_compress(v___x_2437_);
v___x_2439_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2438_);
if (lean_obj_tag(v___x_2439_) == 0)
{
lean_object* v_a_2440_; lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2448_; 
v_a_2440_ = lean_ctor_get(v___x_2439_, 0);
v_isSharedCheck_2448_ = !lean_is_exclusive(v___x_2439_);
if (v_isSharedCheck_2448_ == 0)
{
v___x_2442_ = v___x_2439_;
v_isShared_2443_ = v_isSharedCheck_2448_;
goto v_resetjp_2441_;
}
else
{
lean_inc(v_a_2440_);
lean_dec(v___x_2439_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2448_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v___x_2444_; lean_object* v___x_2446_; 
v___x_2444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2444_, 0, v_a_2440_);
lean_ctor_set(v___x_2444_, 1, v_a_2435_);
if (v_isShared_2443_ == 0)
{
lean_ctor_set(v___x_2442_, 0, v___x_2444_);
v___x_2446_ = v___x_2442_;
goto v_reusejp_2445_;
}
else
{
lean_object* v_reuseFailAlloc_2447_; 
v_reuseFailAlloc_2447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2447_, 0, v___x_2444_);
v___x_2446_ = v_reuseFailAlloc_2447_;
goto v_reusejp_2445_;
}
v_reusejp_2445_:
{
return v___x_2446_;
}
}
}
else
{
lean_object* v_a_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2456_; 
lean_dec_ref(v_a_2435_);
v_a_2449_ = lean_ctor_get(v___x_2439_, 0);
v_isSharedCheck_2456_ = !lean_is_exclusive(v___x_2439_);
if (v_isSharedCheck_2456_ == 0)
{
v___x_2451_ = v___x_2439_;
v_isShared_2452_ = v_isSharedCheck_2456_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_a_2449_);
lean_dec(v___x_2439_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2456_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v___x_2454_; 
if (v_isShared_2452_ == 0)
{
v___x_2454_ = v___x_2451_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v_a_2449_);
v___x_2454_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
return v___x_2454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object* v_fields_2457_, lean_object* v_a_2458_, lean_object* v_a_2459_){
_start:
{
lean_object* v_res_2460_; 
v_res_2460_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2457_, v_a_2458_);
lean_dec(v_fields_2457_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_fields_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_){
_start:
{
lean_object* v___x_2465_; 
v___x_2465_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2461_, v_a_2463_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_fields_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_, lean_object* v_a_2469_){
_start:
{
lean_object* v_res_2470_; 
v_res_2470_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_fields_2466_, v_a_2467_, v_a_2468_);
lean_dec_ref(v_a_2467_);
lean_dec(v_fields_2466_);
return v_res_2470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object* v_t_2471_, lean_object* v_k_2472_){
_start:
{
if (lean_obj_tag(v_t_2471_) == 0)
{
lean_object* v_k_2473_; lean_object* v_v_2474_; lean_object* v_l_2475_; lean_object* v_r_2476_; uint8_t v___x_2477_; 
v_k_2473_ = lean_ctor_get(v_t_2471_, 1);
v_v_2474_ = lean_ctor_get(v_t_2471_, 2);
v_l_2475_ = lean_ctor_get(v_t_2471_, 3);
v_r_2476_ = lean_ctor_get(v_t_2471_, 4);
v___x_2477_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2472_, v_k_2473_);
switch(v___x_2477_)
{
case 0:
{
v_t_2471_ = v_l_2475_;
goto _start;
}
case 1:
{
lean_object* v___x_2479_; 
lean_inc(v_v_2474_);
v___x_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2479_, 0, v_v_2474_);
return v___x_2479_;
}
default: 
{
v_t_2471_ = v_r_2476_;
goto _start;
}
}
}
else
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_box(0);
return v___x_2481_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object* v_t_2482_, lean_object* v_k_2483_){
_start:
{
lean_object* v_res_2484_; 
v_res_2484_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_2482_, v_k_2483_);
lean_dec(v_k_2483_);
lean_dec(v_t_2482_);
return v_res_2484_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0(void){
_start:
{
lean_object* v___x_2485_; 
v___x_2485_ = l_Array_instInhabited___redArg();
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object* v_msg_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_){
_start:
{
lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___f_2494_; lean_object* v___x_163499__overap_2495_; lean_object* v___x_2496_; 
v___x_2490_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_2491_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2492_, 0, v___x_2491_);
v___x_2493_ = l_instInhabitedOfMonad___redArg(v___x_2490_, v___x_2492_);
v___f_2494_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2494_, 0, v___x_2493_);
v___x_163499__overap_2495_ = lean_panic_fn_borrowed(v___f_2494_, v_msg_2486_);
lean_dec_ref(v___f_2494_);
lean_inc_ref(v___y_2487_);
v___x_2496_ = lean_apply_3(v___x_163499__overap_2495_, v___y_2487_, v___y_2488_, lean_box(0));
return v___x_2496_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v_msg_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_){
_start:
{
lean_object* v_res_2501_; 
v_res_2501_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v_msg_2497_, v___y_2498_, v___y_2499_);
lean_dec_ref(v___y_2498_);
return v_res_2501_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0(void){
_start:
{
lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; 
v___x_2502_ = lean_box(0);
v___x_2503_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_2504_ = l_instInhabitedOfMonad___redArg(v___x_2503_, v___x_2502_);
return v___x_2504_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_){
_start:
{
lean_object* v___x_2509_; lean_object* v___f_2510_; lean_object* v___x_162777__overap_2511_; lean_object* v___x_2512_; 
v___x_2509_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__5___closed__0);
v___f_2510_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2510_, 0, v___x_2509_);
v___x_162777__overap_2511_ = lean_panic_fn_borrowed(v___f_2510_, v_msg_2505_);
lean_dec_ref(v___f_2510_);
lean_inc_ref(v___y_2506_);
v___x_2512_ = lean_apply_3(v___x_162777__overap_2511_, v___y_2506_, v___y_2507_, lean_box(0));
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object* v_msg_2513_, lean_object* v___y_2514_, lean_object* v___y_2515_, lean_object* v___y_2516_){
_start:
{
lean_object* v_res_2517_; 
v_res_2517_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v_msg_2513_, v___y_2514_, v___y_2515_);
lean_dec_ref(v___y_2514_);
return v_res_2517_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object* v_msg_2518_){
_start:
{
lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2519_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2520_ = lean_panic_fn_borrowed(v___x_2519_, v_msg_2518_);
return v___x_2520_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2(void){
_start:
{
lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; 
v___x_2523_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1));
v___x_2524_ = lean_unsigned_to_nat(10u);
v___x_2525_ = lean_unsigned_to_nat(334u);
v___x_2526_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2527_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2528_ = l_mkPanicMessageWithDecl(v___x_2527_, v___x_2526_, v___x_2525_, v___x_2524_, v___x_2523_);
return v___x_2528_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4(void){
_start:
{
lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; 
v___x_2530_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3));
v___x_2531_ = lean_unsigned_to_nat(15u);
v___x_2532_ = lean_unsigned_to_nat(336u);
v___x_2533_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2534_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2535_ = l_mkPanicMessageWithDecl(v___x_2534_, v___x_2533_, v___x_2532_, v___x_2531_, v___x_2530_);
return v___x_2535_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8(void){
_start:
{
lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; 
v___x_2539_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7));
v___x_2540_ = lean_unsigned_to_nat(14u);
v___x_2541_ = lean_unsigned_to_nat(22u);
v___x_2542_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6));
v___x_2543_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5));
v___x_2544_ = l_mkPanicMessageWithDecl(v___x_2543_, v___x_2542_, v___x_2541_, v___x_2540_, v___x_2539_);
return v___x_2544_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t v___y_2545_, uint8_t v___x_2546_, lean_object* v_as_x27_2547_, lean_object* v_b_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_){
_start:
{
if (lean_obj_tag(v_as_x27_2547_) == 0)
{
lean_object* v___x_2552_; lean_object* v___x_2553_; 
v___x_2552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2552_, 0, v_b_2548_);
lean_ctor_set(v___x_2552_, 1, v___y_2550_);
v___x_2553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2553_, 0, v___x_2552_);
return v___x_2553_;
}
else
{
lean_object* v_head_2554_; lean_object* v_tail_2555_; lean_object* v___y_2557_; lean_object* v___y_2561_; lean_object* v___y_2596_; lean_object* v___x_2612_; 
v_head_2554_ = lean_ctor_get(v_as_x27_2547_, 0);
v_tail_2555_ = lean_ctor_get(v_as_x27_2547_, 1);
lean_inc(v_head_2554_);
lean_inc_ref(v___y_2549_);
v___x_2612_ = l_Lean_Environment_find_x3f(v___y_2549_, v_head_2554_, v___x_2546_);
if (lean_obj_tag(v___x_2612_) == 0)
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
v___x_2613_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_2614_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2613_);
v___y_2596_ = v___x_2614_;
goto v___jp_2595_;
}
else
{
lean_object* v_val_2615_; 
v_val_2615_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_val_2615_);
lean_dec_ref_known(v___x_2612_, 1);
v___y_2596_ = v_val_2615_;
goto v___jp_2595_;
}
v___jp_2556_:
{
lean_object* v___x_2558_; 
v___x_2558_ = lean_array_push(v_b_2548_, v___y_2557_);
v_as_x27_2547_ = v_tail_2555_;
v_b_2548_ = v___x_2558_;
goto _start;
}
v___jp_2560_:
{
uint8_t v_exportUnsafe_2562_; 
v_exportUnsafe_2562_ = lean_ctor_get_uint8(v___y_2550_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2562_ == 0)
{
lean_object* v___x_2563_; lean_object* v___x_2564_; 
lean_dec_ref(v___y_2561_);
lean_dec_ref(v_b_2548_);
v___x_2563_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2);
v___x_2564_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v___x_2563_, v___y_2549_, v___y_2550_);
if (lean_obj_tag(v___x_2564_) == 0)
{
lean_object* v_a_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2586_; 
v_a_2565_ = lean_ctor_get(v___x_2564_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2564_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2567_ = v___x_2564_;
v_isShared_2568_ = v_isSharedCheck_2586_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_a_2565_);
lean_dec(v___x_2564_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2586_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v_fst_2569_; 
v_fst_2569_ = lean_ctor_get(v_a_2565_, 0);
lean_inc(v_fst_2569_);
if (lean_obj_tag(v_fst_2569_) == 0)
{
lean_object* v_snd_2570_; lean_object* v___x_2572_; uint8_t v_isShared_2573_; uint8_t v_isSharedCheck_2581_; 
v_snd_2570_ = lean_ctor_get(v_a_2565_, 1);
v_isSharedCheck_2581_ = !lean_is_exclusive(v_a_2565_);
if (v_isSharedCheck_2581_ == 0)
{
lean_object* v_unused_2582_; 
v_unused_2582_ = lean_ctor_get(v_a_2565_, 0);
lean_dec(v_unused_2582_);
v___x_2572_ = v_a_2565_;
v_isShared_2573_ = v_isSharedCheck_2581_;
goto v_resetjp_2571_;
}
else
{
lean_inc(v_snd_2570_);
lean_dec(v_a_2565_);
v___x_2572_ = lean_box(0);
v_isShared_2573_ = v_isSharedCheck_2581_;
goto v_resetjp_2571_;
}
v_resetjp_2571_:
{
lean_object* v_a_2574_; lean_object* v___x_2576_; 
v_a_2574_ = lean_ctor_get(v_fst_2569_, 0);
lean_inc(v_a_2574_);
lean_dec_ref_known(v_fst_2569_, 1);
if (v_isShared_2573_ == 0)
{
lean_ctor_set(v___x_2572_, 0, v_a_2574_);
v___x_2576_ = v___x_2572_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2580_; 
v_reuseFailAlloc_2580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2580_, 0, v_a_2574_);
lean_ctor_set(v_reuseFailAlloc_2580_, 1, v_snd_2570_);
v___x_2576_ = v_reuseFailAlloc_2580_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
lean_object* v___x_2578_; 
if (v_isShared_2568_ == 0)
{
lean_ctor_set(v___x_2567_, 0, v___x_2576_);
v___x_2578_ = v___x_2567_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v___x_2576_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
}
else
{
lean_object* v_snd_2583_; lean_object* v_a_2584_; 
lean_del_object(v___x_2567_);
v_snd_2583_ = lean_ctor_get(v_a_2565_, 1);
lean_inc(v_snd_2583_);
lean_dec(v_a_2565_);
v_a_2584_ = lean_ctor_get(v_fst_2569_, 0);
lean_inc(v_a_2584_);
lean_dec_ref_known(v_fst_2569_, 1);
v_as_x27_2547_ = v_tail_2555_;
v_b_2548_ = v_a_2584_;
v___y_2550_ = v_snd_2583_;
goto _start;
}
}
}
else
{
lean_object* v_a_2587_; lean_object* v___x_2589_; uint8_t v_isShared_2590_; uint8_t v_isSharedCheck_2594_; 
v_a_2587_ = lean_ctor_get(v___x_2564_, 0);
v_isSharedCheck_2594_ = !lean_is_exclusive(v___x_2564_);
if (v_isSharedCheck_2594_ == 0)
{
v___x_2589_ = v___x_2564_;
v_isShared_2590_ = v_isSharedCheck_2594_;
goto v_resetjp_2588_;
}
else
{
lean_inc(v_a_2587_);
lean_dec(v___x_2564_);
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
else
{
v___y_2557_ = v___y_2561_;
goto v___jp_2556_;
}
}
v___jp_2595_:
{
if (lean_obj_tag(v___y_2596_) == 6)
{
lean_object* v_val_2597_; uint8_t v_isUnsafe_2598_; 
v_val_2597_ = lean_ctor_get(v___y_2596_, 0);
lean_inc_ref(v_val_2597_);
lean_dec_ref_known(v___y_2596_, 1);
v_isUnsafe_2598_ = lean_ctor_get_uint8(v_val_2597_, sizeof(void*)*5);
if (v_isUnsafe_2598_ == 0)
{
if (v___y_2545_ == 0)
{
v___y_2561_ = v_val_2597_;
goto v___jp_2560_;
}
else
{
v___y_2557_ = v_val_2597_;
goto v___jp_2556_;
}
}
else
{
v___y_2561_ = v_val_2597_;
goto v___jp_2560_;
}
}
else
{
lean_object* v___x_2599_; lean_object* v___x_2600_; 
lean_dec_ref(v___y_2596_);
v___x_2599_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4);
v___x_2600_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2599_, v___y_2549_, v___y_2550_);
if (lean_obj_tag(v___x_2600_) == 0)
{
lean_object* v_a_2601_; lean_object* v_snd_2602_; 
v_a_2601_ = lean_ctor_get(v___x_2600_, 0);
lean_inc(v_a_2601_);
lean_dec_ref_known(v___x_2600_, 1);
v_snd_2602_ = lean_ctor_get(v_a_2601_, 1);
lean_inc(v_snd_2602_);
lean_dec(v_a_2601_);
v_as_x27_2547_ = v_tail_2555_;
v___y_2550_ = v_snd_2602_;
goto _start;
}
else
{
lean_object* v_a_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
lean_dec_ref(v_b_2548_);
v_a_2604_ = lean_ctor_get(v___x_2600_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2600_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v___x_2600_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_a_2604_);
lean_dec(v___x_2600_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v___y_2616_, lean_object* v___x_2617_, lean_object* v_as_x27_2618_, lean_object* v_b_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_){
_start:
{
uint8_t v___y_172165__boxed_2623_; uint8_t v___x_172166__boxed_2624_; lean_object* v_res_2625_; 
v___y_172165__boxed_2623_ = lean_unbox(v___y_2616_);
v___x_172166__boxed_2624_ = lean_unbox(v___x_2617_);
v_res_2625_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_172165__boxed_2623_, v___x_172166__boxed_2624_, v_as_x27_2618_, v_b_2619_, v___y_2620_, v___y_2621_);
lean_dec_ref(v___y_2620_);
lean_dec(v_as_x27_2618_);
return v_res_2625_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object* v_msg_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_){
_start:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___f_2637_; lean_object* v___x_164180__overap_2638_; lean_object* v___x_2639_; 
v___x_2630_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_2631_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_2632_ = lean_box(1);
v___x_2633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2631_);
lean_ctor_set(v___x_2633_, 1, v___x_2632_);
v___x_2634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2634_, 0, v___x_2631_);
lean_ctor_set(v___x_2634_, 1, v___x_2633_);
v___x_2635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2634_);
v___x_2636_ = l_instInhabitedOfMonad___redArg(v___x_2630_, v___x_2635_);
v___f_2637_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2637_, 0, v___x_2636_);
v___x_164180__overap_2638_ = lean_panic_fn_borrowed(v___f_2637_, v_msg_2626_);
lean_dec_ref(v___f_2637_);
lean_inc_ref(v___y_2627_);
v___x_2639_ = lean_apply_3(v___x_164180__overap_2638_, v___y_2627_, v___y_2628_, lean_box(0));
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v_msg_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_){
_start:
{
lean_object* v_res_2644_; 
v_res_2644_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v_msg_2640_, v___y_2641_, v___y_2642_);
lean_dec_ref(v___y_2641_);
return v_res_2644_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2645_, lean_object* v___y_2646_, lean_object* v___y_2647_){
_start:
{
lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___f_2653_; lean_object* v___x_162765__overap_2654_; lean_object* v___x_2655_; 
v___x_2649_ = lean_obj_once(&l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10, &l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10_once, _init_l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___closed__10);
v___x_2650_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_2651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2651_, 0, v___x_2650_);
v___x_2652_ = l_instInhabitedOfMonad___redArg(v___x_2649_, v___x_2651_);
v___f_2653_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2653_, 0, v___x_2652_);
v___x_162765__overap_2654_ = lean_panic_fn_borrowed(v___f_2653_, v_msg_2645_);
lean_dec_ref(v___f_2653_);
lean_inc_ref(v___y_2646_);
v___x_2655_ = lean_apply_3(v___x_162765__overap_2654_, v___y_2646_, v___y_2647_, lean_box(0));
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2656_, v___y_2657_, v___y_2658_);
lean_dec_ref(v___y_2657_);
return v_res_2660_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2662_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_2663_ = lean_unsigned_to_nat(8u);
v___x_2664_ = lean_unsigned_to_nat(354u);
v___x_2665_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2666_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2667_ = l_mkPanicMessageWithDecl(v___x_2666_, v___x_2665_, v___x_2664_, v___x_2663_, v___x_2662_);
return v___x_2667_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3(void){
_start:
{
lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; 
v___x_2669_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2));
v___x_2670_ = lean_unsigned_to_nat(13u);
v___x_2671_ = lean_unsigned_to_nat(356u);
v___x_2672_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2673_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2674_ = l_mkPanicMessageWithDecl(v___x_2673_, v___x_2672_, v___x_2671_, v___x_2670_, v___x_2669_);
return v___x_2674_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t v___x_2675_, lean_object* v_init_2676_, lean_object* v_x_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_){
_start:
{
lean_object* v_d_2682_; lean_object* v___y_2683_; 
if (lean_obj_tag(v_x_2677_) == 0)
{
lean_object* v_k_2687_; lean_object* v_l_2688_; lean_object* v_r_2689_; lean_object* v___x_2690_; 
v_k_2687_ = lean_ctor_get(v_x_2677_, 1);
lean_inc(v_k_2687_);
v_l_2688_ = lean_ctor_get(v_x_2677_, 3);
lean_inc(v_l_2688_);
v_r_2689_ = lean_ctor_get(v_x_2677_, 4);
lean_inc(v_r_2689_);
lean_dec_ref_known(v_x_2677_, 5);
v___x_2690_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_2675_, v_init_2676_, v_l_2688_, v___y_2678_, v___y_2679_);
if (lean_obj_tag(v___x_2690_) == 0)
{
lean_object* v_a_2691_; lean_object* v_fst_2692_; 
v_a_2691_ = lean_ctor_get(v___x_2690_, 0);
lean_inc(v_a_2691_);
lean_dec_ref_known(v___x_2690_, 1);
v_fst_2692_ = lean_ctor_get(v_a_2691_, 0);
lean_inc(v_fst_2692_);
if (lean_obj_tag(v_fst_2692_) == 0)
{
lean_object* v_snd_2693_; lean_object* v_a_2694_; 
lean_dec(v_r_2689_);
lean_dec(v_k_2687_);
v_snd_2693_ = lean_ctor_get(v_a_2691_, 1);
lean_inc(v_snd_2693_);
lean_dec(v_a_2691_);
v_a_2694_ = lean_ctor_get(v_fst_2692_, 0);
lean_inc(v_a_2694_);
lean_dec_ref_known(v_fst_2692_, 1);
v_d_2682_ = v_a_2694_;
v___y_2683_ = v_snd_2693_;
goto v___jp_2681_;
}
else
{
lean_object* v_snd_2695_; lean_object* v_a_2696_; lean_object* v___y_2698_; lean_object* v___y_2702_; lean_object* v___x_2728_; 
v_snd_2695_ = lean_ctor_get(v_a_2691_, 1);
lean_inc(v_snd_2695_);
lean_dec(v_a_2691_);
v_a_2696_ = lean_ctor_get(v_fst_2692_, 0);
lean_inc(v_a_2696_);
lean_dec_ref_known(v_fst_2692_, 1);
lean_inc_ref(v___y_2678_);
v___x_2728_ = l_Lean_Environment_find_x3f(v___y_2678_, v_k_2687_, v___x_2675_);
if (lean_obj_tag(v___x_2728_) == 0)
{
lean_object* v___x_2729_; lean_object* v___x_2730_; 
v___x_2729_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_2730_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2729_);
v___y_2702_ = v___x_2730_;
goto v___jp_2701_;
}
else
{
lean_object* v_val_2731_; 
v_val_2731_ = lean_ctor_get(v___x_2728_, 0);
lean_inc(v_val_2731_);
lean_dec_ref_known(v___x_2728_, 1);
v___y_2702_ = v_val_2731_;
goto v___jp_2701_;
}
v___jp_2697_:
{
lean_object* v___x_2699_; 
v___x_2699_ = lean_array_push(v_a_2696_, v___y_2698_);
v_init_2676_ = v___x_2699_;
v_x_2677_ = v_r_2689_;
v___y_2679_ = v_snd_2695_;
goto _start;
}
v___jp_2701_:
{
if (lean_obj_tag(v___y_2702_) == 7)
{
lean_object* v_val_2703_; uint8_t v_isUnsafe_2704_; 
v_val_2703_ = lean_ctor_get(v___y_2702_, 0);
lean_inc_ref(v_val_2703_);
lean_dec_ref_known(v___y_2702_, 1);
v_isUnsafe_2704_ = lean_ctor_get_uint8(v_val_2703_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2704_ == 0)
{
v___y_2698_ = v_val_2703_;
goto v___jp_2697_;
}
else
{
if (v___x_2675_ == 0)
{
uint8_t v_exportUnsafe_2705_; 
v_exportUnsafe_2705_ = lean_ctor_get_uint8(v_snd_2695_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2705_ == 0)
{
lean_object* v___x_2706_; lean_object* v___x_2707_; 
lean_dec_ref(v_val_2703_);
lean_dec(v_a_2696_);
v___x_2706_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1);
v___x_2707_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2706_, v___y_2678_, v_snd_2695_);
if (lean_obj_tag(v___x_2707_) == 0)
{
lean_object* v_a_2708_; lean_object* v_fst_2709_; 
v_a_2708_ = lean_ctor_get(v___x_2707_, 0);
lean_inc(v_a_2708_);
lean_dec_ref_known(v___x_2707_, 1);
v_fst_2709_ = lean_ctor_get(v_a_2708_, 0);
lean_inc(v_fst_2709_);
if (lean_obj_tag(v_fst_2709_) == 0)
{
lean_object* v_snd_2710_; lean_object* v_a_2711_; 
lean_dec(v_r_2689_);
v_snd_2710_ = lean_ctor_get(v_a_2708_, 1);
lean_inc(v_snd_2710_);
lean_dec(v_a_2708_);
v_a_2711_ = lean_ctor_get(v_fst_2709_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v_fst_2709_, 1);
v_d_2682_ = v_a_2711_;
v___y_2683_ = v_snd_2710_;
goto v___jp_2681_;
}
else
{
lean_object* v_snd_2712_; lean_object* v_a_2713_; 
v_snd_2712_ = lean_ctor_get(v_a_2708_, 1);
lean_inc(v_snd_2712_);
lean_dec(v_a_2708_);
v_a_2713_ = lean_ctor_get(v_fst_2709_, 0);
lean_inc(v_a_2713_);
lean_dec_ref_known(v_fst_2709_, 1);
v_init_2676_ = v_a_2713_;
v_x_2677_ = v_r_2689_;
v___y_2679_ = v_snd_2712_;
goto _start;
}
}
else
{
lean_dec(v_r_2689_);
return v___x_2707_;
}
}
else
{
v___y_2698_ = v_val_2703_;
goto v___jp_2697_;
}
}
else
{
v___y_2698_ = v_val_2703_;
goto v___jp_2697_;
}
}
}
else
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
lean_dec_ref(v___y_2702_);
v___x_2715_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3);
v___x_2716_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2715_, v___y_2678_, v_snd_2695_);
if (lean_obj_tag(v___x_2716_) == 0)
{
lean_object* v_a_2717_; lean_object* v_snd_2718_; 
v_a_2717_ = lean_ctor_get(v___x_2716_, 0);
lean_inc(v_a_2717_);
lean_dec_ref_known(v___x_2716_, 1);
v_snd_2718_ = lean_ctor_get(v_a_2717_, 1);
lean_inc(v_snd_2718_);
lean_dec(v_a_2717_);
v_init_2676_ = v_a_2696_;
v_x_2677_ = v_r_2689_;
v___y_2679_ = v_snd_2718_;
goto _start;
}
else
{
lean_object* v_a_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2727_; 
lean_dec(v_a_2696_);
lean_dec(v_r_2689_);
v_a_2720_ = lean_ctor_get(v___x_2716_, 0);
v_isSharedCheck_2727_ = !lean_is_exclusive(v___x_2716_);
if (v_isSharedCheck_2727_ == 0)
{
v___x_2722_ = v___x_2716_;
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_a_2720_);
lean_dec(v___x_2716_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2725_; 
if (v_isShared_2723_ == 0)
{
v___x_2725_ = v___x_2722_;
goto v_reusejp_2724_;
}
else
{
lean_object* v_reuseFailAlloc_2726_; 
v_reuseFailAlloc_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2726_, 0, v_a_2720_);
v___x_2725_ = v_reuseFailAlloc_2726_;
goto v_reusejp_2724_;
}
v_reusejp_2724_:
{
return v___x_2725_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2689_);
lean_dec(v_k_2687_);
return v___x_2690_;
}
}
else
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v___x_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2732_, 0, v_init_2676_);
v___x_2733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2733_, 0, v___x_2732_);
lean_ctor_set(v___x_2733_, 1, v___y_2679_);
v___x_2734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2733_);
return v___x_2734_;
}
v___jp_2681_:
{
lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2684_, 0, v_d_2682_);
v___x_2685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2685_, 0, v___x_2684_);
lean_ctor_set(v___x_2685_, 1, v___y_2683_);
v___x_2686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2685_);
return v___x_2686_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v___x_2735_, lean_object* v_init_2736_, lean_object* v_x_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_){
_start:
{
uint8_t v___x_172494__boxed_2741_; lean_object* v_res_2742_; 
v___x_172494__boxed_2741_ = lean_unbox(v___x_2735_);
v_res_2742_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_172494__boxed_2741_, v_init_2736_, v_x_2737_, v___y_2738_, v___y_2739_);
lean_dec_ref(v___y_2738_);
return v_res_2742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t v_sz_2743_, size_t v_i_2744_, lean_object* v_bs_2745_){
_start:
{
uint8_t v___x_2746_; 
v___x_2746_ = lean_usize_dec_lt(v_i_2744_, v_sz_2743_);
if (v___x_2746_ == 0)
{
return v_bs_2745_;
}
else
{
lean_object* v_v_2747_; lean_object* v___x_2748_; lean_object* v_bs_x27_2749_; size_t v___x_2750_; size_t v___x_2751_; lean_object* v___x_2752_; 
v_v_2747_ = lean_array_uget(v_bs_2745_, v_i_2744_);
v___x_2748_ = lean_unsigned_to_nat(0u);
v_bs_x27_2749_ = lean_array_uset(v_bs_2745_, v_i_2744_, v___x_2748_);
v___x_2750_ = ((size_t)1ULL);
v___x_2751_ = lean_usize_add(v_i_2744_, v___x_2750_);
v___x_2752_ = lean_array_uset(v_bs_x27_2749_, v_i_2744_, v_v_2747_);
v_i_2744_ = v___x_2751_;
v_bs_2745_ = v___x_2752_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object* v_sz_2754_, lean_object* v_i_2755_, lean_object* v_bs_2756_){
_start:
{
size_t v_sz_boxed_2757_; size_t v_i_boxed_2758_; lean_object* v_res_2759_; 
v_sz_boxed_2757_ = lean_unbox_usize(v_sz_2754_);
lean_dec(v_sz_2754_);
v_i_boxed_2758_ = lean_unbox_usize(v_i_2755_);
lean_dec(v_i_2755_);
v_res_2759_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_boxed_2757_, v_i_boxed_2758_, v_bs_2756_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object* v_a_2760_){
_start:
{
size_t v_sz_2761_; size_t v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v_sz_2761_ = lean_array_size(v_a_2760_);
v___x_2762_ = ((size_t)0ULL);
v___x_2763_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_2761_, v___x_2762_, v_a_2760_);
v___x_2764_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2763_);
return v___x_2764_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object* v_a_2765_){
_start:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; 
v___x_2766_ = lean_array_mk(v_a_2765_);
v___x_2767_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v___x_2766_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_2768_, size_t v_sz_2769_, size_t v_i_2770_, lean_object* v_b_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_){
_start:
{
uint8_t v___x_2775_; 
v___x_2775_ = lean_usize_dec_lt(v_i_2770_, v_sz_2769_);
if (v___x_2775_ == 0)
{
lean_object* v___x_2776_; lean_object* v___x_2777_; 
v___x_2776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2776_, 0, v_b_2771_);
lean_ctor_set(v___x_2776_, 1, v___y_2773_);
v___x_2777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2777_, 0, v___x_2776_);
return v___x_2777_;
}
else
{
lean_object* v_visitedNames_2778_; lean_object* v_visitedLevels_2779_; lean_object* v_visitedExprs_2780_; lean_object* v_visitedConstants_2781_; lean_object* v_noMDataExprs_2782_; uint8_t v_exportMData_2783_; uint8_t v_exportUnsafe_2784_; uint8_t v_ignoreMissing_2785_; lean_object* v_recursorMap_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2805_; 
v_visitedNames_2778_ = lean_ctor_get(v___y_2773_, 0);
v_visitedLevels_2779_ = lean_ctor_get(v___y_2773_, 1);
v_visitedExprs_2780_ = lean_ctor_get(v___y_2773_, 2);
v_visitedConstants_2781_ = lean_ctor_get(v___y_2773_, 3);
v_noMDataExprs_2782_ = lean_ctor_get(v___y_2773_, 4);
v_exportMData_2783_ = lean_ctor_get_uint8(v___y_2773_, sizeof(void*)*6);
v_exportUnsafe_2784_ = lean_ctor_get_uint8(v___y_2773_, sizeof(void*)*6 + 1);
v_ignoreMissing_2785_ = lean_ctor_get_uint8(v___y_2773_, sizeof(void*)*6 + 2);
v_recursorMap_2786_ = lean_ctor_get(v___y_2773_, 5);
v_isSharedCheck_2805_ = !lean_is_exclusive(v___y_2773_);
if (v_isSharedCheck_2805_ == 0)
{
v___x_2788_ = v___y_2773_;
v_isShared_2789_ = v_isSharedCheck_2805_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_recursorMap_2786_);
lean_inc(v_noMDataExprs_2782_);
lean_inc(v_visitedConstants_2781_);
lean_inc(v_visitedExprs_2780_);
lean_inc(v_visitedLevels_2779_);
lean_inc(v_visitedNames_2778_);
lean_dec(v___y_2773_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2805_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v_a_2790_; lean_object* v_toConstantVal_2791_; lean_object* v_name_2792_; lean_object* v_type_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2797_; 
v_a_2790_ = lean_array_uget_borrowed(v_as_2768_, v_i_2770_);
v_toConstantVal_2791_ = lean_ctor_get(v_a_2790_, 0);
v_name_2792_ = lean_ctor_get(v_toConstantVal_2791_, 0);
v_type_2793_ = lean_ctor_get(v_toConstantVal_2791_, 2);
v___x_2794_ = lean_box(0);
lean_inc(v_name_2792_);
v___x_2795_ = l_Lean_NameHashSet_insert(v_visitedConstants_2781_, v_name_2792_);
if (v_isShared_2789_ == 0)
{
lean_ctor_set(v___x_2788_, 3, v___x_2795_);
v___x_2797_ = v___x_2788_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v_visitedNames_2778_);
lean_ctor_set(v_reuseFailAlloc_2804_, 1, v_visitedLevels_2779_);
lean_ctor_set(v_reuseFailAlloc_2804_, 2, v_visitedExprs_2780_);
lean_ctor_set(v_reuseFailAlloc_2804_, 3, v___x_2795_);
lean_ctor_set(v_reuseFailAlloc_2804_, 4, v_noMDataExprs_2782_);
lean_ctor_set(v_reuseFailAlloc_2804_, 5, v_recursorMap_2786_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*6, v_exportMData_2783_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*6 + 1, v_exportUnsafe_2784_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*6 + 2, v_ignoreMissing_2785_);
v___x_2797_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
lean_object* v___x_2798_; 
lean_inc_ref(v_type_2793_);
v___x_2798_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_2793_, v___y_2772_, v___x_2797_);
if (lean_obj_tag(v___x_2798_) == 0)
{
lean_object* v_a_2799_; lean_object* v_snd_2800_; size_t v___x_2801_; size_t v___x_2802_; 
v_a_2799_ = lean_ctor_get(v___x_2798_, 0);
lean_inc(v_a_2799_);
lean_dec_ref_known(v___x_2798_, 1);
v_snd_2800_ = lean_ctor_get(v_a_2799_, 1);
lean_inc(v_snd_2800_);
lean_dec(v_a_2799_);
v___x_2801_ = ((size_t)1ULL);
v___x_2802_ = lean_usize_add(v_i_2770_, v___x_2801_);
v_i_2770_ = v___x_2802_;
v_b_2771_ = v___x_2794_;
v___y_2773_ = v_snd_2800_;
goto _start;
}
else
{
return v___x_2798_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object* v_as_x27_2806_, lean_object* v_b_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_){
_start:
{
if (lean_obj_tag(v_as_x27_2806_) == 0)
{
lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2811_, 0, v_b_2807_);
lean_ctor_set(v___x_2811_, 1, v___y_2809_);
v___x_2812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2812_, 0, v___x_2811_);
return v___x_2812_;
}
else
{
lean_object* v_head_2813_; lean_object* v_tail_2814_; lean_object* v_rhs_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; 
v_head_2813_ = lean_ctor_get(v_as_x27_2806_, 0);
v_tail_2814_ = lean_ctor_get(v_as_x27_2806_, 1);
v_rhs_2815_ = lean_ctor_get(v_head_2813_, 2);
v___x_2816_ = lean_box(0);
lean_inc_ref(v_rhs_2815_);
v___x_2817_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_2815_, v___y_2808_, v___y_2809_);
if (lean_obj_tag(v___x_2817_) == 0)
{
lean_object* v_a_2818_; lean_object* v_snd_2819_; 
v_a_2818_ = lean_ctor_get(v___x_2817_, 0);
lean_inc(v_a_2818_);
lean_dec_ref_known(v___x_2817_, 1);
v_snd_2819_ = lean_ctor_get(v_a_2818_, 1);
lean_inc(v_snd_2819_);
lean_dec(v_a_2818_);
v_as_x27_2806_ = v_tail_2814_;
v_b_2807_ = v___x_2816_;
v___y_2809_ = v_snd_2819_;
goto _start;
}
else
{
return v___x_2817_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_as_2821_, size_t v_sz_2822_, size_t v_i_2823_, lean_object* v_b_2824_, lean_object* v___y_2825_, lean_object* v___y_2826_){
_start:
{
uint8_t v___x_2828_; 
v___x_2828_ = lean_usize_dec_lt(v_i_2823_, v_sz_2822_);
if (v___x_2828_ == 0)
{
lean_object* v___x_2829_; lean_object* v___x_2830_; 
v___x_2829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2829_, 0, v_b_2824_);
lean_ctor_set(v___x_2829_, 1, v___y_2826_);
v___x_2830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2830_, 0, v___x_2829_);
return v___x_2830_;
}
else
{
lean_object* v_a_2831_; lean_object* v_rules_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; 
v_a_2831_ = lean_array_uget_borrowed(v_as_2821_, v_i_2823_);
v_rules_2832_ = lean_ctor_get(v_a_2831_, 6);
v___x_2833_ = lean_box(0);
v___x_2834_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_rules_2832_, v___x_2833_, v___y_2825_, v___y_2826_);
if (lean_obj_tag(v___x_2834_) == 0)
{
lean_object* v_a_2835_; lean_object* v_snd_2836_; size_t v___x_2837_; size_t v___x_2838_; 
v_a_2835_ = lean_ctor_get(v___x_2834_, 0);
lean_inc(v_a_2835_);
lean_dec_ref_known(v___x_2834_, 1);
v_snd_2836_ = lean_ctor_get(v_a_2835_, 1);
lean_inc(v_snd_2836_);
lean_dec(v_a_2835_);
v___x_2837_ = ((size_t)1ULL);
v___x_2838_ = lean_usize_add(v_i_2823_, v___x_2837_);
v_i_2823_ = v___x_2838_;
v_b_2824_ = v___x_2833_;
v___y_2826_ = v_snd_2836_;
goto _start;
}
else
{
return v___x_2834_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; 
v___x_2840_ = lean_box(0);
v___x_2841_ = lean_unsigned_to_nat(16u);
v___x_2842_ = lean_mk_array(v___x_2841_, v___x_2840_);
return v___x_2842_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; 
v___x_2843_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_2844_ = lean_unsigned_to_nat(0u);
v___x_2845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2845_, 0, v___x_2844_);
lean_ctor_set(v___x_2845_, 1, v___x_2843_);
return v___x_2845_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_2865_, lean_object* v_a_2866_){
_start:
{
lean_object* v_visitedConstants_2872_; lean_object* v_nat_2873_; uint8_t v___x_2874_; 
v_visitedConstants_2872_ = lean_ctor_get(v_a_2866_, 3);
v_nat_2873_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_2874_ = l_Lean_NameHashSet_contains(v_visitedConstants_2872_, v_nat_2873_);
if (v___x_2874_ == 0)
{
lean_object* v___x_2875_; 
lean_inc_ref(v_a_2865_);
v___x_2875_ = l_Lean_Environment_find_x3f(v_a_2865_, v_nat_2873_, v___x_2874_);
if (lean_obj_tag(v___x_2875_) == 0)
{
goto v___jp_2868_;
}
else
{
lean_object* v___x_2876_; 
lean_dec_ref_known(v___x_2875_, 1);
v___x_2876_ = l_LeanExport_dumpConstant(v_nat_2873_, v_a_2865_, v_a_2866_);
return v___x_2876_;
}
}
else
{
goto v___jp_2868_;
}
v___jp_2868_:
{
lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; 
v___x_2869_ = lean_box(0);
v___x_2870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2870_, 0, v___x_2869_);
lean_ctor_set(v___x_2870_, 1, v_a_2866_);
v___x_2871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
return v___x_2871_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_2888_, lean_object* v_a_2889_){
_start:
{
lean_object* v___y_2892_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v_visitedConstants_2899_; lean_object* v_visitedConstants_2904_; lean_object* v_charOfNat_2905_; uint8_t v___x_2906_; 
v_visitedConstants_2904_ = lean_ctor_get(v_a_2889_, 3);
v_charOfNat_2905_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5));
v___x_2906_ = l_Lean_NameHashSet_contains(v_visitedConstants_2904_, v_charOfNat_2905_);
if (v___x_2906_ == 0)
{
lean_object* v___x_2907_; 
lean_inc_ref(v_a_2888_);
v___x_2907_ = l_Lean_Environment_find_x3f(v_a_2888_, v_charOfNat_2905_, v___x_2906_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_inc_ref(v_visitedConstants_2904_);
v___y_2897_ = v_a_2888_;
v___y_2898_ = v_a_2889_;
v_visitedConstants_2899_ = v_visitedConstants_2904_;
goto v___jp_2896_;
}
else
{
lean_object* v___x_2908_; 
lean_dec_ref_known(v___x_2907_, 1);
v___x_2908_ = l_LeanExport_dumpConstant(v_charOfNat_2905_, v_a_2888_, v_a_2889_);
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v_a_2909_; lean_object* v_snd_2910_; lean_object* v_visitedConstants_2911_; 
v_a_2909_ = lean_ctor_get(v___x_2908_, 0);
lean_inc(v_a_2909_);
lean_dec_ref_known(v___x_2908_, 1);
v_snd_2910_ = lean_ctor_get(v_a_2909_, 1);
lean_inc(v_snd_2910_);
lean_dec(v_a_2909_);
v_visitedConstants_2911_ = lean_ctor_get(v_snd_2910_, 3);
lean_inc_ref(v_visitedConstants_2911_);
v___y_2897_ = v_a_2888_;
v___y_2898_ = v_snd_2910_;
v_visitedConstants_2899_ = v_visitedConstants_2911_;
goto v___jp_2896_;
}
else
{
return v___x_2908_;
}
}
}
else
{
lean_inc_ref(v_visitedConstants_2904_);
v___y_2897_ = v_a_2888_;
v___y_2898_ = v_a_2889_;
v_visitedConstants_2899_ = v_visitedConstants_2904_;
goto v___jp_2896_;
}
v___jp_2891_:
{
lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2893_ = lean_box(0);
v___x_2894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2894_, 0, v___x_2893_);
lean_ctor_set(v___x_2894_, 1, v___y_2892_);
v___x_2895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2895_, 0, v___x_2894_);
return v___x_2895_;
}
v___jp_2896_:
{
lean_object* v___x_2900_; uint8_t v___x_2901_; 
v___x_2900_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2));
v___x_2901_ = l_Lean_NameHashSet_contains(v_visitedConstants_2899_, v___x_2900_);
lean_dec_ref(v_visitedConstants_2899_);
if (v___x_2901_ == 0)
{
lean_object* v___x_2902_; 
lean_inc_ref(v___y_2897_);
v___x_2902_ = l_Lean_Environment_find_x3f(v___y_2897_, v___x_2900_, v___x_2901_);
if (lean_obj_tag(v___x_2902_) == 0)
{
v___y_2892_ = v___y_2898_;
goto v___jp_2891_;
}
else
{
lean_object* v___x_2903_; 
lean_dec_ref_known(v___x_2902_, 1);
v___x_2903_ = l_LeanExport_dumpConstant(v___x_2900_, v___y_2897_, v___y_2898_);
return v___x_2903_;
}
}
else
{
v___y_2892_ = v___y_2898_;
goto v___jp_2891_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__26(void){
_start:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2922_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__25));
v___x_2923_ = lean_unsigned_to_nat(29u);
v___x_2924_ = lean_unsigned_to_nat(177u);
v___x_2925_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__24));
v___x_2926_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2927_ = l_mkPanicMessageWithDecl(v___x_2926_, v___x_2925_, v___x_2924_, v___x_2923_, v___x_2922_);
return v___x_2927_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_2928_, lean_object* v_a_2929_, lean_object* v_a_2930_){
_start:
{
lean_object* v_visitedNames_2932_; lean_object* v_visitedLevels_2933_; lean_object* v_visitedExprs_2934_; lean_object* v_visitedConstants_2935_; lean_object* v_noMDataExprs_2936_; uint8_t v_exportMData_2937_; uint8_t v_exportUnsafe_2938_; uint8_t v_ignoreMissing_2939_; lean_object* v_recursorMap_2940_; lean_object* v___x_2941_; 
v_visitedNames_2932_ = lean_ctor_get(v_a_2930_, 0);
v_visitedLevels_2933_ = lean_ctor_get(v_a_2930_, 1);
v_visitedExprs_2934_ = lean_ctor_get(v_a_2930_, 2);
v_visitedConstants_2935_ = lean_ctor_get(v_a_2930_, 3);
v_noMDataExprs_2936_ = lean_ctor_get(v_a_2930_, 4);
v_exportMData_2937_ = lean_ctor_get_uint8(v_a_2930_, sizeof(void*)*6);
v_exportUnsafe_2938_ = lean_ctor_get_uint8(v_a_2930_, sizeof(void*)*6 + 1);
v_ignoreMissing_2939_ = lean_ctor_get_uint8(v_a_2930_, sizeof(void*)*6 + 2);
v_recursorMap_2940_ = lean_ctor_get(v_a_2930_, 5);
v___x_2941_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_2934_, v_e_2928_);
if (lean_obj_tag(v___x_2941_) == 1)
{
lean_object* v_val_2942_; lean_object* v___x_2944_; uint8_t v_isShared_2945_; uint8_t v_isSharedCheck_2950_; 
lean_dec_ref(v_e_2928_);
v_val_2942_ = lean_ctor_get(v___x_2941_, 0);
v_isSharedCheck_2950_ = !lean_is_exclusive(v___x_2941_);
if (v_isSharedCheck_2950_ == 0)
{
v___x_2944_ = v___x_2941_;
v_isShared_2945_ = v_isSharedCheck_2950_;
goto v_resetjp_2943_;
}
else
{
lean_inc(v_val_2942_);
lean_dec(v___x_2941_);
v___x_2944_ = lean_box(0);
v_isShared_2945_ = v_isSharedCheck_2950_;
goto v_resetjp_2943_;
}
v_resetjp_2943_:
{
lean_object* v___x_2946_; lean_object* v___x_2948_; 
v___x_2946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2946_, 0, v_val_2942_);
lean_ctor_set(v___x_2946_, 1, v_a_2930_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set_tag(v___x_2944_, 0);
lean_ctor_set(v___x_2944_, 0, v___x_2946_);
v___x_2948_ = v___x_2944_;
goto v_reusejp_2947_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v___x_2946_);
v___x_2948_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2947_;
}
v_reusejp_2947_:
{
return v___x_2948_;
}
}
}
else
{
lean_object* v___x_2951_; lean_object* v_fst_2953_; lean_object* v_visitedNames_2954_; lean_object* v_visitedLevels_2955_; lean_object* v_visitedExprs_2956_; lean_object* v_visitedConstants_2957_; lean_object* v_noMDataExprs_2958_; uint8_t v_exportMData_2959_; uint8_t v_exportUnsafe_2960_; uint8_t v_ignoreMissing_2961_; lean_object* v_recursorMap_2962_; lean_object* v_fst_2989_; lean_object* v_snd_2990_; 
lean_dec(v___x_2941_);
v___x_2951_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
switch(lean_obj_tag(v_e_2928_))
{
case 0:
{
lean_object* v_deBruijnIndex_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; 
lean_inc(v_recursorMap_2940_);
lean_inc_ref(v_noMDataExprs_2936_);
lean_inc_ref(v_visitedConstants_2935_);
lean_inc_ref(v_visitedExprs_2934_);
lean_inc_ref(v_visitedLevels_2933_);
lean_inc_ref(v_visitedNames_2932_);
lean_dec_ref(v_a_2930_);
v_deBruijnIndex_3000_ = lean_ctor_get(v_e_2928_, 0);
v___x_3001_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__1));
lean_inc(v_deBruijnIndex_3000_);
v___x_3002_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_3000_);
v___x_3003_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3003_, 0, v___x_3002_);
v___x_3004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3004_, 0, v___x_3001_);
lean_ctor_set(v___x_3004_, 1, v___x_3003_);
v___x_3005_ = lean_box(0);
v___x_3006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3006_, 0, v___x_3004_);
lean_ctor_set(v___x_3006_, 1, v___x_3005_);
v___x_3007_ = l_Lean_Json_mkObj(v___x_3006_);
lean_dec_ref_known(v___x_3006_, 2);
v_fst_2953_ = v___x_3007_;
v_visitedNames_2954_ = v_visitedNames_2932_;
v_visitedLevels_2955_ = v_visitedLevels_2933_;
v_visitedExprs_2956_ = v_visitedExprs_2934_;
v_visitedConstants_2957_ = v_visitedConstants_2935_;
v_noMDataExprs_2958_ = v_noMDataExprs_2936_;
v_exportMData_2959_ = v_exportMData_2937_;
v_exportUnsafe_2960_ = v_exportUnsafe_2938_;
v_ignoreMissing_2961_ = v_ignoreMissing_2939_;
v_recursorMap_2962_ = v_recursorMap_2940_;
goto v___jp_2952_;
}
case 3:
{
lean_object* v_u_3008_; lean_object* v___x_3009_; 
v_u_3008_ = lean_ctor_get(v_e_2928_, 0);
lean_inc(v_u_3008_);
v___x_3009_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3008_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3031_; 
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3031_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3031_ == 0)
{
v___x_3012_ = v___x_3009_;
v_isShared_3013_ = v_isSharedCheck_3031_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_a_3010_);
lean_dec(v___x_3009_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3031_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
lean_object* v_fst_3014_; lean_object* v_snd_3015_; lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3030_; 
v_fst_3014_ = lean_ctor_get(v_a_3010_, 0);
v_snd_3015_ = lean_ctor_get(v_a_3010_, 1);
v_isSharedCheck_3030_ = !lean_is_exclusive(v_a_3010_);
if (v_isSharedCheck_3030_ == 0)
{
v___x_3017_ = v_a_3010_;
v_isShared_3018_ = v_isSharedCheck_3030_;
goto v_resetjp_3016_;
}
else
{
lean_inc(v_snd_3015_);
lean_inc(v_fst_3014_);
lean_dec(v_a_3010_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3030_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3022_; 
v___x_3019_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3020_ = l_Lean_JsonNumber_fromNat(v_fst_3014_);
if (v_isShared_3013_ == 0)
{
lean_ctor_set_tag(v___x_3012_, 2);
lean_ctor_set(v___x_3012_, 0, v___x_3020_);
v___x_3022_ = v___x_3012_;
goto v_reusejp_3021_;
}
else
{
lean_object* v_reuseFailAlloc_3029_; 
v_reuseFailAlloc_3029_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3029_, 0, v___x_3020_);
v___x_3022_ = v_reuseFailAlloc_3029_;
goto v_reusejp_3021_;
}
v_reusejp_3021_:
{
lean_object* v___x_3024_; 
if (v_isShared_3018_ == 0)
{
lean_ctor_set(v___x_3017_, 1, v___x_3022_);
lean_ctor_set(v___x_3017_, 0, v___x_3019_);
v___x_3024_ = v___x_3017_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v___x_3019_);
lean_ctor_set(v_reuseFailAlloc_3028_, 1, v___x_3022_);
v___x_3024_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; 
v___x_3025_ = lean_box(0);
v___x_3026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3024_);
lean_ctor_set(v___x_3026_, 1, v___x_3025_);
v___x_3027_ = l_Lean_Json_mkObj(v___x_3026_);
lean_dec_ref_known(v___x_3026_, 2);
v_fst_2989_ = v___x_3027_;
v_snd_2990_ = v_snd_3015_;
goto v___jp_2988_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 1);
return v___x_3009_;
}
}
case 4:
{
lean_object* v_declName_3032_; lean_object* v_us_3033_; lean_object* v___x_3034_; 
v_declName_3032_ = lean_ctor_get(v_e_2928_, 0);
v_us_3033_ = lean_ctor_get(v_e_2928_, 1);
lean_inc(v_declName_3032_);
v___x_3034_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3032_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3034_) == 0)
{
lean_object* v_a_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3082_; 
v_a_3035_ = lean_ctor_get(v___x_3034_, 0);
v_isSharedCheck_3082_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3082_ == 0)
{
v___x_3037_ = v___x_3034_;
v_isShared_3038_ = v_isSharedCheck_3082_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_a_3035_);
lean_dec(v___x_3034_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3082_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v_fst_3039_; lean_object* v_snd_3040_; lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3081_; 
v_fst_3039_ = lean_ctor_get(v_a_3035_, 0);
v_snd_3040_ = lean_ctor_get(v_a_3035_, 1);
v_isSharedCheck_3081_ = !lean_is_exclusive(v_a_3035_);
if (v_isSharedCheck_3081_ == 0)
{
v___x_3042_ = v_a_3035_;
v_isShared_3043_ = v_isSharedCheck_3081_;
goto v_resetjp_3041_;
}
else
{
lean_inc(v_snd_3040_);
lean_inc(v_fst_3039_);
lean_dec(v_a_3035_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3081_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v___x_3044_; lean_object* v___x_3045_; 
v___x_3044_ = lean_box(0);
lean_inc(v_us_3033_);
v___x_3045_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3033_, v___x_3044_, v_a_2929_, v_snd_3040_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v_a_3046_; lean_object* v_fst_3047_; lean_object* v_snd_3048_; lean_object* v___x_3050_; uint8_t v_isShared_3051_; uint8_t v_isSharedCheck_3072_; 
v_a_3046_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_a_3046_);
lean_dec_ref_known(v___x_3045_, 1);
v_fst_3047_ = lean_ctor_get(v_a_3046_, 0);
v_snd_3048_ = lean_ctor_get(v_a_3046_, 1);
v_isSharedCheck_3072_ = !lean_is_exclusive(v_a_3046_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_3050_ = v_a_3046_;
v_isShared_3051_ = v_isSharedCheck_3072_;
goto v_resetjp_3049_;
}
else
{
lean_inc(v_snd_3048_);
lean_inc(v_fst_3047_);
lean_dec(v_a_3046_);
v___x_3050_ = lean_box(0);
v_isShared_3051_ = v_isSharedCheck_3072_;
goto v_resetjp_3049_;
}
v_resetjp_3049_:
{
lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3056_; 
v___x_3052_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__3));
v___x_3053_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3054_ = l_Lean_JsonNumber_fromNat(v_fst_3039_);
if (v_isShared_3038_ == 0)
{
lean_ctor_set_tag(v___x_3037_, 2);
lean_ctor_set(v___x_3037_, 0, v___x_3054_);
v___x_3056_ = v___x_3037_;
goto v_reusejp_3055_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v___x_3054_);
v___x_3056_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3055_;
}
v_reusejp_3055_:
{
lean_object* v___x_3058_; 
if (v_isShared_3051_ == 0)
{
lean_ctor_set(v___x_3050_, 1, v___x_3056_);
lean_ctor_set(v___x_3050_, 0, v___x_3053_);
v___x_3058_ = v___x_3050_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3070_; 
v_reuseFailAlloc_3070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3070_, 0, v___x_3053_);
lean_ctor_set(v_reuseFailAlloc_3070_, 1, v___x_3056_);
v___x_3058_ = v_reuseFailAlloc_3070_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3062_; 
v___x_3059_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__4));
v___x_3060_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_3047_);
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3060_);
lean_ctor_set(v___x_3042_, 0, v___x_3059_);
v___x_3062_ = v___x_3042_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3069_; 
v_reuseFailAlloc_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3069_, 0, v___x_3059_);
lean_ctor_set(v_reuseFailAlloc_3069_, 1, v___x_3060_);
v___x_3062_ = v_reuseFailAlloc_3069_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; 
v___x_3063_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3063_, 0, v___x_3062_);
lean_ctor_set(v___x_3063_, 1, v___x_3044_);
v___x_3064_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3064_, 0, v___x_3058_);
lean_ctor_set(v___x_3064_, 1, v___x_3063_);
v___x_3065_ = l_Lean_Json_mkObj(v___x_3064_);
lean_dec_ref_known(v___x_3064_, 2);
v___x_3066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3052_);
lean_ctor_set(v___x_3066_, 1, v___x_3065_);
v___x_3067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3067_, 0, v___x_3066_);
lean_ctor_set(v___x_3067_, 1, v___x_3044_);
v___x_3068_ = l_Lean_Json_mkObj(v___x_3067_);
lean_dec_ref_known(v___x_3067_, 2);
v_fst_2989_ = v___x_3068_;
v_snd_2990_ = v_snd_3048_;
goto v___jp_2988_;
}
}
}
}
}
else
{
lean_object* v_a_3073_; lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3080_; 
lean_del_object(v___x_3042_);
lean_dec(v_fst_3039_);
lean_del_object(v___x_3037_);
lean_dec_ref_known(v_e_2928_, 2);
v_a_3073_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3080_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3080_ == 0)
{
v___x_3075_ = v___x_3045_;
v_isShared_3076_ = v_isSharedCheck_3080_;
goto v_resetjp_3074_;
}
else
{
lean_inc(v_a_3073_);
lean_dec(v___x_3045_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3080_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
lean_object* v___x_3078_; 
if (v_isShared_3076_ == 0)
{
v___x_3078_ = v___x_3075_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v_a_3073_);
v___x_3078_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
return v___x_3078_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 2);
return v___x_3034_;
}
}
case 5:
{
lean_object* v_fn_3083_; lean_object* v_arg_3084_; lean_object* v___x_3085_; 
v_fn_3083_ = lean_ctor_get(v_e_2928_, 0);
v_arg_3084_ = lean_ctor_get(v_e_2928_, 1);
lean_inc_ref(v_fn_3083_);
v___x_3085_ = l_LeanExport_dumpExprAux(v_fn_3083_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3085_) == 0)
{
lean_object* v_a_3086_; lean_object* v___x_3088_; uint8_t v_isShared_3089_; uint8_t v_isSharedCheck_3132_; 
v_a_3086_ = lean_ctor_get(v___x_3085_, 0);
v_isSharedCheck_3132_ = !lean_is_exclusive(v___x_3085_);
if (v_isSharedCheck_3132_ == 0)
{
v___x_3088_ = v___x_3085_;
v_isShared_3089_ = v_isSharedCheck_3132_;
goto v_resetjp_3087_;
}
else
{
lean_inc(v_a_3086_);
lean_dec(v___x_3085_);
v___x_3088_ = lean_box(0);
v_isShared_3089_ = v_isSharedCheck_3132_;
goto v_resetjp_3087_;
}
v_resetjp_3087_:
{
lean_object* v_fst_3090_; lean_object* v_snd_3091_; lean_object* v___x_3093_; uint8_t v_isShared_3094_; uint8_t v_isSharedCheck_3131_; 
v_fst_3090_ = lean_ctor_get(v_a_3086_, 0);
v_snd_3091_ = lean_ctor_get(v_a_3086_, 1);
v_isSharedCheck_3131_ = !lean_is_exclusive(v_a_3086_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3093_ = v_a_3086_;
v_isShared_3094_ = v_isSharedCheck_3131_;
goto v_resetjp_3092_;
}
else
{
lean_inc(v_snd_3091_);
lean_inc(v_fst_3090_);
lean_dec(v_a_3086_);
v___x_3093_ = lean_box(0);
v_isShared_3094_ = v_isSharedCheck_3131_;
goto v_resetjp_3092_;
}
v_resetjp_3092_:
{
lean_object* v___x_3095_; 
lean_inc_ref(v_arg_3084_);
v___x_3095_ = l_LeanExport_dumpExprAux(v_arg_3084_, v_a_2929_, v_snd_3091_);
if (lean_obj_tag(v___x_3095_) == 0)
{
lean_object* v_a_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3130_; 
v_a_3096_ = lean_ctor_get(v___x_3095_, 0);
v_isSharedCheck_3130_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3130_ == 0)
{
v___x_3098_ = v___x_3095_;
v_isShared_3099_ = v_isSharedCheck_3130_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_a_3096_);
lean_dec(v___x_3095_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3130_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v_fst_3100_; lean_object* v_snd_3101_; lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3129_; 
v_fst_3100_ = lean_ctor_get(v_a_3096_, 0);
v_snd_3101_ = lean_ctor_get(v_a_3096_, 1);
v_isSharedCheck_3129_ = !lean_is_exclusive(v_a_3096_);
if (v_isSharedCheck_3129_ == 0)
{
v___x_3103_ = v_a_3096_;
v_isShared_3104_ = v_isSharedCheck_3129_;
goto v_resetjp_3102_;
}
else
{
lean_inc(v_snd_3101_);
lean_inc(v_fst_3100_);
lean_dec(v_a_3096_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3129_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3109_; 
v___x_3105_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__5));
v___x_3106_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__6));
v___x_3107_ = l_Lean_JsonNumber_fromNat(v_fst_3090_);
if (v_isShared_3099_ == 0)
{
lean_ctor_set_tag(v___x_3098_, 2);
lean_ctor_set(v___x_3098_, 0, v___x_3107_);
v___x_3109_ = v___x_3098_;
goto v_reusejp_3108_;
}
else
{
lean_object* v_reuseFailAlloc_3128_; 
v_reuseFailAlloc_3128_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3128_, 0, v___x_3107_);
v___x_3109_ = v_reuseFailAlloc_3128_;
goto v_reusejp_3108_;
}
v_reusejp_3108_:
{
lean_object* v___x_3111_; 
if (v_isShared_3104_ == 0)
{
lean_ctor_set(v___x_3103_, 1, v___x_3109_);
lean_ctor_set(v___x_3103_, 0, v___x_3106_);
v___x_3111_ = v___x_3103_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v___x_3106_);
lean_ctor_set(v_reuseFailAlloc_3127_, 1, v___x_3109_);
v___x_3111_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3115_; 
v___x_3112_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__7));
v___x_3113_ = l_Lean_JsonNumber_fromNat(v_fst_3100_);
if (v_isShared_3089_ == 0)
{
lean_ctor_set_tag(v___x_3088_, 2);
lean_ctor_set(v___x_3088_, 0, v___x_3113_);
v___x_3115_ = v___x_3088_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v___x_3113_);
v___x_3115_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
lean_object* v___x_3117_; 
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 1, v___x_3115_);
lean_ctor_set(v___x_3093_, 0, v___x_3112_);
v___x_3117_ = v___x_3093_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v___x_3112_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; 
v___x_3118_ = lean_box(0);
v___x_3119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3117_);
lean_ctor_set(v___x_3119_, 1, v___x_3118_);
v___x_3120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3120_, 0, v___x_3111_);
lean_ctor_set(v___x_3120_, 1, v___x_3119_);
v___x_3121_ = l_Lean_Json_mkObj(v___x_3120_);
lean_dec_ref_known(v___x_3120_, 2);
v___x_3122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3122_, 0, v___x_3105_);
lean_ctor_set(v___x_3122_, 1, v___x_3121_);
v___x_3123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3123_, 0, v___x_3122_);
lean_ctor_set(v___x_3123_, 1, v___x_3118_);
v___x_3124_ = l_Lean_Json_mkObj(v___x_3123_);
lean_dec_ref_known(v___x_3123_, 2);
v_fst_2989_ = v___x_3124_;
v_snd_2990_ = v_snd_3101_;
goto v___jp_2988_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3093_);
lean_dec(v_fst_3090_);
lean_del_object(v___x_3088_);
lean_dec_ref_known(v_e_2928_, 2);
return v___x_3095_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 2);
return v___x_3085_;
}
}
case 6:
{
lean_object* v_binderName_3133_; lean_object* v_binderType_3134_; lean_object* v_body_3135_; uint8_t v_binderInfo_3136_; lean_object* v___x_3137_; 
v_binderName_3133_ = lean_ctor_get(v_e_2928_, 0);
v_binderType_3134_ = lean_ctor_get(v_e_2928_, 1);
v_body_3135_ = lean_ctor_get(v_e_2928_, 2);
v_binderInfo_3136_ = lean_ctor_get_uint8(v_e_2928_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3133_);
v___x_3137_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3133_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3137_) == 0)
{
lean_object* v_a_3138_; lean_object* v___x_3140_; uint8_t v_isShared_3141_; uint8_t v_isSharedCheck_3209_; 
v_a_3138_ = lean_ctor_get(v___x_3137_, 0);
v_isSharedCheck_3209_ = !lean_is_exclusive(v___x_3137_);
if (v_isSharedCheck_3209_ == 0)
{
v___x_3140_ = v___x_3137_;
v_isShared_3141_ = v_isSharedCheck_3209_;
goto v_resetjp_3139_;
}
else
{
lean_inc(v_a_3138_);
lean_dec(v___x_3137_);
v___x_3140_ = lean_box(0);
v_isShared_3141_ = v_isSharedCheck_3209_;
goto v_resetjp_3139_;
}
v_resetjp_3139_:
{
lean_object* v_fst_3142_; lean_object* v_snd_3143_; lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3208_; 
v_fst_3142_ = lean_ctor_get(v_a_3138_, 0);
v_snd_3143_ = lean_ctor_get(v_a_3138_, 1);
v_isSharedCheck_3208_ = !lean_is_exclusive(v_a_3138_);
if (v_isSharedCheck_3208_ == 0)
{
v___x_3145_ = v_a_3138_;
v_isShared_3146_ = v_isSharedCheck_3208_;
goto v_resetjp_3144_;
}
else
{
lean_inc(v_snd_3143_);
lean_inc(v_fst_3142_);
lean_dec(v_a_3138_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3208_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3147_; 
lean_inc_ref(v_binderType_3134_);
v___x_3147_ = l_LeanExport_dumpExprAux(v_binderType_3134_, v_a_2929_, v_snd_3143_);
if (lean_obj_tag(v___x_3147_) == 0)
{
lean_object* v_a_3148_; lean_object* v___x_3150_; uint8_t v_isShared_3151_; uint8_t v_isSharedCheck_3207_; 
v_a_3148_ = lean_ctor_get(v___x_3147_, 0);
v_isSharedCheck_3207_ = !lean_is_exclusive(v___x_3147_);
if (v_isSharedCheck_3207_ == 0)
{
v___x_3150_ = v___x_3147_;
v_isShared_3151_ = v_isSharedCheck_3207_;
goto v_resetjp_3149_;
}
else
{
lean_inc(v_a_3148_);
lean_dec(v___x_3147_);
v___x_3150_ = lean_box(0);
v_isShared_3151_ = v_isSharedCheck_3207_;
goto v_resetjp_3149_;
}
v_resetjp_3149_:
{
lean_object* v_fst_3152_; lean_object* v_snd_3153_; lean_object* v___x_3155_; uint8_t v_isShared_3156_; uint8_t v_isSharedCheck_3206_; 
v_fst_3152_ = lean_ctor_get(v_a_3148_, 0);
v_snd_3153_ = lean_ctor_get(v_a_3148_, 1);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_a_3148_);
if (v_isSharedCheck_3206_ == 0)
{
v___x_3155_ = v_a_3148_;
v_isShared_3156_ = v_isSharedCheck_3206_;
goto v_resetjp_3154_;
}
else
{
lean_inc(v_snd_3153_);
lean_inc(v_fst_3152_);
lean_dec(v_a_3148_);
v___x_3155_ = lean_box(0);
v_isShared_3156_ = v_isSharedCheck_3206_;
goto v_resetjp_3154_;
}
v_resetjp_3154_:
{
lean_object* v___x_3157_; 
lean_inc_ref(v_body_3135_);
v___x_3157_ = l_LeanExport_dumpExprAux(v_body_3135_, v_a_2929_, v_snd_3153_);
if (lean_obj_tag(v___x_3157_) == 0)
{
lean_object* v_a_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3205_; 
v_a_3158_ = lean_ctor_get(v___x_3157_, 0);
v_isSharedCheck_3205_ = !lean_is_exclusive(v___x_3157_);
if (v_isSharedCheck_3205_ == 0)
{
v___x_3160_ = v___x_3157_;
v_isShared_3161_ = v_isSharedCheck_3205_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_a_3158_);
lean_dec(v___x_3157_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3205_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v_fst_3162_; lean_object* v_snd_3163_; lean_object* v___x_3165_; uint8_t v_isShared_3166_; uint8_t v_isSharedCheck_3204_; 
v_fst_3162_ = lean_ctor_get(v_a_3158_, 0);
v_snd_3163_ = lean_ctor_get(v_a_3158_, 1);
v_isSharedCheck_3204_ = !lean_is_exclusive(v_a_3158_);
if (v_isSharedCheck_3204_ == 0)
{
v___x_3165_ = v_a_3158_;
v_isShared_3166_ = v_isSharedCheck_3204_;
goto v_resetjp_3164_;
}
else
{
lean_inc(v_snd_3163_);
lean_inc(v_fst_3162_);
lean_dec(v_a_3158_);
v___x_3165_ = lean_box(0);
v_isShared_3166_ = v_isSharedCheck_3204_;
goto v_resetjp_3164_;
}
v_resetjp_3164_:
{
lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3171_; 
v___x_3167_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__8));
v___x_3168_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3169_ = l_Lean_JsonNumber_fromNat(v_fst_3142_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set_tag(v___x_3160_, 2);
lean_ctor_set(v___x_3160_, 0, v___x_3169_);
v___x_3171_ = v___x_3160_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3203_; 
v_reuseFailAlloc_3203_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3203_, 0, v___x_3169_);
v___x_3171_ = v_reuseFailAlloc_3203_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
lean_object* v___x_3173_; 
if (v_isShared_3166_ == 0)
{
lean_ctor_set(v___x_3165_, 1, v___x_3171_);
lean_ctor_set(v___x_3165_, 0, v___x_3168_);
v___x_3173_ = v___x_3165_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3202_; 
v_reuseFailAlloc_3202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3202_, 0, v___x_3168_);
lean_ctor_set(v_reuseFailAlloc_3202_, 1, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3202_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3177_; 
v___x_3174_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3175_ = l_Lean_JsonNumber_fromNat(v_fst_3152_);
if (v_isShared_3151_ == 0)
{
lean_ctor_set_tag(v___x_3150_, 2);
lean_ctor_set(v___x_3150_, 0, v___x_3175_);
v___x_3177_ = v___x_3150_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v___x_3175_);
v___x_3177_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
lean_object* v___x_3179_; 
if (v_isShared_3156_ == 0)
{
lean_ctor_set(v___x_3155_, 1, v___x_3177_);
lean_ctor_set(v___x_3155_, 0, v___x_3174_);
v___x_3179_ = v___x_3155_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3200_; 
v_reuseFailAlloc_3200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3200_, 0, v___x_3174_);
lean_ctor_set(v_reuseFailAlloc_3200_, 1, v___x_3177_);
v___x_3179_ = v_reuseFailAlloc_3200_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3183_; 
v___x_3180_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3181_ = l_Lean_JsonNumber_fromNat(v_fst_3162_);
if (v_isShared_3141_ == 0)
{
lean_ctor_set_tag(v___x_3140_, 2);
lean_ctor_set(v___x_3140_, 0, v___x_3181_);
v___x_3183_ = v___x_3140_;
goto v_reusejp_3182_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___x_3181_);
v___x_3183_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3182_;
}
v_reusejp_3182_:
{
lean_object* v___x_3185_; 
if (v_isShared_3146_ == 0)
{
lean_ctor_set(v___x_3145_, 1, v___x_3183_);
lean_ctor_set(v___x_3145_, 0, v___x_3180_);
v___x_3185_ = v___x_3145_;
goto v_reusejp_3184_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v___x_3180_);
lean_ctor_set(v_reuseFailAlloc_3198_, 1, v___x_3183_);
v___x_3185_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3184_;
}
v_reusejp_3184_:
{
lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; 
v___x_3186_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3187_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3136_);
v___x_3188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3188_, 0, v___x_3186_);
lean_ctor_set(v___x_3188_, 1, v___x_3187_);
v___x_3189_ = lean_box(0);
v___x_3190_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3190_, 0, v___x_3188_);
lean_ctor_set(v___x_3190_, 1, v___x_3189_);
v___x_3191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3191_, 0, v___x_3185_);
lean_ctor_set(v___x_3191_, 1, v___x_3190_);
v___x_3192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3192_, 0, v___x_3179_);
lean_ctor_set(v___x_3192_, 1, v___x_3191_);
v___x_3193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3193_, 0, v___x_3173_);
lean_ctor_set(v___x_3193_, 1, v___x_3192_);
v___x_3194_ = l_Lean_Json_mkObj(v___x_3193_);
lean_dec_ref_known(v___x_3193_, 2);
v___x_3195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3195_, 0, v___x_3167_);
lean_ctor_set(v___x_3195_, 1, v___x_3194_);
v___x_3196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3196_, 0, v___x_3195_);
lean_ctor_set(v___x_3196_, 1, v___x_3189_);
v___x_3197_ = l_Lean_Json_mkObj(v___x_3196_);
lean_dec_ref_known(v___x_3196_, 2);
v_fst_2989_ = v___x_3197_;
v_snd_2990_ = v_snd_3163_;
goto v___jp_2988_;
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
lean_del_object(v___x_3155_);
lean_dec(v_fst_3152_);
lean_del_object(v___x_3150_);
lean_del_object(v___x_3145_);
lean_dec(v_fst_3142_);
lean_del_object(v___x_3140_);
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3157_;
}
}
}
}
else
{
lean_del_object(v___x_3145_);
lean_dec(v_fst_3142_);
lean_del_object(v___x_3140_);
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3147_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3137_;
}
}
case 7:
{
lean_object* v_binderName_3210_; lean_object* v_binderType_3211_; lean_object* v_body_3212_; uint8_t v_binderInfo_3213_; lean_object* v___x_3214_; 
v_binderName_3210_ = lean_ctor_get(v_e_2928_, 0);
v_binderType_3211_ = lean_ctor_get(v_e_2928_, 1);
v_body_3212_ = lean_ctor_get(v_e_2928_, 2);
v_binderInfo_3213_ = lean_ctor_get_uint8(v_e_2928_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3210_);
v___x_3214_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3210_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3214_) == 0)
{
lean_object* v_a_3215_; lean_object* v___x_3217_; uint8_t v_isShared_3218_; uint8_t v_isSharedCheck_3286_; 
v_a_3215_ = lean_ctor_get(v___x_3214_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v___x_3214_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3217_ = v___x_3214_;
v_isShared_3218_ = v_isSharedCheck_3286_;
goto v_resetjp_3216_;
}
else
{
lean_inc(v_a_3215_);
lean_dec(v___x_3214_);
v___x_3217_ = lean_box(0);
v_isShared_3218_ = v_isSharedCheck_3286_;
goto v_resetjp_3216_;
}
v_resetjp_3216_:
{
lean_object* v_fst_3219_; lean_object* v_snd_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3285_; 
v_fst_3219_ = lean_ctor_get(v_a_3215_, 0);
v_snd_3220_ = lean_ctor_get(v_a_3215_, 1);
v_isSharedCheck_3285_ = !lean_is_exclusive(v_a_3215_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3222_ = v_a_3215_;
v_isShared_3223_ = v_isSharedCheck_3285_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_snd_3220_);
lean_inc(v_fst_3219_);
lean_dec(v_a_3215_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3285_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3224_; 
lean_inc_ref(v_binderType_3211_);
v___x_3224_ = l_LeanExport_dumpExprAux(v_binderType_3211_, v_a_2929_, v_snd_3220_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v_a_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3284_; 
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3284_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3284_ == 0)
{
v___x_3227_ = v___x_3224_;
v_isShared_3228_ = v_isSharedCheck_3284_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_a_3225_);
lean_dec(v___x_3224_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3284_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v_fst_3229_; lean_object* v_snd_3230_; lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3283_; 
v_fst_3229_ = lean_ctor_get(v_a_3225_, 0);
v_snd_3230_ = lean_ctor_get(v_a_3225_, 1);
v_isSharedCheck_3283_ = !lean_is_exclusive(v_a_3225_);
if (v_isSharedCheck_3283_ == 0)
{
v___x_3232_ = v_a_3225_;
v_isShared_3233_ = v_isSharedCheck_3283_;
goto v_resetjp_3231_;
}
else
{
lean_inc(v_snd_3230_);
lean_inc(v_fst_3229_);
lean_dec(v_a_3225_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3283_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
lean_object* v___x_3234_; 
lean_inc_ref(v_body_3212_);
v___x_3234_ = l_LeanExport_dumpExprAux(v_body_3212_, v_a_2929_, v_snd_3230_);
if (lean_obj_tag(v___x_3234_) == 0)
{
lean_object* v_a_3235_; lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3282_; 
v_a_3235_ = lean_ctor_get(v___x_3234_, 0);
v_isSharedCheck_3282_ = !lean_is_exclusive(v___x_3234_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3237_ = v___x_3234_;
v_isShared_3238_ = v_isSharedCheck_3282_;
goto v_resetjp_3236_;
}
else
{
lean_inc(v_a_3235_);
lean_dec(v___x_3234_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3282_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v_fst_3239_; lean_object* v_snd_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3281_; 
v_fst_3239_ = lean_ctor_get(v_a_3235_, 0);
v_snd_3240_ = lean_ctor_get(v_a_3235_, 1);
v_isSharedCheck_3281_ = !lean_is_exclusive(v_a_3235_);
if (v_isSharedCheck_3281_ == 0)
{
v___x_3242_ = v_a_3235_;
v_isShared_3243_ = v_isSharedCheck_3281_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_snd_3240_);
lean_inc(v_fst_3239_);
lean_dec(v_a_3235_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3281_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3248_; 
v___x_3244_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__11));
v___x_3245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3246_ = l_Lean_JsonNumber_fromNat(v_fst_3219_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set_tag(v___x_3237_, 2);
lean_ctor_set(v___x_3237_, 0, v___x_3246_);
v___x_3248_ = v___x_3237_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
lean_object* v___x_3250_; 
if (v_isShared_3243_ == 0)
{
lean_ctor_set(v___x_3242_, 1, v___x_3248_);
lean_ctor_set(v___x_3242_, 0, v___x_3245_);
v___x_3250_ = v___x_3242_;
goto v_reusejp_3249_;
}
else
{
lean_object* v_reuseFailAlloc_3279_; 
v_reuseFailAlloc_3279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3279_, 0, v___x_3245_);
lean_ctor_set(v_reuseFailAlloc_3279_, 1, v___x_3248_);
v___x_3250_ = v_reuseFailAlloc_3279_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3254_; 
v___x_3251_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3252_ = l_Lean_JsonNumber_fromNat(v_fst_3229_);
if (v_isShared_3228_ == 0)
{
lean_ctor_set_tag(v___x_3227_, 2);
lean_ctor_set(v___x_3227_, 0, v___x_3252_);
v___x_3254_ = v___x_3227_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3278_; 
v_reuseFailAlloc_3278_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3278_, 0, v___x_3252_);
v___x_3254_ = v_reuseFailAlloc_3278_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
lean_object* v___x_3256_; 
if (v_isShared_3233_ == 0)
{
lean_ctor_set(v___x_3232_, 1, v___x_3254_);
lean_ctor_set(v___x_3232_, 0, v___x_3251_);
v___x_3256_ = v___x_3232_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v___x_3251_);
lean_ctor_set(v_reuseFailAlloc_3277_, 1, v___x_3254_);
v___x_3256_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3260_; 
v___x_3257_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3258_ = l_Lean_JsonNumber_fromNat(v_fst_3239_);
if (v_isShared_3218_ == 0)
{
lean_ctor_set_tag(v___x_3217_, 2);
lean_ctor_set(v___x_3217_, 0, v___x_3258_);
v___x_3260_ = v___x_3217_;
goto v_reusejp_3259_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v___x_3258_);
v___x_3260_ = v_reuseFailAlloc_3276_;
goto v_reusejp_3259_;
}
v_reusejp_3259_:
{
lean_object* v___x_3262_; 
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 1, v___x_3260_);
lean_ctor_set(v___x_3222_, 0, v___x_3257_);
v___x_3262_ = v___x_3222_;
goto v_reusejp_3261_;
}
else
{
lean_object* v_reuseFailAlloc_3275_; 
v_reuseFailAlloc_3275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3275_, 0, v___x_3257_);
lean_ctor_set(v_reuseFailAlloc_3275_, 1, v___x_3260_);
v___x_3262_ = v_reuseFailAlloc_3275_;
goto v_reusejp_3261_;
}
v_reusejp_3261_:
{
lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; 
v___x_3263_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3264_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3213_);
v___x_3265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3265_, 0, v___x_3263_);
lean_ctor_set(v___x_3265_, 1, v___x_3264_);
v___x_3266_ = lean_box(0);
v___x_3267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3267_, 0, v___x_3265_);
lean_ctor_set(v___x_3267_, 1, v___x_3266_);
v___x_3268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3268_, 0, v___x_3262_);
lean_ctor_set(v___x_3268_, 1, v___x_3267_);
v___x_3269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3269_, 0, v___x_3256_);
lean_ctor_set(v___x_3269_, 1, v___x_3268_);
v___x_3270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3270_, 0, v___x_3250_);
lean_ctor_set(v___x_3270_, 1, v___x_3269_);
v___x_3271_ = l_Lean_Json_mkObj(v___x_3270_);
lean_dec_ref_known(v___x_3270_, 2);
v___x_3272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3272_, 0, v___x_3244_);
lean_ctor_set(v___x_3272_, 1, v___x_3271_);
v___x_3273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3273_, 0, v___x_3272_);
lean_ctor_set(v___x_3273_, 1, v___x_3266_);
v___x_3274_ = l_Lean_Json_mkObj(v___x_3273_);
lean_dec_ref_known(v___x_3273_, 2);
v_fst_2989_ = v___x_3274_;
v_snd_2990_ = v_snd_3240_;
goto v___jp_2988_;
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
lean_del_object(v___x_3232_);
lean_dec(v_fst_3229_);
lean_del_object(v___x_3227_);
lean_del_object(v___x_3222_);
lean_dec(v_fst_3219_);
lean_del_object(v___x_3217_);
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3234_;
}
}
}
}
else
{
lean_del_object(v___x_3222_);
lean_dec(v_fst_3219_);
lean_del_object(v___x_3217_);
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3224_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3214_;
}
}
case 8:
{
lean_object* v_declName_3287_; lean_object* v_type_3288_; lean_object* v_value_3289_; lean_object* v_body_3290_; uint8_t v_nondep_3291_; lean_object* v___x_3292_; 
v_declName_3287_ = lean_ctor_get(v_e_2928_, 0);
v_type_3288_ = lean_ctor_get(v_e_2928_, 1);
v_value_3289_ = lean_ctor_get(v_e_2928_, 2);
v_body_3290_ = lean_ctor_get(v_e_2928_, 3);
v_nondep_3291_ = lean_ctor_get_uint8(v_e_2928_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3287_);
v___x_3292_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3287_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3292_) == 0)
{
lean_object* v_a_3293_; lean_object* v___x_3295_; uint8_t v_isShared_3296_; uint8_t v_isSharedCheck_3385_; 
v_a_3293_ = lean_ctor_get(v___x_3292_, 0);
v_isSharedCheck_3385_ = !lean_is_exclusive(v___x_3292_);
if (v_isSharedCheck_3385_ == 0)
{
v___x_3295_ = v___x_3292_;
v_isShared_3296_ = v_isSharedCheck_3385_;
goto v_resetjp_3294_;
}
else
{
lean_inc(v_a_3293_);
lean_dec(v___x_3292_);
v___x_3295_ = lean_box(0);
v_isShared_3296_ = v_isSharedCheck_3385_;
goto v_resetjp_3294_;
}
v_resetjp_3294_:
{
lean_object* v_fst_3297_; lean_object* v_snd_3298_; lean_object* v___x_3300_; uint8_t v_isShared_3301_; uint8_t v_isSharedCheck_3384_; 
v_fst_3297_ = lean_ctor_get(v_a_3293_, 0);
v_snd_3298_ = lean_ctor_get(v_a_3293_, 1);
v_isSharedCheck_3384_ = !lean_is_exclusive(v_a_3293_);
if (v_isSharedCheck_3384_ == 0)
{
v___x_3300_ = v_a_3293_;
v_isShared_3301_ = v_isSharedCheck_3384_;
goto v_resetjp_3299_;
}
else
{
lean_inc(v_snd_3298_);
lean_inc(v_fst_3297_);
lean_dec(v_a_3293_);
v___x_3300_ = lean_box(0);
v_isShared_3301_ = v_isSharedCheck_3384_;
goto v_resetjp_3299_;
}
v_resetjp_3299_:
{
lean_object* v___x_3302_; 
lean_inc_ref(v_type_3288_);
v___x_3302_ = l_LeanExport_dumpExprAux(v_type_3288_, v_a_2929_, v_snd_3298_);
if (lean_obj_tag(v___x_3302_) == 0)
{
lean_object* v_a_3303_; lean_object* v___x_3305_; uint8_t v_isShared_3306_; uint8_t v_isSharedCheck_3383_; 
v_a_3303_ = lean_ctor_get(v___x_3302_, 0);
v_isSharedCheck_3383_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3383_ == 0)
{
v___x_3305_ = v___x_3302_;
v_isShared_3306_ = v_isSharedCheck_3383_;
goto v_resetjp_3304_;
}
else
{
lean_inc(v_a_3303_);
lean_dec(v___x_3302_);
v___x_3305_ = lean_box(0);
v_isShared_3306_ = v_isSharedCheck_3383_;
goto v_resetjp_3304_;
}
v_resetjp_3304_:
{
lean_object* v_fst_3307_; lean_object* v_snd_3308_; lean_object* v___x_3310_; uint8_t v_isShared_3311_; uint8_t v_isSharedCheck_3382_; 
v_fst_3307_ = lean_ctor_get(v_a_3303_, 0);
v_snd_3308_ = lean_ctor_get(v_a_3303_, 1);
v_isSharedCheck_3382_ = !lean_is_exclusive(v_a_3303_);
if (v_isSharedCheck_3382_ == 0)
{
v___x_3310_ = v_a_3303_;
v_isShared_3311_ = v_isSharedCheck_3382_;
goto v_resetjp_3309_;
}
else
{
lean_inc(v_snd_3308_);
lean_inc(v_fst_3307_);
lean_dec(v_a_3303_);
v___x_3310_ = lean_box(0);
v_isShared_3311_ = v_isSharedCheck_3382_;
goto v_resetjp_3309_;
}
v_resetjp_3309_:
{
lean_object* v___x_3312_; 
lean_inc_ref(v_value_3289_);
v___x_3312_ = l_LeanExport_dumpExprAux(v_value_3289_, v_a_2929_, v_snd_3308_);
if (lean_obj_tag(v___x_3312_) == 0)
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3381_; 
v_a_3313_ = lean_ctor_get(v___x_3312_, 0);
v_isSharedCheck_3381_ = !lean_is_exclusive(v___x_3312_);
if (v_isSharedCheck_3381_ == 0)
{
v___x_3315_ = v___x_3312_;
v_isShared_3316_ = v_isSharedCheck_3381_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3312_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3381_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v_fst_3317_; lean_object* v_snd_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3380_; 
v_fst_3317_ = lean_ctor_get(v_a_3313_, 0);
v_snd_3318_ = lean_ctor_get(v_a_3313_, 1);
v_isSharedCheck_3380_ = !lean_is_exclusive(v_a_3313_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3320_ = v_a_3313_;
v_isShared_3321_ = v_isSharedCheck_3380_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_snd_3318_);
lean_inc(v_fst_3317_);
lean_dec(v_a_3313_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3380_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v___x_3322_; 
lean_inc_ref(v_body_3290_);
v___x_3322_ = l_LeanExport_dumpExprAux(v_body_3290_, v_a_2929_, v_snd_3318_);
if (lean_obj_tag(v___x_3322_) == 0)
{
lean_object* v_a_3323_; lean_object* v___x_3325_; uint8_t v_isShared_3326_; uint8_t v_isSharedCheck_3379_; 
v_a_3323_ = lean_ctor_get(v___x_3322_, 0);
v_isSharedCheck_3379_ = !lean_is_exclusive(v___x_3322_);
if (v_isSharedCheck_3379_ == 0)
{
v___x_3325_ = v___x_3322_;
v_isShared_3326_ = v_isSharedCheck_3379_;
goto v_resetjp_3324_;
}
else
{
lean_inc(v_a_3323_);
lean_dec(v___x_3322_);
v___x_3325_ = lean_box(0);
v_isShared_3326_ = v_isSharedCheck_3379_;
goto v_resetjp_3324_;
}
v_resetjp_3324_:
{
lean_object* v_fst_3327_; lean_object* v_snd_3328_; lean_object* v___x_3330_; uint8_t v_isShared_3331_; uint8_t v_isSharedCheck_3378_; 
v_fst_3327_ = lean_ctor_get(v_a_3323_, 0);
v_snd_3328_ = lean_ctor_get(v_a_3323_, 1);
v_isSharedCheck_3378_ = !lean_is_exclusive(v_a_3323_);
if (v_isSharedCheck_3378_ == 0)
{
v___x_3330_ = v_a_3323_;
v_isShared_3331_ = v_isSharedCheck_3378_;
goto v_resetjp_3329_;
}
else
{
lean_inc(v_snd_3328_);
lean_inc(v_fst_3327_);
lean_dec(v_a_3323_);
v___x_3330_ = lean_box(0);
v_isShared_3331_ = v_isSharedCheck_3378_;
goto v_resetjp_3329_;
}
v_resetjp_3329_:
{
lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3336_; 
v___x_3332_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__12));
v___x_3333_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3334_ = l_Lean_JsonNumber_fromNat(v_fst_3297_);
if (v_isShared_3326_ == 0)
{
lean_ctor_set_tag(v___x_3325_, 2);
lean_ctor_set(v___x_3325_, 0, v___x_3334_);
v___x_3336_ = v___x_3325_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3377_; 
v_reuseFailAlloc_3377_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3377_, 0, v___x_3334_);
v___x_3336_ = v_reuseFailAlloc_3377_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
lean_object* v___x_3338_; 
if (v_isShared_3331_ == 0)
{
lean_ctor_set(v___x_3330_, 1, v___x_3336_);
lean_ctor_set(v___x_3330_, 0, v___x_3333_);
v___x_3338_ = v___x_3330_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v___x_3333_);
lean_ctor_set(v_reuseFailAlloc_3376_, 1, v___x_3336_);
v___x_3338_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3342_; 
v___x_3339_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3340_ = l_Lean_JsonNumber_fromNat(v_fst_3307_);
if (v_isShared_3316_ == 0)
{
lean_ctor_set_tag(v___x_3315_, 2);
lean_ctor_set(v___x_3315_, 0, v___x_3340_);
v___x_3342_ = v___x_3315_;
goto v_reusejp_3341_;
}
else
{
lean_object* v_reuseFailAlloc_3375_; 
v_reuseFailAlloc_3375_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3375_, 0, v___x_3340_);
v___x_3342_ = v_reuseFailAlloc_3375_;
goto v_reusejp_3341_;
}
v_reusejp_3341_:
{
lean_object* v___x_3344_; 
if (v_isShared_3321_ == 0)
{
lean_ctor_set(v___x_3320_, 1, v___x_3342_);
lean_ctor_set(v___x_3320_, 0, v___x_3339_);
v___x_3344_ = v___x_3320_;
goto v_reusejp_3343_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v___x_3339_);
lean_ctor_set(v_reuseFailAlloc_3374_, 1, v___x_3342_);
v___x_3344_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3343_;
}
v_reusejp_3343_:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3348_; 
v___x_3345_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_3346_ = l_Lean_JsonNumber_fromNat(v_fst_3317_);
if (v_isShared_3306_ == 0)
{
lean_ctor_set_tag(v___x_3305_, 2);
lean_ctor_set(v___x_3305_, 0, v___x_3346_);
v___x_3348_ = v___x_3305_;
goto v_reusejp_3347_;
}
else
{
lean_object* v_reuseFailAlloc_3373_; 
v_reuseFailAlloc_3373_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3373_, 0, v___x_3346_);
v___x_3348_ = v_reuseFailAlloc_3373_;
goto v_reusejp_3347_;
}
v_reusejp_3347_:
{
lean_object* v___x_3350_; 
if (v_isShared_3311_ == 0)
{
lean_ctor_set(v___x_3310_, 1, v___x_3348_);
lean_ctor_set(v___x_3310_, 0, v___x_3345_);
v___x_3350_ = v___x_3310_;
goto v_reusejp_3349_;
}
else
{
lean_object* v_reuseFailAlloc_3372_; 
v_reuseFailAlloc_3372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3372_, 0, v___x_3345_);
lean_ctor_set(v_reuseFailAlloc_3372_, 1, v___x_3348_);
v___x_3350_ = v_reuseFailAlloc_3372_;
goto v_reusejp_3349_;
}
v_reusejp_3349_:
{
lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3354_; 
v___x_3351_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3352_ = l_Lean_JsonNumber_fromNat(v_fst_3327_);
if (v_isShared_3296_ == 0)
{
lean_ctor_set_tag(v___x_3295_, 2);
lean_ctor_set(v___x_3295_, 0, v___x_3352_);
v___x_3354_ = v___x_3295_;
goto v_reusejp_3353_;
}
else
{
lean_object* v_reuseFailAlloc_3371_; 
v_reuseFailAlloc_3371_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3371_, 0, v___x_3352_);
v___x_3354_ = v_reuseFailAlloc_3371_;
goto v_reusejp_3353_;
}
v_reusejp_3353_:
{
lean_object* v___x_3356_; 
if (v_isShared_3301_ == 0)
{
lean_ctor_set(v___x_3300_, 1, v___x_3354_);
lean_ctor_set(v___x_3300_, 0, v___x_3351_);
v___x_3356_ = v___x_3300_;
goto v_reusejp_3355_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v___x_3351_);
lean_ctor_set(v_reuseFailAlloc_3370_, 1, v___x_3354_);
v___x_3356_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3355_;
}
v_reusejp_3355_:
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; 
v___x_3357_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__14));
v___x_3358_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3358_, 0, v_nondep_3291_);
v___x_3359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3359_, 0, v___x_3357_);
lean_ctor_set(v___x_3359_, 1, v___x_3358_);
v___x_3360_ = lean_box(0);
v___x_3361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3361_, 0, v___x_3359_);
lean_ctor_set(v___x_3361_, 1, v___x_3360_);
v___x_3362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3362_, 0, v___x_3356_);
lean_ctor_set(v___x_3362_, 1, v___x_3361_);
v___x_3363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3363_, 0, v___x_3350_);
lean_ctor_set(v___x_3363_, 1, v___x_3362_);
v___x_3364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3344_);
lean_ctor_set(v___x_3364_, 1, v___x_3363_);
v___x_3365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3338_);
lean_ctor_set(v___x_3365_, 1, v___x_3364_);
v___x_3366_ = l_Lean_Json_mkObj(v___x_3365_);
lean_dec_ref_known(v___x_3365_, 2);
v___x_3367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3332_);
lean_ctor_set(v___x_3367_, 1, v___x_3366_);
v___x_3368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3368_, 0, v___x_3367_);
lean_ctor_set(v___x_3368_, 1, v___x_3360_);
v___x_3369_ = l_Lean_Json_mkObj(v___x_3368_);
lean_dec_ref_known(v___x_3368_, 2);
v_fst_2989_ = v___x_3369_;
v_snd_2990_ = v_snd_3328_;
goto v___jp_2988_;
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
else
{
lean_del_object(v___x_3320_);
lean_dec(v_fst_3317_);
lean_del_object(v___x_3315_);
lean_del_object(v___x_3310_);
lean_dec(v_fst_3307_);
lean_del_object(v___x_3305_);
lean_del_object(v___x_3300_);
lean_dec(v_fst_3297_);
lean_del_object(v___x_3295_);
lean_dec_ref_known(v_e_2928_, 4);
return v___x_3322_;
}
}
}
}
else
{
lean_del_object(v___x_3310_);
lean_dec(v_fst_3307_);
lean_del_object(v___x_3305_);
lean_del_object(v___x_3300_);
lean_dec(v_fst_3297_);
lean_del_object(v___x_3295_);
lean_dec_ref_known(v_e_2928_, 4);
return v___x_3312_;
}
}
}
}
else
{
lean_del_object(v___x_3300_);
lean_dec(v_fst_3297_);
lean_del_object(v___x_3295_);
lean_dec_ref_known(v_e_2928_, 4);
return v___x_3302_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 4);
return v___x_3292_;
}
}
case 9:
{
lean_object* v_a_3386_; 
v_a_3386_ = lean_ctor_get(v_e_2928_, 0);
lean_inc_ref(v_a_3386_);
if (lean_obj_tag(v_a_3386_) == 0)
{
lean_object* v_val_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3418_; 
v_val_3387_ = lean_ctor_get(v_a_3386_, 0);
v_isSharedCheck_3418_ = !lean_is_exclusive(v_a_3386_);
if (v_isSharedCheck_3418_ == 0)
{
v___x_3389_ = v_a_3386_;
v_isShared_3390_ = v_isSharedCheck_3418_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_val_3387_);
lean_dec(v_a_3386_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3418_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
lean_object* v___x_3391_; 
v___x_3391_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3391_) == 0)
{
lean_object* v_a_3392_; lean_object* v_snd_3393_; lean_object* v___x_3395_; uint8_t v_isShared_3396_; uint8_t v_isSharedCheck_3408_; 
v_a_3392_ = lean_ctor_get(v___x_3391_, 0);
lean_inc(v_a_3392_);
lean_dec_ref_known(v___x_3391_, 1);
v_snd_3393_ = lean_ctor_get(v_a_3392_, 1);
v_isSharedCheck_3408_ = !lean_is_exclusive(v_a_3392_);
if (v_isSharedCheck_3408_ == 0)
{
lean_object* v_unused_3409_; 
v_unused_3409_ = lean_ctor_get(v_a_3392_, 0);
lean_dec(v_unused_3409_);
v___x_3395_ = v_a_3392_;
v_isShared_3396_ = v_isSharedCheck_3408_;
goto v_resetjp_3394_;
}
else
{
lean_inc(v_snd_3393_);
lean_dec(v_a_3392_);
v___x_3395_ = lean_box(0);
v_isShared_3396_ = v_isSharedCheck_3408_;
goto v_resetjp_3394_;
}
v_resetjp_3394_:
{
lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3400_; 
v___x_3397_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__15));
v___x_3398_ = l_Nat_reprFast(v_val_3387_);
if (v_isShared_3390_ == 0)
{
lean_ctor_set_tag(v___x_3389_, 3);
lean_ctor_set(v___x_3389_, 0, v___x_3398_);
v___x_3400_ = v___x_3389_;
goto v_reusejp_3399_;
}
else
{
lean_object* v_reuseFailAlloc_3407_; 
v_reuseFailAlloc_3407_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3407_, 0, v___x_3398_);
v___x_3400_ = v_reuseFailAlloc_3407_;
goto v_reusejp_3399_;
}
v_reusejp_3399_:
{
lean_object* v___x_3402_; 
if (v_isShared_3396_ == 0)
{
lean_ctor_set(v___x_3395_, 1, v___x_3400_);
lean_ctor_set(v___x_3395_, 0, v___x_3397_);
v___x_3402_ = v___x_3395_;
goto v_reusejp_3401_;
}
else
{
lean_object* v_reuseFailAlloc_3406_; 
v_reuseFailAlloc_3406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3406_, 0, v___x_3397_);
lean_ctor_set(v_reuseFailAlloc_3406_, 1, v___x_3400_);
v___x_3402_ = v_reuseFailAlloc_3406_;
goto v_reusejp_3401_;
}
v_reusejp_3401_:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; 
v___x_3403_ = lean_box(0);
v___x_3404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3404_, 0, v___x_3402_);
lean_ctor_set(v___x_3404_, 1, v___x_3403_);
v___x_3405_ = l_Lean_Json_mkObj(v___x_3404_);
lean_dec_ref_known(v___x_3404_, 2);
v_fst_2989_ = v___x_3405_;
v_snd_2990_ = v_snd_3393_;
goto v___jp_2988_;
}
}
}
}
else
{
lean_object* v_a_3410_; lean_object* v___x_3412_; uint8_t v_isShared_3413_; uint8_t v_isSharedCheck_3417_; 
lean_del_object(v___x_3389_);
lean_dec(v_val_3387_);
lean_dec_ref_known(v_e_2928_, 1);
v_a_3410_ = lean_ctor_get(v___x_3391_, 0);
v_isSharedCheck_3417_ = !lean_is_exclusive(v___x_3391_);
if (v_isSharedCheck_3417_ == 0)
{
v___x_3412_ = v___x_3391_;
v_isShared_3413_ = v_isSharedCheck_3417_;
goto v_resetjp_3411_;
}
else
{
lean_inc(v_a_3410_);
lean_dec(v___x_3391_);
v___x_3412_ = lean_box(0);
v_isShared_3413_ = v_isSharedCheck_3417_;
goto v_resetjp_3411_;
}
v_resetjp_3411_:
{
lean_object* v___x_3415_; 
if (v_isShared_3413_ == 0)
{
v___x_3415_ = v___x_3412_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v_a_3410_);
v___x_3415_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
return v___x_3415_;
}
}
}
}
}
else
{
lean_object* v_val_3419_; lean_object* v___x_3421_; uint8_t v_isShared_3422_; uint8_t v_isSharedCheck_3449_; 
v_val_3419_ = lean_ctor_get(v_a_3386_, 0);
v_isSharedCheck_3449_ = !lean_is_exclusive(v_a_3386_);
if (v_isSharedCheck_3449_ == 0)
{
v___x_3421_ = v_a_3386_;
v_isShared_3422_ = v_isSharedCheck_3449_;
goto v_resetjp_3420_;
}
else
{
lean_inc(v_val_3419_);
lean_dec(v_a_3386_);
v___x_3421_ = lean_box(0);
v_isShared_3422_ = v_isSharedCheck_3449_;
goto v_resetjp_3420_;
}
v_resetjp_3420_:
{
lean_object* v___x_3423_; 
v___x_3423_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3423_) == 0)
{
lean_object* v_a_3424_; lean_object* v_snd_3425_; lean_object* v___x_3427_; uint8_t v_isShared_3428_; uint8_t v_isSharedCheck_3439_; 
v_a_3424_ = lean_ctor_get(v___x_3423_, 0);
lean_inc(v_a_3424_);
lean_dec_ref_known(v___x_3423_, 1);
v_snd_3425_ = lean_ctor_get(v_a_3424_, 1);
v_isSharedCheck_3439_ = !lean_is_exclusive(v_a_3424_);
if (v_isSharedCheck_3439_ == 0)
{
lean_object* v_unused_3440_; 
v_unused_3440_ = lean_ctor_get(v_a_3424_, 0);
lean_dec(v_unused_3440_);
v___x_3427_ = v_a_3424_;
v_isShared_3428_ = v_isSharedCheck_3439_;
goto v_resetjp_3426_;
}
else
{
lean_inc(v_snd_3425_);
lean_dec(v_a_3424_);
v___x_3427_ = lean_box(0);
v_isShared_3428_ = v_isSharedCheck_3439_;
goto v_resetjp_3426_;
}
v_resetjp_3426_:
{
lean_object* v___x_3429_; lean_object* v___x_3431_; 
v___x_3429_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__16));
if (v_isShared_3422_ == 0)
{
lean_ctor_set_tag(v___x_3421_, 3);
v___x_3431_ = v___x_3421_;
goto v_reusejp_3430_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v_val_3419_);
v___x_3431_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3430_;
}
v_reusejp_3430_:
{
lean_object* v___x_3433_; 
if (v_isShared_3428_ == 0)
{
lean_ctor_set(v___x_3427_, 1, v___x_3431_);
lean_ctor_set(v___x_3427_, 0, v___x_3429_);
v___x_3433_ = v___x_3427_;
goto v_reusejp_3432_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v___x_3429_);
lean_ctor_set(v_reuseFailAlloc_3437_, 1, v___x_3431_);
v___x_3433_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3432_;
}
v_reusejp_3432_:
{
lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; 
v___x_3434_ = lean_box(0);
v___x_3435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3435_, 0, v___x_3433_);
lean_ctor_set(v___x_3435_, 1, v___x_3434_);
v___x_3436_ = l_Lean_Json_mkObj(v___x_3435_);
lean_dec_ref_known(v___x_3435_, 2);
v_fst_2989_ = v___x_3436_;
v_snd_2990_ = v_snd_3425_;
goto v___jp_2988_;
}
}
}
}
else
{
lean_object* v_a_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3448_; 
lean_del_object(v___x_3421_);
lean_dec_ref(v_val_3419_);
lean_dec_ref_known(v_e_2928_, 1);
v_a_3441_ = lean_ctor_get(v___x_3423_, 0);
v_isSharedCheck_3448_ = !lean_is_exclusive(v___x_3423_);
if (v_isSharedCheck_3448_ == 0)
{
v___x_3443_ = v___x_3423_;
v_isShared_3444_ = v_isSharedCheck_3448_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_a_3441_);
lean_dec(v___x_3423_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3448_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v___x_3446_; 
if (v_isShared_3444_ == 0)
{
v___x_3446_ = v___x_3443_;
goto v_reusejp_3445_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v_a_3441_);
v___x_3446_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3445_;
}
v_reusejp_3445_:
{
return v___x_3446_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_3450_; lean_object* v_expr_3451_; lean_object* v___x_3452_; 
v_data_3450_ = lean_ctor_get(v_e_2928_, 0);
v_expr_3451_ = lean_ctor_get(v_e_2928_, 1);
lean_inc_ref(v_expr_3451_);
v___x_3452_ = l_LeanExport_dumpExprAux(v_expr_3451_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3452_) == 0)
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3482_; 
v_a_3453_ = lean_ctor_get(v___x_3452_, 0);
v_isSharedCheck_3482_ = !lean_is_exclusive(v___x_3452_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3455_ = v___x_3452_;
v_isShared_3456_ = v_isSharedCheck_3482_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_a_3453_);
lean_dec(v___x_3452_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3482_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v_fst_3457_; lean_object* v_snd_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3481_; 
v_fst_3457_ = lean_ctor_get(v_a_3453_, 0);
v_snd_3458_ = lean_ctor_get(v_a_3453_, 1);
v_isSharedCheck_3481_ = !lean_is_exclusive(v_a_3453_);
if (v_isSharedCheck_3481_ == 0)
{
v___x_3460_ = v_a_3453_;
v_isShared_3461_ = v_isSharedCheck_3481_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_snd_3458_);
lean_inc(v_fst_3457_);
lean_dec(v_a_3453_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3481_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3466_; 
v___x_3462_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__17));
v___x_3463_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__18));
lean_inc(v_data_3450_);
v___x_3464_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3450_);
if (v_isShared_3461_ == 0)
{
lean_ctor_set(v___x_3460_, 1, v___x_3464_);
lean_ctor_set(v___x_3460_, 0, v___x_3463_);
v___x_3466_ = v___x_3460_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3480_; 
v_reuseFailAlloc_3480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3480_, 0, v___x_3463_);
lean_ctor_set(v_reuseFailAlloc_3480_, 1, v___x_3464_);
v___x_3466_ = v_reuseFailAlloc_3480_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3470_; 
v___x_3467_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__19));
v___x_3468_ = l_Lean_JsonNumber_fromNat(v_fst_3457_);
if (v_isShared_3456_ == 0)
{
lean_ctor_set_tag(v___x_3455_, 2);
lean_ctor_set(v___x_3455_, 0, v___x_3468_);
v___x_3470_ = v___x_3455_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3479_; 
v_reuseFailAlloc_3479_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3479_, 0, v___x_3468_);
v___x_3470_ = v_reuseFailAlloc_3479_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; 
v___x_3471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3471_, 0, v___x_3467_);
lean_ctor_set(v___x_3471_, 1, v___x_3470_);
v___x_3472_ = lean_box(0);
v___x_3473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3473_, 0, v___x_3471_);
lean_ctor_set(v___x_3473_, 1, v___x_3472_);
v___x_3474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3474_, 0, v___x_3466_);
lean_ctor_set(v___x_3474_, 1, v___x_3473_);
v___x_3475_ = l_Lean_Json_mkObj(v___x_3474_);
lean_dec_ref_known(v___x_3474_, 2);
v___x_3476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3476_, 0, v___x_3462_);
lean_ctor_set(v___x_3476_, 1, v___x_3475_);
v___x_3477_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3477_, 0, v___x_3476_);
lean_ctor_set(v___x_3477_, 1, v___x_3472_);
v___x_3478_ = l_Lean_Json_mkObj(v___x_3477_);
lean_dec_ref_known(v___x_3477_, 2);
v_fst_2989_ = v___x_3478_;
v_snd_2990_ = v_snd_3458_;
goto v___jp_2988_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 2);
return v___x_3452_;
}
}
case 11:
{
lean_object* v_typeName_3483_; lean_object* v_idx_3484_; lean_object* v_struct_3485_; lean_object* v___x_3486_; 
v_typeName_3483_ = lean_ctor_get(v_e_2928_, 0);
v_idx_3484_ = lean_ctor_get(v_e_2928_, 1);
v_struct_3485_ = lean_ctor_get(v_e_2928_, 2);
lean_inc(v_typeName_3483_);
v___x_3486_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3483_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3486_) == 0)
{
lean_object* v_a_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3538_; 
v_a_3487_ = lean_ctor_get(v___x_3486_, 0);
v_isSharedCheck_3538_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3489_ = v___x_3486_;
v_isShared_3490_ = v_isSharedCheck_3538_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_a_3487_);
lean_dec(v___x_3486_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3538_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
lean_object* v_fst_3491_; lean_object* v_snd_3492_; lean_object* v___x_3494_; uint8_t v_isShared_3495_; uint8_t v_isSharedCheck_3537_; 
v_fst_3491_ = lean_ctor_get(v_a_3487_, 0);
v_snd_3492_ = lean_ctor_get(v_a_3487_, 1);
v_isSharedCheck_3537_ = !lean_is_exclusive(v_a_3487_);
if (v_isSharedCheck_3537_ == 0)
{
v___x_3494_ = v_a_3487_;
v_isShared_3495_ = v_isSharedCheck_3537_;
goto v_resetjp_3493_;
}
else
{
lean_inc(v_snd_3492_);
lean_inc(v_fst_3491_);
lean_dec(v_a_3487_);
v___x_3494_ = lean_box(0);
v_isShared_3495_ = v_isSharedCheck_3537_;
goto v_resetjp_3493_;
}
v_resetjp_3493_:
{
lean_object* v___x_3496_; 
lean_inc_ref(v_struct_3485_);
v___x_3496_ = l_LeanExport_dumpExprAux(v_struct_3485_, v_a_2929_, v_snd_3492_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v_a_3497_; lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3536_; 
v_a_3497_ = lean_ctor_get(v___x_3496_, 0);
v_isSharedCheck_3536_ = !lean_is_exclusive(v___x_3496_);
if (v_isSharedCheck_3536_ == 0)
{
v___x_3499_ = v___x_3496_;
v_isShared_3500_ = v_isSharedCheck_3536_;
goto v_resetjp_3498_;
}
else
{
lean_inc(v_a_3497_);
lean_dec(v___x_3496_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3536_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v_fst_3501_; lean_object* v_snd_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3535_; 
v_fst_3501_ = lean_ctor_get(v_a_3497_, 0);
v_snd_3502_ = lean_ctor_get(v_a_3497_, 1);
v_isSharedCheck_3535_ = !lean_is_exclusive(v_a_3497_);
if (v_isSharedCheck_3535_ == 0)
{
v___x_3504_ = v_a_3497_;
v_isShared_3505_ = v_isSharedCheck_3535_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_snd_3502_);
lean_inc(v_fst_3501_);
lean_dec(v_a_3497_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3535_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3510_; 
v___x_3506_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__20));
v___x_3507_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__21));
v___x_3508_ = l_Lean_JsonNumber_fromNat(v_fst_3491_);
if (v_isShared_3500_ == 0)
{
lean_ctor_set_tag(v___x_3499_, 2);
lean_ctor_set(v___x_3499_, 0, v___x_3508_);
v___x_3510_ = v___x_3499_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v___x_3508_);
v___x_3510_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
lean_object* v___x_3512_; 
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 1, v___x_3510_);
lean_ctor_set(v___x_3504_, 0, v___x_3507_);
v___x_3512_ = v___x_3504_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3507_);
lean_ctor_set(v_reuseFailAlloc_3533_, 1, v___x_3510_);
v___x_3512_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3516_; 
v___x_3513_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__22));
lean_inc(v_idx_3484_);
v___x_3514_ = l_Lean_JsonNumber_fromNat(v_idx_3484_);
if (v_isShared_3490_ == 0)
{
lean_ctor_set_tag(v___x_3489_, 2);
lean_ctor_set(v___x_3489_, 0, v___x_3514_);
v___x_3516_ = v___x_3489_;
goto v_reusejp_3515_;
}
else
{
lean_object* v_reuseFailAlloc_3532_; 
v_reuseFailAlloc_3532_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3532_, 0, v___x_3514_);
v___x_3516_ = v_reuseFailAlloc_3532_;
goto v_reusejp_3515_;
}
v_reusejp_3515_:
{
lean_object* v___x_3518_; 
if (v_isShared_3495_ == 0)
{
lean_ctor_set(v___x_3494_, 1, v___x_3516_);
lean_ctor_set(v___x_3494_, 0, v___x_3513_);
v___x_3518_ = v___x_3494_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v___x_3513_);
lean_ctor_set(v_reuseFailAlloc_3531_, 1, v___x_3516_);
v___x_3518_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; 
v___x_3519_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__23));
v___x_3520_ = l_Lean_JsonNumber_fromNat(v_fst_3501_);
v___x_3521_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3521_, 0, v___x_3520_);
v___x_3522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3522_, 0, v___x_3519_);
lean_ctor_set(v___x_3522_, 1, v___x_3521_);
v___x_3523_ = lean_box(0);
v___x_3524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3524_, 0, v___x_3522_);
lean_ctor_set(v___x_3524_, 1, v___x_3523_);
v___x_3525_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3525_, 0, v___x_3518_);
lean_ctor_set(v___x_3525_, 1, v___x_3524_);
v___x_3526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3526_, 0, v___x_3512_);
lean_ctor_set(v___x_3526_, 1, v___x_3525_);
v___x_3527_ = l_Lean_Json_mkObj(v___x_3526_);
lean_dec_ref_known(v___x_3526_, 2);
v___x_3528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3528_, 0, v___x_3506_);
lean_ctor_set(v___x_3528_, 1, v___x_3527_);
v___x_3529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3529_, 0, v___x_3528_);
lean_ctor_set(v___x_3529_, 1, v___x_3523_);
v___x_3530_ = l_Lean_Json_mkObj(v___x_3529_);
lean_dec_ref_known(v___x_3529_, 2);
v_fst_2989_ = v___x_3530_;
v_snd_2990_ = v_snd_3502_;
goto v___jp_2988_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3494_);
lean_dec(v_fst_3491_);
lean_del_object(v___x_3489_);
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3496_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2928_, 3);
return v___x_3486_;
}
}
default: 
{
lean_object* v___x_3539_; lean_object* v___x_3540_; 
v___x_3539_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__26, &l_LeanExport_dumpExprAux___closed__26_once, _init_l_LeanExport_dumpExprAux___closed__26);
v___x_3540_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_3539_, v_a_2929_, v_a_2930_);
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_a_3541_; lean_object* v_fst_3542_; lean_object* v_snd_3543_; 
v_a_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3540_, 1);
v_fst_3542_ = lean_ctor_get(v_a_3541_, 0);
lean_inc(v_fst_3542_);
v_snd_3543_ = lean_ctor_get(v_a_3541_, 1);
lean_inc(v_snd_3543_);
lean_dec(v_a_3541_);
v_fst_2989_ = v_fst_3542_;
v_snd_2990_ = v_snd_3543_;
goto v___jp_2988_;
}
else
{
lean_object* v_a_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3551_; 
lean_dec_ref(v_e_2928_);
v_a_3544_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3551_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3551_ == 0)
{
v___x_3546_ = v___x_3540_;
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
else
{
lean_inc(v_a_3544_);
lean_dec(v___x_3540_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v___x_3549_; 
if (v_isShared_3547_ == 0)
{
v___x_3549_ = v___x_3546_;
goto v_reusejp_3548_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v_a_3544_);
v___x_3549_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3548_;
}
v_reusejp_3548_:
{
return v___x_3549_;
}
}
}
}
}
v___jp_2952_:
{
lean_object* v_size_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; 
v_size_2963_ = lean_ctor_get(v_visitedExprs_2956_, 0);
lean_inc_n(v_size_2963_, 2);
v___x_2964_ = l_Lean_JsonNumber_fromNat(v_size_2963_);
v___x_2965_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
v___x_2966_ = l_Lean_Json_setObjVal_x21(v_fst_2953_, v___x_2951_, v___x_2965_);
v___x_2967_ = l_Lean_Json_compress(v___x_2966_);
v___x_2968_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2967_);
if (lean_obj_tag(v___x_2968_) == 0)
{
lean_object* v___x_2970_; uint8_t v_isShared_2971_; uint8_t v_isSharedCheck_2978_; 
v_isSharedCheck_2978_ = !lean_is_exclusive(v___x_2968_);
if (v_isSharedCheck_2978_ == 0)
{
lean_object* v_unused_2979_; 
v_unused_2979_ = lean_ctor_get(v___x_2968_, 0);
lean_dec(v_unused_2979_);
v___x_2970_ = v___x_2968_;
v_isShared_2971_ = v_isSharedCheck_2978_;
goto v_resetjp_2969_;
}
else
{
lean_dec(v___x_2968_);
v___x_2970_ = lean_box(0);
v_isShared_2971_ = v_isSharedCheck_2978_;
goto v_resetjp_2969_;
}
v_resetjp_2969_:
{
lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2976_; 
lean_inc(v_size_2963_);
v___x_2972_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_2956_, v_e_2928_, v_size_2963_);
v___x_2973_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2973_, 0, v_visitedNames_2954_);
lean_ctor_set(v___x_2973_, 1, v_visitedLevels_2955_);
lean_ctor_set(v___x_2973_, 2, v___x_2972_);
lean_ctor_set(v___x_2973_, 3, v_visitedConstants_2957_);
lean_ctor_set(v___x_2973_, 4, v_noMDataExprs_2958_);
lean_ctor_set(v___x_2973_, 5, v_recursorMap_2962_);
lean_ctor_set_uint8(v___x_2973_, sizeof(void*)*6, v_exportMData_2959_);
lean_ctor_set_uint8(v___x_2973_, sizeof(void*)*6 + 1, v_exportUnsafe_2960_);
lean_ctor_set_uint8(v___x_2973_, sizeof(void*)*6 + 2, v_ignoreMissing_2961_);
v___x_2974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2974_, 0, v_size_2963_);
lean_ctor_set(v___x_2974_, 1, v___x_2973_);
if (v_isShared_2971_ == 0)
{
lean_ctor_set(v___x_2970_, 0, v___x_2974_);
v___x_2976_ = v___x_2970_;
goto v_reusejp_2975_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v___x_2974_);
v___x_2976_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2975_;
}
v_reusejp_2975_:
{
return v___x_2976_;
}
}
}
else
{
lean_object* v_a_2980_; lean_object* v___x_2982_; uint8_t v_isShared_2983_; uint8_t v_isSharedCheck_2987_; 
lean_dec(v_size_2963_);
lean_dec(v_recursorMap_2962_);
lean_dec_ref(v_noMDataExprs_2958_);
lean_dec_ref(v_visitedConstants_2957_);
lean_dec_ref(v_visitedExprs_2956_);
lean_dec_ref(v_visitedLevels_2955_);
lean_dec_ref(v_visitedNames_2954_);
lean_dec_ref(v_e_2928_);
v_a_2980_ = lean_ctor_get(v___x_2968_, 0);
v_isSharedCheck_2987_ = !lean_is_exclusive(v___x_2968_);
if (v_isSharedCheck_2987_ == 0)
{
v___x_2982_ = v___x_2968_;
v_isShared_2983_ = v_isSharedCheck_2987_;
goto v_resetjp_2981_;
}
else
{
lean_inc(v_a_2980_);
lean_dec(v___x_2968_);
v___x_2982_ = lean_box(0);
v_isShared_2983_ = v_isSharedCheck_2987_;
goto v_resetjp_2981_;
}
v_resetjp_2981_:
{
lean_object* v___x_2985_; 
if (v_isShared_2983_ == 0)
{
v___x_2985_ = v___x_2982_;
goto v_reusejp_2984_;
}
else
{
lean_object* v_reuseFailAlloc_2986_; 
v_reuseFailAlloc_2986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2986_, 0, v_a_2980_);
v___x_2985_ = v_reuseFailAlloc_2986_;
goto v_reusejp_2984_;
}
v_reusejp_2984_:
{
return v___x_2985_;
}
}
}
}
v___jp_2988_:
{
lean_object* v_visitedNames_2991_; lean_object* v_visitedLevels_2992_; lean_object* v_visitedExprs_2993_; lean_object* v_visitedConstants_2994_; lean_object* v_noMDataExprs_2995_; uint8_t v_exportMData_2996_; uint8_t v_exportUnsafe_2997_; uint8_t v_ignoreMissing_2998_; lean_object* v_recursorMap_2999_; 
v_visitedNames_2991_ = lean_ctor_get(v_snd_2990_, 0);
lean_inc_ref(v_visitedNames_2991_);
v_visitedLevels_2992_ = lean_ctor_get(v_snd_2990_, 1);
lean_inc_ref(v_visitedLevels_2992_);
v_visitedExprs_2993_ = lean_ctor_get(v_snd_2990_, 2);
lean_inc_ref(v_visitedExprs_2993_);
v_visitedConstants_2994_ = lean_ctor_get(v_snd_2990_, 3);
lean_inc_ref(v_visitedConstants_2994_);
v_noMDataExprs_2995_ = lean_ctor_get(v_snd_2990_, 4);
lean_inc_ref(v_noMDataExprs_2995_);
v_exportMData_2996_ = lean_ctor_get_uint8(v_snd_2990_, sizeof(void*)*6);
v_exportUnsafe_2997_ = lean_ctor_get_uint8(v_snd_2990_, sizeof(void*)*6 + 1);
v_ignoreMissing_2998_ = lean_ctor_get_uint8(v_snd_2990_, sizeof(void*)*6 + 2);
v_recursorMap_2999_ = lean_ctor_get(v_snd_2990_, 5);
lean_inc(v_recursorMap_2999_);
lean_dec_ref(v_snd_2990_);
v_fst_2953_ = v_fst_2989_;
v_visitedNames_2954_ = v_visitedNames_2991_;
v_visitedLevels_2955_ = v_visitedLevels_2992_;
v_visitedExprs_2956_ = v_visitedExprs_2993_;
v_visitedConstants_2957_ = v_visitedConstants_2994_;
v_noMDataExprs_2958_ = v_noMDataExprs_2995_;
v_exportMData_2959_ = v_exportMData_2996_;
v_exportUnsafe_2960_ = v_exportUnsafe_2997_;
v_ignoreMissing_2961_ = v_ignoreMissing_2998_;
v_recursorMap_2962_ = v_recursorMap_2999_;
goto v___jp_2952_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3552_, lean_object* v_a_3553_, lean_object* v_a_3554_){
_start:
{
uint8_t v_exportMData_3556_; 
v_exportMData_3556_ = lean_ctor_get_uint8(v_a_3554_, sizeof(void*)*6);
if (v_exportMData_3556_ == 0)
{
lean_object* v_visitedNames_3557_; lean_object* v_visitedLevels_3558_; lean_object* v_visitedExprs_3559_; lean_object* v_visitedConstants_3560_; uint8_t v_exportUnsafe_3561_; uint8_t v_ignoreMissing_3562_; lean_object* v_recursorMap_3563_; lean_object* v___x_3565_; uint8_t v_isShared_3566_; uint8_t v_isSharedCheck_3584_; 
v_visitedNames_3557_ = lean_ctor_get(v_a_3554_, 0);
v_visitedLevels_3558_ = lean_ctor_get(v_a_3554_, 1);
v_visitedExprs_3559_ = lean_ctor_get(v_a_3554_, 2);
v_visitedConstants_3560_ = lean_ctor_get(v_a_3554_, 3);
v_exportUnsafe_3561_ = lean_ctor_get_uint8(v_a_3554_, sizeof(void*)*6 + 1);
v_ignoreMissing_3562_ = lean_ctor_get_uint8(v_a_3554_, sizeof(void*)*6 + 2);
v_recursorMap_3563_ = lean_ctor_get(v_a_3554_, 5);
v_isSharedCheck_3584_ = !lean_is_exclusive(v_a_3554_);
if (v_isSharedCheck_3584_ == 0)
{
lean_object* v_unused_3585_; 
v_unused_3585_ = lean_ctor_get(v_a_3554_, 4);
lean_dec(v_unused_3585_);
v___x_3565_ = v_a_3554_;
v_isShared_3566_ = v_isSharedCheck_3584_;
goto v_resetjp_3564_;
}
else
{
lean_inc(v_recursorMap_3563_);
lean_inc(v_visitedConstants_3560_);
lean_inc(v_visitedExprs_3559_);
lean_inc(v_visitedLevels_3558_);
lean_inc(v_visitedNames_3557_);
lean_dec(v_a_3554_);
v___x_3565_ = lean_box(0);
v_isShared_3566_ = v_isSharedCheck_3584_;
goto v_resetjp_3564_;
}
v_resetjp_3564_:
{
lean_object* v___x_3567_; lean_object* v___x_3569_; 
v___x_3567_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3566_ == 0)
{
lean_ctor_set(v___x_3565_, 4, v___x_3567_);
v___x_3569_ = v___x_3565_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3583_; 
v_reuseFailAlloc_3583_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3583_, 0, v_visitedNames_3557_);
lean_ctor_set(v_reuseFailAlloc_3583_, 1, v_visitedLevels_3558_);
lean_ctor_set(v_reuseFailAlloc_3583_, 2, v_visitedExprs_3559_);
lean_ctor_set(v_reuseFailAlloc_3583_, 3, v_visitedConstants_3560_);
lean_ctor_set(v_reuseFailAlloc_3583_, 4, v___x_3567_);
lean_ctor_set(v_reuseFailAlloc_3583_, 5, v_recursorMap_3563_);
lean_ctor_set_uint8(v_reuseFailAlloc_3583_, sizeof(void*)*6, v_exportMData_3556_);
lean_ctor_set_uint8(v_reuseFailAlloc_3583_, sizeof(void*)*6 + 1, v_exportUnsafe_3561_);
lean_ctor_set_uint8(v_reuseFailAlloc_3583_, sizeof(void*)*6 + 2, v_ignoreMissing_3562_);
v___x_3569_ = v_reuseFailAlloc_3583_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
lean_object* v___x_3570_; 
v___x_3570_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3552_, v_a_3553_, v___x_3569_);
if (lean_obj_tag(v___x_3570_) == 0)
{
lean_object* v_a_3571_; lean_object* v_fst_3572_; lean_object* v_snd_3573_; lean_object* v___x_3574_; 
v_a_3571_ = lean_ctor_get(v___x_3570_, 0);
lean_inc(v_a_3571_);
lean_dec_ref_known(v___x_3570_, 1);
v_fst_3572_ = lean_ctor_get(v_a_3571_, 0);
lean_inc(v_fst_3572_);
v_snd_3573_ = lean_ctor_get(v_a_3571_, 1);
lean_inc(v_snd_3573_);
lean_dec(v_a_3571_);
v___x_3574_ = l_LeanExport_dumpExprAux(v_fst_3572_, v_a_3553_, v_snd_3573_);
return v___x_3574_;
}
else
{
lean_object* v_a_3575_; lean_object* v___x_3577_; uint8_t v_isShared_3578_; uint8_t v_isSharedCheck_3582_; 
v_a_3575_ = lean_ctor_get(v___x_3570_, 0);
v_isSharedCheck_3582_ = !lean_is_exclusive(v___x_3570_);
if (v_isSharedCheck_3582_ == 0)
{
v___x_3577_ = v___x_3570_;
v_isShared_3578_ = v_isSharedCheck_3582_;
goto v_resetjp_3576_;
}
else
{
lean_inc(v_a_3575_);
lean_dec(v___x_3570_);
v___x_3577_ = lean_box(0);
v_isShared_3578_ = v_isSharedCheck_3582_;
goto v_resetjp_3576_;
}
v_resetjp_3576_:
{
lean_object* v___x_3580_; 
if (v_isShared_3578_ == 0)
{
v___x_3580_ = v___x_3577_;
goto v_reusejp_3579_;
}
else
{
lean_object* v_reuseFailAlloc_3581_; 
v_reuseFailAlloc_3581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3581_, 0, v_a_3575_);
v___x_3580_ = v_reuseFailAlloc_3581_;
goto v_reusejp_3579_;
}
v_reusejp_3579_:
{
return v___x_3580_;
}
}
}
}
}
}
else
{
lean_object* v___x_3586_; 
v___x_3586_ = l_LeanExport_dumpExprAux(v_e_3552_, v_a_3553_, v_a_3554_);
return v___x_3586_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t v_sz_3596_, size_t v_i_3597_, lean_object* v_bs_3598_, lean_object* v___y_3599_, lean_object* v___y_3600_){
_start:
{
uint8_t v___x_3602_; 
v___x_3602_ = lean_usize_dec_lt(v_i_3597_, v_sz_3596_);
if (v___x_3602_ == 0)
{
lean_object* v___x_3603_; lean_object* v___x_3604_; 
v___x_3603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3603_, 0, v_bs_3598_);
lean_ctor_set(v___x_3603_, 1, v___y_3600_);
v___x_3604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3604_, 0, v___x_3603_);
return v___x_3604_;
}
else
{
lean_object* v_v_3605_; lean_object* v_toConstantVal_3606_; lean_object* v_numParams_3607_; lean_object* v_numIndices_3608_; lean_object* v_all_3609_; lean_object* v_ctors_3610_; lean_object* v_numNested_3611_; uint8_t v_isRec_3612_; uint8_t v_isUnsafe_3613_; uint8_t v_isReflexive_3614_; lean_object* v_name_3615_; lean_object* v_levelParams_3616_; lean_object* v_type_3617_; lean_object* v___x_3618_; lean_object* v_bs_x27_3619_; lean_object* v___x_3620_; 
v_v_3605_ = lean_array_uget_borrowed(v_bs_3598_, v_i_3597_);
v_toConstantVal_3606_ = lean_ctor_get(v_v_3605_, 0);
v_numParams_3607_ = lean_ctor_get(v_v_3605_, 1);
lean_inc(v_numParams_3607_);
v_numIndices_3608_ = lean_ctor_get(v_v_3605_, 2);
lean_inc(v_numIndices_3608_);
v_all_3609_ = lean_ctor_get(v_v_3605_, 3);
lean_inc(v_all_3609_);
v_ctors_3610_ = lean_ctor_get(v_v_3605_, 4);
lean_inc(v_ctors_3610_);
v_numNested_3611_ = lean_ctor_get(v_v_3605_, 5);
lean_inc(v_numNested_3611_);
v_isRec_3612_ = lean_ctor_get_uint8(v_v_3605_, sizeof(void*)*6);
v_isUnsafe_3613_ = lean_ctor_get_uint8(v_v_3605_, sizeof(void*)*6 + 1);
v_isReflexive_3614_ = lean_ctor_get_uint8(v_v_3605_, sizeof(void*)*6 + 2);
v_name_3615_ = lean_ctor_get(v_toConstantVal_3606_, 0);
lean_inc(v_name_3615_);
v_levelParams_3616_ = lean_ctor_get(v_toConstantVal_3606_, 1);
lean_inc(v_levelParams_3616_);
v_type_3617_ = lean_ctor_get(v_toConstantVal_3606_, 2);
lean_inc_ref(v_type_3617_);
v___x_3618_ = lean_unsigned_to_nat(0u);
v_bs_x27_3619_ = lean_array_uset(v_bs_3598_, v_i_3597_, v___x_3618_);
v___x_3620_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3615_, v___y_3599_, v___y_3600_);
if (lean_obj_tag(v___x_3620_) == 0)
{
lean_object* v_a_3621_; lean_object* v_fst_3622_; lean_object* v_snd_3623_; lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3753_; 
v_a_3621_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_a_3621_);
lean_dec_ref_known(v___x_3620_, 1);
v_fst_3622_ = lean_ctor_get(v_a_3621_, 0);
v_snd_3623_ = lean_ctor_get(v_a_3621_, 1);
v_isSharedCheck_3753_ = !lean_is_exclusive(v_a_3621_);
if (v_isSharedCheck_3753_ == 0)
{
v___x_3625_ = v_a_3621_;
v_isShared_3626_ = v_isSharedCheck_3753_;
goto v_resetjp_3624_;
}
else
{
lean_inc(v_snd_3623_);
lean_inc(v_fst_3622_);
lean_dec(v_a_3621_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3753_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v___x_3627_; 
v___x_3627_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3616_, v___y_3599_, v_snd_3623_);
if (lean_obj_tag(v___x_3627_) == 0)
{
lean_object* v_a_3628_; lean_object* v_fst_3629_; lean_object* v_snd_3630_; lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3744_; 
v_a_3628_ = lean_ctor_get(v___x_3627_, 0);
lean_inc(v_a_3628_);
lean_dec_ref_known(v___x_3627_, 1);
v_fst_3629_ = lean_ctor_get(v_a_3628_, 0);
v_snd_3630_ = lean_ctor_get(v_a_3628_, 1);
v_isSharedCheck_3744_ = !lean_is_exclusive(v_a_3628_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3632_ = v_a_3628_;
v_isShared_3633_ = v_isSharedCheck_3744_;
goto v_resetjp_3631_;
}
else
{
lean_inc(v_snd_3630_);
lean_inc(v_fst_3629_);
lean_dec(v_a_3628_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3744_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3634_; 
v___x_3634_ = l_LeanExport_dumpExpr(v_type_3617_, v___y_3599_, v_snd_3630_);
if (lean_obj_tag(v___x_3634_) == 0)
{
lean_object* v_a_3635_; lean_object* v_fst_3636_; lean_object* v_snd_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3735_; 
v_a_3635_ = lean_ctor_get(v___x_3634_, 0);
lean_inc(v_a_3635_);
lean_dec_ref_known(v___x_3634_, 1);
v_fst_3636_ = lean_ctor_get(v_a_3635_, 0);
v_snd_3637_ = lean_ctor_get(v_a_3635_, 1);
v_isSharedCheck_3735_ = !lean_is_exclusive(v_a_3635_);
if (v_isSharedCheck_3735_ == 0)
{
v___x_3639_ = v_a_3635_;
v_isShared_3640_ = v_isSharedCheck_3735_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_snd_3637_);
lean_inc(v_fst_3636_);
lean_dec(v_a_3635_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3735_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3641_; 
v___x_3641_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3609_, v___y_3599_, v_snd_3637_);
if (lean_obj_tag(v___x_3641_) == 0)
{
lean_object* v_a_3642_; lean_object* v_fst_3643_; lean_object* v_snd_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3726_; 
v_a_3642_ = lean_ctor_get(v___x_3641_, 0);
lean_inc(v_a_3642_);
lean_dec_ref_known(v___x_3641_, 1);
v_fst_3643_ = lean_ctor_get(v_a_3642_, 0);
v_snd_3644_ = lean_ctor_get(v_a_3642_, 1);
v_isSharedCheck_3726_ = !lean_is_exclusive(v_a_3642_);
if (v_isSharedCheck_3726_ == 0)
{
v___x_3646_ = v_a_3642_;
v_isShared_3647_ = v_isSharedCheck_3726_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_snd_3644_);
lean_inc(v_fst_3643_);
lean_dec(v_a_3642_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3726_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3648_; 
v___x_3648_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3610_, v___y_3599_, v_snd_3644_);
if (lean_obj_tag(v___x_3648_) == 0)
{
lean_object* v_a_3649_; lean_object* v_fst_3650_; lean_object* v_snd_3651_; lean_object* v___x_3653_; uint8_t v_isShared_3654_; uint8_t v_isSharedCheck_3717_; 
v_a_3649_ = lean_ctor_get(v___x_3648_, 0);
lean_inc(v_a_3649_);
lean_dec_ref_known(v___x_3648_, 1);
v_fst_3650_ = lean_ctor_get(v_a_3649_, 0);
v_snd_3651_ = lean_ctor_get(v_a_3649_, 1);
v_isSharedCheck_3717_ = !lean_is_exclusive(v_a_3649_);
if (v_isSharedCheck_3717_ == 0)
{
v___x_3653_ = v_a_3649_;
v_isShared_3654_ = v_isSharedCheck_3717_;
goto v_resetjp_3652_;
}
else
{
lean_inc(v_snd_3651_);
lean_inc(v_fst_3650_);
lean_dec(v_a_3649_);
v___x_3653_ = lean_box(0);
v_isShared_3654_ = v_isSharedCheck_3717_;
goto v_resetjp_3652_;
}
v_resetjp_3652_:
{
lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3659_; 
v___x_3655_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3656_ = l_Lean_JsonNumber_fromNat(v_fst_3622_);
v___x_3657_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3657_, 0, v___x_3656_);
if (v_isShared_3654_ == 0)
{
lean_ctor_set(v___x_3653_, 1, v___x_3657_);
lean_ctor_set(v___x_3653_, 0, v___x_3655_);
v___x_3659_ = v___x_3653_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v___x_3655_);
lean_ctor_set(v_reuseFailAlloc_3716_, 1, v___x_3657_);
v___x_3659_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
lean_object* v___x_3660_; lean_object* v___x_3662_; 
v___x_3660_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 1, v_fst_3629_);
lean_ctor_set(v___x_3646_, 0, v___x_3660_);
v___x_3662_ = v___x_3646_;
goto v_reusejp_3661_;
}
else
{
lean_object* v_reuseFailAlloc_3715_; 
v_reuseFailAlloc_3715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3715_, 0, v___x_3660_);
lean_ctor_set(v_reuseFailAlloc_3715_, 1, v_fst_3629_);
v___x_3662_ = v_reuseFailAlloc_3715_;
goto v_reusejp_3661_;
}
v_reusejp_3661_:
{
lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3667_; 
v___x_3663_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3664_ = l_Lean_JsonNumber_fromNat(v_fst_3636_);
v___x_3665_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3665_, 0, v___x_3664_);
if (v_isShared_3640_ == 0)
{
lean_ctor_set(v___x_3639_, 1, v___x_3665_);
lean_ctor_set(v___x_3639_, 0, v___x_3663_);
v___x_3667_ = v___x_3639_;
goto v_reusejp_3666_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3714_, 0, v___x_3663_);
lean_ctor_set(v_reuseFailAlloc_3714_, 1, v___x_3665_);
v___x_3667_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3666_;
}
v_reusejp_3666_:
{
lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3672_; 
v___x_3668_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_3669_ = l_Lean_JsonNumber_fromNat(v_numParams_3607_);
v___x_3670_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3670_, 0, v___x_3669_);
if (v_isShared_3633_ == 0)
{
lean_ctor_set(v___x_3632_, 1, v___x_3670_);
lean_ctor_set(v___x_3632_, 0, v___x_3668_);
v___x_3672_ = v___x_3632_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3713_; 
v_reuseFailAlloc_3713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3713_, 0, v___x_3668_);
lean_ctor_set(v_reuseFailAlloc_3713_, 1, v___x_3670_);
v___x_3672_ = v_reuseFailAlloc_3713_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3677_; 
v___x_3673_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3674_ = l_Lean_JsonNumber_fromNat(v_numIndices_3608_);
v___x_3675_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3675_, 0, v___x_3674_);
if (v_isShared_3626_ == 0)
{
lean_ctor_set(v___x_3625_, 1, v___x_3675_);
lean_ctor_set(v___x_3625_, 0, v___x_3673_);
v___x_3677_ = v___x_3625_;
goto v_reusejp_3676_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v___x_3673_);
lean_ctor_set(v_reuseFailAlloc_3712_, 1, v___x_3675_);
v___x_3677_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3676_;
}
v_reusejp_3676_:
{
lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; size_t v___x_3708_; size_t v___x_3709_; lean_object* v___x_3710_; 
v___x_3678_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
v___x_3679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3679_, 0, v___x_3678_);
lean_ctor_set(v___x_3679_, 1, v_fst_3643_);
v___x_3680_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_3681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3681_, 0, v___x_3680_);
lean_ctor_set(v___x_3681_, 1, v_fst_3650_);
v___x_3682_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3));
v___x_3683_ = l_Lean_JsonNumber_fromNat(v_numNested_3611_);
v___x_3684_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3684_, 0, v___x_3683_);
v___x_3685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3685_, 0, v___x_3682_);
lean_ctor_set(v___x_3685_, 1, v___x_3684_);
v___x_3686_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4));
v___x_3687_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3687_, 0, v_isRec_3612_);
v___x_3688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3688_, 0, v___x_3686_);
lean_ctor_set(v___x_3688_, 1, v___x_3687_);
v___x_3689_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5));
v___x_3690_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3690_, 0, v_isReflexive_3614_);
v___x_3691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3689_);
lean_ctor_set(v___x_3691_, 1, v___x_3690_);
v___x_3692_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_3693_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3693_, 0, v_isUnsafe_3613_);
v___x_3694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3694_, 0, v___x_3692_);
lean_ctor_set(v___x_3694_, 1, v___x_3693_);
v___x_3695_ = lean_box(0);
v___x_3696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3696_, 0, v___x_3694_);
lean_ctor_set(v___x_3696_, 1, v___x_3695_);
v___x_3697_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3697_, 0, v___x_3691_);
lean_ctor_set(v___x_3697_, 1, v___x_3696_);
v___x_3698_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3698_, 0, v___x_3688_);
lean_ctor_set(v___x_3698_, 1, v___x_3697_);
v___x_3699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3699_, 0, v___x_3685_);
lean_ctor_set(v___x_3699_, 1, v___x_3698_);
v___x_3700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3681_);
lean_ctor_set(v___x_3700_, 1, v___x_3699_);
v___x_3701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3701_, 0, v___x_3679_);
lean_ctor_set(v___x_3701_, 1, v___x_3700_);
v___x_3702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3702_, 0, v___x_3677_);
lean_ctor_set(v___x_3702_, 1, v___x_3701_);
v___x_3703_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3672_);
lean_ctor_set(v___x_3703_, 1, v___x_3702_);
v___x_3704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3704_, 0, v___x_3667_);
lean_ctor_set(v___x_3704_, 1, v___x_3703_);
v___x_3705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3705_, 0, v___x_3662_);
lean_ctor_set(v___x_3705_, 1, v___x_3704_);
v___x_3706_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3706_, 0, v___x_3659_);
lean_ctor_set(v___x_3706_, 1, v___x_3705_);
v___x_3707_ = l_Lean_Json_mkObj(v___x_3706_);
lean_dec_ref_known(v___x_3706_, 2);
v___x_3708_ = ((size_t)1ULL);
v___x_3709_ = lean_usize_add(v_i_3597_, v___x_3708_);
v___x_3710_ = lean_array_uset(v_bs_x27_3619_, v_i_3597_, v___x_3707_);
v_i_3597_ = v___x_3709_;
v_bs_3598_ = v___x_3710_;
v___y_3600_ = v_snd_3651_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3718_; lean_object* v___x_3720_; uint8_t v_isShared_3721_; uint8_t v_isSharedCheck_3725_; 
lean_del_object(v___x_3646_);
lean_dec(v_fst_3643_);
lean_del_object(v___x_3639_);
lean_dec(v_fst_3636_);
lean_del_object(v___x_3632_);
lean_dec(v_fst_3629_);
lean_del_object(v___x_3625_);
lean_dec(v_fst_3622_);
lean_dec_ref(v_bs_x27_3619_);
lean_dec(v_numNested_3611_);
lean_dec(v_numIndices_3608_);
lean_dec(v_numParams_3607_);
v_a_3718_ = lean_ctor_get(v___x_3648_, 0);
v_isSharedCheck_3725_ = !lean_is_exclusive(v___x_3648_);
if (v_isSharedCheck_3725_ == 0)
{
v___x_3720_ = v___x_3648_;
v_isShared_3721_ = v_isSharedCheck_3725_;
goto v_resetjp_3719_;
}
else
{
lean_inc(v_a_3718_);
lean_dec(v___x_3648_);
v___x_3720_ = lean_box(0);
v_isShared_3721_ = v_isSharedCheck_3725_;
goto v_resetjp_3719_;
}
v_resetjp_3719_:
{
lean_object* v___x_3723_; 
if (v_isShared_3721_ == 0)
{
v___x_3723_ = v___x_3720_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3724_; 
v_reuseFailAlloc_3724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3724_, 0, v_a_3718_);
v___x_3723_ = v_reuseFailAlloc_3724_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
return v___x_3723_;
}
}
}
}
}
else
{
lean_object* v_a_3727_; lean_object* v___x_3729_; uint8_t v_isShared_3730_; uint8_t v_isSharedCheck_3734_; 
lean_del_object(v___x_3639_);
lean_dec(v_fst_3636_);
lean_del_object(v___x_3632_);
lean_dec(v_fst_3629_);
lean_del_object(v___x_3625_);
lean_dec(v_fst_3622_);
lean_dec_ref(v_bs_x27_3619_);
lean_dec(v_numNested_3611_);
lean_dec(v_ctors_3610_);
lean_dec(v_numIndices_3608_);
lean_dec(v_numParams_3607_);
v_a_3727_ = lean_ctor_get(v___x_3641_, 0);
v_isSharedCheck_3734_ = !lean_is_exclusive(v___x_3641_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3729_ = v___x_3641_;
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
else
{
lean_inc(v_a_3727_);
lean_dec(v___x_3641_);
v___x_3729_ = lean_box(0);
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
v_resetjp_3728_:
{
lean_object* v___x_3732_; 
if (v_isShared_3730_ == 0)
{
v___x_3732_ = v___x_3729_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v_a_3727_);
v___x_3732_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
return v___x_3732_;
}
}
}
}
}
else
{
lean_object* v_a_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3743_; 
lean_del_object(v___x_3632_);
lean_dec(v_fst_3629_);
lean_del_object(v___x_3625_);
lean_dec(v_fst_3622_);
lean_dec_ref(v_bs_x27_3619_);
lean_dec(v_numNested_3611_);
lean_dec(v_ctors_3610_);
lean_dec(v_all_3609_);
lean_dec(v_numIndices_3608_);
lean_dec(v_numParams_3607_);
v_a_3736_ = lean_ctor_get(v___x_3634_, 0);
v_isSharedCheck_3743_ = !lean_is_exclusive(v___x_3634_);
if (v_isSharedCheck_3743_ == 0)
{
v___x_3738_ = v___x_3634_;
v_isShared_3739_ = v_isSharedCheck_3743_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_a_3736_);
lean_dec(v___x_3634_);
v___x_3738_ = lean_box(0);
v_isShared_3739_ = v_isSharedCheck_3743_;
goto v_resetjp_3737_;
}
v_resetjp_3737_:
{
lean_object* v___x_3741_; 
if (v_isShared_3739_ == 0)
{
v___x_3741_ = v___x_3738_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3742_; 
v_reuseFailAlloc_3742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3742_, 0, v_a_3736_);
v___x_3741_ = v_reuseFailAlloc_3742_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
return v___x_3741_;
}
}
}
}
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3752_; 
lean_del_object(v___x_3625_);
lean_dec(v_fst_3622_);
lean_dec_ref(v_bs_x27_3619_);
lean_dec_ref(v_type_3617_);
lean_dec(v_numNested_3611_);
lean_dec(v_ctors_3610_);
lean_dec(v_all_3609_);
lean_dec(v_numIndices_3608_);
lean_dec(v_numParams_3607_);
v_a_3745_ = lean_ctor_get(v___x_3627_, 0);
v_isSharedCheck_3752_ = !lean_is_exclusive(v___x_3627_);
if (v_isSharedCheck_3752_ == 0)
{
v___x_3747_ = v___x_3627_;
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_a_3745_);
lean_dec(v___x_3627_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3748_ == 0)
{
v___x_3750_ = v___x_3747_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_a_3745_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
}
}
}
else
{
lean_object* v_a_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3761_; 
lean_dec_ref(v_bs_x27_3619_);
lean_dec_ref(v_type_3617_);
lean_dec(v_levelParams_3616_);
lean_dec(v_numNested_3611_);
lean_dec(v_ctors_3610_);
lean_dec(v_all_3609_);
lean_dec(v_numIndices_3608_);
lean_dec(v_numParams_3607_);
v_a_3754_ = lean_ctor_get(v___x_3620_, 0);
v_isSharedCheck_3761_ = !lean_is_exclusive(v___x_3620_);
if (v_isSharedCheck_3761_ == 0)
{
v___x_3756_ = v___x_3620_;
v_isShared_3757_ = v_isSharedCheck_3761_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_a_3754_);
lean_dec(v___x_3620_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t v_sz_3765_, size_t v_i_3766_, lean_object* v_bs_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_){
_start:
{
uint8_t v___x_3771_; 
v___x_3771_ = lean_usize_dec_lt(v_i_3766_, v_sz_3765_);
if (v___x_3771_ == 0)
{
lean_object* v___x_3772_; lean_object* v___x_3773_; 
v___x_3772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3772_, 0, v_bs_3767_);
lean_ctor_set(v___x_3772_, 1, v___y_3769_);
v___x_3773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3773_, 0, v___x_3772_);
return v___x_3773_;
}
else
{
lean_object* v_v_3774_; lean_object* v_toConstantVal_3775_; lean_object* v_induct_3776_; lean_object* v_cidx_3777_; lean_object* v_numParams_3778_; lean_object* v_numFields_3779_; uint8_t v_isUnsafe_3780_; lean_object* v_name_3781_; lean_object* v_levelParams_3782_; lean_object* v_type_3783_; lean_object* v___x_3784_; lean_object* v_bs_x27_3785_; lean_object* v___x_3786_; 
v_v_3774_ = lean_array_uget_borrowed(v_bs_3767_, v_i_3766_);
v_toConstantVal_3775_ = lean_ctor_get(v_v_3774_, 0);
v_induct_3776_ = lean_ctor_get(v_v_3774_, 1);
lean_inc(v_induct_3776_);
v_cidx_3777_ = lean_ctor_get(v_v_3774_, 2);
lean_inc(v_cidx_3777_);
v_numParams_3778_ = lean_ctor_get(v_v_3774_, 3);
lean_inc(v_numParams_3778_);
v_numFields_3779_ = lean_ctor_get(v_v_3774_, 4);
lean_inc(v_numFields_3779_);
v_isUnsafe_3780_ = lean_ctor_get_uint8(v_v_3774_, sizeof(void*)*5);
v_name_3781_ = lean_ctor_get(v_toConstantVal_3775_, 0);
lean_inc(v_name_3781_);
v_levelParams_3782_ = lean_ctor_get(v_toConstantVal_3775_, 1);
lean_inc(v_levelParams_3782_);
v_type_3783_ = lean_ctor_get(v_toConstantVal_3775_, 2);
lean_inc_ref(v_type_3783_);
v___x_3784_ = lean_unsigned_to_nat(0u);
v_bs_x27_3785_ = lean_array_uset(v_bs_3767_, v_i_3766_, v___x_3784_);
v___x_3786_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3781_, v___y_3768_, v___y_3769_);
if (lean_obj_tag(v___x_3786_) == 0)
{
lean_object* v_a_3787_; lean_object* v_fst_3788_; lean_object* v_snd_3789_; lean_object* v___x_3791_; uint8_t v_isShared_3792_; uint8_t v_isSharedCheck_3892_; 
v_a_3787_ = lean_ctor_get(v___x_3786_, 0);
lean_inc(v_a_3787_);
lean_dec_ref_known(v___x_3786_, 1);
v_fst_3788_ = lean_ctor_get(v_a_3787_, 0);
v_snd_3789_ = lean_ctor_get(v_a_3787_, 1);
v_isSharedCheck_3892_ = !lean_is_exclusive(v_a_3787_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3791_ = v_a_3787_;
v_isShared_3792_ = v_isSharedCheck_3892_;
goto v_resetjp_3790_;
}
else
{
lean_inc(v_snd_3789_);
lean_inc(v_fst_3788_);
lean_dec(v_a_3787_);
v___x_3791_ = lean_box(0);
v_isShared_3792_ = v_isSharedCheck_3892_;
goto v_resetjp_3790_;
}
v_resetjp_3790_:
{
lean_object* v___x_3793_; 
v___x_3793_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3782_, v___y_3768_, v_snd_3789_);
if (lean_obj_tag(v___x_3793_) == 0)
{
lean_object* v_a_3794_; lean_object* v_fst_3795_; lean_object* v_snd_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3883_; 
v_a_3794_ = lean_ctor_get(v___x_3793_, 0);
lean_inc(v_a_3794_);
lean_dec_ref_known(v___x_3793_, 1);
v_fst_3795_ = lean_ctor_get(v_a_3794_, 0);
v_snd_3796_ = lean_ctor_get(v_a_3794_, 1);
v_isSharedCheck_3883_ = !lean_is_exclusive(v_a_3794_);
if (v_isSharedCheck_3883_ == 0)
{
v___x_3798_ = v_a_3794_;
v_isShared_3799_ = v_isSharedCheck_3883_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_snd_3796_);
lean_inc(v_fst_3795_);
lean_dec(v_a_3794_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3883_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___x_3800_; 
v___x_3800_ = l_LeanExport_dumpExpr(v_type_3783_, v___y_3768_, v_snd_3796_);
if (lean_obj_tag(v___x_3800_) == 0)
{
lean_object* v_a_3801_; lean_object* v_fst_3802_; lean_object* v_snd_3803_; lean_object* v___x_3805_; uint8_t v_isShared_3806_; uint8_t v_isSharedCheck_3874_; 
v_a_3801_ = lean_ctor_get(v___x_3800_, 0);
lean_inc(v_a_3801_);
lean_dec_ref_known(v___x_3800_, 1);
v_fst_3802_ = lean_ctor_get(v_a_3801_, 0);
v_snd_3803_ = lean_ctor_get(v_a_3801_, 1);
v_isSharedCheck_3874_ = !lean_is_exclusive(v_a_3801_);
if (v_isSharedCheck_3874_ == 0)
{
v___x_3805_ = v_a_3801_;
v_isShared_3806_ = v_isSharedCheck_3874_;
goto v_resetjp_3804_;
}
else
{
lean_inc(v_snd_3803_);
lean_inc(v_fst_3802_);
lean_dec(v_a_3801_);
v___x_3805_ = lean_box(0);
v_isShared_3806_ = v_isSharedCheck_3874_;
goto v_resetjp_3804_;
}
v_resetjp_3804_:
{
lean_object* v___x_3807_; 
v___x_3807_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_3776_, v___y_3768_, v_snd_3803_);
if (lean_obj_tag(v___x_3807_) == 0)
{
lean_object* v_a_3808_; lean_object* v_fst_3809_; lean_object* v_snd_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3865_; 
v_a_3808_ = lean_ctor_get(v___x_3807_, 0);
lean_inc(v_a_3808_);
lean_dec_ref_known(v___x_3807_, 1);
v_fst_3809_ = lean_ctor_get(v_a_3808_, 0);
v_snd_3810_ = lean_ctor_get(v_a_3808_, 1);
v_isSharedCheck_3865_ = !lean_is_exclusive(v_a_3808_);
if (v_isSharedCheck_3865_ == 0)
{
v___x_3812_ = v_a_3808_;
v_isShared_3813_ = v_isSharedCheck_3865_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_snd_3810_);
lean_inc(v_fst_3809_);
lean_dec(v_a_3808_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3865_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3818_; 
v___x_3814_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3815_ = l_Lean_JsonNumber_fromNat(v_fst_3788_);
v___x_3816_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3816_, 0, v___x_3815_);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 1, v___x_3816_);
lean_ctor_set(v___x_3812_, 0, v___x_3814_);
v___x_3818_ = v___x_3812_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3864_; 
v_reuseFailAlloc_3864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3864_, 0, v___x_3814_);
lean_ctor_set(v_reuseFailAlloc_3864_, 1, v___x_3816_);
v___x_3818_ = v_reuseFailAlloc_3864_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
lean_object* v___x_3819_; lean_object* v___x_3821_; 
v___x_3819_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_3806_ == 0)
{
lean_ctor_set(v___x_3805_, 1, v_fst_3795_);
lean_ctor_set(v___x_3805_, 0, v___x_3819_);
v___x_3821_ = v___x_3805_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v___x_3819_);
lean_ctor_set(v_reuseFailAlloc_3863_, 1, v_fst_3795_);
v___x_3821_ = v_reuseFailAlloc_3863_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3826_; 
v___x_3822_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3823_ = l_Lean_JsonNumber_fromNat(v_fst_3802_);
v___x_3824_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3824_, 0, v___x_3823_);
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 1, v___x_3824_);
lean_ctor_set(v___x_3798_, 0, v___x_3822_);
v___x_3826_ = v___x_3798_;
goto v_reusejp_3825_;
}
else
{
lean_object* v_reuseFailAlloc_3862_; 
v_reuseFailAlloc_3862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3862_, 0, v___x_3822_);
lean_ctor_set(v_reuseFailAlloc_3862_, 1, v___x_3824_);
v___x_3826_ = v_reuseFailAlloc_3862_;
goto v_reusejp_3825_;
}
v_reusejp_3825_:
{
lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3831_; 
v___x_3827_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2));
v___x_3828_ = l_Lean_JsonNumber_fromNat(v_fst_3809_);
v___x_3829_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3828_);
if (v_isShared_3792_ == 0)
{
lean_ctor_set(v___x_3791_, 1, v___x_3829_);
lean_ctor_set(v___x_3791_, 0, v___x_3827_);
v___x_3831_ = v___x_3791_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v___x_3827_);
lean_ctor_set(v_reuseFailAlloc_3861_, 1, v___x_3829_);
v___x_3831_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3856_; size_t v___x_3857_; size_t v___x_3858_; lean_object* v___x_3859_; 
v___x_3832_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3));
v___x_3833_ = l_Lean_JsonNumber_fromNat(v_cidx_3777_);
v___x_3834_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3834_, 0, v___x_3833_);
v___x_3835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3835_, 0, v___x_3832_);
lean_ctor_set(v___x_3835_, 1, v___x_3834_);
v___x_3836_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_3837_ = l_Lean_JsonNumber_fromNat(v_numParams_3778_);
v___x_3838_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3838_, 0, v___x_3837_);
v___x_3839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3839_, 0, v___x_3836_);
lean_ctor_set(v___x_3839_, 1, v___x_3838_);
v___x_3840_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5));
v___x_3841_ = l_Lean_JsonNumber_fromNat(v_numFields_3779_);
v___x_3842_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3842_, 0, v___x_3841_);
v___x_3843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3843_, 0, v___x_3840_);
lean_ctor_set(v___x_3843_, 1, v___x_3842_);
v___x_3844_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_3845_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3845_, 0, v_isUnsafe_3780_);
v___x_3846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3846_, 0, v___x_3844_);
lean_ctor_set(v___x_3846_, 1, v___x_3845_);
v___x_3847_ = lean_box(0);
v___x_3848_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3848_, 0, v___x_3846_);
lean_ctor_set(v___x_3848_, 1, v___x_3847_);
v___x_3849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3843_);
lean_ctor_set(v___x_3849_, 1, v___x_3848_);
v___x_3850_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3839_);
lean_ctor_set(v___x_3850_, 1, v___x_3849_);
v___x_3851_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3851_, 0, v___x_3835_);
lean_ctor_set(v___x_3851_, 1, v___x_3850_);
v___x_3852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3852_, 0, v___x_3831_);
lean_ctor_set(v___x_3852_, 1, v___x_3851_);
v___x_3853_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3853_, 0, v___x_3826_);
lean_ctor_set(v___x_3853_, 1, v___x_3852_);
v___x_3854_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3854_, 0, v___x_3821_);
lean_ctor_set(v___x_3854_, 1, v___x_3853_);
v___x_3855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3855_, 0, v___x_3818_);
lean_ctor_set(v___x_3855_, 1, v___x_3854_);
v___x_3856_ = l_Lean_Json_mkObj(v___x_3855_);
lean_dec_ref_known(v___x_3855_, 2);
v___x_3857_ = ((size_t)1ULL);
v___x_3858_ = lean_usize_add(v_i_3766_, v___x_3857_);
v___x_3859_ = lean_array_uset(v_bs_x27_3785_, v_i_3766_, v___x_3856_);
v_i_3766_ = v___x_3858_;
v_bs_3767_ = v___x_3859_;
v___y_3769_ = v_snd_3810_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_3866_; lean_object* v___x_3868_; uint8_t v_isShared_3869_; uint8_t v_isSharedCheck_3873_; 
lean_del_object(v___x_3805_);
lean_dec(v_fst_3802_);
lean_del_object(v___x_3798_);
lean_dec(v_fst_3795_);
lean_del_object(v___x_3791_);
lean_dec(v_fst_3788_);
lean_dec_ref(v_bs_x27_3785_);
lean_dec(v_numFields_3779_);
lean_dec(v_numParams_3778_);
lean_dec(v_cidx_3777_);
v_a_3866_ = lean_ctor_get(v___x_3807_, 0);
v_isSharedCheck_3873_ = !lean_is_exclusive(v___x_3807_);
if (v_isSharedCheck_3873_ == 0)
{
v___x_3868_ = v___x_3807_;
v_isShared_3869_ = v_isSharedCheck_3873_;
goto v_resetjp_3867_;
}
else
{
lean_inc(v_a_3866_);
lean_dec(v___x_3807_);
v___x_3868_ = lean_box(0);
v_isShared_3869_ = v_isSharedCheck_3873_;
goto v_resetjp_3867_;
}
v_resetjp_3867_:
{
lean_object* v___x_3871_; 
if (v_isShared_3869_ == 0)
{
v___x_3871_ = v___x_3868_;
goto v_reusejp_3870_;
}
else
{
lean_object* v_reuseFailAlloc_3872_; 
v_reuseFailAlloc_3872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3872_, 0, v_a_3866_);
v___x_3871_ = v_reuseFailAlloc_3872_;
goto v_reusejp_3870_;
}
v_reusejp_3870_:
{
return v___x_3871_;
}
}
}
}
}
else
{
lean_object* v_a_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3882_; 
lean_del_object(v___x_3798_);
lean_dec(v_fst_3795_);
lean_del_object(v___x_3791_);
lean_dec(v_fst_3788_);
lean_dec_ref(v_bs_x27_3785_);
lean_dec(v_numFields_3779_);
lean_dec(v_numParams_3778_);
lean_dec(v_cidx_3777_);
lean_dec(v_induct_3776_);
v_a_3875_ = lean_ctor_get(v___x_3800_, 0);
v_isSharedCheck_3882_ = !lean_is_exclusive(v___x_3800_);
if (v_isSharedCheck_3882_ == 0)
{
v___x_3877_ = v___x_3800_;
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_a_3875_);
lean_dec(v___x_3800_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3880_; 
if (v_isShared_3878_ == 0)
{
v___x_3880_ = v___x_3877_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_a_3875_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
}
else
{
lean_object* v_a_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3891_; 
lean_del_object(v___x_3791_);
lean_dec(v_fst_3788_);
lean_dec_ref(v_bs_x27_3785_);
lean_dec_ref(v_type_3783_);
lean_dec(v_numFields_3779_);
lean_dec(v_numParams_3778_);
lean_dec(v_cidx_3777_);
lean_dec(v_induct_3776_);
v_a_3884_ = lean_ctor_get(v___x_3793_, 0);
v_isSharedCheck_3891_ = !lean_is_exclusive(v___x_3793_);
if (v_isSharedCheck_3891_ == 0)
{
v___x_3886_ = v___x_3793_;
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_a_3884_);
lean_dec(v___x_3793_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v___x_3889_; 
if (v_isShared_3887_ == 0)
{
v___x_3889_ = v___x_3886_;
goto v_reusejp_3888_;
}
else
{
lean_object* v_reuseFailAlloc_3890_; 
v_reuseFailAlloc_3890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3890_, 0, v_a_3884_);
v___x_3889_ = v_reuseFailAlloc_3890_;
goto v_reusejp_3888_;
}
v_reusejp_3888_:
{
return v___x_3889_;
}
}
}
}
}
else
{
lean_object* v_a_3893_; lean_object* v___x_3895_; uint8_t v_isShared_3896_; uint8_t v_isSharedCheck_3900_; 
lean_dec_ref(v_bs_x27_3785_);
lean_dec_ref(v_type_3783_);
lean_dec(v_levelParams_3782_);
lean_dec(v_numFields_3779_);
lean_dec(v_numParams_3778_);
lean_dec(v_cidx_3777_);
lean_dec(v_induct_3776_);
v_a_3893_ = lean_ctor_get(v___x_3786_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3786_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3895_ = v___x_3786_;
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
else
{
lean_inc(v_a_3893_);
lean_dec(v___x_3786_);
v___x_3895_ = lean_box(0);
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
v_resetjp_3894_:
{
lean_object* v___x_3898_; 
if (v_isShared_3896_ == 0)
{
v___x_3898_ = v___x_3895_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v_a_3893_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
return v___x_3898_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_3903_, lean_object* v_a_3904_, lean_object* v_a_3905_){
_start:
{
lean_object* v_ctor_3907_; lean_object* v_nfields_3908_; lean_object* v_rhs_3909_; lean_object* v___x_3910_; 
v_ctor_3907_ = lean_ctor_get(v_rule_3903_, 0);
lean_inc(v_ctor_3907_);
v_nfields_3908_ = lean_ctor_get(v_rule_3903_, 1);
lean_inc(v_nfields_3908_);
v_rhs_3909_ = lean_ctor_get(v_rule_3903_, 2);
lean_inc_ref(v_rhs_3909_);
lean_dec_ref(v_rule_3903_);
v___x_3910_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_3907_, v_a_3904_, v_a_3905_);
if (lean_obj_tag(v___x_3910_) == 0)
{
lean_object* v_a_3911_; lean_object* v_fst_3912_; lean_object* v_snd_3913_; lean_object* v___x_3915_; uint8_t v_isShared_3916_; uint8_t v_isSharedCheck_3962_; 
v_a_3911_ = lean_ctor_get(v___x_3910_, 0);
lean_inc(v_a_3911_);
lean_dec_ref_known(v___x_3910_, 1);
v_fst_3912_ = lean_ctor_get(v_a_3911_, 0);
v_snd_3913_ = lean_ctor_get(v_a_3911_, 1);
v_isSharedCheck_3962_ = !lean_is_exclusive(v_a_3911_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3915_ = v_a_3911_;
v_isShared_3916_ = v_isSharedCheck_3962_;
goto v_resetjp_3914_;
}
else
{
lean_inc(v_snd_3913_);
lean_inc(v_fst_3912_);
lean_dec(v_a_3911_);
v___x_3915_ = lean_box(0);
v_isShared_3916_ = v_isSharedCheck_3962_;
goto v_resetjp_3914_;
}
v_resetjp_3914_:
{
lean_object* v___x_3917_; 
v___x_3917_ = l_LeanExport_dumpExpr(v_rhs_3909_, v_a_3904_, v_snd_3913_);
if (lean_obj_tag(v___x_3917_) == 0)
{
lean_object* v_a_3918_; lean_object* v___x_3920_; uint8_t v_isShared_3921_; uint8_t v_isSharedCheck_3953_; 
v_a_3918_ = lean_ctor_get(v___x_3917_, 0);
v_isSharedCheck_3953_ = !lean_is_exclusive(v___x_3917_);
if (v_isSharedCheck_3953_ == 0)
{
v___x_3920_ = v___x_3917_;
v_isShared_3921_ = v_isSharedCheck_3953_;
goto v_resetjp_3919_;
}
else
{
lean_inc(v_a_3918_);
lean_dec(v___x_3917_);
v___x_3920_ = lean_box(0);
v_isShared_3921_ = v_isSharedCheck_3953_;
goto v_resetjp_3919_;
}
v_resetjp_3919_:
{
lean_object* v_fst_3922_; lean_object* v_snd_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3952_; 
v_fst_3922_ = lean_ctor_get(v_a_3918_, 0);
v_snd_3923_ = lean_ctor_get(v_a_3918_, 1);
v_isSharedCheck_3952_ = !lean_is_exclusive(v_a_3918_);
if (v_isSharedCheck_3952_ == 0)
{
v___x_3925_ = v_a_3918_;
v_isShared_3926_ = v_isSharedCheck_3952_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_snd_3923_);
lean_inc(v_fst_3922_);
lean_dec(v_a_3918_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3952_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
lean_object* v___x_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3931_; 
v___x_3927_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2));
v___x_3928_ = l_Lean_JsonNumber_fromNat(v_fst_3912_);
v___x_3929_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3929_, 0, v___x_3928_);
if (v_isShared_3926_ == 0)
{
lean_ctor_set(v___x_3925_, 1, v___x_3929_);
lean_ctor_set(v___x_3925_, 0, v___x_3927_);
v___x_3931_ = v___x_3925_;
goto v_reusejp_3930_;
}
else
{
lean_object* v_reuseFailAlloc_3951_; 
v_reuseFailAlloc_3951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3951_, 0, v___x_3927_);
lean_ctor_set(v_reuseFailAlloc_3951_, 1, v___x_3929_);
v___x_3931_ = v_reuseFailAlloc_3951_;
goto v_reusejp_3930_;
}
v_reusejp_3930_:
{
lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3936_; 
v___x_3932_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0));
v___x_3933_ = l_Lean_JsonNumber_fromNat(v_nfields_3908_);
v___x_3934_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
if (v_isShared_3916_ == 0)
{
lean_ctor_set(v___x_3915_, 1, v___x_3934_);
lean_ctor_set(v___x_3915_, 0, v___x_3932_);
v___x_3936_ = v___x_3915_;
goto v_reusejp_3935_;
}
else
{
lean_object* v_reuseFailAlloc_3950_; 
v_reuseFailAlloc_3950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3950_, 0, v___x_3932_);
lean_ctor_set(v_reuseFailAlloc_3950_, 1, v___x_3934_);
v___x_3936_ = v_reuseFailAlloc_3950_;
goto v_reusejp_3935_;
}
v_reusejp_3935_:
{
lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3948_; 
v___x_3937_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1));
v___x_3938_ = l_Lean_JsonNumber_fromNat(v_fst_3922_);
v___x_3939_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3939_, 0, v___x_3938_);
v___x_3940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3940_, 0, v___x_3937_);
lean_ctor_set(v___x_3940_, 1, v___x_3939_);
v___x_3941_ = lean_box(0);
v___x_3942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3942_, 0, v___x_3940_);
lean_ctor_set(v___x_3942_, 1, v___x_3941_);
v___x_3943_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3943_, 0, v___x_3936_);
lean_ctor_set(v___x_3943_, 1, v___x_3942_);
v___x_3944_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3944_, 0, v___x_3931_);
lean_ctor_set(v___x_3944_, 1, v___x_3943_);
v___x_3945_ = l_Lean_Json_mkObj(v___x_3944_);
lean_dec_ref_known(v___x_3944_, 2);
v___x_3946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3946_, 0, v___x_3945_);
lean_ctor_set(v___x_3946_, 1, v_snd_3923_);
if (v_isShared_3921_ == 0)
{
lean_ctor_set(v___x_3920_, 0, v___x_3946_);
v___x_3948_ = v___x_3920_;
goto v_reusejp_3947_;
}
else
{
lean_object* v_reuseFailAlloc_3949_; 
v_reuseFailAlloc_3949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3949_, 0, v___x_3946_);
v___x_3948_ = v_reuseFailAlloc_3949_;
goto v_reusejp_3947_;
}
v_reusejp_3947_:
{
return v___x_3948_;
}
}
}
}
}
}
else
{
lean_object* v_a_3954_; lean_object* v___x_3956_; uint8_t v_isShared_3957_; uint8_t v_isSharedCheck_3961_; 
lean_del_object(v___x_3915_);
lean_dec(v_fst_3912_);
lean_dec(v_nfields_3908_);
v_a_3954_ = lean_ctor_get(v___x_3917_, 0);
v_isSharedCheck_3961_ = !lean_is_exclusive(v___x_3917_);
if (v_isSharedCheck_3961_ == 0)
{
v___x_3956_ = v___x_3917_;
v_isShared_3957_ = v_isSharedCheck_3961_;
goto v_resetjp_3955_;
}
else
{
lean_inc(v_a_3954_);
lean_dec(v___x_3917_);
v___x_3956_ = lean_box(0);
v_isShared_3957_ = v_isSharedCheck_3961_;
goto v_resetjp_3955_;
}
v_resetjp_3955_:
{
lean_object* v___x_3959_; 
if (v_isShared_3957_ == 0)
{
v___x_3959_ = v___x_3956_;
goto v_reusejp_3958_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v_a_3954_);
v___x_3959_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3958_;
}
v_reusejp_3958_:
{
return v___x_3959_;
}
}
}
}
}
else
{
lean_object* v_a_3963_; lean_object* v___x_3965_; uint8_t v_isShared_3966_; uint8_t v_isSharedCheck_3970_; 
lean_dec_ref(v_rhs_3909_);
lean_dec(v_nfields_3908_);
v_a_3963_ = lean_ctor_get(v___x_3910_, 0);
v_isSharedCheck_3970_ = !lean_is_exclusive(v___x_3910_);
if (v_isSharedCheck_3970_ == 0)
{
v___x_3965_ = v___x_3910_;
v_isShared_3966_ = v_isSharedCheck_3970_;
goto v_resetjp_3964_;
}
else
{
lean_inc(v_a_3963_);
lean_dec(v___x_3910_);
v___x_3965_ = lean_box(0);
v_isShared_3966_ = v_isSharedCheck_3970_;
goto v_resetjp_3964_;
}
v_resetjp_3964_:
{
lean_object* v___x_3968_; 
if (v_isShared_3966_ == 0)
{
v___x_3968_ = v___x_3965_;
goto v_reusejp_3967_;
}
else
{
lean_object* v_reuseFailAlloc_3969_; 
v_reuseFailAlloc_3969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3969_, 0, v_a_3963_);
v___x_3968_ = v_reuseFailAlloc_3969_;
goto v_reusejp_3967_;
}
v_reusejp_3967_:
{
return v___x_3968_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_3971_, lean_object* v_x_3972_, lean_object* v___y_3973_, lean_object* v___y_3974_){
_start:
{
if (lean_obj_tag(v_x_3971_) == 0)
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; 
v___x_3976_ = l_List_reverse___redArg(v_x_3972_);
v___x_3977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3977_, 0, v___x_3976_);
lean_ctor_set(v___x_3977_, 1, v___y_3974_);
v___x_3978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3978_, 0, v___x_3977_);
return v___x_3978_;
}
else
{
lean_object* v_head_3979_; lean_object* v_tail_3980_; lean_object* v___x_3982_; uint8_t v_isShared_3983_; uint8_t v_isSharedCheck_4000_; 
v_head_3979_ = lean_ctor_get(v_x_3971_, 0);
v_tail_3980_ = lean_ctor_get(v_x_3971_, 1);
v_isSharedCheck_4000_ = !lean_is_exclusive(v_x_3971_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3982_ = v_x_3971_;
v_isShared_3983_ = v_isSharedCheck_4000_;
goto v_resetjp_3981_;
}
else
{
lean_inc(v_tail_3980_);
lean_inc(v_head_3979_);
lean_dec(v_x_3971_);
v___x_3982_ = lean_box(0);
v_isShared_3983_ = v_isSharedCheck_4000_;
goto v_resetjp_3981_;
}
v_resetjp_3981_:
{
lean_object* v___x_3984_; 
v___x_3984_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_3979_, v___y_3973_, v___y_3974_);
if (lean_obj_tag(v___x_3984_) == 0)
{
lean_object* v_a_3985_; lean_object* v_fst_3986_; lean_object* v_snd_3987_; lean_object* v___x_3989_; 
v_a_3985_ = lean_ctor_get(v___x_3984_, 0);
lean_inc(v_a_3985_);
lean_dec_ref_known(v___x_3984_, 1);
v_fst_3986_ = lean_ctor_get(v_a_3985_, 0);
lean_inc(v_fst_3986_);
v_snd_3987_ = lean_ctor_get(v_a_3985_, 1);
lean_inc(v_snd_3987_);
lean_dec(v_a_3985_);
if (v_isShared_3983_ == 0)
{
lean_ctor_set(v___x_3982_, 1, v_x_3972_);
lean_ctor_set(v___x_3982_, 0, v_fst_3986_);
v___x_3989_ = v___x_3982_;
goto v_reusejp_3988_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_fst_3986_);
lean_ctor_set(v_reuseFailAlloc_3991_, 1, v_x_3972_);
v___x_3989_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3988_;
}
v_reusejp_3988_:
{
v_x_3971_ = v_tail_3980_;
v_x_3972_ = v___x_3989_;
v___y_3974_ = v_snd_3987_;
goto _start;
}
}
else
{
lean_object* v_a_3992_; lean_object* v___x_3994_; uint8_t v_isShared_3995_; uint8_t v_isSharedCheck_3999_; 
lean_del_object(v___x_3982_);
lean_dec(v_tail_3980_);
lean_dec(v_x_3972_);
v_a_3992_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_3999_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_3999_ == 0)
{
v___x_3994_ = v___x_3984_;
v_isShared_3995_ = v_isSharedCheck_3999_;
goto v_resetjp_3993_;
}
else
{
lean_inc(v_a_3992_);
lean_dec(v___x_3984_);
v___x_3994_ = lean_box(0);
v_isShared_3995_ = v_isSharedCheck_3999_;
goto v_resetjp_3993_;
}
v_resetjp_3993_:
{
lean_object* v___x_3997_; 
if (v_isShared_3995_ == 0)
{
v___x_3997_ = v___x_3994_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v_a_3992_);
v___x_3997_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
return v___x_3997_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t v_sz_4005_, size_t v_i_4006_, lean_object* v_bs_4007_, lean_object* v___y_4008_, lean_object* v___y_4009_){
_start:
{
uint8_t v___x_4011_; 
v___x_4011_ = lean_usize_dec_lt(v_i_4006_, v_sz_4005_);
if (v___x_4011_ == 0)
{
lean_object* v___x_4012_; lean_object* v___x_4013_; 
v___x_4012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4012_, 0, v_bs_4007_);
lean_ctor_set(v___x_4012_, 1, v___y_4009_);
v___x_4013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4012_);
return v___x_4013_;
}
else
{
lean_object* v_v_4014_; lean_object* v_toConstantVal_4015_; lean_object* v_all_4016_; lean_object* v_numParams_4017_; lean_object* v_numIndices_4018_; lean_object* v_numMotives_4019_; lean_object* v_numMinors_4020_; lean_object* v_rules_4021_; uint8_t v_k_4022_; uint8_t v_isUnsafe_4023_; lean_object* v_name_4024_; lean_object* v_levelParams_4025_; lean_object* v_type_4026_; lean_object* v___x_4027_; lean_object* v_bs_x27_4028_; lean_object* v___x_4029_; 
v_v_4014_ = lean_array_uget_borrowed(v_bs_4007_, v_i_4006_);
v_toConstantVal_4015_ = lean_ctor_get(v_v_4014_, 0);
v_all_4016_ = lean_ctor_get(v_v_4014_, 1);
lean_inc(v_all_4016_);
v_numParams_4017_ = lean_ctor_get(v_v_4014_, 2);
lean_inc(v_numParams_4017_);
v_numIndices_4018_ = lean_ctor_get(v_v_4014_, 3);
lean_inc(v_numIndices_4018_);
v_numMotives_4019_ = lean_ctor_get(v_v_4014_, 4);
lean_inc(v_numMotives_4019_);
v_numMinors_4020_ = lean_ctor_get(v_v_4014_, 5);
lean_inc(v_numMinors_4020_);
v_rules_4021_ = lean_ctor_get(v_v_4014_, 6);
lean_inc(v_rules_4021_);
v_k_4022_ = lean_ctor_get_uint8(v_v_4014_, sizeof(void*)*7);
v_isUnsafe_4023_ = lean_ctor_get_uint8(v_v_4014_, sizeof(void*)*7 + 1);
v_name_4024_ = lean_ctor_get(v_toConstantVal_4015_, 0);
lean_inc(v_name_4024_);
v_levelParams_4025_ = lean_ctor_get(v_toConstantVal_4015_, 1);
lean_inc(v_levelParams_4025_);
v_type_4026_ = lean_ctor_get(v_toConstantVal_4015_, 2);
lean_inc_ref(v_type_4026_);
v___x_4027_ = lean_unsigned_to_nat(0u);
v_bs_x27_4028_ = lean_array_uset(v_bs_4007_, v_i_4006_, v___x_4027_);
v___x_4029_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4024_, v___y_4008_, v___y_4009_);
if (lean_obj_tag(v___x_4029_) == 0)
{
lean_object* v_a_4030_; lean_object* v_fst_4031_; lean_object* v_snd_4032_; lean_object* v___x_4034_; uint8_t v_isShared_4035_; uint8_t v_isSharedCheck_4164_; 
v_a_4030_ = lean_ctor_get(v___x_4029_, 0);
lean_inc(v_a_4030_);
lean_dec_ref_known(v___x_4029_, 1);
v_fst_4031_ = lean_ctor_get(v_a_4030_, 0);
v_snd_4032_ = lean_ctor_get(v_a_4030_, 1);
v_isSharedCheck_4164_ = !lean_is_exclusive(v_a_4030_);
if (v_isSharedCheck_4164_ == 0)
{
v___x_4034_ = v_a_4030_;
v_isShared_4035_ = v_isSharedCheck_4164_;
goto v_resetjp_4033_;
}
else
{
lean_inc(v_snd_4032_);
lean_inc(v_fst_4031_);
lean_dec(v_a_4030_);
v___x_4034_ = lean_box(0);
v_isShared_4035_ = v_isSharedCheck_4164_;
goto v_resetjp_4033_;
}
v_resetjp_4033_:
{
lean_object* v___x_4036_; 
v___x_4036_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4025_, v___y_4008_, v_snd_4032_);
if (lean_obj_tag(v___x_4036_) == 0)
{
lean_object* v_a_4037_; lean_object* v_fst_4038_; lean_object* v_snd_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4155_; 
v_a_4037_ = lean_ctor_get(v___x_4036_, 0);
lean_inc(v_a_4037_);
lean_dec_ref_known(v___x_4036_, 1);
v_fst_4038_ = lean_ctor_get(v_a_4037_, 0);
v_snd_4039_ = lean_ctor_get(v_a_4037_, 1);
v_isSharedCheck_4155_ = !lean_is_exclusive(v_a_4037_);
if (v_isSharedCheck_4155_ == 0)
{
v___x_4041_ = v_a_4037_;
v_isShared_4042_ = v_isSharedCheck_4155_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_snd_4039_);
lean_inc(v_fst_4038_);
lean_dec(v_a_4037_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4155_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
lean_object* v___x_4043_; 
v___x_4043_ = l_LeanExport_dumpExpr(v_type_4026_, v___y_4008_, v_snd_4039_);
if (lean_obj_tag(v___x_4043_) == 0)
{
lean_object* v_a_4044_; lean_object* v_fst_4045_; lean_object* v_snd_4046_; lean_object* v___x_4048_; uint8_t v_isShared_4049_; uint8_t v_isSharedCheck_4146_; 
v_a_4044_ = lean_ctor_get(v___x_4043_, 0);
lean_inc(v_a_4044_);
lean_dec_ref_known(v___x_4043_, 1);
v_fst_4045_ = lean_ctor_get(v_a_4044_, 0);
v_snd_4046_ = lean_ctor_get(v_a_4044_, 1);
v_isSharedCheck_4146_ = !lean_is_exclusive(v_a_4044_);
if (v_isSharedCheck_4146_ == 0)
{
v___x_4048_ = v_a_4044_;
v_isShared_4049_ = v_isSharedCheck_4146_;
goto v_resetjp_4047_;
}
else
{
lean_inc(v_snd_4046_);
lean_inc(v_fst_4045_);
lean_dec(v_a_4044_);
v___x_4048_ = lean_box(0);
v_isShared_4049_ = v_isSharedCheck_4146_;
goto v_resetjp_4047_;
}
v_resetjp_4047_:
{
lean_object* v___x_4050_; 
v___x_4050_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4016_, v___y_4008_, v_snd_4046_);
if (lean_obj_tag(v___x_4050_) == 0)
{
lean_object* v_a_4051_; lean_object* v_fst_4052_; lean_object* v_snd_4053_; lean_object* v___x_4055_; uint8_t v_isShared_4056_; uint8_t v_isSharedCheck_4137_; 
v_a_4051_ = lean_ctor_get(v___x_4050_, 0);
lean_inc(v_a_4051_);
lean_dec_ref_known(v___x_4050_, 1);
v_fst_4052_ = lean_ctor_get(v_a_4051_, 0);
v_snd_4053_ = lean_ctor_get(v_a_4051_, 1);
v_isSharedCheck_4137_ = !lean_is_exclusive(v_a_4051_);
if (v_isSharedCheck_4137_ == 0)
{
v___x_4055_ = v_a_4051_;
v_isShared_4056_ = v_isSharedCheck_4137_;
goto v_resetjp_4054_;
}
else
{
lean_inc(v_snd_4053_);
lean_inc(v_fst_4052_);
lean_dec(v_a_4051_);
v___x_4055_ = lean_box(0);
v_isShared_4056_ = v_isSharedCheck_4137_;
goto v_resetjp_4054_;
}
v_resetjp_4054_:
{
lean_object* v___x_4057_; lean_object* v___x_4058_; 
v___x_4057_ = lean_box(0);
v___x_4058_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_4021_, v___x_4057_, v___y_4008_, v_snd_4053_);
if (lean_obj_tag(v___x_4058_) == 0)
{
lean_object* v_a_4059_; lean_object* v_fst_4060_; lean_object* v_snd_4061_; lean_object* v___x_4063_; uint8_t v_isShared_4064_; uint8_t v_isSharedCheck_4128_; 
v_a_4059_ = lean_ctor_get(v___x_4058_, 0);
lean_inc(v_a_4059_);
lean_dec_ref_known(v___x_4058_, 1);
v_fst_4060_ = lean_ctor_get(v_a_4059_, 0);
v_snd_4061_ = lean_ctor_get(v_a_4059_, 1);
v_isSharedCheck_4128_ = !lean_is_exclusive(v_a_4059_);
if (v_isSharedCheck_4128_ == 0)
{
v___x_4063_ = v_a_4059_;
v_isShared_4064_ = v_isSharedCheck_4128_;
goto v_resetjp_4062_;
}
else
{
lean_inc(v_snd_4061_);
lean_inc(v_fst_4060_);
lean_dec(v_a_4059_);
v___x_4063_ = lean_box(0);
v_isShared_4064_ = v_isSharedCheck_4128_;
goto v_resetjp_4062_;
}
v_resetjp_4062_:
{
lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4069_; 
v___x_4065_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4066_ = l_Lean_JsonNumber_fromNat(v_fst_4031_);
v___x_4067_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4067_, 0, v___x_4066_);
if (v_isShared_4064_ == 0)
{
lean_ctor_set(v___x_4063_, 1, v___x_4067_);
lean_ctor_set(v___x_4063_, 0, v___x_4065_);
v___x_4069_ = v___x_4063_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4127_; 
v_reuseFailAlloc_4127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4127_, 0, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4127_, 1, v___x_4067_);
v___x_4069_ = v_reuseFailAlloc_4127_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
lean_object* v___x_4070_; lean_object* v___x_4072_; 
v___x_4070_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4056_ == 0)
{
lean_ctor_set(v___x_4055_, 1, v_fst_4038_);
lean_ctor_set(v___x_4055_, 0, v___x_4070_);
v___x_4072_ = v___x_4055_;
goto v_reusejp_4071_;
}
else
{
lean_object* v_reuseFailAlloc_4126_; 
v_reuseFailAlloc_4126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4126_, 0, v___x_4070_);
lean_ctor_set(v_reuseFailAlloc_4126_, 1, v_fst_4038_);
v___x_4072_ = v_reuseFailAlloc_4126_;
goto v_reusejp_4071_;
}
v_reusejp_4071_:
{
lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4077_; 
v___x_4073_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4074_ = l_Lean_JsonNumber_fromNat(v_fst_4045_);
v___x_4075_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4075_, 0, v___x_4074_);
if (v_isShared_4049_ == 0)
{
lean_ctor_set(v___x_4048_, 1, v___x_4075_);
lean_ctor_set(v___x_4048_, 0, v___x_4073_);
v___x_4077_ = v___x_4048_;
goto v_reusejp_4076_;
}
else
{
lean_object* v_reuseFailAlloc_4125_; 
v_reuseFailAlloc_4125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4125_, 0, v___x_4073_);
lean_ctor_set(v_reuseFailAlloc_4125_, 1, v___x_4075_);
v___x_4077_ = v_reuseFailAlloc_4125_;
goto v_reusejp_4076_;
}
v_reusejp_4076_:
{
lean_object* v___x_4078_; lean_object* v___x_4080_; 
v___x_4078_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_4042_ == 0)
{
lean_ctor_set(v___x_4041_, 1, v_fst_4052_);
lean_ctor_set(v___x_4041_, 0, v___x_4078_);
v___x_4080_ = v___x_4041_;
goto v_reusejp_4079_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v___x_4078_);
lean_ctor_set(v_reuseFailAlloc_4124_, 1, v_fst_4052_);
v___x_4080_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4079_;
}
v_reusejp_4079_:
{
lean_object* v___x_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; lean_object* v___x_4085_; 
v___x_4081_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4082_ = l_Lean_JsonNumber_fromNat(v_numParams_4017_);
v___x_4083_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4082_);
if (v_isShared_4035_ == 0)
{
lean_ctor_set(v___x_4034_, 1, v___x_4083_);
lean_ctor_set(v___x_4034_, 0, v___x_4081_);
v___x_4085_ = v___x_4034_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4123_; 
v_reuseFailAlloc_4123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4123_, 0, v___x_4081_);
lean_ctor_set(v_reuseFailAlloc_4123_, 1, v___x_4083_);
v___x_4085_ = v_reuseFailAlloc_4123_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; size_t v___x_4119_; size_t v___x_4120_; lean_object* v___x_4121_; 
v___x_4086_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4087_ = l_Lean_JsonNumber_fromNat(v_numIndices_4018_);
v___x_4088_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4088_, 0, v___x_4087_);
v___x_4089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4086_);
lean_ctor_set(v___x_4089_, 1, v___x_4088_);
v___x_4090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
v___x_4091_ = l_Lean_JsonNumber_fromNat(v_numMotives_4019_);
v___x_4092_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4092_, 0, v___x_4091_);
v___x_4093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4093_, 0, v___x_4090_);
lean_ctor_set(v___x_4093_, 1, v___x_4092_);
v___x_4094_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1));
v___x_4095_ = l_Lean_JsonNumber_fromNat(v_numMinors_4020_);
v___x_4096_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4096_, 0, v___x_4095_);
v___x_4097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4094_);
lean_ctor_set(v___x_4097_, 1, v___x_4096_);
v___x_4098_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2));
v___x_4099_ = l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(v_fst_4060_);
v___x_4100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4100_, 0, v___x_4098_);
lean_ctor_set(v___x_4100_, 1, v___x_4099_);
v___x_4101_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3));
v___x_4102_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4102_, 0, v_k_4022_);
v___x_4103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4103_, 0, v___x_4101_);
lean_ctor_set(v___x_4103_, 1, v___x_4102_);
v___x_4104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4105_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4105_, 0, v_isUnsafe_4023_);
v___x_4106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4106_, 0, v___x_4104_);
lean_ctor_set(v___x_4106_, 1, v___x_4105_);
v___x_4107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4107_, 0, v___x_4106_);
lean_ctor_set(v___x_4107_, 1, v___x_4057_);
v___x_4108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4108_, 0, v___x_4103_);
lean_ctor_set(v___x_4108_, 1, v___x_4107_);
v___x_4109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4109_, 0, v___x_4100_);
lean_ctor_set(v___x_4109_, 1, v___x_4108_);
v___x_4110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4110_, 0, v___x_4097_);
lean_ctor_set(v___x_4110_, 1, v___x_4109_);
v___x_4111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4111_, 0, v___x_4093_);
lean_ctor_set(v___x_4111_, 1, v___x_4110_);
v___x_4112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4112_, 0, v___x_4089_);
lean_ctor_set(v___x_4112_, 1, v___x_4111_);
v___x_4113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4113_, 0, v___x_4085_);
lean_ctor_set(v___x_4113_, 1, v___x_4112_);
v___x_4114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4114_, 0, v___x_4080_);
lean_ctor_set(v___x_4114_, 1, v___x_4113_);
v___x_4115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4077_);
lean_ctor_set(v___x_4115_, 1, v___x_4114_);
v___x_4116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4116_, 0, v___x_4072_);
lean_ctor_set(v___x_4116_, 1, v___x_4115_);
v___x_4117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4117_, 0, v___x_4069_);
lean_ctor_set(v___x_4117_, 1, v___x_4116_);
v___x_4118_ = l_Lean_Json_mkObj(v___x_4117_);
lean_dec_ref_known(v___x_4117_, 2);
v___x_4119_ = ((size_t)1ULL);
v___x_4120_ = lean_usize_add(v_i_4006_, v___x_4119_);
v___x_4121_ = lean_array_uset(v_bs_x27_4028_, v_i_4006_, v___x_4118_);
v_i_4006_ = v___x_4120_;
v_bs_4007_ = v___x_4121_;
v___y_4009_ = v_snd_4061_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4136_; 
lean_del_object(v___x_4055_);
lean_dec(v_fst_4052_);
lean_del_object(v___x_4048_);
lean_dec(v_fst_4045_);
lean_del_object(v___x_4041_);
lean_dec(v_fst_4038_);
lean_del_object(v___x_4034_);
lean_dec(v_fst_4031_);
lean_dec_ref(v_bs_x27_4028_);
lean_dec(v_numMinors_4020_);
lean_dec(v_numMotives_4019_);
lean_dec(v_numIndices_4018_);
lean_dec(v_numParams_4017_);
v_a_4129_ = lean_ctor_get(v___x_4058_, 0);
v_isSharedCheck_4136_ = !lean_is_exclusive(v___x_4058_);
if (v_isSharedCheck_4136_ == 0)
{
v___x_4131_ = v___x_4058_;
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_a_4129_);
lean_dec(v___x_4058_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v___x_4134_; 
if (v_isShared_4132_ == 0)
{
v___x_4134_ = v___x_4131_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v_a_4129_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
return v___x_4134_;
}
}
}
}
}
else
{
lean_object* v_a_4138_; lean_object* v___x_4140_; uint8_t v_isShared_4141_; uint8_t v_isSharedCheck_4145_; 
lean_del_object(v___x_4048_);
lean_dec(v_fst_4045_);
lean_del_object(v___x_4041_);
lean_dec(v_fst_4038_);
lean_del_object(v___x_4034_);
lean_dec(v_fst_4031_);
lean_dec_ref(v_bs_x27_4028_);
lean_dec(v_rules_4021_);
lean_dec(v_numMinors_4020_);
lean_dec(v_numMotives_4019_);
lean_dec(v_numIndices_4018_);
lean_dec(v_numParams_4017_);
v_a_4138_ = lean_ctor_get(v___x_4050_, 0);
v_isSharedCheck_4145_ = !lean_is_exclusive(v___x_4050_);
if (v_isSharedCheck_4145_ == 0)
{
v___x_4140_ = v___x_4050_;
v_isShared_4141_ = v_isSharedCheck_4145_;
goto v_resetjp_4139_;
}
else
{
lean_inc(v_a_4138_);
lean_dec(v___x_4050_);
v___x_4140_ = lean_box(0);
v_isShared_4141_ = v_isSharedCheck_4145_;
goto v_resetjp_4139_;
}
v_resetjp_4139_:
{
lean_object* v___x_4143_; 
if (v_isShared_4141_ == 0)
{
v___x_4143_ = v___x_4140_;
goto v_reusejp_4142_;
}
else
{
lean_object* v_reuseFailAlloc_4144_; 
v_reuseFailAlloc_4144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4144_, 0, v_a_4138_);
v___x_4143_ = v_reuseFailAlloc_4144_;
goto v_reusejp_4142_;
}
v_reusejp_4142_:
{
return v___x_4143_;
}
}
}
}
}
else
{
lean_object* v_a_4147_; lean_object* v___x_4149_; uint8_t v_isShared_4150_; uint8_t v_isSharedCheck_4154_; 
lean_del_object(v___x_4041_);
lean_dec(v_fst_4038_);
lean_del_object(v___x_4034_);
lean_dec(v_fst_4031_);
lean_dec_ref(v_bs_x27_4028_);
lean_dec(v_rules_4021_);
lean_dec(v_numMinors_4020_);
lean_dec(v_numMotives_4019_);
lean_dec(v_numIndices_4018_);
lean_dec(v_numParams_4017_);
lean_dec(v_all_4016_);
v_a_4147_ = lean_ctor_get(v___x_4043_, 0);
v_isSharedCheck_4154_ = !lean_is_exclusive(v___x_4043_);
if (v_isSharedCheck_4154_ == 0)
{
v___x_4149_ = v___x_4043_;
v_isShared_4150_ = v_isSharedCheck_4154_;
goto v_resetjp_4148_;
}
else
{
lean_inc(v_a_4147_);
lean_dec(v___x_4043_);
v___x_4149_ = lean_box(0);
v_isShared_4150_ = v_isSharedCheck_4154_;
goto v_resetjp_4148_;
}
v_resetjp_4148_:
{
lean_object* v___x_4152_; 
if (v_isShared_4150_ == 0)
{
v___x_4152_ = v___x_4149_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v_a_4147_);
v___x_4152_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
return v___x_4152_;
}
}
}
}
}
else
{
lean_object* v_a_4156_; lean_object* v___x_4158_; uint8_t v_isShared_4159_; uint8_t v_isSharedCheck_4163_; 
lean_del_object(v___x_4034_);
lean_dec(v_fst_4031_);
lean_dec_ref(v_bs_x27_4028_);
lean_dec_ref(v_type_4026_);
lean_dec(v_rules_4021_);
lean_dec(v_numMinors_4020_);
lean_dec(v_numMotives_4019_);
lean_dec(v_numIndices_4018_);
lean_dec(v_numParams_4017_);
lean_dec(v_all_4016_);
v_a_4156_ = lean_ctor_get(v___x_4036_, 0);
v_isSharedCheck_4163_ = !lean_is_exclusive(v___x_4036_);
if (v_isSharedCheck_4163_ == 0)
{
v___x_4158_ = v___x_4036_;
v_isShared_4159_ = v_isSharedCheck_4163_;
goto v_resetjp_4157_;
}
else
{
lean_inc(v_a_4156_);
lean_dec(v___x_4036_);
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
}
else
{
lean_object* v_a_4165_; lean_object* v___x_4167_; uint8_t v_isShared_4168_; uint8_t v_isSharedCheck_4172_; 
lean_dec_ref(v_bs_x27_4028_);
lean_dec_ref(v_type_4026_);
lean_dec(v_levelParams_4025_);
lean_dec(v_rules_4021_);
lean_dec(v_numMinors_4020_);
lean_dec(v_numMotives_4019_);
lean_dec(v_numIndices_4018_);
lean_dec(v_numParams_4017_);
lean_dec(v_all_4016_);
v_a_4165_ = lean_ctor_get(v___x_4029_, 0);
v_isSharedCheck_4172_ = !lean_is_exclusive(v___x_4029_);
if (v_isSharedCheck_4172_ == 0)
{
v___x_4167_ = v___x_4029_;
v_isShared_4168_ = v_isSharedCheck_4172_;
goto v_resetjp_4166_;
}
else
{
lean_inc(v_a_4165_);
lean_dec(v___x_4029_);
v___x_4167_ = lean_box(0);
v_isShared_4168_ = v_isSharedCheck_4172_;
goto v_resetjp_4166_;
}
v_resetjp_4166_:
{
lean_object* v___x_4170_; 
if (v_isShared_4168_ == 0)
{
v___x_4170_ = v___x_4167_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4171_; 
v_reuseFailAlloc_4171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4171_, 0, v_a_4165_);
v___x_4170_ = v_reuseFailAlloc_4171_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
return v___x_4170_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t v___x_4221_, lean_object* v_as_x27_4222_, lean_object* v_b_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_){
_start:
{
if (lean_obj_tag(v_as_x27_4222_) == 0)
{
lean_object* v___x_4227_; lean_object* v___x_4228_; 
v___x_4227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4227_, 0, v_b_4223_);
lean_ctor_set(v___x_4227_, 1, v___y_4225_);
v___x_4228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4228_, 0, v___x_4227_);
return v___x_4228_;
}
else
{
lean_object* v_head_4229_; lean_object* v_tail_4230_; lean_object* v___x_4231_; lean_object* v___y_4233_; lean_object* v___y_4234_; lean_object* v___x_4262_; 
lean_dec_ref(v_b_4223_);
v_head_4229_ = lean_ctor_get(v_as_x27_4222_, 0);
v_tail_4230_ = lean_ctor_get(v_as_x27_4222_, 1);
v___x_4231_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
lean_inc(v_head_4229_);
lean_inc_ref(v___y_4224_);
v___x_4262_ = l_Lean_Environment_find_x3f(v___y_4224_, v_head_4229_, v___x_4221_);
if (lean_obj_tag(v___x_4262_) == 1)
{
lean_object* v_val_4263_; lean_object* v___x_4265_; uint8_t v_isShared_4266_; uint8_t v_isSharedCheck_4386_; 
v_val_4263_ = lean_ctor_get(v___x_4262_, 0);
v_isSharedCheck_4386_ = !lean_is_exclusive(v___x_4262_);
if (v_isSharedCheck_4386_ == 0)
{
v___x_4265_ = v___x_4262_;
v_isShared_4266_ = v_isSharedCheck_4386_;
goto v_resetjp_4264_;
}
else
{
lean_inc(v_val_4263_);
lean_dec(v___x_4262_);
v___x_4265_ = lean_box(0);
v_isShared_4266_ = v_isSharedCheck_4386_;
goto v_resetjp_4264_;
}
v_resetjp_4264_:
{
if (lean_obj_tag(v_val_4263_) == 4)
{
lean_object* v_val_4267_; lean_object* v___x_4269_; uint8_t v_isShared_4270_; uint8_t v_isSharedCheck_4385_; 
v_val_4267_ = lean_ctor_get(v_val_4263_, 0);
v_isSharedCheck_4385_ = !lean_is_exclusive(v_val_4263_);
if (v_isSharedCheck_4385_ == 0)
{
v___x_4269_ = v_val_4263_;
v_isShared_4270_ = v_isSharedCheck_4385_;
goto v_resetjp_4268_;
}
else
{
lean_inc(v_val_4267_);
lean_dec(v_val_4263_);
v___x_4269_ = lean_box(0);
v_isShared_4270_ = v_isSharedCheck_4385_;
goto v_resetjp_4268_;
}
v_resetjp_4268_:
{
lean_object* v_toConstantVal_4271_; lean_object* v_visitedNames_4272_; lean_object* v_visitedLevels_4273_; lean_object* v_visitedExprs_4274_; lean_object* v_visitedConstants_4275_; lean_object* v_noMDataExprs_4276_; uint8_t v_exportMData_4277_; uint8_t v_exportUnsafe_4278_; uint8_t v_ignoreMissing_4279_; lean_object* v_recursorMap_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4384_; 
v_toConstantVal_4271_ = lean_ctor_get(v_val_4267_, 0);
lean_inc_ref(v_toConstantVal_4271_);
v_visitedNames_4272_ = lean_ctor_get(v___y_4225_, 0);
v_visitedLevels_4273_ = lean_ctor_get(v___y_4225_, 1);
v_visitedExprs_4274_ = lean_ctor_get(v___y_4225_, 2);
v_visitedConstants_4275_ = lean_ctor_get(v___y_4225_, 3);
v_noMDataExprs_4276_ = lean_ctor_get(v___y_4225_, 4);
v_exportMData_4277_ = lean_ctor_get_uint8(v___y_4225_, sizeof(void*)*6);
v_exportUnsafe_4278_ = lean_ctor_get_uint8(v___y_4225_, sizeof(void*)*6 + 1);
v_ignoreMissing_4279_ = lean_ctor_get_uint8(v___y_4225_, sizeof(void*)*6 + 2);
v_recursorMap_4280_ = lean_ctor_get(v___y_4225_, 5);
v_isSharedCheck_4384_ = !lean_is_exclusive(v___y_4225_);
if (v_isSharedCheck_4384_ == 0)
{
v___x_4282_ = v___y_4225_;
v_isShared_4283_ = v_isSharedCheck_4384_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_recursorMap_4280_);
lean_inc(v_noMDataExprs_4276_);
lean_inc(v_visitedConstants_4275_);
lean_inc(v_visitedExprs_4274_);
lean_inc(v_visitedLevels_4273_);
lean_inc(v_visitedNames_4272_);
lean_dec(v___y_4225_);
v___x_4282_ = lean_box(0);
v_isShared_4283_ = v_isSharedCheck_4384_;
goto v_resetjp_4281_;
}
v_resetjp_4281_:
{
uint8_t v_kind_4284_; lean_object* v_name_4285_; lean_object* v_levelParams_4286_; lean_object* v_type_4287_; lean_object* v___x_4288_; lean_object* v___x_4290_; 
v_kind_4284_ = lean_ctor_get_uint8(v_val_4267_, sizeof(void*)*1);
lean_dec_ref(v_val_4267_);
v_name_4285_ = lean_ctor_get(v_toConstantVal_4271_, 0);
lean_inc(v_name_4285_);
v_levelParams_4286_ = lean_ctor_get(v_toConstantVal_4271_, 1);
lean_inc(v_levelParams_4286_);
v_type_4287_ = lean_ctor_get(v_toConstantVal_4271_, 2);
lean_inc_ref(v_type_4287_);
lean_dec_ref(v_toConstantVal_4271_);
lean_inc(v_head_4229_);
v___x_4288_ = l_Lean_NameHashSet_insert(v_visitedConstants_4275_, v_head_4229_);
if (v_isShared_4283_ == 0)
{
lean_ctor_set(v___x_4282_, 3, v___x_4288_);
v___x_4290_ = v___x_4282_;
goto v_reusejp_4289_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v_visitedNames_4272_);
lean_ctor_set(v_reuseFailAlloc_4383_, 1, v_visitedLevels_4273_);
lean_ctor_set(v_reuseFailAlloc_4383_, 2, v_visitedExprs_4274_);
lean_ctor_set(v_reuseFailAlloc_4383_, 3, v___x_4288_);
lean_ctor_set(v_reuseFailAlloc_4383_, 4, v_noMDataExprs_4276_);
lean_ctor_set(v_reuseFailAlloc_4383_, 5, v_recursorMap_4280_);
lean_ctor_set_uint8(v_reuseFailAlloc_4383_, sizeof(void*)*6, v_exportMData_4277_);
lean_ctor_set_uint8(v_reuseFailAlloc_4383_, sizeof(void*)*6 + 1, v_exportUnsafe_4278_);
lean_ctor_set_uint8(v_reuseFailAlloc_4383_, sizeof(void*)*6 + 2, v_ignoreMissing_4279_);
v___x_4290_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4289_;
}
v_reusejp_4289_:
{
lean_object* v___x_4291_; 
v___x_4291_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4285_, v___y_4224_, v___x_4290_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v_a_4292_; lean_object* v_fst_4293_; lean_object* v_snd_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4374_; 
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v___x_4291_, 1);
v_fst_4293_ = lean_ctor_get(v_a_4292_, 0);
v_snd_4294_ = lean_ctor_get(v_a_4292_, 1);
v_isSharedCheck_4374_ = !lean_is_exclusive(v_a_4292_);
if (v_isSharedCheck_4374_ == 0)
{
v___x_4296_ = v_a_4292_;
v_isShared_4297_ = v_isSharedCheck_4374_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_snd_4294_);
lean_inc(v_fst_4293_);
lean_dec(v_a_4292_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4374_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; 
v___x_4298_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4286_, v___y_4224_, v_snd_4294_);
if (lean_obj_tag(v___x_4298_) == 0)
{
lean_object* v_a_4299_; lean_object* v_fst_4300_; lean_object* v_snd_4301_; lean_object* v___x_4303_; uint8_t v_isShared_4304_; uint8_t v_isSharedCheck_4365_; 
v_a_4299_ = lean_ctor_get(v___x_4298_, 0);
lean_inc(v_a_4299_);
lean_dec_ref_known(v___x_4298_, 1);
v_fst_4300_ = lean_ctor_get(v_a_4299_, 0);
v_snd_4301_ = lean_ctor_get(v_a_4299_, 1);
v_isSharedCheck_4365_ = !lean_is_exclusive(v_a_4299_);
if (v_isSharedCheck_4365_ == 0)
{
v___x_4303_ = v_a_4299_;
v_isShared_4304_ = v_isSharedCheck_4365_;
goto v_resetjp_4302_;
}
else
{
lean_inc(v_snd_4301_);
lean_inc(v_fst_4300_);
lean_dec(v_a_4299_);
v___x_4303_ = lean_box(0);
v_isShared_4304_ = v_isSharedCheck_4365_;
goto v_resetjp_4302_;
}
v_resetjp_4302_:
{
lean_object* v___x_4305_; 
v___x_4305_ = l_LeanExport_dumpExpr(v_type_4287_, v___y_4224_, v_snd_4301_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_a_4306_; lean_object* v_fst_4307_; lean_object* v_snd_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4356_; 
v_a_4306_ = lean_ctor_get(v___x_4305_, 0);
lean_inc(v_a_4306_);
lean_dec_ref_known(v___x_4305_, 1);
v_fst_4307_ = lean_ctor_get(v_a_4306_, 0);
v_snd_4308_ = lean_ctor_get(v_a_4306_, 1);
v_isSharedCheck_4356_ = !lean_is_exclusive(v_a_4306_);
if (v_isSharedCheck_4356_ == 0)
{
v___x_4310_ = v_a_4306_;
v_isShared_4311_ = v_isSharedCheck_4356_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_snd_4308_);
lean_inc(v_fst_4307_);
lean_dec(v_a_4306_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4356_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4316_; 
v___x_4312_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5));
v___x_4313_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4314_ = l_Lean_JsonNumber_fromNat(v_fst_4293_);
if (v_isShared_4270_ == 0)
{
lean_ctor_set_tag(v___x_4269_, 2);
lean_ctor_set(v___x_4269_, 0, v___x_4314_);
v___x_4316_ = v___x_4269_;
goto v_reusejp_4315_;
}
else
{
lean_object* v_reuseFailAlloc_4355_; 
v_reuseFailAlloc_4355_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4355_, 0, v___x_4314_);
v___x_4316_ = v_reuseFailAlloc_4355_;
goto v_reusejp_4315_;
}
v_reusejp_4315_:
{
lean_object* v___x_4318_; 
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 1, v___x_4316_);
lean_ctor_set(v___x_4310_, 0, v___x_4313_);
v___x_4318_ = v___x_4310_;
goto v_reusejp_4317_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4313_);
lean_ctor_set(v_reuseFailAlloc_4354_, 1, v___x_4316_);
v___x_4318_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4317_;
}
v_reusejp_4317_:
{
lean_object* v___x_4319_; lean_object* v___x_4321_; 
v___x_4319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4304_ == 0)
{
lean_ctor_set(v___x_4303_, 1, v_fst_4300_);
lean_ctor_set(v___x_4303_, 0, v___x_4319_);
v___x_4321_ = v___x_4303_;
goto v_reusejp_4320_;
}
else
{
lean_object* v_reuseFailAlloc_4353_; 
v_reuseFailAlloc_4353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4353_, 0, v___x_4319_);
lean_ctor_set(v_reuseFailAlloc_4353_, 1, v_fst_4300_);
v___x_4321_ = v_reuseFailAlloc_4353_;
goto v_reusejp_4320_;
}
v_reusejp_4320_:
{
lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4325_; 
v___x_4322_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4323_ = l_Lean_JsonNumber_fromNat(v_fst_4307_);
if (v_isShared_4266_ == 0)
{
lean_ctor_set_tag(v___x_4265_, 2);
lean_ctor_set(v___x_4265_, 0, v___x_4323_);
v___x_4325_ = v___x_4265_;
goto v_reusejp_4324_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v___x_4323_);
v___x_4325_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4324_;
}
v_reusejp_4324_:
{
lean_object* v___x_4327_; 
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 1, v___x_4325_);
lean_ctor_set(v___x_4296_, 0, v___x_4322_);
v___x_4327_ = v___x_4296_;
goto v_reusejp_4326_;
}
else
{
lean_object* v_reuseFailAlloc_4351_; 
v_reuseFailAlloc_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4351_, 0, v___x_4322_);
lean_ctor_set(v_reuseFailAlloc_4351_, 1, v___x_4325_);
v___x_4327_ = v_reuseFailAlloc_4351_;
goto v_reusejp_4326_;
}
v_reusejp_4326_:
{
lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; 
v___x_4328_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6));
v___x_4329_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_kind_4284_);
v___x_4330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4330_, 0, v___x_4328_);
lean_ctor_set(v___x_4330_, 1, v___x_4329_);
v___x_4331_ = lean_box(0);
v___x_4332_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4332_, 0, v___x_4330_);
lean_ctor_set(v___x_4332_, 1, v___x_4331_);
v___x_4333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4333_, 0, v___x_4327_);
lean_ctor_set(v___x_4333_, 1, v___x_4332_);
v___x_4334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4334_, 0, v___x_4321_);
lean_ctor_set(v___x_4334_, 1, v___x_4333_);
v___x_4335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4335_, 0, v___x_4318_);
lean_ctor_set(v___x_4335_, 1, v___x_4334_);
v___x_4336_ = l_Lean_Json_mkObj(v___x_4335_);
lean_dec_ref_known(v___x_4335_, 2);
v___x_4337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4312_);
lean_ctor_set(v___x_4337_, 1, v___x_4336_);
v___x_4338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4338_, 0, v___x_4337_);
lean_ctor_set(v___x_4338_, 1, v___x_4331_);
v___x_4339_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4338_, v_snd_4308_);
lean_dec_ref_known(v___x_4338_, 2);
if (lean_obj_tag(v___x_4339_) == 0)
{
lean_object* v_a_4340_; lean_object* v_snd_4341_; 
v_a_4340_ = lean_ctor_get(v___x_4339_, 0);
lean_inc(v_a_4340_);
lean_dec_ref_known(v___x_4339_, 1);
v_snd_4341_ = lean_ctor_get(v_a_4340_, 1);
lean_inc(v_snd_4341_);
lean_dec(v_a_4340_);
v_as_x27_4222_ = v_tail_4230_;
v_b_4223_ = v___x_4231_;
v___y_4225_ = v_snd_4341_;
goto _start;
}
else
{
lean_object* v_a_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4350_; 
v_a_4343_ = lean_ctor_get(v___x_4339_, 0);
v_isSharedCheck_4350_ = !lean_is_exclusive(v___x_4339_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4345_ = v___x_4339_;
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_a_4343_);
lean_dec(v___x_4339_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v___x_4348_; 
if (v_isShared_4346_ == 0)
{
v___x_4348_ = v___x_4345_;
goto v_reusejp_4347_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v_a_4343_);
v___x_4348_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4347_;
}
v_reusejp_4347_:
{
return v___x_4348_;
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
lean_object* v_a_4357_; lean_object* v___x_4359_; uint8_t v_isShared_4360_; uint8_t v_isSharedCheck_4364_; 
lean_del_object(v___x_4303_);
lean_dec(v_fst_4300_);
lean_del_object(v___x_4296_);
lean_dec(v_fst_4293_);
lean_del_object(v___x_4269_);
lean_del_object(v___x_4265_);
v_a_4357_ = lean_ctor_get(v___x_4305_, 0);
v_isSharedCheck_4364_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4364_ == 0)
{
v___x_4359_ = v___x_4305_;
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
else
{
lean_inc(v_a_4357_);
lean_dec(v___x_4305_);
v___x_4359_ = lean_box(0);
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
v_resetjp_4358_:
{
lean_object* v___x_4362_; 
if (v_isShared_4360_ == 0)
{
v___x_4362_ = v___x_4359_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4363_; 
v_reuseFailAlloc_4363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4363_, 0, v_a_4357_);
v___x_4362_ = v_reuseFailAlloc_4363_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
return v___x_4362_;
}
}
}
}
}
else
{
lean_object* v_a_4366_; lean_object* v___x_4368_; uint8_t v_isShared_4369_; uint8_t v_isSharedCheck_4373_; 
lean_del_object(v___x_4296_);
lean_dec(v_fst_4293_);
lean_dec_ref(v_type_4287_);
lean_del_object(v___x_4269_);
lean_del_object(v___x_4265_);
v_a_4366_ = lean_ctor_get(v___x_4298_, 0);
v_isSharedCheck_4373_ = !lean_is_exclusive(v___x_4298_);
if (v_isSharedCheck_4373_ == 0)
{
v___x_4368_ = v___x_4298_;
v_isShared_4369_ = v_isSharedCheck_4373_;
goto v_resetjp_4367_;
}
else
{
lean_inc(v_a_4366_);
lean_dec(v___x_4298_);
v___x_4368_ = lean_box(0);
v_isShared_4369_ = v_isSharedCheck_4373_;
goto v_resetjp_4367_;
}
v_resetjp_4367_:
{
lean_object* v___x_4371_; 
if (v_isShared_4369_ == 0)
{
v___x_4371_ = v___x_4368_;
goto v_reusejp_4370_;
}
else
{
lean_object* v_reuseFailAlloc_4372_; 
v_reuseFailAlloc_4372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4372_, 0, v_a_4366_);
v___x_4371_ = v_reuseFailAlloc_4372_;
goto v_reusejp_4370_;
}
v_reusejp_4370_:
{
return v___x_4371_;
}
}
}
}
}
else
{
lean_object* v_a_4375_; lean_object* v___x_4377_; uint8_t v_isShared_4378_; uint8_t v_isSharedCheck_4382_; 
lean_dec_ref(v_type_4287_);
lean_dec(v_levelParams_4286_);
lean_del_object(v___x_4269_);
lean_del_object(v___x_4265_);
v_a_4375_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4382_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4382_ == 0)
{
v___x_4377_ = v___x_4291_;
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
else
{
lean_inc(v_a_4375_);
lean_dec(v___x_4291_);
v___x_4377_ = lean_box(0);
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
v_resetjp_4376_:
{
lean_object* v___x_4380_; 
if (v_isShared_4378_ == 0)
{
v___x_4380_ = v___x_4377_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4381_; 
v_reuseFailAlloc_4381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4381_, 0, v_a_4375_);
v___x_4380_ = v_reuseFailAlloc_4381_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
return v___x_4380_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_4265_);
lean_dec(v_val_4263_);
v___y_4233_ = v___y_4224_;
v___y_4234_ = v___y_4225_;
goto v___jp_4232_;
}
}
}
else
{
lean_dec(v___x_4262_);
v___y_4233_ = v___y_4224_;
v___y_4234_ = v___y_4225_;
goto v___jp_4232_;
}
v___jp_4232_:
{
uint8_t v_ignoreMissing_4235_; 
v_ignoreMissing_4235_ = lean_ctor_get_uint8(v___y_4234_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4235_ == 0)
{
lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4240_; uint8_t v___x_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; 
v___x_4236_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4237_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4238_ = lean_unsigned_to_nat(313u);
v___x_4239_ = lean_unsigned_to_nat(52u);
v___x_4240_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_4241_ = 1;
lean_inc(v_head_4229_);
v___x_4242_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_4229_, v___x_4241_);
v___x_4243_ = lean_string_append(v___x_4240_, v___x_4242_);
lean_dec_ref(v___x_4242_);
v___x_4244_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_4245_ = lean_string_append(v___x_4243_, v___x_4244_);
v___x_4246_ = l_mkPanicMessageWithDecl(v___x_4236_, v___x_4237_, v___x_4238_, v___x_4239_, v___x_4245_);
lean_dec_ref(v___x_4245_);
v___x_4247_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4246_, v___y_4233_, v___y_4234_);
if (lean_obj_tag(v___x_4247_) == 0)
{
lean_object* v_a_4248_; lean_object* v_snd_4249_; 
v_a_4248_ = lean_ctor_get(v___x_4247_, 0);
lean_inc(v_a_4248_);
lean_dec_ref_known(v___x_4247_, 1);
v_snd_4249_ = lean_ctor_get(v_a_4248_, 1);
lean_inc(v_snd_4249_);
lean_dec(v_a_4248_);
v_as_x27_4222_ = v_tail_4230_;
v_b_4223_ = v___x_4231_;
v___y_4225_ = v_snd_4249_;
goto _start;
}
else
{
lean_object* v_a_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4258_; 
v_a_4251_ = lean_ctor_get(v___x_4247_, 0);
v_isSharedCheck_4258_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4253_ = v___x_4247_;
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_a_4251_);
lean_dec(v___x_4247_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v___x_4256_; 
if (v_isShared_4254_ == 0)
{
v___x_4256_ = v___x_4253_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v_a_4251_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
}
else
{
lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; 
v___x_4259_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4));
v___x_4260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4260_, 0, v___x_4259_);
lean_ctor_set(v___x_4260_, 1, v___y_4234_);
v___x_4261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4261_, 0, v___x_4260_);
return v___x_4261_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__21(void){
_start:
{
lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; 
v___x_4389_ = l_Lean_NameSet_empty;
v___x_4390_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4391_, 0, v___x_4390_);
lean_ctor_set(v___x_4391_, 1, v___x_4389_);
return v___x_4391_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__22(void){
_start:
{
lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; 
v___x_4392_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__21, &l_LeanExport_dumpConstant___closed__21_once, _init_l_LeanExport_dumpConstant___closed__21);
v___x_4393_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4394_, 0, v___x_4393_);
lean_ctor_set(v___x_4394_, 1, v___x_4392_);
return v___x_4394_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2(void){
_start:
{
lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; 
v___x_4397_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1));
v___x_4398_ = lean_unsigned_to_nat(11u);
v___x_4399_ = lean_unsigned_to_nat(341u);
v___x_4400_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4401_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4402_ = l_mkPanicMessageWithDecl(v___x_4401_, v___x_4400_, v___x_4399_, v___x_4398_, v___x_4397_);
return v___x_4402_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4(void){
_start:
{
lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4404_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3));
v___x_4405_ = lean_unsigned_to_nat(6u);
v___x_4406_ = lean_unsigned_to_nat(329u);
v___x_4407_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4408_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4409_ = l_mkPanicMessageWithDecl(v___x_4408_, v___x_4407_, v___x_4406_, v___x_4405_, v___x_4404_);
return v___x_4409_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(uint8_t v___x_4410_, lean_object* v_val_4411_, lean_object* v_as_x27_4412_, lean_object* v_b_4413_, lean_object* v___y_4414_, lean_object* v___y_4415_){
_start:
{
if (lean_obj_tag(v_as_x27_4412_) == 0)
{
lean_object* v___x_4417_; lean_object* v___x_4418_; 
v___x_4417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4417_, 0, v_b_4413_);
lean_ctor_set(v___x_4417_, 1, v___y_4415_);
v___x_4418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4418_, 0, v___x_4417_);
return v___x_4418_;
}
else
{
lean_object* v_head_4419_; lean_object* v_tail_4420_; lean_object* v___y_4422_; lean_object* v_snd_4453_; lean_object* v_fst_4454_; lean_object* v_fst_4455_; lean_object* v_snd_4456_; lean_object* v___y_4458_; lean_object* v_toConstantVal_4459_; lean_object* v_ctors_4460_; uint8_t v___y_4461_; lean_object* v___y_4540_; lean_object* v___x_4551_; 
v_head_4419_ = lean_ctor_get(v_as_x27_4412_, 0);
v_tail_4420_ = lean_ctor_get(v_as_x27_4412_, 1);
v_snd_4453_ = lean_ctor_get(v_b_4413_, 1);
lean_inc(v_snd_4453_);
v_fst_4454_ = lean_ctor_get(v_b_4413_, 0);
lean_inc(v_fst_4454_);
lean_dec_ref(v_b_4413_);
v_fst_4455_ = lean_ctor_get(v_snd_4453_, 0);
lean_inc(v_fst_4455_);
v_snd_4456_ = lean_ctor_get(v_snd_4453_, 1);
lean_inc(v_snd_4456_);
lean_dec(v_snd_4453_);
lean_inc(v_head_4419_);
lean_inc_ref(v___y_4414_);
v___x_4551_ = l_Lean_Environment_find_x3f(v___y_4414_, v_head_4419_, v___x_4410_);
if (lean_obj_tag(v___x_4551_) == 0)
{
lean_object* v___x_4552_; lean_object* v___x_4553_; 
v___x_4552_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_4553_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_4552_);
v___y_4540_ = v___x_4553_;
goto v___jp_4539_;
}
else
{
lean_object* v_val_4554_; 
v_val_4554_ = lean_ctor_get(v___x_4551_, 0);
lean_inc(v_val_4554_);
lean_dec_ref_known(v___x_4551_, 1);
v___y_4540_ = v_val_4554_;
goto v___jp_4539_;
}
v___jp_4421_:
{
if (lean_obj_tag(v___y_4422_) == 0)
{
lean_object* v_a_4423_; lean_object* v___x_4425_; uint8_t v_isShared_4426_; uint8_t v_isSharedCheck_4444_; 
v_a_4423_ = lean_ctor_get(v___y_4422_, 0);
v_isSharedCheck_4444_ = !lean_is_exclusive(v___y_4422_);
if (v_isSharedCheck_4444_ == 0)
{
v___x_4425_ = v___y_4422_;
v_isShared_4426_ = v_isSharedCheck_4444_;
goto v_resetjp_4424_;
}
else
{
lean_inc(v_a_4423_);
lean_dec(v___y_4422_);
v___x_4425_ = lean_box(0);
v_isShared_4426_ = v_isSharedCheck_4444_;
goto v_resetjp_4424_;
}
v_resetjp_4424_:
{
lean_object* v_fst_4427_; 
v_fst_4427_ = lean_ctor_get(v_a_4423_, 0);
lean_inc(v_fst_4427_);
if (lean_obj_tag(v_fst_4427_) == 0)
{
lean_object* v_snd_4428_; lean_object* v___x_4430_; uint8_t v_isShared_4431_; uint8_t v_isSharedCheck_4439_; 
v_snd_4428_ = lean_ctor_get(v_a_4423_, 1);
v_isSharedCheck_4439_ = !lean_is_exclusive(v_a_4423_);
if (v_isSharedCheck_4439_ == 0)
{
lean_object* v_unused_4440_; 
v_unused_4440_ = lean_ctor_get(v_a_4423_, 0);
lean_dec(v_unused_4440_);
v___x_4430_ = v_a_4423_;
v_isShared_4431_ = v_isSharedCheck_4439_;
goto v_resetjp_4429_;
}
else
{
lean_inc(v_snd_4428_);
lean_dec(v_a_4423_);
v___x_4430_ = lean_box(0);
v_isShared_4431_ = v_isSharedCheck_4439_;
goto v_resetjp_4429_;
}
v_resetjp_4429_:
{
lean_object* v_a_4432_; lean_object* v___x_4434_; 
v_a_4432_ = lean_ctor_get(v_fst_4427_, 0);
lean_inc(v_a_4432_);
lean_dec_ref_known(v_fst_4427_, 1);
if (v_isShared_4431_ == 0)
{
lean_ctor_set(v___x_4430_, 0, v_a_4432_);
v___x_4434_ = v___x_4430_;
goto v_reusejp_4433_;
}
else
{
lean_object* v_reuseFailAlloc_4438_; 
v_reuseFailAlloc_4438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4438_, 0, v_a_4432_);
lean_ctor_set(v_reuseFailAlloc_4438_, 1, v_snd_4428_);
v___x_4434_ = v_reuseFailAlloc_4438_;
goto v_reusejp_4433_;
}
v_reusejp_4433_:
{
lean_object* v___x_4436_; 
if (v_isShared_4426_ == 0)
{
lean_ctor_set(v___x_4425_, 0, v___x_4434_);
v___x_4436_ = v___x_4425_;
goto v_reusejp_4435_;
}
else
{
lean_object* v_reuseFailAlloc_4437_; 
v_reuseFailAlloc_4437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4437_, 0, v___x_4434_);
v___x_4436_ = v_reuseFailAlloc_4437_;
goto v_reusejp_4435_;
}
v_reusejp_4435_:
{
return v___x_4436_;
}
}
}
}
else
{
lean_object* v_snd_4441_; lean_object* v_a_4442_; 
lean_del_object(v___x_4425_);
v_snd_4441_ = lean_ctor_get(v_a_4423_, 1);
lean_inc(v_snd_4441_);
lean_dec(v_a_4423_);
v_a_4442_ = lean_ctor_get(v_fst_4427_, 0);
lean_inc(v_a_4442_);
lean_dec_ref_known(v_fst_4427_, 1);
v_as_x27_4412_ = v_tail_4420_;
v_b_4413_ = v_a_4442_;
v___y_4415_ = v_snd_4441_;
goto _start;
}
}
}
else
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
v_a_4445_ = lean_ctor_get(v___y_4422_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___y_4422_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___y_4422_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___y_4422_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
return v___x_4450_;
}
}
}
}
v___jp_4457_:
{
lean_object* v___x_4462_; lean_object* v___x_4463_; 
v___x_4462_ = lean_array_push(v_fst_4454_, v___y_4458_);
v___x_4463_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_4461_, v___x_4410_, v_ctors_4460_, v_fst_4455_, v___y_4414_, v___y_4415_);
lean_dec(v_ctors_4460_);
if (lean_obj_tag(v___x_4463_) == 0)
{
lean_object* v_a_4464_; lean_object* v_snd_4465_; lean_object* v_fst_4466_; lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4530_; 
v_a_4464_ = lean_ctor_get(v___x_4463_, 0);
lean_inc(v_a_4464_);
lean_dec_ref_known(v___x_4463_, 1);
v_snd_4465_ = lean_ctor_get(v_a_4464_, 1);
v_fst_4466_ = lean_ctor_get(v_a_4464_, 0);
v_isSharedCheck_4530_ = !lean_is_exclusive(v_a_4464_);
if (v_isSharedCheck_4530_ == 0)
{
v___x_4468_ = v_a_4464_;
v_isShared_4469_ = v_isSharedCheck_4530_;
goto v_resetjp_4467_;
}
else
{
lean_inc(v_snd_4465_);
lean_inc(v_fst_4466_);
lean_dec(v_a_4464_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4530_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v_visitedNames_4470_; lean_object* v_visitedLevels_4471_; lean_object* v_visitedExprs_4472_; lean_object* v_visitedConstants_4473_; lean_object* v_noMDataExprs_4474_; uint8_t v_exportMData_4475_; uint8_t v_exportUnsafe_4476_; uint8_t v_ignoreMissing_4477_; lean_object* v_recursorMap_4478_; lean_object* v___x_4480_; uint8_t v_isShared_4481_; uint8_t v_isSharedCheck_4529_; 
v_visitedNames_4470_ = lean_ctor_get(v_snd_4465_, 0);
v_visitedLevels_4471_ = lean_ctor_get(v_snd_4465_, 1);
v_visitedExprs_4472_ = lean_ctor_get(v_snd_4465_, 2);
v_visitedConstants_4473_ = lean_ctor_get(v_snd_4465_, 3);
v_noMDataExprs_4474_ = lean_ctor_get(v_snd_4465_, 4);
v_exportMData_4475_ = lean_ctor_get_uint8(v_snd_4465_, sizeof(void*)*6);
v_exportUnsafe_4476_ = lean_ctor_get_uint8(v_snd_4465_, sizeof(void*)*6 + 1);
v_ignoreMissing_4477_ = lean_ctor_get_uint8(v_snd_4465_, sizeof(void*)*6 + 2);
v_recursorMap_4478_ = lean_ctor_get(v_snd_4465_, 5);
v_isSharedCheck_4529_ = !lean_is_exclusive(v_snd_4465_);
if (v_isSharedCheck_4529_ == 0)
{
v___x_4480_ = v_snd_4465_;
v_isShared_4481_ = v_isSharedCheck_4529_;
goto v_resetjp_4479_;
}
else
{
lean_inc(v_recursorMap_4478_);
lean_inc(v_noMDataExprs_4474_);
lean_inc(v_visitedConstants_4473_);
lean_inc(v_visitedExprs_4472_);
lean_inc(v_visitedLevels_4471_);
lean_inc(v_visitedNames_4470_);
lean_dec(v_snd_4465_);
v___x_4480_ = lean_box(0);
v_isShared_4481_ = v_isSharedCheck_4529_;
goto v_resetjp_4479_;
}
v_resetjp_4479_:
{
lean_object* v_type_4482_; lean_object* v___x_4483_; lean_object* v___x_4485_; 
v_type_4482_ = lean_ctor_get(v_toConstantVal_4459_, 2);
lean_inc_ref(v_type_4482_);
lean_dec_ref(v_toConstantVal_4459_);
lean_inc(v_head_4419_);
v___x_4483_ = l_Lean_NameHashSet_insert(v_visitedConstants_4473_, v_head_4419_);
if (v_isShared_4481_ == 0)
{
lean_ctor_set(v___x_4480_, 3, v___x_4483_);
v___x_4485_ = v___x_4480_;
goto v_reusejp_4484_;
}
else
{
lean_object* v_reuseFailAlloc_4528_; 
v_reuseFailAlloc_4528_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4528_, 0, v_visitedNames_4470_);
lean_ctor_set(v_reuseFailAlloc_4528_, 1, v_visitedLevels_4471_);
lean_ctor_set(v_reuseFailAlloc_4528_, 2, v_visitedExprs_4472_);
lean_ctor_set(v_reuseFailAlloc_4528_, 3, v___x_4483_);
lean_ctor_set(v_reuseFailAlloc_4528_, 4, v_noMDataExprs_4474_);
lean_ctor_set(v_reuseFailAlloc_4528_, 5, v_recursorMap_4478_);
lean_ctor_set_uint8(v_reuseFailAlloc_4528_, sizeof(void*)*6, v_exportMData_4475_);
lean_ctor_set_uint8(v_reuseFailAlloc_4528_, sizeof(void*)*6 + 1, v_exportUnsafe_4476_);
lean_ctor_set_uint8(v_reuseFailAlloc_4528_, sizeof(void*)*6 + 2, v_ignoreMissing_4477_);
v___x_4485_ = v_reuseFailAlloc_4528_;
goto v_reusejp_4484_;
}
v_reusejp_4484_:
{
lean_object* v___x_4486_; 
v___x_4486_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4482_, v___y_4414_, v___x_4485_);
if (lean_obj_tag(v___x_4486_) == 0)
{
lean_object* v_a_4487_; lean_object* v_snd_4488_; lean_object* v___x_4490_; uint8_t v_isShared_4491_; uint8_t v_isSharedCheck_4518_; 
v_a_4487_ = lean_ctor_get(v___x_4486_, 0);
lean_inc(v_a_4487_);
lean_dec_ref_known(v___x_4486_, 1);
v_snd_4488_ = lean_ctor_get(v_a_4487_, 1);
v_isSharedCheck_4518_ = !lean_is_exclusive(v_a_4487_);
if (v_isSharedCheck_4518_ == 0)
{
lean_object* v_unused_4519_; 
v_unused_4519_ = lean_ctor_get(v_a_4487_, 0);
lean_dec(v_unused_4519_);
v___x_4490_ = v_a_4487_;
v_isShared_4491_ = v_isSharedCheck_4518_;
goto v_resetjp_4489_;
}
else
{
lean_inc(v_snd_4488_);
lean_dec(v_a_4487_);
v___x_4490_ = lean_box(0);
v_isShared_4491_ = v_isSharedCheck_4518_;
goto v_resetjp_4489_;
}
v_resetjp_4489_:
{
lean_object* v_toConstantVal_4492_; lean_object* v_recursorMap_4493_; lean_object* v_name_4494_; lean_object* v___x_4495_; 
v_toConstantVal_4492_ = lean_ctor_get(v_val_4411_, 0);
v_recursorMap_4493_ = lean_ctor_get(v_snd_4488_, 5);
v_name_4494_ = lean_ctor_get(v_toConstantVal_4492_, 0);
v___x_4495_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_recursorMap_4493_, v_name_4494_);
if (lean_obj_tag(v___x_4495_) == 1)
{
lean_object* v_val_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; lean_object* v___x_4500_; 
v_val_4496_ = lean_ctor_get(v___x_4495_, 0);
lean_inc(v_val_4496_);
lean_dec_ref_known(v___x_4495_, 1);
v___x_4497_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0));
v___x_4498_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_4497_, v_snd_4456_, v_val_4496_);
if (v_isShared_4491_ == 0)
{
lean_ctor_set(v___x_4490_, 1, v___x_4498_);
lean_ctor_set(v___x_4490_, 0, v_fst_4466_);
v___x_4500_ = v___x_4490_;
goto v_reusejp_4499_;
}
else
{
lean_object* v_reuseFailAlloc_4505_; 
v_reuseFailAlloc_4505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4505_, 0, v_fst_4466_);
lean_ctor_set(v_reuseFailAlloc_4505_, 1, v___x_4498_);
v___x_4500_ = v_reuseFailAlloc_4505_;
goto v_reusejp_4499_;
}
v_reusejp_4499_:
{
lean_object* v___x_4502_; 
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 1, v___x_4500_);
lean_ctor_set(v___x_4468_, 0, v___x_4462_);
v___x_4502_ = v___x_4468_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v___x_4462_);
lean_ctor_set(v_reuseFailAlloc_4504_, 1, v___x_4500_);
v___x_4502_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
v_as_x27_4412_ = v_tail_4420_;
v_b_4413_ = v___x_4502_;
v___y_4415_ = v_snd_4488_;
goto _start;
}
}
}
else
{
lean_object* v___x_4506_; lean_object* v___x_4507_; uint8_t v___x_4508_; 
lean_dec(v___x_4495_);
v___x_4506_ = lean_array_get_size(v_fst_4466_);
v___x_4507_ = lean_unsigned_to_nat(0u);
v___x_4508_ = lean_nat_dec_eq(v___x_4506_, v___x_4507_);
if (v___x_4508_ == 0)
{
lean_object* v___x_4509_; lean_object* v___x_4510_; 
lean_del_object(v___x_4490_);
lean_del_object(v___x_4468_);
lean_dec(v_fst_4466_);
lean_dec_ref(v___x_4462_);
lean_dec(v_snd_4456_);
v___x_4509_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2);
v___x_4510_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_4509_, v___y_4414_, v_snd_4488_);
v___y_4422_ = v___x_4510_;
goto v___jp_4421_;
}
else
{
lean_object* v___x_4512_; 
if (v_isShared_4491_ == 0)
{
lean_ctor_set(v___x_4490_, 1, v_snd_4456_);
lean_ctor_set(v___x_4490_, 0, v_fst_4466_);
v___x_4512_ = v___x_4490_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4517_; 
v_reuseFailAlloc_4517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4517_, 0, v_fst_4466_);
lean_ctor_set(v_reuseFailAlloc_4517_, 1, v_snd_4456_);
v___x_4512_ = v_reuseFailAlloc_4517_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
lean_object* v___x_4514_; 
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 1, v___x_4512_);
lean_ctor_set(v___x_4468_, 0, v___x_4462_);
v___x_4514_ = v___x_4468_;
goto v_reusejp_4513_;
}
else
{
lean_object* v_reuseFailAlloc_4516_; 
v_reuseFailAlloc_4516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4516_, 0, v___x_4462_);
lean_ctor_set(v_reuseFailAlloc_4516_, 1, v___x_4512_);
v___x_4514_ = v_reuseFailAlloc_4516_;
goto v_reusejp_4513_;
}
v_reusejp_4513_:
{
v_as_x27_4412_ = v_tail_4420_;
v_b_4413_ = v___x_4514_;
v___y_4415_ = v_snd_4488_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4527_; 
lean_del_object(v___x_4468_);
lean_dec(v_fst_4466_);
lean_dec_ref(v___x_4462_);
lean_dec(v_snd_4456_);
v_a_4520_ = lean_ctor_get(v___x_4486_, 0);
v_isSharedCheck_4527_ = !lean_is_exclusive(v___x_4486_);
if (v_isSharedCheck_4527_ == 0)
{
v___x_4522_ = v___x_4486_;
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_a_4520_);
lean_dec(v___x_4486_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4525_; 
if (v_isShared_4523_ == 0)
{
v___x_4525_ = v___x_4522_;
goto v_reusejp_4524_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v_a_4520_);
v___x_4525_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4524_;
}
v_reusejp_4524_:
{
return v___x_4525_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4531_; lean_object* v___x_4533_; uint8_t v_isShared_4534_; uint8_t v_isSharedCheck_4538_; 
lean_dec_ref(v___x_4462_);
lean_dec_ref(v_toConstantVal_4459_);
lean_dec(v_snd_4456_);
v_a_4531_ = lean_ctor_get(v___x_4463_, 0);
v_isSharedCheck_4538_ = !lean_is_exclusive(v___x_4463_);
if (v_isSharedCheck_4538_ == 0)
{
v___x_4533_ = v___x_4463_;
v_isShared_4534_ = v_isSharedCheck_4538_;
goto v_resetjp_4532_;
}
else
{
lean_inc(v_a_4531_);
lean_dec(v___x_4463_);
v___x_4533_ = lean_box(0);
v_isShared_4534_ = v_isSharedCheck_4538_;
goto v_resetjp_4532_;
}
v_resetjp_4532_:
{
lean_object* v___x_4536_; 
if (v_isShared_4534_ == 0)
{
v___x_4536_ = v___x_4533_;
goto v_reusejp_4535_;
}
else
{
lean_object* v_reuseFailAlloc_4537_; 
v_reuseFailAlloc_4537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4537_, 0, v_a_4531_);
v___x_4536_ = v_reuseFailAlloc_4537_;
goto v_reusejp_4535_;
}
v_reusejp_4535_:
{
return v___x_4536_;
}
}
}
}
v___jp_4539_:
{
lean_object* v___x_4541_; uint8_t v_isUnsafe_4542_; 
v___x_4541_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4540_);
lean_dec_ref(v___y_4540_);
v_isUnsafe_4542_ = lean_ctor_get_uint8(v___x_4541_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4542_ == 0)
{
lean_object* v_toConstantVal_4543_; lean_object* v_ctors_4544_; uint8_t v___x_4545_; 
v_toConstantVal_4543_ = lean_ctor_get(v___x_4541_, 0);
lean_inc_ref(v_toConstantVal_4543_);
v_ctors_4544_ = lean_ctor_get(v___x_4541_, 4);
lean_inc(v_ctors_4544_);
v___x_4545_ = 1;
v___y_4458_ = v___x_4541_;
v_toConstantVal_4459_ = v_toConstantVal_4543_;
v_ctors_4460_ = v_ctors_4544_;
v___y_4461_ = v___x_4545_;
goto v___jp_4457_;
}
else
{
uint8_t v_exportUnsafe_4546_; 
v_exportUnsafe_4546_ = lean_ctor_get_uint8(v___y_4415_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4546_ == 0)
{
lean_object* v___x_4547_; lean_object* v___x_4548_; 
lean_dec_ref(v___x_4541_);
lean_dec(v_snd_4456_);
lean_dec(v_fst_4455_);
lean_dec(v_fst_4454_);
v___x_4547_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4);
v___x_4548_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_4547_, v___y_4414_, v___y_4415_);
v___y_4422_ = v___x_4548_;
goto v___jp_4421_;
}
else
{
lean_object* v_toConstantVal_4549_; lean_object* v_ctors_4550_; 
v_toConstantVal_4549_ = lean_ctor_get(v___x_4541_, 0);
lean_inc_ref(v_toConstantVal_4549_);
v_ctors_4550_ = lean_ctor_get(v___x_4541_, 4);
lean_inc(v_ctors_4550_);
v___y_4458_ = v___x_4541_;
v_toConstantVal_4459_ = v_toConstantVal_4549_;
v_ctors_4460_ = v_ctors_4550_;
v___y_4461_ = v_exportUnsafe_4546_;
goto v___jp_4457_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object* v_as_4555_, size_t v_sz_4556_, size_t v_i_4557_, lean_object* v_b_4558_, lean_object* v___y_4559_, lean_object* v___y_4560_){
_start:
{
uint8_t v___x_4562_; 
v___x_4562_ = lean_usize_dec_lt(v_i_4557_, v_sz_4556_);
if (v___x_4562_ == 0)
{
lean_object* v___x_4563_; lean_object* v___x_4564_; 
v___x_4563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4563_, 0, v_b_4558_);
lean_ctor_set(v___x_4563_, 1, v___y_4560_);
v___x_4564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4564_, 0, v___x_4563_);
return v___x_4564_;
}
else
{
lean_object* v_visitedNames_4565_; lean_object* v_visitedLevels_4566_; lean_object* v_visitedExprs_4567_; lean_object* v_visitedConstants_4568_; lean_object* v_noMDataExprs_4569_; uint8_t v_exportMData_4570_; uint8_t v_exportUnsafe_4571_; uint8_t v_ignoreMissing_4572_; lean_object* v_recursorMap_4573_; lean_object* v___x_4575_; uint8_t v_isShared_4576_; uint8_t v_isSharedCheck_4592_; 
v_visitedNames_4565_ = lean_ctor_get(v___y_4560_, 0);
v_visitedLevels_4566_ = lean_ctor_get(v___y_4560_, 1);
v_visitedExprs_4567_ = lean_ctor_get(v___y_4560_, 2);
v_visitedConstants_4568_ = lean_ctor_get(v___y_4560_, 3);
v_noMDataExprs_4569_ = lean_ctor_get(v___y_4560_, 4);
v_exportMData_4570_ = lean_ctor_get_uint8(v___y_4560_, sizeof(void*)*6);
v_exportUnsafe_4571_ = lean_ctor_get_uint8(v___y_4560_, sizeof(void*)*6 + 1);
v_ignoreMissing_4572_ = lean_ctor_get_uint8(v___y_4560_, sizeof(void*)*6 + 2);
v_recursorMap_4573_ = lean_ctor_get(v___y_4560_, 5);
v_isSharedCheck_4592_ = !lean_is_exclusive(v___y_4560_);
if (v_isSharedCheck_4592_ == 0)
{
v___x_4575_ = v___y_4560_;
v_isShared_4576_ = v_isSharedCheck_4592_;
goto v_resetjp_4574_;
}
else
{
lean_inc(v_recursorMap_4573_);
lean_inc(v_noMDataExprs_4569_);
lean_inc(v_visitedConstants_4568_);
lean_inc(v_visitedExprs_4567_);
lean_inc(v_visitedLevels_4566_);
lean_inc(v_visitedNames_4565_);
lean_dec(v___y_4560_);
v___x_4575_ = lean_box(0);
v_isShared_4576_ = v_isSharedCheck_4592_;
goto v_resetjp_4574_;
}
v_resetjp_4574_:
{
lean_object* v_a_4577_; lean_object* v_toConstantVal_4578_; lean_object* v_name_4579_; lean_object* v_type_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4584_; 
v_a_4577_ = lean_array_uget_borrowed(v_as_4555_, v_i_4557_);
v_toConstantVal_4578_ = lean_ctor_get(v_a_4577_, 0);
v_name_4579_ = lean_ctor_get(v_toConstantVal_4578_, 0);
v_type_4580_ = lean_ctor_get(v_toConstantVal_4578_, 2);
v___x_4581_ = lean_box(0);
lean_inc(v_name_4579_);
v___x_4582_ = l_Lean_NameHashSet_insert(v_visitedConstants_4568_, v_name_4579_);
if (v_isShared_4576_ == 0)
{
lean_ctor_set(v___x_4575_, 3, v___x_4582_);
v___x_4584_ = v___x_4575_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4591_; 
v_reuseFailAlloc_4591_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4591_, 0, v_visitedNames_4565_);
lean_ctor_set(v_reuseFailAlloc_4591_, 1, v_visitedLevels_4566_);
lean_ctor_set(v_reuseFailAlloc_4591_, 2, v_visitedExprs_4567_);
lean_ctor_set(v_reuseFailAlloc_4591_, 3, v___x_4582_);
lean_ctor_set(v_reuseFailAlloc_4591_, 4, v_noMDataExprs_4569_);
lean_ctor_set(v_reuseFailAlloc_4591_, 5, v_recursorMap_4573_);
lean_ctor_set_uint8(v_reuseFailAlloc_4591_, sizeof(void*)*6, v_exportMData_4570_);
lean_ctor_set_uint8(v_reuseFailAlloc_4591_, sizeof(void*)*6 + 1, v_exportUnsafe_4571_);
lean_ctor_set_uint8(v_reuseFailAlloc_4591_, sizeof(void*)*6 + 2, v_ignoreMissing_4572_);
v___x_4584_ = v_reuseFailAlloc_4591_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
lean_object* v___x_4585_; 
lean_inc_ref(v_type_4580_);
v___x_4585_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4580_, v___y_4559_, v___x_4584_);
if (lean_obj_tag(v___x_4585_) == 0)
{
lean_object* v_a_4586_; lean_object* v_snd_4587_; size_t v___x_4588_; size_t v___x_4589_; 
v_a_4586_ = lean_ctor_get(v___x_4585_, 0);
lean_inc(v_a_4586_);
lean_dec_ref_known(v___x_4585_, 1);
v_snd_4587_ = lean_ctor_get(v_a_4586_, 1);
lean_inc(v_snd_4587_);
lean_dec(v_a_4586_);
v___x_4588_ = ((size_t)1ULL);
v___x_4589_ = lean_usize_add(v_i_4557_, v___x_4588_);
v_i_4557_ = v___x_4589_;
v_b_4558_ = v___x_4581_;
v___y_4560_ = v_snd_4587_;
goto _start;
}
else
{
return v___x_4585_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object* v_as_x27_4593_, lean_object* v_b_4594_, lean_object* v___y_4595_, lean_object* v___y_4596_){
_start:
{
if (lean_obj_tag(v_as_x27_4593_) == 0)
{
lean_object* v___x_4598_; lean_object* v___x_4599_; 
v___x_4598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4598_, 0, v_b_4594_);
lean_ctor_set(v___x_4598_, 1, v___y_4596_);
v___x_4599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4599_, 0, v___x_4598_);
return v___x_4599_;
}
else
{
lean_object* v_head_4600_; lean_object* v_tail_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; 
v_head_4600_ = lean_ctor_get(v_as_x27_4593_, 0);
v_tail_4601_ = lean_ctor_get(v_as_x27_4593_, 1);
v___x_4602_ = lean_box(0);
lean_inc(v_head_4600_);
v___x_4603_ = l_LeanExport_dumpConstant(v_head_4600_, v___y_4595_, v___y_4596_);
if (lean_obj_tag(v___x_4603_) == 0)
{
lean_object* v_a_4604_; lean_object* v_snd_4605_; 
v_a_4604_ = lean_ctor_get(v___x_4603_, 0);
lean_inc(v_a_4604_);
lean_dec_ref_known(v___x_4603_, 1);
v_snd_4605_ = lean_ctor_get(v_a_4604_, 1);
lean_inc(v_snd_4605_);
lean_dec(v_a_4604_);
v_as_x27_4593_ = v_tail_4601_;
v_b_4594_ = v___x_4602_;
v___y_4596_ = v_snd_4605_;
goto _start;
}
else
{
return v___x_4603_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4607_, lean_object* v_a_4608_, lean_object* v_a_4609_){
_start:
{
lean_object* v___y_4616_; lean_object* v___y_4617_; lean_object* v___y_4618_; lean_object* v_fst_4619_; lean_object* v_snd_4620_; uint8_t v___x_4717_; lean_object* v___x_4718_; 
v___x_4717_ = 0;
lean_inc(v_c_4607_);
lean_inc_ref(v_a_4608_);
v___x_4718_ = l_Lean_Environment_find_x3f(v_a_4608_, v_c_4607_, v___x_4717_);
if (lean_obj_tag(v___x_4718_) == 1)
{
lean_object* v_val_4719_; uint8_t v___x_5457_; 
v_val_4719_ = lean_ctor_get(v___x_4718_, 0);
lean_inc(v_val_4719_);
lean_dec_ref_known(v___x_4718_, 1);
v___x_5457_ = l_Lean_ConstantInfo_isUnsafe(v_val_4719_);
if (v___x_5457_ == 0)
{
goto v___jp_4720_;
}
else
{
uint8_t v_exportUnsafe_5458_; 
v_exportUnsafe_5458_ = lean_ctor_get_uint8(v_a_4609_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_5458_ == 0)
{
lean_dec(v_val_4719_);
lean_dec(v_c_4607_);
goto v___jp_4611_;
}
else
{
goto v___jp_4720_;
}
}
v___jp_4720_:
{
lean_object* v_visitedNames_4721_; lean_object* v_visitedLevels_4722_; lean_object* v_visitedExprs_4723_; lean_object* v_visitedConstants_4724_; lean_object* v_noMDataExprs_4725_; uint8_t v_exportMData_4726_; uint8_t v_exportUnsafe_4727_; uint8_t v_ignoreMissing_4728_; lean_object* v_recursorMap_4729_; uint8_t v___x_4730_; 
v_visitedNames_4721_ = lean_ctor_get(v_a_4609_, 0);
v_visitedLevels_4722_ = lean_ctor_get(v_a_4609_, 1);
v_visitedExprs_4723_ = lean_ctor_get(v_a_4609_, 2);
v_visitedConstants_4724_ = lean_ctor_get(v_a_4609_, 3);
v_noMDataExprs_4725_ = lean_ctor_get(v_a_4609_, 4);
v_exportMData_4726_ = lean_ctor_get_uint8(v_a_4609_, sizeof(void*)*6);
v_exportUnsafe_4727_ = lean_ctor_get_uint8(v_a_4609_, sizeof(void*)*6 + 1);
v_ignoreMissing_4728_ = lean_ctor_get_uint8(v_a_4609_, sizeof(void*)*6 + 2);
v_recursorMap_4729_ = lean_ctor_get(v_a_4609_, 5);
v___x_4730_ = l_Lean_NameHashSet_contains(v_visitedConstants_4724_, v_c_4607_);
if (v___x_4730_ == 0)
{
lean_object* v___x_4732_; uint8_t v_isShared_4733_; uint8_t v_isSharedCheck_5450_; 
lean_inc(v_recursorMap_4729_);
lean_inc_ref(v_noMDataExprs_4725_);
lean_inc_ref(v_visitedConstants_4724_);
lean_inc_ref(v_visitedExprs_4723_);
lean_inc_ref(v_visitedLevels_4722_);
lean_inc_ref(v_visitedNames_4721_);
v_isSharedCheck_5450_ = !lean_is_exclusive(v_a_4609_);
if (v_isSharedCheck_5450_ == 0)
{
lean_object* v_unused_5451_; lean_object* v_unused_5452_; lean_object* v_unused_5453_; lean_object* v_unused_5454_; lean_object* v_unused_5455_; lean_object* v_unused_5456_; 
v_unused_5451_ = lean_ctor_get(v_a_4609_, 5);
lean_dec(v_unused_5451_);
v_unused_5452_ = lean_ctor_get(v_a_4609_, 4);
lean_dec(v_unused_5452_);
v_unused_5453_ = lean_ctor_get(v_a_4609_, 3);
lean_dec(v_unused_5453_);
v_unused_5454_ = lean_ctor_get(v_a_4609_, 2);
lean_dec(v_unused_5454_);
v_unused_5455_ = lean_ctor_get(v_a_4609_, 1);
lean_dec(v_unused_5455_);
v_unused_5456_ = lean_ctor_get(v_a_4609_, 0);
lean_dec(v_unused_5456_);
v___x_4732_ = v_a_4609_;
v_isShared_4733_ = v_isSharedCheck_5450_;
goto v_resetjp_4731_;
}
else
{
lean_dec(v_a_4609_);
v___x_4732_ = lean_box(0);
v_isShared_4733_ = v_isSharedCheck_5450_;
goto v_resetjp_4731_;
}
v_resetjp_4731_:
{
lean_object* v___x_4734_; lean_object* v___x_4736_; 
v___x_4734_ = l_Lean_NameHashSet_insert(v_visitedConstants_4724_, v_c_4607_);
if (v_isShared_4733_ == 0)
{
lean_ctor_set(v___x_4732_, 3, v___x_4734_);
v___x_4736_ = v___x_4732_;
goto v_reusejp_4735_;
}
else
{
lean_object* v_reuseFailAlloc_5449_; 
v_reuseFailAlloc_5449_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5449_, 0, v_visitedNames_4721_);
lean_ctor_set(v_reuseFailAlloc_5449_, 1, v_visitedLevels_4722_);
lean_ctor_set(v_reuseFailAlloc_5449_, 2, v_visitedExprs_4723_);
lean_ctor_set(v_reuseFailAlloc_5449_, 3, v___x_4734_);
lean_ctor_set(v_reuseFailAlloc_5449_, 4, v_noMDataExprs_4725_);
lean_ctor_set(v_reuseFailAlloc_5449_, 5, v_recursorMap_4729_);
lean_ctor_set_uint8(v_reuseFailAlloc_5449_, sizeof(void*)*6, v_exportMData_4726_);
lean_ctor_set_uint8(v_reuseFailAlloc_5449_, sizeof(void*)*6 + 1, v_exportUnsafe_4727_);
lean_ctor_set_uint8(v_reuseFailAlloc_5449_, sizeof(void*)*6 + 2, v_ignoreMissing_4728_);
v___x_4736_ = v_reuseFailAlloc_5449_;
goto v_reusejp_4735_;
}
v_reusejp_4735_:
{
switch(lean_obj_tag(v_val_4719_))
{
case 0:
{
lean_object* v_val_4737_; lean_object* v___x_4739_; uint8_t v_isShared_4740_; uint8_t v_isSharedCheck_4841_; 
v_val_4737_ = lean_ctor_get(v_val_4719_, 0);
v_isSharedCheck_4841_ = !lean_is_exclusive(v_val_4719_);
if (v_isSharedCheck_4841_ == 0)
{
v___x_4739_ = v_val_4719_;
v_isShared_4740_ = v_isSharedCheck_4841_;
goto v_resetjp_4738_;
}
else
{
lean_inc(v_val_4737_);
lean_dec(v_val_4719_);
v___x_4739_ = lean_box(0);
v_isShared_4740_ = v_isSharedCheck_4841_;
goto v_resetjp_4738_;
}
v_resetjp_4738_:
{
lean_object* v_toConstantVal_4741_; uint8_t v_isUnsafe_4742_; lean_object* v_name_4743_; lean_object* v_levelParams_4744_; lean_object* v_type_4745_; lean_object* v___x_4746_; 
v_toConstantVal_4741_ = lean_ctor_get(v_val_4737_, 0);
lean_inc_ref(v_toConstantVal_4741_);
v_isUnsafe_4742_ = lean_ctor_get_uint8(v_val_4737_, sizeof(void*)*1);
lean_dec_ref(v_val_4737_);
v_name_4743_ = lean_ctor_get(v_toConstantVal_4741_, 0);
lean_inc(v_name_4743_);
v_levelParams_4744_ = lean_ctor_get(v_toConstantVal_4741_, 1);
lean_inc(v_levelParams_4744_);
v_type_4745_ = lean_ctor_get(v_toConstantVal_4741_, 2);
lean_inc_ref_n(v_type_4745_, 2);
lean_dec_ref(v_toConstantVal_4741_);
v___x_4746_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4745_, v_a_4608_, v___x_4736_);
if (lean_obj_tag(v___x_4746_) == 0)
{
lean_object* v_a_4747_; lean_object* v___x_4749_; uint8_t v_isShared_4750_; uint8_t v_isSharedCheck_4840_; 
v_a_4747_ = lean_ctor_get(v___x_4746_, 0);
v_isSharedCheck_4840_ = !lean_is_exclusive(v___x_4746_);
if (v_isSharedCheck_4840_ == 0)
{
v___x_4749_ = v___x_4746_;
v_isShared_4750_ = v_isSharedCheck_4840_;
goto v_resetjp_4748_;
}
else
{
lean_inc(v_a_4747_);
lean_dec(v___x_4746_);
v___x_4749_ = lean_box(0);
v_isShared_4750_ = v_isSharedCheck_4840_;
goto v_resetjp_4748_;
}
v_resetjp_4748_:
{
lean_object* v_snd_4751_; lean_object* v___x_4753_; uint8_t v_isShared_4754_; uint8_t v_isSharedCheck_4838_; 
v_snd_4751_ = lean_ctor_get(v_a_4747_, 1);
v_isSharedCheck_4838_ = !lean_is_exclusive(v_a_4747_);
if (v_isSharedCheck_4838_ == 0)
{
lean_object* v_unused_4839_; 
v_unused_4839_ = lean_ctor_get(v_a_4747_, 0);
lean_dec(v_unused_4839_);
v___x_4753_ = v_a_4747_;
v_isShared_4754_ = v_isSharedCheck_4838_;
goto v_resetjp_4752_;
}
else
{
lean_inc(v_snd_4751_);
lean_dec(v_a_4747_);
v___x_4753_ = lean_box(0);
v_isShared_4754_ = v_isSharedCheck_4838_;
goto v_resetjp_4752_;
}
v_resetjp_4752_:
{
lean_object* v___x_4755_; 
v___x_4755_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4743_, v_a_4608_, v_snd_4751_);
if (lean_obj_tag(v___x_4755_) == 0)
{
lean_object* v_a_4756_; lean_object* v_fst_4757_; lean_object* v_snd_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4829_; 
v_a_4756_ = lean_ctor_get(v___x_4755_, 0);
lean_inc(v_a_4756_);
lean_dec_ref_known(v___x_4755_, 1);
v_fst_4757_ = lean_ctor_get(v_a_4756_, 0);
v_snd_4758_ = lean_ctor_get(v_a_4756_, 1);
v_isSharedCheck_4829_ = !lean_is_exclusive(v_a_4756_);
if (v_isSharedCheck_4829_ == 0)
{
v___x_4760_ = v_a_4756_;
v_isShared_4761_ = v_isSharedCheck_4829_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_snd_4758_);
lean_inc(v_fst_4757_);
lean_dec(v_a_4756_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4829_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4762_; 
v___x_4762_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4744_, v_a_4608_, v_snd_4758_);
if (lean_obj_tag(v___x_4762_) == 0)
{
lean_object* v_a_4763_; lean_object* v_fst_4764_; lean_object* v_snd_4765_; lean_object* v___x_4767_; uint8_t v_isShared_4768_; uint8_t v_isSharedCheck_4820_; 
v_a_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc(v_a_4763_);
lean_dec_ref_known(v___x_4762_, 1);
v_fst_4764_ = lean_ctor_get(v_a_4763_, 0);
v_snd_4765_ = lean_ctor_get(v_a_4763_, 1);
v_isSharedCheck_4820_ = !lean_is_exclusive(v_a_4763_);
if (v_isSharedCheck_4820_ == 0)
{
v___x_4767_ = v_a_4763_;
v_isShared_4768_ = v_isSharedCheck_4820_;
goto v_resetjp_4766_;
}
else
{
lean_inc(v_snd_4765_);
lean_inc(v_fst_4764_);
lean_dec(v_a_4763_);
v___x_4767_ = lean_box(0);
v_isShared_4768_ = v_isSharedCheck_4820_;
goto v_resetjp_4766_;
}
v_resetjp_4766_:
{
lean_object* v___x_4769_; 
v___x_4769_ = l_LeanExport_dumpExpr(v_type_4745_, v_a_4608_, v_snd_4765_);
if (lean_obj_tag(v___x_4769_) == 0)
{
lean_object* v_a_4770_; lean_object* v_fst_4771_; lean_object* v_snd_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4811_; 
v_a_4770_ = lean_ctor_get(v___x_4769_, 0);
lean_inc(v_a_4770_);
lean_dec_ref_known(v___x_4769_, 1);
v_fst_4771_ = lean_ctor_get(v_a_4770_, 0);
v_snd_4772_ = lean_ctor_get(v_a_4770_, 1);
v_isSharedCheck_4811_ = !lean_is_exclusive(v_a_4770_);
if (v_isSharedCheck_4811_ == 0)
{
v___x_4774_ = v_a_4770_;
v_isShared_4775_ = v_isSharedCheck_4811_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_snd_4772_);
lean_inc(v_fst_4771_);
lean_dec(v_a_4770_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4811_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4776_; lean_object* v___x_4777_; lean_object* v___x_4778_; lean_object* v___x_4780_; 
v___x_4776_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__3));
v___x_4777_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4778_ = l_Lean_JsonNumber_fromNat(v_fst_4757_);
if (v_isShared_4750_ == 0)
{
lean_ctor_set_tag(v___x_4749_, 2);
lean_ctor_set(v___x_4749_, 0, v___x_4778_);
v___x_4780_ = v___x_4749_;
goto v_reusejp_4779_;
}
else
{
lean_object* v_reuseFailAlloc_4810_; 
v_reuseFailAlloc_4810_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4810_, 0, v___x_4778_);
v___x_4780_ = v_reuseFailAlloc_4810_;
goto v_reusejp_4779_;
}
v_reusejp_4779_:
{
lean_object* v___x_4782_; 
if (v_isShared_4775_ == 0)
{
lean_ctor_set(v___x_4774_, 1, v___x_4780_);
lean_ctor_set(v___x_4774_, 0, v___x_4777_);
v___x_4782_ = v___x_4774_;
goto v_reusejp_4781_;
}
else
{
lean_object* v_reuseFailAlloc_4809_; 
v_reuseFailAlloc_4809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4809_, 0, v___x_4777_);
lean_ctor_set(v_reuseFailAlloc_4809_, 1, v___x_4780_);
v___x_4782_ = v_reuseFailAlloc_4809_;
goto v_reusejp_4781_;
}
v_reusejp_4781_:
{
lean_object* v___x_4783_; lean_object* v___x_4785_; 
v___x_4783_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4768_ == 0)
{
lean_ctor_set(v___x_4767_, 1, v_fst_4764_);
lean_ctor_set(v___x_4767_, 0, v___x_4783_);
v___x_4785_ = v___x_4767_;
goto v_reusejp_4784_;
}
else
{
lean_object* v_reuseFailAlloc_4808_; 
v_reuseFailAlloc_4808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4808_, 0, v___x_4783_);
lean_ctor_set(v_reuseFailAlloc_4808_, 1, v_fst_4764_);
v___x_4785_ = v_reuseFailAlloc_4808_;
goto v_reusejp_4784_;
}
v_reusejp_4784_:
{
lean_object* v___x_4786_; lean_object* v___x_4787_; lean_object* v___x_4789_; 
v___x_4786_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4787_ = l_Lean_JsonNumber_fromNat(v_fst_4771_);
if (v_isShared_4740_ == 0)
{
lean_ctor_set_tag(v___x_4739_, 2);
lean_ctor_set(v___x_4739_, 0, v___x_4787_);
v___x_4789_ = v___x_4739_;
goto v_reusejp_4788_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4787_);
v___x_4789_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4788_;
}
v_reusejp_4788_:
{
lean_object* v___x_4791_; 
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v___x_4789_);
lean_ctor_set(v___x_4760_, 0, v___x_4786_);
v___x_4791_ = v___x_4760_;
goto v_reusejp_4790_;
}
else
{
lean_object* v_reuseFailAlloc_4806_; 
v_reuseFailAlloc_4806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4806_, 0, v___x_4786_);
lean_ctor_set(v_reuseFailAlloc_4806_, 1, v___x_4789_);
v___x_4791_ = v_reuseFailAlloc_4806_;
goto v_reusejp_4790_;
}
v_reusejp_4790_:
{
lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4795_; 
v___x_4792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4793_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4793_, 0, v_isUnsafe_4742_);
if (v_isShared_4754_ == 0)
{
lean_ctor_set(v___x_4753_, 1, v___x_4793_);
lean_ctor_set(v___x_4753_, 0, v___x_4792_);
v___x_4795_ = v___x_4753_;
goto v_reusejp_4794_;
}
else
{
lean_object* v_reuseFailAlloc_4805_; 
v_reuseFailAlloc_4805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4805_, 0, v___x_4792_);
lean_ctor_set(v_reuseFailAlloc_4805_, 1, v___x_4793_);
v___x_4795_ = v_reuseFailAlloc_4805_;
goto v_reusejp_4794_;
}
v_reusejp_4794_:
{
lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v___x_4804_; 
v___x_4796_ = lean_box(0);
v___x_4797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4797_, 0, v___x_4795_);
lean_ctor_set(v___x_4797_, 1, v___x_4796_);
v___x_4798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4798_, 0, v___x_4791_);
lean_ctor_set(v___x_4798_, 1, v___x_4797_);
v___x_4799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4799_, 0, v___x_4785_);
lean_ctor_set(v___x_4799_, 1, v___x_4798_);
v___x_4800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4800_, 0, v___x_4782_);
lean_ctor_set(v___x_4800_, 1, v___x_4799_);
v___x_4801_ = l_Lean_Json_mkObj(v___x_4800_);
lean_dec_ref_known(v___x_4800_, 2);
v___x_4802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4802_, 0, v___x_4776_);
lean_ctor_set(v___x_4802_, 1, v___x_4801_);
v___x_4803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4803_, 0, v___x_4802_);
lean_ctor_set(v___x_4803_, 1, v___x_4796_);
v___x_4804_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4803_, v_snd_4772_);
lean_dec_ref_known(v___x_4803_, 2);
return v___x_4804_;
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
lean_object* v_a_4812_; lean_object* v___x_4814_; uint8_t v_isShared_4815_; uint8_t v_isSharedCheck_4819_; 
lean_del_object(v___x_4767_);
lean_dec(v_fst_4764_);
lean_del_object(v___x_4760_);
lean_dec(v_fst_4757_);
lean_del_object(v___x_4753_);
lean_del_object(v___x_4749_);
lean_del_object(v___x_4739_);
v_a_4812_ = lean_ctor_get(v___x_4769_, 0);
v_isSharedCheck_4819_ = !lean_is_exclusive(v___x_4769_);
if (v_isSharedCheck_4819_ == 0)
{
v___x_4814_ = v___x_4769_;
v_isShared_4815_ = v_isSharedCheck_4819_;
goto v_resetjp_4813_;
}
else
{
lean_inc(v_a_4812_);
lean_dec(v___x_4769_);
v___x_4814_ = lean_box(0);
v_isShared_4815_ = v_isSharedCheck_4819_;
goto v_resetjp_4813_;
}
v_resetjp_4813_:
{
lean_object* v___x_4817_; 
if (v_isShared_4815_ == 0)
{
v___x_4817_ = v___x_4814_;
goto v_reusejp_4816_;
}
else
{
lean_object* v_reuseFailAlloc_4818_; 
v_reuseFailAlloc_4818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4818_, 0, v_a_4812_);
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
}
else
{
lean_object* v_a_4821_; lean_object* v___x_4823_; uint8_t v_isShared_4824_; uint8_t v_isSharedCheck_4828_; 
lean_del_object(v___x_4760_);
lean_dec(v_fst_4757_);
lean_del_object(v___x_4753_);
lean_del_object(v___x_4749_);
lean_dec_ref(v_type_4745_);
lean_del_object(v___x_4739_);
v_a_4821_ = lean_ctor_get(v___x_4762_, 0);
v_isSharedCheck_4828_ = !lean_is_exclusive(v___x_4762_);
if (v_isSharedCheck_4828_ == 0)
{
v___x_4823_ = v___x_4762_;
v_isShared_4824_ = v_isSharedCheck_4828_;
goto v_resetjp_4822_;
}
else
{
lean_inc(v_a_4821_);
lean_dec(v___x_4762_);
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
else
{
lean_object* v_a_4830_; lean_object* v___x_4832_; uint8_t v_isShared_4833_; uint8_t v_isSharedCheck_4837_; 
lean_del_object(v___x_4753_);
lean_del_object(v___x_4749_);
lean_dec_ref(v_type_4745_);
lean_dec(v_levelParams_4744_);
lean_del_object(v___x_4739_);
v_a_4830_ = lean_ctor_get(v___x_4755_, 0);
v_isSharedCheck_4837_ = !lean_is_exclusive(v___x_4755_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4832_ = v___x_4755_;
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
else
{
lean_inc(v_a_4830_);
lean_dec(v___x_4755_);
v___x_4832_ = lean_box(0);
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
v_resetjp_4831_:
{
lean_object* v___x_4835_; 
if (v_isShared_4833_ == 0)
{
v___x_4835_ = v___x_4832_;
goto v_reusejp_4834_;
}
else
{
lean_object* v_reuseFailAlloc_4836_; 
v_reuseFailAlloc_4836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4836_, 0, v_a_4830_);
v___x_4835_ = v_reuseFailAlloc_4836_;
goto v_reusejp_4834_;
}
v_reusejp_4834_:
{
return v___x_4835_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_type_4745_);
lean_dec(v_levelParams_4744_);
lean_dec(v_name_4743_);
lean_del_object(v___x_4739_);
return v___x_4746_;
}
}
}
case 1:
{
lean_object* v_val_4842_; lean_object* v___x_4844_; uint8_t v_isShared_4845_; uint8_t v_isSharedCheck_5013_; 
v_val_4842_ = lean_ctor_get(v_val_4719_, 0);
v_isSharedCheck_5013_ = !lean_is_exclusive(v_val_4719_);
if (v_isSharedCheck_5013_ == 0)
{
v___x_4844_ = v_val_4719_;
v_isShared_4845_ = v_isSharedCheck_5013_;
goto v_resetjp_4843_;
}
else
{
lean_inc(v_val_4842_);
lean_dec(v_val_4719_);
v___x_4844_ = lean_box(0);
v_isShared_4845_ = v_isSharedCheck_5013_;
goto v_resetjp_4843_;
}
v_resetjp_4843_:
{
lean_object* v_toConstantVal_4846_; lean_object* v_value_4847_; lean_object* v_hints_4848_; uint8_t v_safety_4849_; lean_object* v_all_4850_; lean_object* v_name_4851_; lean_object* v_levelParams_4852_; lean_object* v_type_4853_; lean_object* v___x_4854_; 
v_toConstantVal_4846_ = lean_ctor_get(v_val_4842_, 0);
lean_inc_ref(v_toConstantVal_4846_);
v_value_4847_ = lean_ctor_get(v_val_4842_, 1);
lean_inc_ref(v_value_4847_);
v_hints_4848_ = lean_ctor_get(v_val_4842_, 2);
lean_inc(v_hints_4848_);
v_safety_4849_ = lean_ctor_get_uint8(v_val_4842_, sizeof(void*)*4);
v_all_4850_ = lean_ctor_get(v_val_4842_, 3);
lean_inc(v_all_4850_);
lean_dec_ref(v_val_4842_);
v_name_4851_ = lean_ctor_get(v_toConstantVal_4846_, 0);
lean_inc(v_name_4851_);
v_levelParams_4852_ = lean_ctor_get(v_toConstantVal_4846_, 1);
lean_inc(v_levelParams_4852_);
v_type_4853_ = lean_ctor_get(v_toConstantVal_4846_, 2);
lean_inc_ref_n(v_type_4853_, 2);
lean_dec_ref(v_toConstantVal_4846_);
v___x_4854_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4853_, v_a_4608_, v___x_4736_);
if (lean_obj_tag(v___x_4854_) == 0)
{
lean_object* v_a_4855_; lean_object* v___x_4857_; uint8_t v_isShared_4858_; uint8_t v_isSharedCheck_5012_; 
v_a_4855_ = lean_ctor_get(v___x_4854_, 0);
v_isSharedCheck_5012_ = !lean_is_exclusive(v___x_4854_);
if (v_isSharedCheck_5012_ == 0)
{
v___x_4857_ = v___x_4854_;
v_isShared_4858_ = v_isSharedCheck_5012_;
goto v_resetjp_4856_;
}
else
{
lean_inc(v_a_4855_);
lean_dec(v___x_4854_);
v___x_4857_ = lean_box(0);
v_isShared_4858_ = v_isSharedCheck_5012_;
goto v_resetjp_4856_;
}
v_resetjp_4856_:
{
lean_object* v_snd_4859_; lean_object* v___x_4861_; uint8_t v_isShared_4862_; uint8_t v_isSharedCheck_5010_; 
v_snd_4859_ = lean_ctor_get(v_a_4855_, 1);
v_isSharedCheck_5010_ = !lean_is_exclusive(v_a_4855_);
if (v_isSharedCheck_5010_ == 0)
{
lean_object* v_unused_5011_; 
v_unused_5011_ = lean_ctor_get(v_a_4855_, 0);
lean_dec(v_unused_5011_);
v___x_4861_ = v_a_4855_;
v_isShared_4862_ = v_isSharedCheck_5010_;
goto v_resetjp_4860_;
}
else
{
lean_inc(v_snd_4859_);
lean_dec(v_a_4855_);
v___x_4861_ = lean_box(0);
v_isShared_4862_ = v_isSharedCheck_5010_;
goto v_resetjp_4860_;
}
v_resetjp_4860_:
{
lean_object* v___x_4863_; 
lean_inc_ref(v_value_4847_);
v___x_4863_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4847_, v_a_4608_, v_snd_4859_);
if (lean_obj_tag(v___x_4863_) == 0)
{
lean_object* v_a_4864_; lean_object* v___x_4866_; uint8_t v_isShared_4867_; uint8_t v_isSharedCheck_5009_; 
v_a_4864_ = lean_ctor_get(v___x_4863_, 0);
v_isSharedCheck_5009_ = !lean_is_exclusive(v___x_4863_);
if (v_isSharedCheck_5009_ == 0)
{
v___x_4866_ = v___x_4863_;
v_isShared_4867_ = v_isSharedCheck_5009_;
goto v_resetjp_4865_;
}
else
{
lean_inc(v_a_4864_);
lean_dec(v___x_4863_);
v___x_4866_ = lean_box(0);
v_isShared_4867_ = v_isSharedCheck_5009_;
goto v_resetjp_4865_;
}
v_resetjp_4865_:
{
lean_object* v_snd_4868_; lean_object* v___x_4870_; uint8_t v_isShared_4871_; uint8_t v_isSharedCheck_5007_; 
v_snd_4868_ = lean_ctor_get(v_a_4864_, 1);
v_isSharedCheck_5007_ = !lean_is_exclusive(v_a_4864_);
if (v_isSharedCheck_5007_ == 0)
{
lean_object* v_unused_5008_; 
v_unused_5008_ = lean_ctor_get(v_a_4864_, 0);
lean_dec(v_unused_5008_);
v___x_4870_ = v_a_4864_;
v_isShared_4871_ = v_isSharedCheck_5007_;
goto v_resetjp_4869_;
}
else
{
lean_inc(v_snd_4868_);
lean_dec(v_a_4864_);
v___x_4870_ = lean_box(0);
v_isShared_4871_ = v_isSharedCheck_5007_;
goto v_resetjp_4869_;
}
v_resetjp_4869_:
{
lean_object* v___x_4872_; 
v___x_4872_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4851_, v_a_4608_, v_snd_4868_);
if (lean_obj_tag(v___x_4872_) == 0)
{
lean_object* v_a_4873_; lean_object* v_fst_4874_; lean_object* v_snd_4875_; lean_object* v___x_4877_; uint8_t v_isShared_4878_; uint8_t v_isSharedCheck_4998_; 
v_a_4873_ = lean_ctor_get(v___x_4872_, 0);
lean_inc(v_a_4873_);
lean_dec_ref_known(v___x_4872_, 1);
v_fst_4874_ = lean_ctor_get(v_a_4873_, 0);
v_snd_4875_ = lean_ctor_get(v_a_4873_, 1);
v_isSharedCheck_4998_ = !lean_is_exclusive(v_a_4873_);
if (v_isSharedCheck_4998_ == 0)
{
v___x_4877_ = v_a_4873_;
v_isShared_4878_ = v_isSharedCheck_4998_;
goto v_resetjp_4876_;
}
else
{
lean_inc(v_snd_4875_);
lean_inc(v_fst_4874_);
lean_dec(v_a_4873_);
v___x_4877_ = lean_box(0);
v_isShared_4878_ = v_isSharedCheck_4998_;
goto v_resetjp_4876_;
}
v_resetjp_4876_:
{
lean_object* v___x_4879_; 
v___x_4879_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4852_, v_a_4608_, v_snd_4875_);
if (lean_obj_tag(v___x_4879_) == 0)
{
lean_object* v_a_4880_; lean_object* v_fst_4881_; lean_object* v_snd_4882_; lean_object* v___x_4884_; uint8_t v_isShared_4885_; uint8_t v_isSharedCheck_4989_; 
v_a_4880_ = lean_ctor_get(v___x_4879_, 0);
lean_inc(v_a_4880_);
lean_dec_ref_known(v___x_4879_, 1);
v_fst_4881_ = lean_ctor_get(v_a_4880_, 0);
v_snd_4882_ = lean_ctor_get(v_a_4880_, 1);
v_isSharedCheck_4989_ = !lean_is_exclusive(v_a_4880_);
if (v_isSharedCheck_4989_ == 0)
{
v___x_4884_ = v_a_4880_;
v_isShared_4885_ = v_isSharedCheck_4989_;
goto v_resetjp_4883_;
}
else
{
lean_inc(v_snd_4882_);
lean_inc(v_fst_4881_);
lean_dec(v_a_4880_);
v___x_4884_ = lean_box(0);
v_isShared_4885_ = v_isSharedCheck_4989_;
goto v_resetjp_4883_;
}
v_resetjp_4883_:
{
lean_object* v___x_4886_; 
v___x_4886_ = l_LeanExport_dumpExpr(v_type_4853_, v_a_4608_, v_snd_4882_);
if (lean_obj_tag(v___x_4886_) == 0)
{
lean_object* v_a_4887_; lean_object* v_fst_4888_; lean_object* v_snd_4889_; lean_object* v___x_4891_; uint8_t v_isShared_4892_; uint8_t v_isSharedCheck_4980_; 
v_a_4887_ = lean_ctor_get(v___x_4886_, 0);
lean_inc(v_a_4887_);
lean_dec_ref_known(v___x_4886_, 1);
v_fst_4888_ = lean_ctor_get(v_a_4887_, 0);
v_snd_4889_ = lean_ctor_get(v_a_4887_, 1);
v_isSharedCheck_4980_ = !lean_is_exclusive(v_a_4887_);
if (v_isSharedCheck_4980_ == 0)
{
v___x_4891_ = v_a_4887_;
v_isShared_4892_ = v_isSharedCheck_4980_;
goto v_resetjp_4890_;
}
else
{
lean_inc(v_snd_4889_);
lean_inc(v_fst_4888_);
lean_dec(v_a_4887_);
v___x_4891_ = lean_box(0);
v_isShared_4892_ = v_isSharedCheck_4980_;
goto v_resetjp_4890_;
}
v_resetjp_4890_:
{
lean_object* v___x_4893_; 
v___x_4893_ = l_LeanExport_dumpExpr(v_value_4847_, v_a_4608_, v_snd_4889_);
if (lean_obj_tag(v___x_4893_) == 0)
{
lean_object* v_a_4894_; lean_object* v_fst_4895_; lean_object* v_snd_4896_; lean_object* v___x_4898_; uint8_t v_isShared_4899_; uint8_t v_isSharedCheck_4971_; 
v_a_4894_ = lean_ctor_get(v___x_4893_, 0);
lean_inc(v_a_4894_);
lean_dec_ref_known(v___x_4893_, 1);
v_fst_4895_ = lean_ctor_get(v_a_4894_, 0);
v_snd_4896_ = lean_ctor_get(v_a_4894_, 1);
v_isSharedCheck_4971_ = !lean_is_exclusive(v_a_4894_);
if (v_isSharedCheck_4971_ == 0)
{
v___x_4898_ = v_a_4894_;
v_isShared_4899_ = v_isSharedCheck_4971_;
goto v_resetjp_4897_;
}
else
{
lean_inc(v_snd_4896_);
lean_inc(v_fst_4895_);
lean_dec(v_a_4894_);
v___x_4898_ = lean_box(0);
v_isShared_4899_ = v_isSharedCheck_4971_;
goto v_resetjp_4897_;
}
v_resetjp_4897_:
{
lean_object* v___x_4900_; 
v___x_4900_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4850_, v_a_4608_, v_snd_4896_);
if (lean_obj_tag(v___x_4900_) == 0)
{
lean_object* v_a_4901_; lean_object* v_fst_4902_; lean_object* v_snd_4903_; lean_object* v___x_4905_; uint8_t v_isShared_4906_; uint8_t v_isSharedCheck_4962_; 
v_a_4901_ = lean_ctor_get(v___x_4900_, 0);
lean_inc(v_a_4901_);
lean_dec_ref_known(v___x_4900_, 1);
v_fst_4902_ = lean_ctor_get(v_a_4901_, 0);
v_snd_4903_ = lean_ctor_get(v_a_4901_, 1);
v_isSharedCheck_4962_ = !lean_is_exclusive(v_a_4901_);
if (v_isSharedCheck_4962_ == 0)
{
v___x_4905_ = v_a_4901_;
v_isShared_4906_ = v_isSharedCheck_4962_;
goto v_resetjp_4904_;
}
else
{
lean_inc(v_snd_4903_);
lean_inc(v_fst_4902_);
lean_dec(v_a_4901_);
v___x_4905_ = lean_box(0);
v_isShared_4906_ = v_isSharedCheck_4962_;
goto v_resetjp_4904_;
}
v_resetjp_4904_:
{
lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4911_; 
v___x_4907_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__4));
v___x_4908_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4909_ = l_Lean_JsonNumber_fromNat(v_fst_4874_);
if (v_isShared_4867_ == 0)
{
lean_ctor_set_tag(v___x_4866_, 2);
lean_ctor_set(v___x_4866_, 0, v___x_4909_);
v___x_4911_ = v___x_4866_;
goto v_reusejp_4910_;
}
else
{
lean_object* v_reuseFailAlloc_4961_; 
v_reuseFailAlloc_4961_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4961_, 0, v___x_4909_);
v___x_4911_ = v_reuseFailAlloc_4961_;
goto v_reusejp_4910_;
}
v_reusejp_4910_:
{
lean_object* v___x_4913_; 
if (v_isShared_4906_ == 0)
{
lean_ctor_set(v___x_4905_, 1, v___x_4911_);
lean_ctor_set(v___x_4905_, 0, v___x_4908_);
v___x_4913_ = v___x_4905_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4960_; 
v_reuseFailAlloc_4960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4960_, 0, v___x_4908_);
lean_ctor_set(v_reuseFailAlloc_4960_, 1, v___x_4911_);
v___x_4913_ = v_reuseFailAlloc_4960_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
lean_object* v___x_4914_; lean_object* v___x_4916_; 
v___x_4914_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4899_ == 0)
{
lean_ctor_set(v___x_4898_, 1, v_fst_4881_);
lean_ctor_set(v___x_4898_, 0, v___x_4914_);
v___x_4916_ = v___x_4898_;
goto v_reusejp_4915_;
}
else
{
lean_object* v_reuseFailAlloc_4959_; 
v_reuseFailAlloc_4959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4959_, 0, v___x_4914_);
lean_ctor_set(v_reuseFailAlloc_4959_, 1, v_fst_4881_);
v___x_4916_ = v_reuseFailAlloc_4959_;
goto v_reusejp_4915_;
}
v_reusejp_4915_:
{
lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4920_; 
v___x_4917_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4918_ = l_Lean_JsonNumber_fromNat(v_fst_4888_);
if (v_isShared_4858_ == 0)
{
lean_ctor_set_tag(v___x_4857_, 2);
lean_ctor_set(v___x_4857_, 0, v___x_4918_);
v___x_4920_ = v___x_4857_;
goto v_reusejp_4919_;
}
else
{
lean_object* v_reuseFailAlloc_4958_; 
v_reuseFailAlloc_4958_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4958_, 0, v___x_4918_);
v___x_4920_ = v_reuseFailAlloc_4958_;
goto v_reusejp_4919_;
}
v_reusejp_4919_:
{
lean_object* v___x_4922_; 
if (v_isShared_4892_ == 0)
{
lean_ctor_set(v___x_4891_, 1, v___x_4920_);
lean_ctor_set(v___x_4891_, 0, v___x_4917_);
v___x_4922_ = v___x_4891_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4957_; 
v_reuseFailAlloc_4957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4957_, 0, v___x_4917_);
lean_ctor_set(v_reuseFailAlloc_4957_, 1, v___x_4920_);
v___x_4922_ = v_reuseFailAlloc_4957_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4926_; 
v___x_4923_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_4924_ = l_Lean_JsonNumber_fromNat(v_fst_4895_);
if (v_isShared_4845_ == 0)
{
lean_ctor_set_tag(v___x_4844_, 2);
lean_ctor_set(v___x_4844_, 0, v___x_4924_);
v___x_4926_ = v___x_4844_;
goto v_reusejp_4925_;
}
else
{
lean_object* v_reuseFailAlloc_4956_; 
v_reuseFailAlloc_4956_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4956_, 0, v___x_4924_);
v___x_4926_ = v_reuseFailAlloc_4956_;
goto v_reusejp_4925_;
}
v_reusejp_4925_:
{
lean_object* v___x_4928_; 
if (v_isShared_4885_ == 0)
{
lean_ctor_set(v___x_4884_, 1, v___x_4926_);
lean_ctor_set(v___x_4884_, 0, v___x_4923_);
v___x_4928_ = v___x_4884_;
goto v_reusejp_4927_;
}
else
{
lean_object* v_reuseFailAlloc_4955_; 
v_reuseFailAlloc_4955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4955_, 0, v___x_4923_);
lean_ctor_set(v_reuseFailAlloc_4955_, 1, v___x_4926_);
v___x_4928_ = v_reuseFailAlloc_4955_;
goto v_reusejp_4927_;
}
v_reusejp_4927_:
{
lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4932_; 
v___x_4929_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__5));
v___x_4930_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_hints_4848_);
lean_dec(v_hints_4848_);
if (v_isShared_4878_ == 0)
{
lean_ctor_set(v___x_4877_, 1, v___x_4930_);
lean_ctor_set(v___x_4877_, 0, v___x_4929_);
v___x_4932_ = v___x_4877_;
goto v_reusejp_4931_;
}
else
{
lean_object* v_reuseFailAlloc_4954_; 
v_reuseFailAlloc_4954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4954_, 0, v___x_4929_);
lean_ctor_set(v_reuseFailAlloc_4954_, 1, v___x_4930_);
v___x_4932_ = v_reuseFailAlloc_4954_;
goto v_reusejp_4931_;
}
v_reusejp_4931_:
{
lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4936_; 
v___x_4933_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__6));
v___x_4934_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_safety_4849_);
if (v_isShared_4871_ == 0)
{
lean_ctor_set(v___x_4870_, 1, v___x_4934_);
lean_ctor_set(v___x_4870_, 0, v___x_4933_);
v___x_4936_ = v___x_4870_;
goto v_reusejp_4935_;
}
else
{
lean_object* v_reuseFailAlloc_4953_; 
v_reuseFailAlloc_4953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4953_, 0, v___x_4933_);
lean_ctor_set(v_reuseFailAlloc_4953_, 1, v___x_4934_);
v___x_4936_ = v_reuseFailAlloc_4953_;
goto v_reusejp_4935_;
}
v_reusejp_4935_:
{
lean_object* v___x_4937_; lean_object* v___x_4939_; 
v___x_4937_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_4862_ == 0)
{
lean_ctor_set(v___x_4861_, 1, v_fst_4902_);
lean_ctor_set(v___x_4861_, 0, v___x_4937_);
v___x_4939_ = v___x_4861_;
goto v_reusejp_4938_;
}
else
{
lean_object* v_reuseFailAlloc_4952_; 
v_reuseFailAlloc_4952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4952_, 0, v___x_4937_);
lean_ctor_set(v_reuseFailAlloc_4952_, 1, v_fst_4902_);
v___x_4939_ = v_reuseFailAlloc_4952_;
goto v_reusejp_4938_;
}
v_reusejp_4938_:
{
lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; 
v___x_4940_ = lean_box(0);
v___x_4941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4941_, 0, v___x_4939_);
lean_ctor_set(v___x_4941_, 1, v___x_4940_);
v___x_4942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4942_, 0, v___x_4936_);
lean_ctor_set(v___x_4942_, 1, v___x_4941_);
v___x_4943_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4943_, 0, v___x_4932_);
lean_ctor_set(v___x_4943_, 1, v___x_4942_);
v___x_4944_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4944_, 0, v___x_4928_);
lean_ctor_set(v___x_4944_, 1, v___x_4943_);
v___x_4945_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4945_, 0, v___x_4922_);
lean_ctor_set(v___x_4945_, 1, v___x_4944_);
v___x_4946_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4946_, 0, v___x_4916_);
lean_ctor_set(v___x_4946_, 1, v___x_4945_);
v___x_4947_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4947_, 0, v___x_4913_);
lean_ctor_set(v___x_4947_, 1, v___x_4946_);
v___x_4948_ = l_Lean_Json_mkObj(v___x_4947_);
lean_dec_ref_known(v___x_4947_, 2);
v___x_4949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4949_, 0, v___x_4907_);
lean_ctor_set(v___x_4949_, 1, v___x_4948_);
v___x_4950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4950_, 0, v___x_4949_);
lean_ctor_set(v___x_4950_, 1, v___x_4940_);
v___x_4951_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4950_, v_snd_4903_);
lean_dec_ref_known(v___x_4950_, 2);
return v___x_4951_;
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
}
else
{
lean_object* v_a_4963_; lean_object* v___x_4965_; uint8_t v_isShared_4966_; uint8_t v_isSharedCheck_4970_; 
lean_del_object(v___x_4898_);
lean_dec(v_fst_4895_);
lean_del_object(v___x_4891_);
lean_dec(v_fst_4888_);
lean_del_object(v___x_4884_);
lean_dec(v_fst_4881_);
lean_del_object(v___x_4877_);
lean_dec(v_fst_4874_);
lean_del_object(v___x_4870_);
lean_del_object(v___x_4866_);
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec(v_hints_4848_);
lean_del_object(v___x_4844_);
v_a_4963_ = lean_ctor_get(v___x_4900_, 0);
v_isSharedCheck_4970_ = !lean_is_exclusive(v___x_4900_);
if (v_isSharedCheck_4970_ == 0)
{
v___x_4965_ = v___x_4900_;
v_isShared_4966_ = v_isSharedCheck_4970_;
goto v_resetjp_4964_;
}
else
{
lean_inc(v_a_4963_);
lean_dec(v___x_4900_);
v___x_4965_ = lean_box(0);
v_isShared_4966_ = v_isSharedCheck_4970_;
goto v_resetjp_4964_;
}
v_resetjp_4964_:
{
lean_object* v___x_4968_; 
if (v_isShared_4966_ == 0)
{
v___x_4968_ = v___x_4965_;
goto v_reusejp_4967_;
}
else
{
lean_object* v_reuseFailAlloc_4969_; 
v_reuseFailAlloc_4969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4969_, 0, v_a_4963_);
v___x_4968_ = v_reuseFailAlloc_4969_;
goto v_reusejp_4967_;
}
v_reusejp_4967_:
{
return v___x_4968_;
}
}
}
}
}
else
{
lean_object* v_a_4972_; lean_object* v___x_4974_; uint8_t v_isShared_4975_; uint8_t v_isSharedCheck_4979_; 
lean_del_object(v___x_4891_);
lean_dec(v_fst_4888_);
lean_del_object(v___x_4884_);
lean_dec(v_fst_4881_);
lean_del_object(v___x_4877_);
lean_dec(v_fst_4874_);
lean_del_object(v___x_4870_);
lean_del_object(v___x_4866_);
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_del_object(v___x_4844_);
v_a_4972_ = lean_ctor_get(v___x_4893_, 0);
v_isSharedCheck_4979_ = !lean_is_exclusive(v___x_4893_);
if (v_isSharedCheck_4979_ == 0)
{
v___x_4974_ = v___x_4893_;
v_isShared_4975_ = v_isSharedCheck_4979_;
goto v_resetjp_4973_;
}
else
{
lean_inc(v_a_4972_);
lean_dec(v___x_4893_);
v___x_4974_ = lean_box(0);
v_isShared_4975_ = v_isSharedCheck_4979_;
goto v_resetjp_4973_;
}
v_resetjp_4973_:
{
lean_object* v___x_4977_; 
if (v_isShared_4975_ == 0)
{
v___x_4977_ = v___x_4974_;
goto v_reusejp_4976_;
}
else
{
lean_object* v_reuseFailAlloc_4978_; 
v_reuseFailAlloc_4978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4978_, 0, v_a_4972_);
v___x_4977_ = v_reuseFailAlloc_4978_;
goto v_reusejp_4976_;
}
v_reusejp_4976_:
{
return v___x_4977_;
}
}
}
}
}
else
{
lean_object* v_a_4981_; lean_object* v___x_4983_; uint8_t v_isShared_4984_; uint8_t v_isSharedCheck_4988_; 
lean_del_object(v___x_4884_);
lean_dec(v_fst_4881_);
lean_del_object(v___x_4877_);
lean_dec(v_fst_4874_);
lean_del_object(v___x_4870_);
lean_del_object(v___x_4866_);
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_dec_ref(v_value_4847_);
lean_del_object(v___x_4844_);
v_a_4981_ = lean_ctor_get(v___x_4886_, 0);
v_isSharedCheck_4988_ = !lean_is_exclusive(v___x_4886_);
if (v_isSharedCheck_4988_ == 0)
{
v___x_4983_ = v___x_4886_;
v_isShared_4984_ = v_isSharedCheck_4988_;
goto v_resetjp_4982_;
}
else
{
lean_inc(v_a_4981_);
lean_dec(v___x_4886_);
v___x_4983_ = lean_box(0);
v_isShared_4984_ = v_isSharedCheck_4988_;
goto v_resetjp_4982_;
}
v_resetjp_4982_:
{
lean_object* v___x_4986_; 
if (v_isShared_4984_ == 0)
{
v___x_4986_ = v___x_4983_;
goto v_reusejp_4985_;
}
else
{
lean_object* v_reuseFailAlloc_4987_; 
v_reuseFailAlloc_4987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4987_, 0, v_a_4981_);
v___x_4986_ = v_reuseFailAlloc_4987_;
goto v_reusejp_4985_;
}
v_reusejp_4985_:
{
return v___x_4986_;
}
}
}
}
}
else
{
lean_object* v_a_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_4997_; 
lean_del_object(v___x_4877_);
lean_dec(v_fst_4874_);
lean_del_object(v___x_4870_);
lean_del_object(v___x_4866_);
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec_ref(v_type_4853_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_dec_ref(v_value_4847_);
lean_del_object(v___x_4844_);
v_a_4990_ = lean_ctor_get(v___x_4879_, 0);
v_isSharedCheck_4997_ = !lean_is_exclusive(v___x_4879_);
if (v_isSharedCheck_4997_ == 0)
{
v___x_4992_ = v___x_4879_;
v_isShared_4993_ = v_isSharedCheck_4997_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_a_4990_);
lean_dec(v___x_4879_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_4997_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
lean_object* v___x_4995_; 
if (v_isShared_4993_ == 0)
{
v___x_4995_ = v___x_4992_;
goto v_reusejp_4994_;
}
else
{
lean_object* v_reuseFailAlloc_4996_; 
v_reuseFailAlloc_4996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4996_, 0, v_a_4990_);
v___x_4995_ = v_reuseFailAlloc_4996_;
goto v_reusejp_4994_;
}
v_reusejp_4994_:
{
return v___x_4995_;
}
}
}
}
}
else
{
lean_object* v_a_4999_; lean_object* v___x_5001_; uint8_t v_isShared_5002_; uint8_t v_isSharedCheck_5006_; 
lean_del_object(v___x_4870_);
lean_del_object(v___x_4866_);
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec_ref(v_type_4853_);
lean_dec(v_levelParams_4852_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_dec_ref(v_value_4847_);
lean_del_object(v___x_4844_);
v_a_4999_ = lean_ctor_get(v___x_4872_, 0);
v_isSharedCheck_5006_ = !lean_is_exclusive(v___x_4872_);
if (v_isSharedCheck_5006_ == 0)
{
v___x_5001_ = v___x_4872_;
v_isShared_5002_ = v_isSharedCheck_5006_;
goto v_resetjp_5000_;
}
else
{
lean_inc(v_a_4999_);
lean_dec(v___x_4872_);
v___x_5001_ = lean_box(0);
v_isShared_5002_ = v_isSharedCheck_5006_;
goto v_resetjp_5000_;
}
v_resetjp_5000_:
{
lean_object* v___x_5004_; 
if (v_isShared_5002_ == 0)
{
v___x_5004_ = v___x_5001_;
goto v_reusejp_5003_;
}
else
{
lean_object* v_reuseFailAlloc_5005_; 
v_reuseFailAlloc_5005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5005_, 0, v_a_4999_);
v___x_5004_ = v_reuseFailAlloc_5005_;
goto v_reusejp_5003_;
}
v_reusejp_5003_:
{
return v___x_5004_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_4861_);
lean_del_object(v___x_4857_);
lean_dec_ref(v_type_4853_);
lean_dec(v_levelParams_4852_);
lean_dec(v_name_4851_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_dec_ref(v_value_4847_);
lean_del_object(v___x_4844_);
return v___x_4863_;
}
}
}
}
else
{
lean_dec_ref(v_type_4853_);
lean_dec(v_levelParams_4852_);
lean_dec(v_name_4851_);
lean_dec(v_all_4850_);
lean_dec(v_hints_4848_);
lean_dec_ref(v_value_4847_);
lean_del_object(v___x_4844_);
return v___x_4854_;
}
}
}
case 2:
{
lean_object* v_val_5014_; lean_object* v___x_5016_; uint8_t v_isShared_5017_; uint8_t v_isSharedCheck_5175_; 
v_val_5014_ = lean_ctor_get(v_val_4719_, 0);
v_isSharedCheck_5175_ = !lean_is_exclusive(v_val_4719_);
if (v_isSharedCheck_5175_ == 0)
{
v___x_5016_ = v_val_4719_;
v_isShared_5017_ = v_isSharedCheck_5175_;
goto v_resetjp_5015_;
}
else
{
lean_inc(v_val_5014_);
lean_dec(v_val_4719_);
v___x_5016_ = lean_box(0);
v_isShared_5017_ = v_isSharedCheck_5175_;
goto v_resetjp_5015_;
}
v_resetjp_5015_:
{
lean_object* v_toConstantVal_5018_; lean_object* v_value_5019_; lean_object* v_all_5020_; lean_object* v_name_5021_; lean_object* v_levelParams_5022_; lean_object* v_type_5023_; lean_object* v___x_5024_; 
v_toConstantVal_5018_ = lean_ctor_get(v_val_5014_, 0);
lean_inc_ref(v_toConstantVal_5018_);
v_value_5019_ = lean_ctor_get(v_val_5014_, 1);
lean_inc_ref(v_value_5019_);
v_all_5020_ = lean_ctor_get(v_val_5014_, 2);
lean_inc(v_all_5020_);
lean_dec_ref(v_val_5014_);
v_name_5021_ = lean_ctor_get(v_toConstantVal_5018_, 0);
lean_inc(v_name_5021_);
v_levelParams_5022_ = lean_ctor_get(v_toConstantVal_5018_, 1);
lean_inc(v_levelParams_5022_);
v_type_5023_ = lean_ctor_get(v_toConstantVal_5018_, 2);
lean_inc_ref_n(v_type_5023_, 2);
lean_dec_ref(v_toConstantVal_5018_);
v___x_5024_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5023_, v_a_4608_, v___x_4736_);
if (lean_obj_tag(v___x_5024_) == 0)
{
lean_object* v_a_5025_; lean_object* v___x_5027_; uint8_t v_isShared_5028_; uint8_t v_isSharedCheck_5174_; 
v_a_5025_ = lean_ctor_get(v___x_5024_, 0);
v_isSharedCheck_5174_ = !lean_is_exclusive(v___x_5024_);
if (v_isSharedCheck_5174_ == 0)
{
v___x_5027_ = v___x_5024_;
v_isShared_5028_ = v_isSharedCheck_5174_;
goto v_resetjp_5026_;
}
else
{
lean_inc(v_a_5025_);
lean_dec(v___x_5024_);
v___x_5027_ = lean_box(0);
v_isShared_5028_ = v_isSharedCheck_5174_;
goto v_resetjp_5026_;
}
v_resetjp_5026_:
{
lean_object* v_snd_5029_; lean_object* v___x_5031_; uint8_t v_isShared_5032_; uint8_t v_isSharedCheck_5172_; 
v_snd_5029_ = lean_ctor_get(v_a_5025_, 1);
v_isSharedCheck_5172_ = !lean_is_exclusive(v_a_5025_);
if (v_isSharedCheck_5172_ == 0)
{
lean_object* v_unused_5173_; 
v_unused_5173_ = lean_ctor_get(v_a_5025_, 0);
lean_dec(v_unused_5173_);
v___x_5031_ = v_a_5025_;
v_isShared_5032_ = v_isSharedCheck_5172_;
goto v_resetjp_5030_;
}
else
{
lean_inc(v_snd_5029_);
lean_dec(v_a_5025_);
v___x_5031_ = lean_box(0);
v_isShared_5032_ = v_isSharedCheck_5172_;
goto v_resetjp_5030_;
}
v_resetjp_5030_:
{
lean_object* v___x_5033_; 
lean_inc_ref(v_value_5019_);
v___x_5033_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5019_, v_a_4608_, v_snd_5029_);
if (lean_obj_tag(v___x_5033_) == 0)
{
lean_object* v_a_5034_; lean_object* v___x_5036_; uint8_t v_isShared_5037_; uint8_t v_isSharedCheck_5171_; 
v_a_5034_ = lean_ctor_get(v___x_5033_, 0);
v_isSharedCheck_5171_ = !lean_is_exclusive(v___x_5033_);
if (v_isSharedCheck_5171_ == 0)
{
v___x_5036_ = v___x_5033_;
v_isShared_5037_ = v_isSharedCheck_5171_;
goto v_resetjp_5035_;
}
else
{
lean_inc(v_a_5034_);
lean_dec(v___x_5033_);
v___x_5036_ = lean_box(0);
v_isShared_5037_ = v_isSharedCheck_5171_;
goto v_resetjp_5035_;
}
v_resetjp_5035_:
{
lean_object* v_snd_5038_; lean_object* v___x_5040_; uint8_t v_isShared_5041_; uint8_t v_isSharedCheck_5169_; 
v_snd_5038_ = lean_ctor_get(v_a_5034_, 1);
v_isSharedCheck_5169_ = !lean_is_exclusive(v_a_5034_);
if (v_isSharedCheck_5169_ == 0)
{
lean_object* v_unused_5170_; 
v_unused_5170_ = lean_ctor_get(v_a_5034_, 0);
lean_dec(v_unused_5170_);
v___x_5040_ = v_a_5034_;
v_isShared_5041_ = v_isSharedCheck_5169_;
goto v_resetjp_5039_;
}
else
{
lean_inc(v_snd_5038_);
lean_dec(v_a_5034_);
v___x_5040_ = lean_box(0);
v_isShared_5041_ = v_isSharedCheck_5169_;
goto v_resetjp_5039_;
}
v_resetjp_5039_:
{
lean_object* v___x_5042_; 
v___x_5042_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5021_, v_a_4608_, v_snd_5038_);
if (lean_obj_tag(v___x_5042_) == 0)
{
lean_object* v_a_5043_; lean_object* v_fst_5044_; lean_object* v_snd_5045_; lean_object* v___x_5047_; uint8_t v_isShared_5048_; uint8_t v_isSharedCheck_5160_; 
v_a_5043_ = lean_ctor_get(v___x_5042_, 0);
lean_inc(v_a_5043_);
lean_dec_ref_known(v___x_5042_, 1);
v_fst_5044_ = lean_ctor_get(v_a_5043_, 0);
v_snd_5045_ = lean_ctor_get(v_a_5043_, 1);
v_isSharedCheck_5160_ = !lean_is_exclusive(v_a_5043_);
if (v_isSharedCheck_5160_ == 0)
{
v___x_5047_ = v_a_5043_;
v_isShared_5048_ = v_isSharedCheck_5160_;
goto v_resetjp_5046_;
}
else
{
lean_inc(v_snd_5045_);
lean_inc(v_fst_5044_);
lean_dec(v_a_5043_);
v___x_5047_ = lean_box(0);
v_isShared_5048_ = v_isSharedCheck_5160_;
goto v_resetjp_5046_;
}
v_resetjp_5046_:
{
lean_object* v___x_5049_; 
v___x_5049_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5022_, v_a_4608_, v_snd_5045_);
if (lean_obj_tag(v___x_5049_) == 0)
{
lean_object* v_a_5050_; lean_object* v_fst_5051_; lean_object* v_snd_5052_; lean_object* v___x_5054_; uint8_t v_isShared_5055_; uint8_t v_isSharedCheck_5151_; 
v_a_5050_ = lean_ctor_get(v___x_5049_, 0);
lean_inc(v_a_5050_);
lean_dec_ref_known(v___x_5049_, 1);
v_fst_5051_ = lean_ctor_get(v_a_5050_, 0);
v_snd_5052_ = lean_ctor_get(v_a_5050_, 1);
v_isSharedCheck_5151_ = !lean_is_exclusive(v_a_5050_);
if (v_isSharedCheck_5151_ == 0)
{
v___x_5054_ = v_a_5050_;
v_isShared_5055_ = v_isSharedCheck_5151_;
goto v_resetjp_5053_;
}
else
{
lean_inc(v_snd_5052_);
lean_inc(v_fst_5051_);
lean_dec(v_a_5050_);
v___x_5054_ = lean_box(0);
v_isShared_5055_ = v_isSharedCheck_5151_;
goto v_resetjp_5053_;
}
v_resetjp_5053_:
{
lean_object* v___x_5056_; 
v___x_5056_ = l_LeanExport_dumpExpr(v_type_5023_, v_a_4608_, v_snd_5052_);
if (lean_obj_tag(v___x_5056_) == 0)
{
lean_object* v_a_5057_; lean_object* v_fst_5058_; lean_object* v_snd_5059_; lean_object* v___x_5061_; uint8_t v_isShared_5062_; uint8_t v_isSharedCheck_5142_; 
v_a_5057_ = lean_ctor_get(v___x_5056_, 0);
lean_inc(v_a_5057_);
lean_dec_ref_known(v___x_5056_, 1);
v_fst_5058_ = lean_ctor_get(v_a_5057_, 0);
v_snd_5059_ = lean_ctor_get(v_a_5057_, 1);
v_isSharedCheck_5142_ = !lean_is_exclusive(v_a_5057_);
if (v_isSharedCheck_5142_ == 0)
{
v___x_5061_ = v_a_5057_;
v_isShared_5062_ = v_isSharedCheck_5142_;
goto v_resetjp_5060_;
}
else
{
lean_inc(v_snd_5059_);
lean_inc(v_fst_5058_);
lean_dec(v_a_5057_);
v___x_5061_ = lean_box(0);
v_isShared_5062_ = v_isSharedCheck_5142_;
goto v_resetjp_5060_;
}
v_resetjp_5060_:
{
lean_object* v___x_5063_; 
v___x_5063_ = l_LeanExport_dumpExpr(v_value_5019_, v_a_4608_, v_snd_5059_);
if (lean_obj_tag(v___x_5063_) == 0)
{
lean_object* v_a_5064_; lean_object* v_fst_5065_; lean_object* v_snd_5066_; lean_object* v___x_5068_; uint8_t v_isShared_5069_; uint8_t v_isSharedCheck_5133_; 
v_a_5064_ = lean_ctor_get(v___x_5063_, 0);
lean_inc(v_a_5064_);
lean_dec_ref_known(v___x_5063_, 1);
v_fst_5065_ = lean_ctor_get(v_a_5064_, 0);
v_snd_5066_ = lean_ctor_get(v_a_5064_, 1);
v_isSharedCheck_5133_ = !lean_is_exclusive(v_a_5064_);
if (v_isSharedCheck_5133_ == 0)
{
v___x_5068_ = v_a_5064_;
v_isShared_5069_ = v_isSharedCheck_5133_;
goto v_resetjp_5067_;
}
else
{
lean_inc(v_snd_5066_);
lean_inc(v_fst_5065_);
lean_dec(v_a_5064_);
v___x_5068_ = lean_box(0);
v_isShared_5069_ = v_isSharedCheck_5133_;
goto v_resetjp_5067_;
}
v_resetjp_5067_:
{
lean_object* v___x_5070_; 
v___x_5070_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5020_, v_a_4608_, v_snd_5066_);
if (lean_obj_tag(v___x_5070_) == 0)
{
lean_object* v_a_5071_; lean_object* v_fst_5072_; lean_object* v_snd_5073_; lean_object* v___x_5075_; uint8_t v_isShared_5076_; uint8_t v_isSharedCheck_5124_; 
v_a_5071_ = lean_ctor_get(v___x_5070_, 0);
lean_inc(v_a_5071_);
lean_dec_ref_known(v___x_5070_, 1);
v_fst_5072_ = lean_ctor_get(v_a_5071_, 0);
v_snd_5073_ = lean_ctor_get(v_a_5071_, 1);
v_isSharedCheck_5124_ = !lean_is_exclusive(v_a_5071_);
if (v_isSharedCheck_5124_ == 0)
{
v___x_5075_ = v_a_5071_;
v_isShared_5076_ = v_isSharedCheck_5124_;
goto v_resetjp_5074_;
}
else
{
lean_inc(v_snd_5073_);
lean_inc(v_fst_5072_);
lean_dec(v_a_5071_);
v___x_5075_ = lean_box(0);
v_isShared_5076_ = v_isSharedCheck_5124_;
goto v_resetjp_5074_;
}
v_resetjp_5074_:
{
lean_object* v___x_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; lean_object* v___x_5081_; 
v___x_5077_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__7));
v___x_5078_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5079_ = l_Lean_JsonNumber_fromNat(v_fst_5044_);
if (v_isShared_5037_ == 0)
{
lean_ctor_set_tag(v___x_5036_, 2);
lean_ctor_set(v___x_5036_, 0, v___x_5079_);
v___x_5081_ = v___x_5036_;
goto v_reusejp_5080_;
}
else
{
lean_object* v_reuseFailAlloc_5123_; 
v_reuseFailAlloc_5123_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5123_, 0, v___x_5079_);
v___x_5081_ = v_reuseFailAlloc_5123_;
goto v_reusejp_5080_;
}
v_reusejp_5080_:
{
lean_object* v___x_5083_; 
if (v_isShared_5076_ == 0)
{
lean_ctor_set(v___x_5075_, 1, v___x_5081_);
lean_ctor_set(v___x_5075_, 0, v___x_5078_);
v___x_5083_ = v___x_5075_;
goto v_reusejp_5082_;
}
else
{
lean_object* v_reuseFailAlloc_5122_; 
v_reuseFailAlloc_5122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5122_, 0, v___x_5078_);
lean_ctor_set(v_reuseFailAlloc_5122_, 1, v___x_5081_);
v___x_5083_ = v_reuseFailAlloc_5122_;
goto v_reusejp_5082_;
}
v_reusejp_5082_:
{
lean_object* v___x_5084_; lean_object* v___x_5086_; 
v___x_5084_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5069_ == 0)
{
lean_ctor_set(v___x_5068_, 1, v_fst_5051_);
lean_ctor_set(v___x_5068_, 0, v___x_5084_);
v___x_5086_ = v___x_5068_;
goto v_reusejp_5085_;
}
else
{
lean_object* v_reuseFailAlloc_5121_; 
v_reuseFailAlloc_5121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5121_, 0, v___x_5084_);
lean_ctor_set(v_reuseFailAlloc_5121_, 1, v_fst_5051_);
v___x_5086_ = v_reuseFailAlloc_5121_;
goto v_reusejp_5085_;
}
v_reusejp_5085_:
{
lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5090_; 
v___x_5087_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5088_ = l_Lean_JsonNumber_fromNat(v_fst_5058_);
if (v_isShared_5028_ == 0)
{
lean_ctor_set_tag(v___x_5027_, 2);
lean_ctor_set(v___x_5027_, 0, v___x_5088_);
v___x_5090_ = v___x_5027_;
goto v_reusejp_5089_;
}
else
{
lean_object* v_reuseFailAlloc_5120_; 
v_reuseFailAlloc_5120_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5120_, 0, v___x_5088_);
v___x_5090_ = v_reuseFailAlloc_5120_;
goto v_reusejp_5089_;
}
v_reusejp_5089_:
{
lean_object* v___x_5092_; 
if (v_isShared_5062_ == 0)
{
lean_ctor_set(v___x_5061_, 1, v___x_5090_);
lean_ctor_set(v___x_5061_, 0, v___x_5087_);
v___x_5092_ = v___x_5061_;
goto v_reusejp_5091_;
}
else
{
lean_object* v_reuseFailAlloc_5119_; 
v_reuseFailAlloc_5119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5119_, 0, v___x_5087_);
lean_ctor_set(v_reuseFailAlloc_5119_, 1, v___x_5090_);
v___x_5092_ = v_reuseFailAlloc_5119_;
goto v_reusejp_5091_;
}
v_reusejp_5091_:
{
lean_object* v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5096_; 
v___x_5093_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5094_ = l_Lean_JsonNumber_fromNat(v_fst_5065_);
if (v_isShared_5017_ == 0)
{
lean_ctor_set(v___x_5016_, 0, v___x_5094_);
v___x_5096_ = v___x_5016_;
goto v_reusejp_5095_;
}
else
{
lean_object* v_reuseFailAlloc_5118_; 
v_reuseFailAlloc_5118_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5118_, 0, v___x_5094_);
v___x_5096_ = v_reuseFailAlloc_5118_;
goto v_reusejp_5095_;
}
v_reusejp_5095_:
{
lean_object* v___x_5098_; 
if (v_isShared_5055_ == 0)
{
lean_ctor_set(v___x_5054_, 1, v___x_5096_);
lean_ctor_set(v___x_5054_, 0, v___x_5093_);
v___x_5098_ = v___x_5054_;
goto v_reusejp_5097_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v___x_5093_);
lean_ctor_set(v_reuseFailAlloc_5117_, 1, v___x_5096_);
v___x_5098_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5097_;
}
v_reusejp_5097_:
{
lean_object* v___x_5099_; lean_object* v___x_5101_; 
v___x_5099_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_5048_ == 0)
{
lean_ctor_set(v___x_5047_, 1, v_fst_5072_);
lean_ctor_set(v___x_5047_, 0, v___x_5099_);
v___x_5101_ = v___x_5047_;
goto v_reusejp_5100_;
}
else
{
lean_object* v_reuseFailAlloc_5116_; 
v_reuseFailAlloc_5116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5116_, 0, v___x_5099_);
lean_ctor_set(v_reuseFailAlloc_5116_, 1, v_fst_5072_);
v___x_5101_ = v_reuseFailAlloc_5116_;
goto v_reusejp_5100_;
}
v_reusejp_5100_:
{
lean_object* v___x_5102_; lean_object* v___x_5104_; 
v___x_5102_ = lean_box(0);
if (v_isShared_5032_ == 0)
{
lean_ctor_set_tag(v___x_5031_, 1);
lean_ctor_set(v___x_5031_, 1, v___x_5102_);
lean_ctor_set(v___x_5031_, 0, v___x_5101_);
v___x_5104_ = v___x_5031_;
goto v_reusejp_5103_;
}
else
{
lean_object* v_reuseFailAlloc_5115_; 
v_reuseFailAlloc_5115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5115_, 0, v___x_5101_);
lean_ctor_set(v_reuseFailAlloc_5115_, 1, v___x_5102_);
v___x_5104_ = v_reuseFailAlloc_5115_;
goto v_reusejp_5103_;
}
v_reusejp_5103_:
{
lean_object* v___x_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; lean_object* v___x_5109_; lean_object* v___x_5111_; 
v___x_5105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5105_, 0, v___x_5098_);
lean_ctor_set(v___x_5105_, 1, v___x_5104_);
v___x_5106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5106_, 0, v___x_5092_);
lean_ctor_set(v___x_5106_, 1, v___x_5105_);
v___x_5107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5107_, 0, v___x_5086_);
lean_ctor_set(v___x_5107_, 1, v___x_5106_);
v___x_5108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5108_, 0, v___x_5083_);
lean_ctor_set(v___x_5108_, 1, v___x_5107_);
v___x_5109_ = l_Lean_Json_mkObj(v___x_5108_);
lean_dec_ref_known(v___x_5108_, 2);
if (v_isShared_5041_ == 0)
{
lean_ctor_set(v___x_5040_, 1, v___x_5109_);
lean_ctor_set(v___x_5040_, 0, v___x_5077_);
v___x_5111_ = v___x_5040_;
goto v_reusejp_5110_;
}
else
{
lean_object* v_reuseFailAlloc_5114_; 
v_reuseFailAlloc_5114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5114_, 0, v___x_5077_);
lean_ctor_set(v_reuseFailAlloc_5114_, 1, v___x_5109_);
v___x_5111_ = v_reuseFailAlloc_5114_;
goto v_reusejp_5110_;
}
v_reusejp_5110_:
{
lean_object* v___x_5112_; lean_object* v___x_5113_; 
v___x_5112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5112_, 0, v___x_5111_);
lean_ctor_set(v___x_5112_, 1, v___x_5102_);
v___x_5113_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5112_, v_snd_5073_);
lean_dec_ref_known(v___x_5112_, 2);
return v___x_5113_;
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
}
else
{
lean_object* v_a_5125_; lean_object* v___x_5127_; uint8_t v_isShared_5128_; uint8_t v_isSharedCheck_5132_; 
lean_del_object(v___x_5068_);
lean_dec(v_fst_5065_);
lean_del_object(v___x_5061_);
lean_dec(v_fst_5058_);
lean_del_object(v___x_5054_);
lean_dec(v_fst_5051_);
lean_del_object(v___x_5047_);
lean_dec(v_fst_5044_);
lean_del_object(v___x_5040_);
lean_del_object(v___x_5036_);
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_del_object(v___x_5016_);
v_a_5125_ = lean_ctor_get(v___x_5070_, 0);
v_isSharedCheck_5132_ = !lean_is_exclusive(v___x_5070_);
if (v_isSharedCheck_5132_ == 0)
{
v___x_5127_ = v___x_5070_;
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
else
{
lean_inc(v_a_5125_);
lean_dec(v___x_5070_);
v___x_5127_ = lean_box(0);
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
v_resetjp_5126_:
{
lean_object* v___x_5130_; 
if (v_isShared_5128_ == 0)
{
v___x_5130_ = v___x_5127_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v_a_5125_);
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
else
{
lean_object* v_a_5134_; lean_object* v___x_5136_; uint8_t v_isShared_5137_; uint8_t v_isSharedCheck_5141_; 
lean_del_object(v___x_5061_);
lean_dec(v_fst_5058_);
lean_del_object(v___x_5054_);
lean_dec(v_fst_5051_);
lean_del_object(v___x_5047_);
lean_dec(v_fst_5044_);
lean_del_object(v___x_5040_);
lean_del_object(v___x_5036_);
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_dec(v_all_5020_);
lean_del_object(v___x_5016_);
v_a_5134_ = lean_ctor_get(v___x_5063_, 0);
v_isSharedCheck_5141_ = !lean_is_exclusive(v___x_5063_);
if (v_isSharedCheck_5141_ == 0)
{
v___x_5136_ = v___x_5063_;
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
else
{
lean_inc(v_a_5134_);
lean_dec(v___x_5063_);
v___x_5136_ = lean_box(0);
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
v_resetjp_5135_:
{
lean_object* v___x_5139_; 
if (v_isShared_5137_ == 0)
{
v___x_5139_ = v___x_5136_;
goto v_reusejp_5138_;
}
else
{
lean_object* v_reuseFailAlloc_5140_; 
v_reuseFailAlloc_5140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5140_, 0, v_a_5134_);
v___x_5139_ = v_reuseFailAlloc_5140_;
goto v_reusejp_5138_;
}
v_reusejp_5138_:
{
return v___x_5139_;
}
}
}
}
}
else
{
lean_object* v_a_5143_; lean_object* v___x_5145_; uint8_t v_isShared_5146_; uint8_t v_isSharedCheck_5150_; 
lean_del_object(v___x_5054_);
lean_dec(v_fst_5051_);
lean_del_object(v___x_5047_);
lean_dec(v_fst_5044_);
lean_del_object(v___x_5040_);
lean_del_object(v___x_5036_);
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_dec(v_all_5020_);
lean_dec_ref(v_value_5019_);
lean_del_object(v___x_5016_);
v_a_5143_ = lean_ctor_get(v___x_5056_, 0);
v_isSharedCheck_5150_ = !lean_is_exclusive(v___x_5056_);
if (v_isSharedCheck_5150_ == 0)
{
v___x_5145_ = v___x_5056_;
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
else
{
lean_inc(v_a_5143_);
lean_dec(v___x_5056_);
v___x_5145_ = lean_box(0);
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
v_resetjp_5144_:
{
lean_object* v___x_5148_; 
if (v_isShared_5146_ == 0)
{
v___x_5148_ = v___x_5145_;
goto v_reusejp_5147_;
}
else
{
lean_object* v_reuseFailAlloc_5149_; 
v_reuseFailAlloc_5149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5149_, 0, v_a_5143_);
v___x_5148_ = v_reuseFailAlloc_5149_;
goto v_reusejp_5147_;
}
v_reusejp_5147_:
{
return v___x_5148_;
}
}
}
}
}
else
{
lean_object* v_a_5152_; lean_object* v___x_5154_; uint8_t v_isShared_5155_; uint8_t v_isSharedCheck_5159_; 
lean_del_object(v___x_5047_);
lean_dec(v_fst_5044_);
lean_del_object(v___x_5040_);
lean_del_object(v___x_5036_);
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_dec_ref(v_type_5023_);
lean_dec(v_all_5020_);
lean_dec_ref(v_value_5019_);
lean_del_object(v___x_5016_);
v_a_5152_ = lean_ctor_get(v___x_5049_, 0);
v_isSharedCheck_5159_ = !lean_is_exclusive(v___x_5049_);
if (v_isSharedCheck_5159_ == 0)
{
v___x_5154_ = v___x_5049_;
v_isShared_5155_ = v_isSharedCheck_5159_;
goto v_resetjp_5153_;
}
else
{
lean_inc(v_a_5152_);
lean_dec(v___x_5049_);
v___x_5154_ = lean_box(0);
v_isShared_5155_ = v_isSharedCheck_5159_;
goto v_resetjp_5153_;
}
v_resetjp_5153_:
{
lean_object* v___x_5157_; 
if (v_isShared_5155_ == 0)
{
v___x_5157_ = v___x_5154_;
goto v_reusejp_5156_;
}
else
{
lean_object* v_reuseFailAlloc_5158_; 
v_reuseFailAlloc_5158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5158_, 0, v_a_5152_);
v___x_5157_ = v_reuseFailAlloc_5158_;
goto v_reusejp_5156_;
}
v_reusejp_5156_:
{
return v___x_5157_;
}
}
}
}
}
else
{
lean_object* v_a_5161_; lean_object* v___x_5163_; uint8_t v_isShared_5164_; uint8_t v_isSharedCheck_5168_; 
lean_del_object(v___x_5040_);
lean_del_object(v___x_5036_);
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_dec_ref(v_type_5023_);
lean_dec(v_levelParams_5022_);
lean_dec(v_all_5020_);
lean_dec_ref(v_value_5019_);
lean_del_object(v___x_5016_);
v_a_5161_ = lean_ctor_get(v___x_5042_, 0);
v_isSharedCheck_5168_ = !lean_is_exclusive(v___x_5042_);
if (v_isSharedCheck_5168_ == 0)
{
v___x_5163_ = v___x_5042_;
v_isShared_5164_ = v_isSharedCheck_5168_;
goto v_resetjp_5162_;
}
else
{
lean_inc(v_a_5161_);
lean_dec(v___x_5042_);
v___x_5163_ = lean_box(0);
v_isShared_5164_ = v_isSharedCheck_5168_;
goto v_resetjp_5162_;
}
v_resetjp_5162_:
{
lean_object* v___x_5166_; 
if (v_isShared_5164_ == 0)
{
v___x_5166_ = v___x_5163_;
goto v_reusejp_5165_;
}
else
{
lean_object* v_reuseFailAlloc_5167_; 
v_reuseFailAlloc_5167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5167_, 0, v_a_5161_);
v___x_5166_ = v_reuseFailAlloc_5167_;
goto v_reusejp_5165_;
}
v_reusejp_5165_:
{
return v___x_5166_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5031_);
lean_del_object(v___x_5027_);
lean_dec_ref(v_type_5023_);
lean_dec(v_levelParams_5022_);
lean_dec(v_name_5021_);
lean_dec(v_all_5020_);
lean_dec_ref(v_value_5019_);
lean_del_object(v___x_5016_);
return v___x_5033_;
}
}
}
}
else
{
lean_dec_ref(v_type_5023_);
lean_dec(v_levelParams_5022_);
lean_dec(v_name_5021_);
lean_dec(v_all_5020_);
lean_dec_ref(v_value_5019_);
lean_del_object(v___x_5016_);
return v___x_5024_;
}
}
}
case 3:
{
lean_object* v_val_5176_; lean_object* v___x_5178_; uint8_t v_isShared_5179_; uint8_t v_isSharedCheck_5342_; 
v_val_5176_ = lean_ctor_get(v_val_4719_, 0);
v_isSharedCheck_5342_ = !lean_is_exclusive(v_val_4719_);
if (v_isSharedCheck_5342_ == 0)
{
v___x_5178_ = v_val_4719_;
v_isShared_5179_ = v_isSharedCheck_5342_;
goto v_resetjp_5177_;
}
else
{
lean_inc(v_val_5176_);
lean_dec(v_val_4719_);
v___x_5178_ = lean_box(0);
v_isShared_5179_ = v_isSharedCheck_5342_;
goto v_resetjp_5177_;
}
v_resetjp_5177_:
{
lean_object* v_toConstantVal_5180_; lean_object* v_value_5181_; uint8_t v_isUnsafe_5182_; lean_object* v_all_5183_; lean_object* v_name_5184_; lean_object* v_levelParams_5185_; lean_object* v_type_5186_; lean_object* v___x_5187_; 
v_toConstantVal_5180_ = lean_ctor_get(v_val_5176_, 0);
lean_inc_ref(v_toConstantVal_5180_);
v_value_5181_ = lean_ctor_get(v_val_5176_, 1);
lean_inc_ref(v_value_5181_);
v_isUnsafe_5182_ = lean_ctor_get_uint8(v_val_5176_, sizeof(void*)*3);
v_all_5183_ = lean_ctor_get(v_val_5176_, 2);
lean_inc(v_all_5183_);
lean_dec_ref(v_val_5176_);
v_name_5184_ = lean_ctor_get(v_toConstantVal_5180_, 0);
lean_inc(v_name_5184_);
v_levelParams_5185_ = lean_ctor_get(v_toConstantVal_5180_, 1);
lean_inc(v_levelParams_5185_);
v_type_5186_ = lean_ctor_get(v_toConstantVal_5180_, 2);
lean_inc_ref_n(v_type_5186_, 2);
lean_dec_ref(v_toConstantVal_5180_);
v___x_5187_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5186_, v_a_4608_, v___x_4736_);
if (lean_obj_tag(v___x_5187_) == 0)
{
lean_object* v_a_5188_; lean_object* v___x_5190_; uint8_t v_isShared_5191_; uint8_t v_isSharedCheck_5341_; 
v_a_5188_ = lean_ctor_get(v___x_5187_, 0);
v_isSharedCheck_5341_ = !lean_is_exclusive(v___x_5187_);
if (v_isSharedCheck_5341_ == 0)
{
v___x_5190_ = v___x_5187_;
v_isShared_5191_ = v_isSharedCheck_5341_;
goto v_resetjp_5189_;
}
else
{
lean_inc(v_a_5188_);
lean_dec(v___x_5187_);
v___x_5190_ = lean_box(0);
v_isShared_5191_ = v_isSharedCheck_5341_;
goto v_resetjp_5189_;
}
v_resetjp_5189_:
{
lean_object* v_snd_5192_; lean_object* v___x_5194_; uint8_t v_isShared_5195_; uint8_t v_isSharedCheck_5339_; 
v_snd_5192_ = lean_ctor_get(v_a_5188_, 1);
v_isSharedCheck_5339_ = !lean_is_exclusive(v_a_5188_);
if (v_isSharedCheck_5339_ == 0)
{
lean_object* v_unused_5340_; 
v_unused_5340_ = lean_ctor_get(v_a_5188_, 0);
lean_dec(v_unused_5340_);
v___x_5194_ = v_a_5188_;
v_isShared_5195_ = v_isSharedCheck_5339_;
goto v_resetjp_5193_;
}
else
{
lean_inc(v_snd_5192_);
lean_dec(v_a_5188_);
v___x_5194_ = lean_box(0);
v_isShared_5195_ = v_isSharedCheck_5339_;
goto v_resetjp_5193_;
}
v_resetjp_5193_:
{
lean_object* v___x_5196_; 
lean_inc_ref(v_value_5181_);
v___x_5196_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5181_, v_a_4608_, v_snd_5192_);
if (lean_obj_tag(v___x_5196_) == 0)
{
lean_object* v_a_5197_; lean_object* v___x_5199_; uint8_t v_isShared_5200_; uint8_t v_isSharedCheck_5338_; 
v_a_5197_ = lean_ctor_get(v___x_5196_, 0);
v_isSharedCheck_5338_ = !lean_is_exclusive(v___x_5196_);
if (v_isSharedCheck_5338_ == 0)
{
v___x_5199_ = v___x_5196_;
v_isShared_5200_ = v_isSharedCheck_5338_;
goto v_resetjp_5198_;
}
else
{
lean_inc(v_a_5197_);
lean_dec(v___x_5196_);
v___x_5199_ = lean_box(0);
v_isShared_5200_ = v_isSharedCheck_5338_;
goto v_resetjp_5198_;
}
v_resetjp_5198_:
{
lean_object* v_snd_5201_; lean_object* v___x_5203_; uint8_t v_isShared_5204_; uint8_t v_isSharedCheck_5336_; 
v_snd_5201_ = lean_ctor_get(v_a_5197_, 1);
v_isSharedCheck_5336_ = !lean_is_exclusive(v_a_5197_);
if (v_isSharedCheck_5336_ == 0)
{
lean_object* v_unused_5337_; 
v_unused_5337_ = lean_ctor_get(v_a_5197_, 0);
lean_dec(v_unused_5337_);
v___x_5203_ = v_a_5197_;
v_isShared_5204_ = v_isSharedCheck_5336_;
goto v_resetjp_5202_;
}
else
{
lean_inc(v_snd_5201_);
lean_dec(v_a_5197_);
v___x_5203_ = lean_box(0);
v_isShared_5204_ = v_isSharedCheck_5336_;
goto v_resetjp_5202_;
}
v_resetjp_5202_:
{
lean_object* v___x_5205_; 
v___x_5205_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5184_, v_a_4608_, v_snd_5201_);
if (lean_obj_tag(v___x_5205_) == 0)
{
lean_object* v_a_5206_; lean_object* v_fst_5207_; lean_object* v_snd_5208_; lean_object* v___x_5210_; uint8_t v_isShared_5211_; uint8_t v_isSharedCheck_5327_; 
v_a_5206_ = lean_ctor_get(v___x_5205_, 0);
lean_inc(v_a_5206_);
lean_dec_ref_known(v___x_5205_, 1);
v_fst_5207_ = lean_ctor_get(v_a_5206_, 0);
v_snd_5208_ = lean_ctor_get(v_a_5206_, 1);
v_isSharedCheck_5327_ = !lean_is_exclusive(v_a_5206_);
if (v_isSharedCheck_5327_ == 0)
{
v___x_5210_ = v_a_5206_;
v_isShared_5211_ = v_isSharedCheck_5327_;
goto v_resetjp_5209_;
}
else
{
lean_inc(v_snd_5208_);
lean_inc(v_fst_5207_);
lean_dec(v_a_5206_);
v___x_5210_ = lean_box(0);
v_isShared_5211_ = v_isSharedCheck_5327_;
goto v_resetjp_5209_;
}
v_resetjp_5209_:
{
lean_object* v___x_5212_; 
v___x_5212_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5185_, v_a_4608_, v_snd_5208_);
if (lean_obj_tag(v___x_5212_) == 0)
{
lean_object* v_a_5213_; lean_object* v_fst_5214_; lean_object* v_snd_5215_; lean_object* v___x_5217_; uint8_t v_isShared_5218_; uint8_t v_isSharedCheck_5318_; 
v_a_5213_ = lean_ctor_get(v___x_5212_, 0);
lean_inc(v_a_5213_);
lean_dec_ref_known(v___x_5212_, 1);
v_fst_5214_ = lean_ctor_get(v_a_5213_, 0);
v_snd_5215_ = lean_ctor_get(v_a_5213_, 1);
v_isSharedCheck_5318_ = !lean_is_exclusive(v_a_5213_);
if (v_isSharedCheck_5318_ == 0)
{
v___x_5217_ = v_a_5213_;
v_isShared_5218_ = v_isSharedCheck_5318_;
goto v_resetjp_5216_;
}
else
{
lean_inc(v_snd_5215_);
lean_inc(v_fst_5214_);
lean_dec(v_a_5213_);
v___x_5217_ = lean_box(0);
v_isShared_5218_ = v_isSharedCheck_5318_;
goto v_resetjp_5216_;
}
v_resetjp_5216_:
{
lean_object* v___x_5219_; 
v___x_5219_ = l_LeanExport_dumpExpr(v_type_5186_, v_a_4608_, v_snd_5215_);
if (lean_obj_tag(v___x_5219_) == 0)
{
lean_object* v_a_5220_; lean_object* v_fst_5221_; lean_object* v_snd_5222_; lean_object* v___x_5224_; uint8_t v_isShared_5225_; uint8_t v_isSharedCheck_5309_; 
v_a_5220_ = lean_ctor_get(v___x_5219_, 0);
lean_inc(v_a_5220_);
lean_dec_ref_known(v___x_5219_, 1);
v_fst_5221_ = lean_ctor_get(v_a_5220_, 0);
v_snd_5222_ = lean_ctor_get(v_a_5220_, 1);
v_isSharedCheck_5309_ = !lean_is_exclusive(v_a_5220_);
if (v_isSharedCheck_5309_ == 0)
{
v___x_5224_ = v_a_5220_;
v_isShared_5225_ = v_isSharedCheck_5309_;
goto v_resetjp_5223_;
}
else
{
lean_inc(v_snd_5222_);
lean_inc(v_fst_5221_);
lean_dec(v_a_5220_);
v___x_5224_ = lean_box(0);
v_isShared_5225_ = v_isSharedCheck_5309_;
goto v_resetjp_5223_;
}
v_resetjp_5223_:
{
lean_object* v___x_5226_; 
v___x_5226_ = l_LeanExport_dumpExpr(v_value_5181_, v_a_4608_, v_snd_5222_);
if (lean_obj_tag(v___x_5226_) == 0)
{
lean_object* v_a_5227_; lean_object* v_fst_5228_; lean_object* v_snd_5229_; lean_object* v___x_5231_; uint8_t v_isShared_5232_; uint8_t v_isSharedCheck_5300_; 
v_a_5227_ = lean_ctor_get(v___x_5226_, 0);
lean_inc(v_a_5227_);
lean_dec_ref_known(v___x_5226_, 1);
v_fst_5228_ = lean_ctor_get(v_a_5227_, 0);
v_snd_5229_ = lean_ctor_get(v_a_5227_, 1);
v_isSharedCheck_5300_ = !lean_is_exclusive(v_a_5227_);
if (v_isSharedCheck_5300_ == 0)
{
v___x_5231_ = v_a_5227_;
v_isShared_5232_ = v_isSharedCheck_5300_;
goto v_resetjp_5230_;
}
else
{
lean_inc(v_snd_5229_);
lean_inc(v_fst_5228_);
lean_dec(v_a_5227_);
v___x_5231_ = lean_box(0);
v_isShared_5232_ = v_isSharedCheck_5300_;
goto v_resetjp_5230_;
}
v_resetjp_5230_:
{
lean_object* v___x_5233_; 
v___x_5233_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5183_, v_a_4608_, v_snd_5229_);
if (lean_obj_tag(v___x_5233_) == 0)
{
lean_object* v_a_5234_; lean_object* v_fst_5235_; lean_object* v_snd_5236_; lean_object* v___x_5238_; uint8_t v_isShared_5239_; uint8_t v_isSharedCheck_5291_; 
v_a_5234_ = lean_ctor_get(v___x_5233_, 0);
lean_inc(v_a_5234_);
lean_dec_ref_known(v___x_5233_, 1);
v_fst_5235_ = lean_ctor_get(v_a_5234_, 0);
v_snd_5236_ = lean_ctor_get(v_a_5234_, 1);
v_isSharedCheck_5291_ = !lean_is_exclusive(v_a_5234_);
if (v_isSharedCheck_5291_ == 0)
{
v___x_5238_ = v_a_5234_;
v_isShared_5239_ = v_isSharedCheck_5291_;
goto v_resetjp_5237_;
}
else
{
lean_inc(v_snd_5236_);
lean_inc(v_fst_5235_);
lean_dec(v_a_5234_);
v___x_5238_ = lean_box(0);
v_isShared_5239_ = v_isSharedCheck_5291_;
goto v_resetjp_5237_;
}
v_resetjp_5237_:
{
lean_object* v___x_5240_; lean_object* v___x_5241_; lean_object* v___x_5242_; lean_object* v___x_5244_; 
v___x_5240_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0));
v___x_5241_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5242_ = l_Lean_JsonNumber_fromNat(v_fst_5207_);
if (v_isShared_5200_ == 0)
{
lean_ctor_set_tag(v___x_5199_, 2);
lean_ctor_set(v___x_5199_, 0, v___x_5242_);
v___x_5244_ = v___x_5199_;
goto v_reusejp_5243_;
}
else
{
lean_object* v_reuseFailAlloc_5290_; 
v_reuseFailAlloc_5290_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5290_, 0, v___x_5242_);
v___x_5244_ = v_reuseFailAlloc_5290_;
goto v_reusejp_5243_;
}
v_reusejp_5243_:
{
lean_object* v___x_5246_; 
if (v_isShared_5239_ == 0)
{
lean_ctor_set(v___x_5238_, 1, v___x_5244_);
lean_ctor_set(v___x_5238_, 0, v___x_5241_);
v___x_5246_ = v___x_5238_;
goto v_reusejp_5245_;
}
else
{
lean_object* v_reuseFailAlloc_5289_; 
v_reuseFailAlloc_5289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5289_, 0, v___x_5241_);
lean_ctor_set(v_reuseFailAlloc_5289_, 1, v___x_5244_);
v___x_5246_ = v_reuseFailAlloc_5289_;
goto v_reusejp_5245_;
}
v_reusejp_5245_:
{
lean_object* v___x_5247_; lean_object* v___x_5249_; 
v___x_5247_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5232_ == 0)
{
lean_ctor_set(v___x_5231_, 1, v_fst_5214_);
lean_ctor_set(v___x_5231_, 0, v___x_5247_);
v___x_5249_ = v___x_5231_;
goto v_reusejp_5248_;
}
else
{
lean_object* v_reuseFailAlloc_5288_; 
v_reuseFailAlloc_5288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5288_, 0, v___x_5247_);
lean_ctor_set(v_reuseFailAlloc_5288_, 1, v_fst_5214_);
v___x_5249_ = v_reuseFailAlloc_5288_;
goto v_reusejp_5248_;
}
v_reusejp_5248_:
{
lean_object* v___x_5250_; lean_object* v___x_5251_; lean_object* v___x_5253_; 
v___x_5250_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5251_ = l_Lean_JsonNumber_fromNat(v_fst_5221_);
if (v_isShared_5191_ == 0)
{
lean_ctor_set_tag(v___x_5190_, 2);
lean_ctor_set(v___x_5190_, 0, v___x_5251_);
v___x_5253_ = v___x_5190_;
goto v_reusejp_5252_;
}
else
{
lean_object* v_reuseFailAlloc_5287_; 
v_reuseFailAlloc_5287_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5287_, 0, v___x_5251_);
v___x_5253_ = v_reuseFailAlloc_5287_;
goto v_reusejp_5252_;
}
v_reusejp_5252_:
{
lean_object* v___x_5255_; 
if (v_isShared_5225_ == 0)
{
lean_ctor_set(v___x_5224_, 1, v___x_5253_);
lean_ctor_set(v___x_5224_, 0, v___x_5250_);
v___x_5255_ = v___x_5224_;
goto v_reusejp_5254_;
}
else
{
lean_object* v_reuseFailAlloc_5286_; 
v_reuseFailAlloc_5286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5286_, 0, v___x_5250_);
lean_ctor_set(v_reuseFailAlloc_5286_, 1, v___x_5253_);
v___x_5255_ = v_reuseFailAlloc_5286_;
goto v_reusejp_5254_;
}
v_reusejp_5254_:
{
lean_object* v___x_5256_; lean_object* v___x_5257_; lean_object* v___x_5259_; 
v___x_5256_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5257_ = l_Lean_JsonNumber_fromNat(v_fst_5228_);
if (v_isShared_5179_ == 0)
{
lean_ctor_set_tag(v___x_5178_, 2);
lean_ctor_set(v___x_5178_, 0, v___x_5257_);
v___x_5259_ = v___x_5178_;
goto v_reusejp_5258_;
}
else
{
lean_object* v_reuseFailAlloc_5285_; 
v_reuseFailAlloc_5285_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5285_, 0, v___x_5257_);
v___x_5259_ = v_reuseFailAlloc_5285_;
goto v_reusejp_5258_;
}
v_reusejp_5258_:
{
lean_object* v___x_5261_; 
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 1, v___x_5259_);
lean_ctor_set(v___x_5217_, 0, v___x_5256_);
v___x_5261_ = v___x_5217_;
goto v_reusejp_5260_;
}
else
{
lean_object* v_reuseFailAlloc_5284_; 
v_reuseFailAlloc_5284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5284_, 0, v___x_5256_);
lean_ctor_set(v_reuseFailAlloc_5284_, 1, v___x_5259_);
v___x_5261_ = v_reuseFailAlloc_5284_;
goto v_reusejp_5260_;
}
v_reusejp_5260_:
{
lean_object* v___x_5262_; lean_object* v___x_5264_; 
v___x_5262_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_5211_ == 0)
{
lean_ctor_set(v___x_5210_, 1, v_fst_5235_);
lean_ctor_set(v___x_5210_, 0, v___x_5262_);
v___x_5264_ = v___x_5210_;
goto v_reusejp_5263_;
}
else
{
lean_object* v_reuseFailAlloc_5283_; 
v_reuseFailAlloc_5283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5283_, 0, v___x_5262_);
lean_ctor_set(v_reuseFailAlloc_5283_, 1, v_fst_5235_);
v___x_5264_ = v_reuseFailAlloc_5283_;
goto v_reusejp_5263_;
}
v_reusejp_5263_:
{
lean_object* v___x_5265_; lean_object* v___x_5266_; lean_object* v___x_5268_; 
v___x_5265_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_5266_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5266_, 0, v_isUnsafe_5182_);
if (v_isShared_5204_ == 0)
{
lean_ctor_set(v___x_5203_, 1, v___x_5266_);
lean_ctor_set(v___x_5203_, 0, v___x_5265_);
v___x_5268_ = v___x_5203_;
goto v_reusejp_5267_;
}
else
{
lean_object* v_reuseFailAlloc_5282_; 
v_reuseFailAlloc_5282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5282_, 0, v___x_5265_);
lean_ctor_set(v_reuseFailAlloc_5282_, 1, v___x_5266_);
v___x_5268_ = v_reuseFailAlloc_5282_;
goto v_reusejp_5267_;
}
v_reusejp_5267_:
{
lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5273_; lean_object* v___x_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5278_; 
v___x_5269_ = lean_box(0);
v___x_5270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5270_, 0, v___x_5268_);
lean_ctor_set(v___x_5270_, 1, v___x_5269_);
v___x_5271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5271_, 0, v___x_5264_);
lean_ctor_set(v___x_5271_, 1, v___x_5270_);
v___x_5272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5272_, 0, v___x_5261_);
lean_ctor_set(v___x_5272_, 1, v___x_5271_);
v___x_5273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5273_, 0, v___x_5255_);
lean_ctor_set(v___x_5273_, 1, v___x_5272_);
v___x_5274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5274_, 0, v___x_5249_);
lean_ctor_set(v___x_5274_, 1, v___x_5273_);
v___x_5275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5275_, 0, v___x_5246_);
lean_ctor_set(v___x_5275_, 1, v___x_5274_);
v___x_5276_ = l_Lean_Json_mkObj(v___x_5275_);
lean_dec_ref_known(v___x_5275_, 2);
if (v_isShared_5195_ == 0)
{
lean_ctor_set(v___x_5194_, 1, v___x_5276_);
lean_ctor_set(v___x_5194_, 0, v___x_5240_);
v___x_5278_ = v___x_5194_;
goto v_reusejp_5277_;
}
else
{
lean_object* v_reuseFailAlloc_5281_; 
v_reuseFailAlloc_5281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5281_, 0, v___x_5240_);
lean_ctor_set(v_reuseFailAlloc_5281_, 1, v___x_5276_);
v___x_5278_ = v_reuseFailAlloc_5281_;
goto v_reusejp_5277_;
}
v_reusejp_5277_:
{
lean_object* v___x_5279_; lean_object* v___x_5280_; 
v___x_5279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5279_, 0, v___x_5278_);
lean_ctor_set(v___x_5279_, 1, v___x_5269_);
v___x_5280_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5279_, v_snd_5236_);
lean_dec_ref_known(v___x_5279_, 2);
return v___x_5280_;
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
}
else
{
lean_object* v_a_5292_; lean_object* v___x_5294_; uint8_t v_isShared_5295_; uint8_t v_isSharedCheck_5299_; 
lean_del_object(v___x_5231_);
lean_dec(v_fst_5228_);
lean_del_object(v___x_5224_);
lean_dec(v_fst_5221_);
lean_del_object(v___x_5217_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5210_);
lean_dec(v_fst_5207_);
lean_del_object(v___x_5203_);
lean_del_object(v___x_5199_);
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_del_object(v___x_5178_);
v_a_5292_ = lean_ctor_get(v___x_5233_, 0);
v_isSharedCheck_5299_ = !lean_is_exclusive(v___x_5233_);
if (v_isSharedCheck_5299_ == 0)
{
v___x_5294_ = v___x_5233_;
v_isShared_5295_ = v_isSharedCheck_5299_;
goto v_resetjp_5293_;
}
else
{
lean_inc(v_a_5292_);
lean_dec(v___x_5233_);
v___x_5294_ = lean_box(0);
v_isShared_5295_ = v_isSharedCheck_5299_;
goto v_resetjp_5293_;
}
v_resetjp_5293_:
{
lean_object* v___x_5297_; 
if (v_isShared_5295_ == 0)
{
v___x_5297_ = v___x_5294_;
goto v_reusejp_5296_;
}
else
{
lean_object* v_reuseFailAlloc_5298_; 
v_reuseFailAlloc_5298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5298_, 0, v_a_5292_);
v___x_5297_ = v_reuseFailAlloc_5298_;
goto v_reusejp_5296_;
}
v_reusejp_5296_:
{
return v___x_5297_;
}
}
}
}
}
else
{
lean_object* v_a_5301_; lean_object* v___x_5303_; uint8_t v_isShared_5304_; uint8_t v_isSharedCheck_5308_; 
lean_del_object(v___x_5224_);
lean_dec(v_fst_5221_);
lean_del_object(v___x_5217_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5210_);
lean_dec(v_fst_5207_);
lean_del_object(v___x_5203_);
lean_del_object(v___x_5199_);
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_dec(v_all_5183_);
lean_del_object(v___x_5178_);
v_a_5301_ = lean_ctor_get(v___x_5226_, 0);
v_isSharedCheck_5308_ = !lean_is_exclusive(v___x_5226_);
if (v_isSharedCheck_5308_ == 0)
{
v___x_5303_ = v___x_5226_;
v_isShared_5304_ = v_isSharedCheck_5308_;
goto v_resetjp_5302_;
}
else
{
lean_inc(v_a_5301_);
lean_dec(v___x_5226_);
v___x_5303_ = lean_box(0);
v_isShared_5304_ = v_isSharedCheck_5308_;
goto v_resetjp_5302_;
}
v_resetjp_5302_:
{
lean_object* v___x_5306_; 
if (v_isShared_5304_ == 0)
{
v___x_5306_ = v___x_5303_;
goto v_reusejp_5305_;
}
else
{
lean_object* v_reuseFailAlloc_5307_; 
v_reuseFailAlloc_5307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5307_, 0, v_a_5301_);
v___x_5306_ = v_reuseFailAlloc_5307_;
goto v_reusejp_5305_;
}
v_reusejp_5305_:
{
return v___x_5306_;
}
}
}
}
}
else
{
lean_object* v_a_5310_; lean_object* v___x_5312_; uint8_t v_isShared_5313_; uint8_t v_isSharedCheck_5317_; 
lean_del_object(v___x_5217_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5210_);
lean_dec(v_fst_5207_);
lean_del_object(v___x_5203_);
lean_del_object(v___x_5199_);
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_dec(v_all_5183_);
lean_dec_ref(v_value_5181_);
lean_del_object(v___x_5178_);
v_a_5310_ = lean_ctor_get(v___x_5219_, 0);
v_isSharedCheck_5317_ = !lean_is_exclusive(v___x_5219_);
if (v_isSharedCheck_5317_ == 0)
{
v___x_5312_ = v___x_5219_;
v_isShared_5313_ = v_isSharedCheck_5317_;
goto v_resetjp_5311_;
}
else
{
lean_inc(v_a_5310_);
lean_dec(v___x_5219_);
v___x_5312_ = lean_box(0);
v_isShared_5313_ = v_isSharedCheck_5317_;
goto v_resetjp_5311_;
}
v_resetjp_5311_:
{
lean_object* v___x_5315_; 
if (v_isShared_5313_ == 0)
{
v___x_5315_ = v___x_5312_;
goto v_reusejp_5314_;
}
else
{
lean_object* v_reuseFailAlloc_5316_; 
v_reuseFailAlloc_5316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5316_, 0, v_a_5310_);
v___x_5315_ = v_reuseFailAlloc_5316_;
goto v_reusejp_5314_;
}
v_reusejp_5314_:
{
return v___x_5315_;
}
}
}
}
}
else
{
lean_object* v_a_5319_; lean_object* v___x_5321_; uint8_t v_isShared_5322_; uint8_t v_isSharedCheck_5326_; 
lean_del_object(v___x_5210_);
lean_dec(v_fst_5207_);
lean_del_object(v___x_5203_);
lean_del_object(v___x_5199_);
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_dec_ref(v_type_5186_);
lean_dec(v_all_5183_);
lean_dec_ref(v_value_5181_);
lean_del_object(v___x_5178_);
v_a_5319_ = lean_ctor_get(v___x_5212_, 0);
v_isSharedCheck_5326_ = !lean_is_exclusive(v___x_5212_);
if (v_isSharedCheck_5326_ == 0)
{
v___x_5321_ = v___x_5212_;
v_isShared_5322_ = v_isSharedCheck_5326_;
goto v_resetjp_5320_;
}
else
{
lean_inc(v_a_5319_);
lean_dec(v___x_5212_);
v___x_5321_ = lean_box(0);
v_isShared_5322_ = v_isSharedCheck_5326_;
goto v_resetjp_5320_;
}
v_resetjp_5320_:
{
lean_object* v___x_5324_; 
if (v_isShared_5322_ == 0)
{
v___x_5324_ = v___x_5321_;
goto v_reusejp_5323_;
}
else
{
lean_object* v_reuseFailAlloc_5325_; 
v_reuseFailAlloc_5325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5325_, 0, v_a_5319_);
v___x_5324_ = v_reuseFailAlloc_5325_;
goto v_reusejp_5323_;
}
v_reusejp_5323_:
{
return v___x_5324_;
}
}
}
}
}
else
{
lean_object* v_a_5328_; lean_object* v___x_5330_; uint8_t v_isShared_5331_; uint8_t v_isSharedCheck_5335_; 
lean_del_object(v___x_5203_);
lean_del_object(v___x_5199_);
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_dec_ref(v_type_5186_);
lean_dec(v_levelParams_5185_);
lean_dec(v_all_5183_);
lean_dec_ref(v_value_5181_);
lean_del_object(v___x_5178_);
v_a_5328_ = lean_ctor_get(v___x_5205_, 0);
v_isSharedCheck_5335_ = !lean_is_exclusive(v___x_5205_);
if (v_isSharedCheck_5335_ == 0)
{
v___x_5330_ = v___x_5205_;
v_isShared_5331_ = v_isSharedCheck_5335_;
goto v_resetjp_5329_;
}
else
{
lean_inc(v_a_5328_);
lean_dec(v___x_5205_);
v___x_5330_ = lean_box(0);
v_isShared_5331_ = v_isSharedCheck_5335_;
goto v_resetjp_5329_;
}
v_resetjp_5329_:
{
lean_object* v___x_5333_; 
if (v_isShared_5331_ == 0)
{
v___x_5333_ = v___x_5330_;
goto v_reusejp_5332_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v_a_5328_);
v___x_5333_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5332_;
}
v_reusejp_5332_:
{
return v___x_5333_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5194_);
lean_del_object(v___x_5190_);
lean_dec_ref(v_type_5186_);
lean_dec(v_levelParams_5185_);
lean_dec(v_name_5184_);
lean_dec(v_all_5183_);
lean_dec_ref(v_value_5181_);
lean_del_object(v___x_5178_);
return v___x_5196_;
}
}
}
}
else
{
lean_dec_ref(v_type_5186_);
lean_dec(v_levelParams_5185_);
lean_dec(v_name_5184_);
lean_dec(v_all_5183_);
lean_dec_ref(v_value_5181_);
lean_del_object(v___x_5178_);
return v___x_5187_;
}
}
}
case 4:
{
lean_object* v___x_5343_; lean_object* v___x_5344_; 
lean_dec_ref_known(v_val_4719_, 1);
v___x_5343_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__9));
v___x_5344_ = l_LeanExport_dumpConstant(v___x_5343_, v_a_4608_, v___x_4736_);
if (lean_obj_tag(v___x_5344_) == 0)
{
lean_object* v_a_5345_; lean_object* v_snd_5346_; lean_object* v___x_5347_; lean_object* v___x_5348_; lean_object* v___x_5349_; lean_object* v___x_5350_; 
v_a_5345_ = lean_ctor_get(v___x_5344_, 0);
lean_inc(v_a_5345_);
lean_dec_ref_known(v___x_5344_, 1);
v_snd_5346_ = lean_ctor_get(v_a_5345_, 1);
lean_inc(v_snd_5346_);
lean_dec(v_a_5345_);
v___x_5347_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__19));
v___x_5348_ = lean_box(0);
v___x_5349_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
v___x_5350_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_4730_, v___x_5347_, v___x_5349_, v_a_4608_, v_snd_5346_);
if (lean_obj_tag(v___x_5350_) == 0)
{
lean_object* v_a_5351_; lean_object* v___x_5353_; uint8_t v_isShared_5354_; uint8_t v_isSharedCheck_5377_; 
v_a_5351_ = lean_ctor_get(v___x_5350_, 0);
v_isSharedCheck_5377_ = !lean_is_exclusive(v___x_5350_);
if (v_isSharedCheck_5377_ == 0)
{
v___x_5353_ = v___x_5350_;
v_isShared_5354_ = v_isSharedCheck_5377_;
goto v_resetjp_5352_;
}
else
{
lean_inc(v_a_5351_);
lean_dec(v___x_5350_);
v___x_5353_ = lean_box(0);
v_isShared_5354_ = v_isSharedCheck_5377_;
goto v_resetjp_5352_;
}
v_resetjp_5352_:
{
lean_object* v_fst_5355_; lean_object* v_fst_5356_; lean_object* v___x_5358_; uint8_t v_isShared_5359_; uint8_t v_isSharedCheck_5375_; 
v_fst_5355_ = lean_ctor_get(v_a_5351_, 0);
lean_inc(v_fst_5355_);
v_fst_5356_ = lean_ctor_get(v_fst_5355_, 0);
v_isSharedCheck_5375_ = !lean_is_exclusive(v_fst_5355_);
if (v_isSharedCheck_5375_ == 0)
{
lean_object* v_unused_5376_; 
v_unused_5376_ = lean_ctor_get(v_fst_5355_, 1);
lean_dec(v_unused_5376_);
v___x_5358_ = v_fst_5355_;
v_isShared_5359_ = v_isSharedCheck_5375_;
goto v_resetjp_5357_;
}
else
{
lean_inc(v_fst_5356_);
lean_dec(v_fst_5355_);
v___x_5358_ = lean_box(0);
v_isShared_5359_ = v_isSharedCheck_5375_;
goto v_resetjp_5357_;
}
v_resetjp_5357_:
{
if (lean_obj_tag(v_fst_5356_) == 0)
{
lean_object* v_snd_5360_; lean_object* v___x_5362_; 
v_snd_5360_ = lean_ctor_get(v_a_5351_, 1);
lean_inc(v_snd_5360_);
lean_dec(v_a_5351_);
if (v_isShared_5359_ == 0)
{
lean_ctor_set(v___x_5358_, 1, v_snd_5360_);
lean_ctor_set(v___x_5358_, 0, v___x_5348_);
v___x_5362_ = v___x_5358_;
goto v_reusejp_5361_;
}
else
{
lean_object* v_reuseFailAlloc_5366_; 
v_reuseFailAlloc_5366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5366_, 0, v___x_5348_);
lean_ctor_set(v_reuseFailAlloc_5366_, 1, v_snd_5360_);
v___x_5362_ = v_reuseFailAlloc_5366_;
goto v_reusejp_5361_;
}
v_reusejp_5361_:
{
lean_object* v___x_5364_; 
if (v_isShared_5354_ == 0)
{
lean_ctor_set(v___x_5353_, 0, v___x_5362_);
v___x_5364_ = v___x_5353_;
goto v_reusejp_5363_;
}
else
{
lean_object* v_reuseFailAlloc_5365_; 
v_reuseFailAlloc_5365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5365_, 0, v___x_5362_);
v___x_5364_ = v_reuseFailAlloc_5365_;
goto v_reusejp_5363_;
}
v_reusejp_5363_:
{
return v___x_5364_;
}
}
}
else
{
lean_object* v_snd_5367_; lean_object* v_val_5368_; lean_object* v___x_5370_; 
v_snd_5367_ = lean_ctor_get(v_a_5351_, 1);
lean_inc(v_snd_5367_);
lean_dec(v_a_5351_);
v_val_5368_ = lean_ctor_get(v_fst_5356_, 0);
lean_inc(v_val_5368_);
lean_dec_ref_known(v_fst_5356_, 1);
if (v_isShared_5359_ == 0)
{
lean_ctor_set(v___x_5358_, 1, v_snd_5367_);
lean_ctor_set(v___x_5358_, 0, v_val_5368_);
v___x_5370_ = v___x_5358_;
goto v_reusejp_5369_;
}
else
{
lean_object* v_reuseFailAlloc_5374_; 
v_reuseFailAlloc_5374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5374_, 0, v_val_5368_);
lean_ctor_set(v_reuseFailAlloc_5374_, 1, v_snd_5367_);
v___x_5370_ = v_reuseFailAlloc_5374_;
goto v_reusejp_5369_;
}
v_reusejp_5369_:
{
lean_object* v___x_5372_; 
if (v_isShared_5354_ == 0)
{
lean_ctor_set(v___x_5353_, 0, v___x_5370_);
v___x_5372_ = v___x_5353_;
goto v_reusejp_5371_;
}
else
{
lean_object* v_reuseFailAlloc_5373_; 
v_reuseFailAlloc_5373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5373_, 0, v___x_5370_);
v___x_5372_ = v_reuseFailAlloc_5373_;
goto v_reusejp_5371_;
}
v_reusejp_5371_:
{
return v___x_5372_;
}
}
}
}
}
}
else
{
lean_object* v_a_5378_; lean_object* v___x_5380_; uint8_t v_isShared_5381_; uint8_t v_isSharedCheck_5385_; 
v_a_5378_ = lean_ctor_get(v___x_5350_, 0);
v_isSharedCheck_5385_ = !lean_is_exclusive(v___x_5350_);
if (v_isSharedCheck_5385_ == 0)
{
v___x_5380_ = v___x_5350_;
v_isShared_5381_ = v_isSharedCheck_5385_;
goto v_resetjp_5379_;
}
else
{
lean_inc(v_a_5378_);
lean_dec(v___x_5350_);
v___x_5380_ = lean_box(0);
v_isShared_5381_ = v_isSharedCheck_5385_;
goto v_resetjp_5379_;
}
v_resetjp_5379_:
{
lean_object* v___x_5383_; 
if (v_isShared_5381_ == 0)
{
v___x_5383_ = v___x_5380_;
goto v_reusejp_5382_;
}
else
{
lean_object* v_reuseFailAlloc_5384_; 
v_reuseFailAlloc_5384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5384_, 0, v_a_5378_);
v___x_5383_ = v_reuseFailAlloc_5384_;
goto v_reusejp_5382_;
}
v_reusejp_5382_:
{
return v___x_5383_;
}
}
}
}
else
{
return v___x_5344_;
}
}
case 5:
{
lean_object* v_val_5386_; lean_object* v_all_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; lean_object* v___x_5390_; 
v_val_5386_ = lean_ctor_get(v_val_4719_, 0);
lean_inc_ref(v_val_5386_);
lean_dec_ref_known(v_val_4719_, 1);
v_all_5387_ = lean_ctor_get(v_val_5386_, 3);
lean_inc(v_all_5387_);
v___x_5388_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_5389_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__22, &l_LeanExport_dumpConstant___closed__22_once, _init_l_LeanExport_dumpConstant___closed__22);
v___x_5390_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_4730_, v_val_5386_, v_all_5387_, v___x_5389_, v_a_4608_, v___x_4736_);
lean_dec(v_all_5387_);
lean_dec_ref(v_val_5386_);
if (lean_obj_tag(v___x_5390_) == 0)
{
lean_object* v_a_5391_; lean_object* v_fst_5392_; lean_object* v_snd_5393_; lean_object* v_snd_5394_; lean_object* v_fst_5395_; lean_object* v_fst_5396_; lean_object* v_snd_5397_; lean_object* v___x_5398_; size_t v_sz_5399_; size_t v___x_5400_; lean_object* v___x_5401_; 
v_a_5391_ = lean_ctor_get(v___x_5390_, 0);
lean_inc(v_a_5391_);
lean_dec_ref_known(v___x_5390_, 1);
v_fst_5392_ = lean_ctor_get(v_a_5391_, 0);
lean_inc(v_fst_5392_);
v_snd_5393_ = lean_ctor_get(v_fst_5392_, 1);
lean_inc(v_snd_5393_);
v_snd_5394_ = lean_ctor_get(v_a_5391_, 1);
lean_inc(v_snd_5394_);
lean_dec(v_a_5391_);
v_fst_5395_ = lean_ctor_get(v_fst_5392_, 0);
lean_inc(v_fst_5395_);
lean_dec(v_fst_5392_);
v_fst_5396_ = lean_ctor_get(v_snd_5393_, 0);
lean_inc(v_fst_5396_);
v_snd_5397_ = lean_ctor_get(v_snd_5393_, 1);
lean_inc(v_snd_5397_);
lean_dec(v_snd_5393_);
v___x_5398_ = lean_box(0);
v_sz_5399_ = lean_array_size(v_fst_5396_);
v___x_5400_ = ((size_t)0ULL);
v___x_5401_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_fst_5396_, v_sz_5399_, v___x_5400_, v___x_5398_, v_a_4608_, v_snd_5394_);
if (lean_obj_tag(v___x_5401_) == 0)
{
lean_object* v_a_5402_; lean_object* v_snd_5403_; lean_object* v___x_5404_; 
v_a_5402_ = lean_ctor_get(v___x_5401_, 0);
lean_inc(v_a_5402_);
lean_dec_ref_known(v___x_5401_, 1);
v_snd_5403_ = lean_ctor_get(v_a_5402_, 1);
lean_inc(v_snd_5403_);
lean_dec(v_a_5402_);
v___x_5404_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_4730_, v___x_5388_, v_snd_5397_, v_a_4608_, v_snd_5403_);
if (lean_obj_tag(v___x_5404_) == 0)
{
lean_object* v_a_5405_; lean_object* v_fst_5406_; lean_object* v_snd_5407_; lean_object* v_a_5408_; 
v_a_5405_ = lean_ctor_get(v___x_5404_, 0);
lean_inc(v_a_5405_);
lean_dec_ref_known(v___x_5404_, 1);
v_fst_5406_ = lean_ctor_get(v_a_5405_, 0);
lean_inc(v_fst_5406_);
v_snd_5407_ = lean_ctor_get(v_a_5405_, 1);
lean_inc(v_snd_5407_);
lean_dec(v_a_5405_);
v_a_5408_ = lean_ctor_get(v_fst_5406_, 0);
lean_inc(v_a_5408_);
lean_dec(v_fst_5406_);
v___y_4616_ = v___x_5398_;
v___y_4617_ = v_fst_5395_;
v___y_4618_ = v_fst_5396_;
v_fst_4619_ = v_a_5408_;
v_snd_4620_ = v_snd_5407_;
goto v___jp_4615_;
}
else
{
lean_object* v_a_5409_; lean_object* v___x_5411_; uint8_t v_isShared_5412_; uint8_t v_isSharedCheck_5416_; 
lean_dec(v_fst_5396_);
lean_dec(v_fst_5395_);
v_a_5409_ = lean_ctor_get(v___x_5404_, 0);
v_isSharedCheck_5416_ = !lean_is_exclusive(v___x_5404_);
if (v_isSharedCheck_5416_ == 0)
{
v___x_5411_ = v___x_5404_;
v_isShared_5412_ = v_isSharedCheck_5416_;
goto v_resetjp_5410_;
}
else
{
lean_inc(v_a_5409_);
lean_dec(v___x_5404_);
v___x_5411_ = lean_box(0);
v_isShared_5412_ = v_isSharedCheck_5416_;
goto v_resetjp_5410_;
}
v_resetjp_5410_:
{
lean_object* v___x_5414_; 
if (v_isShared_5412_ == 0)
{
v___x_5414_ = v___x_5411_;
goto v_reusejp_5413_;
}
else
{
lean_object* v_reuseFailAlloc_5415_; 
v_reuseFailAlloc_5415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5415_, 0, v_a_5409_);
v___x_5414_ = v_reuseFailAlloc_5415_;
goto v_reusejp_5413_;
}
v_reusejp_5413_:
{
return v___x_5414_;
}
}
}
}
else
{
lean_dec(v_snd_5397_);
lean_dec(v_fst_5396_);
lean_dec(v_fst_5395_);
return v___x_5401_;
}
}
else
{
lean_object* v_a_5417_; lean_object* v___x_5419_; uint8_t v_isShared_5420_; uint8_t v_isSharedCheck_5424_; 
v_a_5417_ = lean_ctor_get(v___x_5390_, 0);
v_isSharedCheck_5424_ = !lean_is_exclusive(v___x_5390_);
if (v_isSharedCheck_5424_ == 0)
{
v___x_5419_ = v___x_5390_;
v_isShared_5420_ = v_isSharedCheck_5424_;
goto v_resetjp_5418_;
}
else
{
lean_inc(v_a_5417_);
lean_dec(v___x_5390_);
v___x_5419_ = lean_box(0);
v_isShared_5420_ = v_isSharedCheck_5424_;
goto v_resetjp_5418_;
}
v_resetjp_5418_:
{
lean_object* v___x_5422_; 
if (v_isShared_5420_ == 0)
{
v___x_5422_ = v___x_5419_;
goto v_reusejp_5421_;
}
else
{
lean_object* v_reuseFailAlloc_5423_; 
v_reuseFailAlloc_5423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5423_, 0, v_a_5417_);
v___x_5422_ = v_reuseFailAlloc_5423_;
goto v_reusejp_5421_;
}
v_reusejp_5421_:
{
return v___x_5422_;
}
}
}
}
case 6:
{
lean_object* v_val_5425_; lean_object* v_induct_5426_; 
v_val_5425_ = lean_ctor_get(v_val_4719_, 0);
lean_inc_ref(v_val_5425_);
lean_dec_ref_known(v_val_4719_, 1);
v_induct_5426_ = lean_ctor_get(v_val_5425_, 1);
lean_inc(v_induct_5426_);
lean_dec_ref(v_val_5425_);
v_c_4607_ = v_induct_5426_;
v_a_4609_ = v___x_4736_;
goto _start;
}
default: 
{
lean_object* v_val_5428_; lean_object* v_all_5429_; lean_object* v___x_5430_; lean_object* v___x_5431_; 
v_val_5428_ = lean_ctor_get(v_val_4719_, 0);
lean_inc_ref(v_val_5428_);
lean_dec_ref_known(v_val_4719_, 1);
v_all_5429_ = lean_ctor_get(v_val_5428_, 1);
lean_inc(v_all_5429_);
lean_dec_ref(v_val_5428_);
v___x_5430_ = lean_box(0);
v___x_5431_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_all_5429_, v___x_5430_, v_a_4608_, v___x_4736_);
lean_dec(v_all_5429_);
if (lean_obj_tag(v___x_5431_) == 0)
{
lean_object* v_a_5432_; lean_object* v___x_5434_; uint8_t v_isShared_5435_; uint8_t v_isSharedCheck_5448_; 
v_a_5432_ = lean_ctor_get(v___x_5431_, 0);
v_isSharedCheck_5448_ = !lean_is_exclusive(v___x_5431_);
if (v_isSharedCheck_5448_ == 0)
{
v___x_5434_ = v___x_5431_;
v_isShared_5435_ = v_isSharedCheck_5448_;
goto v_resetjp_5433_;
}
else
{
lean_inc(v_a_5432_);
lean_dec(v___x_5431_);
v___x_5434_ = lean_box(0);
v_isShared_5435_ = v_isSharedCheck_5448_;
goto v_resetjp_5433_;
}
v_resetjp_5433_:
{
lean_object* v_snd_5436_; lean_object* v___x_5438_; uint8_t v_isShared_5439_; uint8_t v_isSharedCheck_5446_; 
v_snd_5436_ = lean_ctor_get(v_a_5432_, 1);
v_isSharedCheck_5446_ = !lean_is_exclusive(v_a_5432_);
if (v_isSharedCheck_5446_ == 0)
{
lean_object* v_unused_5447_; 
v_unused_5447_ = lean_ctor_get(v_a_5432_, 0);
lean_dec(v_unused_5447_);
v___x_5438_ = v_a_5432_;
v_isShared_5439_ = v_isSharedCheck_5446_;
goto v_resetjp_5437_;
}
else
{
lean_inc(v_snd_5436_);
lean_dec(v_a_5432_);
v___x_5438_ = lean_box(0);
v_isShared_5439_ = v_isSharedCheck_5446_;
goto v_resetjp_5437_;
}
v_resetjp_5437_:
{
lean_object* v___x_5441_; 
if (v_isShared_5439_ == 0)
{
lean_ctor_set(v___x_5438_, 0, v___x_5430_);
v___x_5441_ = v___x_5438_;
goto v_reusejp_5440_;
}
else
{
lean_object* v_reuseFailAlloc_5445_; 
v_reuseFailAlloc_5445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5445_, 0, v___x_5430_);
lean_ctor_set(v_reuseFailAlloc_5445_, 1, v_snd_5436_);
v___x_5441_ = v_reuseFailAlloc_5445_;
goto v_reusejp_5440_;
}
v_reusejp_5440_:
{
lean_object* v___x_5443_; 
if (v_isShared_5435_ == 0)
{
lean_ctor_set(v___x_5434_, 0, v___x_5441_);
v___x_5443_ = v___x_5434_;
goto v_reusejp_5442_;
}
else
{
lean_object* v_reuseFailAlloc_5444_; 
v_reuseFailAlloc_5444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5444_, 0, v___x_5441_);
v___x_5443_ = v_reuseFailAlloc_5444_;
goto v_reusejp_5442_;
}
v_reusejp_5442_:
{
return v___x_5443_;
}
}
}
}
}
else
{
return v___x_5431_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4719_);
lean_dec(v_c_4607_);
goto v___jp_4611_;
}
}
}
else
{
uint8_t v_ignoreMissing_5459_; 
lean_dec(v___x_4718_);
v_ignoreMissing_5459_ = lean_ctor_get_uint8(v_a_4609_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_5459_ == 0)
{
lean_object* v___x_5460_; lean_object* v___x_5461_; lean_object* v___x_5462_; lean_object* v___x_5463_; lean_object* v___x_5464_; uint8_t v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; lean_object* v___x_5468_; lean_object* v___x_5469_; lean_object* v___x_5470_; lean_object* v___x_5471_; 
v___x_5460_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_5461_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_5462_ = lean_unsigned_to_nat(254u);
v___x_5463_ = lean_unsigned_to_nat(48u);
v___x_5464_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_5465_ = 1;
v___x_5466_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4607_, v___x_5465_);
v___x_5467_ = lean_string_append(v___x_5464_, v___x_5466_);
lean_dec_ref(v___x_5466_);
v___x_5468_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_5469_ = lean_string_append(v___x_5467_, v___x_5468_);
v___x_5470_ = l_mkPanicMessageWithDecl(v___x_5460_, v___x_5461_, v___x_5462_, v___x_5463_, v___x_5469_);
lean_dec_ref(v___x_5469_);
v___x_5471_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_5470_, v_a_4608_, v_a_4609_);
return v___x_5471_;
}
else
{
lean_object* v___x_5472_; lean_object* v___x_5473_; lean_object* v___x_5474_; 
lean_dec(v_c_4607_);
v___x_5472_ = lean_box(0);
v___x_5473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5473_, 0, v___x_5472_);
lean_ctor_set(v___x_5473_, 1, v_a_4609_);
v___x_5474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5474_, 0, v___x_5473_);
return v___x_5474_;
}
}
v___jp_4611_:
{
lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; 
v___x_4612_ = lean_box(0);
v___x_4613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4613_, 0, v___x_4612_);
lean_ctor_set(v___x_4613_, 1, v_a_4609_);
v___x_4614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4614_, 0, v___x_4613_);
return v___x_4614_;
}
v___jp_4615_:
{
size_t v_sz_4621_; size_t v___x_4622_; lean_object* v___x_4623_; 
v_sz_4621_ = lean_array_size(v_fst_4619_);
v___x_4622_ = ((size_t)0ULL);
v___x_4623_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_4619_, v_sz_4621_, v___x_4622_, v___y_4616_, v_a_4608_, v_snd_4620_);
if (lean_obj_tag(v___x_4623_) == 0)
{
lean_object* v_a_4624_; lean_object* v_snd_4625_; lean_object* v___x_4627_; uint8_t v_isShared_4628_; uint8_t v_isSharedCheck_4715_; 
v_a_4624_ = lean_ctor_get(v___x_4623_, 0);
lean_inc(v_a_4624_);
lean_dec_ref_known(v___x_4623_, 1);
v_snd_4625_ = lean_ctor_get(v_a_4624_, 1);
v_isSharedCheck_4715_ = !lean_is_exclusive(v_a_4624_);
if (v_isSharedCheck_4715_ == 0)
{
lean_object* v_unused_4716_; 
v_unused_4716_ = lean_ctor_get(v_a_4624_, 0);
lean_dec(v_unused_4716_);
v___x_4627_ = v_a_4624_;
v_isShared_4628_ = v_isSharedCheck_4715_;
goto v_resetjp_4626_;
}
else
{
lean_inc(v_snd_4625_);
lean_dec(v_a_4624_);
v___x_4627_ = lean_box(0);
v_isShared_4628_ = v_isSharedCheck_4715_;
goto v_resetjp_4626_;
}
v_resetjp_4626_:
{
lean_object* v___x_4629_; 
v___x_4629_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_fst_4619_, v_sz_4621_, v___x_4622_, v___y_4616_, v_a_4608_, v_snd_4625_);
if (lean_obj_tag(v___x_4629_) == 0)
{
lean_object* v_a_4630_; lean_object* v_snd_4631_; lean_object* v___x_4633_; uint8_t v_isShared_4634_; uint8_t v_isSharedCheck_4713_; 
v_a_4630_ = lean_ctor_get(v___x_4629_, 0);
lean_inc(v_a_4630_);
lean_dec_ref_known(v___x_4629_, 1);
v_snd_4631_ = lean_ctor_get(v_a_4630_, 1);
v_isSharedCheck_4713_ = !lean_is_exclusive(v_a_4630_);
if (v_isSharedCheck_4713_ == 0)
{
lean_object* v_unused_4714_; 
v_unused_4714_ = lean_ctor_get(v_a_4630_, 0);
lean_dec(v_unused_4714_);
v___x_4633_ = v_a_4630_;
v_isShared_4634_ = v_isSharedCheck_4713_;
goto v_resetjp_4632_;
}
else
{
lean_inc(v_snd_4631_);
lean_dec(v_a_4630_);
v___x_4633_ = lean_box(0);
v_isShared_4634_ = v_isSharedCheck_4713_;
goto v_resetjp_4632_;
}
v_resetjp_4632_:
{
size_t v_sz_4635_; lean_object* v___x_4636_; 
v_sz_4635_ = lean_array_size(v___y_4617_);
v___x_4636_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_4635_, v___x_4622_, v___y_4617_, v_a_4608_, v_snd_4631_);
if (lean_obj_tag(v___x_4636_) == 0)
{
lean_object* v_a_4637_; lean_object* v_fst_4638_; lean_object* v_snd_4639_; lean_object* v___x_4641_; uint8_t v_isShared_4642_; uint8_t v_isSharedCheck_4704_; 
v_a_4637_ = lean_ctor_get(v___x_4636_, 0);
lean_inc(v_a_4637_);
lean_dec_ref_known(v___x_4636_, 1);
v_fst_4638_ = lean_ctor_get(v_a_4637_, 0);
v_snd_4639_ = lean_ctor_get(v_a_4637_, 1);
v_isSharedCheck_4704_ = !lean_is_exclusive(v_a_4637_);
if (v_isSharedCheck_4704_ == 0)
{
v___x_4641_ = v_a_4637_;
v_isShared_4642_ = v_isSharedCheck_4704_;
goto v_resetjp_4640_;
}
else
{
lean_inc(v_snd_4639_);
lean_inc(v_fst_4638_);
lean_dec(v_a_4637_);
v___x_4641_ = lean_box(0);
v_isShared_4642_ = v_isSharedCheck_4704_;
goto v_resetjp_4640_;
}
v_resetjp_4640_:
{
size_t v_sz_4643_; lean_object* v___x_4644_; 
v_sz_4643_ = lean_array_size(v___y_4618_);
v___x_4644_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_4643_, v___x_4622_, v___y_4618_, v_a_4608_, v_snd_4639_);
if (lean_obj_tag(v___x_4644_) == 0)
{
lean_object* v_a_4645_; lean_object* v_fst_4646_; lean_object* v_snd_4647_; lean_object* v___x_4649_; uint8_t v_isShared_4650_; uint8_t v_isSharedCheck_4695_; 
v_a_4645_ = lean_ctor_get(v___x_4644_, 0);
lean_inc(v_a_4645_);
lean_dec_ref_known(v___x_4644_, 1);
v_fst_4646_ = lean_ctor_get(v_a_4645_, 0);
v_snd_4647_ = lean_ctor_get(v_a_4645_, 1);
v_isSharedCheck_4695_ = !lean_is_exclusive(v_a_4645_);
if (v_isSharedCheck_4695_ == 0)
{
v___x_4649_ = v_a_4645_;
v_isShared_4650_ = v_isSharedCheck_4695_;
goto v_resetjp_4648_;
}
else
{
lean_inc(v_snd_4647_);
lean_inc(v_fst_4646_);
lean_dec(v_a_4645_);
v___x_4649_ = lean_box(0);
v_isShared_4650_ = v_isSharedCheck_4695_;
goto v_resetjp_4648_;
}
v_resetjp_4648_:
{
lean_object* v___x_4651_; 
v___x_4651_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_4621_, v___x_4622_, v_fst_4619_, v_a_4608_, v_snd_4647_);
if (lean_obj_tag(v___x_4651_) == 0)
{
lean_object* v_a_4652_; lean_object* v_fst_4653_; lean_object* v_snd_4654_; lean_object* v___x_4656_; uint8_t v_isShared_4657_; uint8_t v_isSharedCheck_4686_; 
v_a_4652_ = lean_ctor_get(v___x_4651_, 0);
lean_inc(v_a_4652_);
lean_dec_ref_known(v___x_4651_, 1);
v_fst_4653_ = lean_ctor_get(v_a_4652_, 0);
v_snd_4654_ = lean_ctor_get(v_a_4652_, 1);
v_isSharedCheck_4686_ = !lean_is_exclusive(v_a_4652_);
if (v_isSharedCheck_4686_ == 0)
{
v___x_4656_ = v_a_4652_;
v_isShared_4657_ = v_isSharedCheck_4686_;
goto v_resetjp_4655_;
}
else
{
lean_inc(v_snd_4654_);
lean_inc(v_fst_4653_);
lean_dec(v_a_4652_);
v___x_4656_ = lean_box(0);
v_isShared_4657_ = v_isSharedCheck_4686_;
goto v_resetjp_4655_;
}
v_resetjp_4655_:
{
lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4662_; 
v___x_4658_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_4659_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_4660_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_4638_);
if (v_isShared_4657_ == 0)
{
lean_ctor_set(v___x_4656_, 1, v___x_4660_);
lean_ctor_set(v___x_4656_, 0, v___x_4659_);
v___x_4662_ = v___x_4656_;
goto v_reusejp_4661_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v___x_4659_);
lean_ctor_set(v_reuseFailAlloc_4685_, 1, v___x_4660_);
v___x_4662_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4661_;
}
v_reusejp_4661_:
{
lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4666_; 
v___x_4663_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4664_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_4646_);
if (v_isShared_4650_ == 0)
{
lean_ctor_set(v___x_4649_, 1, v___x_4664_);
lean_ctor_set(v___x_4649_, 0, v___x_4663_);
v___x_4666_ = v___x_4649_;
goto v_reusejp_4665_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v___x_4663_);
lean_ctor_set(v_reuseFailAlloc_4684_, 1, v___x_4664_);
v___x_4666_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4665_;
}
v_reusejp_4665_:
{
lean_object* v___x_4667_; lean_object* v___x_4668_; lean_object* v___x_4670_; 
v___x_4667_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__2));
v___x_4668_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_4653_);
if (v_isShared_4642_ == 0)
{
lean_ctor_set(v___x_4641_, 1, v___x_4668_);
lean_ctor_set(v___x_4641_, 0, v___x_4667_);
v___x_4670_ = v___x_4641_;
goto v_reusejp_4669_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4667_);
lean_ctor_set(v_reuseFailAlloc_4683_, 1, v___x_4668_);
v___x_4670_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4669_;
}
v_reusejp_4669_:
{
lean_object* v___x_4671_; lean_object* v___x_4673_; 
v___x_4671_ = lean_box(0);
if (v_isShared_4628_ == 0)
{
lean_ctor_set_tag(v___x_4627_, 1);
lean_ctor_set(v___x_4627_, 1, v___x_4671_);
lean_ctor_set(v___x_4627_, 0, v___x_4670_);
v___x_4673_ = v___x_4627_;
goto v_reusejp_4672_;
}
else
{
lean_object* v_reuseFailAlloc_4682_; 
v_reuseFailAlloc_4682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4682_, 0, v___x_4670_);
lean_ctor_set(v_reuseFailAlloc_4682_, 1, v___x_4671_);
v___x_4673_ = v_reuseFailAlloc_4682_;
goto v_reusejp_4672_;
}
v_reusejp_4672_:
{
lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4678_; 
v___x_4674_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4674_, 0, v___x_4666_);
lean_ctor_set(v___x_4674_, 1, v___x_4673_);
v___x_4675_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4675_, 0, v___x_4662_);
lean_ctor_set(v___x_4675_, 1, v___x_4674_);
v___x_4676_ = l_Lean_Json_mkObj(v___x_4675_);
lean_dec_ref_known(v___x_4675_, 2);
if (v_isShared_4634_ == 0)
{
lean_ctor_set(v___x_4633_, 1, v___x_4676_);
lean_ctor_set(v___x_4633_, 0, v___x_4658_);
v___x_4678_ = v___x_4633_;
goto v_reusejp_4677_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v___x_4658_);
lean_ctor_set(v_reuseFailAlloc_4681_, 1, v___x_4676_);
v___x_4678_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4677_;
}
v_reusejp_4677_:
{
lean_object* v___x_4679_; lean_object* v___x_4680_; 
v___x_4679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4679_, 0, v___x_4678_);
lean_ctor_set(v___x_4679_, 1, v___x_4671_);
v___x_4680_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4679_, v_snd_4654_);
lean_dec_ref_known(v___x_4679_, 2);
return v___x_4680_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4687_; lean_object* v___x_4689_; uint8_t v_isShared_4690_; uint8_t v_isSharedCheck_4694_; 
lean_del_object(v___x_4649_);
lean_dec(v_fst_4646_);
lean_del_object(v___x_4641_);
lean_dec(v_fst_4638_);
lean_del_object(v___x_4633_);
lean_del_object(v___x_4627_);
v_a_4687_ = lean_ctor_get(v___x_4651_, 0);
v_isSharedCheck_4694_ = !lean_is_exclusive(v___x_4651_);
if (v_isSharedCheck_4694_ == 0)
{
v___x_4689_ = v___x_4651_;
v_isShared_4690_ = v_isSharedCheck_4694_;
goto v_resetjp_4688_;
}
else
{
lean_inc(v_a_4687_);
lean_dec(v___x_4651_);
v___x_4689_ = lean_box(0);
v_isShared_4690_ = v_isSharedCheck_4694_;
goto v_resetjp_4688_;
}
v_resetjp_4688_:
{
lean_object* v___x_4692_; 
if (v_isShared_4690_ == 0)
{
v___x_4692_ = v___x_4689_;
goto v_reusejp_4691_;
}
else
{
lean_object* v_reuseFailAlloc_4693_; 
v_reuseFailAlloc_4693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4693_, 0, v_a_4687_);
v___x_4692_ = v_reuseFailAlloc_4693_;
goto v_reusejp_4691_;
}
v_reusejp_4691_:
{
return v___x_4692_;
}
}
}
}
}
else
{
lean_object* v_a_4696_; lean_object* v___x_4698_; uint8_t v_isShared_4699_; uint8_t v_isSharedCheck_4703_; 
lean_del_object(v___x_4641_);
lean_dec(v_fst_4638_);
lean_del_object(v___x_4633_);
lean_del_object(v___x_4627_);
lean_dec_ref(v_fst_4619_);
v_a_4696_ = lean_ctor_get(v___x_4644_, 0);
v_isSharedCheck_4703_ = !lean_is_exclusive(v___x_4644_);
if (v_isSharedCheck_4703_ == 0)
{
v___x_4698_ = v___x_4644_;
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
else
{
lean_inc(v_a_4696_);
lean_dec(v___x_4644_);
v___x_4698_ = lean_box(0);
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
v_resetjp_4697_:
{
lean_object* v___x_4701_; 
if (v_isShared_4699_ == 0)
{
v___x_4701_ = v___x_4698_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v_a_4696_);
v___x_4701_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
return v___x_4701_;
}
}
}
}
}
else
{
lean_object* v_a_4705_; lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4712_; 
lean_del_object(v___x_4633_);
lean_del_object(v___x_4627_);
lean_dec_ref(v_fst_4619_);
lean_dec(v___y_4618_);
v_a_4705_ = lean_ctor_get(v___x_4636_, 0);
v_isSharedCheck_4712_ = !lean_is_exclusive(v___x_4636_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4707_ = v___x_4636_;
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
else
{
lean_inc(v_a_4705_);
lean_dec(v___x_4636_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v___x_4710_; 
if (v_isShared_4708_ == 0)
{
v___x_4710_ = v___x_4707_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v_a_4705_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
}
}
else
{
lean_del_object(v___x_4627_);
lean_dec_ref(v_fst_4619_);
lean_dec(v___y_4618_);
lean_dec(v___y_4617_);
return v___x_4629_;
}
}
}
else
{
lean_dec_ref(v_fst_4619_);
lean_dec(v___y_4618_);
lean_dec(v___y_4617_);
return v___x_4623_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_5475_, size_t v_sz_5476_, size_t v_i_5477_, lean_object* v_b_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_){
_start:
{
uint8_t v___x_5482_; 
v___x_5482_ = lean_usize_dec_lt(v_i_5477_, v_sz_5476_);
if (v___x_5482_ == 0)
{
lean_object* v___x_5483_; lean_object* v___x_5484_; 
v___x_5483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5483_, 0, v_b_5478_);
lean_ctor_set(v___x_5483_, 1, v___y_5480_);
v___x_5484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5484_, 0, v___x_5483_);
return v___x_5484_;
}
else
{
lean_object* v___x_5485_; lean_object* v_a_5486_; lean_object* v___x_5487_; 
v___x_5485_ = lean_box(0);
v_a_5486_ = lean_array_uget_borrowed(v_as_5475_, v_i_5477_);
lean_inc(v_a_5486_);
v___x_5487_ = l_LeanExport_dumpConstant(v_a_5486_, v___y_5479_, v___y_5480_);
if (lean_obj_tag(v___x_5487_) == 0)
{
lean_object* v_a_5488_; lean_object* v_snd_5489_; size_t v___x_5490_; size_t v___x_5491_; 
v_a_5488_ = lean_ctor_get(v___x_5487_, 0);
lean_inc(v_a_5488_);
lean_dec_ref_known(v___x_5487_, 1);
v_snd_5489_ = lean_ctor_get(v_a_5488_, 1);
lean_inc(v_snd_5489_);
lean_dec(v_a_5488_);
v___x_5490_ = ((size_t)1ULL);
v___x_5491_ = lean_usize_add(v_i_5477_, v___x_5490_);
v_i_5477_ = v___x_5491_;
v_b_5478_ = v___x_5485_;
v___y_5480_ = v_snd_5489_;
goto _start;
}
else
{
return v___x_5487_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_5493_, lean_object* v_a_5494_, lean_object* v_a_5495_){
_start:
{
lean_object* v___x_5497_; lean_object* v___x_5498_; size_t v_sz_5499_; size_t v___x_5500_; lean_object* v___x_5501_; 
v___x_5497_ = l_Lean_Expr_getUsedConstants(v_e_5493_);
v___x_5498_ = lean_box(0);
v_sz_5499_ = lean_array_size(v___x_5497_);
v___x_5500_ = ((size_t)0ULL);
v___x_5501_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_5497_, v_sz_5499_, v___x_5500_, v___x_5498_, v_a_5494_, v_a_5495_);
lean_dec_ref(v___x_5497_);
if (lean_obj_tag(v___x_5501_) == 0)
{
lean_object* v_a_5502_; lean_object* v___x_5504_; uint8_t v_isShared_5505_; uint8_t v_isSharedCheck_5518_; 
v_a_5502_ = lean_ctor_get(v___x_5501_, 0);
v_isSharedCheck_5518_ = !lean_is_exclusive(v___x_5501_);
if (v_isSharedCheck_5518_ == 0)
{
v___x_5504_ = v___x_5501_;
v_isShared_5505_ = v_isSharedCheck_5518_;
goto v_resetjp_5503_;
}
else
{
lean_inc(v_a_5502_);
lean_dec(v___x_5501_);
v___x_5504_ = lean_box(0);
v_isShared_5505_ = v_isSharedCheck_5518_;
goto v_resetjp_5503_;
}
v_resetjp_5503_:
{
lean_object* v_snd_5506_; lean_object* v___x_5508_; uint8_t v_isShared_5509_; uint8_t v_isSharedCheck_5516_; 
v_snd_5506_ = lean_ctor_get(v_a_5502_, 1);
v_isSharedCheck_5516_ = !lean_is_exclusive(v_a_5502_);
if (v_isSharedCheck_5516_ == 0)
{
lean_object* v_unused_5517_; 
v_unused_5517_ = lean_ctor_get(v_a_5502_, 0);
lean_dec(v_unused_5517_);
v___x_5508_ = v_a_5502_;
v_isShared_5509_ = v_isSharedCheck_5516_;
goto v_resetjp_5507_;
}
else
{
lean_inc(v_snd_5506_);
lean_dec(v_a_5502_);
v___x_5508_ = lean_box(0);
v_isShared_5509_ = v_isSharedCheck_5516_;
goto v_resetjp_5507_;
}
v_resetjp_5507_:
{
lean_object* v___x_5511_; 
if (v_isShared_5509_ == 0)
{
lean_ctor_set(v___x_5508_, 0, v___x_5498_);
v___x_5511_ = v___x_5508_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5515_; 
v_reuseFailAlloc_5515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5515_, 0, v___x_5498_);
lean_ctor_set(v_reuseFailAlloc_5515_, 1, v_snd_5506_);
v___x_5511_ = v_reuseFailAlloc_5515_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
lean_object* v___x_5513_; 
if (v_isShared_5505_ == 0)
{
lean_ctor_set(v___x_5504_, 0, v___x_5511_);
v___x_5513_ = v___x_5504_;
goto v_reusejp_5512_;
}
else
{
lean_object* v_reuseFailAlloc_5514_; 
v_reuseFailAlloc_5514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5514_, 0, v___x_5511_);
v___x_5513_ = v_reuseFailAlloc_5514_;
goto v_reusejp_5512_;
}
v_reusejp_5512_:
{
return v___x_5513_;
}
}
}
}
}
else
{
return v___x_5501_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_5519_, lean_object* v_a_5520_, lean_object* v_a_5521_, lean_object* v_a_5522_){
_start:
{
lean_object* v_res_5523_; 
v_res_5523_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_5519_, v_a_5520_, v_a_5521_);
lean_dec_ref(v_a_5520_);
return v_res_5523_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object* v_as_x27_5524_, lean_object* v_b_5525_, lean_object* v___y_5526_, lean_object* v___y_5527_, lean_object* v___y_5528_){
_start:
{
lean_object* v_res_5529_; 
v_res_5529_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_5524_, v_b_5525_, v___y_5526_, v___y_5527_);
lean_dec_ref(v___y_5526_);
lean_dec(v_as_x27_5524_);
return v_res_5529_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object* v_as_x27_5530_, lean_object* v_b_5531_, lean_object* v___y_5532_, lean_object* v___y_5533_, lean_object* v___y_5534_){
_start:
{
lean_object* v_res_5535_; 
v_res_5535_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_5530_, v_b_5531_, v___y_5532_, v___y_5533_);
lean_dec_ref(v___y_5532_);
lean_dec(v_as_x27_5530_);
return v_res_5535_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_5536_, lean_object* v_x_5537_, lean_object* v___y_5538_, lean_object* v___y_5539_, lean_object* v___y_5540_){
_start:
{
lean_object* v_res_5541_; 
v_res_5541_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_5536_, v_x_5537_, v___y_5538_, v___y_5539_);
lean_dec_ref(v___y_5538_);
return v_res_5541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_5542_, lean_object* v_sz_5543_, lean_object* v_i_5544_, lean_object* v_b_5545_, lean_object* v___y_5546_, lean_object* v___y_5547_, lean_object* v___y_5548_){
_start:
{
size_t v_sz_boxed_5549_; size_t v_i_boxed_5550_; lean_object* v_res_5551_; 
v_sz_boxed_5549_ = lean_unbox_usize(v_sz_5543_);
lean_dec(v_sz_5543_);
v_i_boxed_5550_ = lean_unbox_usize(v_i_5544_);
lean_dec(v_i_5544_);
v_res_5551_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_5542_, v_sz_boxed_5549_, v_i_boxed_5550_, v_b_5545_, v___y_5546_, v___y_5547_);
lean_dec_ref(v___y_5546_);
lean_dec_ref(v_as_5542_);
return v_res_5551_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_5552_, lean_object* v_a_5553_, lean_object* v_a_5554_){
_start:
{
lean_object* v_res_5555_; 
v_res_5555_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_5552_, v_a_5553_);
lean_dec_ref(v_a_5552_);
return v_res_5555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_as_5556_, lean_object* v_sz_5557_, lean_object* v_i_5558_, lean_object* v_b_5559_, lean_object* v___y_5560_, lean_object* v___y_5561_, lean_object* v___y_5562_){
_start:
{
size_t v_sz_boxed_5563_; size_t v_i_boxed_5564_; lean_object* v_res_5565_; 
v_sz_boxed_5563_ = lean_unbox_usize(v_sz_5557_);
lean_dec(v_sz_5557_);
v_i_boxed_5564_ = lean_unbox_usize(v_i_5558_);
lean_dec(v_i_5558_);
v_res_5565_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_as_5556_, v_sz_boxed_5563_, v_i_boxed_5564_, v_b_5559_, v___y_5560_, v___y_5561_);
lean_dec_ref(v___y_5560_);
lean_dec_ref(v_as_5556_);
return v_res_5565_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_5566_, lean_object* v_a_5567_, lean_object* v_a_5568_, lean_object* v_a_5569_){
_start:
{
lean_object* v_res_5570_; 
v_res_5570_ = l_LeanExport_dumpExpr(v_e_5566_, v_a_5567_, v_a_5568_);
lean_dec_ref(v_a_5567_);
return v_res_5570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_5571_, lean_object* v_sz_5572_, lean_object* v_i_5573_, lean_object* v_b_5574_, lean_object* v___y_5575_, lean_object* v___y_5576_, lean_object* v___y_5577_){
_start:
{
size_t v_sz_boxed_5578_; size_t v_i_boxed_5579_; lean_object* v_res_5580_; 
v_sz_boxed_5578_ = lean_unbox_usize(v_sz_5572_);
lean_dec(v_sz_5572_);
v_i_boxed_5579_ = lean_unbox_usize(v_i_5573_);
lean_dec(v_i_5573_);
v_res_5580_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_5571_, v_sz_boxed_5578_, v_i_boxed_5579_, v_b_5574_, v___y_5575_, v___y_5576_);
lean_dec_ref(v___y_5575_);
lean_dec_ref(v_as_5571_);
return v_res_5580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v_as_5581_, lean_object* v_sz_5582_, lean_object* v_i_5583_, lean_object* v_b_5584_, lean_object* v___y_5585_, lean_object* v___y_5586_, lean_object* v___y_5587_){
_start:
{
size_t v_sz_boxed_5588_; size_t v_i_boxed_5589_; lean_object* v_res_5590_; 
v_sz_boxed_5588_ = lean_unbox_usize(v_sz_5582_);
lean_dec(v_sz_5582_);
v_i_boxed_5589_ = lean_unbox_usize(v_i_5583_);
lean_dec(v_i_5583_);
v_res_5590_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_as_5581_, v_sz_boxed_5588_, v_i_boxed_5589_, v_b_5584_, v___y_5585_, v___y_5586_);
lean_dec_ref(v___y_5585_);
lean_dec_ref(v_as_5581_);
return v_res_5590_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_5591_, lean_object* v_a_5592_, lean_object* v_a_5593_, lean_object* v_a_5594_){
_start:
{
lean_object* v_res_5595_; 
v_res_5595_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_5591_, v_a_5592_, v_a_5593_);
lean_dec_ref(v_a_5592_);
return v_res_5595_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_5596_, lean_object* v_a_5597_, lean_object* v_a_5598_){
_start:
{
lean_object* v_res_5599_; 
v_res_5599_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_5596_, v_a_5597_);
lean_dec_ref(v_a_5596_);
return v_res_5599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_sz_5600_, lean_object* v_i_5601_, lean_object* v_bs_5602_, lean_object* v___y_5603_, lean_object* v___y_5604_, lean_object* v___y_5605_){
_start:
{
size_t v_sz_boxed_5606_; size_t v_i_boxed_5607_; lean_object* v_res_5608_; 
v_sz_boxed_5606_ = lean_unbox_usize(v_sz_5600_);
lean_dec(v_sz_5600_);
v_i_boxed_5607_ = lean_unbox_usize(v_i_5601_);
lean_dec(v_i_5601_);
v_res_5608_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_boxed_5606_, v_i_boxed_5607_, v_bs_5602_, v___y_5603_, v___y_5604_);
lean_dec_ref(v___y_5603_);
return v_res_5608_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_sz_5609_, lean_object* v_i_5610_, lean_object* v_bs_5611_, lean_object* v___y_5612_, lean_object* v___y_5613_, lean_object* v___y_5614_){
_start:
{
size_t v_sz_boxed_5615_; size_t v_i_boxed_5616_; lean_object* v_res_5617_; 
v_sz_boxed_5615_ = lean_unbox_usize(v_sz_5609_);
lean_dec(v_sz_5609_);
v_i_boxed_5616_ = lean_unbox_usize(v_i_5610_);
lean_dec(v_i_5610_);
v_res_5617_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_boxed_5615_, v_i_boxed_5616_, v_bs_5611_, v___y_5612_, v___y_5613_);
lean_dec_ref(v___y_5612_);
return v_res_5617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v_sz_5618_, lean_object* v_i_5619_, lean_object* v_bs_5620_, lean_object* v___y_5621_, lean_object* v___y_5622_, lean_object* v___y_5623_){
_start:
{
size_t v_sz_boxed_5624_; size_t v_i_boxed_5625_; lean_object* v_res_5626_; 
v_sz_boxed_5624_ = lean_unbox_usize(v_sz_5618_);
lean_dec(v_sz_5618_);
v_i_boxed_5625_ = lean_unbox_usize(v_i_5619_);
lean_dec(v_i_5619_);
v_res_5626_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_boxed_5624_, v_i_boxed_5625_, v_bs_5620_, v___y_5621_, v___y_5622_);
lean_dec_ref(v___y_5621_);
return v_res_5626_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object* v___x_5627_, lean_object* v_as_x27_5628_, lean_object* v_b_5629_, lean_object* v___y_5630_, lean_object* v___y_5631_, lean_object* v___y_5632_){
_start:
{
uint8_t v___x_173366__boxed_5633_; lean_object* v_res_5634_; 
v___x_173366__boxed_5633_ = lean_unbox(v___x_5627_);
v_res_5634_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_173366__boxed_5633_, v_as_x27_5628_, v_b_5629_, v___y_5630_, v___y_5631_);
lean_dec_ref(v___y_5630_);
lean_dec(v_as_x27_5628_);
return v_res_5634_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object* v___x_5635_, lean_object* v_val_5636_, lean_object* v_as_x27_5637_, lean_object* v_b_5638_, lean_object* v___y_5639_, lean_object* v___y_5640_, lean_object* v___y_5641_){
_start:
{
uint8_t v___x_173466__boxed_5642_; lean_object* v_res_5643_; 
v___x_173466__boxed_5642_ = lean_unbox(v___x_5635_);
v_res_5643_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_173466__boxed_5642_, v_val_5636_, v_as_x27_5637_, v_b_5638_, v___y_5639_, v___y_5640_);
lean_dec_ref(v___y_5639_);
lean_dec(v_as_x27_5637_);
lean_dec_ref(v_val_5636_);
return v_res_5643_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_5644_, lean_object* v_a_5645_, lean_object* v_a_5646_, lean_object* v_a_5647_){
_start:
{
lean_object* v_res_5648_; 
v_res_5648_ = l_LeanExport_dumpExprAux(v_e_5644_, v_a_5645_, v_a_5646_);
lean_dec_ref(v_a_5645_);
return v_res_5648_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_5649_, lean_object* v_a_5650_, lean_object* v_a_5651_, lean_object* v_a_5652_){
_start:
{
lean_object* v_res_5653_; 
v_res_5653_ = l_LeanExport_dumpConstant(v_c_5649_, v_a_5650_, v_a_5651_);
lean_dec_ref(v_a_5650_);
return v_res_5653_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t v___x_5654_, lean_object* v_as_5655_, lean_object* v_as_x27_5656_, lean_object* v_b_5657_, lean_object* v_a_5658_, lean_object* v___y_5659_, lean_object* v___y_5660_){
_start:
{
lean_object* v___x_5662_; 
v___x_5662_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_5654_, v_as_x27_5656_, v_b_5657_, v___y_5659_, v___y_5660_);
return v___x_5662_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v___x_5663_, lean_object* v_as_5664_, lean_object* v_as_x27_5665_, lean_object* v_b_5666_, lean_object* v_a_5667_, lean_object* v___y_5668_, lean_object* v___y_5669_, lean_object* v___y_5670_){
_start:
{
uint8_t v___x_177987__boxed_5671_; lean_object* v_res_5672_; 
v___x_177987__boxed_5671_ = lean_unbox(v___x_5663_);
v_res_5672_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(v___x_177987__boxed_5671_, v_as_5664_, v_as_x27_5665_, v_b_5666_, v_a_5667_, v___y_5668_, v___y_5669_);
lean_dec_ref(v___y_5668_);
lean_dec(v_as_x27_5665_);
lean_dec(v_as_5664_);
return v_res_5672_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t v___y_5673_, uint8_t v___x_5674_, lean_object* v_as_5675_, lean_object* v_as_x27_5676_, lean_object* v_b_5677_, lean_object* v_a_5678_, lean_object* v___y_5679_, lean_object* v___y_5680_){
_start:
{
lean_object* v___x_5682_; 
v___x_5682_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_5673_, v___x_5674_, v_as_x27_5676_, v_b_5677_, v___y_5679_, v___y_5680_);
return v___x_5682_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v___y_5683_, lean_object* v___x_5684_, lean_object* v_as_5685_, lean_object* v_as_x27_5686_, lean_object* v_b_5687_, lean_object* v_a_5688_, lean_object* v___y_5689_, lean_object* v___y_5690_, lean_object* v___y_5691_){
_start:
{
uint8_t v___y_178004__boxed_5692_; uint8_t v___x_178005__boxed_5693_; lean_object* v_res_5694_; 
v___y_178004__boxed_5692_ = lean_unbox(v___y_5683_);
v___x_178005__boxed_5693_ = lean_unbox(v___x_5684_);
v_res_5694_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(v___y_178004__boxed_5692_, v___x_178005__boxed_5693_, v_as_5685_, v_as_x27_5686_, v_b_5687_, v_a_5688_, v___y_5689_, v___y_5690_);
lean_dec_ref(v___y_5689_);
lean_dec(v_as_x27_5686_);
lean_dec(v_as_5685_);
return v_res_5694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object* v_00_u03b4_5695_, lean_object* v_t_5696_, lean_object* v_k_5697_){
_start:
{
lean_object* v___x_5698_; 
v___x_5698_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_5696_, v_k_5697_);
return v___x_5698_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_00_u03b4_5699_, lean_object* v_t_5700_, lean_object* v_k_5701_){
_start:
{
lean_object* v_res_5702_; 
v_res_5702_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(v_00_u03b4_5699_, v_t_5700_, v_k_5701_);
lean_dec(v_k_5701_);
lean_dec(v_t_5700_);
return v_res_5702_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t v___x_5703_, lean_object* v_val_5704_, lean_object* v_as_5705_, lean_object* v_as_x27_5706_, lean_object* v_b_5707_, lean_object* v_a_5708_, lean_object* v___y_5709_, lean_object* v___y_5710_){
_start:
{
lean_object* v___x_5712_; 
v___x_5712_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_5703_, v_val_5704_, v_as_x27_5706_, v_b_5707_, v___y_5709_, v___y_5710_);
return v___x_5712_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v___x_5713_, lean_object* v_val_5714_, lean_object* v_as_5715_, lean_object* v_as_x27_5716_, lean_object* v_b_5717_, lean_object* v_a_5718_, lean_object* v___y_5719_, lean_object* v___y_5720_, lean_object* v___y_5721_){
_start:
{
uint8_t v___x_178026__boxed_5722_; lean_object* v_res_5723_; 
v___x_178026__boxed_5722_ = lean_unbox(v___x_5713_);
v_res_5723_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v___x_178026__boxed_5722_, v_val_5714_, v_as_5715_, v_as_x27_5716_, v_b_5717_, v_a_5718_, v___y_5719_, v___y_5720_);
lean_dec_ref(v___y_5719_);
lean_dec(v_as_x27_5716_);
lean_dec(v_as_5715_);
lean_dec_ref(v_val_5714_);
return v_res_5723_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_5724_, lean_object* v_as_x27_5725_, lean_object* v_b_5726_, lean_object* v_a_5727_, lean_object* v___y_5728_, lean_object* v___y_5729_){
_start:
{
lean_object* v___x_5731_; 
v___x_5731_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_5725_, v_b_5726_, v___y_5728_, v___y_5729_);
return v___x_5731_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_5732_, lean_object* v_as_x27_5733_, lean_object* v_b_5734_, lean_object* v_a_5735_, lean_object* v___y_5736_, lean_object* v___y_5737_, lean_object* v___y_5738_){
_start:
{
lean_object* v_res_5739_; 
v_res_5739_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(v_as_5732_, v_as_x27_5733_, v_b_5734_, v_a_5735_, v___y_5736_, v___y_5737_);
lean_dec_ref(v___y_5736_);
lean_dec(v_as_x27_5733_);
lean_dec(v_as_5732_);
return v_res_5739_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object* v_as_5740_, lean_object* v_as_x27_5741_, lean_object* v_b_5742_, lean_object* v_a_5743_, lean_object* v___y_5744_, lean_object* v___y_5745_){
_start:
{
lean_object* v___x_5747_; 
v___x_5747_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_5741_, v_b_5742_, v___y_5744_, v___y_5745_);
return v___x_5747_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object* v_as_5748_, lean_object* v_as_x27_5749_, lean_object* v_b_5750_, lean_object* v_a_5751_, lean_object* v___y_5752_, lean_object* v___y_5753_, lean_object* v___y_5754_){
_start:
{
lean_object* v_res_5755_; 
v_res_5755_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(v_as_5748_, v_as_x27_5749_, v_b_5750_, v_a_5751_, v___y_5752_, v___y_5753_);
lean_dec_ref(v___y_5752_);
lean_dec(v_as_x27_5749_);
lean_dec(v_as_5748_);
return v_res_5755_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10(void){
_start:
{
lean_object* v___x_5776_; lean_object* v_exporterMeta_5777_; 
v___x_5776_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9));
v_exporterMeta_5777_ = l_Lean_Json_mkObj(v___x_5776_);
return v_exporterMeta_5777_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11(void){
_start:
{
lean_object* v___x_5778_; lean_object* v_formatMeta_5779_; 
v___x_5778_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8));
v_formatMeta_5779_ = l_Lean_Json_mkObj(v___x_5778_);
return v_formatMeta_5779_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14(void){
_start:
{
lean_object* v_exporterMeta_5782_; lean_object* v___x_5783_; lean_object* v___x_5784_; 
v_exporterMeta_5782_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10);
v___x_5783_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13));
v___x_5784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5784_, 0, v___x_5783_);
lean_ctor_set(v___x_5784_, 1, v_exporterMeta_5782_);
return v___x_5784_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17(void){
_start:
{
lean_object* v_formatMeta_5787_; lean_object* v___x_5788_; lean_object* v___x_5789_; 
v_formatMeta_5787_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11);
v___x_5788_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v___x_5789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5789_, 0, v___x_5788_);
lean_ctor_set(v___x_5789_, 1, v_formatMeta_5787_);
return v___x_5789_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5792_; 
v___x_5790_ = lean_box(0);
v___x_5791_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17);
v___x_5792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5792_, 0, v___x_5791_);
lean_ctor_set(v___x_5792_, 1, v___x_5790_);
return v___x_5792_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_5793_; lean_object* v___x_5794_; lean_object* v___x_5795_; lean_object* v___x_5796_; lean_object* v___x_5797_; lean_object* v___x_5798_; lean_object* v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___x_5802_; lean_object* v___x_5803_; lean_object* v_leanMeta_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; lean_object* v___x_5810_; lean_object* v___x_5811_; lean_object* v___x_5812_; lean_object* v___x_5813_; lean_object* v___x_5814_; lean_object* v___x_5815_; 
v___x_5793_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_5794_ = l_Lean_versionString___redArg();
v___x_5795_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5795_, 0, v___x_5794_);
v___x_5796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5796_, 0, v___x_5793_);
lean_ctor_set(v___x_5796_, 1, v___x_5795_);
v___x_5797_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1));
v___x_5798_ = l_Lean_githash___redArg();
v___x_5799_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5799_, 0, v___x_5798_);
v___x_5800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5800_, 0, v___x_5797_);
lean_ctor_set(v___x_5800_, 1, v___x_5799_);
v___x_5801_ = lean_box(0);
v___x_5802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5802_, 0, v___x_5800_);
lean_ctor_set(v___x_5802_, 1, v___x_5801_);
v___x_5803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5803_, 0, v___x_5796_);
lean_ctor_set(v___x_5803_, 1, v___x_5802_);
v_leanMeta_5804_ = l_Lean_Json_mkObj(v___x_5803_);
lean_dec_ref_known(v___x_5803_, 2);
v___x_5805_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12));
v___x_5806_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14);
v___x_5807_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15));
v___x_5808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5808_, 0, v___x_5807_);
lean_ctor_set(v___x_5808_, 1, v_leanMeta_5804_);
v___x_5809_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_5810_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5810_, 0, v___x_5808_);
lean_ctor_set(v___x_5810_, 1, v___x_5809_);
v___x_5811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5811_, 0, v___x_5806_);
lean_ctor_set(v___x_5811_, 1, v___x_5810_);
v___x_5812_ = l_Lean_Json_mkObj(v___x_5811_);
lean_dec_ref_known(v___x_5811_, 2);
v___x_5813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5813_, 0, v___x_5805_);
lean_ctor_set(v___x_5813_, 1, v___x_5812_);
v___x_5814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5814_, 0, v___x_5813_);
lean_ctor_set(v___x_5814_, 1, v___x_5801_);
v___x_5815_ = l_Lean_Json_mkObj(v___x_5814_);
lean_dec_ref_known(v___x_5814_, 2);
return v___x_5815_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___redArg___closed__0(void){
_start:
{
lean_object* v___x_5816_; lean_object* v___x_5817_; 
v___x_5816_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_5817_ = l_Lean_Json_compress(v___x_5816_);
return v___x_5817_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object* v_a_5818_){
_start:
{
lean_object* v___x_5820_; lean_object* v___x_5821_; 
v___x_5820_ = lean_obj_once(&l_LeanExport_dumpMetadata___redArg___closed__0, &l_LeanExport_dumpMetadata___redArg___closed__0_once, _init_l_LeanExport_dumpMetadata___redArg___closed__0);
v___x_5821_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_5820_);
if (lean_obj_tag(v___x_5821_) == 0)
{
lean_object* v_a_5822_; lean_object* v___x_5824_; uint8_t v_isShared_5825_; uint8_t v_isSharedCheck_5830_; 
v_a_5822_ = lean_ctor_get(v___x_5821_, 0);
v_isSharedCheck_5830_ = !lean_is_exclusive(v___x_5821_);
if (v_isSharedCheck_5830_ == 0)
{
v___x_5824_ = v___x_5821_;
v_isShared_5825_ = v_isSharedCheck_5830_;
goto v_resetjp_5823_;
}
else
{
lean_inc(v_a_5822_);
lean_dec(v___x_5821_);
v___x_5824_ = lean_box(0);
v_isShared_5825_ = v_isSharedCheck_5830_;
goto v_resetjp_5823_;
}
v_resetjp_5823_:
{
lean_object* v___x_5826_; lean_object* v___x_5828_; 
v___x_5826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5826_, 0, v_a_5822_);
lean_ctor_set(v___x_5826_, 1, v_a_5818_);
if (v_isShared_5825_ == 0)
{
lean_ctor_set(v___x_5824_, 0, v___x_5826_);
v___x_5828_ = v___x_5824_;
goto v_reusejp_5827_;
}
else
{
lean_object* v_reuseFailAlloc_5829_; 
v_reuseFailAlloc_5829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5829_, 0, v___x_5826_);
v___x_5828_ = v_reuseFailAlloc_5829_;
goto v_reusejp_5827_;
}
v_reusejp_5827_:
{
return v___x_5828_;
}
}
}
else
{
lean_object* v_a_5831_; lean_object* v___x_5833_; uint8_t v_isShared_5834_; uint8_t v_isSharedCheck_5838_; 
lean_dec_ref(v_a_5818_);
v_a_5831_ = lean_ctor_get(v___x_5821_, 0);
v_isSharedCheck_5838_ = !lean_is_exclusive(v___x_5821_);
if (v_isSharedCheck_5838_ == 0)
{
v___x_5833_ = v___x_5821_;
v_isShared_5834_ = v_isSharedCheck_5838_;
goto v_resetjp_5832_;
}
else
{
lean_inc(v_a_5831_);
lean_dec(v___x_5821_);
v___x_5833_ = lean_box(0);
v_isShared_5834_ = v_isSharedCheck_5838_;
goto v_resetjp_5832_;
}
v_resetjp_5832_:
{
lean_object* v___x_5836_; 
if (v_isShared_5834_ == 0)
{
v___x_5836_ = v___x_5833_;
goto v_reusejp_5835_;
}
else
{
lean_object* v_reuseFailAlloc_5837_; 
v_reuseFailAlloc_5837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5837_, 0, v_a_5831_);
v___x_5836_ = v_reuseFailAlloc_5837_;
goto v_reusejp_5835_;
}
v_reusejp_5835_:
{
return v___x_5836_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object* v_a_5839_, lean_object* v_a_5840_){
_start:
{
lean_object* v_res_5841_; 
v_res_5841_ = l_LeanExport_dumpMetadata___redArg(v_a_5839_);
return v_res_5841_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_5842_, lean_object* v_a_5843_){
_start:
{
lean_object* v___x_5845_; 
v___x_5845_ = l_LeanExport_dumpMetadata___redArg(v_a_5843_);
return v___x_5845_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_5846_, lean_object* v_a_5847_, lean_object* v_a_5848_){
_start:
{
lean_object* v_res_5849_; 
v_res_5849_ = l_LeanExport_dumpMetadata(v_a_5846_, v_a_5847_);
lean_dec_ref(v_a_5846_);
return v_res_5849_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_5850_, lean_object* v_b_5851_, lean_object* v___y_5852_, lean_object* v___y_5853_){
_start:
{
if (lean_obj_tag(v_as_x27_5850_) == 0)
{
lean_object* v___x_5855_; lean_object* v___x_5856_; 
v___x_5855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5855_, 0, v_b_5851_);
lean_ctor_set(v___x_5855_, 1, v___y_5853_);
v___x_5856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5856_, 0, v___x_5855_);
return v___x_5856_;
}
else
{
lean_object* v_head_5857_; lean_object* v_tail_5858_; lean_object* v_visitedNames_5859_; lean_object* v_visitedLevels_5860_; lean_object* v_visitedExprs_5861_; lean_object* v_visitedConstants_5862_; uint8_t v_exportMData_5863_; uint8_t v_exportUnsafe_5864_; uint8_t v_ignoreMissing_5865_; lean_object* v_recursorMap_5866_; lean_object* v___x_5868_; uint8_t v_isShared_5869_; uint8_t v_isSharedCheck_5879_; 
v_head_5857_ = lean_ctor_get(v_as_x27_5850_, 0);
v_tail_5858_ = lean_ctor_get(v_as_x27_5850_, 1);
v_visitedNames_5859_ = lean_ctor_get(v___y_5853_, 0);
v_visitedLevels_5860_ = lean_ctor_get(v___y_5853_, 1);
v_visitedExprs_5861_ = lean_ctor_get(v___y_5853_, 2);
v_visitedConstants_5862_ = lean_ctor_get(v___y_5853_, 3);
v_exportMData_5863_ = lean_ctor_get_uint8(v___y_5853_, sizeof(void*)*6);
v_exportUnsafe_5864_ = lean_ctor_get_uint8(v___y_5853_, sizeof(void*)*6 + 1);
v_ignoreMissing_5865_ = lean_ctor_get_uint8(v___y_5853_, sizeof(void*)*6 + 2);
v_recursorMap_5866_ = lean_ctor_get(v___y_5853_, 5);
v_isSharedCheck_5879_ = !lean_is_exclusive(v___y_5853_);
if (v_isSharedCheck_5879_ == 0)
{
lean_object* v_unused_5880_; 
v_unused_5880_ = lean_ctor_get(v___y_5853_, 4);
lean_dec(v_unused_5880_);
v___x_5868_ = v___y_5853_;
v_isShared_5869_ = v_isSharedCheck_5879_;
goto v_resetjp_5867_;
}
else
{
lean_inc(v_recursorMap_5866_);
lean_inc(v_visitedConstants_5862_);
lean_inc(v_visitedExprs_5861_);
lean_inc(v_visitedLevels_5860_);
lean_inc(v_visitedNames_5859_);
lean_dec(v___y_5853_);
v___x_5868_ = lean_box(0);
v_isShared_5869_ = v_isSharedCheck_5879_;
goto v_resetjp_5867_;
}
v_resetjp_5867_:
{
lean_object* v___x_5870_; lean_object* v___x_5871_; lean_object* v___x_5873_; 
v___x_5870_ = lean_box(0);
v___x_5871_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_5869_ == 0)
{
lean_ctor_set(v___x_5868_, 4, v___x_5871_);
v___x_5873_ = v___x_5868_;
goto v_reusejp_5872_;
}
else
{
lean_object* v_reuseFailAlloc_5878_; 
v_reuseFailAlloc_5878_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5878_, 0, v_visitedNames_5859_);
lean_ctor_set(v_reuseFailAlloc_5878_, 1, v_visitedLevels_5860_);
lean_ctor_set(v_reuseFailAlloc_5878_, 2, v_visitedExprs_5861_);
lean_ctor_set(v_reuseFailAlloc_5878_, 3, v_visitedConstants_5862_);
lean_ctor_set(v_reuseFailAlloc_5878_, 4, v___x_5871_);
lean_ctor_set(v_reuseFailAlloc_5878_, 5, v_recursorMap_5866_);
lean_ctor_set_uint8(v_reuseFailAlloc_5878_, sizeof(void*)*6, v_exportMData_5863_);
lean_ctor_set_uint8(v_reuseFailAlloc_5878_, sizeof(void*)*6 + 1, v_exportUnsafe_5864_);
lean_ctor_set_uint8(v_reuseFailAlloc_5878_, sizeof(void*)*6 + 2, v_ignoreMissing_5865_);
v___x_5873_ = v_reuseFailAlloc_5878_;
goto v_reusejp_5872_;
}
v_reusejp_5872_:
{
lean_object* v___x_5874_; 
lean_inc(v_head_5857_);
v___x_5874_ = l_LeanExport_dumpConstant(v_head_5857_, v___y_5852_, v___x_5873_);
if (lean_obj_tag(v___x_5874_) == 0)
{
lean_object* v_a_5875_; lean_object* v_snd_5876_; 
v_a_5875_ = lean_ctor_get(v___x_5874_, 0);
lean_inc(v_a_5875_);
lean_dec_ref_known(v___x_5874_, 1);
v_snd_5876_ = lean_ctor_get(v_a_5875_, 1);
lean_inc(v_snd_5876_);
lean_dec(v_a_5875_);
v_as_x27_5850_ = v_tail_5858_;
v_b_5851_ = v___x_5870_;
v___y_5853_ = v_snd_5876_;
goto _start;
}
else
{
return v___x_5874_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_5881_, lean_object* v_b_5882_, lean_object* v___y_5883_, lean_object* v___y_5884_, lean_object* v___y_5885_){
_start:
{
lean_object* v_res_5886_; 
v_res_5886_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5881_, v_b_5882_, v___y_5883_, v___y_5884_);
lean_dec_ref(v___y_5883_);
lean_dec(v_as_x27_5881_);
return v_res_5886_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_5887_, lean_object* v_cliOptions_5888_, lean_object* v___y_5889_, lean_object* v___y_5890_, lean_object* v___y_5891_){
_start:
{
lean_object* v___x_5893_; 
v___x_5893_ = l_LeanExport_initState(v_env_5887_, v_cliOptions_5888_, v___y_5890_, v___y_5891_);
if (lean_obj_tag(v___x_5893_) == 0)
{
lean_object* v_a_5894_; lean_object* v_snd_5895_; lean_object* v___x_5896_; 
v_a_5894_ = lean_ctor_get(v___x_5893_, 0);
lean_inc(v_a_5894_);
lean_dec_ref_known(v___x_5893_, 1);
v_snd_5895_ = lean_ctor_get(v_a_5894_, 1);
lean_inc(v_snd_5895_);
lean_dec(v_a_5894_);
v___x_5896_ = l_LeanExport_dumpMetadata___redArg(v_snd_5895_);
if (lean_obj_tag(v___x_5896_) == 0)
{
lean_object* v_a_5897_; lean_object* v_snd_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; 
v_a_5897_ = lean_ctor_get(v___x_5896_, 0);
lean_inc(v_a_5897_);
lean_dec_ref_known(v___x_5896_, 1);
v_snd_5898_ = lean_ctor_get(v_a_5897_, 1);
lean_inc(v_snd_5898_);
lean_dec(v_a_5897_);
v___x_5899_ = lean_box(0);
v___x_5900_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_5889_, v___x_5899_, v___y_5890_, v_snd_5898_);
if (lean_obj_tag(v___x_5900_) == 0)
{
lean_object* v_a_5901_; lean_object* v___x_5903_; uint8_t v_isShared_5904_; uint8_t v_isSharedCheck_5917_; 
v_a_5901_ = lean_ctor_get(v___x_5900_, 0);
v_isSharedCheck_5917_ = !lean_is_exclusive(v___x_5900_);
if (v_isSharedCheck_5917_ == 0)
{
v___x_5903_ = v___x_5900_;
v_isShared_5904_ = v_isSharedCheck_5917_;
goto v_resetjp_5902_;
}
else
{
lean_inc(v_a_5901_);
lean_dec(v___x_5900_);
v___x_5903_ = lean_box(0);
v_isShared_5904_ = v_isSharedCheck_5917_;
goto v_resetjp_5902_;
}
v_resetjp_5902_:
{
lean_object* v_snd_5905_; lean_object* v___x_5907_; uint8_t v_isShared_5908_; uint8_t v_isSharedCheck_5915_; 
v_snd_5905_ = lean_ctor_get(v_a_5901_, 1);
v_isSharedCheck_5915_ = !lean_is_exclusive(v_a_5901_);
if (v_isSharedCheck_5915_ == 0)
{
lean_object* v_unused_5916_; 
v_unused_5916_ = lean_ctor_get(v_a_5901_, 0);
lean_dec(v_unused_5916_);
v___x_5907_ = v_a_5901_;
v_isShared_5908_ = v_isSharedCheck_5915_;
goto v_resetjp_5906_;
}
else
{
lean_inc(v_snd_5905_);
lean_dec(v_a_5901_);
v___x_5907_ = lean_box(0);
v_isShared_5908_ = v_isSharedCheck_5915_;
goto v_resetjp_5906_;
}
v_resetjp_5906_:
{
lean_object* v___x_5910_; 
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 0, v___x_5899_);
v___x_5910_ = v___x_5907_;
goto v_reusejp_5909_;
}
else
{
lean_object* v_reuseFailAlloc_5914_; 
v_reuseFailAlloc_5914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5914_, 0, v___x_5899_);
lean_ctor_set(v_reuseFailAlloc_5914_, 1, v_snd_5905_);
v___x_5910_ = v_reuseFailAlloc_5914_;
goto v_reusejp_5909_;
}
v_reusejp_5909_:
{
lean_object* v___x_5912_; 
if (v_isShared_5904_ == 0)
{
lean_ctor_set(v___x_5903_, 0, v___x_5910_);
v___x_5912_ = v___x_5903_;
goto v_reusejp_5911_;
}
else
{
lean_object* v_reuseFailAlloc_5913_; 
v_reuseFailAlloc_5913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5913_, 0, v___x_5910_);
v___x_5912_ = v_reuseFailAlloc_5913_;
goto v_reusejp_5911_;
}
v_reusejp_5911_:
{
return v___x_5912_;
}
}
}
}
}
else
{
return v___x_5900_;
}
}
else
{
return v___x_5896_;
}
}
else
{
return v___x_5893_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_5918_, lean_object* v_cliOptions_5919_, lean_object* v___y_5920_, lean_object* v___y_5921_, lean_object* v___y_5922_, lean_object* v___y_5923_){
_start:
{
lean_object* v_res_5924_; 
v_res_5924_ = l_LeanExport_dumpEnv___lam__0(v_env_5918_, v_cliOptions_5919_, v___y_5920_, v___y_5921_, v___y_5922_);
lean_dec_ref(v___y_5921_);
lean_dec(v___y_5920_);
lean_dec(v_cliOptions_5919_);
return v_res_5924_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object* v_a_5925_, lean_object* v_a_5926_){
_start:
{
if (lean_obj_tag(v_a_5925_) == 0)
{
lean_object* v___x_5927_; 
v___x_5927_ = l_List_reverse___redArg(v_a_5926_);
return v___x_5927_;
}
else
{
lean_object* v_head_5928_; lean_object* v_tail_5929_; lean_object* v___x_5931_; uint8_t v_isShared_5932_; uint8_t v_isSharedCheck_5939_; 
v_head_5928_ = lean_ctor_get(v_a_5925_, 0);
v_tail_5929_ = lean_ctor_get(v_a_5925_, 1);
v_isSharedCheck_5939_ = !lean_is_exclusive(v_a_5925_);
if (v_isSharedCheck_5939_ == 0)
{
v___x_5931_ = v_a_5925_;
v_isShared_5932_ = v_isSharedCheck_5939_;
goto v_resetjp_5930_;
}
else
{
lean_inc(v_tail_5929_);
lean_inc(v_head_5928_);
lean_dec(v_a_5925_);
v___x_5931_ = lean_box(0);
v_isShared_5932_ = v_isSharedCheck_5939_;
goto v_resetjp_5930_;
}
v_resetjp_5930_:
{
uint8_t v___x_5933_; 
v___x_5933_ = l_Lean_Name_isInternal(v_head_5928_);
if (v___x_5933_ == 0)
{
lean_object* v___x_5935_; 
if (v_isShared_5932_ == 0)
{
lean_ctor_set(v___x_5931_, 1, v_a_5926_);
v___x_5935_ = v___x_5931_;
goto v_reusejp_5934_;
}
else
{
lean_object* v_reuseFailAlloc_5937_; 
v_reuseFailAlloc_5937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5937_, 0, v_head_5928_);
lean_ctor_set(v_reuseFailAlloc_5937_, 1, v_a_5926_);
v___x_5935_ = v_reuseFailAlloc_5937_;
goto v_reusejp_5934_;
}
v_reusejp_5934_:
{
v_a_5925_ = v_tail_5929_;
v_a_5926_ = v___x_5935_;
goto _start;
}
}
else
{
lean_del_object(v___x_5931_);
lean_dec(v_head_5928_);
v_a_5925_ = v_tail_5929_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_5940_, lean_object* v_a_5941_){
_start:
{
if (lean_obj_tag(v_a_5940_) == 0)
{
lean_object* v___x_5942_; 
v___x_5942_ = l_List_reverse___redArg(v_a_5941_);
return v___x_5942_;
}
else
{
lean_object* v_head_5943_; lean_object* v_tail_5944_; lean_object* v___x_5946_; uint8_t v_isShared_5947_; uint8_t v_isSharedCheck_5953_; 
v_head_5943_ = lean_ctor_get(v_a_5940_, 0);
v_tail_5944_ = lean_ctor_get(v_a_5940_, 1);
v_isSharedCheck_5953_ = !lean_is_exclusive(v_a_5940_);
if (v_isSharedCheck_5953_ == 0)
{
v___x_5946_ = v_a_5940_;
v_isShared_5947_ = v_isSharedCheck_5953_;
goto v_resetjp_5945_;
}
else
{
lean_inc(v_tail_5944_);
lean_inc(v_head_5943_);
lean_dec(v_a_5940_);
v___x_5946_ = lean_box(0);
v_isShared_5947_ = v_isSharedCheck_5953_;
goto v_resetjp_5945_;
}
v_resetjp_5945_:
{
lean_object* v_fst_5948_; lean_object* v___x_5950_; 
v_fst_5948_ = lean_ctor_get(v_head_5943_, 0);
lean_inc(v_fst_5948_);
lean_dec(v_head_5943_);
if (v_isShared_5947_ == 0)
{
lean_ctor_set(v___x_5946_, 1, v_a_5941_);
lean_ctor_set(v___x_5946_, 0, v_fst_5948_);
v___x_5950_ = v___x_5946_;
goto v_reusejp_5949_;
}
else
{
lean_object* v_reuseFailAlloc_5952_; 
v_reuseFailAlloc_5952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5952_, 0, v_fst_5948_);
lean_ctor_set(v_reuseFailAlloc_5952_, 1, v_a_5941_);
v___x_5950_ = v_reuseFailAlloc_5952_;
goto v_reusejp_5949_;
}
v_reusejp_5949_:
{
v_a_5940_ = v_tail_5944_;
v_a_5941_ = v___x_5950_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_5954_, lean_object* v_constants_x3f_5955_, lean_object* v_cliOptions_5956_){
_start:
{
lean_object* v___y_5959_; 
if (lean_obj_tag(v_constants_x3f_5955_) == 0)
{
lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; 
lean_inc_ref(v_env_5954_);
v___x_5962_ = l_Lean_Environment_constants(v_env_5954_);
v___x_5963_ = l_Lean_ConstMap_toList(v___x_5962_);
v___x_5964_ = lean_box(0);
v___x_5965_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_5963_, v___x_5964_);
v___x_5966_ = l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(v___x_5965_, v___x_5964_);
v___y_5959_ = v___x_5966_;
goto v___jp_5958_;
}
else
{
lean_object* v_val_5967_; 
v_val_5967_ = lean_ctor_get(v_constants_x3f_5955_, 0);
lean_inc(v_val_5967_);
lean_dec_ref_known(v_constants_x3f_5955_, 1);
v___y_5959_ = v_val_5967_;
goto v___jp_5958_;
}
v___jp_5958_:
{
lean_object* v___f_5960_; lean_object* v___x_5961_; 
lean_inc_ref(v_env_5954_);
v___f_5960_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5960_, 0, v_env_5954_);
lean_closure_set(v___f_5960_, 1, v_cliOptions_5956_);
lean_closure_set(v___f_5960_, 2, v___y_5959_);
v___x_5961_ = l_LeanExport_M_run___redArg(v_env_5954_, v___f_5960_);
return v___x_5961_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_5968_, lean_object* v_constants_x3f_5969_, lean_object* v_cliOptions_5970_, lean_object* v_a_5971_){
_start:
{
lean_object* v_res_5972_; 
v_res_5972_ = l_LeanExport_dumpEnv(v_env_5968_, v_constants_x3f_5969_, v_cliOptions_5970_);
return v_res_5972_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_5973_, lean_object* v_as_x27_5974_, lean_object* v_b_5975_, lean_object* v_a_5976_, lean_object* v___y_5977_, lean_object* v___y_5978_){
_start:
{
lean_object* v___x_5980_; 
v___x_5980_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5974_, v_b_5975_, v___y_5977_, v___y_5978_);
return v___x_5980_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_5981_, lean_object* v_as_x27_5982_, lean_object* v_b_5983_, lean_object* v_a_5984_, lean_object* v___y_5985_, lean_object* v___y_5986_, lean_object* v___y_5987_){
_start:
{
lean_object* v_res_5988_; 
v_res_5988_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_5981_, v_as_x27_5982_, v_b_5983_, v_a_5984_, v___y_5985_, v___y_5986_);
lean_dec_ref(v___y_5985_);
lean_dec(v_as_x27_5982_);
lean_dec(v_as_5981_);
return v_res_5988_;
}
}
lean_object* runtime_initialize_Lean(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_LeanExport_Basic_0__LeanExport_exportMetadata = _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata();
lean_mark_persistent(l___private_LeanExport_Basic_0__LeanExport_exportMetadata);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanExport_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
